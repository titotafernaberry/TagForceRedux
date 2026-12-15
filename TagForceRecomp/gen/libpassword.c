/* gerado por tools/translator/recomp.py - NAO EDITAR */
#include "psp_rt.h"
#pragma GCC diagnostic ignored "-Wunused-label"

void libpassword_f_08efca00(CPU *c);
void libpassword_f_08efca08(CPU *c);
void libpassword_f_08efcac0(CPU *c);
void libpassword_f_08efcc9c(CPU *c);
void libpassword_f_08efcd6c(CPU *c);
void libpassword_f_08efcdd0(CPU *c);
void libpassword_f_08efcf4c(CPU *c);
void libpassword_f_08efcffc(CPU *c);
void libpassword_f_08efd140(CPU *c);
void libpassword_f_08efd1d0(CPU *c);
void libpassword_f_08efd1e0(CPU *c);
void libpassword_f_08efd244(CPU *c);
void libpassword_f_08efd394(CPU *c);
void libpassword_f_08efd51c(CPU *c);
void libpassword_f_08efdce8(CPU *c);
void libpassword_f_08efdd84(CPU *c);
void libpassword_f_08efde08(CPU *c);
void libpassword_f_08efded0(CPU *c);
void libpassword_f_08efe014(CPU *c);
void libpassword_f_08efe37c(CPU *c);
void libpassword_f_08efe3dc(CPU *c);
void libpassword_f_08efe468(CPU *c);
void libpassword_f_08efe78c(CPU *c);
void libpassword_f_08efee54(CPU *c);
void libpassword_f_08eff274(CPU *c);
void libpassword_f_08eff840(CPU *c);
void libpassword_f_08effbb4(CPU *c);
void libpassword_f_08effe60(CPU *c);
void libpassword_f_08effec8(CPU *c);
void libpassword_f_08efffe0(CPU *c);
void libpassword_f_08f00054(CPU *c);
void libpassword_f_08f00118(CPU *c);
void libpassword_f_08f0017c(CPU *c);
void libpassword_e_08efcaf8(CPU *c);
void libpassword_e_08efcb40(CPU *c);
void libpassword_e_08efcb50(CPU *c);
void libpassword_e_08efcb60(CPU *c);
void libpassword_e_08efcb70(CPU *c);
void libpassword_e_08efcbbc(CPU *c);
void libpassword_e_08efcc08(CPU *c);
void libpassword_e_08efcc54(CPU *c);
void libpassword_e_08efcc74(CPU *c);
void libpassword_e_08efd5b0(CPU *c);
void libpassword_e_08efd5dc(CPU *c);
void libpassword_e_08efd604(CPU *c);
void libpassword_e_08efd67c(CPU *c);
void libpassword_e_08efd9c8(CPU *c);
void libpassword_e_08efdad0(CPU *c);
void libpassword_e_08efdb7c(CPU *c);
void libpassword_e_08eff2b0(CPU *c);
void libpassword_e_08eff360(CPU *c);
void libpassword_e_08eff42c(CPU *c);
void libpassword_e_08eff514(CPU *c);
void libpassword_e_08eff55c(CPU *c);
void libpassword_e_08eff5d4(CPU *c);
void libpassword_e_08eff670(CPU *c);
void libpassword_e_08eff75c(CPU *c);
void libpassword_e_08eff7cc(CPU *c);

void libpassword_f_08efca00(CPU *c) {
  TRC(0x08efca00);
  HOOK(0x08efca00);
  c->r[2] = 0u + 0u; return;
}

void libpassword_f_08efca08(CPU *c) {
  TRC(0x08efca08);
  HOOK(0x08efca08);
  c->r[29] = c->r[29] + 4294967280u;
  c->r[4] = 0x9200000u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[4] = c->r[4] + 16512u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efca24; c->r[6] = 0u + 4416u; psp_call(c, 0x08f00330);
  c->r[4] = 0x8f00000u;
  c->r[4] = c->r[4] + 16512u;
  c->r[31] = 0x08efca34; c->r[5] = 0x300000u; psp_call(c, 0x08f01710);
  c->r[3] = 0x9200000u;
  SW((c->r[3] + 20920u), c->r[2]);
  c->r[4] = 0u + 0u;
  c->r[31] = 0x08efca48; c->r[5] = 0u + 16384u; psp_call(c, 0x08f00440);
  c->r[31] = 0x08efca50;  libpassword_f_08efcd6c(c);
  c->r[31] = 0x08efca58;  psp_call(c, 0x08f026d0);
  c->r[31] = 0x08efca60; c->r[4] = 0u + 336u; psp_call(c, 0x08f026b8);
  c->r[31] = 0x08efca68; c->r[4] = 0u + 1u; psp_call(c, 0x08f02020);
  c->r[31] = 0x08efca70; c->r[4] = 0u + 1u; psp_call(c, 0x08f02010);
  c->r[31] = 0x08efca78;  psp_call(c, 0x08f01e40);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u + 0u; goto L_08efca98; }
  }
  c->r[31] = 0x08efca88; c->r[4] = 0u + 1u; psp_call(c, 0x08f02000);
  c->r[31] = 0x08efca90; c->r[4] = 0u + 0u; psp_call(c, 0x08f02030);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = 0u + 128u; if (t_) goto L_08efcaac;
  }
L_08efca98:;
  c->r[31] = 0x08efcaa0;  psp_call(c, 0x08f02000);
  c->r[31] = 0x08efcaa8; c->r[4] = 0u + 1u; psp_call(c, 0x08f02030);
  c->r[4] = 0u + 128u;
L_08efcaac:;
  c->r[31] = 0x08efcab4;  psp_call(c, 0x08f02060);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 16u; return;
}

static void libpassword_b_08efcac0(CPU *c, uint32_t e_);
void libpassword_f_08efcac0(CPU *c) { libpassword_b_08efcac0(c, 0x08efcac0); }
void libpassword_e_08efcaf8(CPU *c) { libpassword_b_08efcac0(c, 0x08efcaf8); }
void libpassword_e_08efcb40(CPU *c) { libpassword_b_08efcac0(c, 0x08efcb40); }
void libpassword_e_08efcb50(CPU *c) { libpassword_b_08efcac0(c, 0x08efcb50); }
void libpassword_e_08efcb60(CPU *c) { libpassword_b_08efcac0(c, 0x08efcb60); }
void libpassword_e_08efcb70(CPU *c) { libpassword_b_08efcac0(c, 0x08efcb70); }
void libpassword_e_08efcbbc(CPU *c) { libpassword_b_08efcac0(c, 0x08efcbbc); }
void libpassword_e_08efcc08(CPU *c) { libpassword_b_08efcac0(c, 0x08efcc08); }
void libpassword_e_08efcc54(CPU *c) { libpassword_b_08efcac0(c, 0x08efcc54); }
void libpassword_e_08efcc74(CPU *c) { libpassword_b_08efcac0(c, 0x08efcc74); }
static void libpassword_b_08efcac0(CPU *c, uint32_t e_) {
  TRC(0x08efcac0);
  if (e_ == 0x08efcac0) HOOK(0x08efcac0);
  switch (e_) { case 0x08efcaf8: goto L_08efcaf8; case 0x08efcb40: goto L_08efcb40; case 0x08efcb50: goto L_08efcb50; case 0x08efcb60: goto L_08efcb60; case 0x08efcb70: goto L_08efcb70; case 0x08efcbbc: goto L_08efcbbc; case 0x08efcc08: goto L_08efcc08; case 0x08efcc54: goto L_08efcc54; case 0x08efcc74: goto L_08efcc74; default: break; }
L_08efcac0:;
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = 0x9200000u;
  c->r[2] = LHU(c->r[2] + 16512u);
  c->r[1] = c->r[2] < 9u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 0u; goto L_08efcc90; }
  }
  c->r[3] = 0x8f00000u;
  c->r[2] = c->r[2] << 2;
  c->r[3] = c->r[3] + 15920u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = LW(c->r[2] + 0u);
  { uint32_t t_ = c->r[2]; 
    switch (t_) {
    case 0x08efcac0: goto L_08efcac0;
    case 0x08efcaf8: goto L_08efcaf8;
    case 0x08efcb40: goto L_08efcb40;
    case 0x08efcb50: goto L_08efcb50;
    case 0x08efcb60: goto L_08efcb60;
    case 0x08efcb70: goto L_08efcb70;
    case 0x08efcbbc: goto L_08efcbbc;
    case 0x08efcc08: goto L_08efcc08;
    case 0x08efcc54: goto L_08efcc54;
    case 0x08efcc74: goto L_08efcc74;
    default: psp_call(c, t_); return; }
  }
L_08efcaf8:;
  c->r[31] = 0x08efcb00;  libpassword_f_08efcdd0(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcc8c;
  }
  c->r[4] = 0u + 1u;
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16512u), c->r[4]);
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08efcb20; c->r[6] = 0u + 16u; psp_call(c, 0x08f02608);
  c->r[31] = 0x08efcb28; c->r[4] = 0u + 8u; psp_call(c, 0x08f026d8);
  c->r[31] = 0x08efcb30; c->r[4] = 0u + 25214u; psp_call(c, 0x08f026e8);
  c->r[31] = 0x08efcb38; c->r[4] = 0u + 0u; psp_call(c, 0x08f01ab0);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcc8c;
  }
L_08efcb40:;
  c->r[31] = 0x08efcb48;  libpassword_f_08efe468(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcc8c;
  }
L_08efcb50:;
  c->r[31] = 0x08efcb58;  libpassword_f_08efe78c(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcc8c;
  }
L_08efcb60:;
  c->r[31] = 0x08efcb68;  libpassword_f_08efee54(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcc8c;
  }
L_08efcb70:;
  c->r[31] = 0x08efcb78;  libpassword_f_08eff274(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcc8c;
  }
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16514u), 0u);
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 20914u), 0u);
  c->r[3] = 0u + 7u;
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16512u), c->r[3]);
  c->r[4] = 0u + 1u;
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08efcbac; c->r[6] = 0u + 16u; psp_call(c, 0x08f02610);
  c->r[31] = 0x08efcbb4; c->r[4] = 0u + 600u; psp_call(c, 0x08f02728);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcc8c;
  }
L_08efcbbc:;
  c->r[31] = 0x08efcbc4;  libpassword_f_08eff840(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcc8c;
  }
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16514u), 0u);
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 20914u), 0u);
  c->r[3] = 0u + 7u;
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16512u), c->r[3]);
  c->r[4] = 0u + 1u;
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08efcbf8; c->r[6] = 0u + 16u; psp_call(c, 0x08f02610);
  c->r[31] = 0x08efcc00; c->r[4] = 0u + 600u; psp_call(c, 0x08f02728);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcc8c;
  }
L_08efcc08:;
  c->r[31] = 0x08efcc10;  libpassword_f_08effbb4(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcc8c;
  }
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16514u), 0u);
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 20914u), 0u);
  c->r[3] = 0u + 7u;
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16512u), c->r[3]);
  c->r[4] = 0u + 1u;
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08efcc44; c->r[6] = 0u + 16u; psp_call(c, 0x08f02610);
  c->r[31] = 0x08efcc4c; c->r[4] = 0u + 600u; psp_call(c, 0x08f02728);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcc8c;
  }
L_08efcc54:;
  c->r[31] = 0x08efcc5c;  psp_call(c, 0x08f02618);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcc8c;
  }
  c->r[3] = 0u + 8u;
  c->r[2] = 0x9200000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 16512u), c->r[3]); if (t_) goto L_08efcc8c;
  }
L_08efcc74:;
  c->r[31] = 0x08efcc7c;  libpassword_f_08efcc9c(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcc8c;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 1u; if (t_) goto L_08efcc90;
  }
L_08efcc8c:;
  c->r[2] = 0u + 0u;
L_08efcc90:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 16u; return;
}

void libpassword_f_08efcc9c(CPU *c) {
  TRC(0x08efcc9c);
  HOOK(0x08efcc9c);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = 0x9200000u;
  c->r[3] = LHU(c->r[2] + 16514u);
  c->r[2] = 0u + 2u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x9200000u; goto L_08efcd44; }
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 0u; goto L_08efcd04; }
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efccd4;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efcd60;
  }
L_08efccd4:;
  c->r[31] = 0x08efccdc;  psp_call(c, 0x08f02768);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efcd5c;
  }
  c->r[31] = 0x08efccec; c->r[4] = 0u + 336u; psp_call(c, 0x08f026c0);
  c->r[2] = 0x9200000u;
  c->r[3] = LHU(c->r[2] + 16514u);
  c->r[2] = 0x9200000u;
  c->r[3] = c->r[3] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 16514u), c->r[3]); if (t_) goto L_08efcd5c;
  }
L_08efcd04:;
  c->r[31] = 0x08efcd0c;  psp_call(c, 0x08f02060);
  c->r[31] = 0x08efcd14;  psp_call(c, 0x08f024a0);
  c->r[2] = 0x9200000u;
  c->r[4] = LW(c->r[2] + 20924u);
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcd5c;
  }
  c->r[31] = 0x08efcd2c;  psp_call(c, 0x08f02470);
  c->r[2] = 0x9200000u;
  c->r[3] = LHU(c->r[2] + 16514u);
  c->r[2] = 0x9200000u;
  c->r[3] = c->r[3] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 16514u), c->r[3]); if (t_) goto L_08efcd5c;
  }
L_08efcd44:;
  c->r[31] = 0x08efcd4c; c->r[4] = LW(c->r[2] + 20924u); psp_call(c, 0x08f02478);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcd5c;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 1u; if (t_) goto L_08efcd60;
  }
L_08efcd5c:;
  c->r[2] = 0u + 0u;
L_08efcd60:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 16u; return;
}

void libpassword_f_08efcd6c(CPU *c) {
  TRC(0x08efcd6c);
  HOOK(0x08efcd6c);
  c->r[29] = c->r[29] + 4294967280u;
  c->r[4] = 0x9210000u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[4] = c->r[4] + 464u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efcd88; c->r[6] = 0u + 1u; psp_call(c, 0x08f00330);
  c->r[2] = 0x9210000u;
  c->r[4] = LBU(c->r[2] + 464u);
  c->r[7] = 0x8f00000u;
  c->r[3] = 0u + 1u;
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x9210000u;
  c->r[4] = 0x8f00000u;
  SB((c->r[2] + 464u), c->r[3]);
  c->r[4] = c->r[4] + 16176u;
  c->r[5] = 0u + 17u;
  c->r[6] = 0u + 16u;
  c->r[31] = 0x08efcdc4; c->r[7] = c->r[7] + 4294955472u; psp_call(c, 0x08f00358);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 16u; return;
}

void libpassword_f_08efcdd0(CPU *c) {
  TRC(0x08efcdd0);
  HOOK(0x08efcdd0);
  c->r[29] = c->r[29] + 4294967232u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = 0x9210000u;
  c->r[5] = LBU(c->r[2] + 464u);
  c->r[2] = c->r[5] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 0u; goto L_08efcf40; }
  }
  c->r[2] = c->r[5] << 24;
  c->r[3] = c->r[2] >> 25;
  c->r[2] = 0u + 2u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efce84;
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x9200000u; goto L_08efce40; }
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0x9200000u; goto L_08efce1c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[3] = 0u & 0x7fu; if (t_) goto L_08efcf20;
  }
L_08efce1c:;
  c->r[4] = c->r[4] + 20932u;
  c->r[5] = 0u | 0xb000u;
  c->r[31] = 0x08efce2c; c->r[6] = 0u + 0u; psp_call(c, 0x08f02458);
  c->r[3] = 0x9200000u;
  c->r[31] = 0x08efce38; SW((c->r[3] + 20924u), c->r[2]); libpassword_f_08efcf4c(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcf3c;
  }
L_08efce40:;
  c->r[31] = 0x08efce48; c->r[4] = LW(c->r[2] + 20924u); psp_call(c, 0x08f02468);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcf3c;
  }
  c->r[2] = 0x9210000u;
  c->r[4] = LBU(c->r[2] + 464u);
  c->r[3] = 0u + 4294967041u;
  c->r[3] = c->r[4] & c->r[3];
  c->r[4] = c->r[4] << 24;
  c->r[4] = c->r[4] >> 25;
  c->r[4] = c->r[4] + 1u;
  c->r[4] = c->r[4] & 0x7fu;
  c->r[4] = c->r[4] << 1;
  c->r[2] = 0x9210000u;
  c->r[3] = c->r[3] | c->r[4];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 464u), c->r[3]); if (t_) goto L_08efcf3c;
  }
L_08efce84:;
  c->r[31] = 0x08efce8c;  libpassword_f_08efe37c(c);
  c->r[4] = c->r[29] + 28u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efce9c; c->r[6] = 0u + 36u; psp_call(c, 0x08f00330);
  c->r[31] = 0x08efcea4; c->r[4] = 0u + 4099u; libpassword_f_08efcffc(c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efceb0; c->r[4] = 0u + 4100u; libpassword_f_08efcffc(c);
  SW((c->r[29] + 32u), c->r[2]);
  c->r[31] = 0x08efcebc; c->r[4] = 0u + 4121u; libpassword_f_08efcffc(c);
  SW((c->r[29] + 36u), c->r[2]);
  c->r[31] = 0x08efcec8; c->r[4] = 0u + 4101u; libpassword_f_08efcffc(c);
  SW((c->r[29] + 40u), c->r[2]);
  c->r[31] = 0x08efced4; c->r[4] = 0u + 4102u; libpassword_f_08efcffc(c);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[2] = 0x9200000u;
  c->r[2] = LW(c->r[2] + 20924u);
  c->r[4] = c->r[29] + 28u;
  c->r[31] = 0x08efceec; SW((c->r[29] + 56u), c->r[2]); psp_call(c, 0x08f02498);
  c->r[2] = 0x9210000u;
  c->r[4] = LBU(c->r[2] + 464u);
  c->r[3] = 0u + 4294967041u;
  c->r[3] = c->r[4] & c->r[3];
  c->r[4] = c->r[4] << 24;
  c->r[4] = c->r[4] >> 25;
  c->r[4] = c->r[4] + 1u;
  c->r[4] = c->r[4] & 0x7fu;
  c->r[4] = c->r[4] << 1;
  c->r[2] = 0x9210000u;
  c->r[3] = c->r[3] | c->r[4];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 464u), c->r[3]); if (t_) goto L_08efcf3c;
  }
L_08efcf20:;
  c->r[4] = c->r[3] << 1;
  c->r[3] = 0u + 4294967041u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x9210000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[3] + 464u), c->r[4]); if (t_) goto L_08efcf40;
  }
L_08efcf3c:;
  c->r[2] = 0u + 0u;
L_08efcf40:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 64u; return;
}

void libpassword_f_08efcf4c(CPU *c) {
  TRC(0x08efcf4c);
  HOOK(0x08efcf4c);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[2] = 0x9200000u;
  c->r[2] = LW(c->r[2] + 20928u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x9210000u; goto L_08efcf70; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08efcff0;
  }
L_08efcf70:;
  c->r[4] = LBU(c->r[2] + 464u);
  c->r[2] = c->r[4] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 0u; goto L_08efcfec; }
  }
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = 0u & 0x1u;
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x9210000u;
  c->r[5] = 0x8f00000u;
  SB((c->r[2] + 464u), c->r[3]);
  c->r[4] = 0u + 3u;
  c->r[31] = 0x08efcfa8; c->r[5] = c->r[5] + 16448u; psp_call(c, 0x08f013c0);
  c->r[16] = c->r[2] + 0u;
  c->r[2] = 0x9200000u;
  c->r[4] = LW(c->r[2] + 20920u);
  c->r[31] = 0x08efcfbc; c->r[5] = c->r[16] + 0u; psp_call(c, 0x08f01720);
  c->r[3] = 0x9200000u;
  c->r[5] = 0x8f00000u;
  c->r[8] = 0x8f00000u;
  c->r[7] = c->r[16] + 0u;
  SW((c->r[3] + 20928u), c->r[2]);
  c->r[4] = 0u + 3u;
  c->r[5] = c->r[5] + 16448u;
  c->r[6] = c->r[2] + 0u;
  c->r[9] = c->r[2] + 0u;
  c->r[31] = 0x08efcfe8; c->r[8] = c->r[8] + 4294955328u; psp_call(c, 0x08f01388);
  c->r[2] = 0u + 0u;
L_08efcfec:;
  c->r[31] = LW(c->r[29] + 12u);
L_08efcff0:;
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void libpassword_f_08efcffc(CPU *c) {
  TRC(0x08efcffc);
  HOOK(0x08efcffc);
  c->r[29] = c->r[29] + 4294967008u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[18]);
  c->r[5] = 0x8f00000u;
  SW((c->r[29] + 4u), c->r[17]);
  c->r[18] = c->r[4] + 0u;
  c->r[5] = c->r[5] + 16176u;
  c->r[6] = 0u + 17u;
  c->r[31] = 0x08efd024; SW((c->r[29] + 0u), c->r[16]); libpassword_f_08efd1e0(c);
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    if (t_) { c->r[3] = c->r[2] << 4; goto L_08efd034; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efd128;
  }
L_08efd034:;
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 16176u;
  c->r[16] = c->r[2] + c->r[3];
  c->r[2] = LW(c->r[16] + 4u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd054;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08efd12c;
  }
L_08efd054:;
  c->r[31] = 0x08efd05c;  libpassword_f_08efcf4c(c);
  c->r[6] = 0x8f00000u;
  c->r[17] = c->r[2] + 0u;
  c->r[6] = c->r[6] + 16468u;
  c->r[5] = c->r[29] + 24u;
  c->r[4] = 0u + 3u;
L_08efd070:;
  c->r[3] = LB(c->r[6] + 0u);
  c->r[2] = LB(c->r[6] + 1u);
  c->r[4] = c->r[4] + 4294967295u;
  SB((c->r[5] + 0u), c->r[3]);
  SB((c->r[5] + 1u), c->r[2]);
  c->r[6] = c->r[6] + 2u;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = (int32_t)a > 0;
    c->r[5] = c->r[5] + 2u; if (t_) goto L_08efd070;
  }
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efd0a0;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efd128;
  }
L_08efd0a0:;
  c->r[31] = 0x08efd0a8;  psp_call(c, 0x08f01e40);
  c->r[2] = c->r[2] + c->r[29];
  c->r[6] = LB(c->r[2] + 24u);
  c->r[5] = LW(c->r[16] + 8u);
  c->r[31] = 0x08efd0bc; c->r[4] = c->r[29] + 32u; psp_call(c, 0x08f002f0);
  c->r[4] = c->r[17] + 0u;
  c->r[5] = c->r[29] + 32u;
  c->r[31] = 0x08efd0cc; c->r[6] = 0u + 0u; psp_call(c, 0x08f014b0);
  SW((c->r[16] + 4u), c->r[2]);
  c->r[3] = c->r[18] & 0xffffu;
  c->r[2] = (int32_t)c->r[3] < 4113;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = LW(c->r[16] + 4u); goto L_08efd128; }
  }
  c->r[1] = (int32_t)c->r[3] < 4121;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd124;
  }
  c->r[18] = LW(c->r[16] + 4u);
  c->r[4] = c->r[17] + 0u;
  c->r[31] = 0x08efd0fc; c->r[5] = c->r[18] + 0u; psp_call(c, 0x08f014d0);
  c->r[17] = c->r[2] + 0u;
  c->r[2] = 0x9200000u;
  c->r[4] = LW(c->r[2] + 20920u);
  c->r[31] = 0x08efd110; c->r[5] = c->r[17] + 0u; psp_call(c, 0x08f01720);
  c->r[5] = c->r[18] + 0u;
  c->r[6] = c->r[17] + 0u;
  SW((c->r[16] + 4u), c->r[2]);
  c->r[31] = 0x08efd124; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f00340);
L_08efd124:;
  c->r[2] = LW(c->r[16] + 4u);
L_08efd128:;
  c->r[31] = LW(c->r[29] + 12u);
L_08efd12c:;
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 288u; return;
}

void libpassword_f_08efd140(CPU *c) {
  TRC(0x08efd140);
  HOOK(0x08efd140);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[16] = (int32_t)0u < (int32_t)c->r[5];
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd19c;
  }
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd16c;
  }
  c->r[5] = c->r[4] + 0u;
  c->r[31] = 0x08efd16c; c->r[4] = 0u + 0u; psp_call(c, 0x08f014a0);
L_08efd16c:;
  c->r[2] = 0x9210000u;
  c->r[4] = LBU(c->r[2] + 464u);
  c->r[3] = 0u + 4294967041u;
  c->r[3] = c->r[4] & c->r[3];
  c->r[4] = c->r[4] << 24;
  c->r[4] = c->r[4] >> 25;
  c->r[4] = c->r[4] + 1u;
  c->r[4] = c->r[4] & 0x7fu;
  c->r[4] = c->r[4] << 1;
  c->r[2] = 0x9210000u;
  c->r[3] = c->r[3] | c->r[4];
  SB((c->r[2] + 464u), c->r[3]);
L_08efd19c:;
  c->r[3] = 0x9210000u;
  c->r[5] = LBU(c->r[3] + 464u);
  c->r[4] = 0u + 1u;
  c->r[2] = c->r[16] + 0u;
  c->r[3] = 0u + 4294967294u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x9210000u;
  SB((c->r[3] + 464u), c->r[4]);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void libpassword_f_08efd1d0(CPU *c) {
  TRC(0x08efd1d0);
  HOOK(0x08efd1d0);
  c->r[3] = LHU(c->r[4] + 0u);
  c->r[2] = LHU(c->r[5] + 0u);
  c->r[2] = c->r[3] - c->r[2]; return;
}

void libpassword_f_08efd1e0(CPU *c) {
  TRC(0x08efd1e0);
  HOOK(0x08efd1e0);
  c->r[6] = c->r[6] + 4294967295u;
  { uint32_t a = c->r[6], b = 0u; (void)a; (void)b; int t_ = (int32_t)a < 0;
    c->r[7] = 0u + 0u; if (t_) goto L_08efd238;
  }
  c->r[4] = c->r[4] & 0xffffu;
  c->r[3] = c->r[7] + c->r[6];
L_08efd1f4:;
  { uint32_t a = c->r[3], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[2] = (uint32_t)((int32_t)c->r[3] >> 1); if (t_) goto L_08efd204;
  }
  c->r[2] = c->r[3] + 1u;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 1);
L_08efd204:;
  c->r[3] = c->r[2] << 4;
  c->r[3] = c->r[5] + c->r[3];
  c->r[3] = LHU(c->r[3] + 0u);
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[4]; goto L_08efd220; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd23c;
  }
L_08efd220:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[6] = c->r[2] + 4294967295u; goto L_08efd22c; }
  }
  c->r[7] = c->r[2] + 1u;
L_08efd22c:;
  c->r[1] = (int32_t)c->r[6] < (int32_t)c->r[7];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[7] + c->r[6]; goto L_08efd1f4; }
  }
L_08efd238:;
  c->r[2] = 0u + 4294967295u;
L_08efd23c:;
   return;
}

void libpassword_f_08efd244(CPU *c) {
  TRC(0x08efd244);
  HOOK(0x08efd244);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[4] = 0u + 0u;
  c->r[31] = 0x08efd258; c->r[5] = 0u + 0u; psp_call(c, 0x08f01788);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd268; c->r[5] = 0xff000000u; psp_call(c, 0x08f019b0);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd278; c->r[5] = 0u + 0u; psp_call(c, 0x08f019c0);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd288; c->r[5] = 0u + 0u; psp_call(c, 0x08f019b8);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd298; c->r[5] = 0u + 23u; psp_call(c, 0x08f019c8);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efd2a4; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f01790);
  c->r[3] = 0x9200000u;
  c->r[3] = LHU(c->r[3] + 16512u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08efd38c; }
  }
  c->r[4] = 0u + 4u;
  c->r[31] = 0x08efd2c0; c->r[5] = 0u + 0u; psp_call(c, 0x08f01788);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd2d0; c->r[5] = 0u + 9u; psp_call(c, 0x08f017c8);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd2e0; c->r[5] = 0u + 4u; psp_call(c, 0x08f017c8);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efd2f4; c->r[6] = 0u + 1u; psp_call(c, 0x08f018e8);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efd308; c->r[6] = 0u + 0u; psp_call(c, 0x08f018e0);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 2u;
  c->r[7] = 0u + 3u;
  c->r[8] = 0u + 0u;
  c->r[31] = 0x08efd328; c->r[9] = 0u + 0u; psp_call(c, 0x08f01990);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd338; c->r[5] = 0u + 1u; psp_call(c, 0x08f017d0);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efd344; c->r[4] = c->r[2] + 0u; libpassword_f_08efd394(c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efd350; c->r[4] = c->r[2] + 0u; libpassword_f_08efdce8(c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efd35c; c->r[4] = c->r[2] + 0u; libpassword_f_08efd51c(c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efd368; c->r[4] = c->r[2] + 0u; libpassword_f_08efdd84(c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efd374; c->r[4] = c->r[2] + 0u; libpassword_f_08efde08(c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efd380; c->r[4] = c->r[29] + 28u; psp_call(c, 0x08f02628);
  c->r[31] = 0x08efd388; c->r[4] = LW(c->r[29] + 28u); psp_call(c, 0x08f01790);
  c->r[31] = LW(c->r[29] + 12u);
L_08efd38c:;
  c->r[29] = c->r[29] + 32u; return;
}

void libpassword_f_08efd394(CPU *c) {
  TRC(0x08efd394);
  HOOK(0x08efd394);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  SW((c->r[29] + 0u), c->r[16]);
  c->r[16] = c->r[4] + 0u;
  c->r[31] = 0x08efd3b4; c->r[4] = 0u + 4097u; libpassword_f_08efcffc(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08efd3c4; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[16] + 0u; if (t_) goto L_08efd504;
  }
L_08efd3c4:;
  c->r[31] = 0x08efd3cc; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08f01570);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08efd3dc; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f01898);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efd3ec; c->r[6] = 0u + 0u; psp_call(c, 0x08f018e0);
  c->r[5] = 0u + 64u;
  c->r[6] = 0u + 256u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efd404; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f01810);
  c->r[17] = 0u + 0u;
  c->r[16] = 0u + 0u;
L_08efd40c:;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[16] + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = c->r[16] + 0u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efd430; c->r[11] = 0u + 0u; psp_call(c, 0x08f01808);
  c->r[17] = c->r[17] + 1u;
  c->r[3] = (int32_t)c->r[17] < 7;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + 64u; if (t_) goto L_08efd40c;
  }
  c->r[5] = 0u + 32u;
  c->r[6] = 0u + 256u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efd458; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f01810);
  c->r[5] = c->r[17] << 6;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = c->r[5] + 0u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efd47c; c->r[11] = 0u + 0u; psp_call(c, 0x08f01808);
  c->r[5] = 0u + 16u;
  c->r[6] = 0u + 64u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[6] + 0u;
  c->r[31] = 0x08efd494; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08f01810);
  c->r[4] = c->r[2] + 0u;
  c->r[17] = 0u + 0u;
  c->r[18] = 0u + 0u;
L_08efd4a0:;
  c->r[2] = c->r[17] + 1u;
  c->r[16] = c->r[2] << 6;
  c->r[6] = 0u + 256u;
  c->r[5] = c->r[6] - c->r[16];
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 480u;
  c->r[9] = c->r[18] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efd4c8; c->r[11] = 0u + 3u; psp_call(c, 0x08f01808);
  c->r[3] = 0u + 512u;
  c->r[5] = c->r[3] - c->r[16];
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 256u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 496u;
  c->r[9] = c->r[18] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efd4f0; c->r[11] = 0u + 3u; psp_call(c, 0x08f01808);
  c->r[17] = c->r[17] + 1u;
  c->r[3] = (int32_t)c->r[17] < 4;
  c->r[4] = c->r[2] + 0u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[18] = c->r[18] + 64u; if (t_) goto L_08efd4a0;
  }
L_08efd504:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 16u; return;
}

static void libpassword_b_08efd51c(CPU *c, uint32_t e_);
void libpassword_f_08efd51c(CPU *c) { libpassword_b_08efd51c(c, 0x08efd51c); }
void libpassword_e_08efd5b0(CPU *c) { libpassword_b_08efd51c(c, 0x08efd5b0); }
void libpassword_e_08efd5dc(CPU *c) { libpassword_b_08efd51c(c, 0x08efd5dc); }
void libpassword_e_08efd604(CPU *c) { libpassword_b_08efd51c(c, 0x08efd604); }
void libpassword_e_08efd67c(CPU *c) { libpassword_b_08efd51c(c, 0x08efd67c); }
void libpassword_e_08efd9c8(CPU *c) { libpassword_b_08efd51c(c, 0x08efd9c8); }
void libpassword_e_08efdad0(CPU *c) { libpassword_b_08efd51c(c, 0x08efdad0); }
void libpassword_e_08efdb7c(CPU *c) { libpassword_b_08efd51c(c, 0x08efdb7c); }
static void libpassword_b_08efd51c(CPU *c, uint32_t e_) {
  TRC(0x08efd51c);
  if (e_ == 0x08efd51c) HOOK(0x08efd51c);
  switch (e_) { case 0x08efd5b0: goto L_08efd5b0; case 0x08efd5dc: goto L_08efd5dc; case 0x08efd604: goto L_08efd604; case 0x08efd67c: goto L_08efd67c; case 0x08efd9c8: goto L_08efd9c8; case 0x08efdad0: goto L_08efdad0; case 0x08efdb7c: goto L_08efdb7c; default: break; }
  c->r[29] = c->r[29] + 4294967248u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[20]);
  SW((c->r[29] + 20u), c->r[19]);
  SW((c->r[29] + 16u), c->r[18]);
  SW((c->r[29] + 12u), c->r[17]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[5] = 0u + 25u;
  c->r[6] = 0u + 78u;
  c->r[7] = 0u + 280u;
  c->r[8] = 0u + 161u;
  c->r[17] = 0u + 1u;
  c->r[31] = 0x08efd554; c->r[16] = 0u + 83u; psp_call(c, 0x08f01958);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd560; c->r[5] = 0u + 2u; psp_call(c, 0x08f017c8);
  c->r[4] = 0u + 14u;
  c->r[18] = c->r[2] + 0u;
  c->r[31] = 0x08efd570; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08f01f90);
  c->r[31] = 0x08efd578; c->r[4] = 0u + 4294967295u; psp_call(c, 0x08f01fa0);
  c->r[31] = 0x08efd580; c->r[4] = c->r[18] + 0u; psp_call(c, 0x08f02070);
  c->r[2] = 0x9200000u;
  c->r[2] = LHU(c->r[2] + 16512u);
  c->r[1] = c->r[2] < 7u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efdb7c;
  }
  c->r[3] = 0x8f00000u;
  c->r[2] = c->r[2] << 2;
  c->r[3] = c->r[3] + 15956u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = LW(c->r[2] + 0u);
  { uint32_t t_ = c->r[2]; 
    switch (t_) {
    case 0x08efd5b0: goto L_08efd5b0;
    case 0x08efd5dc: goto L_08efd5dc;
    case 0x08efd604: goto L_08efd604;
    case 0x08efd67c: goto L_08efd67c;
    case 0x08efd9c8: goto L_08efd9c8;
    case 0x08efdad0: goto L_08efdad0;
    case 0x08efdb7c: goto L_08efdb7c;
    default: psp_call(c, t_); return; }
  }
