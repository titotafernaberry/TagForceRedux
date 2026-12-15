$ErrorActionPreference = 'Stop'
Add-Type -AssemblyName System.Drawing
$drawingAssembly = Join-Path $env:WINDIR 'Microsoft.NET\Framework64\v4.0.30319\System.Drawing.dll'
Add-Type -ReferencedAssemblies $drawingAssembly -TypeDefinition @'
using System;
using System.Drawing;
using System.Drawing.Drawing2D;
using System.Drawing.Imaging;

public static class GenderScreenArt {
    static GraphicsPath Rounded(float x, float y, float w, float h, float r) {
        GraphicsPath p=new GraphicsPath(); float d=r*2;
        p.AddArc(x,y,d,d,180,90); p.AddArc(x+w-d,y,d,d,270,90);
        p.AddArc(x+w-d,y+h-d,d,d,0,90); p.AddArc(x,y+h-d,d,d,90,90); p.CloseFigure(); return p;
    }
    static void Text(Graphics g,string s,Font f,Brush b,RectangleF r,StringAlignment a) {
        using(StringFormat sf=new StringFormat()) { sf.Alignment=a; sf.LineAlignment=StringAlignment.Center; sf.Trimming=StringTrimming.EllipsisCharacter; g.DrawString(s,f,b,r,sf); }
    }
    static void DrawContained(Graphics g,Image art,RectangleF box) {
        float scale=Math.Min(box.Width/art.Width,box.Height/art.Height);
        float w=art.Width*scale,h=art.Height*scale;
        g.DrawImage(art,new RectangleF(box.X+(box.Width-w)/2,box.Y+(box.Height-h)/2,w,h));
    }
    static void DrawCirclePortrait(Graphics g,Image art,int x,int y,int size,Color accent) {
        RectangleF dst=new RectangleF(x,y,size,size);
        using(Brush b=new SolidBrush(accent)) g.FillEllipse(b,dst);
        GraphicsState state=g.Save();
        using(GraphicsPath clip=new GraphicsPath()) {
            clip.AddEllipse(dst);
            g.SetClip(clip,CombineMode.Intersect);
            int crop=Math.Min(art.Width,art.Height);
            g.DrawImage(art,new Rectangle(x,y,size,size),0,0,crop,crop,GraphicsUnit.Pixel);
        }
        g.Restore(state);
        using(Pen outline=new Pen(Color.FromArgb(255,232,239,251),4)) g.DrawEllipse(outline,dst);
    }
    static void Card(Graphics g,int x,bool chosen,string label,string note,Color accent,Image art) {
        RectangleF r=new RectangleF(x,355,570,250);
        using(GraphicsPath p=Rounded(r.X,r.Y,r.Width,r.Height,28)) {
            using(Brush b=new LinearGradientBrush(r,Color.FromArgb(255,17,39,82),Color.FromArgb(255,5,12,34),90)) g.FillPath(b,p);
            using(Pen pen=new Pen(chosen?Color.FromArgb(255,255,215,108):Color.FromArgb(255,65,116,174),chosen?8:3)) g.DrawPath(pen,p);
            if(chosen) { using(Brush glow=new SolidBrush(Color.FromArgb(34,255,211,111))) g.FillPath(glow,p); }
        }
        using(Pen cardEdge=new Pen(Color.FromArgb(chosen?185:105,accent),3)) {
            GraphicsPath badge=Rounded(x+37,405,132,152,18); g.DrawPath(cardEdge,badge); badge.Dispose();
            g.DrawLine(cardEdge,x+46,414,x+159,414); g.DrawLine(cardEdge,x+46,548,x+159,548);
        }
        DrawContained(g,art,new RectangleF(x+360,365,195,225));
        DrawCirclePortrait(g,art,x+52,423,104,accent);
        using(Font f=new Font("Arial",30,FontStyle.Bold,GraphicsUnit.Pixel))
        using(Brush b=new SolidBrush(chosen?Color.FromArgb(255,255,225,145):Color.FromArgb(255,243,245,252)))
            Text(g,label,f,b,new RectangleF(x+190,412,166,68),StringAlignment.Near);
        using(Font f=new Font("Arial",20,FontStyle.Regular,GraphicsUnit.Pixel))
        using(Brush b=new SolidBrush(Color.FromArgb(255,174,188,218)))
            Text(g,note,f,b,new RectangleF(x+190,486,166,45),StringAlignment.Near);
        if(chosen) {
            using(Font f=new Font("Arial",19,FontStyle.Bold,GraphicsUnit.Pixel))
            using(Brush b=new SolidBrush(Color.FromArgb(255,255,225,145)))
                Text(g,"SELECIONADO",f,b,new RectangleF(x+190,536,166,32),StringAlignment.Near);
        }
    }
    public static void Draw(string path,bool female,bool transition,string girlPath,string boyPath) {
        using(Image girl=Image.FromFile(girlPath)) using(Image boy=Image.FromFile(boyPath))
        using(Bitmap bmp=new Bitmap(1600,907,PixelFormat.Format32bppArgb))
        using(Graphics g=Graphics.FromImage(bmp)) {
            g.SmoothingMode=SmoothingMode.AntiAlias; g.InterpolationMode=InterpolationMode.HighQualityBicubic;
            g.Clear(Color.FromArgb(255,3,8,25));
            using(Brush bg=new LinearGradientBrush(new Rectangle(0,0,1600,907),Color.FromArgb(255,10,35,85),Color.FromArgb(255,2,7,24),90)) g.FillRectangle(bg,0,0,1600,907);
            using(Pen circuit=new Pen(Color.FromArgb(30,75,171,235),3)) {
                for(int i=0;i<7;i++) { int y=210+i*86; g.DrawLine(circuit,0,y,170,y); g.DrawLine(circuit,1430,y+48,1600,y+48); }
                g.DrawEllipse(circuit,-185,225,340,340); g.DrawEllipse(circuit,1445,225,340,340);
            }
            using(Pen line=new Pen(Color.FromArgb(115,64,153,218),2)) { g.DrawLine(line,0,160,1600,160); g.DrawLine(line,0,772,1600,772); }
            using(Pen gold=new Pen(Color.FromArgb(225,220,177,91),4)) { g.DrawLine(gold,120,190,1480,190); g.DrawLine(gold,120,772,1480,772); }
            using(Font brand=new Font("Arial",27,FontStyle.Bold,GraphicsUnit.Pixel))
            using(Brush muted=new SolidBrush(Color.FromArgb(255,179,211,243))) Text(g,"YU-GI-OH! GX   |   DUEL ACADEMY",brand,muted,new RectangleF(0,43,1600,46),StringAlignment.Center);
            using(Font title=new Font("Arial",55,FontStyle.Bold,GraphicsUnit.Pixel))
            using(Brush yellow=new SolidBrush(Color.FromArgb(255,255,221,112))) Text(g,transition?"PERSONAGEM SELECIONADO":"NOVO JOGO",title,yellow,new RectangleF(0,100,1600,70),StringAlignment.Center);
            RectangleF panel=new RectangleF(155,215,1290,500);
            using(GraphicsPath p=Rounded(panel.X,panel.Y,panel.Width,panel.Height,32)) {
                using(Brush b=new SolidBrush(Color.FromArgb(242,7,11,24))) g.FillPath(b,p);
                using(Pen pen=new Pen(Color.FromArgb(255,63,145,214),3)) g.DrawPath(pen,p);
                using(Pen inner=new Pen(Color.FromArgb(210,223,184,100),2)) {
                    GraphicsPath q=Rounded(panel.X+9,panel.Y+9,panel.Width-18,panel.Height-18,25); g.DrawPath(inner,q); q.Dispose();
                }
            }
                using(Font prompt=new Font("Arial",34,FontStyle.Bold,GraphicsUnit.Pixel))
            using(Brush white=new SolidBrush(Color.FromArgb(255,242,245,252)))
                Text(g,transition?"Abrindo a tela de nome...":"Escolha o seu duelista",prompt,white,new RectangleF(200,255,1200,64),StringAlignment.Center);
            if(!transition) {
                Card(g,220,!female,"Masculino","Duelista GX",Color.FromArgb(255,40,135,232),boy);
                Card(g,810,female,"Feminino","Duelista GX",Color.FromArgb(255,203,64,82),girl);
                using(Font hint=new Font("Arial",24,FontStyle.Regular,GraphicsUnit.Pixel))
                using(Brush b=new SolidBrush(Color.FromArgb(255,190,201,225)))
                    Text(g,"Use as setas para escolher   |   Enter para confirmar",hint,b,new RectangleF(100,810,1400,46),StringAlignment.Center);
            } else {
                string picked=female?"Feminino":"Masculino";
                using(Font f=new Font("Arial",44,FontStyle.Bold,GraphicsUnit.Pixel))
                using(Brush b=new SolidBrush(female?Color.FromArgb(255,239,164,208):Color.FromArgb(255,139,190,255)))
                    Text(g,picked,f,b,new RectangleF(180,385,800,90),StringAlignment.Center);
                using(Font f=new Font("Arial",25,FontStyle.Regular,GraphicsUnit.Pixel))
                using(Brush b=new SolidBrush(Color.FromArgb(255,174,188,218)))
                    Text(g,"Preparando a campanha",f,b,new RectangleF(180,480,800,52),StringAlignment.Center);
                DrawContained(g,female?girl:boy,new RectangleF(1000,295,300,410));
                using(Pen p=new Pen(Color.FromArgb(255,225,190,102),5)) g.DrawArc(p,540,575,80,80,0,300);
            }
            bmp.Save(path,ImageFormat.Png);
        }
    }
}
'@

$ui = Join-Path (Resolve-Path (Join-Path $PSScriptRoot '..\..')).Path 'assets\ui'
$girl = Join-Path $ui 'dark_magician_girl.png'
$boy = Join-Path $ui 'dark_magician.png'
[GenderScreenArt]::Draw((Join-Path $ui 'gender_select_male.png'), $false, $false, $girl, $boy)
[GenderScreenArt]::Draw((Join-Path $ui 'gender_select_female.png'), $true, $false, $girl, $boy)
[GenderScreenArt]::Draw((Join-Path $ui 'gender_transition_male.png'), $false, $true, $girl, $boy)
[GenderScreenArt]::Draw((Join-Path $ui 'gender_transition_female.png'), $true, $true, $girl, $boy)
Write-Output "Telas de seleÃ§Ã£o geradas em $ui"