L_08efd5b0:;
  c->r[2] = 0x9200000u;
  c->r[9] = LHU(c->r[2] + 16536u);
  c->r[8] = 0x9200000u;
  c->r[4] = 0u + 1920u;
  c->r[5] = 0u + 5312u;
  c->r[6] = 0u + 17280u;
  c->r[7] = 0u + 9664u;
  c->r[31] = 0x08efd5d4; c->r[8] = c->r[8] + 16816u; psp_call(c, 0x08f01fc8);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efdb7c;
  }
L_08efd5dc:;
  c->r[8] = 0x9200000u;
  c->r[4] = 0u + 1920u;
  c->r[5] = 0u + 5312u;
  c->r[6] = 0u + 17280u;
  c->r[7] = 0u + 9664u;
  c->r[8] = c->r[8] + 16816u;
  c->r[31] = 0x08efd5fc; c->r[9] = 0u + 4294967295u; psp_call(c, 0x08f01fc8);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efdb7c;
  }
L_08efd604:;
  c->r[2] = 0x9200000u;
  c->r[2] = LHU(c->r[2] + 16514u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efd650;
  }
  c->r[2] = 0x9200000u;
  c->r[4] = LHU(c->r[2] + 20914u);
  c->r[3] = 0u + 151u;
  c->r[17] = 0u + 0u;
  { int64_t p = (int64_t)(int32_t)c->r[4] * (int32_t)c->r[3]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[2] = 0x88880000u;
  c->r[2] = c->r[2] | 0x8889u;
  c->r[4] = c->lo;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[4]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = c->r[4] >> 31;
  c->r[2] = c->hi;
  c->r[2] = c->r[2] + c->r[4];
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 4);
  c->r[2] = c->r[2] + c->r[3];
  c->r[16] = c->r[16] - c->r[2];
L_08efd650:;
  c->r[2] = 0x9200000u;
  c->r[9] = LHU(c->r[2] + 16536u);
  c->r[8] = 0x9200000u;
  c->r[5] = c->r[16] << 6;
  c->r[4] = 0u + 1920u;
  c->r[6] = 0u + 17280u;
  c->r[7] = 0u + 9664u;
  c->r[31] = 0x08efd674; c->r[8] = c->r[8] + 16816u; psp_call(c, 0x08f01fc8);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efdb7c;
  }
L_08efd67c:;
  c->r[2] = 0x9200000u;
  c->r[3] = LHU(c->r[2] + 16514u);
  c->r[2] = 0u + 4u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0u + 5u; goto L_08efd6cc; }
  }
  c->r[31] = 0x08efd698;  psp_call(c, 0x08f02078);
  c->r[4] = c->r[2] + 0u;
  c->r[2] = 0x9200000u;
  c->r[7] = LHU(c->r[2] + 20912u);
  c->r[5] = 0u + 111u;
  c->r[6] = c->r[16] + 0u;
  c->r[2] = 0x9200000u;
  c->r[8] = LHU(c->r[2] + 20914u);
  c->r[31] = 0x08efd6bc; c->r[9] = 0u + 0u; libpassword_f_08efe014(c);
  c->r[31] = 0x08efd6c4; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f02070);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = 0u + 0u; if (t_) goto L_08efdb7c;
  }
L_08efd6cc:;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0u + 3u; goto L_08efd7a8; }
  }
  c->r[2] = 0x9200000u;
  c->r[3] = LHU(c->r[2] + 20914u);
  c->r[1] = (int32_t)c->r[3] < 60;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[3] + 4294967236u; goto L_08efd760; }
  }
  c->r[2] = 0u + 60u;
  c->r[3] = c->r[2] - c->r[3];
  c->r[2] = c->r[3] << 8;
  c->r[4] = c->r[2] - c->r[3];
  c->r[2] = 0x88880000u;
  c->r[2] = c->r[2] | 0x8889u;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[4]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = c->r[4] >> 31;
  c->r[2] = c->hi;
  c->r[2] = c->r[2] + c->r[4];
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 5);
  c->r[2] = c->r[2] + c->r[3];
  c->r[16] = c->r[2] & 0xffu;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[17] = 0u + 0u; goto L_08efdb7c; }
  }
  c->r[31] = 0x08efd72c;  psp_call(c, 0x08f02078);
  c->r[4] = c->r[2] + 0u;
  c->r[2] = 0x9200000u;
  c->r[7] = LHU(c->r[2] + 20912u);
  c->r[9] = c->r[16] + 0u;
  c->r[5] = 0u + 111u;
  c->r[6] = 0u + 83u;
  c->r[31] = 0x08efd74c; c->r[8] = 0u + 120u; libpassword_f_08efe014(c);
  c->r[31] = 0x08efd754; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f02070);
  c->r[17] = 0u + 0u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efdb7c;
  }
L_08efd760:;
  c->r[2] = c->r[3] << 8;
  c->r[5] = c->r[2] - c->r[3];
  c->r[2] = 0x88880000u;
  c->r[2] = c->r[2] | 0x8889u;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[5]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[4] = c->r[5] >> 31;
  c->r[3] = c->hi;
  c->r[3] = c->r[3] + c->r[5];
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 5);
  c->r[3] = c->r[3] + c->r[4];
  c->r[2] = 0xff0000u;
  c->r[3] = c->r[3] & 0xffu;
  c->r[2] = c->r[2] | 0xffffu;
  c->r[3] = c->r[3] << 24;
  c->r[31] = 0x08efd7a0; c->r[4] = c->r[3] | c->r[2]; psp_call(c, 0x08f01fa0);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd80c;
  }
L_08efd7a8:;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efd80c;
  }
  c->r[2] = 0x9200000u;
  c->r[3] = LHU(c->r[2] + 20914u);
  c->r[2] = (int32_t)c->r[3] < 30;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efd80c;
  }
  c->r[2] = 0u + 60u;
  c->r[3] = c->r[2] - c->r[3];
  c->r[2] = c->r[3] << 8;
  c->r[5] = c->r[2] - c->r[3];
  c->r[2] = 0x88880000u;
  c->r[2] = c->r[2] | 0x8889u;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[5]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[4] = c->r[5] >> 31;
  c->r[3] = c->hi;
  c->r[3] = c->r[3] + c->r[5];
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 4);
  c->r[3] = c->r[3] + c->r[4];
  c->r[2] = 0xff0000u;
  c->r[3] = c->r[3] & 0xffu;
  c->r[2] = c->r[2] | 0xffffu;
  c->r[3] = c->r[3] << 24;
  c->r[31] = 0x08efd80c; c->r[4] = c->r[3] | c->r[2]; psp_call(c, 0x08f01fa0);
L_08efd80c:;
  c->r[2] = 0x9200000u;
  c->r[5] = LHU(c->r[2] + 16514u);
  c->r[2] = 0u + 8u;
  { uint32_t a = c->r[5], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd830;
  }
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd830;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[1] = (int32_t)c->r[5] < 4; if (t_) goto L_08efd870;
  }
L_08efd830:;
  c->r[2] = 0x9200000u;
  c->r[4] = LHU(c->r[2] + 20914u);
  c->r[3] = 0u + 151u;
  c->r[17] = 0u + 0u;
  { int64_t p = (int64_t)(int32_t)c->r[4] * (int32_t)c->r[3]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[2] = 0x88880000u;
  c->r[2] = c->r[2] | 0x8889u;
  c->r[4] = c->lo;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[4]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = c->r[4] >> 31;
  c->r[2] = c->hi;
  c->r[2] = c->r[2] + c->r[4];
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 4);
  c->r[2] = c->r[2] + c->r[3];
  c->r[16] = c->r[16] - c->r[2];
  c->r[1] = (int32_t)c->r[5] < 4;
L_08efd870:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd8b8;
  }
  c->r[2] = c->r[16] + 4294967213u;
  c->r[3] = 0u + 151u;
  c->r[2] = c->r[3] - c->r[2];
  c->r[7] = c->r[2] << 6;
  c->r[2] = 0x9200000u;
  c->r[8] = 0x9200000u;
  c->r[9] = LHU(c->r[2] + 16536u);
  c->r[5] = c->r[16] << 6;
  c->r[4] = 0u + 1920u;
  c->r[6] = 0u + 17280u;
  c->r[31] = 0x08efd8a8; c->r[8] = c->r[8] + 16816u; psp_call(c, 0x08f01fc8);
  c->r[31] = 0x08efd8b0;  psp_call(c, 0x08f02090);
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 6);
  c->r[16] = c->r[2] + 16u;
L_08efd8b8:;
  c->r[2] = 0x9200000u;
  c->r[3] = LHU(c->r[2] + 16514u);
  c->r[2] = 0u + 2u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[1] = (int32_t)c->r[3] < 3; goto L_08efd924; }
  }
  c->r[5] = 0x9200000u;
  c->r[4] = 0u + 16768u;
  c->r[31] = 0x08efd8dc; c->r[5] = c->r[5] + 16678u; psp_call(c, 0x08f01fd8);
  c->r[18] = c->r[2] & 0xffu;
  c->r[4] = c->r[29] + 47u;
  c->r[31] = 0x08efd8ec; c->r[5] = c->r[29] + 46u; psp_call(c, 0x08f01f98);
  c->r[5] = LBU(c->r[29] + 46u);
  c->r[31] = 0x08efd8f8; c->r[4] = c->r[18] & 0xffu; psp_call(c, 0x08f01f90);
  c->r[7] = 0x9200000u;
  c->r[5] = c->r[16] << 6;
  c->r[4] = 0u + 2176u;
  c->r[6] = 0u + 16768u;
  c->r[31] = 0x08efd910; c->r[7] = c->r[7] + 16540u; psp_call(c, 0x08f01fc0);
  c->r[5] = LBU(c->r[29] + 46u);
  c->r[31] = 0x08efd91c; c->r[4] = LBU(c->r[29] + 47u); psp_call(c, 0x08f01f90);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd944;
  }
L_08efd924:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efd944;
  }
  c->r[7] = 0x9200000u;
  c->r[5] = c->r[16] << 6;
  c->r[4] = 0u + 2176u;
  c->r[6] = 0u + 16768u;
  c->r[31] = 0x08efd944; c->r[7] = c->r[7] + 16540u; psp_call(c, 0x08f01fd0);
L_08efd944:;
  c->r[2] = 0x9200000u;
  c->r[2] = LHU(c->r[2] + 16514u);
  c->r[2] = (int32_t)c->r[2] < 6;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efd998;
  }
  c->r[31] = 0x08efd960;  psp_call(c, 0x08f02090);
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 6);
  c->r[2] = c->r[2] + 16u;
  c->r[5] = c->r[2] << 6;
  c->r[2] = c->r[2] + 4294967213u;
  c->r[3] = 0u + 151u;
  c->r[2] = c->r[3] - c->r[2];
  c->r[7] = c->r[2] << 6;
  c->r[2] = 0x9200000u;
  c->r[8] = 0x9200000u;
  c->r[9] = LHU(c->r[2] + 16538u);
  c->r[4] = 0u + 1920u;
  c->r[6] = 0u + 17280u;
  c->r[31] = 0x08efd998; c->r[8] = c->r[8] + 18864u; psp_call(c, 0x08f01fc8);
L_08efd998:;
  c->r[2] = 0x9200000u;
  c->r[2] = LHU(c->r[2] + 16514u);
  c->r[2] = (int32_t)c->r[2] < 7;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efdb7c;
  }
  c->r[31] = 0x08efd9b4;  psp_call(c, 0x08f02090);
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 6);
  c->r[31] = 0x08efd9c0; c->r[4] = c->r[2] + 4u; libpassword_f_08efded0(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efdb7c;
  }
L_08efd9c8:;
  c->r[2] = 0x9200000u;
  c->r[3] = LHU(c->r[2] + 16514u);
  c->r[2] = 0u + 4u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd9ec;
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd9ec;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efda28;
  }
L_08efd9ec:;
  c->r[2] = 0x9200000u;
  c->r[4] = LHU(c->r[2] + 20914u);
  c->r[3] = 0u + 151u;
  c->r[17] = 0u + 0u;
  { int64_t p = (int64_t)(int32_t)c->r[4] * (int32_t)c->r[3]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[2] = 0x88880000u;
  c->r[2] = c->r[2] | 0x8889u;
  c->r[4] = c->lo;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[4]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = c->r[4] >> 31;
  c->r[2] = c->hi;
  c->r[2] = c->r[2] + c->r[4];
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 4);
  c->r[2] = c->r[2] + c->r[3];
  c->r[16] = c->r[16] - c->r[2];
L_08efda28:;
  c->r[2] = 0x9200000u;
  c->r[9] = LHU(c->r[2] + 16536u);
  c->r[8] = 0x9200000u;
  c->r[5] = c->r[16] << 6;
  c->r[4] = 0u + 1920u;
  c->r[6] = 0u + 17280u;
  c->r[7] = 0u + 9664u;
  c->r[31] = 0x08efda4c; c->r[8] = c->r[8] + 16816u; psp_call(c, 0x08f01fc8);
  c->r[2] = 0x9200000u;
  c->r[2] = LHU(c->r[2] + 16514u);
  c->r[2] = (int32_t)c->r[2] < 2;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efdaa0;
  }
  c->r[31] = 0x08efda68;  psp_call(c, 0x08f02090);
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 6);
  c->r[2] = c->r[2] + 12u;
  c->r[5] = c->r[2] << 6;
  c->r[2] = c->r[2] + 4294967213u;
  c->r[3] = 0u + 151u;
  c->r[2] = c->r[3] - c->r[2];
  c->r[7] = c->r[2] << 6;
  c->r[2] = 0x9200000u;
  c->r[8] = 0x9200000u;
  c->r[9] = LHU(c->r[2] + 16538u);
  c->r[4] = 0u + 1920u;
  c->r[6] = 0u + 17280u;
  c->r[31] = 0x08efdaa0; c->r[8] = c->r[8] + 18864u; psp_call(c, 0x08f01fc8);
L_08efdaa0:;
  c->r[2] = 0x9200000u;
  c->r[2] = LHU(c->r[2] + 16514u);
  c->r[2] = (int32_t)c->r[2] < 3;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efdb7c;
  }
  c->r[31] = 0x08efdabc;  psp_call(c, 0x08f02090);
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 6);
  c->r[31] = 0x08efdac8; c->r[4] = c->r[2] + 4u; libpassword_f_08efded0(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efdb7c;
  }
L_08efdad0:;
  c->r[2] = 0x9200000u;
  c->r[3] = LHU(c->r[2] + 16514u);
  c->r[2] = 0u + 3u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efdaf4;
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efdaf4;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efdb30;
  }
L_08efdaf4:;
  c->r[2] = 0x9200000u;
  c->r[4] = LHU(c->r[2] + 20914u);
  c->r[3] = 0u + 151u;
  c->r[17] = 0u + 0u;
  { int64_t p = (int64_t)(int32_t)c->r[4] * (int32_t)c->r[3]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[2] = 0x88880000u;
  c->r[2] = c->r[2] | 0x8889u;
  c->r[4] = c->lo;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[4]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = c->r[4] >> 31;
  c->r[2] = c->hi;
  c->r[2] = c->r[2] + c->r[4];
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 4);
  c->r[2] = c->r[2] + c->r[3];
  c->r[16] = c->r[16] - c->r[2];
L_08efdb30:;
  c->r[2] = 0x9200000u;
  c->r[9] = LHU(c->r[2] + 16536u);
  c->r[8] = 0x9200000u;
  c->r[5] = c->r[16] << 6;
  c->r[4] = 0u + 1920u;
  c->r[6] = 0u + 17280u;
  c->r[7] = 0u + 9664u;
  c->r[31] = 0x08efdb54; c->r[8] = c->r[8] + 16816u; psp_call(c, 0x08f01fc8);
  c->r[2] = 0x9200000u;
  c->r[2] = LHU(c->r[2] + 16514u);
  c->r[2] = (int32_t)c->r[2] < 2;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efdb7c;
  }
  c->r[31] = 0x08efdb70;  psp_call(c, 0x08f02090);
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 6);
  c->r[31] = 0x08efdb7c; c->r[4] = c->r[2] + 4u; libpassword_f_08efded0(c);
L_08efdb7c:;
  c->r[31] = 0x08efdb84;  psp_call(c, 0x08f02078);
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[18] = c->r[2] + 0u; if (t_) goto L_08efdcbc;
  }
  c->r[4] = 0u + 14u;
  c->r[31] = 0x08efdb98; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08f01f90);
  c->r[2] = 0x9200000u;
  c->r[2] = LBU(c->r[2] + 20916u);
  c->r[2] = c->r[2] << 30;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efdbc8;
  }
  c->r[31] = 0x08efdbb8;  psp_call(c, 0x08f01500);
  c->r[2] = LW(c->r[2] + 0u);
  c->r[2] = (c->r[2] >> 3) & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[18] + 0u; goto L_08efdcc0; }
  }
L_08efdbc8:;
  c->r[31] = 0x08efdbd0;  psp_call(c, 0x08f02088);
  c->r[31] = 0x08efdbd8; c->r[17] = c->r[2] + 0u; psp_call(c, 0x08f01fb8);
  c->r[31] = 0x08efdbe0; c->r[16] = c->r[2] + 0u; psp_call(c, 0x08f02068);
  c->r[31] = 0x08efdbe8; c->r[16] = c->r[16] + c->r[2]; psp_call(c, 0x08f02090);
  c->r[2] = c->r[2] - c->r[16];
  c->r[19] = c->r[2] >> 6;
  c->r[31] = 0x08efdbf8; c->r[20] = c->r[17] >> 6; psp_call(c, 0x08f020b0);
  c->r[3] = c->r[2] & 0xffffu;
  c->r[2] = (c->r[2] >> 16) & 0xffffu;
  c->r[16] = (c->r[2] >> 6) & 0xffffu;
  c->r[2] = c->r[20] + c->r[16];
  c->r[1] = c->r[2] < 301u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = (c->r[3] >> 6) & 0xffffu; if (t_) goto L_08efdc24;
  }
  c->r[31] = 0x08efdc1c; c->r[20] = 0u + 30u; psp_call(c, 0x08f01fb8);
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 6);
  c->r[19] = c->r[19] + c->r[2];
L_08efdc24:;
  c->r[4] = c->r[18] + 0u;
  c->r[31] = 0x08efdc30; c->r[5] = 0u + 9u; psp_call(c, 0x08f017d0);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 4u;
  c->r[31] = 0x08efdc40; c->r[6] = 0u + 0u; psp_call(c, 0x08f018e8);
  c->r[31] = 0x08efdc48; c->r[18] = c->r[2] + 0u; psp_call(c, 0x08f01fa8);
  c->r[4] = c->r[18] + 0u;
  c->r[31] = 0x08efdc54; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08f01898);
  c->r[7] = c->r[16] + 4294967294u;
  c->r[8] = c->r[17] & 0xffffu;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efdc6c; c->r[6] = 0u + 0u; psp_call(c, 0x08f01810);
  c->r[5] = c->r[20] + 1u;
  c->r[6] = c->r[19] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 0u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efdc90; c->r[11] = 0u + 0u; psp_call(c, 0x08f01808);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efdc9c; c->r[5] = 0u + 9u; psp_call(c, 0x08f017c8);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efdcac; c->r[6] = 0u + 1u; psp_call(c, 0x08f018e8);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efdcb8; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f01898);
  c->r[18] = c->r[2] + 0u;
L_08efdcbc:;
  c->r[4] = c->r[18] + 0u;
L_08efdcc0:;
  c->r[31] = 0x08efdcc8; c->r[5] = 0u + 2u; psp_call(c, 0x08f017d0);
  c->r[31] = LW(c->r[29] + 28u);
  c->r[20] = LW(c->r[29] + 24u);
  c->r[19] = LW(c->r[29] + 20u);
  c->r[18] = LW(c->r[29] + 16u);
  c->r[17] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 48u; return;
}

void libpassword_f_08efdce8(CPU *c) {
  TRC(0x08efdce8);
  HOOK(0x08efdce8);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[16] = c->r[4] + 0u;
  c->r[31] = 0x08efdd00; c->r[4] = 0u + 4098u; libpassword_f_08efcffc(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08efdd10; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[16] + 0u; if (t_) goto L_08efdd74;
  }
L_08efdd10:;
  c->r[31] = 0x08efdd18; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08f01570);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08efdd28; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f01898);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efdd38; c->r[6] = 0u + 0u; psp_call(c, 0x08f018e0);
  c->r[6] = 0u + 256u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 128u;
  c->r[7] = 0u + 280u;
  c->r[31] = 0x08efdd50; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f01810);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 25u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 0u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efdd74; c->r[11] = 0u + 0u; psp_call(c, 0x08f01808);
L_08efdd74:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void libpassword_f_08efdd84(CPU *c) {
  TRC(0x08efdd84);
  HOOK(0x08efdd84);
  c->r[29] = c->r[29] + 4294967184u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  c->r[17] = c->r[4] + 0u;
  c->r[4] = 0u + 4112u;
  c->r[31] = 0x08efdda0; SW((c->r[29] + 4u), c->r[16]); libpassword_f_08efcffc(c);
  c->r[16] = c->r[2] + 0u;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[29] + 16u; goto L_08efddb4; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[17] + 0u; if (t_) goto L_08efddf4;
  }
L_08efddb4:;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efddc0; c->r[6] = 0u + 96u; psp_call(c, 0x08f00330);
  c->r[31] = 0x08efddc8;  psp_call(c, 0x08f01500);
  c->r[2] = LW(c->r[2] + 0u);
  c->r[4] = c->r[17] + 0u;
  c->r[31] = 0x08efddd8; SW((c->r[29] + 16u), c->r[2]); psp_call(c, 0x08f01488);
  c->r[17] = c->r[2] + 0u;
  c->r[5] = c->r[16] + 0u;
  c->r[4] = c->r[17] + 0u;
  c->r[31] = 0x08efddec; c->r[6] = c->r[29] + 16u; psp_call(c, 0x08f01478);
  c->r[31] = 0x08efddf4; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f01490);
L_08efddf4:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 112u; return;
}

void libpassword_f_08efde08(CPU *c) {
  TRC(0x08efde08);
  HOOK(0x08efde08);
  c->r[29] = c->r[29] + 4294967168u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  SW((c->r[29] + 16u), c->r[17]);
  SW((c->r[29] + 12u), c->r[16]);
  c->r[19] = c->r[4] + 0u;
  c->r[17] = 0u + 0u;
  c->r[16] = 0u + 0u;
L_08efde2c:;
  c->r[2] = c->r[17] + 4113u;
  c->r[31] = 0x08efde38; c->r[4] = c->r[2] & 0xffffu; libpassword_f_08efcffc(c);
  c->r[18] = c->r[2] + 0u;
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[17] = c->r[17] + 1u; goto L_08efdea4; }
  }
  c->r[4] = c->r[29] + 32u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efde54; c->r[6] = 0u + 96u; psp_call(c, 0x08f00330);
  c->r[31] = 0x08efde5c;  psp_call(c, 0x08f01500);
  c->f[0].u = c->r[16];
  c->f[0].f = (float)c->f[0].i;
  c->r[3] = LW(c->r[2] + 0u);
  c->r[4] = c->r[19] + 0u;
  c->r[2] = 0x10000u;
  SW((c->r[29] + 32u), c->r[3]);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[31] = 0x08efde80; SW((c->r[29] + 52u), c->f[0].u); psp_call(c, 0x08f01488);
  c->r[19] = c->r[2] + 0u;
  c->r[5] = c->r[18] + 0u;
  c->r[4] = c->r[19] + 0u;
  c->r[31] = 0x08efde94; c->r[6] = c->r[29] + 32u; psp_call(c, 0x08f01478);
  c->r[31] = 0x08efde9c; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f01490);
  c->r[19] = c->r[2] + 0u;
  c->r[17] = c->r[17] + 1u;
L_08efdea4:;
  c->r[2] = (int32_t)c->r[17] < 8;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + 35u; if (t_) goto L_08efde2c;
  }
  c->r[2] = c->r[19] + 0u;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 128u; return;
}

void libpassword_f_08efded0(CPU *c) {
  TRC(0x08efded0);
  HOOK(0x08efded0);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[21]);
  SW((c->r[29] + 20u), c->r[20]);
  SW((c->r[29] + 16u), c->r[19]);
  SW((c->r[29] + 12u), c->r[18]);
  SW((c->r[29] + 8u), c->r[17]);
  c->r[18] = c->r[4] + 0u;
  SW((c->r[29] + 4u), c->r[16]);
  c->r[4] = 0u + 4128u;
  c->r[31] = 0x08efdf00; c->r[16] = 0u + 30u; libpassword_f_08efcffc(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efdf0c; c->r[5] = 0u + 5u; psp_call(c, 0x08f01ef8);
  c->r[17] = c->r[2] + 0u;
  c->r[31] = 0x08efdf18; c->r[4] = c->r[17] + 0u; psp_call(c, 0x08f01fb0);
  c->r[19] = c->r[18] << 6;
  c->r[21] = c->r[2] + 0u;
  c->r[7] = c->r[17] + 0u;
  c->r[4] = 0u + 1920u;
  c->r[5] = c->r[19] + 0u;
  c->r[31] = 0x08efdf34; c->r[6] = 0u + 28800u; psp_call(c, 0x08f01fc0);
  c->r[31] = 0x08efdf3c; c->r[4] = 0u + 4128u; libpassword_f_08efcffc(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efdf48; c->r[5] = 0u + 6u; psp_call(c, 0x08f01ef8);
  c->r[17] = c->r[2] + 0u;
  c->r[31] = 0x08efdf54; c->r[4] = c->r[17] + 0u; psp_call(c, 0x08f01fb0);
  c->r[20] = c->r[2] + 0u;
  c->r[2] = c->r[18] + 16u;
  c->r[18] = c->r[2] << 6;
  c->r[7] = c->r[17] + 0u;
  c->r[4] = 0u + 1920u;
  c->r[5] = c->r[18] + 0u;
  c->r[31] = 0x08efdf74; c->r[6] = 0u + 28800u; psp_call(c, 0x08f01fc0);
  c->r[1] = c->r[21] < c->r[20];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[21] >> 6; goto L_08efdf88; }
  }
  c->r[21] = c->r[20] + 0u;
  c->r[2] = c->r[21] >> 6;
L_08efdf88:;
  c->r[2] = c->r[2] + 2u;
  c->r[16] = c->r[16] + c->r[2];
  c->r[31] = 0x08efdf98; c->r[4] = 0u + 4128u; libpassword_f_08efcffc(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efdfa4; c->r[5] = 0u + 7u; psp_call(c, 0x08f01ef8);
  c->r[7] = c->r[2] + 0u;
  c->r[2] = 0u + 480u;
  c->r[2] = c->r[2] - c->r[16];
  c->r[17] = c->r[2] << 6;
  c->r[16] = c->r[16] << 6;
  c->r[5] = c->r[19] + 0u;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08efdfc8; c->r[6] = c->r[17] + 0u; psp_call(c, 0x08f01fc0);
  c->r[31] = 0x08efdfd0; c->r[4] = 0u + 4128u; libpassword_f_08efcffc(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efdfdc; c->r[5] = 0u + 8u; psp_call(c, 0x08f01ef8);
  c->r[4] = c->r[16] + 0u;
  c->r[5] = c->r[18] + 0u;
  c->r[6] = c->r[17] + 0u;
  c->r[31] = 0x08efdff0; c->r[7] = c->r[2] + 0u; psp_call(c, 0x08f01fc0);
  c->r[31] = LW(c->r[29] + 28u);
  c->r[21] = LW(c->r[29] + 24u);
  c->r[20] = LW(c->r[29] + 20u);
  c->r[19] = LW(c->r[29] + 16u);
  c->r[18] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 32u; return;
}

void libpassword_f_08efe014(CPU *c) {
  TRC(0x08efe014);
  HOOK(0x08efe014);
  c->r[29] = c->r[29] + 4294967232u;
  SW((c->r[29] + 44u), c->r[31]);
  SW((c->r[29] + 40u), c->r[21]);
  SW((c->r[29] + 36u), c->r[20]);
  SW((c->r[29] + 32u), c->r[19]);
  SW((c->r[29] + 28u), c->r[18]);
  SW((c->r[29] + 24u), c->r[17]);
  SW((c->r[29] + 20u), c->r[16]);
  SW((c->r[29] + 16u), c->f[21].u);
  SW((c->r[29] + 12u), c->f[20].u);
  c->r[20] = c->r[5] + 0u;
  c->r[19] = c->r[6] + 0u;
  c->r[18] = c->r[8] + 0u;
  c->r[16] = c->r[9] + 0u;
  SW((c->r[29] + 60u), c->r[4]);
  c->r[31] = 0x08efe058; c->r[5] = 0u + 2u; psp_call(c, 0x08f017d0);
  SW((c->r[29] + 60u), c->r[2]);
  c->r[31] = 0x08efe064; c->r[4] = 0u + 0u; psp_call(c, 0x08f02060);
  c->r[31] = 0x08efe06c; c->r[4] = LW(c->r[29] + 60u); psp_call(c, 0x08f01938);
  SW((c->r[29] + 60u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0x160000u;
  c->r[6] = 0u + 4294967295u;
  c->r[7] = 0u + 128u;
  c->r[8] = 0u + 256u;
  c->r[31] = 0x08efe08c; c->r[9] = 0u + 3u; psp_call(c, 0x08f01510);
  c->r[3] = 0x9200000u;
  c->r[7] = LHU(c->r[3] + 20912u);
  SW((c->r[29] + 60u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe0a8; c->r[6] = 0u + 0u; psp_call(c, 0x08f024d0);
  SW((c->r[29] + 60u), c->r[2]);
  c->r[31] = 0x08efe0b4; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f01518);
  SW((c->r[29] + 60u), c->r[2]);
  c->r[31] = 0x08efe0c0; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f01938);
  SW((c->r[29] + 60u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe0d4; c->r[6] = 0u + 0u; psp_call(c, 0x08f018e8);
  SW((c->r[29] + 60u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 3u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[31] = 0x08efe0f0; c->r[8] = 0u + 0u; psp_call(c, 0x08f018d8);
  c->r[31] = 0x08efe0f8; SW((c->r[29] + 60u), c->r[2]); psp_call(c, 0x08f00590);
  c->r[4] = LW(c->r[29] + 60u);
  c->r[6] = 0u + 128u;
  c->r[1] = 0x160000u;
  c->r[5] = 0u + 0u;
  c->r[7] = 0u + 256u;
  c->r[8] = c->r[6] + 0u;
  c->r[31] = 0x08efe118; c->r[9] = c->r[2] + c->r[1]; psp_call(c, 0x08f018d0);
  c->r[21] = c->r[18] & 0xffffu;
  c->r[3] = (int32_t)c->r[21] < 120;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    SW((c->r[29] + 60u), c->r[2]); if (t_) goto L_08efe1a8;
  }
  c->r[3] = c->r[16] & 0xffu;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[4] = c->r[2] + 0u; goto L_08efe154; }
  }
  c->r[4] = c->r[3] << 24;
  c->r[3] = 0xff0000u;
  c->r[3] = c->r[3] | 0xffffu;
  c->r[5] = c->r[4] | c->r[3];
  c->r[31] = 0x08efe14c; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f01898);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[5] = 0u + 108u; if (t_) goto L_08efe160;
  }
L_08efe154:;
  c->r[31] = 0x08efe15c; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f01898);
  c->r[5] = 0u + 108u;
L_08efe160:;
  c->r[6] = 0u + 154u;
  SW((c->r[29] + 60u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efe178; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f01810);
  c->r[5] = c->r[20] + 0u;
  c->r[6] = c->r[19] + 0u;
  SW((c->r[29] + 60u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 0u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efe1a0; c->r[11] = 0u + 0u; psp_call(c, 0x08f01808);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[29] + 60u), c->r[2]); if (t_) goto L_08efe330;
  }
L_08efe1a8:;
  c->r[4] = c->r[29] + 60u;
  c->r[31] = 0x08efe1b4; c->r[5] = 0u + 12288u; psp_call(c, 0x08f017c0);
  c->r[17] = c->r[2] + 0u;
  c->r[2] = 0x3dcc0000u;
  c->r[2] = c->r[2] | 0xcccdu;
  c->r[16] = c->r[17] + 0u;
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = (int32_t)a < 0;
    c->f[1].u = c->r[2]; if (t_) goto L_08efe1d8;
  }
  c->f[0].u = c->r[18];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[0].f = (float)c->f[0].i; if (t_) goto L_08efe1f0;
  }
L_08efe1d8:;
  c->r[3] = c->r[18] >> 1;
  c->r[2] = c->r[18] & 0x1u;
  c->r[3] = c->r[3] | c->r[2];
  c->f[0].u = c->r[3];
  c->f[0].f = (float)c->f[0].i;
  c->f[0].f = c->f[0].f + c->f[0].f;
L_08efe1f0:;
  c->r[2] = c->r[21] << 8;
  c->r[8] = c->r[2] - c->r[21];
  c->r[2] = 0u + 120u;
  c->r[3] = c->r[2] - c->r[21];
  c->r[2] = 0x88880000u;
  c->r[7] = c->r[2] | 0x8889u;
  c->r[2] = 0xff0000u;
  c->r[5] = c->r[2] | 0xffffu;
  c->r[2] = c->r[3] << 1;
  c->r[2] = c->r[2] + c->r[3];
  c->r[4] = c->r[2] << 3;
  { int64_t p = (int64_t)(int32_t)c->r[7] * (int32_t)c->r[8]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[6] = c->r[8] >> 31;
  c->f[20].f = c->f[1].f * c->f[0].f;
  c->r[3] = c->r[4] >> 31;
  c->r[2] = c->hi;
  c->r[2] = c->r[2] + c->r[8];
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 6);
  c->r[2] = c->r[2] + c->r[6];
  c->r[2] = c->r[2] & 0xffu;
  c->r[2] = c->r[2] << 24;
  c->r[18] = c->r[2] | c->r[5];
  { int64_t p = (int64_t)(int32_t)c->r[7] * (int32_t)c->r[4]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 12288u;
  c->r[2] = c->hi;
  c->r[2] = c->r[2] + c->r[4];
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 6);
  c->r[2] = c->r[2] + c->r[3];
  c->f[0].u = c->r[2];
  c->f[21].f = (float)c->f[0].i;
  c->r[31] = 0x08efe274; c->r[4] = c->r[17] + 0u; psp_call(c, 0x08f00330);
  c->r[21] = 0u + 0u;
L_08efe278:;
  c->f[0].u = c->r[21];
  c->f[0].f = (float)c->f[0].i;
  c->r[2] = 0x3d4c0000u;
  c->r[2] = c->r[2] | 0xcccdu;
  c->f[1].u = c->r[2];
  c->f[0].f = c->f[1].f * c->f[0].f;
  c->r[31] = 0x08efe298; c->f[12].f = c->f[20].f + c->f[0].f; psp_call(c, 0x08f01080);
  c->f[2].f = c->f[21].f * c->f[0].f;
  c->r[2] = 0x3f000000u;
  c->r[3] = 0x42d80000u;
  SW((c->r[16] + 0u), 0u);
  SW((c->r[16] + 24u), c->r[3]);
  c->f[0].u = c->r[21];
  c->f[0].f = (float)c->f[0].i;
  c->f[1].u = c->r[2];
  c->f[1].f = c->f[1].f + c->f[0].f;
  SW((c->r[16] + 4u), c->f[1].u);
  SW((c->r[16] + 28u), c->f[1].u);
  c->f[1].u = c->r[20];
  c->f[1].f = (float)c->f[1].i;
  SW((c->r[16] + 8u), c->r[18]);
  SW((c->r[16] + 32u), c->r[18]);
  c->f[3].u = c->r[3];
  c->f[2].f = c->f[1].f + c->f[2].f;
  c->r[3] = c->r[19] + c->r[21];
  c->r[21] = c->r[21] + 1u;
  c->r[2] = (int32_t)c->r[21] < 154;
  c->f[0].u = c->r[3];
  c->f[0].f = (float)c->f[0].i;
  SW((c->r[16] + 12u), c->f[2].u);
  c->f[1].f = c->f[3].f + c->f[2].f;
  SW((c->r[16] + 36u), c->f[1].u);
  SW((c->r[16] + 16u), c->f[0].u);
  SW((c->r[16] + 40u), c->f[0].u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + 48u; if (t_) goto L_08efe278;
  }
  c->r[4] = LW(c->r[29] + 60u);
  c->r[2] = 0x800000u;
  c->r[9] = c->r[17] + 0u;
  c->r[5] = 0u + 1u;
  c->r[6] = c->r[2] | 0x19fu;
  c->r[7] = 0u + 308u;
  c->r[31] = 0x08efe32c; c->r[8] = 0u + 0u; psp_call(c, 0x08f017d8);
  SW((c->r[29] + 60u), c->r[2]);
L_08efe330:;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe340; c->r[6] = 0u + 1u; psp_call(c, 0x08f018e8);
  SW((c->r[29] + 60u), c->r[2]);
  c->r[31] = 0x08efe34c; c->r[4] = 0u + 128u; psp_call(c, 0x08f02060);
  c->r[2] = LW(c->r[29] + 60u);
  c->r[31] = LW(c->r[29] + 44u);
  c->r[21] = LW(c->r[29] + 40u);
  c->r[20] = LW(c->r[29] + 36u);
  c->r[19] = LW(c->r[29] + 32u);
  c->r[18] = LW(c->r[29] + 28u);
  c->r[17] = LW(c->r[29] + 24u);
  c->r[16] = LW(c->r[29] + 20u);
  c->f[21].u = LW(c->r[29] + 16u);
  c->f[20].u = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 64u; return;
}

void libpassword_f_08efe37c(CPU *c) {
  TRC(0x08efe37c);
  HOOK(0x08efe37c);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = 0x9200000u;
  c->r[2] = LBU(c->r[2] + 16518u);
  c->r[5] = 0u + 4294967280u;
  c->r[3] = 0u & 0xfu;
  c->r[2] = c->r[2] & c->r[5];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x9200000u;
  SB((c->r[2] + 16518u), c->r[3]);
  c->r[2] = 0x9200000u;
  c->r[3] = LBU(c->r[2] + 16516u);
  c->r[4] = 0u + 3u;
  c->r[3] = c->r[3] & c->r[5];
  c->r[3] = c->r[3] | c->r[4];
  c->r[2] = 0x9200000u;
  SB((c->r[2] + 16516u), c->r[3]);
  c->r[31] = 0x08efe3c8; c->r[4] = 0u + 0u; libpassword_f_08f0017c(c);
  c->r[31] = 0x08efe3d0;  libpassword_f_08efe3dc(c);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 16u; return;
}

void libpassword_f_08efe3dc(CPU *c) {
  TRC(0x08efe3dc);
  HOOK(0x08efe3dc);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  SW((c->r[29] + 4u), c->r[16]);
  c->r[16] = 0x9200000u;
  c->r[17] = 0u + 0u;
  c->r[16] = c->r[16] + 16512u;
L_08efe3f8:;
  c->r[2] = 0x9200000u;
  c->r[2] = LBU(c->r[2] + 16518u);
  c->r[4] = c->r[2] & 0xfu;
  c->r[1] = (int32_t)c->r[17] < (int32_t)c->r[4];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe424;
  }
  c->r[5] = LBU(c->r[16] + 7u);
  c->r[31] = 0x08efe41c; c->r[4] = c->r[17] & 0xffffu; libpassword_f_08f00054(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = c->r[17] + 1u; if (t_) goto L_08efe448;
  }
L_08efe424:;
  { uint32_t a = c->r[17], b = c->r[4]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[17] & 0xffffu; goto L_08efe43c; }
  }
  c->r[31] = 0x08efe434; c->r[5] = 0u + 12u; libpassword_f_08f00054(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe444;
  }
L_08efe43c:;
  c->r[31] = 0x08efe444; c->r[5] = 0u + 10u; libpassword_f_08f00054(c);
L_08efe444:;
  c->r[17] = c->r[17] + 1u;
L_08efe448:;
  c->r[3] = (int32_t)c->r[17] < 8;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + 1u; if (t_) goto L_08efe3f8;
  }
  c->r[31] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 16u; return;
}

void libpassword_f_08efe468(CPU *c) {
  TRC(0x08efe468);
  HOOK(0x08efe468);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[3] = 0x9200000u;
  c->r[4] = LHU(c->r[3] + 16514u);
  c->r[3] = 0u + 1u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe534;
  }
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 4128u; goto L_08efe494; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08efe784;
  }
L_08efe494:;
  c->r[31] = 0x08efe49c;  libpassword_f_08efcffc(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe4a8; c->r[5] = 0u + 1u; psp_call(c, 0x08f01ef8);
  c->r[4] = 0x9200000u;
  c->r[5] = c->r[2] + 0u;
  c->r[31] = 0x08efe4b8; c->r[4] = c->r[4] + 16816u; psp_call(c, 0x08f01ea8);
  c->r[4] = 0x9200000u;
  c->r[31] = 0x08efe4c4; c->r[4] = c->r[4] + 16816u; psp_call(c, 0x08f020a8);
  c->r[3] = 0x9200000u;
  SH((c->r[3] + 16532u), c->r[2]);
  c->r[3] = 0x9200000u;
  SH((c->r[3] + 16536u), 0u);
  c->r[3] = 0x9200000u;
  c->r[5] = LBU(c->r[3] + 20916u);
  c->r[4] = 0u + 2u;
  c->r[6] = 0u + 1u;
  c->r[3] = 0u + 4294967293u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x9200000u;
  SB((c->r[3] + 20916u), c->r[4]);
  c->r[3] = 0x9200000u;
  SH((c->r[3] + 20914u), 0u);
  c->r[3] = 0x9200000u;
  SH((c->r[3] + 16514u), c->r[6]);
  c->r[3] = 0x8900000u;
  c->r[5] = LW(c->r[3] + 14728u);
  c->r[6] = 0u + 3u;
  c->r[4] = c->r[5] << 1;
  c->r[3] = 0x88f0000u;
  c->r[4] = c->r[4] + c->r[5];
  c->r[3] = c->r[3] + 4294953060u;
  c->r[4] = c->r[4] << 2;
  c->r[3] = c->r[3] + c->r[4];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[3] + 0u), c->r[6]); if (t_) goto L_08efe780;
  }
L_08efe534:;
  c->r[31] = 0x08efe53c;  psp_call(c, 0x08f01758);
  c->r[3] = LW(c->r[2] + 4u);
  c->r[3] = c->r[3] & 0x6000u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0x9200000u; goto L_08efe610; }
  }
  c->r[2] = 0x9200000u;
  c->r[3] = LHU(c->r[2] + 16532u);
  c->r[2] = 0x9200000u;
  c->r[31] = 0x08efe560; SH((c->r[2] + 16536u), c->r[3]); libpassword_f_08efe3dc(c);
  c->r[2] = 0x9200000u;
  c->r[4] = LBU(c->r[2] + 16516u);
  c->r[3] = 0u & 0xfu;
  c->r[2] = 0u + 4294967280u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x9200000u;
  SB((c->r[2] + 16516u), c->r[3]);
  c->r[2] = 0x9200000u;
  c->r[3] = LBU(c->r[2] + 16516u);
  c->r[2] = 0x9200000u;
  c->r[2] = LBU(c->r[2] + 16517u);
  c->r[3] = c->r[3] << 24;
  c->r[4] = c->r[3] >> 28;
  c->r[31] = 0x08efe5a0; c->r[5] = c->r[2] & 0xfu; libpassword_f_08f00118(c);
  c->r[4] = c->r[2] & 0xffu;
  c->r[31] = 0x08efe5ac; c->r[5] = 0u + 0u; libpassword_f_08effec8(c);
  c->r[3] = 0u + 2u;
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16512u), c->r[3]);
  c->r[31] = 0x08efe5c0; c->r[4] = 0u + 25214u; psp_call(c, 0x08f02700);
  c->r[3] = 0x9200000u;
  SH((c->r[3] + 20914u), 0u);
  c->r[3] = 0x9200000u;
  c->r[5] = LBU(c->r[3] + 20916u);
  c->r[4] = 0u + 1u;
  c->r[3] = 0u + 4294967294u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x9200000u;
  SB((c->r[3] + 20916u), c->r[4]);
  c->r[3] = 0x9200000u;
  c->r[5] = LBU(c->r[3] + 20916u);
  c->r[3] = 0u & 0x1u;
  c->r[4] = c->r[3] << 1;
  c->r[3] = 0u + 4294967293u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x9200000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[3] + 20916u), c->r[4]); if (t_) goto L_08efe780;
  }
L_08efe610:;
  c->r[3] = LBU(c->r[3] + 20916u);
  c->r[3] = c->r[3] & 0x1u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efe67c;
  }
  c->r[2] = 0x8900000u;
  c->r[5] = LW(c->r[2] + 14728u);
  c->r[4] = 0x88f0000u;
  c->r[4] = c->r[4] + 4294953060u;
  c->r[2] = 0x41c60000u;
  c->r[3] = c->r[2] | 0x4e6du;
  c->r[2] = c->r[5] << 1;
  c->r[2] = c->r[2] + c->r[5];
  c->r[2] = c->r[2] << 2;
  c->r[6] = c->r[4] + c->r[2];
  c->r[4] = LW(c->r[6] + 0u);
  c->r[2] = 0u + 12u;
  c->r[5] = 0u + 2u;
  { int64_t p = (int64_t)(int32_t)c->r[4] * (int32_t)c->r[3]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = c->lo;
  SW((c->r[6] + 0u), c->r[3]);
  c->r[3] = c->r[3] + 12345u;
  SW((c->r[6] + 0u), c->r[3]);
  c->r[3] = (c->r[3] >> 16) & 0x7fffu;
  div_(c, (int32_t)c->r[3], (int32_t)c->r[2]);
  c->r[2] = c->hi;
  c->r[31] = 0x08efe67c; c->r[4] = c->r[2] & 0xffffu; libpassword_f_08effec8(c);
L_08efe67c:;
  c->r[3] = 0x9200000u;
  c->r[4] = LHU(c->r[3] + 20914u);
  c->r[3] = 0x9200000u;
  c->r[4] = c->r[4] + 1u;
  SH((c->r[3] + 20914u), c->r[4]);
  c->r[3] = c->r[4] & 0xffffu;
  c->r[3] = (int32_t)c->r[3] < 2;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efe780;
  }
  c->r[3] = 0x9200000u;
  c->r[5] = LHU(c->r[3] + 16536u);
  c->r[4] = 0x9200000u;
  c->r[3] = 0x9200000u;
  c->r[5] = c->r[5] + 1u;
  SH((c->r[4] + 16536u), c->r[5]);
  c->r[3] = LHU(c->r[3] + 16532u);
  c->r[4] = c->r[5] & 0xffffu;
  c->r[3] = (int32_t)c->r[4] < (int32_t)c->r[3];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efe778;
  }
  c->r[31] = 0x08efe6d4;  libpassword_f_08efe3dc(c);
  c->r[2] = 0x9200000u;
  c->r[4] = LBU(c->r[2] + 16516u);
  c->r[3] = 0u & 0xfu;
  c->r[2] = 0u + 4294967280u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x9200000u;
  SB((c->r[2] + 16516u), c->r[3]);
  c->r[2] = 0x9200000u;
  c->r[3] = LBU(c->r[2] + 16516u);
  c->r[2] = 0x9200000u;
  c->r[2] = LBU(c->r[2] + 16517u);
  c->r[3] = c->r[3] << 24;
  c->r[4] = c->r[3] >> 28;
  c->r[31] = 0x08efe714; c->r[5] = c->r[2] & 0xfu; libpassword_f_08f00118(c);
  c->r[4] = c->r[2] & 0xffu;
  c->r[31] = 0x08efe720; c->r[5] = 0u + 0u; libpassword_f_08effec8(c);
  c->r[3] = 0u + 2u;
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16512u), c->r[3]);
  c->r[31] = 0x08efe734; c->r[4] = 0u + 25214u; psp_call(c, 0x08f02700);
  c->r[3] = 0x9200000u;
  c->r[5] = LBU(c->r[3] + 20916u);
  c->r[4] = 0u + 1u;
  c->r[3] = 0u + 4294967294u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x9200000u;
  SB((c->r[3] + 20916u), c->r[4]);
  c->r[3] = 0x9200000u;
  c->r[5] = LBU(c->r[3] + 20916u);
  c->r[3] = 0u & 0x1u;
  c->r[4] = c->r[3] << 1;
  c->r[3] = 0u + 4294967293u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x9200000u;
  SB((c->r[3] + 20916u), c->r[4]);
L_08efe778:;
  c->r[3] = 0x9200000u;
  SH((c->r[3] + 20914u), 0u);
L_08efe780:;
  c->r[31] = LW(c->r[29] + 12u);
L_08efe784:;
  c->r[29] = c->r[29] + 16u; return;
}

void libpassword_f_08efe78c(CPU *c) {
  TRC(0x08efe78c);
  HOOK(0x08efe78c);
  c->r[29] = c->r[29] + 4294967248u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  SW((c->r[29] + 16u), c->r[17]);
  c->r[31] = 0x08efe7a8; SW((c->r[29] + 12u), c->r[16]); psp_call(c, 0x08f01758);
  c->r[19] = 0x9200000u;
  c->r[19] = c->r[19] + 16516u;
  c->r[18] = c->r[2] + 0u;
  c->r[3] = LBU(c->r[19] + 0u);
  c->r[2] = LBU(c->r[19] + 1u);
  c->r[3] = c->r[3] << 24;
  c->r[4] = c->r[3] >> 28;
  c->r[31] = 0x08efe7cc; c->r[5] = c->r[2] & 0xfu; libpassword_f_08f00118(c);
  c->r[17] = c->r[2] & 0xffu;
  c->r[4] = c->r[29] + 44u;
  c->r[5] = c->r[19] + 0u;
  c->r[31] = 0x08efe7e0; c->r[6] = 0u + 2u; psp_call(c, 0x08f00340);
  c->r[3] = LBU(c->r[19] + 0u);
  c->r[2] = 0u + 1u;
  c->r[3] = c->r[3] & 0xfu;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[16] = LW(c->r[18] + 4u); goto L_08efe82c; }
  }
  c->r[31] = 0x08efe7fc;  libpassword_f_08efffe0(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe828;
  }
  c->r[4] = LBU(c->r[19] + 0u);
  c->r[2] = 0u + 4294967280u;
  c->r[3] = 0u & 0xfu;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  SB((c->r[19] + 0u), c->r[2]);
  c->r[4] = c->r[17] & 0xffu;
  c->r[31] = 0x08efe828; c->r[5] = 0u + 0u; libpassword_f_08effec8(c);
L_08efe828:;
  c->r[16] = LW(c->r[18] + 4u);
L_08efe82c:;
  c->r[31] = 0x08efe834; c->r[4] = 0u + 0u; psp_call(c, 0x08f01e38);
  c->r[3] = c->r[2] & 0xffffu;
  c->r[3] = c->r[16] & c->r[3];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 1u; goto L_08efea84; }
  }
  c->r[4] = c->r[17] & 0xffu;
  c->r[5] = 0u + 10u;
  { uint32_t a = c->r[4], b = c->r[5]; (void)a; (void)b; int t_ = a == b;
    c->r[16] = 0u + 1u; if (t_) goto L_08efe928;
  }
  c->r[3] = 0u + 11u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0x9200000u; goto L_08efe8bc; }
  }
  c->r[2] = 0u + 12u;
  { uint32_t a = c->r[4], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[18] = 0u + 0u; goto L_08efe874; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0x9200000u; if (t_) goto L_08efe994;
  }
L_08efe874:;
  c->r[4] = c->r[18] & 0xffffu;
L_08efe878:;
  c->r[31] = 0x08efe880; c->r[5] = 0u + 12u; libpassword_f_08f00054(c);
  c->r[18] = c->r[18] + 1u;
  c->r[2] = (int32_t)c->r[18] < 8;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[18] & 0xffffu; goto L_08efe878; }
  }
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16514u), 0u);
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 20914u), 0u);
  c->r[3] = 0u + 3u;
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16512u), c->r[3]);
  c->r[31] = 0x08efe8b4; c->r[4] = 0u + 25218u; psp_call(c, 0x08f026e8);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efea50;
  }
L_08efe8bc:;
  c->r[3] = LBU(c->r[3] + 16518u);
  c->r[4] = c->r[3] & 0xfu;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efe8d4;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = 0u + 0u; if (t_) goto L_08efea50;
  }
L_08efe8d4:;
  c->r[31] = 0x08efe8dc;  libpassword_f_08f00054(c);
  c->r[2] = 0x9200000u;
  c->r[4] = LBU(c->r[2] + 16518u);
  c->r[3] = 0u + 4294967280u;
  c->r[5] = 0u + 12u;
  c->r[3] = c->r[4] & c->r[3];
  c->r[4] = c->r[4] & 0xfu;
  c->r[4] = c->r[4] + 255u;
  c->r[4] = c->r[4] & 0xfu;
  c->r[2] = 0x9200000u;
  c->r[3] = c->r[3] | c->r[4];
  SB((c->r[2] + 16518u), c->r[3]);
  c->r[2] = 0x9200000u;
  c->r[2] = LBU(c->r[2] + 16518u);
  c->r[31] = 0x08efe918; c->r[4] = c->r[2] & 0xfu; libpassword_f_08f00054(c);
  c->r[31] = 0x08efe920; c->r[4] = 0u + 25217u; psp_call(c, 0x08f026e8);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efea50;
  }
L_08efe928:;
  c->r[3] = 0x9200000u;
  c->r[4] = LBU(c->r[3] + 16518u);
  c->r[3] = c->r[4] & 0xfu;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0u + 4294967280u; goto L_08efe944; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = 0u + 0u; if (t_) goto L_08efea50;
  }
L_08efe944:;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = 0u & 0xfu;
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x9200000u;
  SB((c->r[2] + 16518u), c->r[3]);
  c->r[4] = 0u + 0u;
  c->r[31] = 0x08efe964; c->r[5] = 0u + 12u; libpassword_f_08f00054(c);
  c->r[18] = c->r[16] + 0u;
  c->r[4] = c->r[18] & 0xffffu;
L_08efe96c:;
  c->r[31] = 0x08efe974; c->r[5] = 0u + 10u; libpassword_f_08f00054(c);
  c->r[18] = c->r[18] + 1u;
  c->r[2] = (int32_t)c->r[18] < 8;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[18] & 0xffffu; goto L_08efe96c; }
  }
  c->r[31] = 0x08efe98c; c->r[4] = 0u + 25216u; psp_call(c, 0x08f026e8);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efea50;
  }
L_08efe994:;
  c->r[2] = LBU(c->r[2] + 16518u);
  c->r[5] = c->r[4] + 0u;
  c->r[31] = 0x08efe9a4; c->r[4] = c->r[2] & 0xfu; libpassword_f_08f00054(c);
  c->r[2] = 0x9200000u;
  c->r[4] = LBU(c->r[2] + 16518u);
  c->r[3] = 0u + 4294967280u;
  c->r[3] = c->r[4] & c->r[3];
  c->r[5] = c->r[4] & 0xfu;
  c->r[4] = c->r[5] + 1u;
  c->r[4] = c->r[4] & 0xfu;
  c->r[2] = 0x9200000u;
  c->r[3] = c->r[3] | c->r[4];
  SB((c->r[2] + 16518u), c->r[3]);
  c->r[2] = 0x9200000u;
  c->r[2] = c->r[2] + 16519u;
  c->r[2] = c->r[2] + c->r[5];
  SB((c->r[2] + 0u), c->r[17]);
  c->r[2] = 0x9200000u;
  c->r[2] = LBU(c->r[2] + 16518u);
  c->r[5] = 0u + 12u;
  c->r[31] = 0x08efe9f0; c->r[4] = c->r[2] & 0xfu; libpassword_f_08f00054(c);
  c->r[31] = 0x08efe9f8; c->r[4] = 0u + 25215u; psp_call(c, 0x08f026e8);
  c->r[3] = 0x9200000u;
  c->r[3] = LBU(c->r[3] + 16518u);
  c->r[3] = c->r[3] & 0xfu;
  c->r[3] = (int32_t)c->r[3] < 8;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efea50;
  }
  c->r[5] = LBU(c->r[19] + 1u);
  c->r[3] = 0u + 4294967280u;
  c->r[4] = 0u & 0xfu;
  c->r[3] = c->r[5] & c->r[3];
  c->r[3] = c->r[3] | c->r[4];
  c->r[4] = LBU(c->r[19] + 0u);
  SB((c->r[19] + 1u), c->r[3]);
  c->r[3] = 0u + 4294967055u;
  c->r[3] = c->r[4] & c->r[3];
  c->r[4] = c->r[4] << 24;
  c->r[4] = c->r[4] >> 28;
  c->r[4] = c->r[4] & 0xfeu;
  c->r[4] = c->r[4] & 0xfu;
  c->r[4] = c->r[4] << 4;
  c->r[3] = c->r[3] | c->r[4];
  SB((c->r[19] + 0u), c->r[3]);
L_08efea50:;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = LBU(c->r[19] + 0u); goto L_08efedc8; }
  }
  c->r[6] = LBU(c->r[19] + 0u);
  c->r[2] = 0u + 4294967280u;
  c->r[3] = 0u + 1u;
  c->r[2] = c->r[6] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  c->r[4] = c->r[17] & 0xffu;
  c->r[5] = 0u + 1u;
  c->r[31] = 0x08efea7c; SB((c->r[19] + 0u), c->r[2]); libpassword_f_08effec8(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 28u); if (t_) goto L_08efee3c;
  }
L_08efea84:;
  c->r[31] = 0x08efea8c;  psp_call(c, 0x08f01e38);
  c->r[3] = c->r[2] & 0xffffu;
  c->r[3] = c->r[16] & c->r[3];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[16] & 0x8000u; goto L_08efeacc; }
  }
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16514u), 0u);
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 20914u), 0u);
  c->r[3] = 0u + 6u;
  c->r[2] = 0x9200000u;
  c->r[4] = c->r[17] & 0xffu;
  SH((c->r[2] + 16512u), c->r[3]);
  c->r[31] = 0x08efeac4; c->r[5] = 0u + 3u; libpassword_f_08effec8(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efedc4;
  }
L_08efeacc:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = LW(c->r[18] + 12u); goto L_08efeb94; }
  }
  c->r[3] = 0x9200000u;
  c->r[3] = LBU(c->r[3] + 16518u);
  c->r[3] = c->r[3] & 0xfu;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08efedc4;
  }
  c->r[4] = LBU(c->r[19] + 0u);
  c->r[2] = 0u + 4294967280u;
  c->r[3] = 0u + 1u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  c->r[5] = 0u + 1u;
  SB((c->r[19] + 0u), c->r[2]);
  c->r[31] = 0x08efeb0c; c->r[4] = 0u + 11u; libpassword_f_08effec8(c);
  c->r[2] = 0x9200000u;
  c->r[2] = LBU(c->r[2] + 16518u);
  c->r[2] = c->r[2] & 0xfu;
  c->r[2] = (int32_t)c->r[2] < 8;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efeb3c;
  }
  c->r[3] = c->r[17] & 0xffu;
  c->r[2] = 0u + 12u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efeb3c;
  }
  c->r[31] = 0x08efeb3c; c->r[4] = 0u + 0u; libpassword_f_08f0017c(c);
L_08efeb3c:;
  c->r[2] = 0x9200000u;
  c->r[2] = LBU(c->r[2] + 16518u);
  c->r[5] = 0u + 10u;
  c->r[31] = 0x08efeb50; c->r[4] = c->r[2] & 0xfu; libpassword_f_08f00054(c);
  c->r[2] = 0x9200000u;
  c->r[4] = LBU(c->r[2] + 16518u);
  c->r[3] = 0u + 4294967280u;
  c->r[5] = 0u + 12u;
  c->r[3] = c->r[4] & c->r[3];
  c->r[4] = c->r[4] & 0xfu;
  c->r[4] = c->r[4] + 255u;
  c->r[4] = c->r[4] & 0xfu;
  c->r[2] = 0x9200000u;
  c->r[3] = c->r[3] | c->r[4];
  SB((c->r[2] + 16518u), c->r[3]);
  c->r[2] = 0x9200000u;
  c->r[2] = LBU(c->r[2] + 16518u);
  c->r[31] = 0x08efeb8c; c->r[4] = c->r[2] & 0xfu; libpassword_f_08f00054(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efee38;
  }
L_08efeb94:;
  c->r[3] = c->r[4] & 0x10u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[4] & 0x40u; goto L_08efec1c; }
  }
  c->r[3] = 0x9200000u;
  c->r[3] = LBU(c->r[3] + 16518u);
  c->r[3] = c->r[3] & 0xfu;
  c->r[3] = (int32_t)c->r[3] < 8;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[5] = LBU(c->r[19] + 1u); goto L_08efebdc; }
  }
  c->r[4] = LBU(c->r[19] + 1u);
  c->r[3] = 0u + 4294967280u;
  c->r[3] = c->r[4] & c->r[3];
  c->r[4] = c->r[4] & 0xfu;
  c->r[4] = c->r[4] + 1u;
  c->r[4] = c->r[4] & 0x1u;
  c->r[3] = c->r[3] | c->r[4];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[19] + 1u), c->r[3]); if (t_) goto L_08efedc4;
  }
L_08efebdc:;
  c->r[3] = 0u + 4u;
  c->r[4] = c->r[5] & 0xfu;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = c->r[4] + 1u; goto L_08efec04; }
  }
  c->r[3] = 0u + 4294967280u;
  c->r[4] = 0u + 1u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[3] = c->r[3] | c->r[4];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[19] + 1u), c->r[3]); if (t_) goto L_08efedc4;
  }
L_08efec04:;
  c->r[4] = c->r[3] & 0xfu;
  c->r[3] = 0u + 4294967280u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[3] = c->r[3] | c->r[4];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[19] + 1u), c->r[3]); if (t_) goto L_08efedc4;
  }
L_08efec1c:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[4] & 0x80u; goto L_08efeca0; }
  }
  c->r[3] = 0x9200000u;
  c->r[3] = LBU(c->r[3] + 16518u);
  c->r[3] = c->r[3] & 0xfu;
  c->r[3] = (int32_t)c->r[3] < 8;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[5] = LBU(c->r[19] + 1u); goto L_08efec60; }
  }
  c->r[4] = LBU(c->r[19] + 1u);
  c->r[3] = 0u + 4294967280u;
  c->r[3] = c->r[4] & c->r[3];
  c->r[4] = c->r[4] & 0xfu;
  c->r[4] = c->r[4] + 1u;
  c->r[4] = c->r[4] & 0x1u;
  c->r[3] = c->r[3] | c->r[4];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[19] + 1u), c->r[3]); if (t_) goto L_08efedc4;
  }
L_08efec60:;
  c->r[3] = 0u + 1u;
  c->r[4] = c->r[5] & 0xfu;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = c->r[4] + 255u; goto L_08efec88; }
  }
  c->r[3] = 0u + 4294967280u;
  c->r[4] = 0u + 4u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[3] = c->r[3] | c->r[4];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[19] + 1u), c->r[3]); if (t_) goto L_08efedc4;
  }
L_08efec88:;
  c->r[4] = c->r[3] & 0xfu;
  c->r[3] = 0u + 4294967280u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[3] = c->r[3] | c->r[4];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[19] + 1u), c->r[3]); if (t_) goto L_08efedc4;
  }
L_08efeca0:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[4] & 0x20u; goto L_08efed34; }
  }
  c->r[3] = 0x9200000u;
  c->r[3] = LBU(c->r[3] + 16518u);
  c->r[3] = c->r[3] & 0xfu;
  c->r[3] = (int32_t)c->r[3] < 8;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[5] = LBU(c->r[19] + 0u); goto L_08efed00; }
  }
  c->r[4] = LBU(c->r[19] + 1u);
  c->r[3] = 0u + 1u;
  c->r[4] = c->r[4] & 0xfu;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efedc4;
  }
  c->r[4] = LBU(c->r[19] + 0u);
  c->r[3] = 0u + 4294967055u;
  c->r[3] = c->r[4] & c->r[3];
  c->r[4] = c->r[4] << 24;
  c->r[4] = c->r[4] >> 28;
  c->r[4] = c->r[4] + 2u;
  c->r[4] = c->r[4] & 0x3u;
  c->r[4] = c->r[4] << 4;
  c->r[3] = c->r[3] | c->r[4];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[19] + 0u), c->r[3]); if (t_) goto L_08efedc4;
  }
L_08efed00:;
  c->r[3] = 0u + 4294967055u;
  c->r[4] = 0u + 3u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[5] = c->r[5] << 24;
  c->r[5] = c->r[5] >> 28;
  c->r[5] = c->r[5] + 2u;
  div_(c, (int32_t)c->r[5], (int32_t)c->r[4]);
  c->r[4] = c->hi;
  c->r[4] = c->r[4] & 0xfu;
  c->r[4] = c->r[4] << 4;
  c->r[3] = c->r[3] | c->r[4];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[19] + 0u), c->r[3]); if (t_) goto L_08efedc4;
  }
L_08efed34:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efedc4;
  }
  c->r[3] = 0x9200000u;
  c->r[3] = LBU(c->r[3] + 16518u);
  c->r[3] = c->r[3] & 0xfu;
  c->r[3] = (int32_t)c->r[3] < 8;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[5] = LBU(c->r[19] + 0u); goto L_08efed94; }
  }
  c->r[4] = LBU(c->r[19] + 1u);
  c->r[3] = 0u + 1u;
  c->r[4] = c->r[4] & 0xfu;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efedc4;
  }
  c->r[4] = LBU(c->r[19] + 0u);
  c->r[3] = 0u + 4294967055u;
  c->r[3] = c->r[4] & c->r[3];
  c->r[4] = c->r[4] << 24;
  c->r[4] = c->r[4] >> 28;
  c->r[4] = c->r[4] + 2u;
  c->r[4] = c->r[4] & 0x3u;
  c->r[4] = c->r[4] << 4;
  c->r[3] = c->r[3] | c->r[4];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[19] + 0u), c->r[3]); if (t_) goto L_08efedc4;
  }
L_08efed94:;
  c->r[3] = 0u + 4294967055u;
  c->r[4] = 0u + 3u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[5] = c->r[5] << 24;
  c->r[5] = c->r[5] >> 28;
  c->r[5] = c->r[5] + 1u;
  div_(c, (int32_t)c->r[5], (int32_t)c->r[4]);
  c->r[4] = c->hi;
  c->r[4] = c->r[4] & 0xfu;
  c->r[4] = c->r[4] << 4;
  c->r[3] = c->r[3] | c->r[4];
  SB((c->r[19] + 0u), c->r[3]);
L_08efedc4:;
  c->r[4] = LBU(c->r[19] + 0u);
L_08efedc8:;
  c->r[3] = LBU(c->r[29] + 44u);
  c->r[4] = c->r[4] << 24;
  c->r[4] = c->r[4] >> 28;
  c->r[3] = c->r[3] << 24;
  c->r[5] = c->r[4] & 0xffu;
  c->r[3] = c->r[3] >> 28;
  { uint32_t a = c->r[3], b = c->r[5]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = LBU(c->r[19] + 1u); goto L_08efee04; }
  }
  c->r[4] = LBU(c->r[29] + 45u);
  c->r[3] = LBU(c->r[19] + 1u);
  c->r[4] = c->r[4] & 0xfu;
  c->r[3] = c->r[3] & 0xfu;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efee38;
  }
  c->r[2] = LBU(c->r[19] + 1u);
L_08efee04:;
  c->r[4] = c->r[5] & 0xffu;
  c->r[31] = 0x08efee10; c->r[5] = c->r[2] & 0xfu; libpassword_f_08f00118(c);
  c->r[5] = LBU(c->r[19] + 0u);
  c->r[4] = c->r[2] & 0xffu;
  c->r[2] = 0u + 4294967280u;
  c->r[3] = 0u & 0xfu;
  c->r[2] = c->r[5] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  SB((c->r[19] + 0u), c->r[2]);
  c->r[2] = LBU(c->r[19] + 0u);
  c->r[31] = 0x08efee38; c->r[5] = c->r[2] & 0xfu; libpassword_f_08effec8(c);
L_08efee38:;
  c->r[31] = LW(c->r[29] + 28u);
L_08efee3c:;
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 48u; return;
}

void libpassword_f_08efee54(CPU *c) {
  TRC(0x08efee54);
  HOOK(0x08efee54);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  SW((c->r[29] + 4u), c->r[16]);
  c->r[16] = 0x9200000u;
  c->r[16] = c->r[16] + 16516u;
  c->r[4] = LBU(c->r[16] + 0u);
  c->r[3] = 0u + 1u;
  c->r[4] = c->r[4] & 0xfu;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efeeb4;
  }
  c->r[31] = 0x08efee88;  libpassword_f_08efffe0(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efeeb4;
  }
  c->r[4] = LBU(c->r[16] + 0u);
  c->r[2] = 0u + 4294967280u;
  c->r[3] = 0u & 0xfu;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  SB((c->r[16] + 0u), c->r[2]);
  c->r[4] = 0u + 0u;
  c->r[31] = 0x08efeeb4; c->r[5] = 0u + 3u; libpassword_f_08effec8(c);
L_08efeeb4:;
  c->r[3] = 0x9200000u;
  c->r[5] = LHU(c->r[3] + 16514u);
  c->r[3] = 0u + 10u;
  { uint32_t a = c->r[5], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 25219u; goto L_08eff0f8; }
  }
  c->r[3] = (int32_t)c->r[5] < 2;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = 0u + 1u; goto L_08efeee4; }
  }
  c->r[3] = (int32_t)c->r[5] < 10;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = 0x9200000u; goto L_08eff09c; }
  }
  c->r[3] = 0u + 1u;
L_08efeee4:;
  { uint32_t a = c->r[5], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efefa0;
  }
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0x9200000u; goto L_08efeefc; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08eff264;
  }
L_08efeefc:;
  c->r[4] = LHU(c->r[3] + 20914u);
  c->r[3] = 0x9200000u;
  c->r[4] = c->r[4] + 1u;
  SH((c->r[3] + 20914u), c->r[4]);
  c->r[3] = c->r[4] & 0xffffu;
  c->r[3] = (int32_t)c->r[3] < 30;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eff260;
  }
  c->r[31] = 0x08efef24; c->r[4] = 0u + 4128u; libpassword_f_08efcffc(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efef30; c->r[5] = 0u + 12u; psp_call(c, 0x08f01ef8);
  c->r[4] = 0x9200000u;
  c->r[5] = c->r[2] + 0u;
  c->r[31] = 0x08efef40; c->r[4] = c->r[4] + 16816u; psp_call(c, 0x08f01ea8);
  c->r[4] = 0x9200000u;
  c->r[31] = 0x08efef4c; c->r[4] = c->r[4] + 16816u; psp_call(c, 0x08f020a8);
  c->r[3] = 0x9200000u;
  SH((c->r[3] + 16532u), c->r[2]);
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16536u), 0u);
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 20914u), 0u);
  c->r[3] = 0u + 1u;
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16514u), c->r[3]);
  c->r[2] = 0x9200000u;
  c->r[4] = LBU(c->r[2] + 20916u);
  c->r[3] = 0u + 2u;
  c->r[2] = 0u + 4294967293u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x9200000u;
  SB((c->r[2] + 20916u), c->r[3]);
  c->r[31] = 0x08efef98; c->r[4] = 0u + 25219u; psp_call(c, 0x08f026e8);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eff260;
  }
L_08efefa0:;
  c->r[31] = 0x08efefa8;  psp_call(c, 0x08f01758);
  c->r[3] = LW(c->r[2] + 4u);
  c->r[3] = c->r[3] & 0x6000u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0x9200000u; goto L_08eff00c; }
  }
  c->r[3] = 0x9200000u;
  c->r[5] = LHU(c->r[3] + 16532u);
  c->r[4] = 0x9200000u;
  SH((c->r[4] + 16536u), c->r[5]);
  c->r[3] = 0x9200000u;
  c->r[5] = LHU(c->r[3] + 16514u);
  c->r[4] = 0x9200000u;
  c->r[3] = 0x9200000u;
  SH((c->r[3] + 20914u), 0u);
  c->r[3] = c->r[5] + 1u;
  SH((c->r[4] + 16514u), c->r[3]);
  c->r[3] = 0x9200000u;
  c->r[5] = LBU(c->r[3] + 20916u);
  c->r[3] = 0u & 0x1u;
  c->r[4] = c->r[3] << 1;
  c->r[3] = 0u + 4294967293u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x9200000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[3] + 20916u), c->r[4]); if (t_) goto L_08eff260;
  }
L_08eff00c:;
  c->r[4] = LHU(c->r[3] + 20914u);
  c->r[3] = 0x9200000u;
  c->r[4] = c->r[4] + 1u;
  SH((c->r[3] + 20914u), c->r[4]);
  c->r[3] = c->r[4] & 0xffffu;
  c->r[3] = (int32_t)c->r[3] < 2;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eff260;
  }
  c->r[3] = 0x9200000u;
  c->r[5] = LHU(c->r[3] + 16536u);
  c->r[4] = 0x9200000u;
  c->r[3] = 0x9200000u;
  c->r[5] = c->r[5] + 1u;
  SH((c->r[4] + 16536u), c->r[5]);
  c->r[3] = LHU(c->r[3] + 16532u);
  c->r[4] = c->r[5] & 0xffffu;
  c->r[3] = (int32_t)c->r[4] < (int32_t)c->r[3];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eff090;
  }
  c->r[3] = 0x9200000u;
  c->r[5] = LHU(c->r[3] + 16514u);
  c->r[4] = 0x9200000u;
  c->r[5] = c->r[5] + 1u;
  c->r[3] = 0x9200000u;
  SH((c->r[4] + 16514u), c->r[5]);
  c->r[5] = LBU(c->r[3] + 20916u);
  c->r[3] = 0u & 0x1u;
  c->r[4] = c->r[3] << 1;
  c->r[3] = 0u + 4294967293u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x9200000u;
  SB((c->r[3] + 20916u), c->r[4]);
L_08eff090:;
  c->r[3] = 0x9200000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 20914u), 0u); if (t_) goto L_08eff260;
  }
L_08eff09c:;
  c->r[4] = LHU(c->r[3] + 20914u);
  c->r[3] = 0x9200000u;
  c->r[4] = c->r[4] + 1u;
  SH((c->r[3] + 20914u), c->r[4]);
  c->r[3] = c->r[4] & 0xffffu;
  c->r[3] = (int32_t)c->r[3] < 20;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eff260;
  }
  c->r[2] = c->r[5] + 4294967294u;
  c->r[4] = c->r[2] & 0xffffu;
  c->r[2] = 0x9200000u;
  c->r[2] = c->r[2] + 16517u;
  c->r[2] = c->r[2] + c->r[5];
  c->r[31] = 0x08eff0d8; c->r[5] = LBU(c->r[2] + 0u); libpassword_f_08f00054(c);
  c->r[3] = 0x9200000u;
  c->r[5] = LHU(c->r[3] + 16514u);
  c->r[4] = 0x9200000u;
  c->r[3] = 0x9200000u;
  SH((c->r[3] + 20914u), 0u);
  c->r[3] = c->r[5] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[4] + 16514u), c->r[3]); if (t_) goto L_08eff260;
  }
L_08eff0f8:;
  c->r[31] = 0x08eff100;  psp_call(c, 0x08f02700);
  c->r[3] = 0u + 0u;
  c->r[2] = c->r[3] << 2;
  c->r[2] = c->r[2] + c->r[3];
  c->r[4] = c->r[2] << 1;
  c->r[2] = 0x9200000u;
  c->r[3] = LBU(c->r[2] + 16519u);
  c->r[2] = 0x9200000u;
  c->r[4] = c->r[4] + c->r[3];
  c->r[3] = c->r[4] << 2;
  c->r[3] = c->r[3] + c->r[4];
  c->r[2] = LBU(c->r[2] + 16520u);
  c->r[3] = c->r[3] << 1;
  c->r[3] = c->r[3] + c->r[2];
  c->r[2] = c->r[3] << 2;
  c->r[2] = c->r[2] + c->r[3];
  c->r[4] = c->r[2] << 1;
  c->r[2] = 0x9200000u;
  c->r[3] = LBU(c->r[2] + 16521u);
  c->r[2] = 0x9200000u;
  c->r[4] = c->r[4] + c->r[3];
  c->r[3] = c->r[4] << 2;
  c->r[3] = c->r[3] + c->r[4];
  c->r[2] = LBU(c->r[2] + 16522u);
  c->r[3] = c->r[3] << 1;
  c->r[3] = c->r[3] + c->r[2];
  c->r[2] = c->r[3] << 2;
  c->r[2] = c->r[2] + c->r[3];
  c->r[4] = c->r[2] << 1;
  c->r[2] = 0x9200000u;
  c->r[3] = LBU(c->r[2] + 16523u);
  c->r[2] = 0x9200000u;
  c->r[4] = c->r[4] + c->r[3];
  c->r[3] = c->r[4] << 2;
  c->r[3] = c->r[3] + c->r[4];
  c->r[2] = LBU(c->r[2] + 16524u);
  c->r[3] = c->r[3] << 1;
  c->r[3] = c->r[3] + c->r[2];
  c->r[2] = c->r[3] << 2;
  c->r[2] = c->r[2] + c->r[3];
  c->r[4] = c->r[2] << 1;
  c->r[2] = 0x9200000u;
  c->r[3] = LBU(c->r[2] + 16525u);
  c->r[2] = 0x9200000u;
  c->r[4] = c->r[4] + c->r[3];
  c->r[3] = c->r[4] << 2;
  c->r[3] = c->r[3] + c->r[4];
  c->r[2] = LBU(c->r[2] + 16526u);
  c->r[3] = c->r[3] << 1;
  c->r[16] = c->r[3] + c->r[2];
  c->r[31] = 0x08eff1cc; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08f02308);
  c->r[17] = c->r[2] + 0u;
  c->r[3] = (int32_t)c->r[17] < 4007;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u + 5u; goto L_08eff240; }
  }
  c->r[1] = (int32_t)c->r[17] < 6958;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eff23c;
  }
  c->r[31] = 0x08eff1f0; c->r[4] = c->r[17] + 0u; psp_call(c, 0x08f02170);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eff23c;
  }
  c->r[31] = 0x08eff200; c->r[4] = c->r[17] & 0xffffu; libpassword_f_08effe60(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eff23c;
  }
  c->r[2] = 0x9200000u;
  c->r[4] = c->r[17] & 0xffffu;
  c->r[31] = 0x08eff218; SH((c->r[2] + 20912u), c->r[17]); psp_call(c, 0x08f01bc8);
  c->r[3] = 0x9200000u;
  c->r[4] = LW(c->r[3] + 20924u);
  c->r[5] = c->r[17] + 0u;
  c->r[31] = 0x08eff22c; c->r[6] = c->r[2] + 0u; psp_call(c, 0x08f02480);
  c->r[4] = 0u + 4u;
  c->r[3] = 0x9200000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 16512u), c->r[4]); if (t_) goto L_08eff248;
  }
L_08eff23c:;
  c->r[4] = 0u + 5u;
L_08eff240:;
  c->r[3] = 0x9200000u;
  SH((c->r[3] + 16512u), c->r[4]);
L_08eff248:;
  c->r[3] = 0x9200000u;
  SW((c->r[3] + 16528u), c->r[16]);
  c->r[3] = 0x9200000u;
  SH((c->r[3] + 16514u), 0u);
  c->r[3] = 0x9200000u;
  SH((c->r[3] + 20914u), 0u);
L_08eff260:;
  c->r[31] = LW(c->r[29] + 12u);
L_08eff264:;
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 16u; return;
}

static void libpassword_b_08eff274(CPU *c, uint32_t e_);
void libpassword_f_08eff274(CPU *c) { libpassword_b_08eff274(c, 0x08eff274); }
void libpassword_e_08eff2b0(CPU *c) { libpassword_b_08eff274(c, 0x08eff2b0); }
void libpassword_e_08eff360(CPU *c) { libpassword_b_08eff274(c, 0x08eff360); }
void libpassword_e_08eff42c(CPU *c) { libpassword_b_08eff274(c, 0x08eff42c); }
void libpassword_e_08eff514(CPU *c) { libpassword_b_08eff274(c, 0x08eff514); }
void libpassword_e_08eff55c(CPU *c) { libpassword_b_08eff274(c, 0x08eff55c); }
void libpassword_e_08eff5d4(CPU *c) { libpassword_b_08eff274(c, 0x08eff5d4); }
void libpassword_e_08eff670(CPU *c) { libpassword_b_08eff274(c, 0x08eff670); }
void libpassword_e_08eff75c(CPU *c) { libpassword_b_08eff274(c, 0x08eff75c); }
void libpassword_e_08eff7cc(CPU *c) { libpassword_b_08eff274(c, 0x08eff7cc); }
static void libpassword_b_08eff274(CPU *c, uint32_t e_) {
  TRC(0x08eff274);
  if (e_ == 0x08eff274) HOOK(0x08eff274);
  switch (e_) { case 0x08eff2b0: goto L_08eff2b0; case 0x08eff360: goto L_08eff360; case 0x08eff42c: goto L_08eff42c; case 0x08eff514: goto L_08eff514; case 0x08eff55c: goto L_08eff55c; case 0x08eff5d4: goto L_08eff5d4; case 0x08eff670: goto L_08eff670; case 0x08eff75c: goto L_08eff75c; case 0x08eff7cc: goto L_08eff7cc; default: break; }
  c->r[29] = c->r[29] + 4294963184u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[2] = 0x9200000u;
  c->r[2] = LHU(c->r[2] + 16514u);
  c->r[1] = c->r[2] < 9u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 0u; goto L_08eff830; }
  }
  c->r[3] = 0x8f00000u;
  c->r[2] = c->r[2] << 2;
  c->r[3] = c->r[3] + 15984u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = LW(c->r[2] + 0u);
  { uint32_t t_ = c->r[2]; 
    switch (t_) {
    case 0x08eff2b0: goto L_08eff2b0;
    case 0x08eff360: goto L_08eff360;
    case 0x08eff42c: goto L_08eff42c;
    case 0x08eff514: goto L_08eff514;
    case 0x08eff55c: goto L_08eff55c;
    case 0x08eff5d4: goto L_08eff5d4;
    case 0x08eff670: goto L_08eff670;
    case 0x08eff75c: goto L_08eff75c;
    case 0x08eff7cc: goto L_08eff7cc;
    default: psp_call(c, t_); return; }
  }
L_08eff2b0:;
  c->r[2] = 0x9200000u;
  c->r[3] = LHU(c->r[2] + 20914u);
  c->r[2] = 0x9200000u;
  c->r[3] = c->r[3] + 1u;
  SH((c->r[2] + 20914u), c->r[3]);
  c->r[2] = c->r[3] & 0xffffu;
  c->r[2] = (int32_t)c->r[2] < 30;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eff82c;
  }
  c->r[31] = 0x08eff2dc; c->r[4] = 0u + 4128u; libpassword_f_08efcffc(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eff2e8; c->r[5] = 0u + 3u; psp_call(c, 0x08f01ef8);
  c->r[5] = c->r[2] + 0u;
  c->r[2] = 0x9200000u;
  c->r[6] = LW(c->r[2] + 16528u);
  c->r[31] = 0x08eff2fc; c->r[4] = c->r[29] + 2064u; psp_call(c, 0x08f01ec8);
  c->r[4] = 0x9200000u;
  c->r[4] = c->r[4] + 16816u;
  c->r[31] = 0x08eff30c; c->r[5] = c->r[29] + 2064u; psp_call(c, 0x08f01ea8);
  c->r[4] = 0x9200000u;
  c->r[31] = 0x08eff318; c->r[4] = c->r[4] + 16816u; psp_call(c, 0x08f020a8);
  c->r[3] = 0x9200000u;
  SH((c->r[3] + 16532u), c->r[2]);
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16536u), 0u);
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 20914u), 0u);
  c->r[3] = 0u + 1u;
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16514u), c->r[3]);
  c->r[2] = 0x9200000u;
  c->r[4] = LBU(c->r[2] + 20916u);
  c->r[3] = 0u + 2u;
  c->r[2] = 0u + 4294967293u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x9200000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 20916u), c->r[3]); if (t_) goto L_08eff82c;
  }
L_08eff360:;
  c->r[2] = 0x9200000u;
  c->r[3] = LHU(c->r[2] + 20914u);
  c->r[2] = 0x9200000u;
  c->r[3] = c->r[3] + 1u;
  SH((c->r[2] + 20914u), c->r[3]);
  c->r[2] = c->r[3] & 0xffffu;
  c->r[2] = (int32_t)c->r[2] < 2;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eff82c;
  }
  c->r[2] = 0x9200000u;
  c->r[4] = LHU(c->r[2] + 16536u);
  c->r[3] = 0x9200000u;
  c->r[2] = 0x9200000u;
  c->r[4] = c->r[4] + 1u;
  SH((c->r[3] + 16536u), c->r[4]);
  c->r[2] = LHU(c->r[2] + 16532u);
  c->r[3] = c->r[4] & 0xffffu;
  c->r[2] = (int32_t)c->r[3] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eff420;
  }
  c->r[3] = 0u + 2u;
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16514u), c->r[3]);
  c->r[2] = 0x9200000u;
  c->r[31] = 0x08eff3c8; c->r[4] = LHU(c->r[2] + 20912u); psp_call(c, 0x08f02158);
  c->r[5] = c->r[2] + 0u;
  c->r[31] = 0x08eff3d4; c->r[4] = c->r[29] + 16u; psp_call(c, 0x08f02098);
  c->r[31] = 0x08eff3dc; c->r[4] = 0u + 4128u; libpassword_f_08efcffc(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eff3e8; c->r[5] = 0u + 2u; psp_call(c, 0x08f01ef8);
  c->r[4] = 0x9200000u;
  c->r[5] = c->r[2] + 0u;
  c->r[4] = c->r[4] + 16678u;
  c->r[31] = 0x08eff3fc; c->r[6] = c->r[29] + 16u; psp_call(c, 0x08f01ec8);
  c->r[4] = 0x9200000u;
  c->r[4] = c->r[4] + 16540u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eff410; c->r[6] = 0u + 138u; psp_call(c, 0x08f00330);
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16534u), 0u);
  c->r[31] = 0x08eff420; c->r[4] = 0u + 25220u; psp_call(c, 0x08f026e8);
L_08eff420:;
  c->r[2] = 0x9200000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 20914u), 0u); if (t_) goto L_08eff82c;
  }
L_08eff42c:;
  c->r[2] = 0x9200000u;
  c->r[3] = LHU(c->r[2] + 20914u);
  c->r[2] = 0x9200000u;
  c->r[3] = c->r[3] + 1u;
  SH((c->r[2] + 20914u), c->r[3]);
  c->r[2] = c->r[3] & 0xffffu;
  c->r[2] = (int32_t)c->r[2] < 2;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eff82c;
  }
  c->r[2] = 0x9200000u;
  c->r[6] = LHU(c->r[2] + 16534u);
  c->r[2] = 0x9200000u;
  c->r[2] = c->r[2] + 16678u;
  c->r[3] = c->r[6] << 1;
  c->r[2] = c->r[2] + c->r[3];
  c->r[5] = LHU(c->r[2] + 0u);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0u + 3u; goto L_08eff4dc; }
  }
  c->r[2] = 0x9200000u;
  c->r[2] = c->r[2] + 16540u;
  c->r[2] = c->r[2] + c->r[3];
  SH((c->r[2] + 0u), c->r[5]);
  c->r[2] = 0x9200000u;
  c->r[4] = LHU(c->r[2] + 16534u);
  c->r[3] = 0u + 36u;
  c->r[2] = 0x9200000u;
  c->r[4] = c->r[4] + 1u;
  { uint32_t a = c->r[5], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    SH((c->r[2] + 16534u), c->r[4]); if (t_) goto L_08eff508;
  }
  c->r[2] = c->r[6] + 1u;
  c->r[3] = c->r[2] << 1;
  c->r[2] = 0x9200000u;
  c->r[2] = c->r[2] + 16512u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[4] = c->r[2] + 28u;
  c->r[5] = c->r[2] + 166u;
  c->r[31] = 0x08eff4c4; c->r[6] = 0u + 6u; psp_call(c, 0x08f00340);
  c->r[2] = 0x9200000u;
  c->r[3] = LHU(c->r[2] + 16534u);
  c->r[2] = 0x9200000u;
  c->r[3] = c->r[3] + 3u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 16534u), c->r[3]); if (t_) goto L_08eff508;
  }
L_08eff4dc:;
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16514u), c->r[3]);
  c->r[2] = 0x9200000u;
  c->r[4] = LBU(c->r[2] + 20916u);
  c->r[2] = 0u & 0x1u;
  c->r[3] = c->r[2] << 1;
  c->r[2] = 0u + 4294967293u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x9200000u;
  SB((c->r[2] + 20916u), c->r[3]);
L_08eff508:;
  c->r[2] = 0x9200000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 20914u), 0u); if (t_) goto L_08eff82c;
  }
L_08eff514:;
  c->r[2] = 0x9200000u;
  c->r[3] = LHU(c->r[2] + 20914u);
  c->r[2] = 0x9200000u;
  c->r[3] = c->r[3] + 1u;
  SH((c->r[2] + 20914u), c->r[3]);
  c->r[2] = c->r[3] & 0xffffu;
  c->r[2] = (int32_t)c->r[2] < 60;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eff82c;
  }
  c->r[3] = 0u + 4u;
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16514u), c->r[3]);
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 20914u), 0u);
  c->r[31] = 0x08eff554; c->r[4] = 0u + 25222u; psp_call(c, 0x08f026e8);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eff82c;
  }
L_08eff55c:;
  c->r[2] = 0x9200000u;
  c->r[4] = LHU(c->r[2] + 20914u);
  c->r[3] = 0x9200000u;
  c->r[4] = c->r[4] + 1u;
  c->r[2] = 0x9200000u;
  SH((c->r[3] + 20914u), c->r[4]);
  c->r[2] = LHU(c->r[2] + 20914u);
  c->r[1] = (int32_t)c->r[2] < 121;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eff82c;
  }
  c->r[31] = 0x08eff58c;  psp_call(c, 0x08f01758);
  c->r[2] = LW(c->r[2] + 4u);
  c->r[2] = c->r[2] & 0x6000u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eff5b0;
  }
  c->r[2] = 0x9200000u;
  c->r[2] = LHU(c->r[2] + 20914u);
  c->r[1] = (int32_t)c->r[2] < 601;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eff82c;
  }
L_08eff5b0:;
  c->r[2] = 0x9200000u;
  c->r[31] = 0x08eff5bc; c->r[4] = LHU(c->r[2] + 20912u); psp_call(c, 0x08f01ba0);
  c->r[3] = 0u + 5u;
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16514u), c->r[3]);
  c->r[2] = 0x9200000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 20914u), 0u); if (t_) goto L_08eff82c;
  }
L_08eff5d4:;
  c->r[2] = 0x9200000u;
  c->r[3] = LHU(c->r[2] + 20914u);
  c->r[2] = 0x9200000u;
  c->r[3] = c->r[3] + 1u;
  SH((c->r[2] + 20914u), c->r[3]);
  c->r[2] = c->r[3] & 0xffffu;
  c->r[2] = (int32_t)c->r[2] < 120;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eff82c;
  }
  c->r[31] = 0x08eff600; c->r[4] = 0u + 4128u; libpassword_f_08efcffc(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eff60c; c->r[5] = 0u + 4u; psp_call(c, 0x08f01ef8);
  c->r[4] = 0x9200000u;
  c->r[5] = c->r[2] + 0u;
  c->r[31] = 0x08eff61c; c->r[4] = c->r[4] + 18864u; psp_call(c, 0x08f01ea8);
  c->r[4] = 0x9200000u;
  c->r[31] = 0x08eff628; c->r[4] = c->r[4] + 18864u; psp_call(c, 0x08f020a8);
  c->r[3] = 0x9200000u;
  SH((c->r[3] + 16532u), c->r[2]);
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16538u), 0u);
  c->r[3] = 0u + 6u;
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16514u), c->r[3]);
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 20914u), 0u);
  c->r[2] = 0x9200000u;
  c->r[4] = LBU(c->r[2] + 20916u);
  c->r[3] = 0u + 2u;
  c->r[2] = 0u + 4294967293u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x9200000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 20916u), c->r[3]); if (t_) goto L_08eff82c;
  }
L_08eff670:;
  c->r[31] = 0x08eff678;  psp_call(c, 0x08f01758);
  c->r[2] = LW(c->r[2] + 4u);
  c->r[2] = c->r[2] & 0x6000u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x9200000u; goto L_08eff6d4; }
  }
  c->r[2] = 0x9200000u;
  c->r[4] = LHU(c->r[2] + 16532u);
  c->r[3] = 0u + 7u;
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16538u), c->r[4]);
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16514u), c->r[3]);
  c->r[2] = 0x9200000u;
  c->r[4] = LBU(c->r[2] + 20916u);
  c->r[2] = 0u & 0x1u;
  c->r[3] = c->r[2] << 1;
  c->r[2] = 0u + 4294967293u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x9200000u;
  SB((c->r[2] + 20916u), c->r[3]);
  c->r[2] = 0x9200000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 20914u), 0u); if (t_) goto L_08eff82c;
  }
L_08eff6d4:;
  c->r[3] = LHU(c->r[2] + 20914u);
  c->r[2] = 0x9200000u;
  c->r[3] = c->r[3] + 1u;
  SH((c->r[2] + 20914u), c->r[3]);
  c->r[2] = c->r[3] & 0xffffu;
  c->r[2] = (int32_t)c->r[2] < 2;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eff82c;
  }
  c->r[2] = 0x9200000u;
  c->r[4] = LHU(c->r[2] + 16538u);
  c->r[3] = 0x9200000u;
  c->r[2] = 0x9200000u;
  c->r[4] = c->r[4] + 1u;
  SH((c->r[3] + 16538u), c->r[4]);
  c->r[2] = LHU(c->r[2] + 16532u);
  c->r[3] = c->r[4] & 0xffffu;
  c->r[2] = (int32_t)c->r[3] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eff750;
  }
  c->r[3] = 0u + 7u;
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16514u), c->r[3]);
  c->r[2] = 0x9200000u;
  c->r[4] = LBU(c->r[2] + 20916u);
  c->r[2] = 0u & 0x1u;
  c->r[3] = c->r[2] << 1;
  c->r[2] = 0u + 4294967293u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x9200000u;
  SB((c->r[2] + 20916u), c->r[3]);
L_08eff750:;
  c->r[2] = 0x9200000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 20914u), 0u); if (t_) goto L_08eff82c;
  }
L_08eff75c:;
  c->r[31] = 0x08eff764;  psp_call(c, 0x08f01758);
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08eff770; c->r[4] = 0u + 1u; psp_call(c, 0x08f01e38);
  c->r[3] = c->r[2] & 0xffffu;
  c->r[2] = LW(c->r[16] + 4u);
  c->r[2] = c->r[2] & c->r[3];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eff78c;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 1u; if (t_) goto L_08eff830;
  }
L_08eff78c:;
  c->r[31] = 0x08eff794;  psp_call(c, 0x08f01758);
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08eff7a0; c->r[4] = 0u + 0u; psp_call(c, 0x08f01e38);
  c->r[3] = c->r[2] & 0xffffu;
  c->r[2] = LW(c->r[16] + 4u);
  c->r[2] = c->r[2] & c->r[3];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eff82c;
  }
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 20914u), 0u);
  c->r[3] = 0u + 8u;
  c->r[2] = 0x9200000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 16514u), c->r[3]); if (t_) goto L_08eff82c;
  }
L_08eff7cc:;
  c->r[2] = 0x9200000u;
  c->r[3] = LHU(c->r[2] + 20914u);
  c->r[2] = 0x9200000u;
  c->r[3] = c->r[3] + 1u;
  SH((c->r[2] + 20914u), c->r[3]);
  c->r[2] = c->r[3] & 0xffffu;
  c->r[2] = (int32_t)c->r[2] < 30;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eff82c;
  }
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16536u), 0u);
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 20914u), 0u);
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16514u), 0u);
  c->r[3] = 0u + 1u;
  c->r[2] = 0x9200000u;
  c->r[31] = 0x08eff818; SH((c->r[2] + 16512u), c->r[3]); libpassword_f_08efe37c(c);
  c->r[4] = 0x9200000u;
  c->r[4] = c->r[4] + 16816u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eff82c; c->r[6] = 0u + 2048u; psp_call(c, 0x08f00330);
L_08eff82c:;
  c->r[2] = 0u + 0u;
L_08eff830:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 4112u; return;
}

void libpassword_f_08eff840(CPU *c) {
  TRC(0x08eff840);
  HOOK(0x08eff840);
  c->r[29] = c->r[29] + 4294965232u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[2] = 0x9200000u;
  c->r[3] = LHU(c->r[2] + 16514u);
  c->r[2] = 0u + 4u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x9200000u; goto L_08effb44; }
  }
  c->r[2] = 0u + 3u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08effad4;
  }
  c->r[5] = 0u + 2u;
  { uint32_t a = c->r[3], b = c->r[5]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eff9e8;
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x9200000u; goto L_08eff940; }
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x9200000u; goto L_08eff894; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08effba4;
  }
L_08eff894:;
  c->r[3] = LHU(c->r[2] + 20914u);
  c->r[2] = 0x9200000u;
  c->r[3] = c->r[3] + 1u;
  SH((c->r[2] + 20914u), c->r[3]);
  c->r[2] = c->r[3] & 0xffffu;
  c->r[2] = (int32_t)c->r[2] < 30;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08effba0;
  }
  c->r[31] = 0x08eff8bc; c->r[4] = 0u + 4128u; libpassword_f_08efcffc(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eff8c8; c->r[5] = 0u + 10u; psp_call(c, 0x08f01ef8);
  c->r[5] = c->r[2] + 0u;
  c->r[2] = 0x9200000u;
  c->r[6] = LW(c->r[2] + 16528u);
  c->r[31] = 0x08eff8dc; c->r[4] = c->r[29] + 16u; psp_call(c, 0x08f01ec8);
  c->r[4] = 0x9200000u;
  c->r[4] = c->r[4] + 16816u;
  c->r[31] = 0x08eff8ec; c->r[5] = c->r[29] + 16u; psp_call(c, 0x08f01ea8);
  c->r[4] = 0x9200000u;
  c->r[31] = 0x08eff8f8; c->r[4] = c->r[4] + 16816u; psp_call(c, 0x08f020a8);
  c->r[3] = 0x9200000u;
  SH((c->r[3] + 16532u), c->r[2]);
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16536u), 0u);
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 20914u), 0u);
  c->r[3] = 0u + 1u;
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16514u), c->r[3]);
  c->r[2] = 0x9200000u;
  c->r[4] = LBU(c->r[2] + 20916u);
  c->r[3] = 0u + 2u;
  c->r[2] = 0u + 4294967293u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x9200000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 20916u), c->r[3]); if (t_) goto L_08effba0;
  }
L_08eff940:;
  c->r[3] = LHU(c->r[2] + 20914u);
  c->r[2] = 0x9200000u;
  c->r[3] = c->r[3] + 1u;
  SH((c->r[2] + 20914u), c->r[3]);
  c->r[2] = c->r[3] & 0xffffu;
  c->r[2] = (int32_t)c->r[2] < 2;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08effba0;
  }
  c->r[2] = 0x9200000u;
  c->r[4] = LHU(c->r[2] + 16536u);
  c->r[3] = 0x9200000u;
  c->r[2] = 0x9200000u;
  c->r[4] = c->r[4] + 1u;
  SH((c->r[3] + 16536u), c->r[4]);
  c->r[2] = LHU(c->r[2] + 16532u);
  c->r[3] = c->r[4] & 0xffffu;
  c->r[2] = (int32_t)c->r[3] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eff9dc;
  }
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16514u), c->r[5]);
  c->r[31] = 0x08eff99c; c->r[4] = 0u + 4128u; libpassword_f_08efcffc(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eff9a8; c->r[5] = 0u + 11u; psp_call(c, 0x08f01ef8);
  c->r[4] = 0x9200000u;
  c->r[5] = c->r[2] + 0u;
  c->r[31] = 0x08eff9b8; c->r[4] = c->r[4] + 18864u; psp_call(c, 0x08f01ea8);
  c->r[4] = 0x9200000u;
  c->r[31] = 0x08eff9c4; c->r[4] = c->r[4] + 18864u; psp_call(c, 0x08f020a8);
  c->r[3] = 0x9200000u;
  SH((c->r[3] + 16532u), c->r[2]);
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16538u), 0u);
  c->r[31] = 0x08eff9dc; c->r[4] = 0u + 25221u; psp_call(c, 0x08f026e8);
L_08eff9dc:;
  c->r[2] = 0x9200000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 20914u), 0u); if (t_) goto L_08effba0;
  }
L_08eff9e8:;
  c->r[31] = 0x08eff9f0;  psp_call(c, 0x08f01758);
  c->r[2] = LW(c->r[2] + 4u);
  c->r[2] = c->r[2] & 0x6000u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08effa48;
  }
  c->r[2] = 0x9200000u;
  c->r[4] = LHU(c->r[2] + 16532u);
  c->r[3] = 0u + 3u;
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16538u), c->r[4]);
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16514u), c->r[3]);
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 20914u), 0u);
  c->r[2] = 0x9200000u;
  c->r[4] = LBU(c->r[2] + 20916u);
  c->r[2] = 0u & 0x1u;
  c->r[3] = c->r[2] << 1;
  c->r[2] = 0u + 4294967293u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x9200000u;
  SB((c->r[2] + 20916u), c->r[3]);
L_08effa48:;
  c->r[2] = 0x9200000u;
  c->r[3] = LHU(c->r[2] + 20914u);
  c->r[2] = 0x9200000u;
  c->r[3] = c->r[3] + 1u;
  SH((c->r[2] + 20914u), c->r[3]);
  c->r[2] = c->r[3] & 0xffffu;
  c->r[2] = (int32_t)c->r[2] < 2;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08effba0;
  }
  c->r[2] = 0x9200000u;
  c->r[4] = LHU(c->r[2] + 16538u);
  c->r[3] = 0x9200000u;
  c->r[2] = 0x9200000u;
  c->r[4] = c->r[4] + 1u;
  SH((c->r[3] + 16538u), c->r[4]);
  c->r[2] = LHU(c->r[2] + 16532u);
  c->r[3] = c->r[4] & 0xffffu;
  c->r[2] = (int32_t)c->r[3] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08effac8;
  }
  c->r[3] = 0u + 3u;
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16514u), c->r[3]);
  c->r[2] = 0x9200000u;
  c->r[4] = LBU(c->r[2] + 20916u);
  c->r[2] = 0u & 0x1u;
  c->r[3] = c->r[2] << 1;
  c->r[2] = 0u + 4294967293u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x9200000u;
  SB((c->r[2] + 20916u), c->r[3]);
L_08effac8:;
  c->r[2] = 0x9200000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 20914u), 0u); if (t_) goto L_08effba0;
  }
L_08effad4:;
  c->r[31] = 0x08effadc;  psp_call(c, 0x08f01758);
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08effae8; c->r[4] = 0u + 1u; psp_call(c, 0x08f01e38);
  c->r[3] = c->r[2] & 0xffffu;
  c->r[2] = LW(c->r[16] + 4u);
  c->r[2] = c->r[2] & c->r[3];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08effb04;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 1u; if (t_) goto L_08effba4;
  }
L_08effb04:;
  c->r[31] = 0x08effb0c;  psp_call(c, 0x08f01758);
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08effb18; c->r[4] = 0u + 0u; psp_call(c, 0x08f01e38);
  c->r[3] = c->r[2] & 0xffffu;
  c->r[2] = LW(c->r[16] + 4u);
  c->r[2] = c->r[2] & c->r[3];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08effba0;
  }
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 20914u), 0u);
  c->r[3] = 0u + 4u;
  c->r[2] = 0x9200000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 16514u), c->r[3]); if (t_) goto L_08effba0;
  }
L_08effb44:;
  c->r[3] = LHU(c->r[2] + 20914u);
  c->r[2] = 0x9200000u;
  c->r[3] = c->r[3] + 1u;
  SH((c->r[2] + 20914u), c->r[3]);
  c->r[2] = c->r[3] & 0xffffu;
  c->r[2] = (int32_t)c->r[2] < 30;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08effba0;
  }
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16536u), 0u);
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 20914u), 0u);
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16514u), 0u);
  c->r[3] = 0u + 1u;
  c->r[2] = 0x9200000u;
  c->r[31] = 0x08effb8c; SH((c->r[2] + 16512u), c->r[3]); libpassword_f_08efe37c(c);
  c->r[4] = 0x9200000u;
  c->r[4] = c->r[4] + 16816u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08effba0; c->r[6] = 0u + 2048u; psp_call(c, 0x08f00330);
L_08effba0:;
  c->r[2] = 0u + 0u;
L_08effba4:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 2064u; return;
}

void libpassword_f_08effbb4(CPU *c) {
  TRC(0x08effbb4);
  HOOK(0x08effbb4);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[2] = 0x9200000u;
  c->r[3] = LHU(c->r[2] + 16514u);
  c->r[2] = 0u + 3u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x9200000u; goto L_08effdf0; }
  }
  c->r[2] = 0u + 2u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08effd80;
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08effc94;
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x9200000u; goto L_08effbfc; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08effe50;
  }
L_08effbfc:;
  c->r[3] = LHU(c->r[2] + 20914u);
  c->r[2] = 0x9200000u;
  c->r[3] = c->r[3] + 1u;
  SH((c->r[2] + 20914u), c->r[3]);
  c->r[2] = c->r[3] & 0xffffu;
  c->r[2] = (int32_t)c->r[2] < 30;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08effe4c;
  }
  c->r[31] = 0x08effc24; c->r[4] = 0u + 4128u; libpassword_f_08efcffc(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08effc30; c->r[5] = 0u + 9u; psp_call(c, 0x08f01ef8);
  c->r[4] = 0x9200000u;
  c->r[5] = c->r[2] + 0u;
  c->r[31] = 0x08effc40; c->r[4] = c->r[4] + 16816u; psp_call(c, 0x08f01ea8);
  c->r[4] = 0x9200000u;
  c->r[31] = 0x08effc4c; c->r[4] = c->r[4] + 16816u; psp_call(c, 0x08f020a8);
  c->r[3] = 0x9200000u;
  SH((c->r[3] + 16532u), c->r[2]);
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16536u), 0u);
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 20914u), 0u);
  c->r[3] = 0u + 1u;
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16514u), c->r[3]);
  c->r[2] = 0x9200000u;
  c->r[4] = LBU(c->r[2] + 20916u);
  c->r[3] = 0u + 2u;
  c->r[2] = 0u + 4294967293u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x9200000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 20916u), c->r[3]); if (t_) goto L_08effe4c;
  }
L_08effc94:;
  c->r[31] = 0x08effc9c;  psp_call(c, 0x08f01758);
  c->r[2] = LW(c->r[2] + 4u);
  c->r[2] = c->r[2] & 0x6000u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x9200000u; goto L_08effcf8; }
  }
  c->r[2] = 0x9200000u;
  c->r[4] = LHU(c->r[2] + 16532u);
  c->r[3] = 0u + 2u;
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16536u), c->r[4]);
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16514u), c->r[3]);
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 20914u), 0u);
  c->r[2] = 0x9200000u;
  c->r[4] = LBU(c->r[2] + 20916u);
  c->r[2] = 0u & 0x1u;
  c->r[3] = c->r[2] << 1;
  c->r[2] = 0u + 4294967293u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x9200000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 20916u), c->r[3]); if (t_) goto L_08effe4c;
  }
L_08effcf8:;
  c->r[3] = LHU(c->r[2] + 20914u);
  c->r[2] = 0x9200000u;
  c->r[3] = c->r[3] + 1u;
  SH((c->r[2] + 20914u), c->r[3]);
  c->r[2] = c->r[3] & 0xffffu;
  c->r[2] = (int32_t)c->r[2] < 2;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08effe4c;
  }
  c->r[2] = 0x9200000u;
  c->r[4] = LHU(c->r[2] + 16536u);
  c->r[3] = 0x9200000u;
  c->r[2] = 0x9200000u;
  c->r[4] = c->r[4] + 1u;
  SH((c->r[3] + 16536u), c->r[4]);
  c->r[2] = LHU(c->r[2] + 16532u);
  c->r[3] = c->r[4] & 0xffffu;
  c->r[2] = (int32_t)c->r[3] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08effd74;
  }
  c->r[3] = 0u + 2u;
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16514u), c->r[3]);
  c->r[2] = 0x9200000u;
  c->r[4] = LBU(c->r[2] + 20916u);
  c->r[2] = 0u & 0x1u;
  c->r[3] = c->r[2] << 1;
  c->r[2] = 0u + 4294967293u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x9200000u;
  SB((c->r[2] + 20916u), c->r[3]);
L_08effd74:;
  c->r[2] = 0x9200000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 20914u), 0u); if (t_) goto L_08effe4c;
  }
L_08effd80:;
  c->r[31] = 0x08effd88;  psp_call(c, 0x08f01758);
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08effd94; c->r[4] = 0u + 0u; psp_call(c, 0x08f01e38);
  c->r[3] = c->r[2] & 0xffffu;
  c->r[2] = LW(c->r[16] + 4u);
  c->r[2] = c->r[2] & c->r[3];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08effdb0;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 1u; if (t_) goto L_08effe50;
  }
L_08effdb0:;
  c->r[31] = 0x08effdb8;  psp_call(c, 0x08f01758);
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08effdc4; c->r[4] = 0u + 1u; psp_call(c, 0x08f01e38);
  c->r[3] = c->r[2] & 0xffffu;
  c->r[2] = LW(c->r[16] + 4u);
  c->r[2] = c->r[2] & c->r[3];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08effe4c;
  }
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 20914u), 0u);
  c->r[3] = 0u + 3u;
  c->r[2] = 0x9200000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 16514u), c->r[3]); if (t_) goto L_08effe4c;
  }
L_08effdf0:;
  c->r[3] = LHU(c->r[2] + 20914u);
  c->r[2] = 0x9200000u;
  c->r[3] = c->r[3] + 1u;
  SH((c->r[2] + 20914u), c->r[3]);
  c->r[2] = c->r[3] & 0xffffu;
  c->r[2] = (int32_t)c->r[2] < 30;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08effe4c;
  }
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16536u), 0u);
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 20914u), 0u);
  c->r[2] = 0x9200000u;
  SH((c->r[2] + 16514u), 0u);
  c->r[3] = 0u + 1u;
  c->r[2] = 0x9200000u;
  c->r[31] = 0x08effe38; SH((c->r[2] + 16512u), c->r[3]); libpassword_f_08efe3dc(c);
  c->r[4] = 0x9200000u;
  c->r[4] = c->r[4] + 16816u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08effe4c; c->r[6] = 0u + 2048u; psp_call(c, 0x08f00330);
L_08effe4c:;
  c->r[2] = 0u + 0u;
L_08effe50:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void libpassword_f_08effe60(CPU *c) {
  TRC(0x08effe60);
  HOOK(0x08effe60);
  c->r[5] = c->r[4] & 0xffffu;
  c->r[7] = 0u + 0u;
  c->r[6] = 0u + 5u;
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 16476u;
  c->r[2] = c->r[7] + c->r[6];
L_08effe78:;
  { uint32_t a = c->r[2], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[4] = (uint32_t)((int32_t)c->r[2] >> 1); if (t_) goto L_08effe88;
  }
  c->r[2] = c->r[2] + 1u;
  c->r[4] = (uint32_t)((int32_t)c->r[2] >> 1);
L_08effe88:;
  c->r[2] = c->r[4] << 1;
  c->r[2] = c->r[3] + c->r[2];
  c->r[2] = LHU(c->r[2] + 0u);
  { uint32_t a = c->r[5], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[1] = (int32_t)c->r[2] < (int32_t)c->r[5]; goto L_08effea4; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 1u; if (t_) goto L_08effec0;
  }
L_08effea4:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[6] = c->r[4] + 4294967295u; goto L_08effeb0; }
  }
  c->r[7] = c->r[4] + 1u;
L_08effeb0:;
  c->r[1] = (int32_t)c->r[6] < (int32_t)c->r[7];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[7] + c->r[6]; goto L_08effe78; }
  }
  c->r[2] = 0u + 0u;
L_08effec0:;
   return;
}

void libpassword_f_08effec8(CPU *c) {
  TRC(0x08effec8);
  HOOK(0x08effec8);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  c->r[19] = c->r[4] + 0u;
  SW((c->r[29] + 16u), c->r[17]);
  c->r[18] = c->r[5] + 0u;
  c->r[4] = 0u + 4112u;
  c->r[31] = 0x08effef0; SW((c->r[29] + 12u), c->r[16]); libpassword_f_08efcffc(c);
  c->r[4] = c->r[2] + 0u;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 28u); goto L_08efffc8; }
  }
  c->r[3] = c->r[19] & 0xffffu;
  c->r[2] = c->r[3] << 4;
  c->r[2] = c->r[2] - c->r[3];
  c->r[2] = c->r[2] << 1;
  c->r[5] = c->r[2] & 0xffffu;
  c->r[2] = 0x9200000u;
  c->r[2] = LBU(c->r[2] + 16518u);
  c->r[2] = c->r[2] & 0xfu;
  c->r[2] = (int32_t)c->r[2] < 8;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = c->r[18] & 0xffffu; goto L_08efff44; }
  }
  c->r[2] = c->r[3] + 4294967286u;
  c->r[1] = c->r[2] < 2u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efff40;
  }
  c->r[2] = c->r[5] + 90u;
  c->r[5] = c->r[2] & 0xffffu;
L_08efff40:;
  c->r[3] = c->r[18] & 0xffffu;
L_08efff44:;
  c->r[2] = 0u + 3u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[16] = c->r[5] & 0xffffu; goto L_08efffb0; }
  }
  c->r[2] = 0u + 2u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[5] & 0xffffu; goto L_08efffa0; }
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[5] & 0xffffu; goto L_08efff8c; }
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[5] & 0xffffu; goto L_08efff78; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[16] & 0xffffu; if (t_) goto L_08efffb8;
  }
L_08efff78:;
  c->r[2] = c->r[3] + 1u;
  c->r[17] = c->r[2] & 0xffffu;
  c->r[2] = c->r[3] + 15u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = c->r[2] & 0xffffu; if (t_) goto L_08efffb4;
  }
L_08efff8c:;
  c->r[2] = c->r[3] + 16u;
  c->r[17] = c->r[2] & 0xffffu;
  c->r[2] = c->r[3] + 29u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = c->r[2] & 0xffffu; if (t_) goto L_08efffb4;
  }
L_08efffa0:;
  c->r[2] = c->r[2] + 1u;
  c->r[16] = c->r[2] & 0xffffu;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = c->r[16] + 0u; if (t_) goto L_08efffb4;
  }
L_08efffb0:;
  c->r[17] = c->r[16] + 0u;
L_08efffb4:;
  c->r[2] = c->r[16] & 0xffffu;
L_08efffb8:;
  c->r[5] = c->r[17] & 0xffffu;
  c->r[31] = 0x08efffc4; c->r[6] = c->r[2] + 1u; psp_call(c, 0x08f01420);
  c->r[31] = LW(c->r[29] + 28u);
L_08efffc8:;
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 32u; return;
}

void libpassword_f_08efffe0(CPU *c) {
  TRC(0x08efffe0);
  HOOK(0x08efffe0);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  c->r[4] = 0u + 4112u;
  c->r[31] = 0x08effff8; SW((c->r[29] + 4u), c->r[16]); libpassword_f_08efcffc(c);
  c->r[17] = c->r[2] + 0u;
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 1u; goto L_08f00040; }
  }
  c->r[31] = 0x08f0000c; c->r[4] = c->r[17] + 0u; psp_call(c, 0x08f01428);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[17] + 0u;
  c->r[5] = c->r[29] + 28u;
  c->r[31] = 0x08f00020; c->r[6] = c->r[29] + 24u; psp_call(c, 0x08f01468);
  c->r[2] = LW(c->r[29] + 24u);
  c->r[2] = c->r[2] + 4294967295u;
  c->r[1] = (int32_t)c->r[16] < (int32_t)c->r[2];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f0003c;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08f00040;
  }
L_08f0003c:;
  c->r[2] = 0u + 1u;
L_08f00040:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 32u; return;
}

void libpassword_f_08f00054(CPU *c) {
  TRC(0x08f00054);
  HOOK(0x08f00054);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[3] = c->r[4] & 0xffffu;
  SW((c->r[29] + 8u), c->r[16]);
  c->r[1] = (int32_t)c->r[3] < 8;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = c->r[5] + 0u; if (t_) goto L_08f00108;
  }
  c->r[2] = c->r[3] + 4113u;
  c->r[31] = 0x08f0007c; c->r[4] = c->r[2] & 0xffffu; libpassword_f_08efcffc(c);
  c->r[4] = c->r[2] + 0u;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08f0010c; }
  }
  c->r[5] = c->r[16] & 0xffffu;
  c->r[3] = 0u + 13u;
  { uint32_t a = c->r[5], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0u + 16u; goto L_08f000e8; }
  }
  c->r[3] = 0u + 12u;
  { uint32_t a = c->r[5], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[3] & 0xffffu; goto L_08f000dc; }
  }
  c->r[3] = 0u + 10u;
  { uint32_t a = c->r[5], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[16] & 0xffffu; goto L_08f000d0; }
  }
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = (int32_t)a < 0;
     if (t_) goto L_08f00108;
  }
  c->r[3] = (int32_t)c->r[5] < 10;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f000cc;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f000f0;
  }
L_08f000cc:;
  c->r[2] = c->r[16] & 0xffffu;
L_08f000d0:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[3] = c->r[2] + 0u; if (t_) goto L_08f000f8;
  }
  c->r[3] = c->r[3] & 0xffffu;
L_08f000dc:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 15u; if (t_) goto L_08f000f8;
  }
  c->r[3] = 0u + 16u;
L_08f000e8:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 50u; if (t_) goto L_08f000f8;
  }
L_08f000f0:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00108;
  }
L_08f000f8:;
  c->r[2] = c->r[2] & 0xffffu;
  c->r[5] = c->r[3] & 0xffffu;
  c->r[31] = 0x08f00108; c->r[6] = c->r[2] + 1u; psp_call(c, 0x08f01420);
L_08f00108:;
  c->r[31] = LW(c->r[29] + 12u);
L_08f0010c:;
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void libpassword_f_08f00118(CPU *c) {
  TRC(0x08f00118);
  HOOK(0x08f00118);
  c->r[2] = c->r[5] & 0xffffu;
  c->r[5] = 0u + 1u;
  { uint32_t a = c->r[2], b = c->r[5]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[4] & 0xffffu; goto L_08f00138; }
  }
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 12u; goto L_08f00174; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[5] = c->r[2] + 4294967294u; if (t_) goto L_08f0015c;
  }
L_08f00138:;
  c->r[2] = 0u + 2u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 11u; goto L_08f00174; }
  }
  { uint32_t a = c->r[3], b = c->r[5]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 0u; goto L_08f00174; }
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 10u; goto L_08f00174; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 255u; if (t_) goto L_08f00174;
  }
L_08f0015c:;
  c->r[3] = c->r[5] << 1;
  c->r[2] = c->r[4] & 0xffffu;
  c->r[3] = c->r[3] + c->r[5];
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = c->r[2] + 1u;
  c->r[2] = c->r[2] & 0xffu;
L_08f00174:;
   return;
}

void libpassword_f_08f0017c(CPU *c) {
  TRC(0x08f0017c);
  HOOK(0x08f0017c);
  c->r[2] = 0x9200000u;
  c->r[5] = c->r[4] & 0xffffu;
  c->r[3] = 0u + 10u;
  { uint32_t a = c->r[5], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[2] + 16516u; if (t_) goto L_08f00230;
  }
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[7] = LBU(c->r[2] + 0u); goto L_08f00200; }
  }
  c->r[3] = 0u + 11u;
  { uint32_t a = c->r[5], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[6] = LBU(c->r[2] + 0u); goto L_08f001d0; }
  }
  c->r[3] = 0u + 12u;
  { uint32_t a = c->r[5], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[6] = LBU(c->r[2] + 1u); goto L_08f001b8; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[9] = c->r[5] + 4294967295u; if (t_) goto L_08f00268;
  }
L_08f001b8:;
  c->r[3] = 0u + 4294967280u;
  c->r[5] = 0u & 0xfu;
  c->r[3] = c->r[6] & c->r[3];
  c->r[3] = c->r[3] | c->r[5];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 1u), c->r[3]); if (t_) goto L_08f002c4;
  }
L_08f001d0:;
  c->r[3] = 0u + 4294967055u;
  c->r[5] = 0u + 32u;
  c->r[3] = c->r[6] & c->r[3];
  c->r[3] = c->r[3] | c->r[5];
  SB((c->r[2] + 0u), c->r[3]);
  c->r[6] = LBU(c->r[2] + 1u);
  c->r[3] = 0u + 4294967280u;
  c->r[5] = 0u + 1u;
  c->r[3] = c->r[6] & c->r[3];
  c->r[3] = c->r[3] | c->r[5];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 1u), c->r[3]); if (t_) goto L_08f002c4;
  }
L_08f00200:;
  c->r[3] = 0u + 4294967055u;
  c->r[5] = 0u + 16u;
  c->r[3] = c->r[7] & c->r[3];
  c->r[3] = c->r[3] | c->r[5];
  c->r[5] = LBU(c->r[2] + 1u);
  SB((c->r[2] + 0u), c->r[3]);
  c->r[3] = 0u + 4294967280u;
  c->r[6] = 0u + 1u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[3] = c->r[3] | c->r[6];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 1u), c->r[3]); if (t_) goto L_08f002c4;
  }
L_08f00230:;
  c->r[3] = 0u & 0xfu;
  c->r[5] = c->r[3] << 4;
  c->r[6] = LBU(c->r[2] + 0u);
  c->r[3] = 0u + 4294967055u;
  c->r[3] = c->r[6] & c->r[3];
  c->r[3] = c->r[3] | c->r[5];
  SB((c->r[2] + 0u), c->r[3]);
  c->r[6] = LBU(c->r[2] + 1u);
  c->r[3] = 0u + 4294967280u;
  c->r[5] = 0u + 1u;
  c->r[3] = c->r[6] & c->r[3];
  c->r[3] = c->r[3] | c->r[5];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 1u), c->r[3]); if (t_) goto L_08f002c4;
  }
L_08f00268:;
  c->r[3] = 0u + 3u;
  div_(c, (int32_t)c->r[9], (int32_t)c->r[3]);
  c->r[6] = LBU(c->r[2] + 0u);
  c->r[5] = 0u + 4294967055u;
  c->r[8] = c->r[6] & c->r[5];
  c->r[5] = LBU(c->r[2] + 1u);
  c->r[6] = c->r[9] >> 31;
  c->r[3] = 0x55550000u;
  c->r[7] = c->r[3] | 0x5556u;
  c->r[3] = 0u + 4294967280u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[5] = c->hi;
  c->r[5] = c->r[5] & 0xfu;
  c->r[5] = c->r[5] << 4;
  c->r[5] = c->r[8] | c->r[5];
  { int64_t p = (int64_t)(int32_t)c->r[7] * (int32_t)c->r[9]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  SB((c->r[2] + 0u), c->r[5]);
  c->r[5] = c->hi;
  c->r[5] = c->r[5] + c->r[6];
  c->r[5] = c->r[5] + 2u;
  c->r[5] = c->r[5] & 0xfu;
  c->r[3] = c->r[3] | c->r[5];
  SB((c->r[2] + 1u), c->r[3]);
L_08f002c4:;
  c->r[2] = LBU(c->r[2] + 0u);
  c->r[5] = c->r[2] & 0xfu; { libpassword_f_08effec8(c); return; }
}

typedef struct { uint32_t addr; void (*fn)(CPU *); } FnEntry;
const FnEntry libpassword_fns[] = {
  {0x08efca00, libpassword_f_08efca00},
  {0x08efca08, libpassword_f_08efca08},
  {0x08efcac0, libpassword_f_08efcac0},
  {0x08efcaf8, libpassword_e_08efcaf8},
  {0x08efcb40, libpassword_e_08efcb40},
  {0x08efcb50, libpassword_e_08efcb50},
  {0x08efcb60, libpassword_e_08efcb60},
  {0x08efcb70, libpassword_e_08efcb70},
  {0x08efcbbc, libpassword_e_08efcbbc},
  {0x08efcc08, libpassword_e_08efcc08},
  {0x08efcc54, libpassword_e_08efcc54},
  {0x08efcc74, libpassword_e_08efcc74},
  {0x08efcc9c, libpassword_f_08efcc9c},
  {0x08efcd6c, libpassword_f_08efcd6c},
  {0x08efcdd0, libpassword_f_08efcdd0},
  {0x08efcf4c, libpassword_f_08efcf4c},
  {0x08efcffc, libpassword_f_08efcffc},
  {0x08efd140, libpassword_f_08efd140},
  {0x08efd1d0, libpassword_f_08efd1d0},
  {0x08efd1e0, libpassword_f_08efd1e0},
  {0x08efd244, libpassword_f_08efd244},
  {0x08efd394, libpassword_f_08efd394},
  {0x08efd51c, libpassword_f_08efd51c},
  {0x08efd5b0, libpassword_e_08efd5b0},
  {0x08efd5dc, libpassword_e_08efd5dc},
  {0x08efd604, libpassword_e_08efd604},
  {0x08efd67c, libpassword_e_08efd67c},
  {0x08efd9c8, libpassword_e_08efd9c8},
  {0x08efdad0, libpassword_e_08efdad0},
  {0x08efdb7c, libpassword_e_08efdb7c},
  {0x08efdce8, libpassword_f_08efdce8},
  {0x08efdd84, libpassword_f_08efdd84},
  {0x08efde08, libpassword_f_08efde08},
  {0x08efded0, libpassword_f_08efded0},
  {0x08efe014, libpassword_f_08efe014},
  {0x08efe37c, libpassword_f_08efe37c},
  {0x08efe3dc, libpassword_f_08efe3dc},
  {0x08efe468, libpassword_f_08efe468},
  {0x08efe78c, libpassword_f_08efe78c},
  {0x08efee54, libpassword_f_08efee54},
  {0x08eff274, libpassword_f_08eff274},
  {0x08eff2b0, libpassword_e_08eff2b0},
  {0x08eff360, libpassword_e_08eff360},
  {0x08eff42c, libpassword_e_08eff42c},
  {0x08eff514, libpassword_e_08eff514},
  {0x08eff55c, libpassword_e_08eff55c},
  {0x08eff5d4, libpassword_e_08eff5d4},
  {0x08eff670, libpassword_e_08eff670},
  {0x08eff75c, libpassword_e_08eff75c},
  {0x08eff7cc, libpassword_e_08eff7cc},
  {0x08eff840, libpassword_f_08eff840},
  {0x08effbb4, libpassword_f_08effbb4},
  {0x08effe60, libpassword_f_08effe60},
  {0x08effec8, libpassword_f_08effec8},
  {0x08efffe0, libpassword_f_08efffe0},
  {0x08f00054, libpassword_f_08f00054},
  {0x08f00118, libpassword_f_08f00118},
  {0x08f0017c, libpassword_f_08f0017c},
};
const unsigned libpassword_nfns = 58;
typedef struct { uint32_t stub, nid; const char *lib, *name; } ImportEntry;
const ImportEntry libpassword_imports[] = {
  {0x08f002d0, 0x00d1378f, "libehsys", "nid_00d1378f"},
  {0x08f002d8, 0x4bdeb2a8, "libehsys", "nid_4bdeb2a8"},
  {0x08f002e0, 0xd9392ccb, "libehsys", "nid_d9392ccb"},
  {0x08f002e8, 0xcab439df, "libehsys", "nid_cab439df"},
  {0x08f002f0, 0x7661e728, "libehsys", "sprintf"},
  {0x08f002f8, 0x411b4582, "libehsys", "nid_411b4582"},
  {0x08f00300, 0xeb6d20a5, "libehsys", "nid_eb6d20a5"},
  {0x08f00308, 0xe13b6dae, "libehsys", "nid_e13b6dae"},
  {0x08f00310, 0x09f5941e, "libehsys", "nid_09f5941e"},
  {0x08f00318, 0x481c9ada, "libehsys", "nid_481c9ada"},
  {0x08f00320, 0xb1a37f44, "libehsys", "nid_b1a37f44"},
  {0x08f00328, 0xad8af84f, "libehsys", "nid_ad8af84f"},
  {0x08f00330, 0x10f3bb61, "libehsys", "nid_10f3bb61"},
  {0x08f00338, 0xb8d7c11e, "libehsys", "nid_b8d7c11e"},
  {0x08f00340, 0xab7592ff, "libehsys", "nid_ab7592ff"},
  {0x08f00348, 0x81d0d1f7, "libehsys", "nid_81d0d1f7"},
  {0x08f00350, 0xa48d2592, "libehsys", "nid_a48d2592"},
  {0x08f00358, 0x1b00fb95, "libehsys", "nid_1b00fb95"},
  {0x08f00360, 0xe821e845, "libehsys", "nid_e821e845"},
  {0x08f00368, 0x27f9052c, "libehsys", "nid_27f9052c"},
  {0x08f00370, 0xec6f1cf2, "libehsys", "nid_ec6f1cf2"},
  {0x08f00378, 0xb49a7697, "libehsys", "nid_b49a7697"},
  {0x08f00380, 0x476fd94a, "libehsys", "nid_476fd94a"},
  {0x08f00388, 0xc0ab8932, "libehsys", "nid_c0ab8932"},
  {0x08f00390, 0x7ab35214, "libehsys", "nid_7ab35214"},
  {0x08f00398, 0x52df196c, "libehsys", "strlen"},
  {0x08f003a0, 0x3eb35691, "libehsys", "nid_3eb35691"},
  {0x08f003a8, 0x4c0e0274, "libehsys", "nid_4c0e0274"},
  {0x08f003b0, 0x0d188658, "libehsys", "nid_0d188658"},
  {0x08f003b8, 0x60054052, "libehsys", "nid_60054052"},
  {0x08f003c0, 0xb2eca684, "libehsys", "nid_b2eca684"},
  {0x08f003c8, 0x7e66d731, "libehsys", "nid_7e66d731"},
  {0x08f003d0, 0x977de386, "libehsys", "sceKernelLoadModule"},
  {0x08f003d8, 0xb7f46618, "libehsys", "nid_b7f46618"},
  {0x08f003e0, 0x50f0c1ec, "libehsys", "sceKernelStartModule"},
  {0x08f003e8, 0xd1ff982a, "libehsys", "sceKernelStopModule"},
  {0x08f003f0, 0x2e0911aa, "libehsys", "sceKernelUnloadModule"},
  {0x08f003f8, 0xcc1d3699, "libehsys", "nid_cc1d3699"},
  {0x08f00400, 0x748cbed9, "libehsys", "sceKernelQueryModuleInfo"},
  {0x08f00408, 0xf0a26395, "libehsys", "sceKernelGetModuleId"},
  {0x08f00410, 0xd8b73127, "libehsys", "sceKernelGetModuleIdByAddress"},
  {0x08f00418, 0x644395e2, "libehsys", "sceKernelGetModuleIdList"},
  {0x08f00420, 0x79d1c3fa, "libehsys", "sceKernelDcacheWritebackAll"},
  {0x08f00428, 0xb435dec5, "libehsys", "sceKernelDcacheWritebackInvalidateAll"},
  {0x08f00430, 0x37fb5c42, "libehsys", "sceKernelGetGPI"},
  {0x08f00438, 0x13a5abef, "libehsys", "sceKernelPrintf"},
  {0x08f00440, 0xea748e31, "libehsys", "sceKernelChangeCurrentThreadAttr"},
  {0x08f00448, 0x369ed59d, "libehsys", "sceKernelGetSystemTimeLow"},
  {0x08f00450, 0x82bc5777, "libehsys", "sceKernelGetSystemTimeWide"},
  {0x08f00458, 0xc07bb470, "libehsys", "sceKernelCreateFpl"},
  {0x08f00460, 0xd979e9bf, "libehsys", "sceKernelAllocateFpl"},
  {0x08f00468, 0xf6414a71, "libehsys", "sceKernelFreeFpl"},
  {0x08f00470, 0xed1410e0, "libehsys", "sceKernelDeleteFpl"},
  {0x08f00478, 0xf919f628, "libehsys", "sceKernelTotalFreeMemSize"},
  {0x08f00480, 0xa291f107, "libehsys", "sceKernelMaxFreeMemSize"},
  {0x08f00488, 0xf27a9c51, "libehsys", "sceIoRemove"},
  {0x08f00490, 0x06a70004, "libehsys", "sceIoMkdir"},
  {0x08f00498, 0x1117c65f, "libehsys", "sceIoRmdir"},
  {0x08f004a0, 0x779103a0, "libehsys", "sceIoRename"},
  {0x08f004a8, 0x55f4717d, "libehsys", "sceIoChdir"},
  {0x08f004b0, 0x54f5fb11, "libehsys", "sceIoDevctl"},
  {0x08f004b8, 0xab96437f, "libehsys", "sceIoSync"},
  {0x08f004c0, 0x08bd7374, "libehsys", "sceIoGetDevType"},
  {0x08f004c8, 0x109f50bc, "libehsys", "sceIoOpen"},
  {0x08f004d0, 0x810c4bc3, "libehsys", "sceIoClose"},
  {0x08f004d8, 0x63632449, "libehsys", "sceIoIoctl"},
  {0x08f004e0, 0x27eb27b8, "libehsys", "sceIoLseek"},
  {0x08f004e8, 0x68963324, "libehsys", "sceIoLseek32"},
  {0x08f004f0, 0x6a638d83, "libehsys", "sceIoRead"},
  {0x08f004f8, 0x42ec03ac, "libehsys", "sceIoWrite"},
  {0x08f00500, 0x3251ea56, "libehsys", "sceIoPollAsync"},
  {0x08f00508, 0xe23eec33, "libehsys", "sceIoWaitAsync"},
  {0x08f00510, 0x35dbd746, "libehsys", "sceIoWaitAsyncCB"},
  {0x08f00518, 0xa12a0514, "libehsys", "sceIoSetAsyncCallback"},
  {0x08f00520, 0x89aa9906, "libehsys", "sceIoOpenAsync"},
  {0x08f00528, 0xff5940b6, "libehsys", "sceIoCloseAsync"},
  {0x08f00530, 0xe95a012b, "libehsys", "sceIoIoctlAsync"},
  {0x08f00538, 0x71b19e77, "libehsys", "sceIoLseekAsync"},
  {0x08f00540, 0x1b385d8f, "libehsys", "sceIoLseek32Async"},
  {0x08f00548, 0xa0b5a7c2, "libehsys", "sceIoReadAsync"},
  {0x08f00550, 0x0facab19, "libehsys", "sceIoWriteAsync"},
  {0x08f00558, 0xb293727f, "libehsys", "sceIoChangeAsyncPriority"},
  {0x08f00560, 0xe8bc6571, "libehsys", "sceIoCancel"},
  {0x08f00568, 0x5c2be2cc, "libehsys", "sceIoGetFdList"},
  {0x08f00570, 0xb29ddf9c, "libehsys", "sceIoDopen"},
  {0x08f00578, 0xeb092469, "libehsys", "sceIoDclose"},
  {0x08f00580, 0xe3eb004c, "libehsys", "sceIoDread"},
  {0x08f00588, 0xace946e8, "libehsys", "sceIoGetstat"},
  {0x08f00590, 0xe47e40e4, "libehsys", "sceGeEdramGetAddr"},
  {0x08f00598, 0x3624ae78, "libehsys", "nid_3624ae78"},
  {0x08f005a0, 0x74149c02, "libehsys", "nid_74149c02"},
  {0x08f005a8, 0x5f01916f, "libehsys", "nid_5f01916f"},
  {0x08f005b0, 0xba8cf6b9, "libehsys", "nid_ba8cf6b9"},
  {0x08f005b8, 0x748a3e9a, "libehsys", "nid_748a3e9a"},
  {0x08f005c0, 0x96cdbba5, "libehsys", "nid_96cdbba5"},
  {0x08f005c8, 0x965ca48b, "libehsys", "nid_965ca48b"},
  {0x08f005d0, 0xc346b5c5, "libehsys", "nid_c346b5c5"},
  {0x08f005d8, 0xba640d21, "libehsys", "nid_ba640d21"},
  {0x08f005e0, 0xa109d5df, "libehsys", "nid_a109d5df"},
  {0x08f005e8, 0xff4aa179, "libehsys", "nid_ff4aa179"},
  {0x08f005f0, 0x14b38e31, "libehsys", "nid_14b38e31"},
  {0x08f005f8, 0xe8d57dc6, "libehsys", "nid_e8d57dc6"},
  {0x08f00600, 0x0f32aa45, "libehsys", "nid_0f32aa45"},
  {0x08f00608, 0xcccc2edc, "libehsys", "nid_cccc2edc"},
  {0x08f00610, 0x9b14983b, "libehsys", "nid_9b14983b"},
  {0x08f00618, 0xfbcd6a8f, "libehsys", "nid_fbcd6a8f"},
  {0x08f00620, 0x58f73755, "libehsys", "nid_58f73755"},
  {0x08f00628, 0x7e0eadde, "libehsys", "nid_7e0eadde"},
  {0x08f00630, 0x4b4f39fc, "libehsys", "nid_4b4f39fc"},
  {0x08f00638, 0xe23d564b, "libehsys", "nid_e23d564b"},
  {0x08f00640, 0x117a6250, "libehsys", "nid_117a6250"},
  {0x08f00648, 0x7a69a18e, "libehsys", "nid_7a69a18e"},
  {0x08f00650, 0x9e6d4ff2, "libehsys", "nid_9e6d4ff2"},
  {0x08f00658, 0xb2ec763d, "libehsys", "nid_b2ec763d"},
  {0x08f00660, 0xf80c91bb, "libehsys", "nid_f80c91bb"},
  {0x08f00668, 0x5071e27a, "libehsys", "nid_5071e27a"},
  {0x08f00670, 0x5bc74146, "libehsys", "nid_5bc74146"},
  {0x08f00678, 0x9c6dc914, "libehsys", "nid_9c6dc914"},
  {0x08f00680, 0x0510d59d, "libehsys", "nid_0510d59d"},
  {0x08f00688, 0xf3870132, "libehsys", "nid_f3870132"},
  {0x08f00690, 0x9f92f1f7, "libehsys", "nid_9f92f1f7"},
  {0x08f00698, 0x71096c1d, "libehsys", "nid_71096c1d"},
  {0x08f006a0, 0x369f1278, "libehsys", "nid_369f1278"},
  {0x08f006a8, 0xd9f56690, "libehsys", "nid_d9f56690"},
  {0x08f006b0, 0x8f2316e1, "libehsys", "nid_8f2316e1"},
  {0x08f006b8, 0xa0547747, "libehsys", "nid_a0547747"},
  {0x08f006c0, 0x388d8736, "libehsys", "nid_388d8736"},
  {0x08f006c8, 0x05750a7c, "libehsys", "nid_05750a7c"},
  {0x08f006d0, 0xe4e2ad90, "libehsys", "nid_e4e2ad90"},
  {0x08f006d8, 0xcb7dc84f, "libehsys", "nid_cb7dc84f"},
  {0x08f006e0, 0xfbf63762, "libehsys", "nid_fbf63762"},
  {0x08f006e8, 0xa79e81d7, "libehsys", "nid_a79e81d7"},
  {0x08f006f0, 0xe4a45c4a, "libehsys", "nid_e4a45c4a"},
  {0x08f006f8, 0x1290e81a, "libehsys", "nid_1290e81a"},
  {0x08f00700, 0xf0e6ee76, "libehsys", "nid_f0e6ee76"},
  {0x08f00708, 0x3e91b57c, "libehsys", "nid_3e91b57c"},
  {0x08f00710, 0x178a6887, "libehsys", "nid_178a6887"},
  {0x08f00718, 0xe350525e, "libehsys", "nid_e350525e"},
  {0x08f00720, 0x0f2615a4, "libehsys", "nid_0f2615a4"},
  {0x08f00728, 0x41810056, "libehsys", "nid_41810056"},
  {0x08f00730, 0x9094a8c2, "libehsys", "nid_9094a8c2"},
  {0x08f00738, 0xbc927494, "libehsys", "nid_bc927494"},
  {0x08f00740, 0x53a44c1f, "libehsys", "nid_53a44c1f"},
  {0x08f00748, 0xffef73eb, "libehsys", "nid_ffef73eb"},
  {0x08f00750, 0x68522d68, "libehsys", "nid_68522d68"},
  {0x08f00758, 0x5c5f727c, "libehsys", "nid_5c5f727c"},
  {0x08f00760, 0x8d9b9a1a, "libehsys", "nid_8d9b9a1a"},
  {0x08f00768, 0x5ba364bb, "libehsys", "nid_5ba364bb"},
  {0x08f00770, 0x6768dc54, "libehsys", "nid_6768dc54"},
  {0x08f00778, 0xecf09c07, "libehsys", "nid_ecf09c07"},
  {0x08f00780, 0x43e715b7, "libehsys", "nid_43e715b7"},
  {0x08f00788, 0x3a4d566b, "libehsys", "nid_3a4d566b"},
  {0x08f00790, 0x3ba5c5cc, "libehsys", "nid_3ba5c5cc"},
  {0x08f00798, 0x16ab1034, "libehsys", "nid_16ab1034"},
  {0x08f007a0, 0xbdea3115, "libehsys", "nid_bdea3115"},
  {0x08f007a8, 0x8053c305, "libehsys", "nid_8053c305"},
  {0x08f007b0, 0x9a2224d3, "libehsys", "nid_9a2224d3"},
  {0x08f007b8, 0xd4042f7c, "libehsys", "nid_d4042f7c"},
  {0x08f007c0, 0x806b7b05, "libehsys", "nid_806b7b05"},
  {0x08f007c8, 0x8641512c, "libehsys", "nid_8641512c"},
  {0x08f007d0, 0x7e5aed26, "libehsys", "nid_7e5aed26"},
  {0x08f007d8, 0x7debf6fa, "libehsys", "nid_7debf6fa"},
  {0x08f007e0, 0xb07562ab, "libehsys", "nid_b07562ab"},
  {0x08f007e8, 0xbe7b518f, "libehsys", "nid_be7b518f"},
  {0x08f007f0, 0xe4ebcee2, "libehsys", "nid_e4ebcee2"},
  {0x08f007f8, 0x050a7eb0, "libehsys", "nid_050a7eb0"},
  {0x08f00800, 0x29631777, "libehsys", "nid_29631777"},
  {0x08f00808, 0xb47bc55f, "libehsys", "nid_b47bc55f"},
  {0x08f00810, 0x4eedc120, "libehsys", "nid_4eedc120"},
  {0x08f00818, 0xf99f7ffb, "libehsys", "nid_f99f7ffb"},
  {0x08f00820, 0xa24af273, "libehsys", "nid_a24af273"},
  {0x08f00828, 0xe587a0ab, "libehsys", "nid_e587a0ab"},
  {0x08f00830, 0xb8730cb7, "libehsys", "nid_b8730cb7"},
  {0x08f00838, 0xb3483885, "libehsys", "nid_b3483885"},
  {0x08f00840, 0xf668966a, "libehsys", "nid_f668966a"},
  {0x08f00848, 0xc14ca370, "libehsys", "nid_c14ca370"},
  {0x08f00850, 0xb0b70670, "libehsys", "nid_b0b70670"},
  {0x08f00858, 0x59441f22, "libehsys", "nid_59441f22"},
  {0x08f00860, 0x00cd91e3, "libehsys", "nid_00cd91e3"},
  {0x08f00868, 0x6fa368ce, "libehsys", "nid_6fa368ce"},
  {0x08f00870, 0x6caa7395, "libehsys", "nid_6caa7395"},
  {0x08f00878, 0x420e7db5, "libehsys", "nid_420e7db5"},
  {0x08f00880, 0x85144720, "libehsys", "nid_85144720"},
  {0x08f00888, 0x233752d9, "libehsys", "nid_233752d9"},
  {0x08f00890, 0x76ea262b, "libehsys", "nid_76ea262b"},
  {0x08f00898, 0xa898ccb6, "libehsys", "nid_a898ccb6"},
  {0x08f008a0, 0xce3e50f0, "libehsys", "nid_ce3e50f0"},
  {0x08f008a8, 0xc3955def, "libehsys", "nid_c3955def"},
  {0x08f008b0, 0x4f22c9aa, "libehsys", "nid_4f22c9aa"},
  {0x08f008b8, 0xf2bd0694, "libehsys", "nid_f2bd0694"},
  {0x08f008c0, 0xf8cdbcab, "libehsys", "nid_f8cdbcab"},
  {0x08f008c8, 0xef9740b0, "libehsys", "nid_ef9740b0"},
  {0x08f008d0, 0x5739d1f8, "libehsys", "nid_5739d1f8"},
  {0x08f008d8, 0x9efdc9b9, "libehsys", "nid_9efdc9b9"},
  {0x08f008e0, 0xa3b7a6e9, "libehsys", "nid_a3b7a6e9"},
  {0x08f008e8, 0xb08ec132, "libehsys", "nid_b08ec132"},
  {0x08f008f0, 0x8634fba0, "libehsys", "nid_8634fba0"},
  {0x08f008f8, 0x286a42ae, "libehsys", "nid_286a42ae"},
  {0x08f00900, 0x7812bd99, "libehsys", "nid_7812bd99"},
  {0x08f00908, 0x0089b865, "libehsys", "nid_0089b865"},
  {0x08f00910, 0x42c464d5, "libehsys", "nid_42c464d5"},
  {0x08f00918, 0x2eb1bd8b, "libehsys", "nid_2eb1bd8b"},
  {0x08f00920, 0x8ca1052f, "libehsys", "nid_8ca1052f"},
  {0x08f00928, 0x8ea5cce1, "libehsys", "nid_8ea5cce1"},
  {0x08f00930, 0x4258fc8d, "libehsys", "nid_4258fc8d"},
  {0x08f00938, 0x3e69656b, "libehsys", "nid_3e69656b"},
  {0x08f00940, 0x32e84473, "libehsys", "nid_32e84473"},
  {0x08f00948, 0x7e266873, "libehsys", "nid_7e266873"},
  {0x08f00950, 0x694ea1d3, "libehsys", "nid_694ea1d3"},
  {0x08f00958, 0xa38aa0e9, "libehsys", "nid_a38aa0e9"},
  {0x08f00960, 0x0d801700, "libehsys", "nid_0d801700"},
  {0x08f00968, 0x74161a40, "libehsys", "nid_74161a40"},
  {0x08f00970, 0xe0d05cda, "libehsys", "nid_e0d05cda"},
  {0x08f00978, 0x5810b6c0, "libehsys", "nid_5810b6c0"},
  {0x08f00980, 0xda34fb1a, "libehsys", "nid_da34fb1a"},
  {0x08f00988, 0x40303f26, "libehsys", "nid_40303f26"},
  {0x08f00990, 0x8f3d00d1, "libehsys", "nid_8f3d00d1"},
  {0x08f00998, 0x307df57a, "libehsys", "nid_307df57a"},
  {0x08f009a0, 0xe64c3946, "libehsys", "nid_e64c3946"},
  {0x08f009a8, 0xc0028baa, "libehsys", "nid_c0028baa"},
  {0x08f009b0, 0xfe3b7eb5, "libehsys", "nid_fe3b7eb5"},
  {0x08f009b8, 0x9f463359, "libehsys", "nid_9f463359"},
  {0x08f009c0, 0xf2609482, "libehsys", "nid_f2609482"},
  {0x08f009c8, 0x2034ffd9, "libehsys", "nid_2034ffd9"},
  {0x08f009d0, 0xce32b68d, "libehsys", "nid_ce32b68d"},
  {0x08f009d8, 0x295bf133, "libehsys", "nid_295bf133"},
  {0x08f009e0, 0xf1ce796c, "libehsys", "nid_f1ce796c"},
  {0x08f009e8, 0x722a420f, "libehsys", "nid_722a420f"},
  {0x08f009f0, 0x333f5b0c, "libehsys", "nid_333f5b0c"},
  {0x08f009f8, 0xcfc58802, "libehsys", "nid_cfc58802"},
  {0x08f00a00, 0xcd8623a1, "libehsys", "nid_cd8623a1"},
  {0x08f00a08, 0x6e92cf51, "libehsys", "nid_6e92cf51"},
  {0x08f00a10, 0x7d47e137, "libehsys", "nid_7d47e137"},
  {0x08f00a18, 0x67537638, "libehsys", "nid_67537638"},
  {0x08f00a20, 0x9cf6e52e, "libehsys", "nid_9cf6e52e"},
  {0x08f00a28, 0xde9a11c7, "libehsys", "nid_de9a11c7"},
  {0x08f00a30, 0x75ed958e, "libehsys", "nid_75ed958e"},
  {0x08f00a38, 0x73570699, "libehsys", "nid_73570699"},
  {0x08f00a40, 0x3bbf0bd5, "libehsys", "nid_3bbf0bd5"},
  {0x08f00a48, 0x839df9e1, "libehsys", "nid_839df9e1"},
  {0x08f00a50, 0xeafa1bc0, "libehsys", "nid_eafa1bc0"},
  {0x08f00a58, 0xed06f118, "libehsys", "nid_ed06f118"},
  {0x08f00a60, 0x8049b8df, "libehsys", "nid_8049b8df"},
  {0x08f00a68, 0x1f3aaff2, "libehsys", "nid_1f3aaff2"},
  {0x08f00a70, 0x5341bf3b, "libehsys", "nid_5341bf3b"},
  {0x08f00a78, 0x3a786605, "libehsys", "nid_3a786605"},
  {0x08f00a80, 0xaa6e3aea, "libehsys", "nid_aa6e3aea"},
  {0x08f00a88, 0xd3890ecb, "libehsys", "nid_d3890ecb"},
  {0x08f00a90, 0x15be7861, "libehsys", "nid_15be7861"},
  {0x08f00a98, 0x310de5c7, "libehsys", "nid_310de5c7"},
  {0x08f00aa0, 0x8b52b60d, "libehsys", "nid_8b52b60d"},
  {0x08f00aa8, 0xe71b4a22, "libehsys", "nid_e71b4a22"},
  {0x08f00ab0, 0xbc1d779c, "libehsys", "nid_bc1d779c"},
  {0x08f00ab8, 0x23e473a6, "libehsys", "nid_23e473a6"},
  {0x08f00ac0, 0x8a435d84, "libehsys", "nid_8a435d84"},
  {0x08f00ac8, 0x37548694, "libehsys", "nid_37548694"},
  {0x08f00ad0, 0x2314bc7b, "libehsys", "nid_2314bc7b"},
  {0x08f00ad8, 0x06f6a476, "libehsys", "nid_06f6a476"},
  {0x08f00ae0, 0x1d267982, "libehsys", "nid_1d267982"},
  {0x08f00ae8, 0xcd1f4251, "libehsys", "nid_cd1f4251"},
  {0x08f00af0, 0x2c0929fe, "libehsys", "nid_2c0929fe"},
  {0x08f00af8, 0x5fcda4dc, "libehsys", "nid_5fcda4dc"},
  {0x08f00b00, 0x509a66e6, "libehsys", "nid_509a66e6"},
  {0x08f00b08, 0xa8eb39c9, "libehsys", "nid_a8eb39c9"},
  {0x08f00b10, 0xe0786b49, "libehsys", "nid_e0786b49"},
  {0x08f00b18, 0xe27e6e5e, "libehsys", "nid_e27e6e5e"},
  {0x08f00b20, 0x8bfd0b7b, "libehsys", "nid_8bfd0b7b"},
  {0x08f00b28, 0xddee7637, "libehsys", "nid_ddee7637"},
  {0x08f00b30, 0x633c134b, "libehsys", "nid_633c134b"},
  {0x08f00b38, 0xd0b3477a, "libehsys", "nid_d0b3477a"},
  {0x08f00b40, 0xe0277a7d, "libehsys", "nid_e0277a7d"},
  {0x08f00b48, 0xe60a581a, "libehsys", "nid_e60a581a"},
  {0x08f00b50, 0x34796dbe, "libehsys", "nid_34796dbe"},
  {0x08f00b58, 0x6f0f019c, "libehsys", "nid_6f0f019c"},
  {0x08f00b60, 0x5705c256, "libehsys", "nid_5705c256"},
  {0x08f00b68, 0x21f68b7a, "libehsys", "nid_21f68b7a"},
  {0x08f00b70, 0x43ddac30, "libehsys", "nid_43ddac30"},
  {0x08f00b78, 0xbc31ac59, "libehsys", "nid_bc31ac59"},
  {0x08f00b80, 0xf5477bcf, "libehsys", "nid_f5477bcf"},
  {0x08f00b88, 0xba5dc138, "libehsys", "nid_ba5dc138"},
  {0x08f00b90, 0xa025f5d0, "libehsys", "nid_a025f5d0"},
  {0x08f00b98, 0x8e537509, "libehsys", "nid_8e537509"},
  {0x08f00ba0, 0x006c8ee8, "libehsys", "nid_006c8ee8"},
  {0x08f00ba8, 0x64ce5f24, "libehsys", "nid_64ce5f24"},
  {0x08f00bb0, 0x7bcb8905, "libehsys", "nid_7bcb8905"},
  {0x08f00bb8, 0xaccdb524, "libehsys", "nid_accdb524"},
  {0x08f00bc0, 0xbb54bcfe, "libehsys", "nid_bb54bcfe"},
  {0x08f00bc8, 0x12da0de2, "libehsys", "nid_12da0de2"},
  {0x08f00bd0, 0x538a2a9d, "libehsys", "nid_538a2a9d"},
  {0x08f00bd8, 0x0c27dc4a, "libehsys", "nid_0c27dc4a"},
  {0x08f00be0, 0x44af2c28, "libehsys", "nid_44af2c28"},
  {0x08f00be8, 0xf16047db, "libehsys", "nid_f16047db"},
  {0x08f00bf0, 0x29de8d72, "libehsys", "nid_29de8d72"},
  {0x08f00bf8, 0x491faf71, "libehsys", "nid_491faf71"},
  {0x08f00c00, 0xbb238b83, "libehsys", "nid_bb238b83"},
  {0x08f00c08, 0xe3a55ece, "libehsys", "nid_e3a55ece"},
  {0x08f00c10, 0xeaf270e3, "libehsys", "nid_eaf270e3"},
  {0x08f00c18, 0x32cb111b, "libehsys", "nid_32cb111b"},
  {0x08f00c20, 0x0a9b32c8, "libehsys", "nid_0a9b32c8"},
  {0x08f00c28, 0xae579b2f, "libehsys", "nid_ae579b2f"},
  {0x08f00c30, 0x94c81ee5, "libehsys", "nid_94c81ee5"},
  {0x08f00c38, 0x65f6cb75, "libehsys", "nid_65f6cb75"},
  {0x08f00c40, 0x42dab93c, "libehsys", "nid_42dab93c"},
  {0x08f00c48, 0xd5a72405, "libehsys", "nid_d5a72405"},
  {0x08f00c50, 0x25392d5a, "libehsys", "nid_25392d5a"},
  {0x08f00c58, 0x56da956a, "libehsys", "nid_56da956a"},
  {0x08f00c60, 0x6a99cce6, "libehsys", "nid_6a99cce6"},
  {0x08f00c68, 0x25d8db5c, "libehsys", "nid_25d8db5c"},
  {0x08f00c70, 0x9cb86ec7, "libehsys", "nid_9cb86ec7"},
  {0x08f00c78, 0x30e4d15e, "libehsys", "nid_30e4d15e"},
  {0x08f00c80, 0x803fc64b, "libehsys", "nid_803fc64b"},
  {0x08f00c88, 0x767de7ab, "libehsys", "nid_767de7ab"},
  {0x08f00c90, 0xc5f4027b, "libehsys", "nid_c5f4027b"},
  {0x08f00c98, 0x1fe543f1, "libehsys", "nid_1fe543f1"},
  {0x08f00ca0, 0xd8738701, "libehsys", "nid_d8738701"},
  {0x08f00ca8, 0xd3d74a05, "libehsys", "nid_d3d74a05"},
  {0x08f00cb0, 0x3a2f8a0c, "libehsys", "nid_3a2f8a0c"},
  {0x08f00cb8, 0xaa923ec4, "libehsys", "nid_aa923ec4"},
  {0x08f00cc0, 0xfea9d478, "libehsys", "nid_fea9d478"},
  {0x08f00cc8, 0xc2cd822b, "libehsys", "nid_c2cd822b"},
  {0x08f00cd0, 0x67c2a9dd, "libehsys", "nid_67c2a9dd"},
  {0x08f00cd8, 0x500b1756, "libehsys", "nid_500b1756"},
  {0x08f00ce0, 0x29d1b9d5, "libehsys", "nid_29d1b9d5"},
  {0x08f00ce8, 0x13a603eb, "libehsys", "nid_13a603eb"},
  {0x08f00cf0, 0xfd0887c4, "libehsys", "nid_fd0887c4"},
  {0x08f00cf8, 0xecaac680, "libehsys", "nid_ecaac680"},
  {0x08f00d00, 0xbe792119, "libehsys", "nid_be792119"},
  {0x08f00d08, 0xbd6a07ae, "libehsys", "nid_bd6a07ae"},
  {0x08f00d10, 0x5de2fcc0, "libehsys", "nid_5de2fcc0"},
  {0x08f00d18, 0x91effdc1, "libehsys", "nid_91effdc1"},
  {0x08f00d20, 0xfab49cc1, "libehsys", "nid_fab49cc1"},
  {0x08f00d28, 0x89ee81bb, "libehsys", "nid_89ee81bb"},
  {0x08f00d30, 0xf293756b, "libehsys", "nid_f293756b"},
  {0x08f00d38, 0xc774a9d5, "libehsys", "nid_c774a9d5"},
  {0x08f00d40, 0xe537ef14, "libehsys", "nid_e537ef14"},
  {0x08f00d48, 0x7c331ae4, "libehsys", "nid_7c331ae4"},
  {0x08f00d50, 0xd697947e, "libehsys", "nid_d697947e"},
  {0x08f00d58, 0xbd585f5e, "libehsys", "nid_bd585f5e"},
  {0x08f00d60, 0xee9a0dec, "libehsys", "nid_ee9a0dec"},
  {0x08f00d68, 0x98709196, "libehsys", "nid_98709196"},
  {0x08f00d70, 0x1192aa93, "libehsys", "nid_1192aa93"},
  {0x08f00d78, 0x29fe3e73, "libehsys", "nid_29fe3e73"},
  {0x08f00d80, 0x3325aa47, "libehsys", "nid_3325aa47"},
  {0x08f00d88, 0x059281d4, "libehsys", "nid_059281d4"},
  {0x08f00d90, 0xb327c8b9, "libehsys", "nid_b327c8b9"},
  {0x08f00d98, 0x26168205, "libehsys", "nid_26168205"},
  {0x08f00da0, 0x158364f1, "libehsys", "nid_158364f1"},
  {0x08f00da8, 0xb0badd91, "libehsys", "nid_b0badd91"},
  {0x08f00db0, 0xd63c9e95, "libehsys", "nid_d63c9e95"},
  {0x08f00db8, 0x73918516, "libehsys", "nid_73918516"},
  {0x08f00dc0, 0x37562668, "libehsys", "nid_37562668"},
  {0x08f00dc8, 0x45d54bcf, "libehsys", "nid_45d54bcf"},
  {0x08f00dd0, 0x8b0a8b96, "libehsys", "nid_8b0a8b96"},
  {0x08f00dd8, 0x27511ce0, "libehsys", "nid_27511ce0"},
  {0x08f00de0, 0x95739712, "libehsys", "nid_95739712"},
  {0x08f00de8, 0x6786e0ef, "libehsys", "nid_6786e0ef"},
  {0x08f00df0, 0x10601b88, "libehsys", "nid_10601b88"},
  {0x08f00df8, 0x1b9fdb6f, "libehsys", "nid_1b9fdb6f"},
  {0x08f00e00, 0x533c4c02, "libehsys", "nid_533c4c02"},
  {0x08f00e08, 0xb3b9bf75, "libehsys", "nid_b3b9bf75"},
  {0x08f00e10, 0x2d146ec7, "libehsys", "nid_2d146ec7"},
  {0x08f00e18, 0x5dca22c2, "libehsys", "nid_5dca22c2"},
  {0x08f00e20, 0x5744bfb1, "libehsys", "nid_5744bfb1"},
  {0x08f00e28, 0x187e033e, "libehsys", "nid_187e033e"},
  {0x08f00e30, 0xcf75dbdf, "libehsys", "nid_cf75dbdf"},
  {0x08f00e38, 0xebbbd96e, "libehsys", "nid_ebbbd96e"},
  {0x08f00e40, 0x538d8f89, "libehsys", "nid_538d8f89"},
  {0x08f00e48, 0xe57bb5c2, "libehsys", "nid_e57bb5c2"},
  {0x08f00e50, 0xce2f1a73, "libehsys", "nid_ce2f1a73"},
  {0x08f00e58, 0x732c4f28, "libehsys", "nid_732c4f28"},
  {0x08f00e60, 0x3f998799, "libehsys", "nid_3f998799"},
  {0x08f00e68, 0xa6344995, "libehsys", "nid_a6344995"},
  {0x08f00e70, 0xb693af8e, "libehsys", "nid_b693af8e"},
  {0x08f00e78, 0x7ec5181c, "libehsys", "nid_7ec5181c"},
  {0x08f00e80, 0x1baa2b93, "libehsys", "nid_1baa2b93"},
  {0x08f00e88, 0x32f52cac, "libehsys", "nid_32f52cac"},
  {0x08f00e90, 0x8c23c415, "libehsys", "nid_8c23c415"},
  {0x08f00e98, 0x9f5f98ab, "libehsys", "nid_9f5f98ab"},
  {0x08f00ea0, 0x660f96f4, "libehsys", "nid_660f96f4"},
  {0x08f00ea8, 0xb079a5d1, "libehsys", "nid_b079a5d1"},
  {0x08f00eb0, 0x9460bd06, "libehsys", "nid_9460bd06"},
  {0x08f00eb8, 0x5c2835de, "libehsys", "nid_5c2835de"},
  {0x08f00ec0, 0x966fbcfa, "libehsys", "nid_966fbcfa"},
  {0x08f00ec8, 0xa2c4e735, "libehsys", "nid_a2c4e735"},
  {0x08f00ed0, 0xe8ea9d7c, "libehsys", "nid_e8ea9d7c"},
  {0x08f00ed8, 0x0ebb4c05, "libehsys", "nid_0ebb4c05"},
  {0x08f00ee0, 0xc87e4924, "libehsys", "nid_c87e4924"},
  {0x08f00ee8, 0xea203626, "libehsys", "nid_ea203626"},
  {0x08f00ef0, 0xb5179384, "libehsys", "nid_b5179384"},
  {0x08f00ef8, 0x38401656, "libehsys", "nid_38401656"},
  {0x08f00f00, 0x85ebd3b4, "libehsys", "nid_85ebd3b4"},
  {0x08f00f08, 0x1abdbabf, "libehsys", "nid_1abdbabf"},
  {0x08f00f10, 0x33fdc8ba, "libehsys", "nid_33fdc8ba"},
  {0x08f00f18, 0x94f364ba, "libehsys", "nid_94f364ba"},
  {0x08f00f20, 0x0b93f1fe, "libehsys", "nid_0b93f1fe"},
  {0x08f00f28, 0x01b0c3ee, "libehsys", "nid_01b0c3ee"},
  {0x08f00f30, 0xf99533c5, "libehsys", "nid_f99533c5"},
  {0x08f00f38, 0x31ea10a8, "libehsys", "nid_31ea10a8"},
  {0x08f00f40, 0x633728a5, "libehsys", "nid_633728a5"},
  {0x08f00f48, 0xa27fd171, "libehsys", "nid_a27fd171"},
  {0x08f00f50, 0xce7d2c9e, "libehsys", "nid_ce7d2c9e"},
  {0x08f00f58, 0xb1682e28, "libehsys", "nid_b1682e28"},
  {0x08f00f60, 0x0ecb8e01, "libehsys", "nid_0ecb8e01"},
  {0x08f00f68, 0x5606b326, "libehsys", "nid_5606b326"},
  {0x08f00f70, 0x3e4223fe, "libehsys", "nid_3e4223fe"},
  {0x08f00f78, 0x4877bd68, "libehsys", "nid_4877bd68"},
  {0x08f00f80, 0x4056a4da, "libehsys", "nid_4056a4da"},
  {0x08f00f88, 0xd250640e, "libehsys", "nid_d250640e"},
  {0x08f00f90, 0xf7bced2e, "libehsys", "nid_f7bced2e"},
  {0x08f00f98, 0xe758a14f, "libehsys", "nid_e758a14f"},
  {0x08f00fa0, 0x89165328, "libehsys", "nid_89165328"},
  {0x08f00fa8, 0xeccb2666, "libehsys", "nid_eccb2666"},
  {0x08f00fb0, 0x6fd8157a, "libehsys", "nid_6fd8157a"},
  {0x08f00fb8, 0xde3afa05, "libehsys", "nid_de3afa05"},
  {0x08f00fc0, 0x58dca3ef, "libehsys", "nid_58dca3ef"},
  {0x08f00fc8, 0xd0df548e, "libehsys", "nid_d0df548e"},
  {0x08f00fd0, 0xf412cf9e, "libehsys", "nid_f412cf9e"},
  {0x08f00fd8, 0x6b7af67c, "libehsys", "nid_6b7af67c"},
  {0x08f00fe0, 0x85f55944, "libehsys", "nid_85f55944"},
  {0x08f00fe8, 0xf7a9960f, "libehsys", "nid_f7a9960f"},
  {0x08f00ff0, 0x4858bc84, "libehsys", "nid_4858bc84"},
  {0x08f00ff8, 0x317716e5, "libehsys", "nid_317716e5"},
  {0x08f01000, 0xfe7bde64, "libehsys", "nid_fe7bde64"},
  {0x08f01008, 0x5c4e84aa, "libehsys", "nid_5c4e84aa"},
  {0x08f01010, 0xaf8e6886, "libehsys", "nid_af8e6886"},
  {0x08f01018, 0x0a0cc3a4, "libehsys", "nid_0a0cc3a4"},
  {0x08f01020, 0x7d880441, "libehsys", "nid_7d880441"},
  {0x08f01028, 0xd829d719, "libehsys", "nid_d829d719"},
  {0x08f01030, 0x6c97c2fd, "libehsys", "nid_6c97c2fd"},
  {0x08f01038, 0x1c922d69, "libehsys", "nid_1c922d69"},
  {0x08f01040, 0x880b3b57, "libehsys", "nid_880b3b57"},
  {0x08f01048, 0xf1c199b4, "libehsys", "nid_f1c199b4"},
  {0x08f01050, 0xda790d12, "libehsys", "nid_da790d12"},
  {0x08f01058, 0x26f05781, "libehsys", "nid_26f05781"},
  {0x08f01060, 0x424598d9, "libehsys", "nid_424598d9"},
  {0x08f01068, 0x34592a20, "libehsys", "nid_34592a20"},
  {0x08f01070, 0x711ac797, "libehsys", "nid_711ac797"},
  {0x08f01078, 0xc012bd05, "libehsys", "nid_c012bd05"},
  {0x08f01080, 0x8637bcb2, "libehsys", "nid_8637bcb2"},
  {0x08f01088, 0x8d0ce141, "libehsys", "nid_8d0ce141"},
  {0x08f01090, 0x6cf80554, "libehsys", "nid_6cf80554"},
  {0x08f01098, 0x7a15809d, "libehsys", "nid_7a15809d"},
  {0x08f010a0, 0xd0c4434b, "libehsys", "nid_d0c4434b"},
  {0x08f010a8, 0xfb137de8, "libehsys", "nid_fb137de8"},
  {0x08f010b0, 0x156fe253, "libehsys", "nid_156fe253"},
  {0x08f010b8, 0xa845c069, "libehsys", "nid_a845c069"},
  {0x08f010c0, 0x89160df1, "libehsys", "nid_89160df1"},
  {0x08f010c8, 0xca9896f0, "libehsys", "nid_ca9896f0"},
  {0x08f010d0, 0xb2da8cc7, "libehsys", "nid_b2da8cc7"},
  {0x08f010d8, 0xb65a3f92, "libehsys", "nid_b65a3f92"},
  {0x08f010e0, 0x44653809, "libehsys", "nid_44653809"},
  {0x08f010e8, 0x45a1ea6f, "libehsys", "nid_45a1ea6f"},
  {0x08f010f0, 0xb442c776, "libehsys", "nid_b442c776"},
  {0x08f010f8, 0x59a406b3, "libehsys", "nid_59a406b3"},
  {0x08f01100, 0x0e65f6c2, "libehsys", "nid_0e65f6c2"},
  {0x08f01108, 0xb4c1c542, "libehsys", "nid_b4c1c542"},
  {0x08f01110, 0x0962db03, "libehsys", "nid_0962db03"},
  {0x08f01118, 0x1c2a2a76, "libehsys", "nid_1c2a2a76"},
  {0x08f01120, 0x6dbcf897, "libehsys", "nid_6dbcf897"},
  {0x08f01128, 0x1b5b82bc, "libehsys", "nid_1b5b82bc"},
  {0x08f01130, 0x70cb33be, "libehsys", "nid_70cb33be"},
  {0x08f01138, 0xdca0dce1, "libehsys", "nid_dca0dce1"},
  {0x08f01140, 0x50ea4d71, "libehsys", "nid_50ea4d71"},
  {0x08f01148, 0xca55dbb1, "libehsys", "nid_ca55dbb1"},
  {0x08f01150, 0x245526ee, "libehsys", "nid_245526ee"},
  {0x08f01158, 0x1618ec6a, "libehsys", "nid_1618ec6a"},
  {0x08f01160, 0x8174a2cb, "libehsys", "nid_8174a2cb"},
  {0x08f01168, 0xf6269b82, "libehsys", "sceUtilityOskInitStart"},
  {0x08f01170, 0x3dfaeba9, "libehsys", "sceUtilityOskShutdownStart"},
  {0x08f01178, 0x4b85c861, "libehsys", "sceUtilityOskUpdate"},
  {0x08f01180, 0xf3f76017, "libehsys", "sceUtilityOskGetStatus"},
  {0x08f01188, 0x68545e6c, "libehsys", "nid_68545e6c"},
  {0x08f01190, 0x1d455422, "libehsys", "nid_1d455422"},
  {0x08f01198, 0x4758bea5, "libehsys", "nid_4758bea5"},
  {0x08f011a0, 0xf10973f3, "libehsys", "nid_f10973f3"},
  {0x08f011a8, 0x184bfa34, "libehsys", "nid_184bfa34"},
  {0x08f011b0, 0xd186c126, "libehsys", "nid_d186c126"},
  {0x08f011b8, 0x96b8645e, "libehsys", "nid_96b8645e"},
  {0x08f011c0, 0x33e7b733, "libehsys", "nid_33e7b733"},
  {0x08f011c8, 0xc6c9434e, "libehsys", "nid_c6c9434e"},
  {0x08f011d0, 0x2deb0bea, "libehsys", "nid_2deb0bea"},
  {0x08f011d8, 0xf71ba998, "libehsys", "nid_f71ba998"},
  {0x08f011e0, 0x06b206c6, "libehsys", "nid_06b206c6"},
  {0x08f011e8, 0xb00c5619, "libehsys", "nid_b00c5619"},
  {0x08f011f0, 0xf3b48627, "libehsys", "nid_f3b48627"},
  {0x08f011f8, 0x611c36fa, "libehsys", "nid_611c36fa"},
  {0x08f01200, 0xcf89d769, "libehsys", "nid_cf89d769"},
  {0x08f01208, 0xeccb0942, "libehsys", "nid_eccb0942"},
  {0x08f01210, 0x67383cd8, "libehsys", "nid_67383cd8"},
  {0x08f01218, 0x6929be2d, "libehsys", "nid_6929be2d"},
  {0x08f01220, 0x5fd95b0c, "libehsys", "nid_5fd95b0c"},
  {0x08f01228, 0xafdbdfec, "libehsys", "nid_afdbdfec"},
  {0x08f01230, 0x57f7fd6d, "libehsys", "nid_57f7fd6d"},
  {0x08f01238, 0x6c439d6a, "libehsys", "nid_6c439d6a"},
  {0x08f01240, 0x873ace30, "libehsys", "nid_873ace30"},
  {0x08f01248, 0x53636c1d, "libehsys", "nid_53636c1d"},
  {0x08f01250, 0xe2a5ce8d, "libehsys", "nid_e2a5ce8d"},
  {0x08f01258, 0xd1c6f209, "libehsys", "nid_d1c6f209"},
  {0x08f01260, 0x459b889d, "libehsys", "nid_459b889d"},
  {0x08f01268, 0x03e45fff, "libehsys", "nid_03e45fff"},
  {0x08f01270, 0x1c2a8edd, "libehsys", "nid_1c2a8edd"},
  {0x08f01278, 0xd71fa940, "libehsys", "nid_d71fa940"},
  {0x08f01280, 0x02c26df1, "libehsys", "nid_02c26df1"},
  {0x08f01288, 0xa22c8f51, "libehsys", "nid_a22c8f51"},
  {0x08f01290, 0x94982653, "libehsys", "nid_94982653"},
  {0x08f01298, 0xd6e0aa6a, "libehsys", "nid_d6e0aa6a"},
  {0x08f012a0, 0xe5bd286c, "libehsys", "nid_e5bd286c"},
  {0x08f012a8, 0xd21e2ffa, "libehsys", "nid_d21e2ffa"},
  {0x08f012b0, 0x1edc6ea5, "libehsys", "nid_1edc6ea5"},
  {0x08f012b8, 0x25d858b5, "libehsys", "nid_25d858b5"},
  {0x08f012c0, 0x60f59cff, "libehsys", "nid_60f59cff"},
  {0x08f012c8, 0x9eab778a, "libehsys", "nid_9eab778a"},
  {0x08f012d0, 0x04959eb3, "libehsys", "nid_04959eb3"},
  {0x08f012d8, 0xebd1986b, "libehsys", "nid_ebd1986b"},
  {0x08f012e0, 0x3765ed01, "libehsys", "nid_3765ed01"},
  {0x08f012e8, 0x60ba0722, "libehsys", "nid_60ba0722"},
  {0x08f012f0, 0x54f69cfe, "libehsys", "nid_54f69cfe"},
  {0x08f012f8, 0x11a11370, "libehsys", "nid_11a11370"},
  {0x08f01300, 0xd0e95bd8, "libehsys", "nid_d0e95bd8"},
  {0x08f01308, 0xcb9ccf0b, "libehsys", "nid_cb9ccf0b"},
  {0x08f01310, 0x9f25ae2f, "libehsys", "nid_9f25ae2f"},
  {0x08f01318, 0xbb22b13b, "libehsys", "nid_bb22b13b"},
  {0x08f01320, 0x8fb8c0a6, "libehsys", "nid_8fb8c0a6"},
  {0x08f01328, 0x0b962fd4, "libehsys", "nid_0b962fd4"},
  {0x08f01330, 0x1c99a7a5, "libehsys", "nid_1c99a7a5"},
  {0x08f01338, 0xff360587, "libehsys", "nid_ff360587"},
  {0x08f01340, 0x03649d25, "libehsys", "nid_03649d25"},
  {0x08f01348, 0x9e3d774e, "libehsys", "nid_9e3d774e"},
  {0x08f01350, 0x9490e557, "libehsys", "nid_9490e557"},
  {0x08f01358, 0xa3ff902d, "libehsys", "nid_a3ff902d"},
  {0x08f01360, 0x0d00f3b7, "libehsys", "nid_0d00f3b7"},
  {0x08f01368, 0x9074b94e, "libehsys", "nid_9074b94e"},
  {0x08f01370, 0x7de847a6, "libehsys", "nid_7de847a6"},
  {0x08f01378, 0xab8e61ed, "libehsys", "nid_ab8e61ed"},
  {0x08f01380, 0xbf3e9066, "libehsys", "nid_bf3e9066"},
  {0x08f01388, 0x8288eebc, "libehsys", "nid_8288eebc"},
  {0x08f01390, 0x38fe0286, "libehsys", "nid_38fe0286"},
  {0x08f01398, 0x46fdda71, "libehsys", "nid_46fdda71"},
  {0x08f013a0, 0x7b552c34, "libehsys", "nid_7b552c34"},
  {0x08f013a8, 0x68728b41, "libehsys", "nid_68728b41"},
  {0x08f013b0, 0x7c494436, "libehsys", "nid_7c494436"},
  {0x08f013b8, 0x2bacad04, "libehsys", "nid_2bacad04"},
  {0x08f013c0, 0xd2a768f4, "libehsys", "nid_d2a768f4"},
  {0x08f013c8, 0xc204e9f8, "libehsys", "nid_c204e9f8"},
  {0x08f013d0, 0x614c6885, "libehsys", "nid_614c6885"},
  {0x08f013d8, 0x7cbfbec2, "libehsys", "nid_7cbfbec2"},
  {0x08f013e0, 0x2630b590, "libehsys", "nid_2630b590"},
  {0x08f013e8, 0x87d36544, "libehsys", "nid_87d36544"},
  {0x08f013f0, 0x4a87215e, "libehsys", "nid_4a87215e"},
  {0x08f013f8, 0xd2ee9973, "libehsys", "nid_d2ee9973"},
  {0x08f01400, 0x30195ae1, "libehsys", "nid_30195ae1"},
  {0x08f01408, 0xfaac7d51, "libehsys", "nid_faac7d51"},
  {0x08f01410, 0x052ce07a, "libehsys", "nid_052ce07a"},
  {0x08f01418, 0x42144db8, "libehsys", "nid_42144db8"},
  {0x08f01420, 0x831c5769, "libehsys", "nid_831c5769"},
  {0x08f01428, 0x558b2dcb, "libehsys", "nid_558b2dcb"},
  {0x08f01430, 0xce8b1945, "libehsys", "nid_ce8b1945"},
  {0x08f01438, 0x28633e5d, "libehsys", "nid_28633e5d"},
  {0x08f01440, 0x2208e292, "libehsys", "nid_2208e292"},
  {0x08f01448, 0xec485288, "libehsys", "nid_ec485288"},
  {0x08f01450, 0xf292e199, "libehsys", "nid_f292e199"},
  {0x08f01458, 0x438af685, "libehsys", "nid_438af685"},
  {0x08f01460, 0x55f589d0, "libehsys", "nid_55f589d0"},
  {0x08f01468, 0xb8770b92, "libehsys", "nid_b8770b92"},
  {0x08f01470, 0x2074ded0, "libehsys", "nid_2074ded0"},
  {0x08f01478, 0x7187e0f0, "libehsys", "nid_7187e0f0"},
  {0x08f01480, 0xfdafcf3a, "libehsys", "nid_fdafcf3a"},
  {0x08f01488, 0x85f89fe8, "libehsys", "nid_85f89fe8"},
  {0x08f01490, 0x89812d8a, "libehsys", "nid_89812d8a"},
  {0x08f01498, 0x02087ccd, "libehsys", "nid_02087ccd"},
  {0x08f014a0, 0x4b0dabfa, "libehsys", "nid_4b0dabfa"},
  {0x08f014a8, 0xcd1f527f, "libehsys", "nid_cd1f527f"},
  {0x08f014b0, 0xc6c15111, "libehsys", "nid_c6c15111"},
  {0x08f014b8, 0x130c21dc, "libehsys", "nid_130c21dc"},
  {0x08f014c0, 0x5af6dcb3, "libehsys", "nid_5af6dcb3"},
  {0x08f014c8, 0x912118bd, "libehsys", "nid_912118bd"},
  {0x08f014d0, 0x316d8c28, "libehsys", "nid_316d8c28"},
  {0x08f014d8, 0xe62edab3, "libehsys", "nid_e62edab3"},
  {0x08f014e0, 0x45dd9f15, "libehsys", "nid_45dd9f15"},
  {0x08f014e8, 0xf87c25ad, "libehsys", "nid_f87c25ad"},
  {0x08f014f0, 0x409f7d2c, "libehsys", "nid_409f7d2c"},
  {0x08f014f8, 0x96e969f2, "libehsys", "nid_96e969f2"},
  {0x08f01500, 0xb2b9fefa, "libehsys", "nid_b2b9fefa"},
  {0x08f01508, 0x99deb49a, "libehsys", "nid_99deb49a"},
  {0x08f01510, 0x5de4869f, "libehsys", "nid_5de4869f"},
  {0x08f01518, 0xb9064026, "libehsys", "nid_b9064026"},
  {0x08f01520, 0xd7022d7c, "libehsys", "nid_d7022d7c"},
  {0x08f01528, 0x7507125a, "libehsys", "nid_7507125a"},
  {0x08f01530, 0x5bc49b88, "libehsys", "nid_5bc49b88"},
  {0x08f01538, 0x21b583f8, "libehsys", "nid_21b583f8"},
  {0x08f01540, 0x8010310a, "libehsys", "nid_8010310a"},
  {0x08f01548, 0xacd5063a, "libehsys", "nid_acd5063a"},
  {0x08f01550, 0xb779df4a, "libehsys", "nid_b779df4a"},
  {0x08f01558, 0xff576f7d, "libehsys", "nid_ff576f7d"},
  {0x08f01560, 0x1f5631fe, "libehsys", "nid_1f5631fe"},
  {0x08f01568, 0x5f0e84da, "libehsys", "nid_5f0e84da"},
  {0x08f01570, 0x9ea6989a, "libehsys", "nid_9ea6989a"},
  {0x08f01578, 0x8ae6885b, "libehsys", "nid_8ae6885b"},
  {0x08f01580, 0x1673f2b1, "libehsys", "nid_1673f2b1"},
  {0x08f01588, 0xe6977584, "libehsys", "nid_e6977584"},
  {0x08f01590, 0x8717d4de, "libehsys", "nid_8717d4de"},
  {0x08f01598, 0xbab43e61, "libehsys", "nid_bab43e61"},
  {0x08f015a0, 0x58e336a6, "libehsys", "nid_58e336a6"},
  {0x08f015a8, 0xd6ffd2f4, "libehsys", "nid_d6ffd2f4"},
  {0x08f015b0, 0x07d0f66f, "libehsys", "nid_07d0f66f"},
  {0x08f015b8, 0x28cc0242, "libehsys", "nid_28cc0242"},
  {0x08f015c0, 0xdeee4b6d, "libehsys", "nid_deee4b6d"},
  {0x08f015c8, 0x800176dd, "libehsys", "nid_800176dd"},
  {0x08f015d0, 0x3bb325bd, "libehsys", "nid_3bb325bd"},
  {0x08f015d8, 0x233752d9, "libehsys", "nid_233752d9"},
  {0x08f015e0, 0x76ea262b, "libehsys", "nid_76ea262b"},
  {0x08f015e8, 0x5b05f797, "libehsys", "nid_5b05f797"},
  {0x08f015f0, 0xa898ccb6, "libehsys", "nid_a898ccb6"},
  {0x08f015f8, 0x63cd43c1, "libehsys", "nid_63cd43c1"},
  {0x08f01600, 0xc3955def, "libehsys", "nid_c3955def"},
  {0x08f01608, 0xce3e50f0, "libehsys", "nid_ce3e50f0"},
  {0x08f01610, 0x9efdc9b9, "libehsys", "nid_9efdc9b9"},
  {0x08f01618, 0xa3b7a6e9, "libehsys", "nid_a3b7a6e9"},
  {0x08f01620, 0xb08ec132, "libehsys", "nid_b08ec132"},
  {0x08f01628, 0x8634fba0, "libehsys", "nid_8634fba0"},
  {0x08f01630, 0x286a42ae, "libehsys", "nid_286a42ae"},
  {0x08f01638, 0x7812bd99, "libehsys", "nid_7812bd99"},
  {0x08f01640, 0x0089b865, "libehsys", "nid_0089b865"},
  {0x08f01648, 0x42c464d5, "libehsys", "nid_42c464d5"},
  {0x08f01650, 0x2eb1bd8b, "libehsys", "nid_2eb1bd8b"},
  {0x08f01658, 0x1507d27d, "libehsys", "nid_1507d27d"},
  {0x08f01660, 0x8ca1052f, "libehsys", "nid_8ca1052f"},
  {0x08f01668, 0x8ea5cce1, "libehsys", "nid_8ea5cce1"},
  {0x08f01670, 0xd39ffd19, "libehsys", "nid_d39ffd19"},
  {0x08f01678, 0xca9dd7b6, "libehsys", "nid_ca9dd7b6"},
  {0x08f01680, 0x4258fc8d, "libehsys", "nid_4258fc8d"},
  {0x08f01688, 0x4f22c9aa, "libehsys", "nid_4f22c9aa"},
  {0x08f01690, 0xf2bd0694, "libehsys", "nid_f2bd0694"},
  {0x08f01698, 0xf8cdbcab, "libehsys", "nid_f8cdbcab"},
  {0x08f016a0, 0xef9740b0, "libehsys", "nid_ef9740b0"},
  {0x08f016a8, 0x5739d1f8, "libehsys", "nid_5739d1f8"},
  {0x08f016b0, 0x7abc8184, "libehsys", "nid_7abc8184"},
  {0x08f016b8, 0x3e69656b, "libehsys", "nid_3e69656b"},
  {0x08f016c0, 0x247c7989, "libehsys", "nid_247c7989"},
  {0x08f016c8, 0x32e84473, "libehsys", "nid_32e84473"},
  {0x08f016d0, 0x5cb4b229, "libehsys", "nid_5cb4b229"},
  {0x08f016d8, 0x7e266873, "libehsys", "nid_7e266873"},
  {0x08f016e0, 0x8ec74810, "libehsys", "nid_8ec74810"},
  {0x08f016e8, 0x694ea1d3, "libehsys", "nid_694ea1d3"},
  {0x08f016f0, 0x9c0ca1ec, "libehsys", "nid_9c0ca1ec"},
  {0x08f016f8, 0x9b9f5533, "libehsys", "nid_9b9f5533"},
  {0x08f01700, 0x8e572265, "libehsys", "nid_8e572265"},
  {0x08f01708, 0x01aa3558, "libehsys", "nid_01aa3558"},
  {0x08f01710, 0x1856e536, "libehsys", "nid_1856e536"},
  {0x08f01718, 0x1078c73b, "libehsys", "nid_1078c73b"},
  {0x08f01720, 0x41aabf28, "libehsys", "nid_41aabf28"},
  {0x08f01728, 0x20e340d9, "libehsys", "nid_20e340d9"},
  {0x08f01730, 0xb46025df, "libehsys", "nid_b46025df"},
  {0x08f01738, 0x66b4dca8, "libehsys", "nid_66b4dca8"},
  {0x08f01740, 0xc217bed0, "libehsys", "nid_c217bed0"},
  {0x08f01748, 0xdbb7b0de, "libehsys", "nid_dbb7b0de"},
  {0x08f01750, 0x374cb8b0, "libehsys", "nid_374cb8b0"},
  {0x08f01758, 0xf5e3080c, "libehsys", "nid_f5e3080c"},
  {0x08f01760, 0x21c4f2fa, "libehsys", "nid_21c4f2fa"},
  {0x08f01768, 0x552ac0df, "libehsys", "nid_552ac0df"},
  {0x08f01770, 0x68b20872, "libehsys", "nid_68b20872"},
  {0x08f01778, 0x0142a243, "libehsys", "nid_0142a243"},
  {0x08f01780, 0x6eac9f12, "libehsys", "nid_6eac9f12"},
  {0x08f01788, 0xdfca450b, "libehsys", "nid_dfca450b"},
  {0x08f01790, 0x1ec5342b, "libehsys", "nid_1ec5342b"},
  {0x08f01798, 0x4dfedffa, "libehsys", "nid_4dfedffa"},
  {0x08f017a0, 0x6f0d36d3, "libehsys", "nid_6f0d36d3"},
  {0x08f017a8, 0xbe9d1fff, "libehsys", "nid_be9d1fff"},
  {0x08f017b0, 0xd97274b6, "libehsys", "nid_d97274b6"},
  {0x08f017b8, 0xecd273e2, "libehsys", "nid_ecd273e2"},
  {0x08f017c0, 0xdcfc7586, "libehsys", "nid_dcfc7586"},
  {0x08f017c8, 0xf462ee6e, "libehsys", "nid_f462ee6e"},
  {0x08f017d0, 0x4175e3db, "libehsys", "nid_4175e3db"},
  {0x08f017d8, 0x97dd82f2, "libehsys", "nid_97dd82f2"},
  {0x08f017e0, 0x38d3c19b, "libehsys", "nid_38d3c19b"},
  {0x08f017e8, 0x19fd1d86, "libehsys", "nid_19fd1d86"},
  {0x08f017f0, 0x52d0e999, "libehsys", "nid_52d0e999"},
  {0x08f017f8, 0x36c112f1, "libehsys", "nid_36c112f1"},
  {0x08f01800, 0x24801b6a, "libehsys", "nid_24801b6a"},
  {0x08f01808, 0xfdd168ca, "libehsys", "nid_fdd168ca"},
  {0x08f01810, 0x8ea6b1e7, "libehsys", "nid_8ea6b1e7"},
  {0x08f01818, 0x83c0d8ff, "libehsys", "nid_83c0d8ff"},
  {0x08f01820, 0x4b007b53, "libehsys", "nid_4b007b53"},
  {0x08f01828, 0xf48e70fb, "libehsys", "nid_f48e70fb"},
  {0x08f01830, 0xf188782b, "libehsys", "nid_f188782b"},
  {0x08f01838, 0x717593a3, "libehsys", "nid_717593a3"},
  {0x08f01840, 0x758de09d, "libehsys", "nid_758de09d"},
  {0x08f01848, 0xb4136bbb, "libehsys", "nid_b4136bbb"},
  {0x08f01850, 0x0939b6be, "libehsys", "nid_0939b6be"},
  {0x08f01858, 0xb56890da, "libehsys", "nid_b56890da"},
  {0x08f01860, 0x23e69878, "libehsys", "nid_23e69878"},
  {0x08f01868, 0x16e920b8, "libehsys", "nid_16e920b8"},
  {0x08f01870, 0x4df6d3ab, "libehsys", "nid_4df6d3ab"},
  {0x08f01878, 0xb06f0762, "libehsys", "nid_b06f0762"},
  {0x08f01880, 0xcb97e458, "libehsys", "nid_cb97e458"},
  {0x08f01888, 0x00f1e005, "libehsys", "nid_00f1e005"},
  {0x08f01890, 0xa19ef6b5, "libehsys", "nid_a19ef6b5"},
  {0x08f01898, 0xcabea834, "libehsys", "nid_cabea834"},
  {0x08f018a0, 0x890d2bd0, "libehsys", "nid_890d2bd0"},
  {0x08f018a8, 0xbc3f77a0, "libehsys", "nid_bc3f77a0"},
  {0x08f018b0, 0x11ebe80c, "libehsys", "nid_11ebe80c"},
  {0x08f018b8, 0xf0243623, "libehsys", "nid_f0243623"},
  {0x08f018c0, 0x5c1aee8e, "libehsys", "nid_5c1aee8e"},
  {0x08f018c8, 0xa36635da, "libehsys", "nid_a36635da"},
  {0x08f018d0, 0x3de5c8dc, "libehsys", "nid_3de5c8dc"},
  {0x08f018d8, 0x572a577b, "libehsys", "nid_572a577b"},
  {0x08f018e0, 0xe6e4401f, "libehsys", "nid_e6e4401f"},
  {0x08f018e8, 0x09794df0, "libehsys", "nid_09794df0"},
  {0x08f018f0, 0xf17c5c28, "libehsys", "nid_f17c5c28"},
  {0x08f018f8, 0xcf47636b, "libehsys", "nid_cf47636b"},
  {0x08f01900, 0x9745a7d1, "libehsys", "nid_9745a7d1"},
  {0x08f01908, 0x0a3651ef, "libehsys", "nid_0a3651ef"},
  {0x08f01910, 0x1ce50213, "libehsys", "nid_1ce50213"},
  {0x08f01918, 0x7b1755cf, "libehsys", "nid_7b1755cf"},
  {0x08f01920, 0x3e24ace1, "libehsys", "nid_3e24ace1"},
  {0x08f01928, 0xd5e5a748, "libehsys", "nid_d5e5a748"},
  {0x08f01930, 0x312d660d, "libehsys", "nid_312d660d"},
  {0x08f01938, 0xb4f2178b, "libehsys", "nid_b4f2178b"},
  {0x08f01940, 0xffbc9f88, "libehsys", "nid_ffbc9f88"},
  {0x08f01948, 0xe32adbc7, "libehsys", "nid_e32adbc7"},
  {0x08f01950, 0x917cc4d5, "libehsys", "nid_917cc4d5"},
  {0x08f01958, 0x20560342, "libehsys", "nid_20560342"},
  {0x08f01960, 0x5f834d2c, "libehsys", "nid_5f834d2c"},
  {0x08f01968, 0xc8df61cd, "libehsys", "nid_c8df61cd"},
  {0x08f01970, 0x578bc0a3, "libehsys", "nid_578bc0a3"},
  {0x08f01978, 0xf566a6a1, "libehsys", "nid_f566a6a1"},
  {0x08f01980, 0x348f1a33, "libehsys", "nid_348f1a33"},
  {0x08f01988, 0xc0ab60ef, "libehsys", "nid_c0ab60ef"},
  {0x08f01990, 0x5cbb9e43, "libehsys", "nid_5cbb9e43"},
  {0x08f01998, 0x8a52ec5c, "libehsys", "nid_8a52ec5c"},
  {0x08f019a0, 0xe599db39, "libehsys", "nid_e599db39"},
  {0x08f019a8, 0x942e589c, "libehsys", "nid_942e589c"},
  {0x08f019b0, 0x1d98951b, "libehsys", "nid_1d98951b"},
  {0x08f019b8, 0x399ac68a, "libehsys", "nid_399ac68a"},
  {0x08f019c0, 0x42110bf9, "libehsys", "nid_42110bf9"},
  {0x08f019c8, 0xc62f9eac, "libehsys", "nid_c62f9eac"},
  {0x08f019d0, 0x60f2ece8, "libehsys", "nid_60f2ece8"},
  {0x08f019d8, 0x976b2895, "libehsys", "nid_976b2895"},
  {0x08f019e0, 0xb4471b5e, "libehsys", "nid_b4471b5e"},
  {0x08f019e8, 0x1e065125, "libehsys", "nid_1e065125"},
  {0x08f019f0, 0xf020ebbf, "libehsys", "nid_f020ebbf"},
  {0x08f019f8, 0xc2e59a21, "libehsys", "nid_c2e59a21"},
  {0x08f01a00, 0x7abcf8b3, "libehsys", "nid_7abcf8b3"},
  {0x08f01a08, 0xb8b3d402, "libehsys", "nid_b8b3d402"},
  {0x08f01a10, 0x6b6d0ff6, "libehsys", "nid_6b6d0ff6"},
  {0x08f01a18, 0x394264c5, "libehsys", "nid_394264c5"},
  {0x08f01a20, 0x81d1eaa6, "libehsys", "nid_81d1eaa6"},
  {0x08f01a28, 0x1dfa345a, "libehsys", "nid_1dfa345a"},
  {0x08f01a30, 0x022c56d6, "libehsys", "nid_022c56d6"},
  {0x08f01a38, 0x6775b965, "libehsys", "nid_6775b965"},
  {0x08f01a40, 0xe4d6c77a, "libehsys", "nid_e4d6c77a"},
  {0x08f01a48, 0xe9bce3df, "libehsys", "nid_e9bce3df"},
  {0x08f01a50, 0xc21e080f, "libehsys", "nid_c21e080f"},
  {0x08f01a58, 0xcd4589f6, "libehsys", "nid_cd4589f6"},
  {0x08f01a60, 0xd4de5dd8, "libehsys", "nid_d4de5dd8"},
  {0x08f01a68, 0xa200d82d, "libehsys", "nid_a200d82d"},
  {0x08f01a70, 0x1460c6fd, "libehsys", "nid_1460c6fd"},
  {0x08f01a78, 0xe36afca5, "libehsys", "nid_e36afca5"},
  {0x08f01a80, 0x8f7249a7, "libehsys", "nid_8f7249a7"},
  {0x08f01a88, 0x61f58750, "libehsys", "nid_61f58750"},
  {0x08f01a90, 0xd7f13632, "libehsys", "nid_d7f13632"},
  {0x08f01a98, 0x91376d2d, "libehsys", "nid_91376d2d"},
  {0x08f01aa0, 0x78c5a02e, "libehsys", "nid_78c5a02e"},
  {0x08f01aa8, 0x2eab8c00, "libehsys", "nid_2eab8c00"},
  {0x08f01ab0, 0x13a4081a, "libehsys", "nid_13a4081a"},
  {0x08f01ab8, 0x4433b331, "libehsys", "nid_4433b331"},
  {0x08f01ac0, 0x6b58bfb3, "libehsys", "nid_6b58bfb3"},
  {0x08f01ac8, 0x74510178, "libehsys", "nid_74510178"},
  {0x08f01ad0, 0xd9951d8f, "libehsys", "nid_d9951d8f"},
  {0x08f01ad8, 0xd8a0db10, "libehsys", "nid_d8a0db10"},
  {0x08f01ae0, 0xa045cace, "libehsys", "nid_a045cace"},
  {0x08f01ae8, 0x85734c17, "libehsys", "nid_85734c17"},
  {0x08f01af0, 0x1bfcc25c, "libehsys", "nid_1bfcc25c"},
  {0x08f01af8, 0x61ae6357, "libehsys", "nid_61ae6357"},
  {0x08f01b00, 0xfce56269, "libehsys", "nid_fce56269"},
  {0x08f01b08, 0x65d67bba, "libehsys", "nid_65d67bba"},
  {0x08f01b10, 0x02d2a1d5, "libehsys", "nid_02d2a1d5"},
  {0x08f01b18, 0x53cf9afd, "libehsys", "nid_53cf9afd"},
  {0x08f01b20, 0xdda84199, "libehsys", "nid_dda84199"},
  {0x08f01b28, 0x27e31ef2, "libehsys", "nid_27e31ef2"},
  {0x08f01b30, 0xa64e402f, "libehsys", "nid_a64e402f"},
  {0x08f01b38, 0x903573c0, "libehsys", "nid_903573c0"},
  {0x08f01b40, 0xf8e2482b, "libehsys", "nid_f8e2482b"},
  {0x08f01b48, 0x8a39914b, "libehsys", "nid_8a39914b"},
  {0x08f01b50, 0xd092d1bd, "libehsys", "nid_d092d1bd"},
  {0x08f01b58, 0x00088736, "libehsys", "nid_00088736"},
  {0x08f01b60, 0xcae5e2ed, "libehsys", "nid_cae5e2ed"},
  {0x08f01b68, 0x1b1e2022, "libehsys", "nid_1b1e2022"},
  {0x08f01b70, 0xcc45e1f2, "libehsys", "nid_cc45e1f2"},
  {0x08f01b78, 0x151eb415, "libehsys", "nid_151eb415"},
  {0x08f01b80, 0xbdc47c35, "libehsys", "nid_bdc47c35"},
  {0x08f01b88, 0xd58272bb, "libehsys", "nid_d58272bb"},
  {0x08f01b90, 0x68cf6f64, "libehsys", "nid_68cf6f64"},
  {0x08f01b98, 0xae96f73c, "libehsys", "nid_ae96f73c"},
  {0x08f01ba0, 0xace47dfd, "libehsys", "nid_ace47dfd"},
  {0x08f01ba8, 0x50dc296b, "libehsys", "nid_50dc296b"},
  {0x08f01bb0, 0x6e9579cf, "libehsys", "nid_6e9579cf"},
  {0x08f01bb8, 0xffcebf86, "libehsys", "nid_ffcebf86"},
  {0x08f01bc0, 0x68554ba2, "libehsys", "nid_68554ba2"},
  {0x08f01bc8, 0xfc6ba16c, "libehsys", "nid_fc6ba16c"},
  {0x08f01bd0, 0x4cc9fe3d, "libehsys", "nid_4cc9fe3d"},
  {0x08f01bd8, 0x81346db9, "libehsys", "nid_81346db9"},
  {0x08f01be0, 0x4d5c053e, "libehsys", "nid_4d5c053e"},
  {0x08f01be8, 0xcda3b5c5, "libehsys", "nid_cda3b5c5"},
  {0x08f01bf0, 0x56e6d6d6, "libehsys", "nid_56e6d6d6"},
  {0x08f01bf8, 0xaab1c4e7, "libehsys", "nid_aab1c4e7"},
  {0x08f01c00, 0xcd6a6481, "libehsys", "nid_cd6a6481"},
  {0x08f01c08, 0x40e99abc, "libehsys", "nid_40e99abc"},
  {0x08f01c10, 0x57a463ce, "libehsys", "nid_57a463ce"},
  {0x08f01c18, 0xd5878d44, "libehsys", "nid_d5878d44"},
  {0x08f01c20, 0xad6d520d, "libehsys", "nid_ad6d520d"},
  {0x08f01c28, 0x545d49fe, "libehsys", "nid_545d49fe"},
  {0x08f01c30, 0x6a2345fb, "libehsys", "nid_6a2345fb"},
  {0x08f01c38, 0xbe096ff7, "libehsys", "nid_be096ff7"},
  {0x08f01c40, 0xeb21694b, "libehsys", "nid_eb21694b"},
  {0x08f01c48, 0x1cc1d182, "libehsys", "nid_1cc1d182"},
  {0x08f01c50, 0x2dec1cd4, "libehsys", "nid_2dec1cd4"},
  {0x08f01c58, 0x8d68ad61, "libehsys", "nid_8d68ad61"},
  {0x08f01c60, 0x450c241b, "libehsys", "nid_450c241b"},
  {0x08f01c68, 0xc0e93944, "libehsys", "nid_c0e93944"},
  {0x08f01c70, 0x1fb45976, "libehsys", "nid_1fb45976"},
  {0x08f01c78, 0x8b53c566, "libehsys", "nid_8b53c566"},
  {0x08f01c80, 0x5cacf78d, "libehsys", "nid_5cacf78d"},
  {0x08f01c88, 0x31b68fcb, "libehsys", "nid_31b68fcb"},
  {0x08f01c90, 0x18f53079, "libehsys", "nid_18f53079"},
  {0x08f01c98, 0x5c7036b0, "libehsys", "nid_5c7036b0"},
  {0x08f01ca0, 0xf1181d60, "libehsys", "nid_f1181d60"},
  {0x08f01ca8, 0x4d7c0efb, "libehsys", "nid_4d7c0efb"},
  {0x08f01cb0, 0xb8d647f6, "libehsys", "nid_b8d647f6"},
  {0x08f01cb8, 0xa8805fd2, "libehsys", "nid_a8805fd2"},
  {0x08f01cc0, 0xf7ba7ff6, "libehsys", "nid_f7ba7ff6"},
  {0x08f01cc8, 0xd44bea3e, "libehsys", "nid_d44bea3e"},
  {0x08f01cd0, 0x4b59d18d, "libehsys", "nid_4b59d18d"},
  {0x08f01cd8, 0xfefd72e8, "libehsys", "nid_fefd72e8"},
  {0x08f01ce0, 0xb834b041, "libehsys", "nid_b834b041"},
  {0x08f01ce8, 0xa5ea6bd8, "libehsys", "nid_a5ea6bd8"},
  {0x08f01cf0, 0x3984aee4, "libehsys", "nid_3984aee4"},
  {0x08f01cf8, 0x7790cfc1, "libehsys", "nid_7790cfc1"},
  {0x08f01d00, 0xf2e1778a, "libehsys", "nid_f2e1778a"},
  {0x08f01d08, 0xe60a32b3, "libehsys", "nid_e60a32b3"},
  {0x08f01d10, 0xaacb1683, "libehsys", "nid_aacb1683"},
  {0x08f01d18, 0xefa3ad6c, "libehsys", "nid_efa3ad6c"},
  {0x08f01d20, 0xfd0ce644, "libehsys", "nid_fd0ce644"},
  {0x08f01d28, 0x0edcabed, "libehsys", "nid_0edcabed"},
  {0x08f01d30, 0xd6e88bca, "libehsys", "nid_d6e88bca"},
  {0x08f01d38, 0xbbaefacc, "libehsys", "nid_bbaefacc"},
  {0x08f01d40, 0x085fa98e, "libehsys", "nid_085fa98e"},
  {0x08f01d48, 0x88b6c7f0, "libehsys", "nid_88b6c7f0"},
  {0x08f01d50, 0xf11f0d9a, "libehsys", "nid_f11f0d9a"},
  {0x08f01d58, 0x885e0882, "libehsys", "nid_885e0882"},
  {0x08f01d60, 0x4605e594, "libehsys", "nid_4605e594"},
  {0x08f01d68, 0xd09c2502, "libehsys", "nid_d09c2502"},
  {0x08f01d70, 0xdf779cf3, "libehsys", "nid_df779cf3"},
  {0x08f01d78, 0xf6213dfa, "libehsys", "nid_f6213dfa"},
  {0x08f01d80, 0x9a80bee4, "libehsys", "nid_9a80bee4"},
  {0x08f01d88, 0x4510eca2, "libehsys", "nid_4510eca2"},
  {0x08f01d90, 0x9d535d04, "libehsys", "nid_9d535d04"},
  {0x08f01d98, 0x91517142, "libehsys", "nid_91517142"},
  {0x08f01da0, 0x4f570b2c, "libehsys", "nid_4f570b2c"},
  {0x08f01da8, 0x849c01e1, "libehsys", "nid_849c01e1"},
  {0x08f01db0, 0xe29eefc7, "libehsys", "nid_e29eefc7"},
  {0x08f01db8, 0xfdeaea61, "libehsys", "nid_fdeaea61"},
  {0x08f01dc0, 0x5c7705f7, "libehsys", "nid_5c7705f7"},
  {0x08f01dc8, 0xef118849, "libehsys", "nid_ef118849"},
  {0x08f01dd0, 0xccdaed90, "libehsys", "nid_ccdaed90"},
  {0x08f01dd8, 0xd6ed7fc2, "libehsys", "nid_d6ed7fc2"},
  {0x08f01de0, 0x8a5c1959, "libehsys", "nid_8a5c1959"},
  {0x08f01de8, 0x85906d69, "libehsys", "nid_85906d69"},
  {0x08f01df0, 0xb6e8e7ae, "libehsys", "nid_b6e8e7ae"},
  {0x08f01df8, 0x25710975, "libehsys", "nid_25710975"},
  {0x08f01e00, 0x4bf558f1, "libehsys", "nid_4bf558f1"},
  {0x08f01e08, 0x6595a5b3, "libehsys", "nid_6595a5b3"},
  {0x08f01e10, 0x65fa8e18, "libehsys", "nid_65fa8e18"},
  {0x08f01e18, 0x8b6ea5ec, "libehsys", "nid_8b6ea5ec"},
  {0x08f01e20, 0x617b0c6d, "libehsys", "nid_617b0c6d"},
  {0x08f01e28, 0x8060707a, "libehsys", "nid_8060707a"},
  {0x08f01e30, 0x1f190478, "libehsys", "nid_1f190478"},
  {0x08f01e38, 0x8171f765, "libehsys", "nid_8171f765"},
  {0x08f01e40, 0x31454993, "libehsys", "nid_31454993"},
  {0x08f01e48, 0xefff02bf, "libehsys", "nid_efff02bf"},
  {0x08f01e50, 0x1f710553, "libehsys", "nid_1f710553"},
  {0x08f01e58, 0xe292693d, "libehsys", "nid_e292693d"},
  {0x08f01e60, 0x4e4f1811, "libehsys", "nid_4e4f1811"},
  {0x08f01e68, 0x1edfa6c8, "libehsys", "nid_1edfa6c8"},
  {0x08f01e70, 0x99f81e55, "libehsys", "nid_99f81e55"},
  {0x08f01e78, 0x31528de4, "libehsys", "nid_31528de4"},
  {0x08f01e80, 0xe167e1c0, "libehsys", "nid_e167e1c0"},
  {0x08f01e88, 0x5777192d, "libehsys", "nid_5777192d"},
  {0x08f01e90, 0xf3dee95f, "libehsys", "nid_f3dee95f"},
  {0x08f01e98, 0x82e739a4, "libehsys", "nid_82e739a4"},
  {0x08f01ea0, 0x788cfa4b, "libehsys", "nid_788cfa4b"},
  {0x08f01ea8, 0x025fe238, "libehsys", "nid_025fe238"},
  {0x08f01eb0, 0x3a7e4f65, "libehsys", "nid_3a7e4f65"},
  {0x08f01eb8, 0xed7a3401, "libehsys", "nid_ed7a3401"},
  {0x08f01ec0, 0xeab73341, "libehsys", "nid_eab73341"},
  {0x08f01ec8, 0xe50b9594, "libehsys", "nid_e50b9594"},
  {0x08f01ed0, 0xc8af3744, "libehsys", "nid_c8af3744"},
  {0x08f01ed8, 0xe8869d4f, "libehsys", "nid_e8869d4f"},
  {0x08f01ee0, 0xe9f96a3f, "libehsys", "nid_e9f96a3f"},
  {0x08f01ee8, 0x49445c9f, "libehsys", "nid_49445c9f"},
  {0x08f01ef0, 0x48cef02b, "libehsys", "nid_48cef02b"},
  {0x08f01ef8, 0xe58c0fdc, "libehsys", "nid_e58c0fdc"},
  {0x08f01f00, 0x30fecaef, "libehsys", "nid_30fecaef"},
  {0x08f01f08, 0x50b8df28, "libehsys", "nid_50b8df28"},
  {0x08f01f10, 0x5df04f49, "libehsys", "nid_5df04f49"},
  {0x08f01f18, 0x14bffb01, "libehsys", "nid_14bffb01"},
  {0x08f01f20, 0x834a6e13, "libehsys", "nid_834a6e13"},
  {0x08f01f28, 0xd7155bde, "libehsys", "nid_d7155bde"},
  {0x08f01f30, 0xfa53f08c, "libehsys", "nid_fa53f08c"},
  {0x08f01f38, 0xf60a4259, "libehsys", "nid_f60a4259"},
  {0x08f01f40, 0x8ac7e9e7, "libehsys", "nid_8ac7e9e7"},
  {0x08f01f48, 0x6b9df7e8, "libehsys", "nid_6b9df7e8"},
  {0x08f01f50, 0x8867335a, "libehsys", "nid_8867335a"},
  {0x08f01f58, 0x8ec4a14f, "libehsys", "nid_8ec4a14f"},
  {0x08f01f60, 0x4878e980, "libehsys", "nid_4878e980"},
  {0x08f01f68, 0x1285c5d4, "libehsys", "nid_1285c5d4"},
  {0x08f01f70, 0xc87bab32, "libehsys", "nid_c87bab32"},
  {0x08f01f78, 0x213aa351, "libehsys", "nid_213aa351"},
  {0x08f01f80, 0x843dfc9b, "libehsys", "nid_843dfc9b"},
  {0x08f01f88, 0x379a5d54, "libehsys", "nid_379a5d54"},
  {0x08f01f90, 0x942b03d0, "libehsys", "nid_942b03d0"},
  {0x08f01f98, 0xbbb5d950, "libehsys", "nid_bbb5d950"},
  {0x08f01fa0, 0x60b55a50, "libehsys", "nid_60b55a50"},
  {0x08f01fa8, 0xdd69edfb, "libehsys", "nid_dd69edfb"},
  {0x08f01fb0, 0x66f8e113, "libehsys", "nid_66f8e113"},
  {0x08f01fb8, 0x2fd4863e, "libehsys", "nid_2fd4863e"},
  {0x08f01fc0, 0xb89d38dc, "libehsys", "nid_b89d38dc"},
  {0x08f01fc8, 0x3bb2bac6, "libehsys", "nid_3bb2bac6"},
  {0x08f01fd0, 0x2a36f037, "libehsys", "nid_2a36f037"},
  {0x08f01fd8, 0x5f00a362, "libehsys", "nid_5f00a362"},
  {0x08f01fe0, 0x87a64cc6, "libehsys", "nid_87a64cc6"},
  {0x08f01fe8, 0x63e8c033, "libehsys", "nid_63e8c033"},
  {0x08f01ff0, 0x06380dfa, "libehsys", "nid_06380dfa"},
  {0x08f01ff8, 0x0d961646, "libehsys", "nid_0d961646"},
  {0x08f02000, 0x33ed567b, "libehsys", "nid_33ed567b"},
  {0x08f02008, 0xd3448d59, "libehsys", "nid_d3448d59"},
  {0x08f02010, 0x4aa58320, "libehsys", "nid_4aa58320"},
  {0x08f02018, 0xf96d270d, "libehsys", "nid_f96d270d"},
  {0x08f02020, 0xc9d9e989, "libehsys", "nid_c9d9e989"},
  {0x08f02028, 0x2f510b80, "libehsys", "nid_2f510b80"},
  {0x08f02030, 0xd853f15c, "libehsys", "nid_d853f15c"},
  {0x08f02038, 0x1d821c84, "libehsys", "nid_1d821c84"},
  {0x08f02040, 0x0941bac6, "libehsys", "nid_0941bac6"},
  {0x08f02048, 0x60492d87, "libehsys", "nid_60492d87"},
  {0x08f02050, 0xc792fa38, "libehsys", "nid_c792fa38"},
  {0x08f02058, 0x5b08fb0d, "libehsys", "nid_5b08fb0d"},
  {0x08f02060, 0xab962ae7, "libehsys", "nid_ab962ae7"},
  {0x08f02068, 0x379bea78, "libehsys", "nid_379bea78"},
  {0x08f02070, 0xb8ad96ea, "libehsys", "nid_b8ad96ea"},
  {0x08f02078, 0xa4aff8e6, "libehsys", "nid_a4aff8e6"},
  {0x08f02080, 0xc81d4e07, "libehsys", "nid_c81d4e07"},
  {0x08f02088, 0xbf4d5b0c, "libehsys", "nid_bf4d5b0c"},
  {0x08f02090, 0xb3b5d3cf, "libehsys", "nid_b3b5d3cf"},
  {0x08f02098, 0x7b8ef3ec, "libehsys", "nid_7b8ef3ec"},
  {0x08f020a0, 0x5a023abd, "libehsys", "nid_5a023abd"},
  {0x08f020a8, 0x28be130b, "libehsys", "nid_28be130b"},
  {0x08f020b0, 0x826ae59c, "libehsys", "nid_826ae59c"},
  {0x08f020b8, 0x2012884c, "libehsys", "nid_2012884c"},
  {0x08f020c0, 0xef9b5d06, "libehsys", "nid_ef9b5d06"},
  {0x08f020c8, 0x39adda9f, "libehsys", "nid_39adda9f"},
  {0x08f020d0, 0xe6c7aa85, "libehsys", "nid_e6c7aa85"},
  {0x08f020d8, 0x30cef747, "libehsys", "nid_30cef747"},
  {0x08f020e0, 0xb0f320e6, "libehsys", "nid_b0f320e6"},
  {0x08f020e8, 0xe1139f1a, "libehsys", "nid_e1139f1a"},
  {0x08f020f0, 0xb7dfd65e, "libehsys", "nid_b7dfd65e"},
  {0x08f020f8, 0x40d6b29d, "libehsys", "nid_40d6b29d"},
  {0x08f02100, 0x646197ad, "libehsys", "nid_646197ad"},
  {0x08f02108, 0x5b4dadf5, "libehsys", "nid_5b4dadf5"},
  {0x08f02110, 0x0190a327, "libehsys", "nid_0190a327"},
  {0x08f02118, 0x91e5bb91, "libehsys", "nid_91e5bb91"},
  {0x08f02120, 0x3cd5ef4c, "libehsys", "nid_3cd5ef4c"},
  {0x08f02128, 0xe1677d35, "libehsys", "nid_e1677d35"},
  {0x08f02130, 0x85a292d7, "libehsys", "nid_85a292d7"},
  {0x08f02138, 0xdaec7b62, "libehsys", "nid_daec7b62"},
  {0x08f02140, 0xdb3a3763, "libehsys", "nid_db3a3763"},
  {0x08f02148, 0x5836aff1, "libehsys", "nid_5836aff1"},
  {0x08f02150, 0x4e3bea66, "libehsys", "nid_4e3bea66"},
  {0x08f02158, 0xad0e1e03, "libehsys", "nid_ad0e1e03"},
  {0x08f02160, 0xc0214863, "libehsys", "nid_c0214863"},
  {0x08f02168, 0x465bb899, "libehsys", "nid_465bb899"},
  {0x08f02170, 0xd53e9dc3, "libehsys", "nid_d53e9dc3"},
  {0x08f02178, 0xf7c9e0b0, "libehsys", "nid_f7c9e0b0"},
  {0x08f02180, 0xcb6030cf, "libehsys", "nid_cb6030cf"},
  {0x08f02188, 0xe3c8f657, "libehsys", "nid_e3c8f657"},
  {0x08f02190, 0xf2b4771c, "libehsys", "nid_f2b4771c"},
  {0x08f02198, 0x375a7f03, "libehsys", "nid_375a7f03"},
  {0x08f021a0, 0x639a4dde, "libehsys", "nid_639a4dde"},
  {0x08f021a8, 0x98e07d26, "libehsys", "nid_98e07d26"},
  {0x08f021b0, 0xe62cce79, "libehsys", "nid_e62cce79"},
  {0x08f021b8, 0xcf199bae, "libehsys", "nid_cf199bae"},
  {0x08f021c0, 0xa72d71bf, "libehsys", "nid_a72d71bf"},
  {0x08f021c8, 0xcc7a2a21, "libehsys", "nid_cc7a2a21"},
  {0x08f021d0, 0xfcb00a02, "libehsys", "nid_fcb00a02"},
  {0x08f021d8, 0x747753b8, "libehsys", "nid_747753b8"},
  {0x08f021e0, 0xf203cf01, "libehsys", "nid_f203cf01"},
  {0x08f021e8, 0x760919bf, "libehsys", "nid_760919bf"},
  {0x08f021f0, 0x249f5ad0, "libehsys", "nid_249f5ad0"},
  {0x08f021f8, 0xb2c3ff7e, "libehsys", "nid_b2c3ff7e"},
  {0x08f02200, 0x6f2c8118, "libehsys", "nid_6f2c8118"},
  {0x08f02208, 0xe5738c32, "libehsys", "nid_e5738c32"},
  {0x08f02210, 0xd934bb27, "libehsys", "nid_d934bb27"},
  {0x08f02218, 0x67312719, "libehsys", "nid_67312719"},
  {0x08f02220, 0x50266c2e, "libehsys", "nid_50266c2e"},
  {0x08f02228, 0x0a67ed6c, "libehsys", "nid_0a67ed6c"},
  {0x08f02230, 0xb92cf901, "libehsys", "nid_b92cf901"},
  {0x08f02238, 0x84f43a88, "libehsys", "nid_84f43a88"},
  {0x08f02240, 0x58223517, "libehsys", "nid_58223517"},
  {0x08f02248, 0xab8cf7cc, "libehsys", "nid_ab8cf7cc"},
  {0x08f02250, 0xe65115b6, "libehsys", "nid_e65115b6"},
  {0x08f02258, 0x4db996f6, "libehsys", "nid_4db996f6"},
  {0x08f02260, 0x6eaf1121, "libehsys", "nid_6eaf1121"},
  {0x08f02268, 0x46f3c6a2, "libehsys", "nid_46f3c6a2"},
  {0x08f02270, 0xda1bea24, "libehsys", "nid_da1bea24"},
  {0x08f02278, 0xa677a57c, "libehsys", "nid_a677a57c"},
  {0x08f02280, 0x4c4ab33c, "libehsys", "nid_4c4ab33c"},
  {0x08f02288, 0x7448df81, "libehsys", "nid_7448df81"},
  {0x08f02290, 0x630446e3, "libehsys", "nid_630446e3"},
  {0x08f02298, 0xb6b6e902, "libehsys", "nid_b6b6e902"},
  {0x08f022a0, 0x534b5f77, "libehsys", "nid_534b5f77"},
  {0x08f022a8, 0x32cb2b73, "libehsys", "nid_32cb2b73"},
  {0x08f022b0, 0x0184d16d, "libehsys", "nid_0184d16d"},
  {0x08f022b8, 0x357fb288, "libehsys", "nid_357fb288"},
  {0x08f022c0, 0x1192d2c3, "libehsys", "nid_1192d2c3"},
  {0x08f022c8, 0x6817b19b, "libehsys", "nid_6817b19b"},
  {0x08f022d0, 0x9d9e0568, "libehsys", "nid_9d9e0568"},
  {0x08f022d8, 0x9afbebc2, "libehsys", "nid_9afbebc2"},
  {0x08f022e0, 0xfc940d59, "libehsys", "nid_fc940d59"},
  {0x08f022e8, 0x05ad6fce, "libehsys", "nid_05ad6fce"},
  {0x08f022f0, 0x41c38588, "libehsys", "nid_41c38588"},
  {0x08f022f8, 0x95e50efa, "libehsys", "nid_95e50efa"},
  {0x08f02300, 0x82c67af5, "libehsys", "nid_82c67af5"},
  {0x08f02308, 0x184577b1, "libehsys", "nid_184577b1"},
  {0x08f02310, 0xfe91a2ec, "libehsys", "nid_fe91a2ec"},
  {0x08f02318, 0x723a097d, "libehsys", "nid_723a097d"},
  {0x08f02320, 0xab8bd7ca, "libehsys", "nid_ab8bd7ca"},
  {0x08f02328, 0x4357f16e, "libehsys", "nid_4357f16e"},
  {0x08f02330, 0x389974bf, "libehsys", "nid_389974bf"},
  {0x08f02338, 0xe60d8e10, "libehsys", "nid_e60d8e10"},
  {0x08f02340, 0x53c23b57, "libehsys", "nid_53c23b57"},
  {0x08f02348, 0x4786aaf9, "libehsys", "nid_4786aaf9"},
  {0x08f02350, 0x5471db90, "libehsys", "nid_5471db90"},
  {0x08f02358, 0xc4863568, "libehsys", "nid_c4863568"},
  {0x08f02360, 0x81771688, "libehsys", "nid_81771688"},
  {0x08f02368, 0x2f061354, "libehsys", "nid_2f061354"},
  {0x08f02370, 0x86a6704d, "libehsys", "nid_86a6704d"},
  {0x08f02378, 0xa8cd2fb9, "libehsys", "nid_a8cd2fb9"},
  {0x08f02380, 0xe1a3f0ea, "libehsys", "nid_e1a3f0ea"},
  {0x08f02388, 0x93517477, "libehsys", "nid_93517477"},
  {0x08f02390, 0xb86a0894, "libehsys", "nid_b86a0894"},
  {0x08f02398, 0xc2235bfa, "libehsys", "nid_c2235bfa"},
  {0x08f023a0, 0x7f43e1a8, "libehsys", "nid_7f43e1a8"},
  {0x08f023a8, 0xcfd504da, "libehsys", "nid_cfd504da"},
  {0x08f023b0, 0x88d0d5b7, "libehsys", "nid_88d0d5b7"},
  {0x08f023b8, 0xba08e265, "libehsys", "nid_ba08e265"},
  {0x08f023c0, 0x9e26b410, "libehsys", "nid_9e26b410"},
  {0x08f023c8, 0xfe08b1fc, "libehsys", "nid_fe08b1fc"},
  {0x08f023d0, 0xfa8128d9, "libehsys", "nid_fa8128d9"},
  {0x08f023d8, 0x914562b0, "libehsys", "nid_914562b0"},
  {0x08f023e0, 0xb1ba3637, "libehsys", "nid_b1ba3637"},
  {0x08f023e8, 0x57e56fd3, "libehsys", "nid_57e56fd3"},
  {0x08f023f0, 0xe205d2f6, "libehsys", "nid_e205d2f6"},
  {0x08f023f8, 0xdcce7aaa, "libehsys", "nid_dcce7aaa"},
  {0x08f02400, 0xe7bedd6e, "libehsys", "nid_e7bedd6e"},
  {0x08f02408, 0xcdc79758, "libehsys", "nid_cdc79758"},
  {0x08f02410, 0xb06082bc, "libehsys", "nid_b06082bc"},
  {0x08f02418, 0x556194e7, "libehsys", "nid_556194e7"},
  {0x08f02420, 0xbb4f3954, "libehsys", "nid_bb4f3954"},
  {0x08f02428, 0x51b8dde5, "libehsys", "nid_51b8dde5"},
  {0x08f02430, 0x551a8ef2, "libehsys", "nid_551a8ef2"},
  {0x08f02438, 0x08813e19, "libehsys", "nid_08813e19"},
  {0x08f02440, 0x60abaee7, "libehsys", "nid_60abaee7"},
  {0x08f02448, 0xed2013fb, "libehsys", "nid_ed2013fb"},
  {0x08f02450, 0x19c5bde2, "libehsys", "nid_19c5bde2"},
  {0x08f02458, 0x291d6262, "libehsys", "nid_291d6262"},
  {0x08f02460, 0x47719795, "libehsys", "nid_47719795"},
  {0x08f02468, 0x2717c28c, "libehsys", "nid_2717c28c"},
  {0x08f02470, 0x5dbe93db, "libehsys", "nid_5dbe93db"},
  {0x08f02478, 0x101103b3, "libehsys", "nid_101103b3"},
  {0x08f02480, 0x8c5b148e, "libehsys", "nid_8c5b148e"},
  {0x08f02488, 0xf96953be, "libehsys", "nid_f96953be"},
  {0x08f02490, 0xb8dda661, "libehsys", "nid_b8dda661"},
  {0x08f02498, 0x1cc5878c, "libehsys", "nid_1cc5878c"},
  {0x08f024a0, 0xbffba174, "libehsys", "nid_bffba174"},
  {0x08f024a8, 0x9cdd0b89, "libehsys", "nid_9cdd0b89"},
  {0x08f024b0, 0x0441c9ef, "libehsys", "nid_0441c9ef"},
  {0x08f024b8, 0xf8373815, "libehsys", "nid_f8373815"},
  {0x08f024c0, 0xd62744b5, "libehsys", "nid_d62744b5"},
  {0x08f024c8, 0x680ba5d6, "libehsys", "nid_680ba5d6"},
  {0x08f024d0, 0xfd84c4d3, "libehsys", "nid_fd84c4d3"},
  {0x08f024d8, 0x038c870e, "libehsys", "nid_038c870e"},
  {0x08f024e0, 0xad222020, "libehsys", "nid_ad222020"},
  {0x08f024e8, 0xf568f914, "libehsys", "nid_f568f914"},
  {0x08f024f0, 0xe3b314ed, "libehsys", "nid_e3b314ed"},
  {0x08f024f8, 0x99bb3407, "libehsys", "nid_99bb3407"},
  {0x08f02500, 0xac1335a7, "libehsys", "nid_ac1335a7"},
  {0x08f02508, 0xa1c3e280, "libehsys", "nid_a1c3e280"},
  {0x08f02510, 0xae5aae9c, "libehsys", "nid_ae5aae9c"},
  {0x08f02518, 0x574e5b18, "libehsys", "nid_574e5b18"},
  {0x08f02520, 0xabfd44c4, "libehsys", "nid_abfd44c4"},
  {0x08f02528, 0x0eff46b2, "libehsys", "nid_0eff46b2"},
  {0x08f02530, 0x583628f4, "libehsys", "nid_583628f4"},
  {0x08f02538, 0xd29e04b6, "libehsys", "nid_d29e04b6"},
  {0x08f02540, 0x191d0ba3, "libehsys", "nid_191d0ba3"},
  {0x08f02548, 0xb7bdc0a5, "libehsys", "nid_b7bdc0a5"},
  {0x08f02550, 0xaca8db56, "libehsys", "nid_aca8db56"},
  {0x08f02558, 0x52a444cf, "libehsys", "nid_52a444cf"},
  {0x08f02560, 0x79e8e06c, "libehsys", "nid_79e8e06c"},
  {0x08f02568, 0x5e0aa233, "libehsys", "nid_5e0aa233"},
  {0x08f02570, 0x1ef26f3b, "libehsys", "nid_1ef26f3b"},
  {0x08f02578, 0x44981b5c, "libehsys", "nid_44981b5c"},
  {0x08f02580, 0x33370f7d, "libehsys", "nid_33370f7d"},
  {0x08f02588, 0x72e1bd70, "libehsys", "nid_72e1bd70"},
  {0x08f02590, 0x15af4c89, "libehsys", "nid_15af4c89"},
  {0x08f02598, 0x5c44c1fe, "libehsys", "nid_5c44c1fe"},
  {0x08f025a0, 0xcbb02452, "libehsys", "nid_cbb02452"},
  {0x08f025a8, 0x3e015de5, "libehsys", "nid_3e015de5"},
  {0x08f025b0, 0xa86a146d, "libehsys", "nid_a86a146d"},
  {0x08f025b8, 0xf1bc43db, "libehsys", "nid_f1bc43db"},
  {0x08f025c0, 0x74e51ea4, "libehsys", "nid_74e51ea4"},
  {0x08f025c8, 0x90b7d870, "libehsys", "nid_90b7d870"},
  {0x08f025d0, 0x7bcfa60e, "libehsys", "nid_7bcfa60e"},
  {0x08f025d8, 0x430506cf, "libehsys", "nid_430506cf"},
  {0x08f025e0, 0x96bc2dc8, "libehsys", "nid_96bc2dc8"},
  {0x08f025e8, 0x597cdadd, "libehsys", "nid_597cdadd"},
  {0x08f025f0, 0x4e8b47d4, "libehsys", "nid_4e8b47d4"},
  {0x08f025f8, 0xd767c29f, "libehsys", "nid_d767c29f"},
  {0x08f02600, 0x00b2a17d, "libehsys", "nid_00b2a17d"},
  {0x08f02608, 0xd470d0b2, "libehsys", "nid_d470d0b2"},
  {0x08f02610, 0x5998bfd7, "libehsys", "nid_5998bfd7"},
  {0x08f02618, 0x450cd6c5, "libehsys", "nid_450cd6c5"},
  {0x08f02620, 0xc721e899, "libehsys", "nid_c721e899"},
  {0x08f02628, 0x878ee1d3, "libehsys", "nid_878ee1d3"},
  {0x08f02630, 0x50d6f57b, "libehsys", "nid_50d6f57b"},
  {0x08f02638, 0xb779c0df, "libehsys", "nid_b779c0df"},
  {0x08f02640, 0xc1f72ef5, "libehsys", "nid_c1f72ef5"},
  {0x08f02648, 0x6d6c9b94, "libehsys", "nid_6d6c9b94"},
  {0x08f02650, 0xa582a8a9, "libehsys", "nid_a582a8a9"},
  {0x08f02658, 0x3e4fc8a6, "libehsys", "nid_3e4fc8a6"},
  {0x08f02660, 0xd14d875d, "libehsys", "nid_d14d875d"},
  {0x08f02668, 0xd66f81df, "libehsys", "nid_d66f81df"},
  {0x08f02670, 0xcbf086d2, "libehsys", "nid_cbf086d2"},
  {0x08f02678, 0xf5d788e4, "libehsys", "nid_f5d788e4"},
  {0x08f02680, 0x7ee06ef8, "libehsys", "nid_7ee06ef8"},
  {0x08f02688, 0x088f768a, "libehsys", "nid_088f768a"},
  {0x08f02690, 0x94a4ec34, "libehsys", "nid_94a4ec34"},
  {0x08f02698, 0xffa11c10, "libehsys", "nid_ffa11c10"},
  {0x08f026a0, 0xf5ec30fe, "libehsys", "nid_f5ec30fe"},
  {0x08f026a8, 0x2e783f70, "libehsys", "nid_2e783f70"},
  {0x08f026b0, 0x07bbf7db, "libehsys", "nid_07bbf7db"},
  {0x08f026b8, 0xc859d5fe, "libehsys", "nid_c859d5fe"},
  {0x08f026c0, 0xd5d33185, "libehsys", "nid_d5d33185"},
  {0x08f026c8, 0x74ca1190, "libehsys", "nid_74ca1190"},
  {0x08f026d0, 0x6e42ddcd, "libehsys", "nid_6e42ddcd"},
  {0x08f026d8, 0xbe3756d0, "libehsys", "nid_be3756d0"},
  {0x08f026e0, 0xc4637433, "libehsys", "nid_c4637433"},
  {0x08f026e8, 0x2ae3c0ad, "libehsys", "nid_2ae3c0ad"},
  {0x08f026f0, 0x8884088b, "libehsys", "nid_8884088b"},
  {0x08f026f8, 0x5d41f62f, "libehsys", "nid_5d41f62f"},
  {0x08f02700, 0x65da0419, "libehsys", "nid_65da0419"},
  {0x08f02708, 0x0d3e2fa6, "libehsys", "nid_0d3e2fa6"},
  {0x08f02710, 0x6dd74ecc, "libehsys", "nid_6dd74ecc"},
  {0x08f02718, 0xdf5cb459, "libehsys", "nid_df5cb459"},
  {0x08f02720, 0x3dc5efd8, "libehsys", "nid_3dc5efd8"},
  {0x08f02728, 0x6367ae39, "libehsys", "nid_6367ae39"},
  {0x08f02730, 0x29ce6332, "libehsys", "nid_29ce6332"},
  {0x08f02738, 0x4b3ef565, "libehsys", "nid_4b3ef565"},
  {0x08f02740, 0x8a309eaf, "libehsys", "nid_8a309eaf"},
  {0x08f02748, 0xa84edf3b, "libehsys", "nid_a84edf3b"},
  {0x08f02750, 0xd7d8674a, "libehsys", "nid_d7d8674a"},
  {0x08f02758, 0x32cf07d7, "libehsys", "nid_32cf07d7"},
  {0x08f02760, 0x06a1d1d8, "libehsys", "nid_06a1d1d8"},
  {0x08f02768, 0x04e1cb0f, "libehsys", "nid_04e1cb0f"},
  {0x08f02770, 0xf6905efa, "libehsys", "nid_f6905efa"},
  {0x08f02778, 0xbf62545b, "libehsys", "nid_bf62545b"},
  {0x08f02780, 0x38ddedd1, "libehsys", "nid_38ddedd1"},
  {0x08f02788, 0xed17cbac, "libehsys", "nid_ed17cbac"},
  {0x08f02790, 0xaa9913c7, "libehsys", "nid_aa9913c7"},
  {0x08f02798, 0x82b715fd, "libehsys", "nid_82b715fd"},
  {0x08f027a0, 0x595083e7, "libehsys", "nid_595083e7"},
  {0x08f027a8, 0x95817165, "libehsys", "nid_95817165"},
  {0x08f027b0, 0xd493b6ce, "libehsys", "nid_d493b6ce"},
  {0x08f027b8, 0xa940a7f6, "libehsys", "nid_a940a7f6"},
  {0x08f027c0, 0xb445b257, "libehsys", "nid_b445b257"},
  {0x08f027c8, 0x75042ab0, "libehsys", "nid_75042ab0"},
  {0x08f027d0, 0xd319dd3a, "libehsys", "nid_d319dd3a"},
  {0x08f027d8, 0x0977a12f, "libehsys", "nid_0977a12f"},
  {0x08f027e0, 0x82dec529, "libehsys", "nid_82dec529"},
  {0x08f027e8, 0xb48a11fb, "libehsys", "nid_b48a11fb"},
  {0x08f027f0, 0x57018b7c, "libehsys", "nid_57018b7c"},
  {0x08f027f8, 0xadc53c9f, "libehsys", "nid_adc53c9f"},
  {0x08f02800, 0xec024f5d, "libehsys", "nid_ec024f5d"},
  {0x08f02808, 0x6ffa2a28, "libehsys", "nid_6ffa2a28"},
  {0x08f02810, 0x778817a2, "libehsys", "nid_778817a2"},
  {0x08f02818, 0xc5bda06e, "libehsys", "nid_c5bda06e"},
  {0x08f02820, 0xc644c679, "libehsys", "nid_c644c679"},
  {0x08f02828, 0x2cbacb65, "libehsys", "nid_2cbacb65"},
  {0x08f02830, 0xd14ac828, "libehsys", "nid_d14ac828"},
  {0x08f02838, 0x6919fd3f, "libehsys", "nid_6919fd3f"},
  {0x08f02840, 0x71b237ca, "libehsys", "nid_71b237ca"},
  {0x08f02848, 0xfc53d253, "libehsys", "nid_fc53d253"},
  {0x08f02850, 0xa94df30b, "libehsys", "nid_a94df30b"},
  {0x08f02858, 0x0d3e34b5, "libehsys", "nid_0d3e34b5"},
  {0x08f02860, 0x67953a3e, "libehsys", "nid_67953a3e"},
  {0x08f02868, 0xbceb40ed, "libehsys", "nid_bceb40ed"},
  {0x08f02870, 0xd49b6bdd, "libehsys", "nid_d49b6bdd"},
  {0x08f02878, 0xff141cc8, "libehsys", "nid_ff141cc8"},
  {0x08f02880, 0x057baf6a, "libehsys", "nid_057baf6a"},
  {0x08f02888, 0x93578062, "libehsys", "nid_93578062"},
  {0x08f02890, 0xc978255d, "libehsys", "nid_c978255d"},
  {0x08f02898, 0x6dbe26d9, "libehsys", "nid_6dbe26d9"},
  {0x08f028a0, 0xef9eff0f, "libehsys", "nid_ef9eff0f"},
  {0x08f028a8, 0x3ec38f85, "libehsys", "nid_3ec38f85"},
  {0x08f028b0, 0x8852c022, "libehsys", "nid_8852c022"},
  {0x08f028b8, 0x56b8600d, "libehsys", "nid_56b8600d"},
  {0x08f028c0, 0xad0cfd38, "libehsys", "nid_ad0cfd38"},
  {0x08f028c8, 0xc008b2a6, "libehsys", "nid_c008b2a6"},
  {0x08f028d0, 0xd6cc2463, "libehsys", "nid_d6cc2463"},
  {0x08f028d8, 0xd2b87b2c, "libehsys", "nid_d2b87b2c"},
  {0x08f028e0, 0x530bb327, "libehsys", "nid_530bb327"},
  {0x08f028e8, 0xa93273d2, "libehsys", "nid_a93273d2"},
  {0x08f028f0, 0x486ebac0, "libehsys", "nid_486ebac0"},
  {0x08f028f8, 0xf843e20a, "libehsys", "nid_f843e20a"},
  {0x08f02900, 0xe4867425, "libehsys", "nid_e4867425"},
  {0x08f02908, 0xd7221d20, "libehsys", "nid_d7221d20"},
  {0x08f02910, 0x0cef10f0, "libehsys", "nid_0cef10f0"},
  {0x08f02918, 0x78dfba92, "libehsys", "nid_78dfba92"},
  {0x08f02920, 0x82249188, "libehsys", "nid_82249188"},
  {0x08f02928, 0x0ebc2488, "libehsys", "nid_0ebc2488"},
  {0x08f02930, 0x6ae55e91, "libehsys", "nid_6ae55e91"},
  {0x08f02938, 0x5e50ee86, "libehsys", "nid_5e50ee86"},
  {0x08f02940, 0x64597979, "libehsys", "nid_64597979"},
  {0x08f02948, 0xb722881b, "libehsys", "nid_b722881b"},
  {0x08f02950, 0xf59f3bd3, "libehsys", "nid_f59f3bd3"},
  {0x08f02958, 0xba0da4de, "libehsys", "nid_ba0da4de"},
  {0x08f02960, 0x3f68d487, "libehsys", "nid_3f68d487"},
  {0x08f02968, 0x090cb0ea, "libehsys", "nid_090cb0ea"},
  {0x08f02970, 0x173c81df, "libehsys", "nid_173c81df"},
  {0x08f02978, 0x483efdcb, "libehsys", "nid_483efdcb"},
  {0x08f02980, 0x776c1664, "libehsys", "nid_776c1664"},
  {0x08f02988, 0x7135f23b, "libehsys", "nid_7135f23b"},
  {0x08f02990, 0x958f298f, "libehsys", "nid_958f298f"},
  {0x08f02998, 0x0838f3a5, "libehsys", "nid_0838f3a5"},
  {0x08f029a0, 0x892f5b43, "libehsys", "nid_892f5b43"},
  {0x08f029a8, 0x70563675, "libehsys", "nid_70563675"},
  {0x08f029b0, 0x906a916b, "libehsys", "nid_906a916b"},
  {0x08f029b8, 0xd60cf578, "libehsys", "nid_d60cf578"},
};
const unsigned libpassword_nimports = 1246;
const uint32_t libpassword_gp = 0x08f0c040, libpassword_base = 0x08efca00;
const uint32_t libpassword_memsz = 0x313830, libpassword_textsz = 0x38d0, libpassword_datasz = 0x254, libpassword_bsssz = 0x0;
const char libpassword_name[] = "modpassword";
typedef struct { uint32_t nid, addr; const char *lib; } ExportEntry;
const ExportEntry libpassword_exports[] = {
  {0xf01d73a7, 0x08f02a08, ""},
  {0x932ae9c8, 0x08efca08, "libpassword"},
  {0x516c75f9, 0x08efcac0, "libpassword"},
  {0x69b41c27, 0x08efd244, "libpassword"},
  {0, 0, 0}
};
const unsigned libpassword_nexports = 4;
const uint32_t libpassword_entry = 0x08efca00;
