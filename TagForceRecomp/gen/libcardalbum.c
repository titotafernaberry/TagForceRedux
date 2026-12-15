/* gerado por tools/translator/recomp.py - NAO EDITAR */
#include "psp_rt.h"
#pragma GCC diagnostic ignored "-Wunused-label"

void libcardalbum_f_08efca00(CPU *c);
void libcardalbum_f_08efca08(CPU *c);
void libcardalbum_f_08efcb30(CPU *c);
void libcardalbum_f_08efcccc(CPU *c);
void libcardalbum_f_08efce08(CPU *c);
void libcardalbum_f_08efce88(CPU *c);
void libcardalbum_f_08efd074(CPU *c);
void libcardalbum_f_08efd07c(CPU *c);
void libcardalbum_f_08efd140(CPU *c);
void libcardalbum_f_08efd1f0(CPU *c);
void libcardalbum_f_08efd33c(CPU *c);
void libcardalbum_f_08efd49c(CPU *c);
void libcardalbum_f_08efd52c(CPU *c);
void libcardalbum_f_08efd53c(CPU *c);
void libcardalbum_f_08efd5b8(CPU *c);
void libcardalbum_f_08efd5cc(CPU *c);
void libcardalbum_f_08efd604(CPU *c);
void libcardalbum_f_08efd708(CPU *c);
void libcardalbum_f_08efdaa8(CPU *c);
void libcardalbum_f_08efdda8(CPU *c);
void libcardalbum_f_08efde1c(CPU *c);
void libcardalbum_f_08efe0d4(CPU *c);
void libcardalbum_f_08efe26c(CPU *c);
void libcardalbum_f_08efe2f0(CPU *c);
void libcardalbum_f_08efe428(CPU *c);
void libcardalbum_f_08efe4f8(CPU *c);
void libcardalbum_f_08efe508(CPU *c);
void libcardalbum_f_08efe518(CPU *c);
void libcardalbum_f_08efe6a4(CPU *c);
void libcardalbum_f_08efe930(CPU *c);
void libcardalbum_f_08efeab8(CPU *c);
void libcardalbum_f_08efec80(CPU *c);
void libcardalbum_f_08efef44(CPU *c);
void libcardalbum_f_08eff150(CPU *c);
void libcardalbum_f_08eff21c(CPU *c);
void libcardalbum_f_08eff25c(CPU *c);
void libcardalbum_f_08eff400(CPU *c);
void libcardalbum_f_08eff67c(CPU *c);
void libcardalbum_f_08eff8c0(CPU *c);
void libcardalbum_f_08effb10(CPU *c);
void libcardalbum_f_08effd30(CPU *c);
void libcardalbum_f_08effd64(CPU *c);
void libcardalbum_f_08effdf8(CPU *c);
void libcardalbum_f_08effe9c(CPU *c);
void libcardalbum_f_08effef8(CPU *c);
void libcardalbum_f_08f00040(CPU *c);
void libcardalbum_f_08f001b8(CPU *c);
void libcardalbum_f_08f006d0(CPU *c);
void libcardalbum_f_08f00738(CPU *c);
void libcardalbum_f_08f00928(CPU *c);
void libcardalbum_f_08f00b94(CPU *c);
void libcardalbum_f_08f00db8(CPU *c);
void libcardalbum_f_08f00f70(CPU *c);
void libcardalbum_f_08f010c8(CPU *c);
void libcardalbum_f_08f012f8(CPU *c);
void libcardalbum_f_08f01384(CPU *c);
void libcardalbum_f_08f013f0(CPU *c);
void libcardalbum_f_08f01640(CPU *c);
void libcardalbum_f_08f01688(CPU *c);
void libcardalbum_f_08f01744(CPU *c);
void libcardalbum_f_08f01800(CPU *c);
void libcardalbum_f_08f01898(CPU *c);
void libcardalbum_f_08f018dc(CPU *c);
void libcardalbum_f_08f01c58(CPU *c);
void libcardalbum_f_08f01cb4(CPU *c);
void libcardalbum_f_08f02198(CPU *c);
void libcardalbum_f_08f021c4(CPU *c);
void libcardalbum_f_08f02530(CPU *c);
void libcardalbum_e_08efcb68(CPU *c);
void libcardalbum_e_08efcbb4(CPU *c);
void libcardalbum_e_08efcc08(CPU *c);
void libcardalbum_e_08efcc5c(CPU *c);
void libcardalbum_e_08efcc6c(CPU *c);
void libcardalbum_e_08efcc7c(CPU *c);
void libcardalbum_e_08efcc8c(CPU *c);
void libcardalbum_e_08efcc9c(CPU *c);
void libcardalbum_e_08efccb4(CPU *c);
void libcardalbum_e_08effa08(CPU *c);
void libcardalbum_e_08effa18(CPU *c);
void libcardalbum_e_08effa38(CPU *c);
void libcardalbum_e_08effa4c(CPU *c);
void libcardalbum_e_08effa60(CPU *c);
void libcardalbum_e_08effa80(CPU *c);

void libcardalbum_f_08efca00(CPU *c) {
  TRC(0x08efca00);
  HOOK(0x08efca00);
  c->r[2] = 0u + 0u; return;
}

void libcardalbum_f_08efca08(CPU *c) {
  TRC(0x08efca08);
  HOOK(0x08efca08);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  SW((c->r[29] + 4u), c->r[16]);
  c->r[17] = c->r[4] + 0u;
  c->r[16] = c->r[5] + 0u;
  c->r[4] = 0x8f00000u;
  c->r[4] = c->r[4] + 27040u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efca34; c->r[6] = 0u + 5040u; psp_call(c, 0x08f02610);
  c->r[2] = 0x8f00000u;
  c->r[5] = LBU(c->r[2] + 27044u);
  c->r[3] = 0u + 4294967292u;
  c->r[4] = c->r[17] & 0x3u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] | c->r[4];
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
    SB((c->r[2] + 27044u), c->r[3]); if (t_) goto L_08efcab0;
  }
  c->r[4] = 0x8f00000u;
  c->r[4] = c->r[4] + 24876u;
  c->r[5] = 0u + 2u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0x800000u;
  c->r[8] = 0u + 1u;
  c->r[31] = 0x08efca78; c->r[9] = 0u + 0u; psp_call(c, 0x08f02738);
  c->r[3] = 0x8f00000u;
  c->r[5] = 0x8f00000u;
  SW((c->r[3] + 32068u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[5] + 32072u;
  c->r[31] = 0x08efca94; c->r[6] = 0u + 0u; psp_call(c, 0x08f02740);
  c->r[2] = 0x8f00000u;
  c->r[4] = LW(c->r[2] + 32072u);
  c->r[31] = 0x08efcaa4; c->r[5] = 0x800000u; psp_call(c, 0x08f039f0);
  c->r[3] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[3] + 32056u), c->r[2]); if (t_) goto L_08efcab8;
  }
L_08efcab0:;
  c->r[2] = 0x8f00000u;
  SW((c->r[2] + 32056u), c->r[16]);
L_08efcab8:;
  c->r[4] = 0u + 0u;
  c->r[31] = 0x08efcac4; c->r[5] = 0u + 16384u; psp_call(c, 0x08f02720);
  c->r[31] = 0x08efcacc;  libcardalbum_f_08efd708(c);
  c->r[31] = 0x08efcad4;  libcardalbum_f_08efce08(c);
  c->r[31] = 0x08efcadc; c->r[4] = 0u + 1u; psp_call(c, 0x08f04300);
  c->r[31] = 0x08efcae4; c->r[4] = 0u + 1u; psp_call(c, 0x08f042f0);
  c->r[31] = 0x08efcaec;  psp_call(c, 0x08f04120);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u + 0u; goto L_08efcb0c; }
  }
  c->r[31] = 0x08efcafc; c->r[4] = 0u + 1u; psp_call(c, 0x08f042e0);
  c->r[31] = 0x08efcb04; c->r[4] = 0u + 0u; psp_call(c, 0x08f04310);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08efcb20;
  }
L_08efcb0c:;
  c->r[31] = 0x08efcb14;  psp_call(c, 0x08f042e0);
  c->r[31] = 0x08efcb1c; c->r[4] = 0u + 1u; psp_call(c, 0x08f04310);
  c->r[31] = LW(c->r[29] + 12u);
L_08efcb20:;
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 16u; return;
}

static void libcardalbum_b_08efcb30(CPU *c, uint32_t e_);
void libcardalbum_f_08efcb30(CPU *c) { libcardalbum_b_08efcb30(c, 0x08efcb30); }
void libcardalbum_e_08efcb68(CPU *c) { libcardalbum_b_08efcb30(c, 0x08efcb68); }
void libcardalbum_e_08efcbb4(CPU *c) { libcardalbum_b_08efcb30(c, 0x08efcbb4); }
void libcardalbum_e_08efcc08(CPU *c) { libcardalbum_b_08efcb30(c, 0x08efcc08); }
void libcardalbum_e_08efcc5c(CPU *c) { libcardalbum_b_08efcb30(c, 0x08efcc5c); }
void libcardalbum_e_08efcc6c(CPU *c) { libcardalbum_b_08efcb30(c, 0x08efcc6c); }
void libcardalbum_e_08efcc7c(CPU *c) { libcardalbum_b_08efcb30(c, 0x08efcc7c); }
void libcardalbum_e_08efcc8c(CPU *c) { libcardalbum_b_08efcb30(c, 0x08efcc8c); }
void libcardalbum_e_08efcc9c(CPU *c) { libcardalbum_b_08efcb30(c, 0x08efcc9c); }
void libcardalbum_e_08efccb4(CPU *c) { libcardalbum_b_08efcb30(c, 0x08efccb4); }
static void libcardalbum_b_08efcb30(CPU *c, uint32_t e_) {
  TRC(0x08efcb30);
  if (e_ == 0x08efcb30) HOOK(0x08efcb30);
  switch (e_) { case 0x08efcb68: goto L_08efcb68; case 0x08efcbb4: goto L_08efcbb4; case 0x08efcc08: goto L_08efcc08; case 0x08efcc5c: goto L_08efcc5c; case 0x08efcc6c: goto L_08efcc6c; case 0x08efcc7c: goto L_08efcc7c; case 0x08efcc8c: goto L_08efcc8c; case 0x08efcc9c: goto L_08efcc9c; case 0x08efccb4: goto L_08efccb4; default: break; }
L_08efcb30:;
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = 0x8f00000u;
  c->r[2] = LHU(c->r[2] + 27040u);
  c->r[1] = c->r[2] < 9u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efccb4;
  }
  c->r[3] = 0x8f00000u;
  c->r[2] = c->r[2] << 2;
  c->r[3] = c->r[3] + 24816u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = LW(c->r[2] + 0u);
  { uint32_t t_ = c->r[2]; 
    switch (t_) {
    case 0x08efcb30: goto L_08efcb30;
    case 0x08efcb68: goto L_08efcb68;
    case 0x08efcbb4: goto L_08efcbb4;
    case 0x08efcc08: goto L_08efcc08;
    case 0x08efcc5c: goto L_08efcc5c;
    case 0x08efcc6c: goto L_08efcc6c;
    case 0x08efcc7c: goto L_08efcc7c;
    case 0x08efcc8c: goto L_08efcc8c;
    case 0x08efcc9c: goto L_08efcc9c;
    case 0x08efccb4: goto L_08efccb4;
    default: psp_call(c, t_); return; }
  }
L_08efcb68:;
  c->r[31] = 0x08efcb70;  libcardalbum_f_08efce88(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 0u; goto L_08efccc0; }
  }
  c->r[31] = 0x08efcb80;  libcardalbum_f_08eff21c(c);
  c->r[4] = 0u + 1u;
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 27040u), c->r[4]);
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 32076u), 0u);
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08efcba0; c->r[6] = 0u + 16u; psp_call(c, 0x08f048e8);
  c->r[31] = 0x08efcba8; c->r[4] = 0u + 0u; psp_call(c, 0x08f03d90);
  c->r[2] = 0u + 0u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efccc0;
  }
L_08efcbb4:;
  c->r[31] = 0x08efcbbc;  psp_call(c, 0x08f048f8);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efccb4;
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LHU(c->r[2] + 32076u);
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[4] + 1u;
  c->r[1] = (int32_t)c->r[4] < 33;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    SH((c->r[2] + 32076u), c->r[3]); if (t_) goto L_08efccb4;
  }
  c->r[31] = 0x08efcbe8;  libcardalbum_f_08efdda8(c);
  c->r[31] = 0x08efcbf0; c->r[4] = 0u + 6u; libcardalbum_f_08f012f8(c);
  c->r[3] = 0u + 2u;
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 27040u), c->r[3]);
  c->r[2] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 32076u), 0u); if (t_) goto L_08efccb4;
  }
L_08efcc08:;
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 27044u);
  c->r[3] = c->r[3] << 28;
  c->r[2] = 0u + 2u;
  c->r[3] = c->r[3] >> 30;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efccb4;
  }
  c->r[31] = 0x08efcc2c; c->r[4] = 0u + 7u; libcardalbum_f_08f012f8(c);
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 32000u);
  c->r[3] = 0u + 12u;
  c->r[5] = 0u + 3u;
  c->r[2] = 0u + 4294967043u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 32000u), c->r[3]);
  c->r[2] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 27040u), c->r[5]); if (t_) goto L_08efccb4;
  }
L_08efcc5c:;
  c->r[31] = 0x08efcc64;  libcardalbum_f_08eff25c(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efccb4;
  }
L_08efcc6c:;
  c->r[31] = 0x08efcc74;  libcardalbum_f_08f001b8(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efccb4;
  }
L_08efcc7c:;
  c->r[31] = 0x08efcc84;  libcardalbum_f_08f00b94(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efccb4;
  }
L_08efcc8c:;
  c->r[31] = 0x08efcc94;  libcardalbum_f_08f01cb4(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efccb4;
  }
L_08efcc9c:;
  c->r[31] = 0x08efcca4;  libcardalbum_f_08efcccc(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efccb4;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 1u; if (t_) goto L_08efccc0;
  }
L_08efccb4:;
  c->r[31] = 0x08efccbc;  libcardalbum_f_08effb10(c);
  c->r[2] = 0u + 0u;
L_08efccc0:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcardalbum_f_08efcccc(CPU *c) {
  TRC(0x08efcccc);
  HOOK(0x08efcccc);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[2] = 0x8f00000u;
  c->r[3] = LHU(c->r[2] + 27042u);
  c->r[2] = 0u + 2u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcdb0;
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08efcd74; }
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[16] = 0u + 0u; goto L_08efcd08; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efcdf8;
  }
L_08efcd08:;
  c->r[31] = 0x08efcd10;  psp_call(c, 0x08f04780);
  c->r[2] = 0x8f00000u;
  c->r[4] = LW(c->r[2] + 32060u);
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcd2c;
  }
  c->r[31] = 0x08efcd28;  psp_call(c, 0x08f04750);
  c->r[16] = 0u + 1u;
L_08efcd2c:;
  c->r[2] = 0x8f00000u;
  c->r[4] = LW(c->r[2] + 32064u);
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcd48;
  }
  c->r[31] = 0x08efcd44;  psp_call(c, 0x08f04750);
  c->r[16] = 0u + 1u;
L_08efcd48:;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0u + 2u; goto L_08efcd68; }
  }
  c->r[2] = 0x8f00000u;
  c->r[3] = LHU(c->r[2] + 27042u);
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 27042u), c->r[3]); if (t_) goto L_08efcdf4;
  }
L_08efcd68:;
  c->r[2] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 27042u), c->r[3]); if (t_) goto L_08efcdf4;
  }
L_08efcd74:;
  c->r[31] = 0x08efcd7c; c->r[4] = LW(c->r[2] + 32060u); psp_call(c, 0x08f04758);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcdf4;
  }
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08efcd90; c->r[4] = LW(c->r[2] + 32064u); psp_call(c, 0x08f04758);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcdf4;
  }
  c->r[2] = 0x8f00000u;
  c->r[3] = LHU(c->r[2] + 27042u);
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 27042u), c->r[3]); if (t_) goto L_08efcdf4;
  }
L_08efcdb0:;
  c->r[31] = 0x08efcdb8;  libcardalbum_f_08f01640(c);
  c->r[31] = 0x08efcdc0;  libcardalbum_f_08efd074(c);
  c->r[2] = 0x8f00000u;
  c->r[4] = LW(c->r[2] + 32068u);
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[2] = 0u + 1u; goto L_08efcdf8; }
  }
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08efcddc; c->r[5] = LW(c->r[2] + 32072u); psp_call(c, 0x08f02748);
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08efcde8; c->r[4] = LW(c->r[2] + 32068u); psp_call(c, 0x08f02750);
  c->r[2] = 0u + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcdf8;
  }
L_08efcdf4:;
  c->r[2] = 0u + 0u;
L_08efcdf8:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcardalbum_f_08efce08(CPU *c) {
  TRC(0x08efce08);
  HOOK(0x08efce08);
  c->r[29] = c->r[29] + 4294967280u;
  c->r[4] = 0x8f00000u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[4] = c->r[4] + 32096u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efce24; c->r[6] = 0u + 38u; psp_call(c, 0x08f02610);
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 32096u);
  c->r[7] = 0x8f00000u;
  c->r[3] = 0u + 1u;
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  c->r[4] = 0x8f00000u;
  SB((c->r[2] + 32096u), c->r[3]);
  c->r[4] = c->r[4] + 25452u;
  c->r[5] = 0u + 32u;
  c->r[6] = 0u + 16u;
  c->r[31] = 0x08efce60; c->r[7] = c->r[7] + 4294956332u; psp_call(c, 0x08f02638);
  c->r[4] = 0x8f00000u;
  c->r[7] = 0x8f00000u;
  c->r[4] = c->r[4] + 26164u;
  c->r[5] = 0u + 5u;
  c->r[6] = 0u + 20u;
  c->r[31] = 0x08efce7c; c->r[7] = c->r[7] + 4294956332u; psp_call(c, 0x08f02638);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcardalbum_f_08efce88(CPU *c) {
  TRC(0x08efce88);
  HOOK(0x08efce88);
  c->r[29] = c->r[29] + 4294967232u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = 0x8f00000u;
  c->r[5] = LBU(c->r[2] + 32096u);
  c->r[2] = c->r[5] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 0u; goto L_08efd068; }
  }
  c->r[2] = c->r[5] << 24;
  c->r[3] = c->r[2] >> 25;
  c->r[2] = 0u + 2u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[29] + 28u; goto L_08efcfa4; }
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08efcf4c; }
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08efced4; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[3] = 0u & 0x7fu; if (t_) goto L_08efd048;
  }
L_08efced4:;
  c->r[4] = LW(c->r[2] + 32056u);
  c->r[2] = 0x60000u;
  c->r[31] = 0x08efcee4; c->r[5] = c->r[2] | 0xa000u; psp_call(c, 0x08f03a00);
  c->r[3] = 0x8f00000u;
  SW((c->r[3] + 32084u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[2] = 0x60000u;
  c->r[5] = c->r[2] | 0xa000u;
  c->r[31] = 0x08efcf00; c->r[6] = 0u + 0u; psp_call(c, 0x08f04738);
  c->r[3] = 0x8f00000u;
  SW((c->r[3] + 32060u), c->r[2]);
  c->r[2] = 0x8f00000u;
  c->r[4] = LW(c->r[2] + 32056u);
  c->r[2] = 0x5e0000u;
  c->r[31] = 0x08efcf1c; c->r[5] = c->r[2] | 0x2000u; psp_call(c, 0x08f03a00);
  c->r[3] = 0x8f00000u;
  SW((c->r[3] + 32088u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[2] = 0x5e0000u;
  c->r[5] = c->r[2] | 0x2000u;
  c->r[31] = 0x08efcf38; c->r[6] = 0u + 1u; psp_call(c, 0x08f04740);
  c->r[3] = 0x8f00000u;
  c->r[31] = 0x08efcf44; SW((c->r[3] + 32064u), c->r[2]); libcardalbum_f_08efd140(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd064;
  }
L_08efcf4c:;
  c->r[31] = 0x08efcf54; c->r[4] = LW(c->r[2] + 32060u); psp_call(c, 0x08f04748);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd064;
  }
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08efcf68; c->r[4] = LW(c->r[2] + 32064u); psp_call(c, 0x08f04748);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd064;
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 32096u);
  c->r[3] = 0u + 4294967041u;
  c->r[3] = c->r[4] & c->r[3];
  c->r[4] = c->r[4] << 24;
  c->r[4] = c->r[4] >> 25;
  c->r[4] = c->r[4] + 1u;
  c->r[4] = c->r[4] & 0x7fu;
  c->r[4] = c->r[4] << 1;
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] | c->r[4];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 32096u), c->r[3]); if (t_) goto L_08efd064;
  }
L_08efcfa4:;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efcfb0; c->r[6] = 0u + 36u; psp_call(c, 0x08f02610);
  c->r[31] = 0x08efcfb8; c->r[4] = 0u + 4100u; libcardalbum_f_08efd1f0(c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efcfc4; c->r[4] = 0u + 4101u; libcardalbum_f_08efd1f0(c);
  SW((c->r[29] + 32u), c->r[2]);
  c->r[31] = 0x08efcfd0; c->r[4] = 0u + 4113u; libcardalbum_f_08efd1f0(c);
  SW((c->r[29] + 36u), c->r[2]);
  c->r[31] = 0x08efcfdc; c->r[4] = 0u + 4103u; libcardalbum_f_08efd1f0(c);
  SW((c->r[29] + 40u), c->r[2]);
  c->r[31] = 0x08efcfe8; c->r[4] = 0u + 4104u; libcardalbum_f_08efd1f0(c);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[2] = 0x8f00000u;
  c->r[2] = LW(c->r[2] + 32060u);
  c->r[4] = c->r[29] + 28u;
  c->r[31] = 0x08efd000; SW((c->r[29] + 56u), c->r[2]); psp_call(c, 0x08f04778);
  c->r[3] = 0u + 4294967295u;
  c->r[2] = 0x8f00000u;
  SW((c->r[2] + 32028u), c->r[3]);
  c->r[2] = 0x8f00000u;
  SW((c->r[2] + 32036u), 0u);
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 32096u);
  c->r[3] = 0u + 4294967041u;
  c->r[3] = c->r[4] & c->r[3];
  c->r[4] = c->r[4] << 24;
  c->r[4] = c->r[4] >> 25;
  c->r[4] = c->r[4] + 1u;
  c->r[4] = c->r[4] & 0x7fu;
  c->r[4] = c->r[4] << 1;
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] | c->r[4];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 32096u), c->r[3]); if (t_) goto L_08efd064;
  }
L_08efd048:;
  c->r[4] = c->r[3] << 1;
  c->r[3] = 0u + 4294967041u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[3] + 32096u), c->r[4]); if (t_) goto L_08efd068;
  }
L_08efd064:;
  c->r[2] = 0u + 0u;
L_08efd068:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 64u; return;
}

void libcardalbum_f_08efd074(CPU *c) {
  TRC(0x08efd074);
  HOOK(0x08efd074);
   { libcardalbum_f_08efd07c(c); return; }
}

void libcardalbum_f_08efd07c(CPU *c) {
  TRC(0x08efd07c);
  HOOK(0x08efd07c);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  SW((c->r[29] + 4u), c->r[16]);
  c->r[3] = 0x8f00000u;
  c->r[5] = LW(c->r[3] + 32084u);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd0b0;
  }
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08efd0a8; c->r[4] = LW(c->r[2] + 32056u); psp_call(c, 0x08f03a08);
  c->r[3] = 0x8f00000u;
  SW((c->r[3] + 32084u), 0u);
L_08efd0b0:;
  c->r[3] = 0x8f00000u;
  c->r[5] = LW(c->r[3] + 32088u);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd0d4;
  }
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08efd0cc; c->r[4] = LW(c->r[2] + 32056u); psp_call(c, 0x08f03a08);
  c->r[3] = 0x8f00000u;
  SW((c->r[3] + 32088u), 0u);
L_08efd0d4:;
  c->r[16] = 0x8f00000u;
  c->r[17] = 0u + 0u;
  c->r[16] = c->r[16] + 26164u;
L_08efd0e0:;
  c->r[4] = LW(c->r[16] + 4u);
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[17] = c->r[17] + 1u; goto L_08efd0fc; }
  }
  c->r[31] = 0x08efd0f4;  psp_call(c, 0x08f035c8);
  SW((c->r[16] + 4u), 0u);
  c->r[17] = c->r[17] + 1u;
L_08efd0fc:;
  c->r[3] = c->r[17] < 5u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + 20u; if (t_) goto L_08efd0e0;
  }
  c->r[3] = 0x8f00000u;
  c->r[5] = LW(c->r[3] + 32080u);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08efd130; }
  }
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08efd124; c->r[4] = LW(c->r[2] + 32056u); psp_call(c, 0x08f03a08);
  c->r[3] = 0x8f00000u;
  SW((c->r[3] + 32080u), 0u);
  c->r[31] = LW(c->r[29] + 12u);
L_08efd130:;
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcardalbum_f_08efd140(CPU *c) {
  TRC(0x08efd140);
  HOOK(0x08efd140);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[2] = 0x8f00000u;
  c->r[2] = LW(c->r[2] + 32080u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08efd164; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08efd1e4;
  }
L_08efd164:;
  c->r[4] = LBU(c->r[2] + 32096u);
  c->r[2] = c->r[4] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 0u; goto L_08efd1e0; }
  }
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = 0u & 0x1u;
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  c->r[5] = 0x8f00000u;
  SB((c->r[2] + 32096u), c->r[3]);
  c->r[4] = 0u + 3u;
  c->r[31] = 0x08efd19c; c->r[5] = c->r[5] + 26264u; psp_call(c, 0x08f036a0);
  c->r[16] = c->r[2] + 0u;
  c->r[2] = 0x8f00000u;
  c->r[4] = LW(c->r[2] + 32056u);
  c->r[31] = 0x08efd1b0; c->r[5] = c->r[16] + 0u; psp_call(c, 0x08f03a00);
  c->r[3] = 0x8f00000u;
  c->r[5] = 0x8f00000u;
  c->r[8] = 0x8f00000u;
  c->r[7] = c->r[16] + 0u;
  SW((c->r[3] + 32080u), c->r[2]);
  c->r[4] = 0u + 3u;
  c->r[5] = c->r[5] + 26264u;
  c->r[6] = c->r[2] + 0u;
  c->r[9] = c->r[2] + 0u;
  c->r[31] = 0x08efd1dc; c->r[8] = c->r[8] + 4294956188u; psp_call(c, 0x08f03668);
  c->r[2] = 0u + 0u;
L_08efd1e0:;
  c->r[31] = LW(c->r[29] + 12u);
L_08efd1e4:;
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcardalbum_f_08efd1f0(CPU *c) {
  TRC(0x08efd1f0);
  HOOK(0x08efd1f0);
  c->r[29] = c->r[29] + 4294967008u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[18]);
  c->r[5] = 0x8f00000u;
  SW((c->r[29] + 4u), c->r[17]);
  c->r[18] = c->r[4] + 0u;
  c->r[5] = c->r[5] + 25452u;
  c->r[6] = 0u + 32u;
  c->r[7] = 0u + 16u;
  c->r[31] = 0x08efd21c; SW((c->r[29] + 0u), c->r[16]); libcardalbum_f_08efd53c(c);
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    if (t_) { c->r[3] = c->r[2] << 4; goto L_08efd22c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efd324;
  }
L_08efd22c:;
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 25452u;
  c->r[16] = c->r[2] + c->r[3];
  c->r[2] = LW(c->r[16] + 4u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd24c;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08efd328;
  }
L_08efd24c:;
  c->r[31] = 0x08efd254;  libcardalbum_f_08efd140(c);
  c->r[6] = 0x8f00000u;
  c->r[17] = c->r[2] + 0u;
  c->r[6] = c->r[6] + 26288u;
  c->r[5] = c->r[29] + 24u;
  c->r[4] = 0u + 3u;
L_08efd268:;
  c->r[3] = LB(c->r[6] + 0u);
  c->r[2] = LB(c->r[6] + 1u);
  c->r[4] = c->r[4] + 4294967295u;
  SB((c->r[5] + 0u), c->r[3]);
  SB((c->r[5] + 1u), c->r[2]);
  c->r[6] = c->r[6] + 2u;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = (int32_t)a > 0;
    c->r[5] = c->r[5] + 2u; if (t_) goto L_08efd268;
  }
  c->r[5] = 0x8f00000u;
  c->r[5] = c->r[5] + 26296u;
  c->r[4] = c->r[29] + 16u;
  c->r[3] = 0u + 7u;
L_08efd298:;
  c->r[2] = LB(c->r[5] + 0u);
  c->r[3] = c->r[3] + 4294967295u;
  SB((c->r[4] + 0u), c->r[2]);
  c->r[5] = c->r[5] + 1u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = (int32_t)a > 0;
    c->r[4] = c->r[4] + 1u; if (t_) goto L_08efd298;
  }
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = c->r[18] & 0xffffu; goto L_08efd2c0; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efd324;
  }
L_08efd2c0:;
  c->r[2] = c->r[2] + 4294963151u;
  c->r[1] = c->r[2] < 2u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd2f4;
  }
  c->r[31] = 0x08efd2d8;  psp_call(c, 0x08f04110);
  c->r[2] = c->r[2] + c->r[29];
  c->r[6] = LB(c->r[2] + 16u);
  c->r[5] = LW(c->r[16] + 8u);
  c->r[31] = 0x08efd2ec; c->r[4] = c->r[29] + 32u; psp_call(c, 0x08f025d0);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = c->r[17] + 0u; if (t_) goto L_08efd314;
  }
L_08efd2f4:;
  c->r[31] = 0x08efd2fc;  psp_call(c, 0x08f04120);
  c->r[2] = c->r[2] + c->r[29];
  c->r[6] = LB(c->r[2] + 24u);
  c->r[5] = LW(c->r[16] + 8u);
  c->r[31] = 0x08efd310; c->r[4] = c->r[29] + 32u; psp_call(c, 0x08f025d0);
  c->r[4] = c->r[17] + 0u;
L_08efd314:;
  c->r[5] = c->r[29] + 32u;
  c->r[31] = 0x08efd320; c->r[6] = 0u + 0u; psp_call(c, 0x08f03790);
  SW((c->r[16] + 4u), c->r[2]);
L_08efd324:;
  c->r[31] = LW(c->r[29] + 12u);
L_08efd328:;
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 288u; return;
}

void libcardalbum_f_08efd33c(CPU *c) {
  TRC(0x08efd33c);
  HOOK(0x08efd33c);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[20]);
  SW((c->r[29] + 20u), c->r[19]);
  SW((c->r[29] + 16u), c->r[18]);
  c->r[5] = 0x8f00000u;
  SW((c->r[29] + 12u), c->r[17]);
  c->r[5] = c->r[5] + 26164u;
  c->r[6] = 0u + 5u;
  c->r[7] = 0u + 20u;
  c->r[31] = 0x08efd36c; SW((c->r[29] + 8u), c->r[16]); libcardalbum_f_08efd53c(c);
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    if (t_) { c->r[3] = c->r[2] << 2; goto L_08efd37c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efd47c;
  }
L_08efd37c:;
  c->r[2] = c->r[3] + c->r[2];
  c->r[3] = c->r[2] << 2;
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 26164u;
  c->r[16] = c->r[2] + c->r[3];
  c->r[2] = LW(c->r[16] + 4u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd3a4;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 28u); if (t_) goto L_08efd480;
  }
L_08efd3a4:;
  c->r[31] = 0x08efd3ac;  libcardalbum_f_08efd140(c);
  c->r[20] = c->r[2] + 0u;
  c->r[18] = 0u + 0u;
  { uint32_t a = c->r[20], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = 0u + 0u; if (t_) goto L_08efd3c4;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efd47c;
  }
L_08efd3c4:;
  c->r[5] = LW(c->r[16] + 8u);
  c->r[4] = c->r[20] + 0u;
  c->r[31] = 0x08efd3d4; c->r[6] = 0u + 0u; psp_call(c, 0x08f03790);
  c->r[5] = LW(c->r[16] + 12u);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[19] = c->r[2] + 0u; if (t_) goto L_08efd3f0;
  }
  c->r[4] = c->r[20] + 0u;
  c->r[31] = 0x08efd3ec; c->r[6] = 0u + 0u; psp_call(c, 0x08f03790);
  c->r[18] = c->r[2] + 0u;
L_08efd3f0:;
  c->r[5] = LW(c->r[16] + 16u);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd40c;
  }
  c->r[4] = c->r[20] + 0u;
  c->r[31] = 0x08efd408; c->r[6] = 0u + 0u; psp_call(c, 0x08f03790);
  c->r[17] = c->r[2] + 0u;
L_08efd40c:;
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = LW(c->r[18] + 0u); goto L_08efd428; }
  }
  c->r[4] = c->r[19] + 0u;
  c->r[31] = 0x08efd420; c->r[5] = 0u + 0u; psp_call(c, 0x08f035c0);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[16] + 4u), c->r[2]); if (t_) goto L_08efd464;
  }
L_08efd428:;
  c->r[2] = 0x544d0000u;
  c->r[2] = c->r[2] | 0x4754u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[19] + 0u; goto L_08efd44c; }
  }
  c->r[4] = c->r[19] + 0u;
  c->r[31] = 0x08efd444; c->r[5] = c->r[18] + 0u; psp_call(c, 0x08f035c0);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[16] + 4u), c->r[2]); if (t_) goto L_08efd464;
  }
L_08efd44c:;
  c->r[31] = 0x08efd454; c->r[5] = 0u + 0u; psp_call(c, 0x08f035c0);
  c->r[5] = c->r[18] + 0u;
  SW((c->r[16] + 4u), c->r[2]);
  c->r[31] = 0x08efd464; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f035e0);
L_08efd464:;
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = LW(c->r[16] + 4u); goto L_08efd47c; }
  }
  c->r[4] = LW(c->r[16] + 4u);
  c->r[31] = 0x08efd478; c->r[5] = c->r[17] + 0u; psp_call(c, 0x08f035e8);
  c->r[2] = LW(c->r[16] + 4u);
L_08efd47c:;
  c->r[31] = LW(c->r[29] + 28u);
L_08efd480:;
  c->r[20] = LW(c->r[29] + 24u);
  c->r[19] = LW(c->r[29] + 20u);
  c->r[18] = LW(c->r[29] + 16u);
  c->r[17] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 32u; return;
}

void libcardalbum_f_08efd49c(CPU *c) {
  TRC(0x08efd49c);
  HOOK(0x08efd49c);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[16] = (int32_t)0u < (int32_t)c->r[5];
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd4f8;
  }
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd4c8;
  }
  c->r[5] = c->r[4] + 0u;
  c->r[31] = 0x08efd4c8; c->r[4] = 0u + 0u; psp_call(c, 0x08f03780);
L_08efd4c8:;
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 32096u);
  c->r[3] = 0u + 4294967041u;
  c->r[3] = c->r[4] & c->r[3];
  c->r[4] = c->r[4] << 24;
  c->r[4] = c->r[4] >> 25;
  c->r[4] = c->r[4] + 1u;
  c->r[4] = c->r[4] & 0x7fu;
  c->r[4] = c->r[4] << 1;
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] | c->r[4];
  SB((c->r[2] + 32096u), c->r[3]);
L_08efd4f8:;
  c->r[3] = 0x8f00000u;
  c->r[5] = LBU(c->r[3] + 32096u);
  c->r[4] = 0u + 1u;
  c->r[2] = c->r[16] + 0u;
  c->r[3] = 0u + 4294967294u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8f00000u;
  SB((c->r[3] + 32096u), c->r[4]);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcardalbum_f_08efd52c(CPU *c) {
  TRC(0x08efd52c);
  HOOK(0x08efd52c);
  c->r[3] = LHU(c->r[4] + 0u);
  c->r[2] = LHU(c->r[5] + 0u);
  c->r[2] = c->r[3] - c->r[2]; return;
}

void libcardalbum_f_08efd53c(CPU *c) {
  TRC(0x08efd53c);
  HOOK(0x08efd53c);
  { uint32_t a = c->r[7], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[8] = (uint32_t)((int32_t)c->r[7] >> 1); if (t_) goto L_08efd54c;
  }
  c->r[2] = c->r[7] + 1u;
  c->r[8] = (uint32_t)((int32_t)c->r[2] >> 1);
L_08efd54c:;
  c->r[6] = c->r[6] + 4294967295u;
  { uint32_t a = c->r[6], b = 0u; (void)a; (void)b; int t_ = (int32_t)a < 0;
    c->r[7] = 0u + 0u; if (t_) goto L_08efd5ac;
  }
  c->r[4] = c->r[4] & 0xffffu;
  c->r[3] = c->r[7] + c->r[6];
L_08efd560:;
  { uint32_t a = c->r[3], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[2] = (uint32_t)((int32_t)c->r[3] >> 1); if (t_) goto L_08efd570;
  }
  c->r[2] = c->r[3] + 1u;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 1);
L_08efd570:;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[8]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = c->lo;
  c->r[3] = c->r[3] << 1;
  c->r[3] = c->r[5] + c->r[3];
  c->r[3] = LHU(c->r[3] + 0u);
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[4]; goto L_08efd594; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd5b0;
  }
L_08efd594:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[6] = c->r[2] + 4294967295u; goto L_08efd5a0; }
  }
  c->r[7] = c->r[2] + 1u;
L_08efd5a0:;
  c->r[1] = (int32_t)c->r[6] < (int32_t)c->r[7];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[7] + c->r[6]; goto L_08efd560; }
  }
L_08efd5ac:;
  c->r[2] = 0u + 4294967295u;
L_08efd5b0:;
   return;
}

void libcardalbum_f_08efd5b8(CPU *c) {
  TRC(0x08efd5b8);
  HOOK(0x08efd5b8);
  c->r[4] = 0x8f00000u;
  c->r[4] = c->r[4] + 32098u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 36u; { psp_call(c, 0x08f02610); return; }
}

void libcardalbum_f_08efd5cc(CPU *c) {
  TRC(0x08efd5cc);
  HOOK(0x08efd5cc);
  c->r[6] = 0x8f00000u;
  c->r[7] = 0u + 0u;
  c->r[6] = c->r[6] + 32096u;
L_08efd5d8:;
  c->r[3] = LHU(c->r[6] + 2u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[5] = c->r[6] + 2u; if (t_) goto L_08efd5ec;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[5] + 0u), c->r[4]); if (t_) goto L_08efd5fc;
  }
L_08efd5ec:;
  c->r[7] = c->r[7] + 1u;
  c->r[3] = (int32_t)c->r[7] < 18;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[6] = c->r[5] + 0u; if (t_) goto L_08efd5d8;
  }
L_08efd5fc:;
   return;
}

void libcardalbum_f_08efd604(CPU *c) {
  TRC(0x08efd604);
  HOOK(0x08efd604);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  SW((c->r[29] + 0u), c->r[16]);
  c->r[17] = 0x8f00000u;
  c->r[16] = 0u + 0u;
  c->r[17] = c->r[17] + 32096u;
L_08efd624:;
  c->r[18] = LHU(c->r[17] + 2u);
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd6a8;
  }
  c->r[31] = 0x08efd638; c->r[4] = c->r[18] + 0u; psp_call(c, 0x08f03ea8);
  c->r[3] = 0x8f00000u;
  c->r[4] = LW(c->r[3] + 32064u);
  c->r[5] = c->r[18] + 0u;
  c->r[31] = 0x08efd64c; c->r[6] = c->r[2] + 0u; psp_call(c, 0x08f04770);
  c->r[3] = 0u + 1u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[16] = c->r[16] + 1u; goto L_08efd69c; }
  }
  c->r[4] = 0u + 0u;
  c->r[31] = 0x08efd664; c->r[5] = 0u + 0u; psp_call(c, 0x08f03a68);
  c->r[17] = c->r[2] + 0u;
  c->r[31] = 0x08efd670; c->r[4] = c->r[18] + 0u; psp_call(c, 0x08f03ea8);
  c->r[7] = c->r[2] + 0u;
  c->r[2] = 0x8f00000u;
  c->r[5] = LW(c->r[2] + 32064u);
  c->r[6] = c->r[18] + 0u;
  c->r[4] = c->r[17] + 0u;
  c->r[31] = 0x08efd68c; c->r[8] = c->r[29] + 28u; psp_call(c, 0x08f04768);
  c->r[31] = 0x08efd694; c->r[4] = c->r[17] + 0u; psp_call(c, 0x08f03a70);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd6a8;
  }
L_08efd69c:;
  c->r[3] = (int32_t)c->r[16] < 18;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 2u; if (t_) goto L_08efd624;
  }
L_08efd6a8:;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08efd6f4; }
  }
  c->r[4] = 0x8f00000u;
  c->r[3] = c->r[16] << 1;
  c->r[4] = c->r[4] + 32096u;
  c->r[6] = 0u + 0u;
  c->r[5] = c->r[4] + c->r[3];
L_08efd6c4:;
  c->r[1] = (int32_t)c->r[16] < 18;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { SH((c->r[4] + 2u), 0u); goto L_08efd6e0; }
  }
  c->r[3] = LHU(c->r[5] + 2u);
  c->r[16] = c->r[16] + 1u;
  SH((c->r[4] + 2u), c->r[3]);
  c->r[5] = c->r[5] + 2u;
L_08efd6e0:;
  c->r[6] = c->r[6] + 1u;
  c->r[3] = (int32_t)c->r[6] < 18;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[4] = c->r[4] + 2u; if (t_) goto L_08efd6c4;
  }
  c->r[31] = LW(c->r[29] + 12u);
L_08efd6f4:;
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 32u; return;
}

void libcardalbum_f_08efd708(CPU *c) {
  TRC(0x08efd708);
  HOOK(0x08efd708);
  c->r[29] = c->r[29] + 4294967200u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  c->r[4] = 0u + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efd724; SW((c->r[29] + 4u), c->r[16]); psp_call(c, 0x08f03a68);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1808u;
  c->r[31] = 0x08efd734; c->r[6] = 0u + 1912u; psp_call(c, 0x08f03b38);
  c->r[5] = 0u + 2048u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = 0u + 480u;
  c->r[31] = 0x08efd74c; c->r[8] = 0u + 272u; psp_call(c, 0x08f03b30);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u | 0xffffu;
  c->r[31] = 0x08efd75c; c->r[6] = 0u + 0u; psp_call(c, 0x08f03b20);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 2u;
  c->r[7] = 0u + 3u;
  c->r[8] = 0u + 0u;
  c->r[31] = 0x08efd778; c->r[9] = 0u + 0u; psp_call(c, 0x08f03c70);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd784; c->r[5] = 0u + 4u; psp_call(c, 0x08f03ab0);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 480u;
  c->r[31] = 0x08efd79c; c->r[8] = 0u + 272u; psp_call(c, 0x08f03c38);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd7a8; c->r[5] = 0u + 2u; psp_call(c, 0x08f03aa8);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 6u;
  c->r[6] = 0u + 0u;
  c->r[31] = 0x08efd7bc; c->r[7] = 0u + 255u; psp_call(c, 0x08f03c48);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd7c8; c->r[5] = 0u + 0u; psp_call(c, 0x08f03ab0);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd7d4; c->r[5] = 0u + 7u; psp_call(c, 0x08f03c60);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd7e0; c->r[5] = 0u + 1u; psp_call(c, 0x08f03aa8);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd7ec; c->r[5] = 0u + 1u; psp_call(c, 0x08f03ba8);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd7f8; c->r[5] = 0u + 5u; psp_call(c, 0x08f03aa8);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd804; c->r[5] = 0u + 9u; psp_call(c, 0x08f03ab0);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd810; c->r[5] = 0u + 1u; psp_call(c, 0x08f03ba0);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd81c; c->r[5] = 0u + 8u; psp_call(c, 0x08f03aa8);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd828; c->r[5] = 0u + 3u; psp_call(c, 0x08f03ab0);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd834; c->r[5] = 0u + 6u; psp_call(c, 0x08f03ab0);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd840; c->r[5] = 0u + 18u; psp_call(c, 0x08f03ab0);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd84c; c->r[5] = 0u + 17u; psp_call(c, 0x08f03ab0);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd858; c->r[5] = 0u + 21u; psp_call(c, 0x08f03ab0);
  c->r[4] = c->r[2] + 0u;
  c->r[2] = 0xff000000u;
  c->r[31] = 0x08efd868; c->r[5] = c->r[2] | 0xffu; psp_call(c, 0x08f03b40);
  c->r[31] = 0x08efd870; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f03540);
  c->r[4] = 0x8f00000u;
  c->r[5] = 0x8f00000u;
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[4] + 4294960376u;
  c->r[31] = 0x08efd888; c->r[5] = c->r[5] + 4294960392u; psp_call(c, 0x08f035b8);
  c->r[4] = 0x8f00000u;
  c->r[4] = c->r[4] + 32136u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efd89c; c->r[6] = 0u + 60u; psp_call(c, 0x08f02610);
  c->r[2] = 0x8f00000u;
  SW((c->r[2] + 32136u), 0u);
  c->r[3] = 0xff000000u;
  c->r[2] = 0x8f00000u;
  SW((c->r[2] + 32140u), c->r[3]);
  c->r[3] = 0u + 4294967295u;
  c->r[2] = 0x8f00000u;
  SW((c->r[2] + 32144u), c->r[3]);
  c->r[2] = 0x8f00000u;
  SW((c->r[2] + 32148u), 0u);
  c->r[2] = 0x8f00000u;
  c->f[1].u = LW(c->r[2] + 26304u);
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[16] + 0u;
  c->r[2] = 0x8f00000u;
  c->f[0].u = LW(c->r[2] + 26308u);
  SW((c->r[29] + 84u), c->f[1].u);
  c->r[2] = 0x8f00000u;
  SW((c->r[29] + 88u), c->f[0].u);
  c->f[0].u = LW(c->r[2] + 26312u);
  SW((c->r[29] + 92u), c->f[0].u);
  c->f[2].u = LW(c->r[29] + 84u);
  c->f[1].u = LW(c->r[29] + 88u);
  c->r[2] = 0x8f00000u;
  c->f[0].u = LW(c->r[29] + 92u);
  SW((c->r[2] + 32156u), c->f[1].u);
  c->r[2] = 0x8f00000u;
  SW((c->r[3] + 32152u), c->f[2].u);
  c->r[31] = 0x08efd914; SW((c->r[2] + 32160u), c->f[0].u); psp_call(c, 0x08f03558);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd920; c->r[5] = 0u + 0u; psp_call(c, 0x08f03568);
  c->r[4] = c->r[2] + 0u;
  c->r[2] = 0xff330000u;
  c->r[31] = 0x08efd930; c->r[5] = c->r[2] | 0x3333u; psp_call(c, 0x08f03578);
  c->r[6] = 0u + 4294967295u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[7] = c->r[6] + 0u;
  c->r[31] = 0x08efd948; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f03b90);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd954; c->r[5] = 0u + 7u; psp_call(c, 0x08f03b98);
  c->r[3] = 0x41200000u;
  c->f[12].u = c->r[3];
  c->r[31] = 0x08efd964; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f03b80);
  c->r[3] = 0x42480000u;
  c->f[12].u = c->r[3];
  c->r[4] = c->r[2] + 0u;
  c->r[3] = 0x42c80000u;
  c->r[2] = 0x400000u;
  c->f[13].u = c->r[3];
  c->r[31] = 0x08efd984; c->r[5] = c->r[2] | 0x4040u; psp_call(c, 0x08f03c30);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd990; c->r[5] = 0u + 7u; psp_call(c, 0x08f03ab0);
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08efd99c; c->r[4] = 0u + 0u; psp_call(c, 0x08f02b90);
  c->r[31] = 0x08efd9a4;  psp_call(c, 0x08f02bb8);
  c->r[2] = 0x3e4c0000u;
  c->r[2] = c->r[2] | 0x7f8au;
  c->f[12].u = c->r[2];
  c->r[2] = 0x3fe10000u;
  c->r[2] = c->r[2] | 0xe1e2u;
  c->f[13].u = c->r[2];
  c->r[2] = 0x41200000u;
  c->f[14].u = c->r[2];
  c->r[2] = 0x42200000u;
  c->r[31] = 0x08efd9d0; c->f[15].u = c->r[2]; psp_call(c, 0x08f02c00);
  c->r[31] = 0x08efd9d8; c->r[4] = 0u + 1u; psp_call(c, 0x08f02b90);
  c->r[31] = 0x08efd9e0;  psp_call(c, 0x08f02bb8);
  c->r[31] = 0x08efd9e8; c->r[4] = 0u + 2u; psp_call(c, 0x08f02b90);
  c->r[31] = 0x08efd9f0;  psp_call(c, 0x08f02bb8);
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08efd9fc; c->r[5] = 0xff770000u; psp_call(c, 0x08f03c90);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efda08; c->r[5] = 0u + 0u; psp_call(c, 0x08f03c98);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efda14; c->r[5] = 0u + 0u; psp_call(c, 0x08f03ca0);
  c->r[5] = 0u + 1u;
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efda24; c->r[6] = c->r[5] + 0u; psp_call(c, 0x08f03bc0);
  c->f[12].u = 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efda34; c->f[13].u = c->f[12].u; psp_call(c, 0x08f03bf8);
  c->r[3] = 0x3f800000u;
  c->f[12].u = c->r[3];
  c->r[3] = 0xbf800000u;
  c->f[13].u = c->r[3];
  c->r[31] = 0x08efda4c; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f03c00);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efda58; c->r[5] = 0u + 9u; psp_call(c, 0x08f03aa8);
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08efda64; c->r[4] = c->r[29] + 16u; psp_call(c, 0x08f02fc8);
  c->r[17] = 0u + 0u;
  c->r[4] = c->r[16] + 0u;
L_08efda6c:;
  c->r[5] = c->r[17] + 0u;
  c->r[31] = 0x08efda78; c->r[6] = c->r[29] + 16u; psp_call(c, 0x08f03b08);
  c->r[16] = c->r[2] + 0u;
  c->r[17] = c->r[17] + 1u;
  c->r[2] = (int32_t)c->r[17] < 8;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08efda6c; }
  }
  c->r[31] = 0x08efda94; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08f03a70);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 96u; return;
}

void libcardalbum_f_08efdaa8(CPU *c) {
  TRC(0x08efdaa8);
  HOOK(0x08efdaa8);
  c->r[29] = c->r[29] + 4294967200u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[4] = 0u + 1u;
  c->r[31] = 0x08efdabc; c->r[5] = 0u + 0u; psp_call(c, 0x08f03a68);
  c->r[6] = 0x8f00000u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efdad0; c->r[6] = c->r[6] + 32136u; psp_call(c, 0x08f03550);
  c->r[31] = 0x08efdad8; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f03558);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efdae4; c->r[5] = 0u + 0u; psp_call(c, 0x08f03568);
  c->r[4] = c->r[2] + 0u;
  c->r[2] = 0xff330000u;
  c->r[31] = 0x08efdaf4; c->r[5] = c->r[2] | 0x3333u; psp_call(c, 0x08f03578);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1808u;
  c->r[31] = 0x08efdb04; c->r[6] = 0u + 1912u; psp_call(c, 0x08f03b38);
  c->r[5] = 0u + 2048u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = 0u + 480u;
  c->r[31] = 0x08efdb1c; c->r[8] = 0u + 272u; psp_call(c, 0x08f03b30);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u | 0xffffu;
  c->r[31] = 0x08efdb2c; c->r[6] = 0u + 0u; psp_call(c, 0x08f03b20);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 2u;
  c->r[7] = 0u + 3u;
  c->r[8] = 0u + 0u;
  c->r[31] = 0x08efdb48; c->r[9] = 0u + 0u; psp_call(c, 0x08f03c70);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efdb54; c->r[5] = 0u + 4u; psp_call(c, 0x08f03ab0);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 480u;
  c->r[31] = 0x08efdb6c; c->r[8] = 0u + 272u; psp_call(c, 0x08f03c38);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efdb78; c->r[5] = 0u + 2u; psp_call(c, 0x08f03aa8);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 6u;
  c->r[6] = 0u + 0u;
  c->r[31] = 0x08efdb8c; c->r[7] = 0u + 255u; psp_call(c, 0x08f03c48);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efdb98; c->r[5] = 0u + 0u; psp_call(c, 0x08f03ab0);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efdba4; c->r[5] = 0u + 7u; psp_call(c, 0x08f03c60);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efdbb0; c->r[5] = 0u + 1u; psp_call(c, 0x08f03aa8);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efdbbc; c->r[5] = 0u + 1u; psp_call(c, 0x08f03ba8);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efdbc8; c->r[5] = 0u + 5u; psp_call(c, 0x08f03aa8);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efdbd4; c->r[5] = 0u + 9u; psp_call(c, 0x08f03ab0);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efdbe0; c->r[5] = 0u + 1u; psp_call(c, 0x08f03ba0);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efdbec; c->r[5] = 0u + 8u; psp_call(c, 0x08f03aa8);
  c->r[4] = c->r[2] + 0u;
  c->r[2] = 0xff000000u;
  c->r[31] = 0x08efdbfc; c->r[5] = c->r[2] | 0xffu; psp_call(c, 0x08f03b40);
  c->r[3] = 0x42480000u;
  c->f[12].u = c->r[3];
  c->r[4] = c->r[2] + 0u;
  c->r[3] = 0x42c80000u;
  c->r[2] = 0x400000u;
  c->f[13].u = c->r[3];
  c->r[31] = 0x08efdc1c; c->r[5] = c->r[2] | 0x4040u; psp_call(c, 0x08f03c30);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efdc28; c->r[5] = 0u + 7u; psp_call(c, 0x08f03ab0);
  c->r[5] = 0u + 1u;
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efdc38; c->r[6] = c->r[5] + 0u; psp_call(c, 0x08f03bc0);
  c->r[31] = 0x08efdc40; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f03a70);
  c->r[31] = 0x08efdc48; c->r[4] = 0u + 0u; psp_call(c, 0x08f02b90);
  c->r[31] = 0x08efdc50;  psp_call(c, 0x08f02bb8);
  c->r[2] = 0x8f00000u;
  c->f[1].u = LW(c->r[2] + 26316u);
  c->r[4] = c->r[29] + 84u;
  c->r[2] = 0x8f00000u;
  c->f[0].u = LW(c->r[2] + 26320u);
  SW((c->r[29] + 72u), c->f[1].u);
  c->r[2] = 0x8f00000u;
  SW((c->r[29] + 76u), c->f[0].u);
  c->f[0].u = LW(c->r[2] + 26324u);
  SW((c->r[29] + 80u), c->f[0].u);
  c->f[3].u = LW(c->r[29] + 72u);
  c->f[2].u = LW(c->r[29] + 76u);
  c->f[1].u = LW(c->r[29] + 80u);
  SW((c->r[29] + 84u), c->f[3].u);
  SW((c->r[29] + 88u), c->f[2].u);
  c->r[2] = 0x8f00000u;
  SW((c->r[29] + 92u), c->f[1].u);
  c->f[0].u = LW(c->r[2] + 31996u);
  c->f[1].u = LW(c->r[29] + 84u);
  c->f[0].f = c->f[1].f + c->f[0].f;
  c->r[31] = 0x08efdca8; SW((c->r[29] + 84u), c->f[0].u); psp_call(c, 0x08f02be8);
  c->r[2] = 0x3e4c0000u;
  c->r[2] = c->r[2] | 0x7f8au;
  c->f[12].u = c->r[2];
  c->r[2] = 0x3fe10000u;
  c->r[2] = c->r[2] | 0xe1e2u;
  c->f[13].u = c->r[2];
  c->r[2] = 0x41200000u;
  c->f[14].u = c->r[2];
  c->r[2] = 0x42200000u;
  c->r[31] = 0x08efdcd4; c->f[15].u = c->r[2]; psp_call(c, 0x08f02c00);
  c->r[31] = 0x08efdcdc; c->r[4] = 0u + 1u; psp_call(c, 0x08f02b90);
  c->r[31] = 0x08efdce4;  psp_call(c, 0x08f02bb8);
  c->r[2] = 0x8f00000u;
  c->f[1].u = LW(c->r[2] + 26368u);
  c->r[4] = c->r[29] + 48u;
  c->r[5] = c->r[29] + 32u;
  c->r[2] = 0x8f00000u;
  c->f[0].u = LW(c->r[2] + 26372u);
  SW((c->r[29] + 16u), c->f[1].u);
  c->r[6] = c->r[29] + 16u;
  c->r[2] = 0x8f00000u;
  c->f[1].u = LW(c->r[2] + 26376u);
  SW((c->r[29] + 20u), c->f[0].u);
  c->r[2] = 0x8f00000u;
  c->f[0].u = LW(c->r[2] + 26380u);
  SW((c->r[29] + 24u), c->f[1].u);
  c->r[2] = 0x8f00000u;
  c->f[1].u = LW(c->r[2] + 26352u);
  SW((c->r[29] + 28u), c->f[0].u);
  c->r[2] = 0x8f00000u;
  c->f[0].u = LW(c->r[2] + 26356u);
  SW((c->r[29] + 32u), c->f[1].u);
  c->r[2] = 0x8f00000u;
  c->f[1].u = LW(c->r[2] + 26360u);
  SW((c->r[29] + 36u), c->f[0].u);
  c->r[2] = 0x8f00000u;
  c->f[0].u = LW(c->r[2] + 26364u);
  SW((c->r[29] + 40u), c->f[1].u);
  c->r[2] = 0x8f00000u;
  c->f[1].u = LW(c->r[2] + 26336u);
  SW((c->r[29] + 44u), c->f[0].u);
  c->r[2] = 0x8f00000u;
  c->f[0].u = LW(c->r[2] + 26340u);
  SW((c->r[29] + 48u), c->f[1].u);
  c->r[2] = 0x8f00000u;
  c->f[1].u = LW(c->r[2] + 26344u);
  SW((c->r[29] + 52u), c->f[0].u);
  c->r[2] = 0x8f00000u;
  c->f[0].u = LW(c->r[2] + 26348u);
  SW((c->r[29] + 56u), c->f[1].u);
  c->r[31] = 0x08efdd84; SW((c->r[29] + 60u), c->f[0].u); psp_call(c, 0x08f03530);
  c->r[31] = 0x08efdd8c;  psp_call(c, 0x08f03538);
  c->r[31] = 0x08efdd94; c->r[4] = 0u + 2u; psp_call(c, 0x08f02b90);
  c->r[31] = 0x08efdd9c;  psp_call(c, 0x08f02bb8);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 96u; return;
}

void libcardalbum_f_08efdda8(CPU *c) {
  TRC(0x08efdda8);
  HOOK(0x08efdda8);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[31] = 0x08efddb8; c->r[4] = 0u + 4128u; libcardalbum_f_08efd33c(c);
  c->r[3] = 0x8f00000u;
  c->r[5] = LBU(c->r[3] + 27044u);
  c->r[4] = 0u + 4u;
  c->r[3] = 0u + 4294967283u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8f00000u;
  SB((c->r[3] + 27044u), c->r[4]);
  c->r[31] = 0x08efdde0; SW((c->r[2] + 32u), 0u); libcardalbum_f_08f01640(c);
  c->r[4] = 0u + 4u;
  c->r[5] = 0u + 3u;
  c->r[31] = 0x08efddf0; c->r[6] = 0u + 0u; libcardalbum_f_08f013f0(c);
  c->r[4] = 0u + 5u;
  c->r[5] = 0u + 3u;
  c->r[31] = 0x08efde00; c->r[6] = 0u + 1u; libcardalbum_f_08f013f0(c);
  c->r[4] = 0u + 6u;
  c->r[5] = 0u + 3u;
  c->r[31] = 0x08efde10; c->r[6] = 0u + 2u; libcardalbum_f_08f013f0(c);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcardalbum_f_08efde1c(CPU *c) {
  TRC(0x08efde1c);
  HOOK(0x08efde1c);
  c->r[29] = c->r[29] + 4294967232u;
  SW((c->r[29] + 60u), c->r[31]);
  SW((c->r[29] + 56u), c->r[23]);
  SW((c->r[29] + 52u), c->r[22]);
  SW((c->r[29] + 48u), c->r[21]);
  SW((c->r[29] + 44u), c->r[20]);
  SW((c->r[29] + 40u), c->r[19]);
  SW((c->r[29] + 36u), c->r[18]);
  SW((c->r[29] + 32u), c->r[17]);
  c->r[19] = c->r[5] + 0u;
  c->r[2] = 0x8f00000u;
  SW((c->r[29] + 28u), c->r[16]);
  SW((c->r[29] + 20u), c->f[20].u);
  c->r[3] = c->r[19] << 4;
  c->r[2] = c->r[2] + 26384u;
  c->r[20] = c->r[4] + 0u;
  c->r[22] = c->r[2] + c->r[3];
  c->r[4] = LHU(c->r[22] + 0u);
  c->r[31] = 0x08efde6c; c->f[20].u = c->f[12].u; libcardalbum_f_08efd33c(c);
  c->r[3] = 0x8f00000u;
  c->r[4] = LHU(c->r[3] + 27052u);
  c->r[5] = LHU(c->r[20] + 2u);
  c->r[3] = 0x38e30000u;
  c->r[4] = c->r[4] + 17u;
  c->r[3] = c->r[3] | 0x8e39u;
  { int64_t p = (int64_t)(int32_t)c->r[3] * (int32_t)c->r[4]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[5] = c->r[5] & 0x7fffu;
  c->r[3] = c->hi;
  c->r[4] = c->r[4] >> 31;
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 2);
  c->r[3] = c->r[3] + c->r[4];
  c->r[3] = (int32_t)c->r[5] < (int32_t)c->r[3];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[23] = c->r[20] + 64u; goto L_08efdec4; }
  }
  c->r[4] = LHU(c->r[22] + 0u);
  c->r[3] = 0u + 4130u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efdec0;
  }
  c->r[31] = 0x08efdec0; c->r[4] = 0u + 4131u; libcardalbum_f_08efd33c(c);
L_08efdec0:;
  c->r[23] = c->r[20] + 64u;
L_08efdec4:;
  c->r[5] = c->r[2] + 0u;
  c->r[4] = c->r[23] + 0u;
  c->r[31] = 0x08efded4; c->r[6] = 0u + 104u; psp_call(c, 0x08f02620);
  c->r[18] = 0u + 0u;
  c->r[17] = 0u + 0u;
  c->r[16] = c->r[20] + 0u;
L_08efdee0:;
  c->r[2] = LHU(c->r[16] + 4u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0u + 1u; goto L_08efdf0c; }
  }
  c->r[1] = (int32_t)c->r[17] < 9;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[17] + 12u; goto L_08efdefc; }
  }
  c->r[3] = c->r[17] + 11u;
L_08efdefc:;
  c->r[2] = 0u + 1u;
  c->r[2] = c->r[2] << (c->r[3] & 31);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[18] = c->r[18] | c->r[2]; if (t_) goto L_08efe038;
  }
L_08efdf0c:;
  { uint32_t a = c->r[19], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[5] = 0u + 2u; goto L_08efdfa8; }
  }
  c->r[1] = (int32_t)c->r[17] < 9;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efdfa4;
  }
  c->r[2] = 0u + 3u;
  div_(c, (int32_t)c->r[17], (int32_t)c->r[2]);
  c->r[3] = c->r[17] >> 31;
  c->r[4] = 0u + 2u;
  c->r[2] = 0x55550000u;
  c->r[5] = c->hi;
  c->r[2] = c->r[2] | 0x5556u;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[17]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[4] = c->r[4] - c->r[5];
  c->r[2] = c->hi;
  c->r[3] = c->r[2] + c->r[3];
  c->r[2] = c->r[3] << 1;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = c->r[4] + c->r[2];
  c->r[2] = c->r[2] << 1;
  c->r[2] = c->r[20] + c->r[2];
  c->r[21] = LHU(c->r[2] + 22u);
  { uint32_t a = c->r[21], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[17] = c->r[17] + 1u; goto L_08efe03c; }
  }
  c->r[31] = 0x08efdf74; c->r[4] = c->r[21] + 0u; psp_call(c, 0x08f03ea8);
  c->r[3] = 0x8f00000u;
  c->r[4] = LW(c->r[3] + 32064u);
  c->r[5] = c->r[21] + 0u;
  c->r[31] = 0x08efdf88; c->r[6] = c->r[2] + 0u; psp_call(c, 0x08f04770);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efe038;
  }
  c->r[3] = c->r[17] + 11u;
  c->r[2] = 0u + 1u;
  c->r[2] = c->r[2] << (c->r[3] & 31);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[18] = c->r[18] | c->r[2]; if (t_) goto L_08efe038;
  }
L_08efdfa4:;
  c->r[5] = 0u + 2u;
L_08efdfa8:;
  { uint32_t a = c->r[19], b = c->r[5]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efe038;
  }
  c->r[2] = (int32_t)c->r[17] < 9;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efe038;
  }
  c->r[2] = 0u + 3u;
  div_(c, (int32_t)c->r[17], (int32_t)c->r[2]);
  c->r[3] = c->r[17] >> 31;
  c->r[2] = 0x55550000u;
  c->r[4] = c->hi;
  c->r[2] = c->r[2] | 0x5556u;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[17]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[4] = c->r[5] - c->r[4];
  c->r[2] = c->hi;
  c->r[3] = c->r[2] + c->r[3];
  c->r[2] = c->r[3] << 1;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = c->r[4] + c->r[2];
  c->r[2] = c->r[2] << 1;
  c->r[2] = c->r[20] + c->r[2];
  c->r[21] = LHU(c->r[2] + 4294967282u);
  { uint32_t a = c->r[21], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe038;
  }
  c->r[31] = 0x08efe00c; c->r[4] = c->r[21] + 0u; psp_call(c, 0x08f03ea8);
  c->r[3] = 0x8f00000u;
  c->r[4] = LW(c->r[3] + 32064u);
  c->r[5] = c->r[21] + 0u;
  c->r[31] = 0x08efe020; c->r[6] = c->r[2] + 0u; psp_call(c, 0x08f04770);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efe038;
  }
  c->r[3] = c->r[17] + 12u;
  c->r[2] = 0u + 1u;
  c->r[2] = c->r[2] << (c->r[3] & 31);
  c->r[18] = c->r[18] | c->r[2];
L_08efe038:;
  c->r[17] = c->r[17] + 1u;
L_08efe03c:;
  c->r[2] = (int32_t)c->r[17] < 18;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + 2u; if (t_) goto L_08efdee0;
  }
  c->r[5] = c->r[18] + 0u;
  c->r[31] = 0x08efe054; c->r[4] = c->r[23] + 0u; psp_call(c, 0x08f03618);
  c->r[6] = 0x8f00000u;
  c->r[4] = c->r[23] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe068; c->r[6] = c->r[6] + 4294960408u; psp_call(c, 0x08f03630);
  c->f[0].u = LW(c->r[22] + 4u);
  SW((c->r[20] + 96u), c->f[0].u);
  c->f[1].u = LW(c->r[22] + 4u);
  c->f[0].u = LW(c->r[22] + 8u);
  { float a = c->f[1].f, b = c->f[0].f; c->cc = a==b; }
  { uint32_t a = c->r[8], b = c->r[2]; (void)a; (void)b; int t_ = !c->cc;
    if (t_) { SW((c->r[20] + 168u), c->f[20].u); goto L_08efe08c; }
  }
  SW((c->r[20] + 168u), 0u);
L_08efe08c:;
  c->r[5] = LBU(c->r[20] + 0u);
  c->r[3] = 0u + 4294967280u;
  c->r[4] = c->r[19] & 0xfu;
  c->r[3] = c->r[5] & c->r[3];
  c->r[3] = c->r[3] | c->r[4];
  SB((c->r[20] + 0u), c->r[3]);
  c->r[31] = LW(c->r[29] + 60u);
  c->r[23] = LW(c->r[29] + 56u);
  c->r[22] = LW(c->r[29] + 52u);
  c->r[21] = LW(c->r[29] + 48u);
  c->r[20] = LW(c->r[29] + 44u);
  c->r[19] = LW(c->r[29] + 40u);
  c->r[18] = LW(c->r[29] + 36u);
  c->r[17] = LW(c->r[29] + 32u);
  c->r[16] = LW(c->r[29] + 28u);
  c->f[20].u = LW(c->r[29] + 20u);
  c->r[29] = c->r[29] + 64u; return;
}

void libcardalbum_f_08efe0d4(CPU *c) {
  TRC(0x08efe0d4);
  HOOK(0x08efe0d4);
  c->r[29] = c->r[29] + 4294967200u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[4] = 0u + 2u;
  c->r[31] = 0x08efe0e8; SW((c->r[29] + 8u), c->r[16]); psp_call(c, 0x08f02b90);
  c->r[4] = c->r[29] + 44u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe0f8; c->r[6] = 0u + 52u; psp_call(c, 0x08f02610);
  c->r[2] = 0u + 1u;
  SW((c->r[29] + 44u), c->r[2]);
  c->r[31] = 0x08efe108; SW((c->r[29] + 48u), c->r[2]); psp_call(c, 0x08f02bb8);
  c->r[31] = 0x08efe110; c->r[4] = 0u + 4128u; libcardalbum_f_08efd33c(c);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[29] + 28u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe124; c->r[6] = 0u + 16u; psp_call(c, 0x08f02610);
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 27044u);
  c->r[2] = c->r[2] << 28;
  c->r[2] = c->r[2] >> 30;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08efe148; }
  }
  c->r[2] = 0x3f800000u;
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[16] + 0u;
L_08efe148:;
  c->r[31] = 0x08efe150; c->r[5] = c->r[29] + 28u; psp_call(c, 0x08f035f0);
  c->r[2] = 0x8f00000u;
  c->r[5] = LBU(c->r[2] + 27044u);
  c->r[3] = c->r[5] << 28;
  c->r[2] = 0u + 3u;
  c->r[3] = c->r[3] >> 30;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08efe1f8; }
  }
  c->r[4] = 0u + 2u;
  { uint32_t a = c->r[3], b = c->r[4]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x41600000u; goto L_08efe1f0; }
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08efe194; }
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { SW((c->r[16] + 32u), 0u); goto L_08efe250; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = c->r[16] + 0u; if (t_) goto L_08efe254;
  }
L_08efe194:;
  c->f[1].u = LW(c->r[2] + 31996u);
  c->r[3] = 0x41600000u;
  c->r[2] = 0x3c350000u;
  c->r[2] = c->r[2] | 0x64f0u;
  c->f[0].u = c->r[2];
  c->f[0].f = c->f[1].f + c->f[0].f;
  c->r[2] = 0x8f00000u;
  SW((c->r[2] + 31996u), c->f[0].u);
  c->f[1].u = LW(c->r[16] + 32u);
  c->f[0].u = c->r[3];
  { float a = c->f[1].f, b = c->f[0].f; c->cc = a<b||isunordered(a,b); }
  { uint32_t a = c->r[8], b = c->r[1]; (void)a; (void)b; int t_ = c->cc;
     if (t_) goto L_08efe250;
  }
  c->r[2] = c->r[4] & 0x3u;
  c->r[3] = c->r[2] << 2;
  c->r[2] = 0u + 4294967283u;
  c->r[2] = c->r[5] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 27044u), c->r[3]);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[16] + 32u), c->f[0].u); if (t_) goto L_08efe250;
  }
L_08efe1f0:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[16] + 32u), c->r[2]); if (t_) goto L_08efe250;
  }
L_08efe1f8:;
  c->f[1].u = LW(c->r[2] + 31996u);
  c->r[3] = 0x41f00000u;
  c->r[2] = 0x3c1e0000u;
  c->r[2] = c->r[2] | 0xb852u;
  c->f[0].u = c->r[2];
  c->f[0].f = c->f[1].f - c->f[0].f;
  c->r[2] = 0x8f00000u;
  SW((c->r[2] + 31996u), c->f[0].u);
  c->f[1].u = LW(c->r[16] + 32u);
  c->f[0].u = c->r[3];
  { float a = c->f[1].f, b = c->f[0].f; c->cc = a<b||isunordered(a,b); }
  { uint32_t a = c->r[8], b = c->r[1]; (void)a; (void)b; int t_ = c->cc;
     if (t_) goto L_08efe250;
  }
  c->r[2] = 0u & 0x3u;
  c->r[3] = c->r[2] << 2;
  c->r[2] = 0u + 4294967283u;
  c->r[2] = c->r[5] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 27044u), c->r[3]);
  SW((c->r[16] + 32u), 0u);
L_08efe250:;
  c->r[4] = c->r[16] + 0u;
L_08efe254:;
  c->r[31] = 0x08efe25c; c->r[5] = c->r[29] + 44u; psp_call(c, 0x08f035f8);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 96u; return;
}

void libcardalbum_f_08efe26c(CPU *c) {
  TRC(0x08efe26c);
  HOOK(0x08efe26c);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[3] = 0x8f00000u;
  c->r[16] = LW(c->r[3] + 27048u);
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe2b8;
  }
  c->r[3] = LBU(c->r[16] + 0u);
L_08efe28c:;
  c->r[4] = c->r[3] & 0xfu;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[16] = LW(c->r[16] + 176u); goto L_08efe2b0; }
  }
  c->r[3] = 0u + 7u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe2ac;
  }
  c->r[31] = 0x08efe2ac; c->r[4] = c->r[16] + 0u; libcardalbum_f_08efe2f0(c);
L_08efe2ac:;
  c->r[16] = LW(c->r[16] + 176u);
L_08efe2b0:;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = LBU(c->r[16] + 0u); goto L_08efe28c; }
  }
L_08efe2b8:;
  c->r[3] = 0x8f00000u;
  c->r[4] = LHU(c->r[3] + 27040u);
  c->r[3] = 0u + 3u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08efe2e4; }
  }
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 32000u);
  c->r[2] = c->r[2] << 24;
  c->r[31] = 0x08efe2e0; c->r[4] = c->r[2] >> 26; libcardalbum_f_08efe428(c);
  c->r[31] = LW(c->r[29] + 12u);
L_08efe2e4:;
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcardalbum_f_08efe2f0(CPU *c) {
  TRC(0x08efe2f0);
  HOOK(0x08efe2f0);
  c->r[29] = c->r[29] + 4294967200u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  SW((c->r[29] + 4u), c->r[16]);
  c->r[16] = c->r[4] + 0u;
  c->r[31] = 0x08efe30c; c->r[4] = 0u + 2u; psp_call(c, 0x08f02b90);
  c->r[4] = c->r[29] + 32u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe31c; c->r[6] = 0u + 52u; psp_call(c, 0x08f02610);
  c->r[2] = 0u + 1u;
  SW((c->r[29] + 32u), c->r[2]);
  SW((c->r[29] + 36u), c->r[2]);
  c->r[31] = 0x08efe330; SW((c->r[29] + 80u), c->r[16]); psp_call(c, 0x08f02bb8);
  c->r[4] = c->r[29] + 16u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 16u;
  c->r[31] = 0x08efe344; c->r[17] = c->r[16] + 64u; psp_call(c, 0x08f02610);
  c->f[0].u = LW(c->r[16] + 40u);
  c->r[4] = c->r[29] + 84u;
  SW((c->r[29] + 84u), c->f[0].u);
  c->f[0].u = LW(c->r[16] + 44u);
  SW((c->r[29] + 88u), c->f[0].u);
  c->f[0].u = LW(c->r[16] + 48u);
  c->r[31] = 0x08efe364; SW((c->r[29] + 92u), c->f[0].u); psp_call(c, 0x08f02be8);
  c->f[0].u = LW(c->r[16] + 168u);
  c->r[4] = c->r[17] + 0u;
  c->r[5] = c->r[29] + 16u;
  c->r[31] = 0x08efe378; SW((c->r[29] + 16u), c->f[0].u); psp_call(c, 0x08f035f0);
  c->r[4] = c->r[17] + 0u;
  c->r[31] = 0x08efe384; c->r[5] = c->r[29] + 32u; psp_call(c, 0x08f035f8);
  c->f[1].u = LW(c->r[16] + 168u);
  c->f[0].u = 0u;
  { float a = c->f[1].f, b = c->f[0].f; c->cc = a<=b||isunordered(a,b); }
  { uint32_t a = c->r[8], b = c->r[3]; (void)a; (void)b; int t_ = c->cc;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08efe418; }
  }
  c->r[4] = LBU(c->r[16] + 0u);
  c->r[3] = 0x8f00000u;
  c->f[1].u = LW(c->r[17] + 32u);
  c->r[5] = c->r[4] & 0xfu;
  c->r[3] = c->r[3] + 26384u;
  c->r[4] = c->r[5] << 4;
  c->r[17] = c->r[3] + c->r[4];
  c->f[0].u = LW(c->r[17] + 8u);
  { float a = c->f[1].f, b = c->f[0].f; c->cc = a<=b||isunordered(a,b); }
  { uint32_t a = c->r[8], b = c->r[1]; (void)a; (void)b; int t_ = c->cc;
     if (t_) goto L_08efe414;
  }
  c->r[2] = 0u + 5u;
  { uint32_t a = c->r[5], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe3fc;
  }
  c->r[2] = 0u + 4u;
  { uint32_t a = c->r[5], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe3ec;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[5] = LBU(c->r[17] + 12u); if (t_) goto L_08efe408;
  }
L_08efe3ec:;
  c->r[31] = 0x08efe3f4;  libcardalbum_f_08f01688(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe404;
  }
L_08efe3fc:;
  c->r[31] = 0x08efe404;  libcardalbum_f_08f01744(c);
L_08efe404:;
  c->r[5] = LBU(c->r[17] + 12u);
L_08efe408:;
  c->f[12].u = LW(c->r[16] + 168u);
  c->r[31] = 0x08efe414; c->r[4] = c->r[16] + 0u; libcardalbum_f_08efde1c(c);
L_08efe414:;
  c->r[31] = LW(c->r[29] + 12u);
L_08efe418:;
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 96u; return;
}

void libcardalbum_f_08efe428(CPU *c) {
  TRC(0x08efe428);
  HOOK(0x08efe428);
  c->r[29] = c->r[29] + 4294967200u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  c->r[17] = c->r[4] + 0u;
  c->r[4] = 0u + 2u;
  c->r[31] = 0x08efe444; SW((c->r[29] + 4u), c->r[16]); psp_call(c, 0x08f02b90);
  c->r[4] = c->r[29] + 32u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe454; c->r[6] = 0u + 52u; psp_call(c, 0x08f02610);
  c->r[2] = 0u + 1u;
  SW((c->r[29] + 32u), c->r[2]);
  c->r[31] = 0x08efe464; SW((c->r[29] + 36u), c->r[2]); psp_call(c, 0x08f02bb8);
  c->r[31] = 0x08efe46c; c->r[4] = 0u + 4132u; libcardalbum_f_08efd33c(c);
  c->r[3] = LW(c->r[2] + 60u);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[29] + 16u;
  c->r[3] = c->r[3] | 0x2u;
  c->r[5] = 0u + 0u;
  SW((c->r[2] + 60u), c->r[3]);
  c->r[31] = 0x08efe48c; c->r[6] = 0u + 16u; psp_call(c, 0x08f02610);
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[17] << 3;
  c->r[2] = c->r[2] + 26512u;
  c->r[2] = c->r[2] + c->r[3];
  c->f[0].u = LW(c->r[2] + 0u);
  c->r[4] = c->r[29] + 84u;
  SW((c->r[29] + 88u), 0u);
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 26516u;
  c->r[2] = c->r[2] + c->r[3];
  SW((c->r[29] + 84u), c->f[0].u);
  c->f[0].u = LW(c->r[2] + 0u);
  c->r[31] = 0x08efe4c4; SW((c->r[29] + 92u), c->f[0].u); psp_call(c, 0x08f02be8);
  c->r[2] = 0x3f800000u;
  SW((c->r[29] + 16u), c->r[2]);
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08efe4d8; c->r[5] = c->r[29] + 16u; psp_call(c, 0x08f035f0);
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08efe4e4; c->r[5] = c->r[29] + 32u; psp_call(c, 0x08f035f8);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 96u; return;
}

void libcardalbum_f_08efe4f8(CPU *c) {
  TRC(0x08efe4f8);
  HOOK(0x08efe4f8);
  c->r[5] = c->r[4] + 0u;
  c->r[2] = 0x8f00000u;
  c->r[4] = LW(c->r[2] + 32056u); { psp_call(c, 0x08f03a00); return; }
}

void libcardalbum_f_08efe508(CPU *c) {
  TRC(0x08efe508);
  HOOK(0x08efe508);
  c->r[5] = c->r[4] + 0u;
  c->r[2] = 0x8f00000u;
  c->r[4] = LW(c->r[2] + 32056u); { psp_call(c, 0x08f03a08); return; }
}

void libcardalbum_f_08efe518(CPU *c) {
  TRC(0x08efe518);
  HOOK(0x08efe518);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  SW((c->r[29] + 0u), c->r[16]);
  c->r[3] = LW(c->r[8] + 48u);
  c->r[2] = (int32_t)c->r[6] < 18;
  c->r[17] = c->r[4] + 0u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    SW((c->r[29] + 28u), 0u); if (t_) goto L_08efe54c;
  }
  c->r[2] = (int32_t)c->r[6] < 36;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = c->r[6] << 1; goto L_08efe554; }
  }
L_08efe54c:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efe68c;
  }
L_08efe554:;
  c->r[2] = c->r[2] + c->r[3];
  c->r[18] = LHU(c->r[2] + 4294967264u);
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[16] = LW(c->r[17] + 0u); goto L_08efe56c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efe68c;
  }
L_08efe56c:;
  c->r[31] = 0x08efe574; c->r[4] = c->r[18] + 0u; psp_call(c, 0x08f03ea8);
  c->r[3] = 0x8f00000u;
  c->r[4] = LW(c->r[3] + 32064u);
  c->r[5] = c->r[18] + 0u;
  c->r[31] = 0x08efe588; c->r[6] = c->r[2] + 0u; psp_call(c, 0x08f04770);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = LW(c->r[29] + 28u); goto L_08efe5bc; }
  }
  c->r[31] = 0x08efe598; c->r[4] = c->r[18] + 0u; psp_call(c, 0x08f03ea8);
  c->r[3] = 0x8f00000u;
  c->r[5] = LW(c->r[3] + 32064u);
  c->r[4] = c->r[16] + 0u;
  c->r[6] = c->r[18] + 0u;
  c->r[7] = c->r[2] + 0u;
  c->r[31] = 0x08efe5b4; c->r[8] = c->r[29] + 28u; psp_call(c, 0x08f04768);
  c->r[16] = c->r[2] + 0u;
  c->r[2] = LW(c->r[29] + 28u);
L_08efe5bc:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08efe64c; }
  }
  c->r[31] = 0x08efe5cc;  psp_call(c, 0x08f037e0);
  c->r[4] = LW(c->r[2] + 0u);
  c->r[3] = 0u + 3u;
  c->r[4] = c->r[4] >> 2;
  divu_(c, c->r[4], c->r[3]);
  c->r[2] = 0u + 1u;
  c->r[3] = c->hi;
  c->r[3] = c->r[3] & 0xffffu;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 4109u; goto L_08efe610; }
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 4108u; goto L_08efe600; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efe620;
  }
L_08efe600:;
  c->r[31] = 0x08efe608;  libcardalbum_f_08efd1f0(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = c->r[16] + 0u; if (t_) goto L_08efe62c;
  }
L_08efe610:;
  c->r[31] = 0x08efe618;  libcardalbum_f_08efd1f0(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe628;
  }
L_08efe620:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08efe690;
  }
L_08efe628:;
  c->r[4] = c->r[16] + 0u;
L_08efe62c:;
  c->r[31] = 0x08efe634; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08f03850);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe644; c->r[6] = 0u + 1u; psp_call(c, 0x08f03bc8);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[3] = 0x3f800000u; if (t_) goto L_08efe65c;
  }
L_08efe64c:;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe658; c->r[6] = 0u + 0u; psp_call(c, 0x08f03bc8);
  c->r[3] = 0x3f800000u;
L_08efe65c:;
  c->f[12].u = 0u;
  c->f[13].u = c->r[3];
  c->r[31] = 0x08efe66c; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f03bf8);
  c->r[3] = 0x3f800000u;
  c->f[12].u = c->r[3];
  c->r[3] = 0xbf800000u;
  c->f[13].u = c->r[3];
  c->r[31] = 0x08efe684; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f03c00);
  SW((c->r[17] + 0u), c->r[2]);
  c->r[2] = 0u + 1u;
L_08efe68c:;
  c->r[31] = LW(c->r[29] + 12u);
L_08efe690:;
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 32u; return;
}

void libcardalbum_f_08efe6a4(CPU *c) {
  TRC(0x08efe6a4);
  HOOK(0x08efe6a4);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[4] = 0u + 0u;
  c->r[31] = 0x08efe6b8; c->r[5] = 0u + 0u; psp_call(c, 0x08f03a68);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe6c8; c->r[5] = 0xff000000u; psp_call(c, 0x08f03c90);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe6d8; c->r[5] = 0u + 0u; psp_call(c, 0x08f03ca0);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe6e8; c->r[5] = 0u + 0u; psp_call(c, 0x08f03c98);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe6f8; c->r[5] = 0u + 23u; psp_call(c, 0x08f03ca8);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efe704; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f03a70);
  c->r[3] = 0x8f00000u;
  c->r[4] = LHU(c->r[3] + 27040u);
  c->r[3] = 0u + 8u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08efe928; }
  }
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe924;
  }
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 32024u);
  c->r[2] = c->r[2] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 0u; goto L_08efe748; }
  }
  c->r[31] = 0x08efe73c;  psp_call(c, 0x08f04920);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe924;
  }
  c->r[4] = 0u + 0u;
L_08efe748:;
  c->r[31] = 0x08efe750; c->r[5] = 0u + 0u; psp_call(c, 0x08f03a68);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe760; c->r[5] = 0u + 9u; psp_call(c, 0x08f03aa8);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe770; c->r[5] = 0u + 4u; psp_call(c, 0x08f03aa8);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe784; c->r[6] = 0u + 1u; psp_call(c, 0x08f03bc8);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe798; c->r[6] = 0u + 0u; psp_call(c, 0x08f03bc0);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 2u;
  c->r[7] = 0u + 3u;
  c->r[8] = 0u + 0u;
  c->r[31] = 0x08efe7b8; c->r[9] = 0u + 0u; psp_call(c, 0x08f03c70);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe7c8; c->r[5] = 0u + 1u; psp_call(c, 0x08f03ab0);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efe7d4; c->r[4] = c->r[2] + 0u; libcardalbum_f_08efe930(c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efe7e0; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f03a70);
  c->r[31] = 0x08efe7e8;  libcardalbum_f_08efdaa8(c);
  c->r[31] = 0x08efe7f0; c->r[4] = 0u + 2u; psp_call(c, 0x08f02b90);
  c->r[31] = 0x08efe7f8;  libcardalbum_f_08efe0d4(c);
  c->r[31] = 0x08efe800;  libcardalbum_f_08efe26c(c);
  c->r[4] = 0u + 4u;
  c->r[31] = 0x08efe80c; c->r[5] = 0u + 0u; psp_call(c, 0x08f03a68);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe81c; c->r[5] = 0u + 9u; psp_call(c, 0x08f03aa8);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe82c; c->r[5] = 0u + 4u; psp_call(c, 0x08f03aa8);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe840; c->r[6] = 0u + 1u; psp_call(c, 0x08f03bc8);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe854; c->r[6] = 0u + 0u; psp_call(c, 0x08f03bc0);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 2u;
  c->r[7] = 0u + 3u;
  c->r[8] = 0u + 0u;
  c->r[31] = 0x08efe874; c->r[9] = 0u + 0u; psp_call(c, 0x08f03c70);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe884; c->r[5] = 0u + 1u; psp_call(c, 0x08f03ab0);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efe890; c->r[4] = c->r[2] + 0u; libcardalbum_f_08efec80(c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efe89c; c->r[4] = c->r[2] + 0u; libcardalbum_f_08efef44(c);
  c->r[3] = 0x8f00000u;
  c->r[4] = LHU(c->r[3] + 27040u);
  c->r[3] = 0u + 3u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    SW((c->r[29] + 28u), c->r[2]); if (t_) goto L_08efe8bc;
  }
  c->r[31] = 0x08efe8b8; c->r[4] = c->r[2] + 0u; libcardalbum_f_08efeab8(c);
  SW((c->r[29] + 28u), c->r[2]);
L_08efe8bc:;
  c->r[5] = 0x8f00000u;
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe8cc; c->r[5] = c->r[5] + 32028u; psp_call(c, 0x08f047a8);
  c->r[3] = 0x8f00000u;
  c->r[4] = LHU(c->r[3] + 27040u);
  c->r[3] = 0u + 5u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    SW((c->r[29] + 28u), c->r[2]); if (t_) goto L_08efe8ec;
  }
  c->r[31] = 0x08efe8e8; c->r[4] = c->r[2] + 0u; libcardalbum_f_08f02198(c);
  SW((c->r[29] + 28u), c->r[2]);
L_08efe8ec:;
  c->r[31] = 0x08efe8f4; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f03a70);
  c->r[4] = 0u + 5u;
  c->r[31] = 0x08efe900; c->r[5] = 0u + 0u; psp_call(c, 0x08f03a68);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe910; c->r[5] = 0u + 1u; psp_call(c, 0x08f03ab0);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efe91c; c->r[4] = c->r[29] + 28u; psp_call(c, 0x08f04908);
  c->r[31] = 0x08efe924; c->r[4] = LW(c->r[29] + 28u); psp_call(c, 0x08f03a70);
L_08efe924:;
  c->r[31] = LW(c->r[29] + 12u);
L_08efe928:;
  c->r[29] = c->r[29] + 32u; return;
}

void libcardalbum_f_08efe930(CPU *c) {
  TRC(0x08efe930);
  HOOK(0x08efe930);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  SW((c->r[29] + 0u), c->r[16]);
  c->r[16] = c->r[4] + 0u;
  c->r[31] = 0x08efe950; c->r[4] = 0u + 4097u; libcardalbum_f_08efd1f0(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08efe960; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[16] + 0u; if (t_) goto L_08efeaa0;
  }
L_08efe960:;
  c->r[31] = 0x08efe968; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08f03850);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08efe978; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f03b78);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe988; c->r[6] = 0u + 0u; psp_call(c, 0x08f03bc0);
  c->r[5] = 0u + 64u;
  c->r[6] = 0u + 256u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efe9a0; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f03af0);
  c->r[17] = 0u + 0u;
  c->r[16] = 0u + 0u;
L_08efe9a8:;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[16] + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = c->r[16] + 0u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efe9cc; c->r[11] = 0u + 0u; psp_call(c, 0x08f03ae8);
  c->r[17] = c->r[17] + 1u;
  c->r[3] = (int32_t)c->r[17] < 7;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + 64u; if (t_) goto L_08efe9a8;
  }
  c->r[5] = 0u + 32u;
  c->r[6] = 0u + 256u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efe9f4; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f03af0);
  c->r[5] = c->r[17] << 6;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = c->r[5] + 0u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efea18; c->r[11] = 0u + 0u; psp_call(c, 0x08f03ae8);
  c->r[5] = 0u + 16u;
  c->r[6] = 0u + 64u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[6] + 0u;
  c->r[31] = 0x08efea30; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08f03af0);
  c->r[4] = c->r[2] + 0u;
  c->r[17] = 0u + 0u;
  c->r[18] = 0u + 0u;
L_08efea3c:;
  c->r[2] = c->r[17] + 1u;
  c->r[16] = c->r[2] << 6;
  c->r[6] = 0u + 256u;
  c->r[5] = c->r[6] - c->r[16];
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 480u;
  c->r[9] = c->r[18] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efea64; c->r[11] = 0u + 3u; psp_call(c, 0x08f03ae8);
  c->r[3] = 0u + 512u;
  c->r[5] = c->r[3] - c->r[16];
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 256u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 496u;
  c->r[9] = c->r[18] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efea8c; c->r[11] = 0u + 3u; psp_call(c, 0x08f03ae8);
  c->r[17] = c->r[17] + 1u;
  c->r[3] = (int32_t)c->r[17] < 4;
  c->r[4] = c->r[2] + 0u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[18] = c->r[18] + 64u; if (t_) goto L_08efea3c;
  }
L_08efeaa0:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcardalbum_f_08efeab8(CPU *c) {
  TRC(0x08efeab8);
  HOOK(0x08efeab8);
  c->r[29] = c->r[29] + 4294967248u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[20]);
  SW((c->r[29] + 20u), c->r[19]);
  SW((c->r[29] + 16u), c->r[18]);
  SW((c->r[29] + 12u), c->r[17]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[16] = c->r[4] + 0u;
  c->r[31] = 0x08efeae0; c->r[4] = 0u + 4099u; libcardalbum_f_08efd1f0(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = 0u + 0u; if (t_) goto L_08efeaf0;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[16] + 0u; if (t_) goto L_08efec60;
  }
L_08efeaf0:;
  c->r[3] = 0x8f00000u;
  c->r[6] = LBU(c->r[3] + 32000u);
  c->r[3] = 0u + 2u;
  c->r[5] = c->r[6] & 0x3u;
  { uint32_t a = c->r[5], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    c->r[18] = 0u + 128u; if (t_) goto L_08efeb78;
  }
  c->r[4] = 0u + 1u;
  { uint32_t a = c->r[5], b = c->r[4]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0x8f00000u; goto L_08efeb50; }
  }
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[6] << 24; goto L_08efeb24; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = c->r[16] + 0u; if (t_) goto L_08efeba0;
  }
L_08efeb24:;
  c->r[3] = c->r[3] >> 26;
  c->r[4] = c->r[3] << 3;
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 26656u;
  c->r[3] = c->r[3] + c->r[4];
  c->r[20] = LHU(c->r[3] + 0u);
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 26660u;
  c->r[3] = c->r[3] + c->r[4];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[19] = LHU(c->r[3] + 0u); if (t_) goto L_08efeb9c;
  }
L_08efeb50:;
  c->r[3] = LBU(c->r[3] + 32001u);
  c->r[3] = c->r[3] << 26;
  c->r[3] = c->r[3] >> 30;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[20] = 0u + 440u; goto L_08efeb6c; }
  }
  c->r[17] = c->r[4] + 0u;
  c->r[20] = 0u + 150u;
L_08efeb6c:;
  c->r[19] = 0u + 200u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[18] = 0u + 160u; if (t_) goto L_08efeb9c;
  }
L_08efeb78:;
  c->r[3] = 0x8f00000u;
  c->r[4] = LBU(c->r[3] + 32001u);
  c->r[19] = 0u + 240u;
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[4] & 0xfu;
  c->r[3] = c->r[3] + 26800u;
  c->r[4] = c->r[4] << 1;
  c->r[3] = c->r[3] + c->r[4];
  c->r[20] = LHU(c->r[3] + 0u);
L_08efeb9c:;
  c->r[4] = c->r[16] + 0u;
L_08efeba0:;
  c->r[31] = 0x08efeba8; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08f03850);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08efebb8; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f03b78);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efebc8; c->r[6] = 0u + 0u; psp_call(c, 0x08f03bc0);
  c->r[5] = 0u + 32u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efebe0; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08f03af0);
  c->r[6] = 0x8f00000u;
  c->r[16] = c->r[2] + 0u;
  c->r[6] = c->r[6] + 26812u;
  c->r[5] = c->r[29] + 36u;
  c->r[4] = 0u + 5u;
L_08efebf4:;
  c->r[3] = LB(c->r[6] + 0u);
  c->r[2] = LB(c->r[6] + 1u);
  c->r[4] = c->r[4] + 4294967295u;
  SB((c->r[5] + 0u), c->r[3]);
  SB((c->r[5] + 1u), c->r[2]);
  c->r[6] = c->r[6] + 2u;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = (int32_t)a > 0;
    c->r[5] = c->r[5] + 2u; if (t_) goto L_08efebf4;
  }
  c->r[31] = 0x08efec1c;  psp_call(c, 0x08f037e0);
  c->r[3] = LW(c->r[2] + 0u);
  c->r[5] = c->r[20] & 0xffffu;
  c->r[6] = c->r[19] & 0xffffu;
  c->r[2] = 0u + 10u;
  c->r[3] = c->r[3] >> 2;
  divu_(c, c->r[3], c->r[2]);
  c->r[9] = c->r[18] & 0xffffu;
  c->r[4] = c->r[16] + 0u;
  c->r[10] = c->r[17] + 0u;
  c->r[7] = 0u + 0u;
  c->r[11] = 0u + 0u;
  c->r[2] = c->hi;
  c->r[2] = c->r[2] + c->r[29];
  c->r[2] = LBU(c->r[2] + 36u);
  c->r[2] = c->r[2] << 5;
  c->r[31] = 0x08efec60; c->r[8] = c->r[2] + 64u; psp_call(c, 0x08f03ae8);
L_08efec60:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[20] = LW(c->r[29] + 24u);
  c->r[19] = LW(c->r[29] + 20u);
  c->r[18] = LW(c->r[29] + 16u);
  c->r[17] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 48u; return;
}

void libcardalbum_f_08efec80(CPU *c) {
  TRC(0x08efec80);
  HOOK(0x08efec80);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[3] = c->r[29] + 28u;
  c->r[16] = c->r[4] + 0u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 4u; if (t_) goto L_08efecac;
  }
L_08efec9c:;
  SB((c->r[3] + 0u), 0u);
  c->r[2] = c->r[2] + 4294967295u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[3] = c->r[3] + 1u; if (t_) goto L_08efec9c;
  }
L_08efecac:;
  c->r[31] = 0x08efecb4; c->r[4] = 0u + 4098u; libcardalbum_f_08efd1f0(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 14u; goto L_08efeda4; }
  }
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08efecc8; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08f03850);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08efecd8; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f03b78);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efece8; c->r[6] = 0u + 0u; psp_call(c, 0x08f03bc0);
  c->r[5] = 0u + 12u;
  c->r[6] = 0u + 25u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efed00; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f03af0);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 145u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 0u;
  c->r[9] = 0u + 20u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efed24; c->r[11] = 0u + 0u; psp_call(c, 0x08f03ae8);
  c->r[6] = 0u + 25u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[7] = 0u + 311u;
  c->r[31] = 0x08efed3c; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f03af0);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 157u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 6u;
  c->r[9] = 0u + 20u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efed60; c->r[11] = 0u + 0u; psp_call(c, 0x08f03ae8);
  c->r[5] = 0u + 12u;
  c->r[6] = 0u + 25u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efed78; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f03af0);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 468u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 13u;
  c->r[9] = 0u + 20u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efed9c; c->r[11] = 0u + 0u; psp_call(c, 0x08f03ae8);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = 0u + 14u;
L_08efeda4:;
  c->r[31] = 0x08efedac; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08f04270);
  c->r[31] = 0x08efedb4; c->r[4] = 0u + 4294967295u; psp_call(c, 0x08f04280);
  c->r[31] = 0x08efedbc; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08f04350);
  c->r[31] = 0x08efedc4; c->r[4] = 0u + 4144u; libcardalbum_f_08efd1f0(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efedd0; c->r[5] = 0u + 1u; psp_call(c, 0x08f041d8);
  c->r[7] = c->r[2] + 0u;
  c->r[4] = 0u + 9600u;
  c->r[5] = 0u + 256u;
  c->r[31] = 0x08efede4; c->r[6] = 0u + 11520u; psp_call(c, 0x08f042a0);
  c->r[31] = 0x08efedec; c->r[4] = 0u + 4144u; libcardalbum_f_08efd1f0(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efedf8; c->r[5] = 0u + 2u; psp_call(c, 0x08f041d8);
  c->r[31] = 0x08efee00; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f04290);
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08efee0c; c->r[4] = 0u + 4144u; libcardalbum_f_08efd1f0(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efee18; c->r[5] = 0u + 2u; psp_call(c, 0x08f041d8);
  c->r[7] = c->r[2] + 0u;
  c->r[2] = 0u + 26816u;
  c->r[4] = c->r[2] - c->r[16];
  c->r[6] = c->r[16] + 64u;
  c->r[31] = 0x08efee30; c->r[5] = 0u + 256u; psp_call(c, 0x08f042a0);
  c->r[2] = 0u + 37u;
  SH((c->r[29] + 28u), c->r[2]);
  c->r[4] = 0u + 29568u;
  c->r[5] = 0u + 256u;
  c->r[6] = 0u + 1152u;
  c->r[31] = 0x08efee4c; c->r[7] = c->r[29] + 28u; psp_call(c, 0x08f042a0);
  c->r[2] = 0x8f00000u;
  c->r[2] = LHU(c->r[2] + 31994u);
  c->r[1] = (int32_t)c->r[2] < 1000;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0u + 46u; goto L_08efee98; }
  }
  c->r[31] = 0x08efee68;  psp_call(c, 0x08f04358);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = 0u + 12u;
  c->r[31] = 0x08efee78; c->r[5] = 0u + 14u; psp_call(c, 0x08f04270);
  c->r[4] = c->r[16] + 0u;
  c->r[5] = 0u + 460u;
  c->r[6] = 0u + 4u;
  c->r[7] = 0u + 100u;
  c->r[31] = 0x08efee90; c->r[8] = 0u + 9u; libcardalbum_f_08eff150(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08efef38;
  }
L_08efee98:;
  SH((c->r[29] + 28u), c->r[2]);
  c->r[4] = 0u + 28608u;
  c->r[5] = 0u + 256u;
  c->r[6] = 0u + 2112u;
  c->r[31] = 0x08efeeb0; c->r[7] = c->r[29] + 28u; psp_call(c, 0x08f042a0);
  c->r[31] = 0x08efeeb8;  psp_call(c, 0x08f04358);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = 0u + 12u;
  c->r[31] = 0x08efeec8; c->r[5] = 0u + 14u; psp_call(c, 0x08f04270);
  c->r[2] = 0x8f00000u;
  c->r[3] = LHU(c->r[2] + 31994u);
  c->r[4] = c->r[16] + 0u;
  c->r[5] = 0u + 447u;
  c->r[2] = 0x66660000u;
  c->r[2] = c->r[2] | 0x6667u;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[3]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[7] = c->r[3] >> 31;
  c->r[6] = 0u + 4u;
  c->r[3] = c->hi;
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 2);
  c->r[2] = 0u + 100u;
  c->r[3] = c->r[3] + c->r[7];
  div_(c, (int32_t)c->r[3], (int32_t)c->r[2]);
  c->r[7] = c->hi;
  c->r[31] = 0x08efef0c; c->r[8] = 0u + 9u; libcardalbum_f_08eff150(c);
  c->r[3] = 0x8f00000u;
  c->r[5] = LHU(c->r[3] + 31994u);
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 4u;
  c->r[3] = 0u + 10u;
  div_(c, (int32_t)c->r[5], (int32_t)c->r[3]);
  c->r[8] = 0u + 9u;
  c->r[7] = c->hi;
  c->r[31] = 0x08efef34; c->r[5] = 0u + 460u; libcardalbum_f_08eff150(c);
  c->r[31] = LW(c->r[29] + 12u);
L_08efef38:;
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 32u; return;
}

void libcardalbum_f_08efef44(CPU *c) {
  TRC(0x08efef44);
  HOOK(0x08efef44);
  c->r[29] = c->r[29] + 4294967168u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  SW((c->r[29] + 4u), c->r[16]);
  c->r[16] = c->r[4] + 0u;
  c->r[31] = 0x08efef60; c->r[4] = 0u + 4112u; libcardalbum_f_08efd1f0(c);
  c->r[17] = c->r[2] + 0u;
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 12u; goto L_08efefb8; }
  }
  c->r[4] = c->r[29] + 16u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efef7c; c->r[6] = 0u + 96u; psp_call(c, 0x08f02610);
  c->r[31] = 0x08efef84;  psp_call(c, 0x08f037e0);
  c->r[2] = LW(c->r[2] + 0u);
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08efef94; SW((c->r[29] + 16u), c->r[2]); psp_call(c, 0x08f03768);
  c->r[16] = c->r[2] + 0u;
  c->r[5] = c->r[17] + 0u;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08efefa8; c->r[6] = c->r[29] + 16u; psp_call(c, 0x08f03758);
  c->r[31] = 0x08efefb0; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f03770);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = 0u + 12u;
L_08efefb8:;
  c->r[31] = 0x08efefc0; c->r[5] = 0u + 14u; psp_call(c, 0x08f04270);
  c->r[31] = 0x08efefc8; c->r[4] = 0u + 4294967295u; psp_call(c, 0x08f04280);
  c->r[31] = 0x08efefd0;  libcardalbum_f_08effd30(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[16] + 0u; goto L_08eff13c; }
  }
  c->r[3] = 0x8f00000u;
  c->r[4] = LHU(c->r[3] + 27052u);
  c->r[5] = LHU(c->r[2] + 2u);
  c->r[3] = 0x38e30000u;
  c->r[4] = c->r[4] + 17u;
  c->r[3] = c->r[3] | 0x8e39u;
  { int64_t p = (int64_t)(int32_t)c->r[3] * (int32_t)c->r[4]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[5] = c->r[5] & 0x7fffu;
  c->r[3] = c->hi;
  c->r[4] = c->r[4] >> 31;
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 2);
  c->r[3] = c->r[3] + c->r[4];
  c->r[3] = (int32_t)c->r[5] < (int32_t)c->r[3];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = 0x8f00000u; goto L_08eff088; }
  }
  c->r[31] = 0x08eff01c; c->r[4] = 0u + 4144u; libcardalbum_f_08efd1f0(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eff028; c->r[5] = 0u + 4u; psp_call(c, 0x08f041d8);
  c->r[31] = 0x08eff030; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f04290);
  c->r[17] = c->r[2] + 0u;
  c->r[31] = 0x08eff03c; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08f04350);
  c->r[31] = 0x08eff044; c->r[4] = 0u + 4144u; libcardalbum_f_08efd1f0(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eff050; c->r[5] = 0u + 4u; psp_call(c, 0x08f041d8);
  { uint32_t a = c->r[17], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[3] = (uint32_t)((int32_t)c->r[17] >> 1); if (t_) goto L_08eff060;
  }
  c->r[3] = c->r[17] + 1u;
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 1);
L_08eff060:;
  c->r[7] = c->r[2] + 0u;
  c->r[2] = 0u + 20032u;
  c->r[4] = c->r[2] - c->r[3];
  c->r[5] = 0u + 15808u;
  c->r[31] = 0x08eff078; c->r[6] = 0u + 3840u; psp_call(c, 0x08f042a0);
  c->r[31] = 0x08eff080;  psp_call(c, 0x08f04358);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = c->r[2] + 0u; if (t_) goto L_08eff138;
  }
L_08eff088:;
  c->r[6] = LH(c->r[3] + 26824u);
  c->r[4] = c->r[16] + 0u;
  c->r[8] = 0u + 9u;
  c->r[3] = 0x8f00000u;
  c->r[5] = LH(c->r[3] + 26826u);
  SH((c->r[29] + 124u), c->r[6]);
  c->r[6] = 0u + 247u;
  SH((c->r[29] + 126u), c->r[5]);
  c->r[2] = LHU(c->r[2] + 2u);
  c->r[3] = 0u + 1000u;
  c->r[2] = c->r[2] & 0x7fffu;
  c->r[2] = c->r[2] + 1u;
  div_(c, (int32_t)c->r[2], (int32_t)c->r[3]);
  c->r[7] = c->hi;
  c->r[31] = 0x08eff0c8; c->r[5] = 0u + 309u; libcardalbum_f_08eff150(c);
  c->r[3] = 0x8f00000u;
  c->r[4] = LHU(c->r[3] + 27052u);
  c->r[5] = 0u + 343u;
  c->r[8] = 0u + 9u;
  c->r[3] = 0x38e30000u;
  c->r[4] = c->r[4] + 17u;
  c->r[3] = c->r[3] | 0x8e39u;
  { int64_t p = (int64_t)(int32_t)c->r[3] * (int32_t)c->r[4]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[6] = c->r[4] >> 31;
  c->r[4] = c->r[2] + 0u;
  c->r[2] = c->hi;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 2);
  c->r[2] = c->r[2] + c->r[6];
  c->r[3] = 0u + 1000u;
  div_(c, (int32_t)c->r[2], (int32_t)c->r[3]);
  c->r[7] = c->hi;
  c->r[31] = 0x08eff110; c->r[6] = 0u + 247u; libcardalbum_f_08eff150(c);
  c->r[31] = 0x08eff118; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f04350);
  c->r[4] = 0u + 19840u;
  c->r[5] = 0u + 15808u;
  c->r[6] = 0u + 10880u;
  c->r[31] = 0x08eff12c; c->r[7] = c->r[29] + 124u; psp_call(c, 0x08f042a0);
  c->r[31] = 0x08eff134;  psp_call(c, 0x08f04358);
  c->r[16] = c->r[2] + 0u;
L_08eff138:;
  c->r[2] = c->r[16] + 0u;
L_08eff13c:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 128u; return;
}

void libcardalbum_f_08eff150(CPU *c) {
  TRC(0x08eff150);
  HOOK(0x08eff150);
  c->r[29] = c->r[29] + 4294967248u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  SW((c->r[29] + 16u), c->r[17]);
  SW((c->r[29] + 12u), c->r[16]);
  c->r[2] = 0x8f00000u;
  c->r[3] = LH(c->r[2] + 26828u);
  c->r[16] = c->r[6] + 0u;
  c->r[19] = c->r[7] + 0u;
  c->r[2] = 0x8f00000u;
  c->r[2] = LH(c->r[2] + 26830u);
  SH((c->r[29] + 44u), c->r[3]);
  c->r[18] = c->r[8] + 0u;
  c->r[17] = c->r[5] & 0xffffu;
  c->r[31] = 0x08eff194; SH((c->r[29] + 46u), c->r[2]); psp_call(c, 0x08f04350);
  c->r[2] = (uint32_t)(int32_t)(int16_t)c->r[16];
  c->r[16] = c->r[2] << 6;
  c->r[2] = c->r[17] - c->r[18];
L_08eff1a0:;
  c->r[17] = c->r[2] & 0xffffu;
  c->r[2] = 0u + 10u;
  div_(c, (int32_t)c->r[19], (int32_t)c->r[2]);
  c->r[4] = c->r[17] << 6;
  c->r[5] = c->r[16] + 0u;
  c->r[7] = c->r[29] + 44u;
  c->r[2] = 0u + 480u;
  c->r[2] = c->r[2] - c->r[17];
  c->r[6] = c->r[2] << 6;
  c->r[2] = c->hi;
  c->r[2] = c->r[2] + 48u;
  c->r[31] = 0x08eff1d4; SH((c->r[29] + 44u), c->r[2]); psp_call(c, 0x08f042a0);
  c->r[2] = 0x66660000u;
  c->r[2] = c->r[2] | 0x6667u;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[19]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = c->r[19] >> 31;
  c->r[2] = c->hi;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 2);
  c->r[19] = c->r[2] + c->r[3];
  { uint32_t a = c->r[19], b = 0u; (void)a; (void)b; int t_ = (int32_t)a > 0;
    if (t_) { c->r[2] = c->r[17] - c->r[18]; goto L_08eff1a0; }
  }
  c->r[31] = 0x08eff200;  psp_call(c, 0x08f04358);
  c->r[31] = LW(c->r[29] + 28u);
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 48u; return;
}

void libcardalbum_f_08eff21c(CPU *c) {
  TRC(0x08eff21c);
  HOOK(0x08eff21c);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[31] = 0x08eff22c;  libcardalbum_f_08f00738(c);
  c->r[31] = 0x08eff234; c->r[4] = 0u + 8u; libcardalbum_f_08f012f8(c);
  c->r[3] = 0x8f00000u;
  SW((c->r[3] + 32004u), 0u);
  c->r[4] = 0x3f800000u;
  c->r[3] = 0x8f00000u;
  SW((c->r[3] + 32008u), c->r[4]);
  c->r[3] = 0x8f00000u;
  SW((c->r[3] + 32012u), c->r[4]);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcardalbum_f_08eff25c(CPU *c) {
  TRC(0x08eff25c);
  HOOK(0x08eff25c);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  c->r[31] = 0x08eff270; SW((c->r[29] + 4u), c->r[16]); psp_call(c, 0x08f03a38);
  c->r[3] = LW(c->r[2] + 20u);
  c->r[5] = 0x8f00000u;
  c->r[16] = c->r[2] + 0u;
  c->r[1] = (int32_t)c->r[3] < 159;
  c->r[5] = c->r[5] + 32028u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[4] = 0u + 0u; if (t_) goto L_08eff294;
  }
  c->r[2] = c->r[3] + 4294967138u;
  c->r[4] = c->r[2] << 2;
L_08eff294:;
  c->r[1] = (int32_t)c->r[3] < 98;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = LW(c->r[5] + 8u); goto L_08eff2ac; }
  }
  c->r[2] = c->r[3] + 4294967198u;
  c->r[4] = c->r[2] << 2;
  c->r[2] = LW(c->r[5] + 8u);
L_08eff2ac:;
  c->r[4] = c->r[2] + c->r[4];
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = (int32_t)a > 0;
    if (t_) { c->r[3] = LW(c->r[5] + 12u); goto L_08eff2c0; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[5] + 8u), 0u); if (t_) goto L_08eff2d0;
  }
L_08eff2c0:;
  c->r[2] = c->r[4] < c->r[3];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { SW((c->r[5] + 8u), c->r[4]); goto L_08eff2d0; }
  }
  SW((c->r[5] + 8u), c->r[3]);
L_08eff2d0:;
  c->r[17] = LW(c->r[16] + 4u);
  c->r[31] = 0x08eff2dc; c->r[4] = 0u + 1u; psp_call(c, 0x08f04118);
  c->r[2] = c->r[2] & 0xffffu;
  c->r[2] = c->r[17] & c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[17] & 0x1000u; goto L_08eff308; }
  }
  c->r[3] = 0u + 8u;
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 27040u), c->r[3]);
  c->r[31] = 0x08eff300; c->r[4] = 0u + 25108u; psp_call(c, 0x08f049c8);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eff3e4;
  }
L_08eff308:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = LW(c->r[16] + 12u); goto L_08eff328; }
  }
  c->r[31] = 0x08eff318;  libcardalbum_f_08f018dc(c);
  c->r[31] = 0x08eff320; c->r[4] = 0u + 25110u; psp_call(c, 0x08f049c8);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eff3e4;
  }
L_08eff328:;
  c->r[2] = c->r[3] & 0x100u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[3] & 0x200u; goto L_08eff35c; }
  }
  c->r[3] = 0u + 256u;
  c->r[2] = 0x8f00000u;
  SW((c->r[2] + 32004u), c->r[3]);
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08eff34c; c->f[12].u = LW(c->r[2] + 32012u); libcardalbum_f_08effef8(c);
  c->r[31] = 0x08eff354; c->r[4] = 0u + 25115u; psp_call(c, 0x08f049c8);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eff3e4;
  }
L_08eff35c:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08eff38c; }
  }
  c->r[3] = 0u + 512u;
  c->r[2] = 0x8f00000u;
  SW((c->r[2] + 32004u), c->r[3]);
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08eff37c; c->f[12].u = LW(c->r[2] + 32008u); libcardalbum_f_08f00040(c);
  c->r[31] = 0x08eff384; c->r[4] = 0u + 25115u; psp_call(c, 0x08f049c8);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eff3e4;
  }
L_08eff38c:;
  c->r[3] = LBU(c->r[2] + 32000u);
  c->r[2] = 0u + 2u;
  c->r[3] = c->r[3] & 0x3u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eff3dc;
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eff3cc;
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eff3bc;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eff3e4;
  }
L_08eff3bc:;
  c->r[31] = 0x08eff3c4;  libcardalbum_f_08eff400(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eff3e4;
  }
L_08eff3cc:;
  c->r[31] = 0x08eff3d4;  libcardalbum_f_08eff67c(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eff3e4;
  }
L_08eff3dc:;
  c->r[31] = 0x08eff3e4;  libcardalbum_f_08eff8c0(c);
L_08eff3e4:;
  c->r[31] = 0x08eff3ec;  libcardalbum_f_08f00db8(c);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcardalbum_f_08eff400(CPU *c) {
  TRC(0x08eff400);
  HOOK(0x08eff400);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  c->r[31] = 0x08eff418; SW((c->r[29] + 0u), c->r[16]); psp_call(c, 0x08f03a38);
  c->r[3] = LW(c->r[2] + 12u);
  c->r[16] = c->r[2] + 0u;
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 32000u);
  c->r[2] = c->r[3] & 0x80u;
  c->r[4] = c->r[4] << 24;
  c->r[5] = c->r[4] >> 26;
  c->r[3] = 0u + 6u;
  div_(c, (int32_t)c->r[5], (int32_t)c->r[3]);
  c->r[4] = c->r[5] >> 31;
  c->r[3] = 0x2aaa0000u;
  c->r[3] = c->r[3] | 0xaaabu;
  c->r[18] = c->hi;
  { int64_t p = (int64_t)(int32_t)c->r[3] * (int32_t)c->r[5]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = c->hi;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = c->r[3] + c->r[4]; if (t_) goto L_08eff4b4;
  }
  c->r[31] = 0x08eff464; c->r[4] = 0u + 25106u; psp_call(c, 0x08f049c8);
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = (int32_t)a > 0;
    if (t_) { c->r[18] = c->r[18] + 4294967295u; goto L_08eff4b4; }
  }
  c->r[3] = 0x8f00000u;
  c->r[5] = LBU(c->r[3] + 32000u);
  c->r[4] = 0u + 1u;
  c->r[3] = 0u + 4294967292u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8f00000u;
  SB((c->r[3] + 32000u), c->r[4]);
  c->r[3] = 0x8f00000u;
  c->r[5] = LBU(c->r[3] + 32001u);
  c->r[3] = 0u & 0x3u;
  c->r[4] = c->r[3] << 4;
  c->r[3] = 0u + 4294967247u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[3] + 32001u), c->r[4]); if (t_) goto L_08eff664;
  }
L_08eff4b4:;
  c->r[2] = LW(c->r[16] + 12u);
  c->r[2] = c->r[2] & 0x20u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = LW(c->r[16] + 12u); goto L_08eff520; }
  }
  c->r[31] = 0x08eff4cc; c->r[4] = 0u + 25106u; psp_call(c, 0x08f049c8);
  c->r[3] = (int32_t)c->r[18] < 5;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[18] = c->r[18] + 1u; goto L_08eff51c; }
  }
  c->r[3] = 0x8f00000u;
  c->r[5] = LBU(c->r[3] + 32000u);
  c->r[4] = 0u + 1u;
  c->r[3] = 0u + 4294967292u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8f00000u;
  SB((c->r[3] + 32000u), c->r[4]);
  c->r[3] = 0x8f00000u;
  c->r[5] = LBU(c->r[3] + 32001u);
  c->r[4] = 0u + 16u;
  c->r[3] = 0u + 4294967247u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[3] + 32001u), c->r[4]); if (t_) goto L_08eff664;
  }
L_08eff51c:;
  c->r[2] = LW(c->r[16] + 12u);
L_08eff520:;
  c->r[2] = c->r[2] & 0x10u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = LW(c->r[16] + 12u); goto L_08eff544; }
  }
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08eff540;
  }
  c->r[4] = 0u + 25106u;
  c->r[31] = 0x08eff540; c->r[17] = c->r[17] + 4294967295u; psp_call(c, 0x08f049c8);
L_08eff540:;
  c->r[2] = LW(c->r[16] + 12u);
L_08eff544:;
  c->r[2] = c->r[2] & 0x40u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[17] << 1; goto L_08eff5ac; }
  }
  c->r[31] = 0x08eff558; c->r[4] = 0u + 25106u; psp_call(c, 0x08f049c8);
  c->r[3] = (int32_t)c->r[17] < 2;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[17] = c->r[17] + 1u; goto L_08eff5a8; }
  }
  c->r[3] = 0x8f00000u;
  c->r[6] = LBU(c->r[3] + 32000u);
  c->r[4] = 0u + 2u;
  c->r[5] = c->r[18] & 0xfu;
  c->r[3] = 0u + 4294967292u;
  c->r[3] = c->r[6] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8f00000u;
  SB((c->r[3] + 32000u), c->r[4]);
  c->r[3] = 0x8f00000u;
  c->r[6] = LBU(c->r[3] + 32001u);
  c->r[4] = 0u + 4294967280u;
  c->r[4] = c->r[6] & c->r[4];
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[4] | c->r[5];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[3] + 32001u), c->r[4]); if (t_) goto L_08eff664;
  }
L_08eff5a8:;
  c->r[2] = c->r[17] << 1;
L_08eff5ac:;
  c->r[2] = c->r[2] + c->r[17];
  c->r[2] = c->r[2] << 1;
  c->r[2] = c->r[18] + c->r[2];
  c->r[2] = c->r[2] & 0x3fu;
  c->r[4] = c->r[2] << 2;
  c->r[2] = 0x8f00000u;
  c->r[5] = LBU(c->r[2] + 32000u);
  c->r[3] = 0u + 4294967043u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] | c->r[4];
  c->r[31] = 0x08eff5e0; SB((c->r[2] + 32000u), c->r[3]); libcardalbum_f_08f00f70(c);
  c->r[31] = 0x08eff5e8;  libcardalbum_f_08effe9c(c);
  c->r[16] = LW(c->r[16] + 4u);
  c->r[31] = 0x08eff5f4; c->r[4] = 0u + 0u; psp_call(c, 0x08f04118);
  c->r[3] = c->r[2] & 0xffffu;
  c->r[3] = c->r[16] & c->r[3];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[16] & 0x8000u; goto L_08eff634; }
  }
  c->r[31] = 0x08eff60c;  libcardalbum_f_08effd64(c);
  c->r[3] = c->r[2] & 0xffffu;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08eff668; }
  }
  c->r[3] = 0u + 6u;
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 27040u), c->r[3]);
  c->r[31] = 0x08eff62c; c->r[4] = 0u + 25107u; psp_call(c, 0x08f049c8);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eff664;
  }
L_08eff634:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eff664;
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 32000u);
  c->r[3] = 0u + 2u;
  c->r[2] = 0u + 4294967292u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 32000u), c->r[3]);
  c->r[31] = 0x08eff664; c->r[4] = 0u + 25106u; psp_call(c, 0x08f049c8);
L_08eff664:;
  c->r[31] = LW(c->r[29] + 12u);
L_08eff668:;
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcardalbum_f_08eff67c(CPU *c) {
  TRC(0x08eff67c);
  HOOK(0x08eff67c);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[31] = 0x08eff68c; SW((c->r[29] + 8u), c->r[16]); psp_call(c, 0x08f03a38);
  c->r[16] = c->r[2] + 0u;
  c->r[2] = LW(c->r[2] + 12u);
  c->r[2] = c->r[2] & 0x80u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = LW(c->r[16] + 12u); goto L_08eff708; }
  }
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 32001u);
  c->r[2] = c->r[2] << 26;
  c->r[2] = c->r[2] >> 30;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08eff6e0; }
  }
  c->r[3] = 0u + 128u;
  c->r[2] = 0x8f00000u;
  SW((c->r[2] + 32004u), c->r[3]);
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08eff6d0; c->f[12].u = LW(c->r[2] + 32012u); libcardalbum_f_08effef8(c);
  c->r[31] = 0x08eff6d8; c->r[4] = 0u + 25115u; psp_call(c, 0x08f049c8);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eff704;
  }
L_08eff6e0:;
  c->r[4] = LBU(c->r[2] + 32000u);
  c->r[3] = 0u & 0x3u;
  c->r[2] = 0u + 4294967292u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 32000u), c->r[3]);
  c->r[31] = 0x08eff704; c->r[4] = 0u + 25106u; psp_call(c, 0x08f049c8);
L_08eff704:;
  c->r[2] = LW(c->r[16] + 12u);
L_08eff708:;
  c->r[2] = c->r[2] & 0x20u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = LW(c->r[16] + 12u); goto L_08eff780; }
  }
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 32001u);
  c->r[3] = c->r[3] << 26;
  c->r[2] = 0u + 1u;
  c->r[3] = c->r[3] >> 30;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08eff758; }
  }
  c->r[3] = 0u + 32u;
  c->r[2] = 0x8f00000u;
  SW((c->r[2] + 32004u), c->r[3]);
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08eff748; c->f[12].u = LW(c->r[2] + 32008u); libcardalbum_f_08f00040(c);
  c->r[31] = 0x08eff750; c->r[4] = 0u + 25115u; psp_call(c, 0x08f049c8);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eff77c;
  }
L_08eff758:;
  c->r[4] = LBU(c->r[2] + 32000u);
  c->r[3] = 0u & 0x3u;
  c->r[2] = 0u + 4294967292u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 32000u), c->r[3]);
  c->r[31] = 0x08eff77c; c->r[4] = 0u + 25106u; psp_call(c, 0x08f049c8);
L_08eff77c:;
  c->r[2] = LW(c->r[16] + 12u);
L_08eff780:;
  c->r[2] = c->r[2] & 0x10u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = LW(c->r[16] + 12u); goto L_08eff7b8; }
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 32000u);
  c->r[3] = 0u & 0x3u;
  c->r[2] = 0u + 4294967292u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 32000u), c->r[3]);
  c->r[31] = 0x08eff7b4; c->r[4] = 0u + 25106u; psp_call(c, 0x08f049c8);
  c->r[2] = LW(c->r[16] + 12u);
L_08eff7b8:;
  c->r[2] = c->r[2] & 0x40u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 0u; goto L_08eff838; }
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 32001u);
  c->r[2] = c->r[4] << 26;
  c->r[2] = c->r[2] >> 30;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0u + 4294967280u; goto L_08eff7f8; }
  }
  c->r[2] = 0u + 4294967280u;
  c->r[3] = 0u & 0xfu;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 32001u), c->r[3]); if (t_) goto L_08eff80c;
  }
L_08eff7f8:;
  c->r[3] = 0u + 5u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 32001u), c->r[3]);
L_08eff80c:;
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 32000u);
  c->r[3] = 0u + 2u;
  c->r[2] = 0u + 4294967292u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 32000u), c->r[3]);
  c->r[31] = 0x08eff834; c->r[4] = 0u + 25106u; psp_call(c, 0x08f049c8);
  c->r[4] = 0u + 0u;
L_08eff838:;
  c->r[31] = 0x08eff840;  psp_call(c, 0x08f04118);
  c->r[3] = c->r[2] & 0xffffu;
  c->r[2] = LW(c->r[16] + 4u);
  c->r[2] = c->r[2] & c->r[3];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eff8a8;
  }
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 32001u);
  c->r[2] = c->r[2] << 26;
  c->r[2] = c->r[2] >> 30;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08eff880; }
  }
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08eff878; c->f[12].u = LW(c->r[2] + 32012u); libcardalbum_f_08effef8(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = 0u + 0u; if (t_) goto L_08eff88c;
  }
L_08eff880:;
  c->r[31] = 0x08eff888; c->f[12].u = LW(c->r[2] + 32008u); libcardalbum_f_08f00040(c);
  c->r[4] = 0u + 0u;
L_08eff88c:;
  c->r[31] = 0x08eff894;  psp_call(c, 0x08f04118);
  c->r[3] = c->r[2] & 0xffffu;
  c->r[2] = 0x8f00000u;
  SW((c->r[2] + 32004u), c->r[3]);
  c->r[31] = 0x08eff8a8; c->r[4] = 0u + 25115u; psp_call(c, 0x08f049c8);
L_08eff8a8:;
  c->r[31] = 0x08eff8b0;  libcardalbum_f_08effe9c(c);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

static void libcardalbum_b_08eff8c0(CPU *c, uint32_t e_);
void libcardalbum_f_08eff8c0(CPU *c) { libcardalbum_b_08eff8c0(c, 0x08eff8c0); }
void libcardalbum_e_08effa08(CPU *c) { libcardalbum_b_08eff8c0(c, 0x08effa08); }
void libcardalbum_e_08effa18(CPU *c) { libcardalbum_b_08eff8c0(c, 0x08effa18); }
void libcardalbum_e_08effa38(CPU *c) { libcardalbum_b_08eff8c0(c, 0x08effa38); }
void libcardalbum_e_08effa4c(CPU *c) { libcardalbum_b_08eff8c0(c, 0x08effa4c); }
void libcardalbum_e_08effa60(CPU *c) { libcardalbum_b_08eff8c0(c, 0x08effa60); }
void libcardalbum_e_08effa80(CPU *c) { libcardalbum_b_08eff8c0(c, 0x08effa80); }
static void libcardalbum_b_08eff8c0(CPU *c, uint32_t e_) {
  TRC(0x08eff8c0);
  if (e_ == 0x08eff8c0) HOOK(0x08eff8c0);
  switch (e_) { case 0x08effa08: goto L_08effa08; case 0x08effa18: goto L_08effa18; case 0x08effa38: goto L_08effa38; case 0x08effa4c: goto L_08effa4c; case 0x08effa60: goto L_08effa60; case 0x08effa80: goto L_08effa80; default: break; }
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[31] = 0x08eff8d0; SW((c->r[29] + 8u), c->r[16]); psp_call(c, 0x08f03a38);
  c->r[16] = c->r[2] + 0u;
  c->r[2] = LW(c->r[2] + 12u);
  c->r[2] = c->r[2] & 0x80u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = LW(c->r[16] + 12u); goto L_08eff924; }
  }
  c->r[2] = 0x8f00000u;
  c->r[5] = LBU(c->r[2] + 32001u);
  c->r[4] = 0u + 6u;
  c->r[2] = 0u + 4294967280u;
  c->r[3] = c->r[5] & c->r[2];
  c->r[2] = c->r[5] & 0xfu;
  c->r[2] = c->r[2] + 5u;
  div_(c, (int32_t)c->r[2], (int32_t)c->r[4]);
  c->r[5] = c->hi;
  c->r[5] = c->r[5] & 0xfu;
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] | c->r[5];
  c->r[4] = 0u + 25106u;
  c->r[31] = 0x08eff920; SB((c->r[2] + 32001u), c->r[3]); psp_call(c, 0x08f049c8);
  c->r[2] = LW(c->r[16] + 12u);
L_08eff924:;
  c->r[2] = c->r[2] & 0x20u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = LW(c->r[16] + 12u); goto L_08eff970; }
  }
  c->r[2] = 0x8f00000u;
  c->r[5] = LBU(c->r[2] + 32001u);
  c->r[4] = 0u + 6u;
  c->r[2] = 0u + 4294967280u;
  c->r[3] = c->r[5] & c->r[2];
  c->r[2] = c->r[5] & 0xfu;
  c->r[2] = c->r[2] + 1u;
  div_(c, (int32_t)c->r[2], (int32_t)c->r[4]);
  c->r[5] = c->hi;
  c->r[5] = c->r[5] & 0xfu;
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] | c->r[5];
  c->r[4] = 0u + 25106u;
  c->r[31] = 0x08eff96c; SB((c->r[2] + 32001u), c->r[3]); psp_call(c, 0x08f049c8);
  c->r[2] = LW(c->r[16] + 12u);
L_08eff970:;
  c->r[2] = c->r[2] & 0x10u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 0u; goto L_08eff9b0; }
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 32000u);
  c->r[3] = 0u & 0x3u;
  c->r[2] = 0u + 4294967292u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 32000u), c->r[3]);
  c->r[31] = 0x08eff9a4; c->r[4] = 0u + 7u; libcardalbum_f_08f012f8(c);
  c->r[31] = 0x08eff9ac; c->r[4] = 0u + 25106u; psp_call(c, 0x08f049c8);
  c->r[4] = 0u + 0u;
L_08eff9b0:;
  c->r[31] = 0x08eff9b8;  psp_call(c, 0x08f04118);
  c->r[3] = c->r[2] & 0xffffu;
  c->r[2] = LW(c->r[16] + 12u);
  c->r[2] = c->r[2] & c->r[3];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = LW(c->r[16] + 4u); goto L_08effabc; }
  }
  c->r[31] = 0x08eff9d4; c->r[4] = 0u + 25107u; psp_call(c, 0x08f049c8);
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 32001u);
  c->r[2] = c->r[2] & 0xfu;
  c->r[1] = c->r[2] < 6u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08effa90;
  }
  c->r[3] = 0x8f00000u;
  c->r[2] = c->r[2] << 2;
  c->r[3] = c->r[3] + 24852u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = LW(c->r[2] + 0u);
  { uint32_t t_ = c->r[2]; 
    switch (t_) {
    case 0x08effa08: goto L_08effa08;
    case 0x08effa18: goto L_08effa18;
    case 0x08effa38: goto L_08effa38;
    case 0x08effa4c: goto L_08effa4c;
    case 0x08effa60: goto L_08effa60;
    case 0x08effa80: goto L_08effa80;
    default: psp_call(c, t_); return; }
  }
L_08effa08:;
  c->r[31] = 0x08effa10; c->r[4] = 0u + 0u; libcardalbum_f_08f00928(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08effa90;
  }
L_08effa18:;
  c->r[31] = 0x08effa20; c->r[4] = 0u + 1u; libcardalbum_f_08f010c8(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a < 0;
     if (t_) goto L_08effa90;
  }
  c->r[31] = 0x08effa30; c->r[4] = c->r[2] + 0u; libcardalbum_f_08f00928(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08effa90;
  }
L_08effa38:;
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08effa44; c->f[12].u = LW(c->r[2] + 32012u); libcardalbum_f_08effef8(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08effa90;
  }
L_08effa4c:;
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08effa58; c->f[12].u = LW(c->r[2] + 32008u); libcardalbum_f_08f00040(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08effa90;
  }
L_08effa60:;
  c->r[31] = 0x08effa68; c->r[4] = 0u + 0u; libcardalbum_f_08f010c8(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a < 0;
     if (t_) goto L_08effa90;
  }
  c->r[31] = 0x08effa78; c->r[4] = c->r[2] + 0u; libcardalbum_f_08f00928(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08effa90;
  }
L_08effa80:;
  c->r[2] = 0x8f00000u;
  c->r[2] = LHU(c->r[2] + 27054u);
  c->r[31] = 0x08effa90; c->r[4] = c->r[2] + 4294967295u; libcardalbum_f_08f00928(c);
L_08effa90:;
  c->r[2] = 0x8f00000u;
  c->r[3] = LHU(c->r[2] + 27040u);
  c->r[2] = 0u + 4u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08effaf8;
  }
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 32001u);
  c->r[31] = 0x08effab4; c->r[4] = c->r[2] & 0xfu; libcardalbum_f_08f012f8(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08effaf8;
  }
L_08effabc:;
  c->r[2] = c->r[2] & 0x8000u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08effaf8;
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 32000u);
  c->r[3] = 0u & 0x3u;
  c->r[2] = 0u + 4294967292u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 32000u), c->r[3]);
  c->r[31] = 0x08effaf0; c->r[4] = 0u + 7u; libcardalbum_f_08f012f8(c);
  c->r[31] = 0x08effaf8; c->r[4] = 0u + 25106u; psp_call(c, 0x08f049c8);
L_08effaf8:;
  c->r[31] = 0x08effb00;  libcardalbum_f_08effe9c(c);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcardalbum_f_08effb10(CPU *c) {
  TRC(0x08effb10);
  HOOK(0x08effb10);
  c->r[29] = c->r[29] + 4294967232u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  SW((c->r[29] + 16u), c->r[17]);
  SW((c->r[29] + 12u), c->r[16]);
  c->r[2] = 0x8f00000u;
  c->r[16] = LW(c->r[2] + 27048u);
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08effd04;
  }
  c->r[2] = 0x8f00000u;
  c->r[3] = LHU(c->r[2] + 27040u);
  c->r[2] = 0u + 3u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08effd04;
  }
  c->r[31] = 0x08effb54;  libcardalbum_f_08efd5b8(c);
  c->r[4] = c->r[29] + 52u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08effb64; c->r[6] = 0u + 9u; psp_call(c, 0x08f02610);
  c->r[4] = c->r[29] + 40u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08effb74; c->r[6] = 0u + 9u; psp_call(c, 0x08f02610);
  c->r[2] = LW(c->r[16] + 176u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = LBU(c->r[16] + 0u); goto L_08effb94; }
  }
  c->r[16] = c->r[2] + 0u;
L_08effb84:;
  c->r[2] = LW(c->r[2] + 176u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[16] = c->r[2] + 0u; goto L_08effb84; }
  }
L_08effb90:;
  c->r[3] = LBU(c->r[16] + 0u);
L_08effb94:;
  c->r[2] = 0u + 2u;
  c->r[3] = c->r[3] & 0xfu;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[17] = 0u + 0u; goto L_08effc58; }
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[19] = 0u + 17u; goto L_08effbb8; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08effcec;
  }
L_08effbb8:;
  c->r[18] = c->r[16] + 34u;
  c->r[17] = c->r[29] + 69u;
L_08effbc0:;
  c->r[4] = LHU(c->r[18] + 4u);
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[19] = c->r[19] + 4294967295u; goto L_08effc44; }
  }
  c->r[2] = (int32_t)c->r[19] < 9;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0u + 1u; goto L_08effc3c; }
  }
  c->r[2] = 0u + 3u;
  div_(c, (int32_t)c->r[19], (int32_t)c->r[2]);
  c->r[3] = c->r[19] >> 31;
  c->r[5] = 0u + 2u;
  c->r[2] = 0x55550000u;
  c->r[6] = c->hi;
  c->r[2] = c->r[2] | 0x5556u;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[19]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[5] = c->r[5] - c->r[6];
  c->r[2] = c->hi;
  c->r[3] = c->r[2] + c->r[3];
  c->r[2] = c->r[3] << 1;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = c->r[2] + 4294967287u;
  c->r[2] = c->r[5] + c->r[2];
  c->r[2] = c->r[2] + c->r[29];
  c->r[3] = c->r[2] + 52u;
  c->r[2] = LBU(c->r[3] + 0u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08effc40;
  }
  c->r[2] = 0u + 1u;
  c->r[31] = 0x08effc34; SB((c->r[3] + 0u), c->r[2]); libcardalbum_f_08efd5cc(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08effc40;
  }
L_08effc3c:;
  SB((c->r[17] + 0u), c->r[2]);
L_08effc40:;
  c->r[19] = c->r[19] + 4294967295u;
L_08effc44:;
  c->r[18] = c->r[18] + 4294967294u;
  { uint32_t a = c->r[19], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[17] = c->r[17] + 4294967295u; if (t_) goto L_08effbc0;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08effcec;
  }
L_08effc58:;
  c->r[19] = c->r[16] + 0u;
  c->r[18] = c->r[29] + 40u;
L_08effc60:;
  c->r[4] = LHU(c->r[19] + 4u);
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[17] = c->r[17] + 1u; goto L_08effcdc; }
  }
  c->r[1] = (int32_t)c->r[17] < 9;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 3u; goto L_08effc98; }
  }
  c->r[2] = LBU(c->r[18] + 0u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08effcd8;
  }
  c->r[2] = 0u + 1u;
  c->r[31] = 0x08effc90; SB((c->r[18] + 0u), c->r[2]); libcardalbum_f_08efd5cc(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08effcd8;
  }
L_08effc98:;
  div_(c, (int32_t)c->r[17], (int32_t)c->r[2]);
  c->r[3] = c->r[17] >> 31;
  c->r[4] = 0u + 2u;
  c->r[6] = 0u + 1u;
  c->r[2] = 0x55550000u;
  c->r[5] = c->hi;
  c->r[2] = c->r[2] | 0x5556u;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[17]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[4] = c->r[4] - c->r[5];
  c->r[4] = c->r[4] + c->r[29];
  c->r[2] = c->hi;
  c->r[3] = c->r[2] + c->r[3];
  c->r[2] = c->r[3] << 1;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = c->r[2] + c->r[4];
  SB((c->r[2] + 31u), c->r[6]);
L_08effcd8:;
  c->r[17] = c->r[17] + 1u;
L_08effcdc:;
  c->r[2] = (int32_t)c->r[17] < 18;
  c->r[19] = c->r[19] + 2u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[18] = c->r[18] + 1u; if (t_) goto L_08effc60;
  }
L_08effcec:;
  c->r[2] = 0x8f00000u;
  c->r[2] = LW(c->r[2] + 27048u);
  { uint32_t a = c->r[16], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08effd04;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = LW(c->r[16] + 172u); if (t_) goto L_08effb90;
  }
L_08effd04:;
  c->r[31] = 0x08effd0c;  libcardalbum_f_08efd604(c);
  c->r[31] = 0x08effd14;  libcardalbum_f_08f01384(c);
  c->r[31] = LW(c->r[29] + 28u);
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 64u; return;
}

void libcardalbum_f_08effd30(CPU *c) {
  TRC(0x08effd30);
  HOOK(0x08effd30);
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 32000u);
  c->r[3] = c->r[3] << 24;
  c->r[2] = 0u + 6u;
  c->r[3] = c->r[3] >> 26;
  div_(c, (int32_t)c->r[3], (int32_t)c->r[2]);
  c->r[2] = c->hi;
  c->r[1] = (int32_t)c->r[2] < 3;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 4u; goto L_08effd5c; }
  }
  c->r[2] = 0u + 3u;
L_08effd5c:;
  c->r[4] = c->r[2] & 0xffffu; { libcardalbum_f_08f01898(c); return; }
}

void libcardalbum_f_08effd64(CPU *c) {
  TRC(0x08effd64);
  HOOK(0x08effd64);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[31] = 0x08effd74;  libcardalbum_f_08effd30(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = 0x8f00000u; goto L_08effd84; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08effdec;
  }
L_08effd84:;
  c->r[5] = LBU(c->r[3] + 32000u);
  c->r[4] = 0u + 6u;
  c->r[5] = c->r[5] << 24;
  c->r[6] = c->r[5] >> 26;
  div_(c, (int32_t)c->r[6], (int32_t)c->r[4]);
  c->r[3] = 0x2aaa0000u;
  c->r[3] = c->r[3] | 0xaaabu;
  c->r[5] = c->hi;
  { int64_t p = (int64_t)(int32_t)c->r[3] * (int32_t)c->r[6]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[4] = c->r[6] >> 31;
  c->r[1] = (int32_t)c->r[5] < 3;
  c->r[3] = c->hi;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = c->r[3] + c->r[4]; if (t_) goto L_08effdd0;
  }
  c->r[3] = c->r[4] << 1;
  c->r[3] = c->r[3] + c->r[4];
  c->r[3] = c->r[3] + 9u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[3] = c->r[5] + c->r[3]; if (t_) goto L_08effde0;
  }
L_08effdd0:;
  c->r[4] = c->r[4] + 4294967295u;
  c->r[3] = c->r[4] << 1;
  c->r[3] = c->r[3] + c->r[4];
  c->r[3] = c->r[3] + c->r[5];
L_08effde0:;
  c->r[3] = c->r[3] << 1;
  c->r[2] = c->r[3] + c->r[2];
  c->r[2] = LHU(c->r[2] + 4u);
L_08effdec:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcardalbum_f_08effdf8(CPU *c) {
  TRC(0x08effdf8);
  HOOK(0x08effdf8);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[31] = 0x08effe08;  libcardalbum_f_08effd30(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = 0x8f00000u; goto L_08effe18; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08effe90;
  }
L_08effe18:;
  c->r[5] = LBU(c->r[3] + 32000u);
  c->r[4] = 0u + 6u;
  c->r[5] = c->r[5] << 24;
  c->r[6] = c->r[5] >> 26;
  div_(c, (int32_t)c->r[6], (int32_t)c->r[4]);
  c->r[3] = 0x2aaa0000u;
  c->r[3] = c->r[3] | 0xaaabu;
  c->r[5] = c->hi;
  { int64_t p = (int64_t)(int32_t)c->r[3] * (int32_t)c->r[6]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[4] = c->r[6] >> 31;
  c->r[1] = (int32_t)c->r[5] < 3;
  c->r[3] = c->hi;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = c->r[3] + c->r[4]; if (t_) goto L_08effe64;
  }
  c->r[3] = c->r[4] << 1;
  c->r[3] = c->r[3] + c->r[4];
  c->r[3] = c->r[3] + 9u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = c->r[5] + c->r[3]; if (t_) goto L_08effe74;
  }
L_08effe64:;
  c->r[4] = c->r[4] + 4294967295u;
  c->r[3] = c->r[4] << 1;
  c->r[3] = c->r[3] + c->r[4];
  c->r[4] = c->r[3] + c->r[5];
L_08effe74:;
  c->r[2] = LHU(c->r[2] + 2u);
  c->r[3] = c->r[2] & 0x7fffu;
  c->r[2] = c->r[3] << 3;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = c->r[2] << 1;
  c->r[2] = c->r[4] + c->r[2];
  c->r[2] = c->r[2] & 0xffffu;
L_08effe90:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcardalbum_f_08effe9c(CPU *c) {
  TRC(0x08effe9c);
  HOOK(0x08effe9c);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08effeb4; c->r[16] = LW(c->r[2] + 32028u); libcardalbum_f_08effd64(c);
  c->r[3] = c->r[2] & 0xffffu;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08effec8;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08effee8;
  }
L_08effec8:;
  { uint32_t a = c->r[16], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08effed8; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08effee8;
  }
L_08effed8:;
  SW((c->r[2] + 32028u), c->r[3]);
  c->r[2] = 0x8f00000u;
  SW((c->r[2] + 32036u), 0u);
  c->r[2] = 0u + 1u;
L_08effee8:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcardalbum_f_08effef8(CPU *c) {
  TRC(0x08effef8);
  HOOK(0x08effef8);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[20]);
  SW((c->r[29] + 20u), c->r[19]);
  SW((c->r[29] + 16u), c->r[18]);
  SW((c->r[29] + 12u), c->r[17]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[3] = 0x8f00000u;
  c->r[18] = LW(c->r[3] + 27048u);
  c->r[17] = 0u + 4294967295u;
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = 0u + 8u; if (t_) goto L_08efffc0;
  }
  c->r[3] = 0u + 3u;
  c->r[4] = LBU(c->r[18] + 0u);
L_08efff30:;
  c->r[4] = c->r[4] << 24;
  c->r[4] = c->r[4] >> 28;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[18] = LW(c->r[18] + 176u); goto L_08efffb8; }
  }
  c->r[20] = LW(c->r[18] + 172u);
  c->r[19] = LW(c->r[18] + 176u);
  c->r[4] = c->r[18] + 0u;
  c->r[31] = 0x08efff54; c->r[5] = 0u + 5u; libcardalbum_f_08efde1c(c);
  { uint32_t a = c->r[20], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efff64;
  }
  { uint32_t a = c->r[19], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 4u; goto L_08efffac; }
  }
L_08efff64:;
  { uint32_t a = c->r[20], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0x8f00000u; goto L_08efff74; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[20] + 176u), c->r[19]); if (t_) goto L_08efff78;
  }
L_08efff74:;
  SW((c->r[3] + 27048u), c->r[19]);
L_08efff78:;
  { uint32_t a = c->r[19], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efff84;
  }
  SW((c->r[19] + 172u), c->r[20]);
L_08efff84:;
  { uint32_t a = c->r[19], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { SW((c->r[20] + 176u), c->r[18]); goto L_08efffa0; }
  }
  c->r[20] = c->r[19] + 0u;
L_08efff90:;
  c->r[19] = LW(c->r[19] + 176u);
  { uint32_t a = c->r[19], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[20] = c->r[19] + 0u; goto L_08efff90; }
  }
  SW((c->r[20] + 176u), c->r[18]);
L_08efffa0:;
  SW((c->r[18] + 172u), c->r[20]);
  SW((c->r[18] + 176u), 0u);
  c->r[4] = 0u + 4u;
L_08efffac:;
  c->r[3] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 27040u), c->r[4]); if (t_) goto L_08efffc0;
  }
L_08efffb8:;
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = LBU(c->r[18] + 0u); goto L_08efff30; }
  }
L_08efffc0:;
  c->r[3] = 0x8f00000u;
  c->r[4] = LW(c->r[3] + 27048u);
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[5] = 0u + 1u; goto L_08f00004; }
  }
  c->r[3] = LBU(c->r[4] + 0u);
L_08efffd4:;
  c->r[3] = c->r[3] << 24;
  c->r[3] = c->r[3] >> 28;
  c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[16];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = LW(c->r[4] + 176u); goto L_08effff8; }
  }
  c->r[16] = c->r[3] + 0u;
  c->r[3] = LHU(c->r[4] + 2u);
  c->r[17] = c->r[3] & 0x7fffu;
  c->r[4] = LW(c->r[4] + 176u);
L_08effff8:;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = LBU(c->r[4] + 0u); goto L_08efffd4; }
  }
  c->r[5] = 0u + 1u;
L_08f00004:;
  { uint32_t a = c->r[16], b = c->r[5]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[31] = LW(c->r[29] + 28u); goto L_08f00024; }
  }
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08f00020;
  }
  c->r[6] = c->r[17] + 4294967295u;
  c->r[31] = 0x08f00020; c->r[4] = 0u + 0u; libcardalbum_f_08f013f0(c);
L_08f00020:;
  c->r[31] = LW(c->r[29] + 28u);
L_08f00024:;
  c->r[20] = LW(c->r[29] + 24u);
  c->r[19] = LW(c->r[29] + 20u);
  c->r[18] = LW(c->r[29] + 16u);
  c->r[17] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 32u; return;
}

void libcardalbum_f_08f00040(CPU *c) {
  TRC(0x08f00040);
  HOOK(0x08f00040);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[20]);
  SW((c->r[29] + 20u), c->r[19]);
  SW((c->r[29] + 16u), c->r[18]);
  SW((c->r[29] + 12u), c->r[17]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[3] = 0x8f00000u;
  c->r[18] = LW(c->r[3] + 27048u);
  c->r[17] = 0u + 4294967295u;
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = 0u + 0u; if (t_) goto L_08f00104;
  }
  c->r[5] = 0u + 4u;
  c->r[3] = LBU(c->r[18] + 0u);
L_08f00078:;
  c->r[3] = c->r[3] << 24;
  c->r[3] = c->r[3] >> 28;
  { uint32_t a = c->r[3], b = c->r[5]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[18] = LW(c->r[18] + 176u); goto L_08f000fc; }
  }
  c->r[20] = LW(c->r[18] + 172u);
  c->r[19] = LW(c->r[18] + 176u);
  c->r[31] = 0x08f00098; c->r[4] = c->r[18] + 0u; libcardalbum_f_08efde1c(c);
  { uint32_t a = c->r[20], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f000a8;
  }
  { uint32_t a = c->r[19], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 4u; goto L_08f000f0; }
  }
L_08f000a8:;
  { uint32_t a = c->r[20], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0x8f00000u; goto L_08f000b8; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[20] + 176u), c->r[19]); if (t_) goto L_08f000bc;
  }
L_08f000b8:;
  SW((c->r[3] + 27048u), c->r[19]);
L_08f000bc:;
  { uint32_t a = c->r[19], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f000c8;
  }
  SW((c->r[19] + 172u), c->r[20]);
L_08f000c8:;
  { uint32_t a = c->r[19], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { SW((c->r[20] + 176u), c->r[18]); goto L_08f000e4; }
  }
  c->r[20] = c->r[19] + 0u;
L_08f000d4:;
  c->r[19] = LW(c->r[19] + 176u);
  { uint32_t a = c->r[19], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[20] = c->r[19] + 0u; goto L_08f000d4; }
  }
  SW((c->r[20] + 176u), c->r[18]);
L_08f000e4:;
  SW((c->r[18] + 172u), c->r[20]);
  SW((c->r[18] + 176u), 0u);
  c->r[4] = 0u + 4u;
L_08f000f0:;
  c->r[3] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 27040u), c->r[4]); if (t_) goto L_08f00104;
  }
L_08f000fc:;
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = LBU(c->r[18] + 0u); goto L_08f00078; }
  }
L_08f00104:;
  c->r[3] = 0x8f00000u;
  c->r[4] = LW(c->r[3] + 27048u);
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0u + 6u; goto L_08f00148; }
  }
  c->r[3] = LBU(c->r[4] + 0u);
L_08f00118:;
  c->r[3] = c->r[3] << 24;
  c->r[3] = c->r[3] >> 28;
  c->r[1] = (int32_t)c->r[16] < (int32_t)c->r[3];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = LW(c->r[4] + 176u); goto L_08f0013c; }
  }
  c->r[16] = c->r[3] + 0u;
  c->r[3] = LHU(c->r[4] + 2u);
  c->r[17] = c->r[3] & 0x7fffu;
  c->r[4] = LW(c->r[4] + 176u);
L_08f0013c:;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = LBU(c->r[4] + 0u); goto L_08f00118; }
  }
  c->r[3] = 0u + 6u;
L_08f00148:;
  { uint32_t a = c->r[16], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[31] = LW(c->r[29] + 28u); goto L_08f0019c; }
  }
  c->r[3] = 0x8f00000u;
  c->r[4] = LHU(c->r[3] + 27054u);
  c->r[3] = 0x38e30000u;
  c->r[3] = c->r[3] | 0x8e39u;
  c->r[4] = c->r[4] + 17u;
  { int64_t p = (int64_t)(int32_t)c->r[3] * (int32_t)c->r[4]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = c->hi;
  c->r[4] = c->r[4] >> 31;
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 2);
  c->r[3] = c->r[3] + c->r[4];
  c->r[3] = c->r[3] + 4294967295u;
  c->r[1] = (int32_t)c->r[17] < (int32_t)c->r[3];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00198;
  }
  c->r[6] = c->r[17] + 1u;
  c->r[4] = 0u + 7u;
  c->r[31] = 0x08f00198; c->r[5] = 0u + 2u; libcardalbum_f_08f013f0(c);
L_08f00198:;
  c->r[31] = LW(c->r[29] + 28u);
L_08f0019c:;
  c->r[20] = LW(c->r[29] + 24u);
  c->r[19] = LW(c->r[29] + 20u);
  c->r[18] = LW(c->r[29] + 16u);
  c->r[17] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 32u; return;
}

void libcardalbum_f_08f001b8(CPU *c) {
  TRC(0x08f001b8);
  HOOK(0x08f001b8);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  SW((c->r[29] + 16u), c->r[17]);
  SW((c->r[29] + 12u), c->r[16]);
  c->r[2] = 0x8f00000u;
  c->r[19] = LW(c->r[2] + 27048u);
  c->r[31] = 0x08f001e0; c->r[18] = 0u + 0u; libcardalbum_f_08f00db8(c);
  c->r[3] = 0x8f00000u;
  c->r[3] = LBU(c->r[3] + 32016u);
  c->r[3] = c->r[3] & 0x1u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00380;
  }
  c->r[31] = 0x08f001fc;  psp_call(c, 0x08f03a38);
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08f00208; c->r[4] = 0u + 0u; psp_call(c, 0x08f04118);
  c->r[3] = c->r[2] & 0xffffu;
  c->r[2] = LW(c->r[16] + 4u);
  c->r[2] = c->r[2] & c->r[3];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00330;
  }
  c->r[31] = 0x08f00224;  libcardalbum_f_08f01640(c);
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 32016u);
  c->r[3] = c->r[3] << 25;
  c->r[2] = 0u + 6u;
  c->r[3] = c->r[3] >> 26;
  div_(c, (int32_t)c->r[3], (int32_t)c->r[2]);
  c->r[2] = c->hi;
  c->r[1] = (int32_t)c->r[2] < 3;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08f0025c; }
  }
  c->r[2] = 0x8f00000u;
  c->r[2] = LHU(c->r[2] + 32018u);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = c->r[2] + 4294967293u; if (t_) goto L_08f00264;
  }
L_08f0025c:;
  c->r[2] = LHU(c->r[2] + 32018u);
  c->r[16] = c->r[2] + 4294967292u;
L_08f00264:;
  c->r[17] = 0u + 1u;
  c->r[6] = c->r[16] + c->r[17];
L_08f0026c:;
  { uint32_t a = c->r[6], b = c->r[2]; (void)a; (void)b; int t_ = (int32_t)a < 0;
    if (t_) { c->r[17] = c->r[17] + 1u; goto L_08f002c4; }
  }
  c->r[2] = 0x8f00000u;
  c->r[3] = LHU(c->r[2] + 27054u);
  c->r[2] = 0x38e30000u;
  c->r[2] = c->r[2] | 0x8e39u;
  c->r[3] = c->r[3] + 17u;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[3]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[2] = c->hi;
  c->r[3] = c->r[3] >> 31;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 2);
  c->r[2] = c->r[2] + c->r[3];
  c->r[1] = (int32_t)c->r[6] < (int32_t)c->r[2];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f002c0;
  }
  c->r[1] = (int32_t)c->r[17] < 4;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[5] = 0u + 2u; goto L_08f002b8; }
  }
  c->r[5] = 0u + 1u;
L_08f002b8:;
  c->r[31] = 0x08f002c0; c->r[4] = c->r[17] + 0u; libcardalbum_f_08f013f0(c);
L_08f002c0:;
  c->r[17] = c->r[17] + 1u;
L_08f002c4:;
  c->r[2] = (int32_t)c->r[17] < 7;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[6] = c->r[16] + c->r[17]; goto L_08f0026c; }
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 32016u);
  c->r[3] = 0u & 0x1u;
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 32016u), c->r[3]);
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 32016u);
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 32000u);
  c->r[2] = c->r[3] << 25;
  c->r[2] = (c->r[2] >> 26) & 0x3fu;
  c->r[3] = c->r[2] << 2;
  c->r[2] = 0u + 4294967043u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 32000u), c->r[3]);
  c->r[31] = 0x08f00328; c->r[4] = 0u + 25107u; psp_call(c, 0x08f049c8);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00380;
  }
L_08f00330:;
  c->r[31] = 0x08f00338;  psp_call(c, 0x08f03a38);
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08f00344; c->r[4] = 0u + 1u; psp_call(c, 0x08f04118);
  c->r[3] = LW(c->r[16] + 4u);
  c->r[4] = c->r[2] & 0xffffu;
  c->r[3] = c->r[3] & c->r[4];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00380;
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 32016u);
  c->r[3] = 0u & 0x1u;
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 32016u), c->r[3]);
  c->r[31] = 0x08f00380; c->r[4] = 0u + 25108u; psp_call(c, 0x08f049c8);
L_08f00380:;
  { uint32_t a = c->r[19], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f003f8;
  }
  c->r[8] = 0u + 4u;
  c->r[3] = 0x8f00000u;
  c->r[4] = 0x8f00000u;
  c->r[5] = 0x8f00000u;
  c->r[6] = 0x8f00000u;
  c->r[9] = 0u + 5u;
  c->r[7] = LBU(c->r[19] + 0u);
L_08f003a4:;
  c->r[7] = c->r[7] & 0xfu;
  { uint32_t a = c->r[7], b = c->r[9]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[7] = LBU(c->r[4] + 32016u); goto L_08f003d8; }
  }
  { uint32_t a = c->r[7], b = c->r[8]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[7] = LBU(c->r[6] + 32016u); goto L_08f003c0; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[19] = LW(c->r[19] + 176u); if (t_) goto L_08f003f0;
  }
L_08f003c0:;
  c->r[7] = c->r[7] & 0x1u;
  { uint32_t a = c->r[7], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[18] = c->r[19] + 0u; if (t_) goto L_08f003ec;
  }
  c->f[0].u = LW(c->r[5] + 32008u);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[19] + 168u), c->f[0].u); if (t_) goto L_08f003ec;
  }
L_08f003d8:;
  c->r[7] = c->r[7] & 0x1u;
  { uint32_t a = c->r[7], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[18] = c->r[19] + 0u; if (t_) goto L_08f003ec;
  }
  c->f[0].u = LW(c->r[3] + 32012u);
  SW((c->r[19] + 168u), c->f[0].u);
L_08f003ec:;
  c->r[19] = LW(c->r[19] + 176u);
L_08f003f0:;
  { uint32_t a = c->r[19], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[7] = LBU(c->r[19] + 0u); goto L_08f003a4; }
  }
L_08f003f8:;
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0x3d750000u; goto L_08f00584; }
  }
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 32016u);
  c->r[2] = c->r[3] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0u + 3u; goto L_08f00570; }
  }
  c->r[2] = c->r[3] << 25;
  c->r[3] = c->r[2] >> 26;
  c->r[2] = 0u + 6u;
  div_(c, (int32_t)c->r[3], (int32_t)c->r[2]);
  c->r[2] = c->hi;
  c->r[1] = (int32_t)c->r[2] < 3;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 4u; goto L_08f00444; }
  }
  c->r[31] = 0x08f0043c; c->r[4] = 0u + 3u; libcardalbum_f_08f01898(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f0044c;
  }
L_08f00444:;
  c->r[31] = 0x08f0044c;  libcardalbum_f_08f01898(c);
L_08f0044c:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = LHU(c->r[2] + 2u); goto L_08f004b8; }
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 32016u);
  c->r[3] = 0u & 0x1u;
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 32016u), c->r[3]);
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 32016u);
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 32000u);
  c->r[2] = c->r[3] << 25;
  c->r[2] = (c->r[2] >> 26) & 0x3fu;
  c->r[3] = c->r[2] << 2;
  c->r[2] = 0u + 4294967043u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08f004a8; SB((c->r[2] + 32000u), c->r[3]); libcardalbum_f_08f00f70(c);
  c->r[4] = 0u + 3u;
  c->r[3] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 27040u), c->r[4]); if (t_) goto L_08f0057c;
  }
L_08f004b8:;
  c->r[2] = 0x8f00000u;
  c->r[4] = LHU(c->r[2] + 32018u);
  c->r[2] = c->r[3] & 0x7fffu;
  c->r[1] = (int32_t)c->r[2] < (int32_t)c->r[4];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[1] = (int32_t)c->r[4] < (int32_t)c->r[2]; goto L_08f004ec; }
  }
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08f004dc; c->f[12].u = LW(c->r[2] + 32020u); libcardalbum_f_08f00040(c);
  c->r[31] = 0x08f004e4; c->r[4] = 0u + 25115u; psp_call(c, 0x08f049c8);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f0057c;
  }
L_08f004ec:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08f00510; }
  }
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08f00500; c->f[12].u = LW(c->r[2] + 32020u); libcardalbum_f_08effef8(c);
  c->r[31] = 0x08f00508; c->r[4] = 0u + 25115u; psp_call(c, 0x08f049c8);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f0057c;
  }
L_08f00510:;
  c->r[4] = LBU(c->r[2] + 32016u);
  c->r[3] = 0u & 0x1u;
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 32016u), c->r[3]);
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 32016u);
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 32000u);
  c->r[2] = c->r[3] << 25;
  c->r[2] = (c->r[2] >> 26) & 0x3fu;
  c->r[3] = c->r[2] << 2;
  c->r[2] = 0u + 4294967043u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08f00560; SB((c->r[2] + 32000u), c->r[3]); libcardalbum_f_08f00f70(c);
  c->r[4] = 0u + 3u;
  c->r[3] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 27040u), c->r[4]); if (t_) goto L_08f0057c;
  }
L_08f00570:;
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08f0057c; SH((c->r[2] + 27040u), c->r[3]); libcardalbum_f_08f00f70(c);
L_08f0057c:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 28u); if (t_) goto L_08f006b8;
  }
L_08f00584:;
  c->r[4] = c->r[4] | 0xc28fu;
  c->f[0].u = c->r[4];
  c->f[2].u = LW(c->r[18] + 168u);
  c->r[5] = 0x41c80000u;
  c->r[4] = 0x3d230000u;
  c->f[0].f = c->f[0].f * c->f[2].f;
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[4] | 0xd70au;
  c->r[3] = LW(c->r[3] + 27048u);
  c->f[1].u = c->r[5];
  c->f[3].f = c->f[0].f / c->f[1].f;
  c->f[0].u = c->r[4];
  c->f[0].f = c->f[0].f * c->f[2].f;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[1].f = c->f[0].f / c->f[1].f; if (t_) goto L_08f006b4;
  }
  c->r[5] = 0u + 4u;
  c->r[6] = 0u + 5u;
L_08f005c8:;
  { uint32_t a = c->r[3], b = c->r[18]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = LW(c->r[3] + 176u); goto L_08f006ac; }
  }
  c->r[4] = LBU(c->r[18] + 0u);
  c->r[4] = c->r[4] & 0xfu;
  { uint32_t a = c->r[4], b = c->r[6]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = LBU(c->r[3] + 0u); goto L_08f00650; }
  }
  { uint32_t a = c->r[4], b = c->r[5]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = LBU(c->r[3] + 0u); goto L_08f005f0; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f006a8;
  }
L_08f005f0:;
  c->r[4] = c->r[4] << 24;
  c->r[4] = c->r[4] >> 28;
  c->r[1] = (int32_t)c->r[4] < 4;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->f[0].u = LW(c->r[3] + 44u); goto L_08f00614; }
  }
  c->f[0].u = LW(c->r[3] + 44u);
  c->f[0].f = c->f[0].f - c->f[1].f;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[3] + 44u), c->f[0].u); if (t_) goto L_08f0061c;
  }
L_08f00614:;
  c->f[0].f = c->f[0].f + c->f[1].f;
  SW((c->r[3] + 44u), c->f[0].u);
L_08f0061c:;
  c->r[4] = LBU(c->r[3] + 0u);
  c->r[4] = c->r[4] << 24;
  c->r[4] = c->r[4] >> 28;
  c->r[1] = (int32_t)c->r[4] < 2;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f006a8;
  }
  c->r[1] = (int32_t)c->r[4] < 7;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f006a8;
  }
  c->f[0].u = LW(c->r[3] + 40u);
  c->f[0].f = c->f[0].f - c->f[3].f;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[3] + 40u), c->f[0].u); if (t_) goto L_08f006a8;
  }
L_08f00650:;
  c->r[4] = c->r[4] << 24;
  c->r[4] = c->r[4] >> 28;
  c->r[1] = (int32_t)c->r[4] < 4;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->f[0].u = LW(c->r[3] + 44u); goto L_08f00674; }
  }
  c->f[0].u = LW(c->r[3] + 44u);
  c->f[0].f = c->f[0].f + c->f[1].f;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[3] + 44u), c->f[0].u); if (t_) goto L_08f0067c;
  }
L_08f00674:;
  c->f[0].f = c->f[0].f - c->f[1].f;
  SW((c->r[3] + 44u), c->f[0].u);
L_08f0067c:;
  c->r[4] = LBU(c->r[3] + 0u);
  c->r[4] = c->r[4] << 24;
  c->r[4] = c->r[4] >> 28;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08f006a8;
  }
  c->r[1] = (int32_t)c->r[4] < 6;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f006a8;
  }
  c->f[0].u = LW(c->r[3] + 40u);
  c->f[0].f = c->f[0].f + c->f[3].f;
  SW((c->r[3] + 40u), c->f[0].u);
L_08f006a8:;
  c->r[3] = LW(c->r[3] + 176u);
L_08f006ac:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f005c8;
  }
L_08f006b4:;
  c->r[31] = LW(c->r[29] + 28u);
L_08f006b8:;
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 32u; return;
}

void libcardalbum_f_08f006d0(CPU *c) {
  TRC(0x08f006d0);
  HOOK(0x08f006d0);
  c->r[5] = c->r[4] & 0xffffu;
  c->r[7] = 0u + 0u;
  c->r[6] = 0u + 2u;
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 26832u;
  c->r[2] = c->r[7] + c->r[6];
L_08f006e8:;
  { uint32_t a = c->r[2], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[4] = (uint32_t)((int32_t)c->r[2] >> 1); if (t_) goto L_08f006f8;
  }
  c->r[2] = c->r[2] + 1u;
  c->r[4] = (uint32_t)((int32_t)c->r[2] >> 1);
L_08f006f8:;
  c->r[2] = c->r[4] << 1;
  c->r[2] = c->r[3] + c->r[2];
  c->r[2] = LHU(c->r[2] + 0u);
  { uint32_t a = c->r[5], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[1] = (int32_t)c->r[2] < (int32_t)c->r[5]; goto L_08f00714; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 1u; if (t_) goto L_08f00730;
  }
L_08f00714:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[6] = c->r[4] + 4294967295u; goto L_08f00720; }
  }
  c->r[7] = c->r[4] + 1u;
L_08f00720:;
  c->r[1] = (int32_t)c->r[6] < (int32_t)c->r[7];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[7] + c->r[6]; goto L_08f006e8; }
  }
  c->r[2] = 0u + 0u;
L_08f00730:;
   return;
}

void libcardalbum_f_08f00738(CPU *c) {
  TRC(0x08f00738);
  HOOK(0x08f00738);
  c->r[29] = c->r[29] + 4294961296u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[22]);
  SW((c->r[29] + 20u), c->r[21]);
  SW((c->r[29] + 16u), c->r[20]);
  SW((c->r[29] + 12u), c->r[19]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  c->r[4] = c->r[29] + 1040u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 4960u;
  c->r[31] = 0x08f0076c; SW((c->r[29] + 0u), c->r[16]); psp_call(c, 0x08f02610);
  c->r[16] = 0u + 4007u;
L_08f00770:;
  c->r[31] = 0x08f00778; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08f04458);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[16] = c->r[16] + 1u; goto L_08f00790; }
  }
  c->r[2] = c->r[2] << 1;
  c->r[2] = c->r[2] + c->r[29];
  SH((c->r[2] + 1038u), c->r[16]);
  c->r[16] = c->r[16] + 1u;
L_08f00790:;
  c->r[2] = (int32_t)c->r[16] < 6958;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f00770;
  }
  c->r[4] = 0x8f00000u;
  c->r[4] = c->r[4] + 27056u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 4902u;
  c->r[16] = 0u + 0u;
  c->r[21] = 0u + 0u;
  c->r[31] = 0x08f007bc; c->r[22] = 0u + 0u; psp_call(c, 0x08f02610);
  c->r[17] = 0u + 0u;
  c->r[19] = c->r[29] + 1040u;
  c->r[18] = c->r[29] + 40u;
L_08f007c8:;
  c->r[20] = LHU(c->r[19] + 0u);
  { uint32_t a = c->r[20], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[17] = c->r[17] + 1u; goto L_08f0086c; }
  }
  c->r[31] = 0x08f007dc; c->r[4] = c->r[20] + 0u; psp_call(c, 0x08f04450);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00868;
  }
  c->r[31] = 0x08f007ec; c->r[4] = c->r[20] + 0u; libcardalbum_f_08f006d0(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[20] + 0u; goto L_08f00814; }
  }
  c->r[31] = 0x08f007fc; c->r[4] = c->r[20] + 0u; psp_call(c, 0x08f03e58);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00868;
  }
  SH((c->r[18] + 0u), c->r[20]);
  c->r[18] = c->r[18] + 2u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[21] = c->r[21] + 1u; if (t_) goto L_08f00868;
  }
L_08f00814:;
  c->r[31] = 0x08f0081c;  psp_call(c, 0x08f044f8);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f00868;
  }
  c->r[31] = 0x08f0082c; c->r[4] = c->r[20] + 0u; psp_call(c, 0x08f03e58);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = 0x8f00000u; goto L_08f00850; }
  }
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[16] << 1;
  c->r[3] = c->r[3] + 27040u;
  c->r[3] = c->r[3] + c->r[4];
  SH((c->r[3] + 16u), 0u);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = c->r[16] + 1u; if (t_) goto L_08f00868;
  }
L_08f00850:;
  c->r[4] = c->r[16] << 1;
  c->r[3] = c->r[3] + 27040u;
  c->r[3] = c->r[3] + c->r[4];
  SH((c->r[3] + 16u), c->r[20]);
  c->r[16] = c->r[16] + 1u;
  c->r[22] = c->r[22] + 1u;
L_08f00868:;
  c->r[17] = c->r[17] + 1u;
L_08f0086c:;
  c->r[3] = (int32_t)c->r[17] < 2480;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[19] = c->r[19] + 2u; if (t_) goto L_08f007c8;
  }
  c->r[3] = 0x8f00000u;
  SH((c->r[3] + 27052u), c->r[16]);
  c->r[3] = c->r[22] << 5;
  c->r[3] = c->r[3] - c->r[22];
  c->r[3] = c->r[3] << 2;
  c->r[3] = c->r[3] + c->r[22];
  c->r[3] = c->r[3] << 3;
  div_(c, (int32_t)c->r[3], (int32_t)c->r[16]);
  c->r[4] = c->lo;
  c->r[3] = 0x8f00000u;
  { uint32_t a = c->r[21], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    SH((c->r[3] + 31994u), c->r[4]); if (t_) goto L_08f008f4;
  }
  c->r[2] = 0x38e30000u;
  c->r[3] = c->r[16] + 17u;
  c->r[2] = c->r[2] | 0x8e39u;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[3]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[4] = c->r[3] >> 31;
  c->r[6] = c->r[21] << 1;
  c->r[5] = c->r[29] + 40u;
  c->r[3] = c->hi;
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 2);
  c->r[4] = c->r[3] + c->r[4];
  c->r[3] = c->r[4] << 3;
  c->r[3] = c->r[3] + c->r[4];
  c->r[2] = 0x8f00000u;
  c->r[16] = c->r[3] << 1;
  c->r[2] = c->r[2] + 27040u;
  c->r[3] = c->r[3] << 2;
  c->r[2] = c->r[2] + c->r[3];
  c->r[31] = 0x08f008f4; c->r[4] = c->r[2] + 16u; psp_call(c, 0x08f02620);
L_08f008f4:;
  c->r[4] = c->r[16] + c->r[21];
  c->r[3] = 0x8f00000u;
  SH((c->r[3] + 27054u), c->r[4]);
  c->r[31] = LW(c->r[29] + 28u);
  c->r[22] = LW(c->r[29] + 24u);
  c->r[21] = LW(c->r[29] + 20u);
  c->r[20] = LW(c->r[29] + 16u);
  c->r[19] = LW(c->r[29] + 12u);
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 6000u; return;
}

void libcardalbum_f_08f00928(CPU *c) {
  TRC(0x08f00928);
  HOOK(0x08f00928);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  { uint32_t a = c->r[4], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    SW((c->r[29] + 4u), c->r[16]); if (t_) goto L_08f00944;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08f00b80;
  }
L_08f00944:;
  c->r[2] = 0x8f00000u;
  c->r[2] = LHU(c->r[2] + 27054u);
  c->r[2] = (int32_t)c->r[4] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0x38e30000u; goto L_08f00960; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08f00b80;
  }
L_08f00960:;
  c->r[2] = c->r[2] | 0x8e39u;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[4]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[5] = 0u + 18u;
  c->r[3] = c->r[4] >> 31;
  c->r[2] = c->hi;
  div_(c, (int32_t)c->r[4], (int32_t)c->r[5]);
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 2);
  c->r[6] = c->hi;
  c->r[1] = (int32_t)c->r[6] < 9;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = c->r[2] + c->r[3]; if (t_) goto L_08f00a08;
  }
  c->r[2] = 0u + 3u;
  div_(c, (int32_t)c->r[6], (int32_t)c->r[2]);
  c->r[3] = c->r[6] >> 31;
  c->r[4] = 0u + 4u;
  c->r[2] = 0x55550000u;
  c->r[2] = c->r[2] | 0x5556u;
  c->r[5] = c->hi;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[6]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[2] = c->hi;
  c->r[3] = c->r[2] + c->r[3];
  c->r[2] = c->r[3] << 1;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = c->r[2] << 1;
  c->r[2] = c->r[5] + c->r[2];
  c->r[31] = 0x08f009cc; c->r[17] = c->r[2] + 3u; libcardalbum_f_08f01898(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08f009e0; }
  }
  c->r[2] = LHU(c->r[2] + 2u);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[6] = c->r[2] & 0x7fffu; if (t_) goto L_08f00a48;
  }
L_08f009e0:;
  c->r[3] = LHU(c->r[2] + 27054u);
  c->r[2] = 0x38e30000u;
  c->r[2] = c->r[2] | 0x8e39u;
  c->r[3] = c->r[3] + 17u;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[3]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[2] = c->hi;
  c->r[3] = c->r[3] >> 31;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 2);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[6] = c->r[2] + c->r[3]; if (t_) goto L_08f00a48;
  }
L_08f00a08:;
  c->r[2] = 0x55550000u;
  c->r[5] = c->r[6] + 4294967287u;
  c->r[2] = c->r[2] | 0x5556u;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[5]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = c->r[5] >> 31;
  c->r[4] = 0u + 3u;
  c->r[2] = c->hi;
  c->r[3] = c->r[2] + c->r[3];
  c->r[2] = c->r[3] << 1;
  c->r[2] = c->r[2] + c->r[3];
  c->r[31] = 0x08f00a38; c->r[17] = c->r[5] + c->r[2]; libcardalbum_f_08f01898(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[6] = 0u + 4294967295u; goto L_08f00a48; }
  }
  c->r[2] = LHU(c->r[2] + 2u);
  c->r[6] = c->r[2] & 0x7fffu;
L_08f00a48:;
  { uint32_t a = c->r[16], b = c->r[6]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = c->r[17] & 0x3fu; goto L_08f00a80; }
  }
  c->r[2] = c->r[17] & 0x3fu;
  c->r[4] = c->r[2] << 2;
  c->r[2] = 0x8f00000u;
  c->r[5] = LBU(c->r[2] + 32000u);
  c->r[3] = 0u + 4294967043u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] | c->r[4];
  c->r[31] = 0x08f00a78; SB((c->r[2] + 32000u), c->r[3]); libcardalbum_f_08f00f70(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 1u; if (t_) goto L_08f00b80;
  }
L_08f00a80:;
  c->r[4] = c->r[2] << 1;
  c->r[2] = 0x8f00000u;
  c->r[5] = LBU(c->r[2] + 32016u);
  c->r[3] = 0u + 1u;
  c->r[1] = (int32_t)c->r[16] < (int32_t)c->r[6];
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[5] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 32016u), c->r[3]);
  c->r[2] = 0x8f00000u;
  c->r[5] = LBU(c->r[2] + 32016u);
  c->r[3] = 0u + 4294967169u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] | c->r[4];
  SB((c->r[2] + 32016u), c->r[3]);
  c->r[2] = 0x8f00000u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 32018u), c->r[16]); if (t_) goto L_08f00b24;
  }
  c->r[2] = c->r[6] - c->r[16];
  c->r[1] = (int32_t)c->r[2] < 51;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[1] = (int32_t)c->r[2] < 21; goto L_08f00af0; }
  }
  c->r[3] = 0x41480000u;
  c->r[2] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[2] + 32020u), c->r[3]); if (t_) goto L_08f00b10;
  }
L_08f00af0:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = 0x40480000u; goto L_08f00b08; }
  }
  c->r[3] = 0x40c80000u;
  c->r[2] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[2] + 32020u), c->r[3]); if (t_) goto L_08f00b10;
  }
L_08f00b08:;
  c->r[2] = 0x8f00000u;
  SW((c->r[2] + 32020u), c->r[3]);
L_08f00b10:;
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08f00b1c; c->f[12].u = LW(c->r[2] + 32020u); libcardalbum_f_08effef8(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 1u; if (t_) goto L_08f00b80;
  }
L_08f00b24:;
  c->r[1] = (int32_t)c->r[6] < (int32_t)c->r[16];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00b7c;
  }
  c->r[2] = c->r[16] - c->r[6];
  c->r[1] = (int32_t)c->r[2] < 51;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[1] = (int32_t)c->r[2] < 21; goto L_08f00b50; }
  }
  c->r[3] = 0x41480000u;
  c->r[2] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[2] + 32020u), c->r[3]); if (t_) goto L_08f00b70;
  }
L_08f00b50:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = 0x40480000u; goto L_08f00b68; }
  }
  c->r[3] = 0x40c80000u;
  c->r[2] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[2] + 32020u), c->r[3]); if (t_) goto L_08f00b70;
  }
L_08f00b68:;
  c->r[2] = 0x8f00000u;
  SW((c->r[2] + 32020u), c->r[3]);
L_08f00b70:;
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08f00b7c; c->f[12].u = LW(c->r[2] + 32020u); libcardalbum_f_08f00040(c);
L_08f00b7c:;
  c->r[2] = 0u + 1u;
L_08f00b80:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcardalbum_f_08f00b94(CPU *c) {
  TRC(0x08f00b94);
  HOOK(0x08f00b94);
  c->r[29] = c->r[29] + 4294967200u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  SW((c->r[29] + 16u), c->r[17]);
  SW((c->r[29] + 12u), c->r[16]);
  c->r[3] = 0x8f00000u;
  c->r[5] = LHU(c->r[3] + 27042u);
  c->r[3] = 0u + 3u;
  { uint32_t a = c->r[5], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00d78;
  }
  c->r[3] = 0u + 2u;
  { uint32_t a = c->r[5], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00d24;
  }
  c->r[4] = 0u + 1u;
  { uint32_t a = c->r[5], b = c->r[4]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00c04;
  }
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[5] = 0xff000000u; goto L_08f00be8; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 28u); if (t_) goto L_08f00da0;
  }
L_08f00be8:;
  c->r[31] = 0x08f00bf0; c->r[6] = 0u + 16u; psp_call(c, 0x08f048f0);
  c->r[2] = 0x8f00000u;
  c->r[3] = LHU(c->r[2] + 27042u);
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] + 1u;
  SH((c->r[2] + 27042u), c->r[3]);
L_08f00c04:;
  c->r[31] = 0x08f00c0c;  psp_call(c, 0x08f048f8);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00d9c;
  }
  c->r[31] = 0x08f00c1c;  libcardalbum_f_08effd64(c);
  c->r[17] = c->r[2] & 0xffffu;
  c->r[31] = 0x08f00c28; c->r[4] = 0u + 4102u; libcardalbum_f_08efd1f0(c);
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08f00c34; c->r[4] = 0u + 4105u; libcardalbum_f_08efd1f0(c);
  c->r[4] = c->r[17] + 0u;
  c->r[5] = c->r[16] + 0u;
  c->r[31] = 0x08f00c44; c->r[6] = c->r[2] + 0u; psp_call(c, 0x08f04910);
  c->r[31] = 0x08f00c4c;  psp_call(c, 0x08f04928);
  c->r[31] = 0x08f00c54;  psp_call(c, 0x08f04110);
  c->r[3] = 0u + 6u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u + 4106u; goto L_08f00cbc; }
  }
  c->r[19] = 0u + 2u;
  c->r[18] = 0u + 4151u;
  c->r[17] = c->r[29] + 48u;
  c->r[16] = 0u + 4152u;
L_08f00c70:;
  c->r[31] = 0x08f00c78; c->r[4] = c->r[18] & 0xffffu; libcardalbum_f_08efd1f0(c);
  SW((c->r[17] + 0u), c->r[2]);
  c->r[31] = 0x08f00c84; c->r[4] = c->r[16] & 0xffffu; libcardalbum_f_08efd1f0(c);
  c->r[19] = c->r[19] + 1u;
  SW((c->r[17] + 28u), c->r[2]);
  c->r[1] = (int32_t)c->r[19] < 7;
  c->r[18] = c->r[18] + 2u;
  c->r[17] = c->r[17] + 4u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + 2u; if (t_) goto L_08f00c70;
  }
  c->r[31] = 0x08f00ca8; c->r[4] = 0u + 4106u; libcardalbum_f_08efd1f0(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08f00cb4; c->r[5] = c->r[29] + 40u; psp_call(c, 0x08f04950);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00cec;
  }
L_08f00cbc:;
  c->r[31] = 0x08f00cc4;  libcardalbum_f_08efd1f0(c);
  c->r[17] = c->r[2] + 0u;
  c->r[31] = 0x08f00cd0; c->r[4] = 0u + 4145u; libcardalbum_f_08efd1f0(c);
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08f00cdc; c->r[4] = 0u + 4146u; libcardalbum_f_08efd1f0(c);
  c->r[4] = c->r[17] + 0u;
  c->r[5] = c->r[16] + 0u;
  c->r[31] = 0x08f00cec; c->r[6] = c->r[2] + 0u; psp_call(c, 0x08f04930);
L_08f00cec:;
  c->r[3] = 0x8f00000u;
  c->r[5] = LBU(c->r[3] + 32024u);
  c->r[4] = 0u + 1u;
  c->r[3] = 0u + 4294967294u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8f00000u;
  SB((c->r[3] + 32024u), c->r[4]);
  c->r[3] = 0x8f00000u;
  c->r[4] = LHU(c->r[3] + 27042u);
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[4] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 27042u), c->r[4]); if (t_) goto L_08f00d9c;
  }
L_08f00d24:;
  c->r[31] = 0x08f00d2c;  psp_call(c, 0x08f04918);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00d9c;
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 32024u);
  c->r[3] = 0u & 0x1u;
  c->r[5] = 0xff000000u;
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 32024u), c->r[3]);
  c->r[4] = 0u + 1u;
  c->r[31] = 0x08f00d64; c->r[6] = 0u + 16u; psp_call(c, 0x08f048e8);
  c->r[2] = 0x8f00000u;
  c->r[3] = LHU(c->r[2] + 27042u);
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] + 1u;
  SH((c->r[2] + 27042u), c->r[3]);
L_08f00d78:;
  c->r[31] = 0x08f00d80;  psp_call(c, 0x08f048f8);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00d9c;
  }
  c->r[3] = 0x8f00000u;
  SH((c->r[3] + 27042u), 0u);
  c->r[4] = 0u + 3u;
  c->r[3] = 0x8f00000u;
  SH((c->r[3] + 27040u), c->r[4]);
L_08f00d9c:;
  c->r[31] = LW(c->r[29] + 28u);
L_08f00da0:;
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 96u; return;
}

void libcardalbum_f_08f00db8(CPU *c) {
  TRC(0x08f00db8);
  HOOK(0x08f00db8);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[31] = 0x08f00dc8; SW((c->r[29] + 8u), c->r[16]); psp_call(c, 0x08f03a38);
  c->r[3] = 0x8f00000u;
  c->r[4] = LW(c->r[3] + 32004u);
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08f00f64; }
  }
  c->r[3] = LW(c->r[2] + 0u);
  c->r[3] = c->r[4] & c->r[3];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0x8f00000u; goto L_08f00f48; }
  }
  c->r[3] = LW(c->r[2] + 12u);
  c->r[3] = c->r[4] & c->r[3];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00f60;
  }
  c->r[2] = 0u + 128u;
  { uint32_t a = c->r[4], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00e10;
  }
  c->r[2] = 0u + 256u;
  { uint32_t a = c->r[4], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f00e48;
  }
L_08f00e10:;
  c->r[2] = 0x8f00000u;
  c->f[1].u = LW(c->r[2] + 32012u);
  c->r[3] = 0x40a00000u;
  c->r[2] = 0x3f000000u;
  c->f[0].u = c->r[2];
  c->f[1].f = c->f[1].f + c->f[0].f;
  c->r[2] = 0x8f00000u;
  c->f[0].u = c->r[3];
  { float a = c->f[1].f, b = c->f[0].f; c->cc = a<=b||isunordered(a,b); }
  { uint32_t a = c->r[8], b = c->r[1]; (void)a; (void)b; int t_ = c->cc;
    SW((c->r[2] + 32012u), c->f[1].u); if (t_) goto L_08f00e48;
  }
  c->r[2] = 0x8f00000u;
  SW((c->r[2] + 32012u), c->f[0].u);
L_08f00e48:;
  c->r[2] = 0x8f00000u;
  c->r[3] = LW(c->r[2] + 32004u);
  c->r[2] = 0u + 32u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00e68;
  }
  c->r[2] = 0u + 512u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f00ea0;
  }
L_08f00e68:;
  c->r[2] = 0x8f00000u;
  c->f[1].u = LW(c->r[2] + 32008u);
  c->r[3] = 0x40a00000u;
  c->r[2] = 0x3f000000u;
  c->f[0].u = c->r[2];
  c->f[1].f = c->f[1].f + c->f[0].f;
  c->r[2] = 0x8f00000u;
  c->f[0].u = c->r[3];
  { float a = c->f[1].f, b = c->f[0].f; c->cc = a<=b||isunordered(a,b); }
  { uint32_t a = c->r[8], b = c->r[1]; (void)a; (void)b; int t_ = c->cc;
    SW((c->r[2] + 32008u), c->f[1].u); if (t_) goto L_08f00ea0;
  }
  c->r[2] = 0x8f00000u;
  SW((c->r[2] + 32008u), c->f[0].u);
L_08f00ea0:;
  c->r[2] = 0x8f00000u;
  c->r[16] = LW(c->r[2] + 32004u);
  c->r[31] = 0x08f00eb0; c->r[4] = 0u + 0u; psp_call(c, 0x08f04118);
  c->r[3] = c->r[2] & 0xffffu;
  { uint32_t a = c->r[16], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f00f60;
  }
  c->r[3] = 0x8f00000u;
  c->r[3] = LBU(c->r[3] + 32001u);
  c->r[3] = c->r[3] << 26;
  c->r[3] = c->r[3] >> 30;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = 0x8f00000u; goto L_08f00f10; }
  }
  c->r[3] = 0x8f00000u;
  c->f[1].u = LW(c->r[3] + 32012u);
  c->r[4] = 0x40a00000u;
  c->r[3] = 0x3f000000u;
  c->f[0].u = c->r[3];
  c->f[1].f = c->f[1].f + c->f[0].f;
  c->r[3] = 0x8f00000u;
  c->f[0].u = c->r[4];
  { float a = c->f[1].f, b = c->f[0].f; c->cc = a<=b||isunordered(a,b); }
  { uint32_t a = c->r[8], b = c->r[1]; (void)a; (void)b; int t_ = c->cc;
    SW((c->r[3] + 32012u), c->f[1].u); if (t_) goto L_08f00f60;
  }
  c->r[3] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[3] + 32012u), c->f[0].u); if (t_) goto L_08f00f60;
  }
L_08f00f10:;
  c->f[1].u = LW(c->r[3] + 32008u);
  c->r[4] = 0x40a00000u;
  c->r[3] = 0x3f000000u;
  c->f[0].u = c->r[3];
  c->f[1].f = c->f[1].f + c->f[0].f;
  c->r[3] = 0x8f00000u;
  c->f[0].u = c->r[4];
  { float a = c->f[1].f, b = c->f[0].f; c->cc = a<=b||isunordered(a,b); }
  { uint32_t a = c->r[8], b = c->r[1]; (void)a; (void)b; int t_ = c->cc;
    SW((c->r[3] + 32008u), c->f[1].u); if (t_) goto L_08f00f60;
  }
  c->r[3] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[3] + 32008u), c->f[0].u); if (t_) goto L_08f00f60;
  }
L_08f00f48:;
  SW((c->r[3] + 32004u), 0u);
  c->r[4] = 0x3f800000u;
  c->r[3] = 0x8f00000u;
  SW((c->r[3] + 32008u), c->r[4]);
  c->r[3] = 0x8f00000u;
  SW((c->r[3] + 32012u), c->r[4]);
L_08f00f60:;
  c->r[31] = LW(c->r[29] + 12u);
L_08f00f64:;
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcardalbum_f_08f00f70(CPU *c) {
  TRC(0x08f00f70);
  HOOK(0x08f00f70);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[31] = 0x08f00f80;  libcardalbum_f_08effd30(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08f010c0; }
  }
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 32000u);
  c->r[3] = c->r[3] << 24;
  c->r[2] = 0u + 6u;
  c->r[3] = c->r[3] >> 26;
  div_(c, (int32_t)c->r[3], (int32_t)c->r[2]);
  c->r[2] = c->hi;
  c->r[1] = (int32_t)c->r[2] < 3;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 3u; goto L_08f01038; }
  }
  c->r[31] = 0x08f00fb8; c->r[4] = 0u + 4u; libcardalbum_f_08f01898(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f010bc;
  }
  c->r[3] = 0x8f00000u;
  c->r[4] = LBU(c->r[3] + 32000u);
  c->r[8] = 0u + 3u;
  c->r[5] = 0u + 1u;
  c->r[3] = 0u + 4294967043u;
  c->r[6] = c->r[4] & c->r[3];
  c->r[3] = c->r[4] << 24;
  c->r[9] = c->r[3] >> 26;
  div_(c, (int32_t)c->r[9], (int32_t)c->r[8]);
  c->r[4] = 0x8f00000u;
  c->r[3] = 0x8f00000u;
  c->r[7] = c->hi;
  c->r[7] = c->r[8] - c->r[7];
  c->r[7] = c->r[7] & 0xffu;
  c->r[7] = c->r[9] + c->r[7];
  c->r[7] = c->r[7] & 0x3fu;
  c->r[7] = c->r[7] << 2;
  c->r[6] = c->r[6] | c->r[7];
  SB((c->r[4] + 32000u), c->r[6]);
  c->r[6] = LBU(c->r[3] + 32000u);
  c->r[3] = c->r[6] & 0x3u;
  { uint32_t a = c->r[3], b = c->r[5]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f010bc;
  }
  c->r[3] = 0u + 4294967292u;
  c->r[4] = 0u & 0x3u;
  c->r[3] = c->r[6] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[3] + 32000u), c->r[4]); if (t_) goto L_08f010bc;
  }
L_08f01038:;
  c->r[31] = 0x08f01040;  libcardalbum_f_08f01898(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f010bc;
  }
  c->r[3] = 0x8f00000u;
  c->r[5] = LBU(c->r[3] + 32000u);
  c->r[4] = 0u + 3u;
  c->r[3] = 0u + 4294967043u;
  c->r[6] = c->r[5] & c->r[3];
  c->r[3] = c->r[5] << 24;
  c->r[8] = c->r[3] >> 26;
  div_(c, (int32_t)c->r[8], (int32_t)c->r[4]);
  c->r[3] = 0x8f00000u;
  c->r[5] = 0u + 1u;
  c->r[7] = c->hi;
  c->r[7] = c->r[7] + 1u;
  c->r[7] = c->r[7] & 0xffu;
  c->r[7] = c->r[8] - c->r[7];
  c->r[7] = c->r[7] & 0x3fu;
  c->r[7] = c->r[7] << 2;
  c->r[4] = 0x8f00000u;
  c->r[6] = c->r[6] | c->r[7];
  SB((c->r[4] + 32000u), c->r[6]);
  c->r[6] = LBU(c->r[3] + 32000u);
  c->r[3] = c->r[6] & 0x3u;
  { uint32_t a = c->r[3], b = c->r[5]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f010bc;
  }
  c->r[3] = 0u + 4294967292u;
  c->r[4] = 0u & 0x3u;
  c->r[3] = c->r[6] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8f00000u;
  SB((c->r[3] + 32000u), c->r[4]);
L_08f010bc:;
  c->r[31] = LW(c->r[29] + 12u);
L_08f010c0:;
  c->r[29] = c->r[29] + 16u; return;
}

void libcardalbum_f_08f010c8(CPU *c) {
  TRC(0x08f010c8);
  HOOK(0x08f010c8);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  SW((c->r[29] + 16u), c->r[17]);
  c->r[19] = c->r[4] + 0u;
  c->r[31] = 0x08f010e8; SW((c->r[29] + 12u), c->r[16]); libcardalbum_f_08effdf8(c);
  c->r[17] = c->r[2] & 0xffffu;
  c->r[2] = 0x8f00000u;
  c->r[16] = LHU(c->r[2] + 27054u);
  { uint32_t a = c->r[19], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[18] = 0u + 4294967295u; if (t_) goto L_08f01224;
  }
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = (int32_t)a > 0;
    if (t_) { c->r[19] = c->r[17] + 4294967295u; goto L_08f0110c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[18] + 0u; if (t_) goto L_08f012dc;
  }
L_08f0110c:;
  { uint32_t a = c->r[19], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08f01160;
  }
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[19] << 1;
  c->r[2] = c->r[2] + 27040u;
  c->r[3] = c->r[2] + c->r[3];
  c->r[2] = 0x8f00000u;
  c->r[2] = LHU(c->r[2] + 27052u);
L_08f0112c:;
  c->r[1] = (int32_t)c->r[19] < (int32_t)c->r[2];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[19] = c->r[19] + 4294967295u; goto L_08f01158; }
  }
  c->r[4] = LHU(c->r[3] + 16u);
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01154;
  }
  c->r[31] = 0x08f0114c;  psp_call(c, 0x08f04630);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[18] = c->r[2] + 0u; if (t_) goto L_08f01160;
  }
L_08f01154:;
  c->r[19] = c->r[19] + 4294967295u;
L_08f01158:;
  { uint32_t a = c->r[19], b = 0u; (void)a; (void)b; int t_ = (int32_t)a > 0;
    c->r[3] = c->r[3] + 4294967294u; if (t_) goto L_08f0112c;
  }
L_08f01160:;
  { uint32_t a = c->r[19], b = 0u; (void)a; (void)b; int t_ = (int32_t)a > 0;
    if (t_) { c->r[19] = c->r[19] + 4294967295u; goto L_08f01170; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 4294967295u; if (t_) goto L_08f012dc;
  }
L_08f01170:;
  { uint32_t a = c->r[19], b = 0u; (void)a; (void)b; int t_ = (int32_t)a < 0;
     if (t_) goto L_08f01214;
  }
L_08f01178:;
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[19] << 1;
  c->r[2] = c->r[2] + 27040u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = LHU(c->r[2] + 16u);
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = 0u + 0u; if (t_) goto L_08f011a0;
  }
  c->r[17] = 0u + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[19] = 0u + 0u; if (t_) goto L_08f011c0;
  }
L_08f011a0:;
  c->r[4] = c->r[2] & 0xffffu;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f011c0;
  }
  c->r[31] = 0x08f011b4;  psp_call(c, 0x08f04630);
  { uint32_t a = c->r[2], b = c->r[18]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f011c0;
  }
  c->r[17] = 0u + 1u;
L_08f011c0:;
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[19] = c->r[19] + 4294967295u; goto L_08f0120c; }
  }
  c->r[19] = c->r[19] + 1u;
  c->r[1] = (int32_t)c->r[19] < (int32_t)c->r[16];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01214;
  }
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[19] << 1;
  c->r[2] = c->r[2] + 27040u;
  c->r[3] = c->r[2] + c->r[3];
L_08f011e8:;
  c->r[2] = LHU(c->r[3] + 16u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f01214;
  }
  c->r[19] = c->r[19] + 1u;
  c->r[2] = (int32_t)c->r[19] < (int32_t)c->r[16];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[3] = c->r[3] + 2u; if (t_) goto L_08f011e8;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01214;
  }
L_08f0120c:;
  { uint32_t a = c->r[19], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
     if (t_) goto L_08f01178;
  }
L_08f01214:;
  { uint32_t a = c->r[19], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
     if (t_) goto L_08f012c4;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 4294967295u; if (t_) goto L_08f012dc;
  }
L_08f01224:;
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[17] << 1;
  c->r[2] = c->r[2] + 27056u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[4] = LHU(c->r[2] + 0u);
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[19] = c->r[17] + 1u; goto L_08f01250; }
  }
  c->r[31] = 0x08f01248;  psp_call(c, 0x08f04630);
  c->r[18] = c->r[2] + 0u;
  c->r[19] = c->r[17] + 1u;
L_08f01250:;
  c->r[1] = (int32_t)c->r[19] < (int32_t)c->r[16];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = (int32_t)c->r[19] < (int32_t)c->r[16]; goto L_08f012b4; }
  }
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[19] << 1;
  c->r[2] = c->r[2] + 27040u;
  c->r[17] = c->r[2] + c->r[3];
L_08f0126c:;
  c->r[2] = 0x8f00000u;
  c->r[2] = LHU(c->r[2] + 27052u);
  c->r[2] = (int32_t)c->r[19] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = LHU(c->r[17] + 16u); goto L_08f01288; }
  }
  c->r[18] = 0u + 4294967295u;
  c->r[4] = LHU(c->r[17] + 16u);
L_08f01288:;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[19] = c->r[19] + 1u; goto L_08f012a4; }
  }
  c->r[31] = 0x08f01298;  psp_call(c, 0x08f04630);
  { uint32_t a = c->r[2], b = c->r[18]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f012b0;
  }
  c->r[19] = c->r[19] + 1u;
L_08f012a4:;
  c->r[2] = (int32_t)c->r[19] < (int32_t)c->r[16];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 2u; if (t_) goto L_08f0126c;
  }
L_08f012b0:;
  c->r[2] = (int32_t)c->r[19] < (int32_t)c->r[16];
L_08f012b4:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f012c4;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 4294967295u; if (t_) goto L_08f012dc;
  }
L_08f012c4:;
  c->r[31] = 0x08f012cc;  libcardalbum_f_08effdf8(c);
  c->r[2] = c->r[2] & 0xffffu;
  { uint32_t a = c->r[19], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = c->r[19] + 0u; goto L_08f012dc; }
  }
  c->r[2] = 0u + 4294967295u;
L_08f012dc:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 32u; return;
}

void libcardalbum_f_08f012f8(CPU *c) {
  TRC(0x08f012f8);
  HOOK(0x08f012f8);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[16] = c->r[4] + 0u;
  c->r[31] = 0x08f01310; c->r[4] = 0u + 4112u; libcardalbum_f_08efd1f0(c);
  c->r[4] = c->r[2] + 0u;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08f01378; }
  }
  c->r[2] = 0u + 8u;
  { uint32_t a = c->r[16], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 0u; goto L_08f01358; }
  }
  c->r[2] = 0u + 7u;
  { uint32_t a = c->r[16], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 9u; goto L_08f01350; }
  }
  c->r[2] = 0u + 6u;
  { uint32_t a = c->r[16], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[5] = 0u + 0u; goto L_08f01348; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[16] << 2; if (t_) goto L_08f01360;
  }
L_08f01348:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 9u; if (t_) goto L_08f0136c;
  }
L_08f01350:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[5] = c->r[2] + 0u; if (t_) goto L_08f0136c;
  }
L_08f01358:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[5] = 0u + 0u; if (t_) goto L_08f0136c;
  }
L_08f01360:;
  c->r[2] = c->r[2] + c->r[16];
  c->r[5] = c->r[2] + 10u;
  c->r[2] = c->r[5] + 4u;
L_08f0136c:;
  c->r[31] = 0x08f01374; c->r[6] = c->r[2] + 1u; psp_call(c, 0x08f03700);
  c->r[31] = LW(c->r[29] + 12u);
L_08f01378:;
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcardalbum_f_08f01384(CPU *c) {
  TRC(0x08f01384);
  HOOK(0x08f01384);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[4] = 0u + 4112u;
  c->r[31] = 0x08f01398; SW((c->r[29] + 8u), c->r[16]); libcardalbum_f_08efd1f0(c);
  c->r[16] = c->r[2] + 0u;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08f013e4; }
  }
  c->r[4] = c->r[16] + 0u;
  c->r[5] = c->r[29] + 28u;
  c->r[31] = 0x08f013b4; c->r[6] = c->r[29] + 24u; psp_call(c, 0x08f03748);
  c->r[31] = 0x08f013bc; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08f03708);
  c->r[6] = LW(c->r[29] + 24u);
  { uint32_t a = c->r[6], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08f013e0;
  }
  c->r[5] = c->r[6] + 4294967295u;
  c->r[3] = (int32_t)c->r[2] < (int32_t)c->r[5];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f013e0;
  }
  c->r[31] = 0x08f013e0; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08f03700);
L_08f013e0:;
  c->r[31] = LW(c->r[29] + 12u);
L_08f013e4:;
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 32u; return;
}

void libcardalbum_f_08f013f0(CPU *c) {
  TRC(0x08f013f0);
  HOOK(0x08f013f0);
  c->r[29] = c->r[29] + 4294967232u;
  SW((c->r[29] + 60u), c->r[31]);
  SW((c->r[29] + 56u), c->r[23]);
  SW((c->r[29] + 52u), c->r[22]);
  SW((c->r[29] + 48u), c->r[21]);
  SW((c->r[29] + 44u), c->r[20]);
  SW((c->r[29] + 40u), c->r[19]);
  c->r[19] = c->r[4] + 0u;
  c->r[3] = c->r[19] << 1;
  c->r[3] = c->r[3] + c->r[19];
  SW((c->r[29] + 36u), c->r[18]);
  SW((c->r[29] + 32u), c->r[17]);
  SW((c->r[29] + 28u), c->r[16]);
  c->r[22] = c->r[3] << 2;
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 26844u;
  SW((c->r[29] + 20u), c->f[20].u);
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] + c->r[22];
  c->r[2] = LW(c->r[2] + 27048u);
  c->f[20].u = LW(c->r[3] + 0u);
  c->r[21] = c->r[6] + 0u;
  c->r[23] = c->r[5] + 0u;
  c->r[17] = 0u + 0u;
  { uint32_t a = c->r[21], b = 0u; (void)a; (void)b; int t_ = (int32_t)a < 0;
    c->r[16] = 0u + 0u; if (t_) goto L_08f0148c;
  }
  c->r[3] = 0x8f00000u;
  c->r[4] = LHU(c->r[3] + 27054u);
  c->r[3] = 0x38e30000u;
  c->r[3] = c->r[3] | 0x8e39u;
  c->r[4] = c->r[4] + 17u;
  { int64_t p = (int64_t)(int32_t)c->r[3] * (int32_t)c->r[4]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = c->hi;
  c->r[4] = c->r[4] >> 31;
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 2);
  c->r[3] = c->r[3] + c->r[4];
  c->r[3] = (int32_t)c->r[21] < (int32_t)c->r[3];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f01494;
  }
L_08f0148c:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08f01610;
  }
L_08f01494:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f014d8;
  }
  c->r[4] = 0u + 1u;
  c->f[0].u = LW(c->r[2] + 44u);
L_08f014a4:;
  { float a = c->f[20].f, b = c->f[0].f; c->cc = a<b; }
  { uint32_t a = c->r[8], b = c->r[1]; (void)a; (void)b; int t_ = c->cc;
    c->r[3] = c->r[4] + 0u; if (t_) goto L_08f014b8;
  }
  c->r[3] = 0u + 0u;
L_08f014b8:;
  c->r[3] = c->r[3] ^ 0x1u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[17] = c->r[2] + 0u; goto L_08f014cc; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = c->r[2] + 0u; if (t_) goto L_08f014d8;
  }
L_08f014cc:;
  c->r[2] = LW(c->r[2] + 176u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->f[0].u = LW(c->r[2] + 44u); goto L_08f014a4; }
  }
L_08f014d8:;
  c->r[2] = 0x8f00000u;
  c->r[4] = LW(c->r[2] + 32056u);
  c->r[31] = 0x08f014e8; c->r[5] = 0u + 192u; psp_call(c, 0x08f03a00);
  c->r[18] = c->r[2] + 0u;
  c->r[4] = c->r[18] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08f014fc; c->r[6] = 0u + 192u; psp_call(c, 0x08f02610);
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08f0150c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[17] + 176u), c->r[18]); if (t_) goto L_08f01510;
  }
L_08f0150c:;
  SW((c->r[2] + 27048u), c->r[18]);
L_08f01510:;
  SW((c->r[18] + 172u), c->r[17]);
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[18] + 176u), c->r[16]); if (t_) goto L_08f01520;
  }
  SW((c->r[16] + 172u), c->r[18]);
L_08f01520:;
  c->r[2] = c->r[19] & 0xfu;
  c->r[3] = c->r[2] << 4;
  c->r[5] = LBU(c->r[18] + 0u);
  c->r[2] = 0u + 4294967055u;
  c->r[4] = 0u + 1u;
  c->r[2] = c->r[5] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  SB((c->r[18] + 0u), c->r[2]);
  c->r[5] = LBU(c->r[18] + 1u);
  c->r[3] = 0u + 4294967294u;
  c->r[2] = c->r[21] << 3;
  c->r[3] = c->r[5] & c->r[3];
  c->r[3] = c->r[3] | c->r[4];
  c->r[2] = c->r[2] + c->r[21];
  SB((c->r[18] + 1u), c->r[3]);
  c->r[17] = c->r[2] << 1;
  c->r[20] = 0u + 0u;
  c->r[19] = c->r[18] + 0u;
L_08f01568:;
  c->r[2] = 0x8f00000u;
  c->r[2] = LHU(c->r[2] + 27054u);
  c->r[3] = c->r[17] + c->r[20];
  c->r[2] = (int32_t)c->r[3] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08f01588; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[19] + 4u), 0u); if (t_) goto L_08f015a4;
  }
L_08f01588:;
  c->r[3] = c->r[3] << 1;
  c->r[2] = c->r[2] + 27040u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[16] = LHU(c->r[2] + 16u);
  c->r[31] = 0x08f015a0; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08f03ea8);
  SH((c->r[19] + 4u), c->r[16]);
L_08f015a4:;
  c->r[20] = c->r[20] + 1u;
  c->r[2] = (int32_t)c->r[20] < 18;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[19] = c->r[19] + 2u; if (t_) goto L_08f01568;
  }
  c->r[6] = LHU(c->r[18] + 2u);
  c->r[3] = 0u + 4294934528u;
  c->r[2] = 0x8f00000u;
  c->r[4] = c->r[21] & 0x7fffu;
  c->r[3] = c->r[6] & c->r[3];
  c->r[3] = c->r[3] | c->r[4];
  c->r[2] = c->r[2] + 26840u;
  SH((c->r[18] + 2u), c->r[3]);
  c->r[2] = c->r[2] + c->r[22];
  c->f[0].u = LW(c->r[2] + 0u);
  c->r[5] = c->r[23] + 0u;
  c->r[4] = c->r[18] + 0u;
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 26848u;
  SW((c->r[18] + 40u), c->f[0].u);
  c->r[2] = c->r[2] + c->r[22];
  SW((c->r[18] + 44u), c->f[20].u);
  c->f[0].u = LW(c->r[2] + 0u);
  c->r[2] = 0x3f800000u;
  c->f[12].u = c->r[2];
  c->r[31] = 0x08f0160c; SW((c->r[18] + 48u), c->f[0].u); libcardalbum_f_08efde1c(c);
  c->r[2] = c->r[18] + 0u;
L_08f01610:;
  c->r[31] = LW(c->r[29] + 60u);
  c->r[23] = LW(c->r[29] + 56u);
  c->r[22] = LW(c->r[29] + 52u);
  c->r[21] = LW(c->r[29] + 48u);
  c->r[20] = LW(c->r[29] + 44u);
  c->r[19] = LW(c->r[29] + 40u);
  c->r[18] = LW(c->r[29] + 36u);
  c->r[17] = LW(c->r[29] + 32u);
  c->r[16] = LW(c->r[29] + 28u);
  c->f[20].u = LW(c->r[29] + 20u);
  c->r[29] = c->r[29] + 64u; return;
}

void libcardalbum_f_08f01640(CPU *c) {
  TRC(0x08f01640);
  HOOK(0x08f01640);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[3] = 0x8f00000u;
  c->r[5] = LW(c->r[3] + 27048u);
  c->r[3] = 0x8f00000u;
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[3] + 27048u), 0u); if (t_) goto L_08f01678;
  }
L_08f01660:;
  c->r[2] = 0x8f00000u;
  c->r[4] = LW(c->r[2] + 32056u);
  c->r[31] = 0x08f01670; c->r[16] = LW(c->r[5] + 176u); psp_call(c, 0x08f03a08);
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[5] = c->r[16] + 0u; if (t_) goto L_08f01660;
  }
L_08f01678:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcardalbum_f_08f01688(CPU *c) {
  TRC(0x08f01688);
  HOOK(0x08f01688);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  SW((c->r[29] + 4u), c->r[16]);
  c->r[2] = 0x8f00000u;
  c->r[16] = LW(c->r[2] + 27048u);
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = 0u + 0u; if (t_) goto L_08f01728;
  }
  c->r[4] = LBU(c->r[16] + 0u);
L_08f016ac:;
  c->r[2] = c->r[4] << 24;
  c->r[2] = c->r[2] >> 28;
  c->r[2] = c->r[2] & 0xffu;
  c->r[1] = (int32_t)c->r[2] < 2;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[2] + 255u; goto L_08f01700; }
  }
  c->r[5] = c->r[16] + 0u;
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = LW(c->r[16] + 176u); if (t_) goto L_08f016e0;
  }
  c->r[2] = 0x8f00000u;
  SW((c->r[2] + 27048u), c->r[16]);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[16] + 172u), 0u); if (t_) goto L_08f016ec;
  }
L_08f016e0:;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[17] + 176u), c->r[16]); if (t_) goto L_08f016ec;
  }
  SW((c->r[16] + 172u), c->r[17]);
L_08f016ec:;
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08f016f8; c->r[4] = LW(c->r[2] + 32056u); psp_call(c, 0x08f03a08);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01720;
  }
L_08f01700:;
  c->r[2] = c->r[2] & 0xfu;
  c->r[3] = c->r[2] << 4;
  c->r[2] = 0u + 4294967055u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  SB((c->r[16] + 0u), c->r[2]);
  c->r[17] = c->r[16] + 0u;
  c->r[16] = LW(c->r[16] + 176u);
L_08f01720:;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = LBU(c->r[16] + 0u); goto L_08f016ac; }
  }
L_08f01728:;
  c->r[31] = 0x08f01730;  libcardalbum_f_08f01800(c);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcardalbum_f_08f01744(CPU *c) {
  TRC(0x08f01744);
  HOOK(0x08f01744);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  SW((c->r[29] + 4u), c->r[16]);
  c->r[2] = 0x8f00000u;
  c->r[16] = LW(c->r[2] + 27048u);
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = 0u + 0u; if (t_) goto L_08f017e4;
  }
  c->r[4] = LBU(c->r[16] + 0u);
L_08f01768:;
  c->r[2] = c->r[4] << 24;
  c->r[2] = c->r[2] >> 28;
  c->r[3] = c->r[2] & 0xffu;
  c->r[2] = (int32_t)c->r[3] < 6;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = c->r[3] + 1u; goto L_08f017bc; }
  }
  c->r[5] = c->r[16] + 0u;
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = LW(c->r[16] + 176u); if (t_) goto L_08f0179c;
  }
  c->r[2] = 0x8f00000u;
  SW((c->r[2] + 27048u), c->r[16]);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[16] + 172u), 0u); if (t_) goto L_08f017a8;
  }
L_08f0179c:;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[17] + 176u), c->r[16]); if (t_) goto L_08f017a8;
  }
  SW((c->r[16] + 172u), c->r[17]);
L_08f017a8:;
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08f017b4; c->r[4] = LW(c->r[2] + 32056u); psp_call(c, 0x08f03a08);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f017dc;
  }
L_08f017bc:;
  c->r[2] = c->r[2] & 0xfu;
  c->r[3] = c->r[2] << 4;
  c->r[2] = 0u + 4294967055u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  SB((c->r[16] + 0u), c->r[2]);
  c->r[17] = c->r[16] + 0u;
  c->r[16] = LW(c->r[16] + 176u);
L_08f017dc:;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = LBU(c->r[16] + 0u); goto L_08f01768; }
  }
L_08f017e4:;
  c->r[31] = 0x08f017ec;  libcardalbum_f_08f01800(c);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcardalbum_f_08f01800(CPU *c) {
  TRC(0x08f01800);
  HOOK(0x08f01800);
  c->r[3] = 0x8f00000u;
  c->r[3] = LW(c->r[3] + 27048u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01890;
  }
  c->r[6] = 0x8f00000u;
  c->r[6] = c->r[6] + 26840u;
  c->r[4] = LBU(c->r[3] + 0u);
L_08f0181c:;
  c->r[4] = c->r[4] << 24;
  c->r[5] = c->r[4] >> 28;
  c->r[4] = c->r[5] << 1;
  c->r[4] = c->r[4] + c->r[5];
  c->r[4] = c->r[4] << 2;
  c->r[4] = c->r[6] + c->r[4];
  c->f[0].u = LW(c->r[4] + 0u);
  SW((c->r[3] + 40u), c->f[0].u);
  c->r[4] = LBU(c->r[3] + 0u);
  c->r[4] = c->r[4] << 24;
  c->r[5] = c->r[4] >> 28;
  c->r[4] = c->r[5] << 1;
  c->r[4] = c->r[4] + c->r[5];
  c->r[4] = c->r[4] << 2;
  c->r[4] = c->r[6] + c->r[4];
  c->f[0].u = LW(c->r[4] + 4u);
  SW((c->r[3] + 44u), c->f[0].u);
  c->r[4] = LBU(c->r[3] + 0u);
  c->r[4] = c->r[4] << 24;
  c->r[5] = c->r[4] >> 28;
  c->r[4] = c->r[5] << 1;
  c->r[4] = c->r[4] + c->r[5];
  c->r[4] = c->r[4] << 2;
  c->r[4] = c->r[6] + c->r[4];
  c->f[0].u = LW(c->r[4] + 8u);
  SW((c->r[3] + 48u), c->f[0].u);
  c->r[3] = LW(c->r[3] + 176u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = LBU(c->r[3] + 0u); goto L_08f0181c; }
  }
L_08f01890:;
   return;
}

void libcardalbum_f_08f01898(CPU *c) {
  TRC(0x08f01898);
  HOOK(0x08f01898);
  c->r[2] = 0x8f00000u;
  c->r[2] = LW(c->r[2] + 27048u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 0u; goto L_08f018d4; }
  }
  c->r[4] = c->r[4] & 0xffffu;
  c->r[3] = LBU(c->r[2] + 0u);
L_08f018b0:;
  c->r[3] = c->r[3] << 24;
  c->r[3] = c->r[3] >> 28;
  { uint32_t a = c->r[3], b = c->r[4]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = LW(c->r[2] + 176u); goto L_08f018c8; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f018d4;
  }
L_08f018c8:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = LBU(c->r[2] + 0u); goto L_08f018b0; }
  }
  c->r[2] = 0u + 0u;
L_08f018d4:;
   return;
}

void libcardalbum_f_08f018dc(CPU *c) {
  TRC(0x08f018dc);
  HOOK(0x08f018dc);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[18]);
  c->r[4] = 0x8f00000u;
  SW((c->r[29] + 4u), c->r[17]);
  c->r[4] = c->r[4] + 32196u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 24u;
  c->r[31] = 0x08f01904; SW((c->r[29] + 0u), c->r[16]); psp_call(c, 0x08f02610);
  c->r[31] = 0x08f0190c;  psp_call(c, 0x08f04618);
  c->r[5] = c->r[2] & 0xffffu;
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08f0191c; c->r[4] = LW(c->r[2] + 32056u); psp_call(c, 0x08f03a00);
  c->r[3] = 0x8f00000u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    SW((c->r[3] + 32200u), c->r[2]); if (t_) goto L_08f01938;
  }
  c->r[31] = 0x08f01930;  libcardalbum_f_08f01c58(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08f01c44;
  }
L_08f01938:;
  c->r[31] = 0x08f01940;  psp_call(c, 0x08f04618);
  c->r[6] = c->r[2] & 0xffffu;
  c->r[2] = 0x8f00000u;
  c->r[4] = LW(c->r[2] + 32200u);
  c->r[31] = 0x08f01954; c->r[5] = 0u + 0u; psp_call(c, 0x08f02610);
  c->r[2] = 0x8f00000u;
  c->r[2] = LHU(c->r[2] + 27052u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[17] = 0u + 0u; if (t_) goto L_08f019a8;
  }
  c->r[16] = 0x8f00000u;
  c->r[16] = c->r[16] + 27040u;
L_08f0196c:;
  c->r[4] = LHU(c->r[16] + 16u);
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01990;
  }
  c->r[31] = 0x08f01980; c->r[18] = 0u + 1u; psp_call(c, 0x08f04630);
  c->r[3] = 0x8f00000u;
  c->r[3] = LW(c->r[3] + 32200u);
  c->r[2] = c->r[3] + c->r[2];
  SB((c->r[2] + 0u), c->r[18]);
L_08f01990:;
  c->r[2] = 0x8f00000u;
  c->r[2] = LHU(c->r[2] + 27052u);
  c->r[17] = c->r[17] + 1u;
  c->r[2] = (int32_t)c->r[17] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + 2u; if (t_) goto L_08f0196c;
  }
L_08f019a8:;
  c->r[31] = 0x08f019b0;  psp_call(c, 0x08f04120);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = 0u + 7u; goto L_08f019e4; }
  }
  c->r[3] = 0u + 10u;
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 32212u), c->r[3]);
  c->r[3] = 0u + 5u;
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 32213u), c->r[3]);
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 26936u;
  c->r[2] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[2] + 32208u), c->r[3]); if (t_) goto L_08f01a08;
  }
L_08f019e4:;
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 32212u), c->r[3]);
  c->r[3] = 0u + 4u;
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 32213u), c->r[3]);
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 26988u;
  c->r[2] = 0x8f00000u;
  SW((c->r[2] + 32208u), c->r[3]);
L_08f01a08:;
  c->r[2] = 0x8f00000u;
  c->r[3] = LHU(c->r[2] + 27054u);
  c->r[2] = 0x38e30000u;
  c->r[5] = c->r[2] | 0x8e39u;
  c->r[2] = c->r[3] + 17u;
  { int64_t p = (int64_t)(int32_t)c->r[5] * (int32_t)c->r[2]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[4] = c->r[2] >> 31;
  c->r[2] = 0x8f00000u;
  c->r[2] = LHU(c->r[2] + 27052u);
  c->r[3] = c->hi;
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 2);
  c->r[2] = c->r[2] + 17u;
  { int64_t p = (int64_t)(int32_t)c->r[5] * (int32_t)c->r[2]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[4] = c->r[3] + c->r[4];
  c->r[3] = c->r[2] >> 31;
  c->r[2] = c->hi;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 2);
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = c->r[4] - c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08f01a7c;
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 32204u);
  c->r[3] = 0u + 1u;
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 32204u), c->r[3]);
L_08f01a7c:;
  c->r[2] = 0x8f00000u;
  c->r[4] = LW(c->r[2] + 32056u);
  c->r[31] = 0x08f01a8c; c->r[5] = 0u + 288u; psp_call(c, 0x08f03a00);
  c->r[3] = 0x8f00000u;
  c->r[17] = c->r[2] + 0u;
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a != b;
    SW((c->r[3] + 32216u), c->r[2]); if (t_) goto L_08f01aac;
  }
  c->r[31] = 0x08f01aa4;  libcardalbum_f_08f01c58(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01c40;
  }
L_08f01aac:;
  c->r[2] = 0x8f00000u;
  c->r[18] = LBU(c->r[2] + 32212u);
  c->r[31] = 0x08f01abc; c->r[16] = c->r[17] + 76u; psp_call(c, 0x08f04120);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[17] + 0u; goto L_08f01acc; }
  }
  c->r[18] = c->r[18] + 1u;
  c->r[4] = c->r[17] + 0u;
L_08f01acc:;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08f01ad8; c->r[6] = 0u + 288u; psp_call(c, 0x08f02610);
  c->r[2] = 0u + 1u;
  SW((c->r[16] + 0u), c->r[2]);
  c->r[2] = c->r[18] << 2;
  c->r[2] = c->r[2] + c->r[18];
  c->r[2] = c->r[2] << 1;
  c->r[2] = c->r[2] + c->r[18];
  c->r[2] = c->r[2] << 1;
  SB((c->r[16] + 8u), 0u);
  c->r[2] = c->r[2] + 17u;
  SH((c->r[16] + 32u), c->r[2]);
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 32213u);
  c->r[3] = c->r[4] << 2;
  c->r[3] = c->r[3] + c->r[4];
  c->r[3] = c->r[3] << 1;
  c->r[3] = c->r[3] + c->r[4];
  c->r[3] = c->r[3] << 1;
  c->r[3] = c->r[3] + 17u;
  SH((c->r[16] + 34u), c->r[3]);
  c->r[3] = LH(c->r[16] + 32u);
  c->r[2] = 0u + 480u;
  c->r[3] = c->r[2] - c->r[3];
  { uint32_t a = c->r[3], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[2] = (uint32_t)((int32_t)c->r[3] >> 1); if (t_) goto L_08f01b40;
  }
  c->r[2] = c->r[3] + 1u;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 1);
L_08f01b40:;
  SH((c->r[16] + 12u), c->r[2]);
  c->r[3] = LH(c->r[16] + 34u);
  c->r[2] = 0u + 272u;
  c->r[3] = c->r[2] - c->r[3];
  { uint32_t a = c->r[3], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[2] = (uint32_t)((int32_t)c->r[3] >> 1); if (t_) goto L_08f01b60;
  }
  c->r[2] = c->r[3] + 1u;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 1);
L_08f01b60:;
  SH((c->r[16] + 14u), c->r[2]);
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 32204u);
  c->r[2] = c->r[2] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 4294967295u; goto L_08f01b88; }
  }
  c->r[2] = LH(c->r[16] + 34u);
  c->r[2] = c->r[2] + 22u;
  SH((c->r[16] + 34u), c->r[2]);
  c->r[2] = 0u + 4294967295u;
L_08f01b88:;
  SW((c->r[16] + 36u), c->r[2]);
  c->r[2] = 0u + 8u;
  SH((c->r[16] + 68u), c->r[2]);
  SH((c->r[16] + 72u), c->r[2]);
  SH((c->r[16] + 70u), c->r[2]);
  SH((c->r[16] + 74u), c->r[2]);
  c->r[2] = 0u + 1u;
  SW((c->r[16] + 44u), c->r[2]);
  SW((c->r[16] + 48u), c->r[2]);
  c->r[31] = 0x08f01bb4; c->r[4] = 0u + 4144u; libcardalbum_f_08efd1f0(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08f01bc0; c->r[5] = 0u + 3u; psp_call(c, 0x08f041d8);
  SW((c->r[16] + 84u), c->r[2]);
  c->r[3] = 0u + 2u;
  SB((c->r[16] + 9u), c->r[3]);
  c->r[2] = 0u + 12u;
  SB((c->r[16] + 88u), c->r[2]);
  c->r[2] = 0u + 4294967295u;
  SW((c->r[16] + 92u), c->r[2]);
  SW((c->r[16] + 96u), c->r[3]);
  SW((c->r[16] + 100u), c->r[3]);
  c->r[2] = 0x8f00000u;
  c->r[2] = LW(c->r[2] + 32056u);
  c->r[4] = 0u + 2u;
  c->r[3] = 0u + 4294967294u;
  SW((c->r[17] + 196u), c->r[2]);
  c->r[5] = LBU(c->r[17] + 200u);
  c->r[2] = 0u + 4294967293u;
  c->r[6] = 0u + 1u;
  c->r[2] = c->r[5] & c->r[2];
  c->r[2] = c->r[2] | c->r[4];
  SB((c->r[17] + 200u), c->r[2]);
  c->r[5] = LBU(c->r[17] + 200u);
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 8644u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[3] = c->r[3] | c->r[6];
  SB((c->r[17] + 200u), c->r[3]);
  c->r[4] = c->r[17] + 0u;
  c->r[31] = 0x08f01c34; SW((c->r[17] + 256u), c->r[2]); psp_call(c, 0x08f04398);
  c->r[4] = 0u + 5u;
  c->r[3] = 0x8f00000u;
  SH((c->r[3] + 27040u), c->r[4]);
L_08f01c40:;
  c->r[31] = LW(c->r[29] + 12u);
L_08f01c44:;
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcardalbum_f_08f01c58(CPU *c) {
  TRC(0x08f01c58);
  HOOK(0x08f01c58);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[3] = 0x8f00000u;
  c->r[5] = LW(c->r[3] + 32200u);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01c84;
  }
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08f01c7c; c->r[4] = LW(c->r[2] + 32056u); psp_call(c, 0x08f03a08);
  c->r[3] = 0x8f00000u;
  SW((c->r[3] + 32200u), 0u);
L_08f01c84:;
  c->r[3] = 0x8f00000u;
  c->r[5] = LW(c->r[3] + 32216u);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08f01cac; }
  }
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08f01ca0; c->r[4] = LW(c->r[2] + 32056u); psp_call(c, 0x08f03a08);
  c->r[3] = 0x8f00000u;
  SW((c->r[3] + 32216u), 0u);
  c->r[31] = LW(c->r[29] + 12u);
L_08f01cac:;
  c->r[29] = c->r[29] + 16u; return;
}

void libcardalbum_f_08f01cb4(CPU *c) {
  TRC(0x08f01cb4);
  HOOK(0x08f01cb4);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  SW((c->r[29] + 4u), c->r[16]);
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08f01cd0; c->r[17] = LW(c->r[2] + 32216u); psp_call(c, 0x08f03a38);
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08f01cdc; c->r[4] = c->r[17] + 0u; psp_call(c, 0x08f043a8);
  c->r[4] = LBU(c->r[17] + 233u);
  c->r[3] = 0u + 6u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0u + 3u; goto L_08f020d0; }
  }
  c->r[3] = 0u + 3u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = LW(c->r[16] + 12u); goto L_08f01d00; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08f02188;
  }
L_08f01d00:;
  c->r[2] = c->r[2] & 0x10u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = LW(c->r[16] + 12u); goto L_08f01e04; }
  }
  c->r[2] = 0x8f00000u;
  c->r[5] = LBU(c->r[2] + 32199u);
  c->r[2] = c->r[5] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08f01d6c; }
  }
  c->r[2] = 0u + 4294967294u;
  c->r[3] = 0u & 0x1u;
  c->r[2] = c->r[5] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 32199u), c->r[3]);
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 32213u);
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 32198u);
  c->r[2] = c->r[3] + 4294967295u;
  c->r[2] = c->r[2] & 0xfu;
  c->r[3] = c->r[2] << 4;
  c->r[2] = 0u + 4294967055u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 32198u), c->r[3]); if (t_) goto L_08f01df8;
  }
L_08f01d6c:;
  c->r[4] = LBU(c->r[2] + 32198u);
  c->r[2] = c->r[4] << 24;
  c->r[2] = c->r[2] >> 28;
  c->r[2] = c->r[2] & 0xffu;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08f01da8; }
  }
  c->r[2] = c->r[2] + 255u;
  c->r[2] = c->r[2] & 0xfu;
  c->r[3] = c->r[2] << 4;
  c->r[2] = 0u + 4294967055u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 32198u), c->r[3]); if (t_) goto L_08f01df8;
  }
L_08f01da8:;
  c->r[2] = LBU(c->r[2] + 32204u);
  c->r[2] = c->r[2] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08f01dd4; }
  }
  c->r[2] = 0u + 4294967294u;
  c->r[3] = 0u + 1u;
  c->r[2] = c->r[5] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 32199u), c->r[3]); if (t_) goto L_08f01df8;
  }
L_08f01dd4:;
  c->r[3] = LBU(c->r[2] + 32213u);
  c->r[3] = c->r[3] + 4294967295u;
  c->r[2] = 0u + 4294967055u;
  c->r[3] = c->r[3] & 0xfu;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[3] << 4;
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 32198u), c->r[3]);
L_08f01df8:;
  c->r[31] = 0x08f01e00; c->r[4] = 0u + 25106u; psp_call(c, 0x08f049c8);
  c->r[2] = LW(c->r[16] + 12u);
L_08f01e04:;
  c->r[2] = c->r[2] & 0x40u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = LW(c->r[16] + 12u); goto L_08f01f00; }
  }
  c->r[2] = 0x8f00000u;
  c->r[5] = LBU(c->r[2] + 32199u);
  c->r[2] = c->r[5] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08f01e64; }
  }
  c->r[2] = 0u + 4294967294u;
  c->r[3] = 0u & 0x1u;
  c->r[2] = c->r[5] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 32199u), c->r[3]);
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 32198u);
  c->r[2] = 0u & 0xfu;
  c->r[3] = c->r[2] << 4;
  c->r[2] = 0u + 4294967055u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 32198u), c->r[3]); if (t_) goto L_08f01ef4;
  }
L_08f01e64:;
  c->r[4] = LBU(c->r[2] + 32198u);
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 32213u);
  c->r[3] = c->r[4] << 24;
  c->r[3] = c->r[3] >> 28;
  c->r[3] = c->r[3] & 0xffu;
  c->r[2] = c->r[2] + 4294967295u;
  c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[2];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08f01eb0; }
  }
  c->r[2] = c->r[3] + 1u;
  c->r[2] = c->r[2] & 0xfu;
  c->r[3] = c->r[2] << 4;
  c->r[2] = 0u + 4294967055u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 32198u), c->r[3]); if (t_) goto L_08f01ef4;
  }
L_08f01eb0:;
  c->r[2] = LBU(c->r[2] + 32204u);
  c->r[2] = c->r[2] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u & 0xfu; goto L_08f01edc; }
  }
  c->r[2] = 0u + 4294967294u;
  c->r[3] = 0u + 1u;
  c->r[2] = c->r[5] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 32199u), c->r[3]); if (t_) goto L_08f01ef4;
  }
L_08f01edc:;
  c->r[3] = c->r[2] << 4;
  c->r[2] = 0u + 4294967055u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 32198u), c->r[3]);
L_08f01ef4:;
  c->r[31] = 0x08f01efc; c->r[4] = 0u + 25106u; psp_call(c, 0x08f049c8);
  c->r[2] = LW(c->r[16] + 12u);
L_08f01f00:;
  c->r[2] = c->r[2] & 0x80u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = LW(c->r[16] + 12u); goto L_08f01f6c; }
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 32198u);
  c->r[2] = c->r[4] & 0xfu;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08f01f40; }
  }
  c->r[2] = c->r[2] + 255u;
  c->r[3] = c->r[2] & 0xfu;
  c->r[2] = 0u + 4294967280u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 32198u), c->r[3]); if (t_) goto L_08f01f60;
  }
L_08f01f40:;
  c->r[3] = LBU(c->r[2] + 32212u);
  c->r[2] = 0u + 4294967280u;
  c->r[3] = c->r[3] + 4294967295u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[3] & 0xfu;
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 32198u), c->r[3]);
L_08f01f60:;
  c->r[31] = 0x08f01f68; c->r[4] = 0u + 25106u; psp_call(c, 0x08f049c8);
  c->r[2] = LW(c->r[16] + 12u);
L_08f01f6c:;
  c->r[2] = c->r[2] & 0x20u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 1u; goto L_08f01fdc; }
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 32198u);
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 32212u);
  c->r[3] = c->r[4] & 0xfu;
  c->r[2] = c->r[2] + 4294967295u;
  c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[2];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 4294967280u; goto L_08f01fbc; }
  }
  c->r[2] = c->r[3] + 1u;
  c->r[3] = c->r[2] & 0xfu;
  c->r[2] = 0u + 4294967280u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 32198u), c->r[3]); if (t_) goto L_08f01fd0;
  }
L_08f01fbc:;
  c->r[3] = 0u & 0xfu;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 32198u), c->r[3]);
L_08f01fd0:;
  c->r[31] = 0x08f01fd8; c->r[4] = 0u + 25106u; psp_call(c, 0x08f049c8);
  c->r[4] = 0u + 1u;
L_08f01fdc:;
  c->r[31] = 0x08f01fe4;  psp_call(c, 0x08f04118);
  c->r[3] = c->r[2] & 0xffffu;
  c->r[2] = LW(c->r[16] + 4u);
  c->r[2] = c->r[2] & c->r[3];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 0u; goto L_08f02028; }
  }
  c->r[4] = LBU(c->r[17] + 232u);
  c->r[2] = 0u + 4294967294u;
  c->r[3] = 0u + 1u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  SB((c->r[17] + 232u), c->r[2]);
  c->r[31] = 0x08f02018; c->r[4] = c->r[17] + 0u; psp_call(c, 0x08f043c0);
  c->r[31] = 0x08f02020; c->r[4] = 0u + 25108u; psp_call(c, 0x08f049c8);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f02184;
  }
L_08f02028:;
  c->r[31] = 0x08f02030;  psp_call(c, 0x08f04118);
  c->r[3] = LW(c->r[16] + 4u);
  c->r[4] = c->r[2] & 0xffffu;
  c->r[3] = c->r[3] & c->r[4];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f02184;
  }
  c->r[2] = 0x8f00000u;
  c->r[5] = LBU(c->r[2] + 32198u);
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 32212u);
  c->r[3] = c->r[5] << 24;
  c->r[3] = c->r[3] >> 28;
  { int64_t p = (int64_t)(int32_t)c->r[3] * (int32_t)c->r[2]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[4] = c->lo;
  c->r[3] = c->r[5] & 0xfu;
  c->r[2] = 0x8f00000u;
  c->r[4] = c->r[3] + c->r[4];
  c->r[3] = LW(c->r[2] + 32208u);
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 32199u);
  c->r[3] = c->r[3] + c->r[4];
  c->r[2] = c->r[2] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[3] = LBU(c->r[3] + 0u); if (t_) goto L_08f020b0;
  }
  c->r[2] = 0u + 255u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 25107u; goto L_08f020c0; }
  }
  c->r[2] = 0x8f00000u;
  c->r[2] = LW(c->r[2] + 32200u);
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = LBU(c->r[2] + 0u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f020bc;
  }
L_08f020b0:;
  c->r[4] = c->r[17] + 0u;
  c->r[31] = 0x08f020bc; c->r[5] = 0u + 0u; psp_call(c, 0x08f043b8);
L_08f020bc:;
  c->r[4] = 0u + 25107u;
L_08f020c0:;
  c->r[31] = 0x08f020c8;  psp_call(c, 0x08f049c8);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f02184;
  }
L_08f020d0:;
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 27040u), c->r[3]);
  c->r[2] = LBU(c->r[17] + 232u);
  c->r[2] = c->r[2] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f0217c;
  }
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 32199u);
  c->r[2] = c->r[2] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08f02134; }
  }
  c->r[2] = 0x8f00000u;
  c->r[3] = LHU(c->r[2] + 27052u);
  c->r[2] = 0x38e30000u;
  c->r[2] = c->r[2] | 0x8e39u;
  c->r[3] = c->r[3] + 17u;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[3]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[2] = c->hi;
  c->r[3] = c->r[3] >> 31;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 2);
  c->r[3] = c->r[2] + c->r[3];
  c->r[2] = c->r[3] << 3;
  c->r[2] = c->r[2] + c->r[3];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[2] << 1; if (t_) goto L_08f0216c;
  }
L_08f02134:;
  c->r[5] = LBU(c->r[2] + 32198u);
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 32212u);
  c->r[3] = c->r[5] << 24;
  c->r[3] = c->r[3] >> 28;
  { int64_t p = (int64_t)(int32_t)c->r[3] * (int32_t)c->r[2]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[2] = 0x8f00000u;
  c->r[2] = LW(c->r[2] + 32208u);
  c->r[4] = c->lo;
  c->r[3] = c->r[5] & 0xfu;
  c->r[3] = c->r[3] + c->r[4];
  c->r[2] = c->r[2] + c->r[3];
  c->r[31] = 0x08f0216c; c->r[4] = LBU(c->r[2] + 0u); libcardalbum_f_08f02530(c);
L_08f0216c:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a < 0;
     if (t_) goto L_08f0217c;
  }
  c->r[31] = 0x08f0217c; c->r[4] = c->r[2] + 0u; libcardalbum_f_08f00928(c);
L_08f0217c:;
  c->r[31] = 0x08f02184;  libcardalbum_f_08f01c58(c);
L_08f02184:;
  c->r[31] = LW(c->r[29] + 12u);
L_08f02188:;
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcardalbum_f_08f02198(CPU *c) {
  TRC(0x08f02198);
  HOOK(0x08f02198);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = 0x8f00000u;
  SW((c->r[29] + 28u), c->r[4]);
  c->r[5] = LW(c->r[2] + 32216u);
  c->r[31] = 0x08f021b4; c->r[4] = c->r[29] + 28u; psp_call(c, 0x08f043a0);
  c->r[2] = LW(c->r[29] + 28u);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 32u; return;
}

void libcardalbum_f_08f021c4(CPU *c) {
  TRC(0x08f021c4);
  HOOK(0x08f021c4);
  c->r[29] = c->r[29] + 4294967232u;
  SW((c->r[29] + 44u), c->r[31]);
  SW((c->r[29] + 40u), c->r[30]);
  SW((c->r[29] + 36u), c->r[23]);
  SW((c->r[29] + 32u), c->r[22]);
  SW((c->r[29] + 28u), c->r[21]);
  SW((c->r[29] + 24u), c->r[20]);
  SW((c->r[29] + 20u), c->r[19]);
  SW((c->r[29] + 16u), c->r[18]);
  SW((c->r[29] + 12u), c->r[17]);
  c->r[3] = c->r[29] + 60u;
  SW((c->r[29] + 8u), c->r[16]);
  c->r[17] = c->r[4] + 0u;
  c->r[20] = c->r[5] + 0u;
  c->r[30] = c->r[6] + 0u;
  SW((c->r[29] + 56u), c->r[7]);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 4u; if (t_) goto L_08f0221c;
  }
L_08f0220c:;
  SB((c->r[3] + 0u), 0u);
  c->r[2] = c->r[2] + 4294967295u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[3] = c->r[3] + 1u; if (t_) goto L_08f0220c;
  }
L_08f0221c:;
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 32199u);
  c->r[2] = c->r[2] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08f02290; }
  }
  c->r[2] = LW(c->r[29] + 56u);
  c->r[3] = c->r[2] + 4294967218u;
  { uint32_t a = c->r[3], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[2] = (uint32_t)((int32_t)c->r[3] >> 1); if (t_) goto L_08f02248;
  }
  c->r[2] = c->r[3] + 1u;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 1);
L_08f02248:;
  c->r[6] = c->r[20] + c->r[2];
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 32213u);
  c->r[4] = c->r[17] + 0u;
  c->r[8] = 0u + 78u;
  c->r[2] = 0x8f00000u;
  c->r[5] = LW(c->r[2] + 32216u);
  c->r[9] = 0u + 22u;
  c->r[2] = c->r[3] << 2;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = c->r[2] << 1;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = c->r[2] << 1;
  c->r[2] = c->r[30] + c->r[2];
  c->r[31] = 0x08f02288; c->r[7] = c->r[2] + 4294967292u; psp_call(c, 0x08f043d8);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = c->r[2] + 0u; if (t_) goto L_08f02324;
  }
L_08f02290:;
  c->r[2] = LBU(c->r[2] + 32198u);
  c->r[31] = 0x08f0229c; c->r[16] = c->r[2] & 0xfu; psp_call(c, 0x08f04120);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = c->r[16] << 2; goto L_08f022c4; }
  }
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 32212u);
  c->r[2] = c->r[2] >> 1;
  c->r[2] = (int32_t)c->r[16] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f022c0;
  }
  c->r[16] = c->r[16] + 1u;
L_08f022c0:;
  c->r[2] = c->r[16] << 2;
L_08f022c4:;
  c->r[2] = c->r[2] + c->r[16];
  c->r[2] = c->r[2] << 1;
  c->r[2] = c->r[2] + c->r[16];
  c->r[2] = c->r[2] << 1;
  c->r[2] = c->r[20] + c->r[2];
  c->r[6] = c->r[2] + 4294967292u;
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 32198u);
  c->r[8] = 0u + 22u;
  c->r[4] = c->r[17] + 0u;
  c->r[2] = 0x8f00000u;
  c->r[5] = LW(c->r[2] + 32216u);
  c->r[9] = c->r[8] + 0u;
  c->r[2] = c->r[3] << 24;
  c->r[3] = c->r[2] >> 28;
  c->r[2] = c->r[3] << 2;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = c->r[2] << 1;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = c->r[2] << 1;
  c->r[2] = c->r[30] + c->r[2];
  c->r[31] = 0x08f02320; c->r[7] = c->r[2] + 4294967292u; psp_call(c, 0x08f043d8);
  c->r[17] = c->r[2] + 0u;
L_08f02324:;
  c->r[4] = 0u + 14u;
  c->r[31] = 0x08f02330; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08f04270);
  c->r[31] = 0x08f02338; c->r[4] = c->r[17] + 0u; psp_call(c, 0x08f04350);
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 32213u);
  c->r[18] = 0u + 0u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[22] = 0u + 0u; if (t_) goto L_08f0245c;
  }
  c->r[23] = c->r[30] + 0u;
L_08f02350:;
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 32212u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[19] = 0u + 0u; if (t_) goto L_08f02444;
  }
  c->r[16] = c->r[23] << 6;
L_08f02364:;
  c->r[2] = 0x8f00000u;
  c->r[3] = LW(c->r[2] + 32208u);
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] + c->r[18];
  c->r[21] = LBU(c->r[3] + 0u);
  c->r[2] = LW(c->r[2] + 32200u);
  c->r[2] = c->r[2] + c->r[21];
  c->r[2] = LBU(c->r[2] + 0u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = c->r[19] + 0u; if (t_) goto L_08f0239c;
  }
  c->r[31] = 0x08f02394; c->r[4] = 0xff000000u; psp_call(c, 0x08f04280);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = c->r[21] & 0xffffu; if (t_) goto L_08f023a8;
  }
L_08f0239c:;
  c->r[31] = 0x08f023a4; c->r[4] = 0x80000000u; psp_call(c, 0x08f04280);
  c->r[4] = c->r[21] & 0xffffu;
L_08f023a8:;
  c->r[31] = 0x08f023b0;  psp_call(c, 0x08f04620);
  SH((c->r[29] + 60u), c->r[2]);
  c->r[31] = 0x08f023bc; c->r[4] = c->r[29] + 60u; psp_call(c, 0x08f04290);
  c->r[31] = 0x08f023c4; c->r[21] = (uint32_t)((int32_t)c->r[2] >> 6); psp_call(c, 0x08f04120);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0u + 14u; goto L_08f023ec; }
  }
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 32212u);
  c->r[2] = c->r[2] >> 1;
  c->r[2] = (int32_t)c->r[19] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f023e8;
  }
  c->r[17] = c->r[17] + 1u;
L_08f023e8:;
  c->r[2] = 0u + 14u;
L_08f023ec:;
  c->r[2] = c->r[2] - c->r[21];
  c->r[3] = c->r[2] >> 1;
  c->r[2] = c->r[17] << 2;
  c->r[2] = c->r[2] + c->r[17];
  c->r[2] = c->r[2] << 1;
  c->r[2] = c->r[2] + c->r[17];
  c->r[2] = c->r[2] << 1;
  c->r[2] = c->r[20] + c->r[2];
  c->r[3] = c->r[3] + c->r[2];
  c->r[2] = 0u + 480u;
  c->r[2] = c->r[2] - c->r[3];
  c->r[4] = c->r[3] << 6;
  c->r[6] = c->r[2] << 6;
  c->r[5] = c->r[16] + 0u;
  c->r[31] = 0x08f0242c; c->r[7] = c->r[29] + 60u; psp_call(c, 0x08f042a0);
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 32212u);
  c->r[19] = c->r[19] + 1u;
  c->r[2] = (int32_t)c->r[19] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[18] = c->r[18] + 1u; if (t_) goto L_08f02364;
  }
L_08f02444:;
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 32213u);
  c->r[22] = c->r[22] + 1u;
  c->r[2] = (int32_t)c->r[22] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[23] = c->r[23] + 22u; if (t_) goto L_08f02350;
  }
L_08f0245c:;
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 32204u);
  c->r[2] = c->r[2] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f024f8;
  }
  c->r[31] = 0x08f02478; c->r[4] = 0xff000000u; psp_call(c, 0x08f04280);
  c->r[31] = 0x08f02480; c->r[4] = 0u + 4144u; libcardalbum_f_08efd1f0(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08f0248c; c->r[5] = 0u + 4u; psp_call(c, 0x08f041d8);
  c->r[31] = 0x08f02494; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f04290);
  c->r[16] = (uint32_t)((int32_t)c->r[2] >> 6);
  c->r[31] = 0x08f024a0; c->r[4] = 0u + 4144u; libcardalbum_f_08efd1f0(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08f024ac; c->r[5] = 0u + 4u; psp_call(c, 0x08f041d8);
  c->r[3] = LW(c->r[29] + 56u);
  c->r[7] = c->r[2] + 0u;
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] - c->r[16];
  c->r[3] = c->r[3] >> 1;
  c->r[5] = c->r[20] + c->r[3];
  c->r[3] = LBU(c->r[2] + 32213u);
  c->r[4] = c->r[5] << 6;
  c->r[2] = 0u + 480u;
  c->r[2] = c->r[2] - c->r[5];
  c->r[6] = c->r[2] << 6;
  c->r[2] = c->r[3] << 2;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = c->r[2] << 1;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = c->r[2] << 1;
  c->r[2] = c->r[30] + c->r[2];
  c->r[31] = 0x08f024f8; c->r[5] = c->r[2] << 6; psp_call(c, 0x08f042a0);
L_08f024f8:;
  c->r[31] = 0x08f02500;  psp_call(c, 0x08f04358);
  c->r[31] = LW(c->r[29] + 44u);
  c->r[30] = LW(c->r[29] + 40u);
  c->r[23] = LW(c->r[29] + 36u);
  c->r[22] = LW(c->r[29] + 32u);
  c->r[21] = LW(c->r[29] + 28u);
  c->r[20] = LW(c->r[29] + 24u);
  c->r[19] = LW(c->r[29] + 20u);
  c->r[18] = LW(c->r[29] + 16u);
  c->r[17] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 64u; return;
}

void libcardalbum_f_08f02530(CPU *c) {
  TRC(0x08f02530);
  HOOK(0x08f02530);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  SW((c->r[29] + 0u), c->r[16]);
  c->r[2] = 0x8f00000u;
  c->r[2] = LHU(c->r[2] + 27052u);
  c->r[17] = c->r[4] + 0u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[16] = 0u + 0u; if (t_) goto L_08f02594;
  }
  c->r[18] = 0x8f00000u;
  c->r[18] = c->r[18] + 27040u;
L_08f02560:;
  c->r[4] = LHU(c->r[18] + 16u);
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f0257c;
  }
  c->r[31] = 0x08f02574;  psp_call(c, 0x08f04630);
  { uint32_t a = c->r[17], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[16] + 0u; goto L_08f02598; }
  }
L_08f0257c:;
  c->r[2] = 0x8f00000u;
  c->r[2] = LHU(c->r[2] + 27052u);
  c->r[16] = c->r[16] + 1u;
  c->r[2] = (int32_t)c->r[16] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[18] = c->r[18] + 2u; if (t_) goto L_08f02560;
  }
L_08f02594:;
  c->r[2] = c->r[16] + 0u;
L_08f02598:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 16u; return;
}

typedef struct { uint32_t addr; void (*fn)(CPU *); } FnEntry;
const FnEntry libcardalbum_fns[] = {
  {0x08efca00, libcardalbum_f_08efca00},
  {0x08efca08, libcardalbum_f_08efca08},
  {0x08efcb30, libcardalbum_f_08efcb30},
  {0x08efcb68, libcardalbum_e_08efcb68},
  {0x08efcbb4, libcardalbum_e_08efcbb4},
  {0x08efcc08, libcardalbum_e_08efcc08},
  {0x08efcc5c, libcardalbum_e_08efcc5c},
  {0x08efcc6c, libcardalbum_e_08efcc6c},
  {0x08efcc7c, libcardalbum_e_08efcc7c},
  {0x08efcc8c, libcardalbum_e_08efcc8c},
  {0x08efcc9c, libcardalbum_e_08efcc9c},
  {0x08efccb4, libcardalbum_e_08efccb4},
  {0x08efcccc, libcardalbum_f_08efcccc},
  {0x08efce08, libcardalbum_f_08efce08},
  {0x08efce88, libcardalbum_f_08efce88},
  {0x08efd074, libcardalbum_f_08efd074},
  {0x08efd07c, libcardalbum_f_08efd07c},
  {0x08efd140, libcardalbum_f_08efd140},
  {0x08efd1f0, libcardalbum_f_08efd1f0},
  {0x08efd33c, libcardalbum_f_08efd33c},
  {0x08efd49c, libcardalbum_f_08efd49c},
  {0x08efd52c, libcardalbum_f_08efd52c},
  {0x08efd53c, libcardalbum_f_08efd53c},
  {0x08efd5b8, libcardalbum_f_08efd5b8},
  {0x08efd5cc, libcardalbum_f_08efd5cc},
  {0x08efd604, libcardalbum_f_08efd604},
  {0x08efd708, libcardalbum_f_08efd708},
  {0x08efdaa8, libcardalbum_f_08efdaa8},
  {0x08efdda8, libcardalbum_f_08efdda8},
  {0x08efde1c, libcardalbum_f_08efde1c},
  {0x08efe0d4, libcardalbum_f_08efe0d4},
  {0x08efe26c, libcardalbum_f_08efe26c},
  {0x08efe2f0, libcardalbum_f_08efe2f0},
  {0x08efe428, libcardalbum_f_08efe428},
  {0x08efe4f8, libcardalbum_f_08efe4f8},
  {0x08efe508, libcardalbum_f_08efe508},
  {0x08efe518, libcardalbum_f_08efe518},
  {0x08efe6a4, libcardalbum_f_08efe6a4},
  {0x08efe930, libcardalbum_f_08efe930},
  {0x08efeab8, libcardalbum_f_08efeab8},
  {0x08efec80, libcardalbum_f_08efec80},
  {0x08efef44, libcardalbum_f_08efef44},
  {0x08eff150, libcardalbum_f_08eff150},
  {0x08eff21c, libcardalbum_f_08eff21c},
  {0x08eff25c, libcardalbum_f_08eff25c},
  {0x08eff400, libcardalbum_f_08eff400},
  {0x08eff67c, libcardalbum_f_08eff67c},
  {0x08eff8c0, libcardalbum_f_08eff8c0},
  {0x08effa08, libcardalbum_e_08effa08},
  {0x08effa18, libcardalbum_e_08effa18},
  {0x08effa38, libcardalbum_e_08effa38},
  {0x08effa4c, libcardalbum_e_08effa4c},
  {0x08effa60, libcardalbum_e_08effa60},
  {0x08effa80, libcardalbum_e_08effa80},
  {0x08effb10, libcardalbum_f_08effb10},
  {0x08effd30, libcardalbum_f_08effd30},
  {0x08effd64, libcardalbum_f_08effd64},
  {0x08effdf8, libcardalbum_f_08effdf8},
  {0x08effe9c, libcardalbum_f_08effe9c},
  {0x08effef8, libcardalbum_f_08effef8},
  {0x08f00040, libcardalbum_f_08f00040},
  {0x08f001b8, libcardalbum_f_08f001b8},
  {0x08f006d0, libcardalbum_f_08f006d0},
  {0x08f00738, libcardalbum_f_08f00738},
  {0x08f00928, libcardalbum_f_08f00928},
  {0x08f00b94, libcardalbum_f_08f00b94},
  {0x08f00db8, libcardalbum_f_08f00db8},
  {0x08f00f70, libcardalbum_f_08f00f70},
  {0x08f010c8, libcardalbum_f_08f010c8},
  {0x08f012f8, libcardalbum_f_08f012f8},
  {0x08f01384, libcardalbum_f_08f01384},
  {0x08f013f0, libcardalbum_f_08f013f0},
  {0x08f01640, libcardalbum_f_08f01640},
  {0x08f01688, libcardalbum_f_08f01688},
  {0x08f01744, libcardalbum_f_08f01744},
  {0x08f01800, libcardalbum_f_08f01800},
  {0x08f01898, libcardalbum_f_08f01898},
  {0x08f018dc, libcardalbum_f_08f018dc},
  {0x08f01c58, libcardalbum_f_08f01c58},
  {0x08f01cb4, libcardalbum_f_08f01cb4},
  {0x08f02198, libcardalbum_f_08f02198},
  {0x08f021c4, libcardalbum_f_08f021c4},
  {0x08f02530, libcardalbum_f_08f02530},
};
const unsigned libcardalbum_nfns = 83;
typedef struct { uint32_t stub, nid; const char *lib, *name; } ImportEntry;
const ImportEntry libcardalbum_imports[] = {
  {0x08f025b0, 0x00d1378f, "libehsys", "nid_00d1378f"},
  {0x08f025b8, 0x4bdeb2a8, "libehsys", "nid_4bdeb2a8"},
  {0x08f025c0, 0xd9392ccb, "libehsys", "nid_d9392ccb"},
  {0x08f025c8, 0xcab439df, "libehsys", "nid_cab439df"},
  {0x08f025d0, 0x7661e728, "libehsys", "sprintf"},
  {0x08f025d8, 0x411b4582, "libehsys", "nid_411b4582"},
  {0x08f025e0, 0xeb6d20a5, "libehsys", "nid_eb6d20a5"},
  {0x08f025e8, 0xe13b6dae, "libehsys", "nid_e13b6dae"},
  {0x08f025f0, 0x09f5941e, "libehsys", "nid_09f5941e"},
  {0x08f025f8, 0x481c9ada, "libehsys", "nid_481c9ada"},
  {0x08f02600, 0xb1a37f44, "libehsys", "nid_b1a37f44"},
  {0x08f02608, 0xad8af84f, "libehsys", "nid_ad8af84f"},
  {0x08f02610, 0x10f3bb61, "libehsys", "nid_10f3bb61"},
  {0x08f02618, 0xb8d7c11e, "libehsys", "nid_b8d7c11e"},
  {0x08f02620, 0xab7592ff, "libehsys", "nid_ab7592ff"},
  {0x08f02628, 0x81d0d1f7, "libehsys", "nid_81d0d1f7"},
  {0x08f02630, 0xa48d2592, "libehsys", "nid_a48d2592"},
  {0x08f02638, 0x1b00fb95, "libehsys", "nid_1b00fb95"},
  {0x08f02640, 0xe821e845, "libehsys", "nid_e821e845"},
  {0x08f02648, 0x27f9052c, "libehsys", "nid_27f9052c"},
  {0x08f02650, 0xec6f1cf2, "libehsys", "nid_ec6f1cf2"},
  {0x08f02658, 0xb49a7697, "libehsys", "nid_b49a7697"},
  {0x08f02660, 0x476fd94a, "libehsys", "nid_476fd94a"},
  {0x08f02668, 0xc0ab8932, "libehsys", "nid_c0ab8932"},
  {0x08f02670, 0x7ab35214, "libehsys", "nid_7ab35214"},
  {0x08f02678, 0x52df196c, "libehsys", "strlen"},
  {0x08f02680, 0x3eb35691, "libehsys", "nid_3eb35691"},
  {0x08f02688, 0x4c0e0274, "libehsys", "nid_4c0e0274"},
  {0x08f02690, 0x0d188658, "libehsys", "nid_0d188658"},
  {0x08f02698, 0x60054052, "libehsys", "nid_60054052"},
  {0x08f026a0, 0xb2eca684, "libehsys", "nid_b2eca684"},
  {0x08f026a8, 0x7e66d731, "libehsys", "nid_7e66d731"},
  {0x08f026b0, 0x977de386, "libehsys", "sceKernelLoadModule"},
  {0x08f026b8, 0xb7f46618, "libehsys", "nid_b7f46618"},
  {0x08f026c0, 0x50f0c1ec, "libehsys", "sceKernelStartModule"},
  {0x08f026c8, 0xd1ff982a, "libehsys", "sceKernelStopModule"},
  {0x08f026d0, 0x2e0911aa, "libehsys", "sceKernelUnloadModule"},
  {0x08f026d8, 0xcc1d3699, "libehsys", "nid_cc1d3699"},
  {0x08f026e0, 0x748cbed9, "libehsys", "sceKernelQueryModuleInfo"},
  {0x08f026e8, 0xf0a26395, "libehsys", "sceKernelGetModuleId"},
  {0x08f026f0, 0xd8b73127, "libehsys", "sceKernelGetModuleIdByAddress"},
  {0x08f026f8, 0x644395e2, "libehsys", "sceKernelGetModuleIdList"},
  {0x08f02700, 0x79d1c3fa, "libehsys", "sceKernelDcacheWritebackAll"},
  {0x08f02708, 0xb435dec5, "libehsys", "sceKernelDcacheWritebackInvalidateAll"},
  {0x08f02710, 0x37fb5c42, "libehsys", "sceKernelGetGPI"},
  {0x08f02718, 0x13a5abef, "libehsys", "sceKernelPrintf"},
  {0x08f02720, 0xea748e31, "libehsys", "sceKernelChangeCurrentThreadAttr"},
  {0x08f02728, 0x369ed59d, "libehsys", "sceKernelGetSystemTimeLow"},
  {0x08f02730, 0x82bc5777, "libehsys", "sceKernelGetSystemTimeWide"},
  {0x08f02738, 0xc07bb470, "libehsys", "sceKernelCreateFpl"},
  {0x08f02740, 0xd979e9bf, "libehsys", "sceKernelAllocateFpl"},
  {0x08f02748, 0xf6414a71, "libehsys", "sceKernelFreeFpl"},
  {0x08f02750, 0xed1410e0, "libehsys", "sceKernelDeleteFpl"},
  {0x08f02758, 0xf919f628, "libehsys", "sceKernelTotalFreeMemSize"},
  {0x08f02760, 0xa291f107, "libehsys", "sceKernelMaxFreeMemSize"},
  {0x08f02768, 0xf27a9c51, "libehsys", "sceIoRemove"},
  {0x08f02770, 0x06a70004, "libehsys", "sceIoMkdir"},
  {0x08f02778, 0x1117c65f, "libehsys", "sceIoRmdir"},
  {0x08f02780, 0x779103a0, "libehsys", "sceIoRename"},
  {0x08f02788, 0x55f4717d, "libehsys", "sceIoChdir"},
  {0x08f02790, 0x54f5fb11, "libehsys", "sceIoDevctl"},
  {0x08f02798, 0xab96437f, "libehsys", "sceIoSync"},
  {0x08f027a0, 0x08bd7374, "libehsys", "sceIoGetDevType"},
  {0x08f027a8, 0x109f50bc, "libehsys", "sceIoOpen"},
  {0x08f027b0, 0x810c4bc3, "libehsys", "sceIoClose"},
  {0x08f027b8, 0x63632449, "libehsys", "sceIoIoctl"},
  {0x08f027c0, 0x27eb27b8, "libehsys", "sceIoLseek"},
  {0x08f027c8, 0x68963324, "libehsys", "sceIoLseek32"},
  {0x08f027d0, 0x6a638d83, "libehsys", "sceIoRead"},
  {0x08f027d8, 0x42ec03ac, "libehsys", "sceIoWrite"},
  {0x08f027e0, 0x3251ea56, "libehsys", "sceIoPollAsync"},
  {0x08f027e8, 0xe23eec33, "libehsys", "sceIoWaitAsync"},
  {0x08f027f0, 0x35dbd746, "libehsys", "sceIoWaitAsyncCB"},
  {0x08f027f8, 0xa12a0514, "libehsys", "sceIoSetAsyncCallback"},
  {0x08f02800, 0x89aa9906, "libehsys", "sceIoOpenAsync"},
  {0x08f02808, 0xff5940b6, "libehsys", "sceIoCloseAsync"},
  {0x08f02810, 0xe95a012b, "libehsys", "sceIoIoctlAsync"},
  {0x08f02818, 0x71b19e77, "libehsys", "sceIoLseekAsync"},
  {0x08f02820, 0x1b385d8f, "libehsys", "sceIoLseek32Async"},
  {0x08f02828, 0xa0b5a7c2, "libehsys", "sceIoReadAsync"},
  {0x08f02830, 0x0facab19, "libehsys", "sceIoWriteAsync"},
  {0x08f02838, 0xb293727f, "libehsys", "sceIoChangeAsyncPriority"},
  {0x08f02840, 0xe8bc6571, "libehsys", "sceIoCancel"},
  {0x08f02848, 0x5c2be2cc, "libehsys", "sceIoGetFdList"},
  {0x08f02850, 0xb29ddf9c, "libehsys", "sceIoDopen"},
  {0x08f02858, 0xeb092469, "libehsys", "sceIoDclose"},
  {0x08f02860, 0xe3eb004c, "libehsys", "sceIoDread"},
  {0x08f02868, 0xace946e8, "libehsys", "sceIoGetstat"},
  {0x08f02870, 0xe47e40e4, "libehsys", "sceGeEdramGetAddr"},
  {0x08f02878, 0x3624ae78, "libehsys", "nid_3624ae78"},
  {0x08f02880, 0x74149c02, "libehsys", "nid_74149c02"},
  {0x08f02888, 0x5f01916f, "libehsys", "nid_5f01916f"},
  {0x08f02890, 0xba8cf6b9, "libehsys", "nid_ba8cf6b9"},
  {0x08f02898, 0x748a3e9a, "libehsys", "nid_748a3e9a"},
  {0x08f028a0, 0x96cdbba5, "libehsys", "nid_96cdbba5"},
  {0x08f028a8, 0x965ca48b, "libehsys", "nid_965ca48b"},
  {0x08f028b0, 0xc346b5c5, "libehsys", "nid_c346b5c5"},
  {0x08f028b8, 0xba640d21, "libehsys", "nid_ba640d21"},
  {0x08f028c0, 0xa109d5df, "libehsys", "nid_a109d5df"},
  {0x08f028c8, 0xff4aa179, "libehsys", "nid_ff4aa179"},
  {0x08f028d0, 0x14b38e31, "libehsys", "nid_14b38e31"},
  {0x08f028d8, 0xe8d57dc6, "libehsys", "nid_e8d57dc6"},
  {0x08f028e0, 0x0f32aa45, "libehsys", "nid_0f32aa45"},
  {0x08f028e8, 0xcccc2edc, "libehsys", "nid_cccc2edc"},
  {0x08f028f0, 0x9b14983b, "libehsys", "nid_9b14983b"},
  {0x08f028f8, 0xfbcd6a8f, "libehsys", "nid_fbcd6a8f"},
  {0x08f02900, 0x58f73755, "libehsys", "nid_58f73755"},
  {0x08f02908, 0x7e0eadde, "libehsys", "nid_7e0eadde"},
  {0x08f02910, 0x4b4f39fc, "libehsys", "nid_4b4f39fc"},
  {0x08f02918, 0xe23d564b, "libehsys", "nid_e23d564b"},
  {0x08f02920, 0x117a6250, "libehsys", "nid_117a6250"},
  {0x08f02928, 0x7a69a18e, "libehsys", "nid_7a69a18e"},
  {0x08f02930, 0x9e6d4ff2, "libehsys", "nid_9e6d4ff2"},
  {0x08f02938, 0xb2ec763d, "libehsys", "nid_b2ec763d"},
  {0x08f02940, 0xf80c91bb, "libehsys", "nid_f80c91bb"},
  {0x08f02948, 0x5071e27a, "libehsys", "nid_5071e27a"},
  {0x08f02950, 0x5bc74146, "libehsys", "nid_5bc74146"},
  {0x08f02958, 0x9c6dc914, "libehsys", "nid_9c6dc914"},
  {0x08f02960, 0x0510d59d, "libehsys", "nid_0510d59d"},
  {0x08f02968, 0xf3870132, "libehsys", "nid_f3870132"},
  {0x08f02970, 0x9f92f1f7, "libehsys", "nid_9f92f1f7"},
  {0x08f02978, 0x71096c1d, "libehsys", "nid_71096c1d"},
  {0x08f02980, 0x369f1278, "libehsys", "nid_369f1278"},
  {0x08f02988, 0xd9f56690, "libehsys", "nid_d9f56690"},
  {0x08f02990, 0x8f2316e1, "libehsys", "nid_8f2316e1"},
  {0x08f02998, 0xa0547747, "libehsys", "nid_a0547747"},
  {0x08f029a0, 0x388d8736, "libehsys", "nid_388d8736"},
  {0x08f029a8, 0x05750a7c, "libehsys", "nid_05750a7c"},
  {0x08f029b0, 0xe4e2ad90, "libehsys", "nid_e4e2ad90"},
  {0x08f029b8, 0xcb7dc84f, "libehsys", "nid_cb7dc84f"},
  {0x08f029c0, 0xfbf63762, "libehsys", "nid_fbf63762"},
  {0x08f029c8, 0xa79e81d7, "libehsys", "nid_a79e81d7"},
  {0x08f029d0, 0xe4a45c4a, "libehsys", "nid_e4a45c4a"},
  {0x08f029d8, 0x1290e81a, "libehsys", "nid_1290e81a"},
  {0x08f029e0, 0xf0e6ee76, "libehsys", "nid_f0e6ee76"},
  {0x08f029e8, 0x3e91b57c, "libehsys", "nid_3e91b57c"},
  {0x08f029f0, 0x178a6887, "libehsys", "nid_178a6887"},
  {0x08f029f8, 0xe350525e, "libehsys", "nid_e350525e"},
  {0x08f02a00, 0x0f2615a4, "libehsys", "nid_0f2615a4"},
  {0x08f02a08, 0x41810056, "libehsys", "nid_41810056"},
  {0x08f02a10, 0x9094a8c2, "libehsys", "nid_9094a8c2"},
  {0x08f02a18, 0xbc927494, "libehsys", "nid_bc927494"},
  {0x08f02a20, 0x53a44c1f, "libehsys", "nid_53a44c1f"},
  {0x08f02a28, 0xffef73eb, "libehsys", "nid_ffef73eb"},
  {0x08f02a30, 0x68522d68, "libehsys", "nid_68522d68"},
  {0x08f02a38, 0x5c5f727c, "libehsys", "nid_5c5f727c"},
  {0x08f02a40, 0x8d9b9a1a, "libehsys", "nid_8d9b9a1a"},
  {0x08f02a48, 0x5ba364bb, "libehsys", "nid_5ba364bb"},
  {0x08f02a50, 0x6768dc54, "libehsys", "nid_6768dc54"},
  {0x08f02a58, 0xecf09c07, "libehsys", "nid_ecf09c07"},
  {0x08f02a60, 0x43e715b7, "libehsys", "nid_43e715b7"},
  {0x08f02a68, 0x3a4d566b, "libehsys", "nid_3a4d566b"},
  {0x08f02a70, 0x3ba5c5cc, "libehsys", "nid_3ba5c5cc"},
  {0x08f02a78, 0x16ab1034, "libehsys", "nid_16ab1034"},
  {0x08f02a80, 0xbdea3115, "libehsys", "nid_bdea3115"},
  {0x08f02a88, 0x8053c305, "libehsys", "nid_8053c305"},
  {0x08f02a90, 0x9a2224d3, "libehsys", "nid_9a2224d3"},
  {0x08f02a98, 0xd4042f7c, "libehsys", "nid_d4042f7c"},
  {0x08f02aa0, 0x806b7b05, "libehsys", "nid_806b7b05"},
  {0x08f02aa8, 0x8641512c, "libehsys", "nid_8641512c"},
  {0x08f02ab0, 0x7e5aed26, "libehsys", "nid_7e5aed26"},
  {0x08f02ab8, 0x7debf6fa, "libehsys", "nid_7debf6fa"},
  {0x08f02ac0, 0xb07562ab, "libehsys", "nid_b07562ab"},
  {0x08f02ac8, 0xbe7b518f, "libehsys", "nid_be7b518f"},
  {0x08f02ad0, 0xe4ebcee2, "libehsys", "nid_e4ebcee2"},
  {0x08f02ad8, 0x050a7eb0, "libehsys", "nid_050a7eb0"},
  {0x08f02ae0, 0x29631777, "libehsys", "nid_29631777"},
  {0x08f02ae8, 0xb47bc55f, "libehsys", "nid_b47bc55f"},
  {0x08f02af0, 0x4eedc120, "libehsys", "nid_4eedc120"},
  {0x08f02af8, 0xf99f7ffb, "libehsys", "nid_f99f7ffb"},
  {0x08f02b00, 0xa24af273, "libehsys", "nid_a24af273"},
  {0x08f02b08, 0xe587a0ab, "libehsys", "nid_e587a0ab"},
  {0x08f02b10, 0xb8730cb7, "libehsys", "nid_b8730cb7"},
  {0x08f02b18, 0xb3483885, "libehsys", "nid_b3483885"},
  {0x08f02b20, 0xf668966a, "libehsys", "nid_f668966a"},
  {0x08f02b28, 0xc14ca370, "libehsys", "nid_c14ca370"},
  {0x08f02b30, 0xb0b70670, "libehsys", "nid_b0b70670"},
  {0x08f02b38, 0x59441f22, "libehsys", "nid_59441f22"},
  {0x08f02b40, 0x00cd91e3, "libehsys", "nid_00cd91e3"},
  {0x08f02b48, 0x6fa368ce, "libehsys", "nid_6fa368ce"},
  {0x08f02b50, 0x6caa7395, "libehsys", "nid_6caa7395"},
  {0x08f02b58, 0x420e7db5, "libehsys", "nid_420e7db5"},
  {0x08f02b60, 0x85144720, "libehsys", "nid_85144720"},
  {0x08f02b68, 0x233752d9, "libehsys", "nid_233752d9"},
  {0x08f02b70, 0x76ea262b, "libehsys", "nid_76ea262b"},
  {0x08f02b78, 0xa898ccb6, "libehsys", "nid_a898ccb6"},
  {0x08f02b80, 0xce3e50f0, "libehsys", "nid_ce3e50f0"},
  {0x08f02b88, 0xc3955def, "libehsys", "nid_c3955def"},
  {0x08f02b90, 0x4f22c9aa, "libehsys", "nid_4f22c9aa"},
  {0x08f02b98, 0xf2bd0694, "libehsys", "nid_f2bd0694"},
  {0x08f02ba0, 0xf8cdbcab, "libehsys", "nid_f8cdbcab"},
  {0x08f02ba8, 0xef9740b0, "libehsys", "nid_ef9740b0"},
  {0x08f02bb0, 0x5739d1f8, "libehsys", "nid_5739d1f8"},
  {0x08f02bb8, 0x9efdc9b9, "libehsys", "nid_9efdc9b9"},
  {0x08f02bc0, 0xa3b7a6e9, "libehsys", "nid_a3b7a6e9"},
  {0x08f02bc8, 0xb08ec132, "libehsys", "nid_b08ec132"},
  {0x08f02bd0, 0x8634fba0, "libehsys", "nid_8634fba0"},
  {0x08f02bd8, 0x286a42ae, "libehsys", "nid_286a42ae"},
  {0x08f02be0, 0x7812bd99, "libehsys", "nid_7812bd99"},
  {0x08f02be8, 0x0089b865, "libehsys", "nid_0089b865"},
  {0x08f02bf0, 0x42c464d5, "libehsys", "nid_42c464d5"},
  {0x08f02bf8, 0x2eb1bd8b, "libehsys", "nid_2eb1bd8b"},
  {0x08f02c00, 0x8ca1052f, "libehsys", "nid_8ca1052f"},
  {0x08f02c08, 0x8ea5cce1, "libehsys", "nid_8ea5cce1"},
  {0x08f02c10, 0x4258fc8d, "libehsys", "nid_4258fc8d"},
  {0x08f02c18, 0x3e69656b, "libehsys", "nid_3e69656b"},
  {0x08f02c20, 0x32e84473, "libehsys", "nid_32e84473"},
  {0x08f02c28, 0x7e266873, "libehsys", "nid_7e266873"},
  {0x08f02c30, 0x694ea1d3, "libehsys", "nid_694ea1d3"},
  {0x08f02c38, 0xa38aa0e9, "libehsys", "nid_a38aa0e9"},
  {0x08f02c40, 0x0d801700, "libehsys", "nid_0d801700"},
  {0x08f02c48, 0x74161a40, "libehsys", "nid_74161a40"},
  {0x08f02c50, 0xe0d05cda, "libehsys", "nid_e0d05cda"},
  {0x08f02c58, 0x5810b6c0, "libehsys", "nid_5810b6c0"},
  {0x08f02c60, 0xda34fb1a, "libehsys", "nid_da34fb1a"},
  {0x08f02c68, 0x40303f26, "libehsys", "nid_40303f26"},
  {0x08f02c70, 0x8f3d00d1, "libehsys", "nid_8f3d00d1"},
  {0x08f02c78, 0x307df57a, "libehsys", "nid_307df57a"},
  {0x08f02c80, 0xe64c3946, "libehsys", "nid_e64c3946"},
  {0x08f02c88, 0xc0028baa, "libehsys", "nid_c0028baa"},
  {0x08f02c90, 0xfe3b7eb5, "libehsys", "nid_fe3b7eb5"},
  {0x08f02c98, 0x9f463359, "libehsys", "nid_9f463359"},
  {0x08f02ca0, 0xf2609482, "libehsys", "nid_f2609482"},
  {0x08f02ca8, 0x2034ffd9, "libehsys", "nid_2034ffd9"},
  {0x08f02cb0, 0xce32b68d, "libehsys", "nid_ce32b68d"},
  {0x08f02cb8, 0x295bf133, "libehsys", "nid_295bf133"},
  {0x08f02cc0, 0xf1ce796c, "libehsys", "nid_f1ce796c"},
  {0x08f02cc8, 0x722a420f, "libehsys", "nid_722a420f"},
  {0x08f02cd0, 0x333f5b0c, "libehsys", "nid_333f5b0c"},
  {0x08f02cd8, 0xcfc58802, "libehsys", "nid_cfc58802"},
  {0x08f02ce0, 0xcd8623a1, "libehsys", "nid_cd8623a1"},
  {0x08f02ce8, 0x6e92cf51, "libehsys", "nid_6e92cf51"},
  {0x08f02cf0, 0x7d47e137, "libehsys", "nid_7d47e137"},
  {0x08f02cf8, 0x67537638, "libehsys", "nid_67537638"},
  {0x08f02d00, 0x9cf6e52e, "libehsys", "nid_9cf6e52e"},
  {0x08f02d08, 0xde9a11c7, "libehsys", "nid_de9a11c7"},
  {0x08f02d10, 0x75ed958e, "libehsys", "nid_75ed958e"},
  {0x08f02d18, 0x73570699, "libehsys", "nid_73570699"},
  {0x08f02d20, 0x3bbf0bd5, "libehsys", "nid_3bbf0bd5"},
  {0x08f02d28, 0x839df9e1, "libehsys", "nid_839df9e1"},
  {0x08f02d30, 0xeafa1bc0, "libehsys", "nid_eafa1bc0"},
  {0x08f02d38, 0xed06f118, "libehsys", "nid_ed06f118"},
  {0x08f02d40, 0x8049b8df, "libehsys", "nid_8049b8df"},
  {0x08f02d48, 0x1f3aaff2, "libehsys", "nid_1f3aaff2"},
  {0x08f02d50, 0x5341bf3b, "libehsys", "nid_5341bf3b"},
  {0x08f02d58, 0x3a786605, "libehsys", "nid_3a786605"},
  {0x08f02d60, 0xaa6e3aea, "libehsys", "nid_aa6e3aea"},
  {0x08f02d68, 0xd3890ecb, "libehsys", "nid_d3890ecb"},
  {0x08f02d70, 0x15be7861, "libehsys", "nid_15be7861"},
  {0x08f02d78, 0x310de5c7, "libehsys", "nid_310de5c7"},
  {0x08f02d80, 0x8b52b60d, "libehsys", "nid_8b52b60d"},
  {0x08f02d88, 0xe71b4a22, "libehsys", "nid_e71b4a22"},
  {0x08f02d90, 0xbc1d779c, "libehsys", "nid_bc1d779c"},
  {0x08f02d98, 0x23e473a6, "libehsys", "nid_23e473a6"},
  {0x08f02da0, 0x8a435d84, "libehsys", "nid_8a435d84"},
  {0x08f02da8, 0x37548694, "libehsys", "nid_37548694"},
  {0x08f02db0, 0x2314bc7b, "libehsys", "nid_2314bc7b"},
  {0x08f02db8, 0x06f6a476, "libehsys", "nid_06f6a476"},
  {0x08f02dc0, 0x1d267982, "libehsys", "nid_1d267982"},
  {0x08f02dc8, 0xcd1f4251, "libehsys", "nid_cd1f4251"},
  {0x08f02dd0, 0x2c0929fe, "libehsys", "nid_2c0929fe"},
  {0x08f02dd8, 0x5fcda4dc, "libehsys", "nid_5fcda4dc"},
  {0x08f02de0, 0x509a66e6, "libehsys", "nid_509a66e6"},
  {0x08f02de8, 0xa8eb39c9, "libehsys", "nid_a8eb39c9"},
  {0x08f02df0, 0xe0786b49, "libehsys", "nid_e0786b49"},
  {0x08f02df8, 0xe27e6e5e, "libehsys", "nid_e27e6e5e"},
  {0x08f02e00, 0x8bfd0b7b, "libehsys", "nid_8bfd0b7b"},
  {0x08f02e08, 0xddee7637, "libehsys", "nid_ddee7637"},
  {0x08f02e10, 0x633c134b, "libehsys", "nid_633c134b"},
  {0x08f02e18, 0xd0b3477a, "libehsys", "nid_d0b3477a"},
  {0x08f02e20, 0xe0277a7d, "libehsys", "nid_e0277a7d"},
  {0x08f02e28, 0xe60a581a, "libehsys", "nid_e60a581a"},
  {0x08f02e30, 0x34796dbe, "libehsys", "nid_34796dbe"},
  {0x08f02e38, 0x6f0f019c, "libehsys", "nid_6f0f019c"},
  {0x08f02e40, 0x5705c256, "libehsys", "nid_5705c256"},
  {0x08f02e48, 0x21f68b7a, "libehsys", "nid_21f68b7a"},
  {0x08f02e50, 0x43ddac30, "libehsys", "nid_43ddac30"},
  {0x08f02e58, 0xbc31ac59, "libehsys", "nid_bc31ac59"},
  {0x08f02e60, 0xf5477bcf, "libehsys", "nid_f5477bcf"},
  {0x08f02e68, 0xba5dc138, "libehsys", "nid_ba5dc138"},
  {0x08f02e70, 0xa025f5d0, "libehsys", "nid_a025f5d0"},
  {0x08f02e78, 0x8e537509, "libehsys", "nid_8e537509"},
  {0x08f02e80, 0x006c8ee8, "libehsys", "nid_006c8ee8"},
  {0x08f02e88, 0x64ce5f24, "libehsys", "nid_64ce5f24"},
  {0x08f02e90, 0x7bcb8905, "libehsys", "nid_7bcb8905"},
  {0x08f02e98, 0xaccdb524, "libehsys", "nid_accdb524"},
  {0x08f02ea0, 0xbb54bcfe, "libehsys", "nid_bb54bcfe"},
  {0x08f02ea8, 0x12da0de2, "libehsys", "nid_12da0de2"},
  {0x08f02eb0, 0x538a2a9d, "libehsys", "nid_538a2a9d"},
  {0x08f02eb8, 0x0c27dc4a, "libehsys", "nid_0c27dc4a"},
  {0x08f02ec0, 0x44af2c28, "libehsys", "nid_44af2c28"},
  {0x08f02ec8, 0xf16047db, "libehsys", "nid_f16047db"},
  {0x08f02ed0, 0x29de8d72, "libehsys", "nid_29de8d72"},
  {0x08f02ed8, 0x491faf71, "libehsys", "nid_491faf71"},
  {0x08f02ee0, 0xbb238b83, "libehsys", "nid_bb238b83"},
  {0x08f02ee8, 0xe3a55ece, "libehsys", "nid_e3a55ece"},
  {0x08f02ef0, 0xeaf270e3, "libehsys", "nid_eaf270e3"},
  {0x08f02ef8, 0x32cb111b, "libehsys", "nid_32cb111b"},
  {0x08f02f00, 0x0a9b32c8, "libehsys", "nid_0a9b32c8"},
  {0x08f02f08, 0xae579b2f, "libehsys", "nid_ae579b2f"},
  {0x08f02f10, 0x94c81ee5, "libehsys", "nid_94c81ee5"},
  {0x08f02f18, 0x65f6cb75, "libehsys", "nid_65f6cb75"},
  {0x08f02f20, 0x42dab93c, "libehsys", "nid_42dab93c"},
  {0x08f02f28, 0xd5a72405, "libehsys", "nid_d5a72405"},
  {0x08f02f30, 0x25392d5a, "libehsys", "nid_25392d5a"},
  {0x08f02f38, 0x56da956a, "libehsys", "nid_56da956a"},
  {0x08f02f40, 0x6a99cce6, "libehsys", "nid_6a99cce6"},
  {0x08f02f48, 0x25d8db5c, "libehsys", "nid_25d8db5c"},
  {0x08f02f50, 0x9cb86ec7, "libehsys", "nid_9cb86ec7"},
  {0x08f02f58, 0x30e4d15e, "libehsys", "nid_30e4d15e"},
  {0x08f02f60, 0x803fc64b, "libehsys", "nid_803fc64b"},
  {0x08f02f68, 0x767de7ab, "libehsys", "nid_767de7ab"},
  {0x08f02f70, 0xc5f4027b, "libehsys", "nid_c5f4027b"},
  {0x08f02f78, 0x1fe543f1, "libehsys", "nid_1fe543f1"},
  {0x08f02f80, 0xd8738701, "libehsys", "nid_d8738701"},
  {0x08f02f88, 0xd3d74a05, "libehsys", "nid_d3d74a05"},
  {0x08f02f90, 0x3a2f8a0c, "libehsys", "nid_3a2f8a0c"},
  {0x08f02f98, 0xaa923ec4, "libehsys", "nid_aa923ec4"},
  {0x08f02fa0, 0xfea9d478, "libehsys", "nid_fea9d478"},
  {0x08f02fa8, 0xc2cd822b, "libehsys", "nid_c2cd822b"},
  {0x08f02fb0, 0x67c2a9dd, "libehsys", "nid_67c2a9dd"},
  {0x08f02fb8, 0x500b1756, "libehsys", "nid_500b1756"},
  {0x08f02fc0, 0x29d1b9d5, "libehsys", "nid_29d1b9d5"},
  {0x08f02fc8, 0x13a603eb, "libehsys", "nid_13a603eb"},
  {0x08f02fd0, 0xfd0887c4, "libehsys", "nid_fd0887c4"},
  {0x08f02fd8, 0xecaac680, "libehsys", "nid_ecaac680"},
  {0x08f02fe0, 0xbe792119, "libehsys", "nid_be792119"},
  {0x08f02fe8, 0xbd6a07ae, "libehsys", "nid_bd6a07ae"},
  {0x08f02ff0, 0x5de2fcc0, "libehsys", "nid_5de2fcc0"},
  {0x08f02ff8, 0x91effdc1, "libehsys", "nid_91effdc1"},
  {0x08f03000, 0xfab49cc1, "libehsys", "nid_fab49cc1"},
  {0x08f03008, 0x89ee81bb, "libehsys", "nid_89ee81bb"},
  {0x08f03010, 0xf293756b, "libehsys", "nid_f293756b"},
  {0x08f03018, 0xc774a9d5, "libehsys", "nid_c774a9d5"},
  {0x08f03020, 0xe537ef14, "libehsys", "nid_e537ef14"},
  {0x08f03028, 0x7c331ae4, "libehsys", "nid_7c331ae4"},
  {0x08f03030, 0xd697947e, "libehsys", "nid_d697947e"},
  {0x08f03038, 0xbd585f5e, "libehsys", "nid_bd585f5e"},
  {0x08f03040, 0xee9a0dec, "libehsys", "nid_ee9a0dec"},
  {0x08f03048, 0x98709196, "libehsys", "nid_98709196"},
  {0x08f03050, 0x1192aa93, "libehsys", "nid_1192aa93"},
  {0x08f03058, 0x29fe3e73, "libehsys", "nid_29fe3e73"},
  {0x08f03060, 0x3325aa47, "libehsys", "nid_3325aa47"},
  {0x08f03068, 0x059281d4, "libehsys", "nid_059281d4"},
  {0x08f03070, 0xb327c8b9, "libehsys", "nid_b327c8b9"},
  {0x08f03078, 0x26168205, "libehsys", "nid_26168205"},
  {0x08f03080, 0x158364f1, "libehsys", "nid_158364f1"},
  {0x08f03088, 0xb0badd91, "libehsys", "nid_b0badd91"},
  {0x08f03090, 0xd63c9e95, "libehsys", "nid_d63c9e95"},
  {0x08f03098, 0x73918516, "libehsys", "nid_73918516"},
  {0x08f030a0, 0x37562668, "libehsys", "nid_37562668"},
  {0x08f030a8, 0x45d54bcf, "libehsys", "nid_45d54bcf"},
  {0x08f030b0, 0x8b0a8b96, "libehsys", "nid_8b0a8b96"},
  {0x08f030b8, 0x27511ce0, "libehsys", "nid_27511ce0"},
  {0x08f030c0, 0x95739712, "libehsys", "nid_95739712"},
  {0x08f030c8, 0x6786e0ef, "libehsys", "nid_6786e0ef"},
  {0x08f030d0, 0x10601b88, "libehsys", "nid_10601b88"},
  {0x08f030d8, 0x1b9fdb6f, "libehsys", "nid_1b9fdb6f"},
  {0x08f030e0, 0x533c4c02, "libehsys", "nid_533c4c02"},
  {0x08f030e8, 0xb3b9bf75, "libehsys", "nid_b3b9bf75"},
  {0x08f030f0, 0x2d146ec7, "libehsys", "nid_2d146ec7"},
  {0x08f030f8, 0x5dca22c2, "libehsys", "nid_5dca22c2"},
  {0x08f03100, 0x5744bfb1, "libehsys", "nid_5744bfb1"},
  {0x08f03108, 0x187e033e, "libehsys", "nid_187e033e"},
  {0x08f03110, 0xcf75dbdf, "libehsys", "nid_cf75dbdf"},
  {0x08f03118, 0xebbbd96e, "libehsys", "nid_ebbbd96e"},
  {0x08f03120, 0x538d8f89, "libehsys", "nid_538d8f89"},
  {0x08f03128, 0xe57bb5c2, "libehsys", "nid_e57bb5c2"},
  {0x08f03130, 0xce2f1a73, "libehsys", "nid_ce2f1a73"},
  {0x08f03138, 0x732c4f28, "libehsys", "nid_732c4f28"},
  {0x08f03140, 0x3f998799, "libehsys", "nid_3f998799"},
  {0x08f03148, 0xa6344995, "libehsys", "nid_a6344995"},
  {0x08f03150, 0xb693af8e, "libehsys", "nid_b693af8e"},
  {0x08f03158, 0x7ec5181c, "libehsys", "nid_7ec5181c"},
  {0x08f03160, 0x1baa2b93, "libehsys", "nid_1baa2b93"},
  {0x08f03168, 0x32f52cac, "libehsys", "nid_32f52cac"},
  {0x08f03170, 0x8c23c415, "libehsys", "nid_8c23c415"},
  {0x08f03178, 0x9f5f98ab, "libehsys", "nid_9f5f98ab"},
  {0x08f03180, 0x660f96f4, "libehsys", "nid_660f96f4"},
  {0x08f03188, 0xb079a5d1, "libehsys", "nid_b079a5d1"},
  {0x08f03190, 0x9460bd06, "libehsys", "nid_9460bd06"},
  {0x08f03198, 0x5c2835de, "libehsys", "nid_5c2835de"},
  {0x08f031a0, 0x966fbcfa, "libehsys", "nid_966fbcfa"},
  {0x08f031a8, 0xa2c4e735, "libehsys", "nid_a2c4e735"},
  {0x08f031b0, 0xe8ea9d7c, "libehsys", "nid_e8ea9d7c"},
  {0x08f031b8, 0x0ebb4c05, "libehsys", "nid_0ebb4c05"},
  {0x08f031c0, 0xc87e4924, "libehsys", "nid_c87e4924"},
  {0x08f031c8, 0xea203626, "libehsys", "nid_ea203626"},
  {0x08f031d0, 0xb5179384, "libehsys", "nid_b5179384"},
  {0x08f031d8, 0x38401656, "libehsys", "nid_38401656"},
  {0x08f031e0, 0x85ebd3b4, "libehsys", "nid_85ebd3b4"},
  {0x08f031e8, 0x1abdbabf, "libehsys", "nid_1abdbabf"},
  {0x08f031f0, 0x33fdc8ba, "libehsys", "nid_33fdc8ba"},
  {0x08f031f8, 0x94f364ba, "libehsys", "nid_94f364ba"},
  {0x08f03200, 0x0b93f1fe, "libehsys", "nid_0b93f1fe"},
  {0x08f03208, 0x01b0c3ee, "libehsys", "nid_01b0c3ee"},
  {0x08f03210, 0xf99533c5, "libehsys", "nid_f99533c5"},
  {0x08f03218, 0x31ea10a8, "libehsys", "nid_31ea10a8"},
  {0x08f03220, 0x633728a5, "libehsys", "nid_633728a5"},
  {0x08f03228, 0xa27fd171, "libehsys", "nid_a27fd171"},
  {0x08f03230, 0xce7d2c9e, "libehsys", "nid_ce7d2c9e"},
  {0x08f03238, 0xb1682e28, "libehsys", "nid_b1682e28"},
  {0x08f03240, 0x0ecb8e01, "libehsys", "nid_0ecb8e01"},
  {0x08f03248, 0x5606b326, "libehsys", "nid_5606b326"},
  {0x08f03250, 0x3e4223fe, "libehsys", "nid_3e4223fe"},
  {0x08f03258, 0x4877bd68, "libehsys", "nid_4877bd68"},
  {0x08f03260, 0x4056a4da, "libehsys", "nid_4056a4da"},
  {0x08f03268, 0xd250640e, "libehsys", "nid_d250640e"},
  {0x08f03270, 0xf7bced2e, "libehsys", "nid_f7bced2e"},
  {0x08f03278, 0xe758a14f, "libehsys", "nid_e758a14f"},
  {0x08f03280, 0x89165328, "libehsys", "nid_89165328"},
  {0x08f03288, 0xeccb2666, "libehsys", "nid_eccb2666"},
  {0x08f03290, 0x6fd8157a, "libehsys", "nid_6fd8157a"},
  {0x08f03298, 0xde3afa05, "libehsys", "nid_de3afa05"},
  {0x08f032a0, 0x58dca3ef, "libehsys", "nid_58dca3ef"},
  {0x08f032a8, 0xd0df548e, "libehsys", "nid_d0df548e"},
  {0x08f032b0, 0xf412cf9e, "libehsys", "nid_f412cf9e"},
  {0x08f032b8, 0x6b7af67c, "libehsys", "nid_6b7af67c"},
  {0x08f032c0, 0x85f55944, "libehsys", "nid_85f55944"},
  {0x08f032c8, 0xf7a9960f, "libehsys", "nid_f7a9960f"},
  {0x08f032d0, 0x4858bc84, "libehsys", "nid_4858bc84"},
  {0x08f032d8, 0x317716e5, "libehsys", "nid_317716e5"},
  {0x08f032e0, 0xfe7bde64, "libehsys", "nid_fe7bde64"},
  {0x08f032e8, 0x5c4e84aa, "libehsys", "nid_5c4e84aa"},
  {0x08f032f0, 0xaf8e6886, "libehsys", "nid_af8e6886"},
  {0x08f032f8, 0x0a0cc3a4, "libehsys", "nid_0a0cc3a4"},
  {0x08f03300, 0x7d880441, "libehsys", "nid_7d880441"},
  {0x08f03308, 0xd829d719, "libehsys", "nid_d829d719"},
  {0x08f03310, 0x6c97c2fd, "libehsys", "nid_6c97c2fd"},
  {0x08f03318, 0x1c922d69, "libehsys", "nid_1c922d69"},
  {0x08f03320, 0x880b3b57, "libehsys", "nid_880b3b57"},
  {0x08f03328, 0xf1c199b4, "libehsys", "nid_f1c199b4"},
  {0x08f03330, 0xda790d12, "libehsys", "nid_da790d12"},
  {0x08f03338, 0x26f05781, "libehsys", "nid_26f05781"},
  {0x08f03340, 0x424598d9, "libehsys", "nid_424598d9"},
  {0x08f03348, 0x34592a20, "libehsys", "nid_34592a20"},
  {0x08f03350, 0x711ac797, "libehsys", "nid_711ac797"},
  {0x08f03358, 0xc012bd05, "libehsys", "nid_c012bd05"},
  {0x08f03360, 0x8637bcb2, "libehsys", "nid_8637bcb2"},
  {0x08f03368, 0x8d0ce141, "libehsys", "nid_8d0ce141"},
  {0x08f03370, 0x6cf80554, "libehsys", "nid_6cf80554"},
  {0x08f03378, 0x7a15809d, "libehsys", "nid_7a15809d"},
  {0x08f03380, 0xd0c4434b, "libehsys", "nid_d0c4434b"},
  {0x08f03388, 0xfb137de8, "libehsys", "nid_fb137de8"},
  {0x08f03390, 0x156fe253, "libehsys", "nid_156fe253"},
  {0x08f03398, 0xa845c069, "libehsys", "nid_a845c069"},
  {0x08f033a0, 0x89160df1, "libehsys", "nid_89160df1"},
  {0x08f033a8, 0xca9896f0, "libehsys", "nid_ca9896f0"},
  {0x08f033b0, 0xb2da8cc7, "libehsys", "nid_b2da8cc7"},
  {0x08f033b8, 0xb65a3f92, "libehsys", "nid_b65a3f92"},
  {0x08f033c0, 0x44653809, "libehsys", "nid_44653809"},
  {0x08f033c8, 0x45a1ea6f, "libehsys", "nid_45a1ea6f"},
  {0x08f033d0, 0xb442c776, "libehsys", "nid_b442c776"},
  {0x08f033d8, 0x59a406b3, "libehsys", "nid_59a406b3"},
  {0x08f033e0, 0x0e65f6c2, "libehsys", "nid_0e65f6c2"},
  {0x08f033e8, 0xb4c1c542, "libehsys", "nid_b4c1c542"},
  {0x08f033f0, 0x0962db03, "libehsys", "nid_0962db03"},
  {0x08f033f8, 0x1c2a2a76, "libehsys", "nid_1c2a2a76"},
  {0x08f03400, 0x6dbcf897, "libehsys", "nid_6dbcf897"},
  {0x08f03408, 0x1b5b82bc, "libehsys", "nid_1b5b82bc"},
  {0x08f03410, 0x70cb33be, "libehsys", "nid_70cb33be"},
  {0x08f03418, 0xdca0dce1, "libehsys", "nid_dca0dce1"},
  {0x08f03420, 0x50ea4d71, "libehsys", "nid_50ea4d71"},
  {0x08f03428, 0xca55dbb1, "libehsys", "nid_ca55dbb1"},
  {0x08f03430, 0x245526ee, "libehsys", "nid_245526ee"},
  {0x08f03438, 0x1618ec6a, "libehsys", "nid_1618ec6a"},
  {0x08f03440, 0x8174a2cb, "libehsys", "nid_8174a2cb"},
  {0x08f03448, 0xf6269b82, "libehsys", "sceUtilityOskInitStart"},
  {0x08f03450, 0x3dfaeba9, "libehsys", "sceUtilityOskShutdownStart"},
  {0x08f03458, 0x4b85c861, "libehsys", "sceUtilityOskUpdate"},
  {0x08f03460, 0xf3f76017, "libehsys", "sceUtilityOskGetStatus"},
  {0x08f03468, 0x68545e6c, "libehsys", "nid_68545e6c"},
  {0x08f03470, 0x1d455422, "libehsys", "nid_1d455422"},
  {0x08f03478, 0x4758bea5, "libehsys", "nid_4758bea5"},
  {0x08f03480, 0xf10973f3, "libehsys", "nid_f10973f3"},
  {0x08f03488, 0x184bfa34, "libehsys", "nid_184bfa34"},
  {0x08f03490, 0xd186c126, "libehsys", "nid_d186c126"},
  {0x08f03498, 0x96b8645e, "libehsys", "nid_96b8645e"},
  {0x08f034a0, 0x33e7b733, "libehsys", "nid_33e7b733"},
  {0x08f034a8, 0xc6c9434e, "libehsys", "nid_c6c9434e"},
  {0x08f034b0, 0x2deb0bea, "libehsys", "nid_2deb0bea"},
  {0x08f034b8, 0xf71ba998, "libehsys", "nid_f71ba998"},
  {0x08f034c0, 0x06b206c6, "libehsys", "nid_06b206c6"},
  {0x08f034c8, 0xb00c5619, "libehsys", "nid_b00c5619"},
  {0x08f034d0, 0xf3b48627, "libehsys", "nid_f3b48627"},
  {0x08f034d8, 0x611c36fa, "libehsys", "nid_611c36fa"},
  {0x08f034e0, 0xcf89d769, "libehsys", "nid_cf89d769"},
  {0x08f034e8, 0xeccb0942, "libehsys", "nid_eccb0942"},
  {0x08f034f0, 0x67383cd8, "libehsys", "nid_67383cd8"},
  {0x08f034f8, 0x6929be2d, "libehsys", "nid_6929be2d"},
  {0x08f03500, 0x5fd95b0c, "libehsys", "nid_5fd95b0c"},
  {0x08f03508, 0xafdbdfec, "libehsys", "nid_afdbdfec"},
  {0x08f03510, 0x57f7fd6d, "libehsys", "nid_57f7fd6d"},
  {0x08f03518, 0x6c439d6a, "libehsys", "nid_6c439d6a"},
  {0x08f03520, 0x873ace30, "libehsys", "nid_873ace30"},
  {0x08f03528, 0x53636c1d, "libehsys", "nid_53636c1d"},
  {0x08f03530, 0xe2a5ce8d, "libehsys", "nid_e2a5ce8d"},
  {0x08f03538, 0xd1c6f209, "libehsys", "nid_d1c6f209"},
  {0x08f03540, 0x459b889d, "libehsys", "nid_459b889d"},
  {0x08f03548, 0x03e45fff, "libehsys", "nid_03e45fff"},
  {0x08f03550, 0x1c2a8edd, "libehsys", "nid_1c2a8edd"},
  {0x08f03558, 0xd71fa940, "libehsys", "nid_d71fa940"},
  {0x08f03560, 0x02c26df1, "libehsys", "nid_02c26df1"},
  {0x08f03568, 0xa22c8f51, "libehsys", "nid_a22c8f51"},
  {0x08f03570, 0x94982653, "libehsys", "nid_94982653"},
  {0x08f03578, 0xd6e0aa6a, "libehsys", "nid_d6e0aa6a"},
  {0x08f03580, 0xe5bd286c, "libehsys", "nid_e5bd286c"},
  {0x08f03588, 0xd21e2ffa, "libehsys", "nid_d21e2ffa"},
  {0x08f03590, 0x1edc6ea5, "libehsys", "nid_1edc6ea5"},
  {0x08f03598, 0x25d858b5, "libehsys", "nid_25d858b5"},
  {0x08f035a0, 0x60f59cff, "libehsys", "nid_60f59cff"},
  {0x08f035a8, 0x9eab778a, "libehsys", "nid_9eab778a"},
  {0x08f035b0, 0x04959eb3, "libehsys", "nid_04959eb3"},
  {0x08f035b8, 0xebd1986b, "libehsys", "nid_ebd1986b"},
  {0x08f035c0, 0x3765ed01, "libehsys", "nid_3765ed01"},
  {0x08f035c8, 0x60ba0722, "libehsys", "nid_60ba0722"},
  {0x08f035d0, 0x54f69cfe, "libehsys", "nid_54f69cfe"},
  {0x08f035d8, 0x11a11370, "libehsys", "nid_11a11370"},
  {0x08f035e0, 0xd0e95bd8, "libehsys", "nid_d0e95bd8"},
  {0x08f035e8, 0xcb9ccf0b, "libehsys", "nid_cb9ccf0b"},
  {0x08f035f0, 0x9f25ae2f, "libehsys", "nid_9f25ae2f"},
  {0x08f035f8, 0xbb22b13b, "libehsys", "nid_bb22b13b"},
  {0x08f03600, 0x8fb8c0a6, "libehsys", "nid_8fb8c0a6"},
  {0x08f03608, 0x0b962fd4, "libehsys", "nid_0b962fd4"},
  {0x08f03610, 0x1c99a7a5, "libehsys", "nid_1c99a7a5"},
  {0x08f03618, 0xff360587, "libehsys", "nid_ff360587"},
  {0x08f03620, 0x03649d25, "libehsys", "nid_03649d25"},
  {0x08f03628, 0x9e3d774e, "libehsys", "nid_9e3d774e"},
  {0x08f03630, 0x9490e557, "libehsys", "nid_9490e557"},
  {0x08f03638, 0xa3ff902d, "libehsys", "nid_a3ff902d"},
  {0x08f03640, 0x0d00f3b7, "libehsys", "nid_0d00f3b7"},
  {0x08f03648, 0x9074b94e, "libehsys", "nid_9074b94e"},
  {0x08f03650, 0x7de847a6, "libehsys", "nid_7de847a6"},
  {0x08f03658, 0xab8e61ed, "libehsys", "nid_ab8e61ed"},
  {0x08f03660, 0xbf3e9066, "libehsys", "nid_bf3e9066"},
  {0x08f03668, 0x8288eebc, "libehsys", "nid_8288eebc"},
  {0x08f03670, 0x38fe0286, "libehsys", "nid_38fe0286"},
  {0x08f03678, 0x46fdda71, "libehsys", "nid_46fdda71"},
  {0x08f03680, 0x7b552c34, "libehsys", "nid_7b552c34"},
  {0x08f03688, 0x68728b41, "libehsys", "nid_68728b41"},
  {0x08f03690, 0x7c494436, "libehsys", "nid_7c494436"},
  {0x08f03698, 0x2bacad04, "libehsys", "nid_2bacad04"},
  {0x08f036a0, 0xd2a768f4, "libehsys", "nid_d2a768f4"},
  {0x08f036a8, 0xc204e9f8, "libehsys", "nid_c204e9f8"},
  {0x08f036b0, 0x614c6885, "libehsys", "nid_614c6885"},
  {0x08f036b8, 0x7cbfbec2, "libehsys", "nid_7cbfbec2"},
  {0x08f036c0, 0x2630b590, "libehsys", "nid_2630b590"},
  {0x08f036c8, 0x87d36544, "libehsys", "nid_87d36544"},
  {0x08f036d0, 0x4a87215e, "libehsys", "nid_4a87215e"},
  {0x08f036d8, 0xd2ee9973, "libehsys", "nid_d2ee9973"},
  {0x08f036e0, 0x30195ae1, "libehsys", "nid_30195ae1"},
  {0x08f036e8, 0xfaac7d51, "libehsys", "nid_faac7d51"},
  {0x08f036f0, 0x052ce07a, "libehsys", "nid_052ce07a"},
  {0x08f036f8, 0x42144db8, "libehsys", "nid_42144db8"},
  {0x08f03700, 0x831c5769, "libehsys", "nid_831c5769"},
  {0x08f03708, 0x558b2dcb, "libehsys", "nid_558b2dcb"},
  {0x08f03710, 0xce8b1945, "libehsys", "nid_ce8b1945"},
  {0x08f03718, 0x28633e5d, "libehsys", "nid_28633e5d"},
  {0x08f03720, 0x2208e292, "libehsys", "nid_2208e292"},
  {0x08f03728, 0xec485288, "libehsys", "nid_ec485288"},
  {0x08f03730, 0xf292e199, "libehsys", "nid_f292e199"},
  {0x08f03738, 0x438af685, "libehsys", "nid_438af685"},
  {0x08f03740, 0x55f589d0, "libehsys", "nid_55f589d0"},
  {0x08f03748, 0xb8770b92, "libehsys", "nid_b8770b92"},
  {0x08f03750, 0x2074ded0, "libehsys", "nid_2074ded0"},
  {0x08f03758, 0x7187e0f0, "libehsys", "nid_7187e0f0"},
  {0x08f03760, 0xfdafcf3a, "libehsys", "nid_fdafcf3a"},
  {0x08f03768, 0x85f89fe8, "libehsys", "nid_85f89fe8"},
  {0x08f03770, 0x89812d8a, "libehsys", "nid_89812d8a"},
  {0x08f03778, 0x02087ccd, "libehsys", "nid_02087ccd"},
  {0x08f03780, 0x4b0dabfa, "libehsys", "nid_4b0dabfa"},
  {0x08f03788, 0xcd1f527f, "libehsys", "nid_cd1f527f"},
  {0x08f03790, 0xc6c15111, "libehsys", "nid_c6c15111"},
  {0x08f03798, 0x130c21dc, "libehsys", "nid_130c21dc"},
  {0x08f037a0, 0x5af6dcb3, "libehsys", "nid_5af6dcb3"},
  {0x08f037a8, 0x912118bd, "libehsys", "nid_912118bd"},
  {0x08f037b0, 0x316d8c28, "libehsys", "nid_316d8c28"},
  {0x08f037b8, 0xe62edab3, "libehsys", "nid_e62edab3"},
  {0x08f037c0, 0x45dd9f15, "libehsys", "nid_45dd9f15"},
  {0x08f037c8, 0xf87c25ad, "libehsys", "nid_f87c25ad"},
  {0x08f037d0, 0x409f7d2c, "libehsys", "nid_409f7d2c"},
  {0x08f037d8, 0x96e969f2, "libehsys", "nid_96e969f2"},
  {0x08f037e0, 0xb2b9fefa, "libehsys", "nid_b2b9fefa"},
  {0x08f037e8, 0x99deb49a, "libehsys", "nid_99deb49a"},
  {0x08f037f0, 0x5de4869f, "libehsys", "nid_5de4869f"},
  {0x08f037f8, 0xb9064026, "libehsys", "nid_b9064026"},
  {0x08f03800, 0xd7022d7c, "libehsys", "nid_d7022d7c"},
  {0x08f03808, 0x7507125a, "libehsys", "nid_7507125a"},
  {0x08f03810, 0x5bc49b88, "libehsys", "nid_5bc49b88"},
  {0x08f03818, 0x21b583f8, "libehsys", "nid_21b583f8"},
  {0x08f03820, 0x8010310a, "libehsys", "nid_8010310a"},
  {0x08f03828, 0xacd5063a, "libehsys", "nid_acd5063a"},
  {0x08f03830, 0xb779df4a, "libehsys", "nid_b779df4a"},
  {0x08f03838, 0xff576f7d, "libehsys", "nid_ff576f7d"},
  {0x08f03840, 0x1f5631fe, "libehsys", "nid_1f5631fe"},
  {0x08f03848, 0x5f0e84da, "libehsys", "nid_5f0e84da"},
  {0x08f03850, 0x9ea6989a, "libehsys", "nid_9ea6989a"},
  {0x08f03858, 0x8ae6885b, "libehsys", "nid_8ae6885b"},
  {0x08f03860, 0x1673f2b1, "libehsys", "nid_1673f2b1"},
  {0x08f03868, 0xe6977584, "libehsys", "nid_e6977584"},
  {0x08f03870, 0x8717d4de, "libehsys", "nid_8717d4de"},
  {0x08f03878, 0xbab43e61, "libehsys", "nid_bab43e61"},
  {0x08f03880, 0x58e336a6, "libehsys", "nid_58e336a6"},
  {0x08f03888, 0xd6ffd2f4, "libehsys", "nid_d6ffd2f4"},
  {0x08f03890, 0x07d0f66f, "libehsys", "nid_07d0f66f"},
  {0x08f03898, 0x28cc0242, "libehsys", "nid_28cc0242"},
  {0x08f038a0, 0xdeee4b6d, "libehsys", "nid_deee4b6d"},
  {0x08f038a8, 0x800176dd, "libehsys", "nid_800176dd"},
  {0x08f038b0, 0x3bb325bd, "libehsys", "nid_3bb325bd"},
  {0x08f038b8, 0x233752d9, "libehsys", "nid_233752d9"},
  {0x08f038c0, 0x76ea262b, "libehsys", "nid_76ea262b"},
  {0x08f038c8, 0x5b05f797, "libehsys", "nid_5b05f797"},
  {0x08f038d0, 0xa898ccb6, "libehsys", "nid_a898ccb6"},
  {0x08f038d8, 0x63cd43c1, "libehsys", "nid_63cd43c1"},
  {0x08f038e0, 0xc3955def, "libehsys", "nid_c3955def"},
  {0x08f038e8, 0xce3e50f0, "libehsys", "nid_ce3e50f0"},
  {0x08f038f0, 0x9efdc9b9, "libehsys", "nid_9efdc9b9"},
  {0x08f038f8, 0xa3b7a6e9, "libehsys", "nid_a3b7a6e9"},
  {0x08f03900, 0xb08ec132, "libehsys", "nid_b08ec132"},
  {0x08f03908, 0x8634fba0, "libehsys", "nid_8634fba0"},
  {0x08f03910, 0x286a42ae, "libehsys", "nid_286a42ae"},
  {0x08f03918, 0x7812bd99, "libehsys", "nid_7812bd99"},
  {0x08f03920, 0x0089b865, "libehsys", "nid_0089b865"},
  {0x08f03928, 0x42c464d5, "libehsys", "nid_42c464d5"},
  {0x08f03930, 0x2eb1bd8b, "libehsys", "nid_2eb1bd8b"},
  {0x08f03938, 0x1507d27d, "libehsys", "nid_1507d27d"},
  {0x08f03940, 0x8ca1052f, "libehsys", "nid_8ca1052f"},
  {0x08f03948, 0x8ea5cce1, "libehsys", "nid_8ea5cce1"},
  {0x08f03950, 0xd39ffd19, "libehsys", "nid_d39ffd19"},
  {0x08f03958, 0xca9dd7b6, "libehsys", "nid_ca9dd7b6"},
  {0x08f03960, 0x4258fc8d, "libehsys", "nid_4258fc8d"},
  {0x08f03968, 0x4f22c9aa, "libehsys", "nid_4f22c9aa"},
  {0x08f03970, 0xf2bd0694, "libehsys", "nid_f2bd0694"},
  {0x08f03978, 0xf8cdbcab, "libehsys", "nid_f8cdbcab"},
  {0x08f03980, 0xef9740b0, "libehsys", "nid_ef9740b0"},
  {0x08f03988, 0x5739d1f8, "libehsys", "nid_5739d1f8"},
  {0x08f03990, 0x7abc8184, "libehsys", "nid_7abc8184"},
  {0x08f03998, 0x3e69656b, "libehsys", "nid_3e69656b"},
  {0x08f039a0, 0x247c7989, "libehsys", "nid_247c7989"},
  {0x08f039a8, 0x32e84473, "libehsys", "nid_32e84473"},
  {0x08f039b0, 0x5cb4b229, "libehsys", "nid_5cb4b229"},
  {0x08f039b8, 0x7e266873, "libehsys", "nid_7e266873"},
  {0x08f039c0, 0x8ec74810, "libehsys", "nid_8ec74810"},
  {0x08f039c8, 0x694ea1d3, "libehsys", "nid_694ea1d3"},
  {0x08f039d0, 0x9c0ca1ec, "libehsys", "nid_9c0ca1ec"},
  {0x08f039d8, 0x9b9f5533, "libehsys", "nid_9b9f5533"},
  {0x08f039e0, 0x8e572265, "libehsys", "nid_8e572265"},
  {0x08f039e8, 0x01aa3558, "libehsys", "nid_01aa3558"},
  {0x08f039f0, 0x1856e536, "libehsys", "nid_1856e536"},
  {0x08f039f8, 0x1078c73b, "libehsys", "nid_1078c73b"},
  {0x08f03a00, 0x41aabf28, "libehsys", "nid_41aabf28"},
  {0x08f03a08, 0x20e340d9, "libehsys", "nid_20e340d9"},
  {0x08f03a10, 0xb46025df, "libehsys", "nid_b46025df"},
  {0x08f03a18, 0x66b4dca8, "libehsys", "nid_66b4dca8"},
  {0x08f03a20, 0xc217bed0, "libehsys", "nid_c217bed0"},
  {0x08f03a28, 0xdbb7b0de, "libehsys", "nid_dbb7b0de"},
  {0x08f03a30, 0x374cb8b0, "libehsys", "nid_374cb8b0"},
  {0x08f03a38, 0xf5e3080c, "libehsys", "nid_f5e3080c"},
  {0x08f03a40, 0x21c4f2fa, "libehsys", "nid_21c4f2fa"},
  {0x08f03a48, 0x552ac0df, "libehsys", "nid_552ac0df"},
  {0x08f03a50, 0x68b20872, "libehsys", "nid_68b20872"},
  {0x08f03a58, 0x0142a243, "libehsys", "nid_0142a243"},
  {0x08f03a60, 0x6eac9f12, "libehsys", "nid_6eac9f12"},
  {0x08f03a68, 0xdfca450b, "libehsys", "nid_dfca450b"},
  {0x08f03a70, 0x1ec5342b, "libehsys", "nid_1ec5342b"},
  {0x08f03a78, 0x4dfedffa, "libehsys", "nid_4dfedffa"},
  {0x08f03a80, 0x6f0d36d3, "libehsys", "nid_6f0d36d3"},
  {0x08f03a88, 0xbe9d1fff, "libehsys", "nid_be9d1fff"},
  {0x08f03a90, 0xd97274b6, "libehsys", "nid_d97274b6"},
  {0x08f03a98, 0xecd273e2, "libehsys", "nid_ecd273e2"},
  {0x08f03aa0, 0xdcfc7586, "libehsys", "nid_dcfc7586"},
  {0x08f03aa8, 0xf462ee6e, "libehsys", "nid_f462ee6e"},
  {0x08f03ab0, 0x4175e3db, "libehsys", "nid_4175e3db"},
  {0x08f03ab8, 0x97dd82f2, "libehsys", "nid_97dd82f2"},
  {0x08f03ac0, 0x38d3c19b, "libehsys", "nid_38d3c19b"},
  {0x08f03ac8, 0x19fd1d86, "libehsys", "nid_19fd1d86"},
  {0x08f03ad0, 0x52d0e999, "libehsys", "nid_52d0e999"},
  {0x08f03ad8, 0x36c112f1, "libehsys", "nid_36c112f1"},
  {0x08f03ae0, 0x24801b6a, "libehsys", "nid_24801b6a"},
  {0x08f03ae8, 0xfdd168ca, "libehsys", "nid_fdd168ca"},
  {0x08f03af0, 0x8ea6b1e7, "libehsys", "nid_8ea6b1e7"},
  {0x08f03af8, 0x83c0d8ff, "libehsys", "nid_83c0d8ff"},
  {0x08f03b00, 0x4b007b53, "libehsys", "nid_4b007b53"},
  {0x08f03b08, 0xf48e70fb, "libehsys", "nid_f48e70fb"},
  {0x08f03b10, 0xf188782b, "libehsys", "nid_f188782b"},
  {0x08f03b18, 0x717593a3, "libehsys", "nid_717593a3"},
  {0x08f03b20, 0x758de09d, "libehsys", "nid_758de09d"},
  {0x08f03b28, 0xb4136bbb, "libehsys", "nid_b4136bbb"},
  {0x08f03b30, 0x0939b6be, "libehsys", "nid_0939b6be"},
  {0x08f03b38, 0xb56890da, "libehsys", "nid_b56890da"},
  {0x08f03b40, 0x23e69878, "libehsys", "nid_23e69878"},
  {0x08f03b48, 0x16e920b8, "libehsys", "nid_16e920b8"},
  {0x08f03b50, 0x4df6d3ab, "libehsys", "nid_4df6d3ab"},
  {0x08f03b58, 0xb06f0762, "libehsys", "nid_b06f0762"},
  {0x08f03b60, 0xcb97e458, "libehsys", "nid_cb97e458"},
  {0x08f03b68, 0x00f1e005, "libehsys", "nid_00f1e005"},
  {0x08f03b70, 0xa19ef6b5, "libehsys", "nid_a19ef6b5"},
  {0x08f03b78, 0xcabea834, "libehsys", "nid_cabea834"},
  {0x08f03b80, 0x890d2bd0, "libehsys", "nid_890d2bd0"},
  {0x08f03b88, 0xbc3f77a0, "libehsys", "nid_bc3f77a0"},
  {0x08f03b90, 0x11ebe80c, "libehsys", "nid_11ebe80c"},
  {0x08f03b98, 0xf0243623, "libehsys", "nid_f0243623"},
  {0x08f03ba0, 0x5c1aee8e, "libehsys", "nid_5c1aee8e"},
  {0x08f03ba8, 0xa36635da, "libehsys", "nid_a36635da"},
  {0x08f03bb0, 0x3de5c8dc, "libehsys", "nid_3de5c8dc"},
  {0x08f03bb8, 0x572a577b, "libehsys", "nid_572a577b"},
  {0x08f03bc0, 0xe6e4401f, "libehsys", "nid_e6e4401f"},
  {0x08f03bc8, 0x09794df0, "libehsys", "nid_09794df0"},
  {0x08f03bd0, 0xf17c5c28, "libehsys", "nid_f17c5c28"},
  {0x08f03bd8, 0xcf47636b, "libehsys", "nid_cf47636b"},
  {0x08f03be0, 0x9745a7d1, "libehsys", "nid_9745a7d1"},
  {0x08f03be8, 0x0a3651ef, "libehsys", "nid_0a3651ef"},
  {0x08f03bf0, 0x1ce50213, "libehsys", "nid_1ce50213"},
  {0x08f03bf8, 0x7b1755cf, "libehsys", "nid_7b1755cf"},
  {0x08f03c00, 0x3e24ace1, "libehsys", "nid_3e24ace1"},
  {0x08f03c08, 0xd5e5a748, "libehsys", "nid_d5e5a748"},
  {0x08f03c10, 0x312d660d, "libehsys", "nid_312d660d"},
  {0x08f03c18, 0xb4f2178b, "libehsys", "nid_b4f2178b"},
  {0x08f03c20, 0xffbc9f88, "libehsys", "nid_ffbc9f88"},
  {0x08f03c28, 0xe32adbc7, "libehsys", "nid_e32adbc7"},
  {0x08f03c30, 0x917cc4d5, "libehsys", "nid_917cc4d5"},
  {0x08f03c38, 0x20560342, "libehsys", "nid_20560342"},
  {0x08f03c40, 0x5f834d2c, "libehsys", "nid_5f834d2c"},
  {0x08f03c48, 0xc8df61cd, "libehsys", "nid_c8df61cd"},
  {0x08f03c50, 0x578bc0a3, "libehsys", "nid_578bc0a3"},
  {0x08f03c58, 0xf566a6a1, "libehsys", "nid_f566a6a1"},
  {0x08f03c60, 0x348f1a33, "libehsys", "nid_348f1a33"},
  {0x08f03c68, 0xc0ab60ef, "libehsys", "nid_c0ab60ef"},
  {0x08f03c70, 0x5cbb9e43, "libehsys", "nid_5cbb9e43"},
  {0x08f03c78, 0x8a52ec5c, "libehsys", "nid_8a52ec5c"},
  {0x08f03c80, 0xe599db39, "libehsys", "nid_e599db39"},
  {0x08f03c88, 0x942e589c, "libehsys", "nid_942e589c"},
  {0x08f03c90, 0x1d98951b, "libehsys", "nid_1d98951b"},
  {0x08f03c98, 0x399ac68a, "libehsys", "nid_399ac68a"},
  {0x08f03ca0, 0x42110bf9, "libehsys", "nid_42110bf9"},
  {0x08f03ca8, 0xc62f9eac, "libehsys", "nid_c62f9eac"},
  {0x08f03cb0, 0x60f2ece8, "libehsys", "nid_60f2ece8"},
  {0x08f03cb8, 0x976b2895, "libehsys", "nid_976b2895"},
  {0x08f03cc0, 0xb4471b5e, "libehsys", "nid_b4471b5e"},
  {0x08f03cc8, 0x1e065125, "libehsys", "nid_1e065125"},
  {0x08f03cd0, 0xf020ebbf, "libehsys", "nid_f020ebbf"},
  {0x08f03cd8, 0xc2e59a21, "libehsys", "nid_c2e59a21"},
  {0x08f03ce0, 0x7abcf8b3, "libehsys", "nid_7abcf8b3"},
  {0x08f03ce8, 0xb8b3d402, "libehsys", "nid_b8b3d402"},
  {0x08f03cf0, 0x6b6d0ff6, "libehsys", "nid_6b6d0ff6"},
  {0x08f03cf8, 0x394264c5, "libehsys", "nid_394264c5"},
  {0x08f03d00, 0x81d1eaa6, "libehsys", "nid_81d1eaa6"},
  {0x08f03d08, 0x1dfa345a, "libehsys", "nid_1dfa345a"},
  {0x08f03d10, 0x022c56d6, "libehsys", "nid_022c56d6"},
  {0x08f03d18, 0x6775b965, "libehsys", "nid_6775b965"},
  {0x08f03d20, 0xe4d6c77a, "libehsys", "nid_e4d6c77a"},
  {0x08f03d28, 0xe9bce3df, "libehsys", "nid_e9bce3df"},
  {0x08f03d30, 0xc21e080f, "libehsys", "nid_c21e080f"},
  {0x08f03d38, 0xcd4589f6, "libehsys", "nid_cd4589f6"},
  {0x08f03d40, 0xd4de5dd8, "libehsys", "nid_d4de5dd8"},
  {0x08f03d48, 0xa200d82d, "libehsys", "nid_a200d82d"},
  {0x08f03d50, 0x1460c6fd, "libehsys", "nid_1460c6fd"},
  {0x08f03d58, 0xe36afca5, "libehsys", "nid_e36afca5"},
  {0x08f03d60, 0x8f7249a7, "libehsys", "nid_8f7249a7"},
  {0x08f03d68, 0x61f58750, "libehsys", "nid_61f58750"},
  {0x08f03d70, 0xd7f13632, "libehsys", "nid_d7f13632"},
  {0x08f03d78, 0x91376d2d, "libehsys", "nid_91376d2d"},
  {0x08f03d80, 0x78c5a02e, "libehsys", "nid_78c5a02e"},
  {0x08f03d88, 0x2eab8c00, "libehsys", "nid_2eab8c00"},
  {0x08f03d90, 0x13a4081a, "libehsys", "nid_13a4081a"},
  {0x08f03d98, 0x4433b331, "libehsys", "nid_4433b331"},
  {0x08f03da0, 0x6b58bfb3, "libehsys", "nid_6b58bfb3"},
  {0x08f03da8, 0x74510178, "libehsys", "nid_74510178"},
  {0x08f03db0, 0xd9951d8f, "libehsys", "nid_d9951d8f"},
  {0x08f03db8, 0xd8a0db10, "libehsys", "nid_d8a0db10"},
  {0x08f03dc0, 0xa045cace, "libehsys", "nid_a045cace"},
  {0x08f03dc8, 0x85734c17, "libehsys", "nid_85734c17"},
  {0x08f03dd0, 0x1bfcc25c, "libehsys", "nid_1bfcc25c"},
  {0x08f03dd8, 0x61ae6357, "libehsys", "nid_61ae6357"},
  {0x08f03de0, 0xfce56269, "libehsys", "nid_fce56269"},
  {0x08f03de8, 0x65d67bba, "libehsys", "nid_65d67bba"},
  {0x08f03df0, 0x02d2a1d5, "libehsys", "nid_02d2a1d5"},
  {0x08f03df8, 0x53cf9afd, "libehsys", "nid_53cf9afd"},
  {0x08f03e00, 0xdda84199, "libehsys", "nid_dda84199"},
  {0x08f03e08, 0x27e31ef2, "libehsys", "nid_27e31ef2"},
  {0x08f03e10, 0xa64e402f, "libehsys", "nid_a64e402f"},
  {0x08f03e18, 0x903573c0, "libehsys", "nid_903573c0"},
  {0x08f03e20, 0xf8e2482b, "libehsys", "nid_f8e2482b"},
  {0x08f03e28, 0x8a39914b, "libehsys", "nid_8a39914b"},
  {0x08f03e30, 0xd092d1bd, "libehsys", "nid_d092d1bd"},
  {0x08f03e38, 0x00088736, "libehsys", "nid_00088736"},
  {0x08f03e40, 0xcae5e2ed, "libehsys", "nid_cae5e2ed"},
  {0x08f03e48, 0x1b1e2022, "libehsys", "nid_1b1e2022"},
  {0x08f03e50, 0xcc45e1f2, "libehsys", "nid_cc45e1f2"},
  {0x08f03e58, 0x151eb415, "libehsys", "nid_151eb415"},
  {0x08f03e60, 0xbdc47c35, "libehsys", "nid_bdc47c35"},
  {0x08f03e68, 0xd58272bb, "libehsys", "nid_d58272bb"},
  {0x08f03e70, 0x68cf6f64, "libehsys", "nid_68cf6f64"},
  {0x08f03e78, 0xae96f73c, "libehsys", "nid_ae96f73c"},
  {0x08f03e80, 0xace47dfd, "libehsys", "nid_ace47dfd"},
  {0x08f03e88, 0x50dc296b, "libehsys", "nid_50dc296b"},
  {0x08f03e90, 0x6e9579cf, "libehsys", "nid_6e9579cf"},
  {0x08f03e98, 0xffcebf86, "libehsys", "nid_ffcebf86"},
  {0x08f03ea0, 0x68554ba2, "libehsys", "nid_68554ba2"},
  {0x08f03ea8, 0xfc6ba16c, "libehsys", "nid_fc6ba16c"},
  {0x08f03eb0, 0x4cc9fe3d, "libehsys", "nid_4cc9fe3d"},
  {0x08f03eb8, 0x81346db9, "libehsys", "nid_81346db9"},
  {0x08f03ec0, 0x4d5c053e, "libehsys", "nid_4d5c053e"},
  {0x08f03ec8, 0xcda3b5c5, "libehsys", "nid_cda3b5c5"},
  {0x08f03ed0, 0x56e6d6d6, "libehsys", "nid_56e6d6d6"},
  {0x08f03ed8, 0xaab1c4e7, "libehsys", "nid_aab1c4e7"},
  {0x08f03ee0, 0xcd6a6481, "libehsys", "nid_cd6a6481"},
  {0x08f03ee8, 0x40e99abc, "libehsys", "nid_40e99abc"},
  {0x08f03ef0, 0x57a463ce, "libehsys", "nid_57a463ce"},
  {0x08f03ef8, 0xd5878d44, "libehsys", "nid_d5878d44"},
  {0x08f03f00, 0xad6d520d, "libehsys", "nid_ad6d520d"},
  {0x08f03f08, 0x545d49fe, "libehsys", "nid_545d49fe"},
  {0x08f03f10, 0x6a2345fb, "libehsys", "nid_6a2345fb"},
  {0x08f03f18, 0xbe096ff7, "libehsys", "nid_be096ff7"},
  {0x08f03f20, 0xeb21694b, "libehsys", "nid_eb21694b"},
  {0x08f03f28, 0x1cc1d182, "libehsys", "nid_1cc1d182"},
  {0x08f03f30, 0x2dec1cd4, "libehsys", "nid_2dec1cd4"},
  {0x08f03f38, 0x8d68ad61, "libehsys", "nid_8d68ad61"},
  {0x08f03f40, 0x450c241b, "libehsys", "nid_450c241b"},
  {0x08f03f48, 0xc0e93944, "libehsys", "nid_c0e93944"},
  {0x08f03f50, 0x1fb45976, "libehsys", "nid_1fb45976"},
  {0x08f03f58, 0x8b53c566, "libehsys", "nid_8b53c566"},
  {0x08f03f60, 0x5cacf78d, "libehsys", "nid_5cacf78d"},
  {0x08f03f68, 0x31b68fcb, "libehsys", "nid_31b68fcb"},
  {0x08f03f70, 0x18f53079, "libehsys", "nid_18f53079"},
  {0x08f03f78, 0x5c7036b0, "libehsys", "nid_5c7036b0"},
  {0x08f03f80, 0xf1181d60, "libehsys", "nid_f1181d60"},
  {0x08f03f88, 0x4d7c0efb, "libehsys", "nid_4d7c0efb"},
  {0x08f03f90, 0xb8d647f6, "libehsys", "nid_b8d647f6"},
  {0x08f03f98, 0xa8805fd2, "libehsys", "nid_a8805fd2"},
  {0x08f03fa0, 0xf7ba7ff6, "libehsys", "nid_f7ba7ff6"},
  {0x08f03fa8, 0xd44bea3e, "libehsys", "nid_d44bea3e"},
  {0x08f03fb0, 0x4b59d18d, "libehsys", "nid_4b59d18d"},
  {0x08f03fb8, 0xfefd72e8, "libehsys", "nid_fefd72e8"},
  {0x08f03fc0, 0xb834b041, "libehsys", "nid_b834b041"},
  {0x08f03fc8, 0xa5ea6bd8, "libehsys", "nid_a5ea6bd8"},
  {0x08f03fd0, 0x3984aee4, "libehsys", "nid_3984aee4"},
  {0x08f03fd8, 0x7790cfc1, "libehsys", "nid_7790cfc1"},
  {0x08f03fe0, 0xf2e1778a, "libehsys", "nid_f2e1778a"},
  {0x08f03fe8, 0xe60a32b3, "libehsys", "nid_e60a32b3"},
  {0x08f03ff0, 0xaacb1683, "libehsys", "nid_aacb1683"},
  {0x08f03ff8, 0xefa3ad6c, "libehsys", "nid_efa3ad6c"},
  {0x08f04000, 0xfd0ce644, "libehsys", "nid_fd0ce644"},
  {0x08f04008, 0x0edcabed, "libehsys", "nid_0edcabed"},
  {0x08f04010, 0xd6e88bca, "libehsys", "nid_d6e88bca"},
  {0x08f04018, 0xbbaefacc, "libehsys", "nid_bbaefacc"},
  {0x08f04020, 0x085fa98e, "libehsys", "nid_085fa98e"},
  {0x08f04028, 0x88b6c7f0, "libehsys", "nid_88b6c7f0"},
  {0x08f04030, 0xf11f0d9a, "libehsys", "nid_f11f0d9a"},
  {0x08f04038, 0x885e0882, "libehsys", "nid_885e0882"},
  {0x08f04040, 0x4605e594, "libehsys", "nid_4605e594"},
  {0x08f04048, 0xd09c2502, "libehsys", "nid_d09c2502"},
  {0x08f04050, 0xdf779cf3, "libehsys", "nid_df779cf3"},
  {0x08f04058, 0xf6213dfa, "libehsys", "nid_f6213dfa"},
  {0x08f04060, 0x9a80bee4, "libehsys", "nid_9a80bee4"},
  {0x08f04068, 0x4510eca2, "libehsys", "nid_4510eca2"},
  {0x08f04070, 0x9d535d04, "libehsys", "nid_9d535d04"},
  {0x08f04078, 0x91517142, "libehsys", "nid_91517142"},
  {0x08f04080, 0x4f570b2c, "libehsys", "nid_4f570b2c"},
  {0x08f04088, 0x849c01e1, "libehsys", "nid_849c01e1"},
  {0x08f04090, 0xe29eefc7, "libehsys", "nid_e29eefc7"},
  {0x08f04098, 0xfdeaea61, "libehsys", "nid_fdeaea61"},
  {0x08f040a0, 0x5c7705f7, "libehsys", "nid_5c7705f7"},
  {0x08f040a8, 0xef118849, "libehsys", "nid_ef118849"},
  {0x08f040b0, 0xccdaed90, "libehsys", "nid_ccdaed90"},
  {0x08f040b8, 0xd6ed7fc2, "libehsys", "nid_d6ed7fc2"},
  {0x08f040c0, 0x8a5c1959, "libehsys", "nid_8a5c1959"},
  {0x08f040c8, 0x85906d69, "libehsys", "nid_85906d69"},
  {0x08f040d0, 0xb6e8e7ae, "libehsys", "nid_b6e8e7ae"},
  {0x08f040d8, 0x25710975, "libehsys", "nid_25710975"},
  {0x08f040e0, 0x4bf558f1, "libehsys", "nid_4bf558f1"},
  {0x08f040e8, 0x6595a5b3, "libehsys", "nid_6595a5b3"},
  {0x08f040f0, 0x65fa8e18, "libehsys", "nid_65fa8e18"},
  {0x08f040f8, 0x8b6ea5ec, "libehsys", "nid_8b6ea5ec"},
  {0x08f04100, 0x617b0c6d, "libehsys", "nid_617b0c6d"},
  {0x08f04108, 0x8060707a, "libehsys", "nid_8060707a"},
  {0x08f04110, 0x1f190478, "libehsys", "nid_1f190478"},
  {0x08f04118, 0x8171f765, "libehsys", "nid_8171f765"},
  {0x08f04120, 0x31454993, "libehsys", "nid_31454993"},
  {0x08f04128, 0xefff02bf, "libehsys", "nid_efff02bf"},
  {0x08f04130, 0x1f710553, "libehsys", "nid_1f710553"},
  {0x08f04138, 0xe292693d, "libehsys", "nid_e292693d"},
  {0x08f04140, 0x4e4f1811, "libehsys", "nid_4e4f1811"},
  {0x08f04148, 0x1edfa6c8, "libehsys", "nid_1edfa6c8"},
  {0x08f04150, 0x99f81e55, "libehsys", "nid_99f81e55"},
  {0x08f04158, 0x31528de4, "libehsys", "nid_31528de4"},
  {0x08f04160, 0xe167e1c0, "libehsys", "nid_e167e1c0"},
  {0x08f04168, 0x5777192d, "libehsys", "nid_5777192d"},
  {0x08f04170, 0xf3dee95f, "libehsys", "nid_f3dee95f"},
  {0x08f04178, 0x82e739a4, "libehsys", "nid_82e739a4"},
  {0x08f04180, 0x788cfa4b, "libehsys", "nid_788cfa4b"},
  {0x08f04188, 0x025fe238, "libehsys", "nid_025fe238"},
  {0x08f04190, 0x3a7e4f65, "libehsys", "nid_3a7e4f65"},
  {0x08f04198, 0xed7a3401, "libehsys", "nid_ed7a3401"},
  {0x08f041a0, 0xeab73341, "libehsys", "nid_eab73341"},
  {0x08f041a8, 0xe50b9594, "libehsys", "nid_e50b9594"},
  {0x08f041b0, 0xc8af3744, "libehsys", "nid_c8af3744"},
  {0x08f041b8, 0xe8869d4f, "libehsys", "nid_e8869d4f"},
  {0x08f041c0, 0xe9f96a3f, "libehsys", "nid_e9f96a3f"},
  {0x08f041c8, 0x49445c9f, "libehsys", "nid_49445c9f"},
  {0x08f041d0, 0x48cef02b, "libehsys", "nid_48cef02b"},
  {0x08f041d8, 0xe58c0fdc, "libehsys", "nid_e58c0fdc"},
  {0x08f041e0, 0x30fecaef, "libehsys", "nid_30fecaef"},
  {0x08f041e8, 0x50b8df28, "libehsys", "nid_50b8df28"},
  {0x08f041f0, 0x5df04f49, "libehsys", "nid_5df04f49"},
  {0x08f041f8, 0x14bffb01, "libehsys", "nid_14bffb01"},
  {0x08f04200, 0x834a6e13, "libehsys", "nid_834a6e13"},
  {0x08f04208, 0xd7155bde, "libehsys", "nid_d7155bde"},
  {0x08f04210, 0xfa53f08c, "libehsys", "nid_fa53f08c"},
  {0x08f04218, 0xf60a4259, "libehsys", "nid_f60a4259"},
  {0x08f04220, 0x8ac7e9e7, "libehsys", "nid_8ac7e9e7"},
  {0x08f04228, 0x6b9df7e8, "libehsys", "nid_6b9df7e8"},
  {0x08f04230, 0x8867335a, "libehsys", "nid_8867335a"},
  {0x08f04238, 0x8ec4a14f, "libehsys", "nid_8ec4a14f"},
  {0x08f04240, 0x4878e980, "libehsys", "nid_4878e980"},
  {0x08f04248, 0x1285c5d4, "libehsys", "nid_1285c5d4"},
  {0x08f04250, 0xc87bab32, "libehsys", "nid_c87bab32"},
  {0x08f04258, 0x213aa351, "libehsys", "nid_213aa351"},
  {0x08f04260, 0x843dfc9b, "libehsys", "nid_843dfc9b"},
  {0x08f04268, 0x379a5d54, "libehsys", "nid_379a5d54"},
  {0x08f04270, 0x942b03d0, "libehsys", "nid_942b03d0"},
  {0x08f04278, 0xbbb5d950, "libehsys", "nid_bbb5d950"},
  {0x08f04280, 0x60b55a50, "libehsys", "nid_60b55a50"},
  {0x08f04288, 0xdd69edfb, "libehsys", "nid_dd69edfb"},
  {0x08f04290, 0x66f8e113, "libehsys", "nid_66f8e113"},
  {0x08f04298, 0x2fd4863e, "libehsys", "nid_2fd4863e"},
  {0x08f042a0, 0xb89d38dc, "libehsys", "nid_b89d38dc"},
  {0x08f042a8, 0x3bb2bac6, "libehsys", "nid_3bb2bac6"},
  {0x08f042b0, 0x2a36f037, "libehsys", "nid_2a36f037"},
  {0x08f042b8, 0x5f00a362, "libehsys", "nid_5f00a362"},
  {0x08f042c0, 0x87a64cc6, "libehsys", "nid_87a64cc6"},
  {0x08f042c8, 0x63e8c033, "libehsys", "nid_63e8c033"},
  {0x08f042d0, 0x06380dfa, "libehsys", "nid_06380dfa"},
  {0x08f042d8, 0x0d961646, "libehsys", "nid_0d961646"},
  {0x08f042e0, 0x33ed567b, "libehsys", "nid_33ed567b"},
  {0x08f042e8, 0xd3448d59, "libehsys", "nid_d3448d59"},
  {0x08f042f0, 0x4aa58320, "libehsys", "nid_4aa58320"},
  {0x08f042f8, 0xf96d270d, "libehsys", "nid_f96d270d"},
  {0x08f04300, 0xc9d9e989, "libehsys", "nid_c9d9e989"},
  {0x08f04308, 0x2f510b80, "libehsys", "nid_2f510b80"},
  {0x08f04310, 0xd853f15c, "libehsys", "nid_d853f15c"},
  {0x08f04318, 0x1d821c84, "libehsys", "nid_1d821c84"},
  {0x08f04320, 0x0941bac6, "libehsys", "nid_0941bac6"},
  {0x08f04328, 0x60492d87, "libehsys", "nid_60492d87"},
  {0x08f04330, 0xc792fa38, "libehsys", "nid_c792fa38"},
  {0x08f04338, 0x5b08fb0d, "libehsys", "nid_5b08fb0d"},
  {0x08f04340, 0xab962ae7, "libehsys", "nid_ab962ae7"},
  {0x08f04348, 0x379bea78, "libehsys", "nid_379bea78"},
  {0x08f04350, 0xb8ad96ea, "libehsys", "nid_b8ad96ea"},
  {0x08f04358, 0xa4aff8e6, "libehsys", "nid_a4aff8e6"},
  {0x08f04360, 0xc81d4e07, "libehsys", "nid_c81d4e07"},
  {0x08f04368, 0xbf4d5b0c, "libehsys", "nid_bf4d5b0c"},
  {0x08f04370, 0xb3b5d3cf, "libehsys", "nid_b3b5d3cf"},
  {0x08f04378, 0x7b8ef3ec, "libehsys", "nid_7b8ef3ec"},
  {0x08f04380, 0x5a023abd, "libehsys", "nid_5a023abd"},
  {0x08f04388, 0x28be130b, "libehsys", "nid_28be130b"},
  {0x08f04390, 0x826ae59c, "libehsys", "nid_826ae59c"},
  {0x08f04398, 0x2012884c, "libehsys", "nid_2012884c"},
  {0x08f043a0, 0xef9b5d06, "libehsys", "nid_ef9b5d06"},
  {0x08f043a8, 0x39adda9f, "libehsys", "nid_39adda9f"},
  {0x08f043b0, 0xe6c7aa85, "libehsys", "nid_e6c7aa85"},
  {0x08f043b8, 0x30cef747, "libehsys", "nid_30cef747"},
  {0x08f043c0, 0xb0f320e6, "libehsys", "nid_b0f320e6"},
  {0x08f043c8, 0xe1139f1a, "libehsys", "nid_e1139f1a"},
  {0x08f043d0, 0xb7dfd65e, "libehsys", "nid_b7dfd65e"},
  {0x08f043d8, 0x40d6b29d, "libehsys", "nid_40d6b29d"},
  {0x08f043e0, 0x646197ad, "libehsys", "nid_646197ad"},
  {0x08f043e8, 0x5b4dadf5, "libehsys", "nid_5b4dadf5"},
  {0x08f043f0, 0x0190a327, "libehsys", "nid_0190a327"},
  {0x08f043f8, 0x91e5bb91, "libehsys", "nid_91e5bb91"},
  {0x08f04400, 0x3cd5ef4c, "libehsys", "nid_3cd5ef4c"},
  {0x08f04408, 0xe1677d35, "libehsys", "nid_e1677d35"},
  {0x08f04410, 0x85a292d7, "libehsys", "nid_85a292d7"},
  {0x08f04418, 0xdaec7b62, "libehsys", "nid_daec7b62"},
  {0x08f04420, 0xdb3a3763, "libehsys", "nid_db3a3763"},
  {0x08f04428, 0x5836aff1, "libehsys", "nid_5836aff1"},
  {0x08f04430, 0x4e3bea66, "libehsys", "nid_4e3bea66"},
  {0x08f04438, 0xad0e1e03, "libehsys", "nid_ad0e1e03"},
  {0x08f04440, 0xc0214863, "libehsys", "nid_c0214863"},
  {0x08f04448, 0x465bb899, "libehsys", "nid_465bb899"},
  {0x08f04450, 0xd53e9dc3, "libehsys", "nid_d53e9dc3"},
  {0x08f04458, 0xf7c9e0b0, "libehsys", "nid_f7c9e0b0"},
  {0x08f04460, 0xcb6030cf, "libehsys", "nid_cb6030cf"},
  {0x08f04468, 0xe3c8f657, "libehsys", "nid_e3c8f657"},
  {0x08f04470, 0xf2b4771c, "libehsys", "nid_f2b4771c"},
  {0x08f04478, 0x375a7f03, "libehsys", "nid_375a7f03"},
  {0x08f04480, 0x639a4dde, "libehsys", "nid_639a4dde"},
  {0x08f04488, 0x98e07d26, "libehsys", "nid_98e07d26"},
  {0x08f04490, 0xe62cce79, "libehsys", "nid_e62cce79"},
  {0x08f04498, 0xcf199bae, "libehsys", "nid_cf199bae"},
  {0x08f044a0, 0xa72d71bf, "libehsys", "nid_a72d71bf"},
  {0x08f044a8, 0xcc7a2a21, "libehsys", "nid_cc7a2a21"},
  {0x08f044b0, 0xfcb00a02, "libehsys", "nid_fcb00a02"},
  {0x08f044b8, 0x747753b8, "libehsys", "nid_747753b8"},
  {0x08f044c0, 0xf203cf01, "libehsys", "nid_f203cf01"},
  {0x08f044c8, 0x760919bf, "libehsys", "nid_760919bf"},
  {0x08f044d0, 0x249f5ad0, "libehsys", "nid_249f5ad0"},
  {0x08f044d8, 0xb2c3ff7e, "libehsys", "nid_b2c3ff7e"},
  {0x08f044e0, 0x6f2c8118, "libehsys", "nid_6f2c8118"},
  {0x08f044e8, 0xe5738c32, "libehsys", "nid_e5738c32"},
  {0x08f044f0, 0xd934bb27, "libehsys", "nid_d934bb27"},
  {0x08f044f8, 0x67312719, "libehsys", "nid_67312719"},
  {0x08f04500, 0x50266c2e, "libehsys", "nid_50266c2e"},
  {0x08f04508, 0x0a67ed6c, "libehsys", "nid_0a67ed6c"},
  {0x08f04510, 0xb92cf901, "libehsys", "nid_b92cf901"},
  {0x08f04518, 0x84f43a88, "libehsys", "nid_84f43a88"},
  {0x08f04520, 0x58223517, "libehsys", "nid_58223517"},
  {0x08f04528, 0xab8cf7cc, "libehsys", "nid_ab8cf7cc"},
  {0x08f04530, 0xe65115b6, "libehsys", "nid_e65115b6"},
  {0x08f04538, 0x4db996f6, "libehsys", "nid_4db996f6"},
  {0x08f04540, 0x6eaf1121, "libehsys", "nid_6eaf1121"},
  {0x08f04548, 0x46f3c6a2, "libehsys", "nid_46f3c6a2"},
  {0x08f04550, 0xda1bea24, "libehsys", "nid_da1bea24"},
  {0x08f04558, 0xa677a57c, "libehsys", "nid_a677a57c"},
  {0x08f04560, 0x4c4ab33c, "libehsys", "nid_4c4ab33c"},
  {0x08f04568, 0x7448df81, "libehsys", "nid_7448df81"},
  {0x08f04570, 0x630446e3, "libehsys", "nid_630446e3"},
  {0x08f04578, 0xb6b6e902, "libehsys", "nid_b6b6e902"},
  {0x08f04580, 0x534b5f77, "libehsys", "nid_534b5f77"},
  {0x08f04588, 0x32cb2b73, "libehsys", "nid_32cb2b73"},
  {0x08f04590, 0x0184d16d, "libehsys", "nid_0184d16d"},
  {0x08f04598, 0x357fb288, "libehsys", "nid_357fb288"},
  {0x08f045a0, 0x1192d2c3, "libehsys", "nid_1192d2c3"},
  {0x08f045a8, 0x6817b19b, "libehsys", "nid_6817b19b"},
  {0x08f045b0, 0x9d9e0568, "libehsys", "nid_9d9e0568"},
  {0x08f045b8, 0x9afbebc2, "libehsys", "nid_9afbebc2"},
  {0x08f045c0, 0xfc940d59, "libehsys", "nid_fc940d59"},
  {0x08f045c8, 0x05ad6fce, "libehsys", "nid_05ad6fce"},
  {0x08f045d0, 0x41c38588, "libehsys", "nid_41c38588"},
  {0x08f045d8, 0x95e50efa, "libehsys", "nid_95e50efa"},
  {0x08f045e0, 0x82c67af5, "libehsys", "nid_82c67af5"},
  {0x08f045e8, 0x184577b1, "libehsys", "nid_184577b1"},
  {0x08f045f0, 0xfe91a2ec, "libehsys", "nid_fe91a2ec"},
  {0x08f045f8, 0x723a097d, "libehsys", "nid_723a097d"},
  {0x08f04600, 0xab8bd7ca, "libehsys", "nid_ab8bd7ca"},
  {0x08f04608, 0x4357f16e, "libehsys", "nid_4357f16e"},
  {0x08f04610, 0x389974bf, "libehsys", "nid_389974bf"},
  {0x08f04618, 0xe60d8e10, "libehsys", "nid_e60d8e10"},
  {0x08f04620, 0x53c23b57, "libehsys", "nid_53c23b57"},
  {0x08f04628, 0x4786aaf9, "libehsys", "nid_4786aaf9"},
  {0x08f04630, 0x5471db90, "libehsys", "nid_5471db90"},
  {0x08f04638, 0xc4863568, "libehsys", "nid_c4863568"},
  {0x08f04640, 0x81771688, "libehsys", "nid_81771688"},
  {0x08f04648, 0x2f061354, "libehsys", "nid_2f061354"},
  {0x08f04650, 0x86a6704d, "libehsys", "nid_86a6704d"},
  {0x08f04658, 0xa8cd2fb9, "libehsys", "nid_a8cd2fb9"},
  {0x08f04660, 0xe1a3f0ea, "libehsys", "nid_e1a3f0ea"},
  {0x08f04668, 0x93517477, "libehsys", "nid_93517477"},
  {0x08f04670, 0xb86a0894, "libehsys", "nid_b86a0894"},
  {0x08f04678, 0xc2235bfa, "libehsys", "nid_c2235bfa"},
  {0x08f04680, 0x7f43e1a8, "libehsys", "nid_7f43e1a8"},
  {0x08f04688, 0xcfd504da, "libehsys", "nid_cfd504da"},
  {0x08f04690, 0x88d0d5b7, "libehsys", "nid_88d0d5b7"},
  {0x08f04698, 0xba08e265, "libehsys", "nid_ba08e265"},
  {0x08f046a0, 0x9e26b410, "libehsys", "nid_9e26b410"},
  {0x08f046a8, 0xfe08b1fc, "libehsys", "nid_fe08b1fc"},
  {0x08f046b0, 0xfa8128d9, "libehsys", "nid_fa8128d9"},
  {0x08f046b8, 0x914562b0, "libehsys", "nid_914562b0"},
  {0x08f046c0, 0xb1ba3637, "libehsys", "nid_b1ba3637"},
  {0x08f046c8, 0x57e56fd3, "libehsys", "nid_57e56fd3"},
  {0x08f046d0, 0xe205d2f6, "libehsys", "nid_e205d2f6"},
  {0x08f046d8, 0xdcce7aaa, "libehsys", "nid_dcce7aaa"},
  {0x08f046e0, 0xe7bedd6e, "libehsys", "nid_e7bedd6e"},
  {0x08f046e8, 0xcdc79758, "libehsys", "nid_cdc79758"},
  {0x08f046f0, 0xb06082bc, "libehsys", "nid_b06082bc"},
  {0x08f046f8, 0x556194e7, "libehsys", "nid_556194e7"},
  {0x08f04700, 0xbb4f3954, "libehsys", "nid_bb4f3954"},
  {0x08f04708, 0x51b8dde5, "libehsys", "nid_51b8dde5"},
  {0x08f04710, 0x551a8ef2, "libehsys", "nid_551a8ef2"},
  {0x08f04718, 0x08813e19, "libehsys", "nid_08813e19"},
  {0x08f04720, 0x60abaee7, "libehsys", "nid_60abaee7"},
  {0x08f04728, 0xed2013fb, "libehsys", "nid_ed2013fb"},
  {0x08f04730, 0x19c5bde2, "libehsys", "nid_19c5bde2"},
  {0x08f04738, 0x291d6262, "libehsys", "nid_291d6262"},
  {0x08f04740, 0x47719795, "libehsys", "nid_47719795"},
  {0x08f04748, 0x2717c28c, "libehsys", "nid_2717c28c"},
  {0x08f04750, 0x5dbe93db, "libehsys", "nid_5dbe93db"},
  {0x08f04758, 0x101103b3, "libehsys", "nid_101103b3"},
  {0x08f04760, 0x8c5b148e, "libehsys", "nid_8c5b148e"},
  {0x08f04768, 0xf96953be, "libehsys", "nid_f96953be"},
  {0x08f04770, 0xb8dda661, "libehsys", "nid_b8dda661"},
  {0x08f04778, 0x1cc5878c, "libehsys", "nid_1cc5878c"},
  {0x08f04780, 0xbffba174, "libehsys", "nid_bffba174"},
  {0x08f04788, 0x9cdd0b89, "libehsys", "nid_9cdd0b89"},
  {0x08f04790, 0x0441c9ef, "libehsys", "nid_0441c9ef"},
  {0x08f04798, 0xf8373815, "libehsys", "nid_f8373815"},
  {0x08f047a0, 0xd62744b5, "libehsys", "nid_d62744b5"},
  {0x08f047a8, 0x680ba5d6, "libehsys", "nid_680ba5d6"},
  {0x08f047b0, 0xfd84c4d3, "libehsys", "nid_fd84c4d3"},
  {0x08f047b8, 0x038c870e, "libehsys", "nid_038c870e"},
  {0x08f047c0, 0xad222020, "libehsys", "nid_ad222020"},
  {0x08f047c8, 0xf568f914, "libehsys", "nid_f568f914"},
  {0x08f047d0, 0xe3b314ed, "libehsys", "nid_e3b314ed"},
  {0x08f047d8, 0x99bb3407, "libehsys", "nid_99bb3407"},
  {0x08f047e0, 0xac1335a7, "libehsys", "nid_ac1335a7"},
  {0x08f047e8, 0xa1c3e280, "libehsys", "nid_a1c3e280"},
  {0x08f047f0, 0xae5aae9c, "libehsys", "nid_ae5aae9c"},
  {0x08f047f8, 0x574e5b18, "libehsys", "nid_574e5b18"},
  {0x08f04800, 0xabfd44c4, "libehsys", "nid_abfd44c4"},
  {0x08f04808, 0x0eff46b2, "libehsys", "nid_0eff46b2"},
  {0x08f04810, 0x583628f4, "libehsys", "nid_583628f4"},
  {0x08f04818, 0xd29e04b6, "libehsys", "nid_d29e04b6"},
  {0x08f04820, 0x191d0ba3, "libehsys", "nid_191d0ba3"},
  {0x08f04828, 0xb7bdc0a5, "libehsys", "nid_b7bdc0a5"},
  {0x08f04830, 0xaca8db56, "libehsys", "nid_aca8db56"},
  {0x08f04838, 0x52a444cf, "libehsys", "nid_52a444cf"},
  {0x08f04840, 0x79e8e06c, "libehsys", "nid_79e8e06c"},
  {0x08f04848, 0x5e0aa233, "libehsys", "nid_5e0aa233"},
  {0x08f04850, 0x1ef26f3b, "libehsys", "nid_1ef26f3b"},
  {0x08f04858, 0x44981b5c, "libehsys", "nid_44981b5c"},
  {0x08f04860, 0x33370f7d, "libehsys", "nid_33370f7d"},
  {0x08f04868, 0x72e1bd70, "libehsys", "nid_72e1bd70"},
  {0x08f04870, 0x15af4c89, "libehsys", "nid_15af4c89"},
  {0x08f04878, 0x5c44c1fe, "libehsys", "nid_5c44c1fe"},
  {0x08f04880, 0xcbb02452, "libehsys", "nid_cbb02452"},
  {0x08f04888, 0x3e015de5, "libehsys", "nid_3e015de5"},
  {0x08f04890, 0xa86a146d, "libehsys", "nid_a86a146d"},
  {0x08f04898, 0xf1bc43db, "libehsys", "nid_f1bc43db"},
  {0x08f048a0, 0x74e51ea4, "libehsys", "nid_74e51ea4"},
  {0x08f048a8, 0x90b7d870, "libehsys", "nid_90b7d870"},
  {0x08f048b0, 0x7bcfa60e, "libehsys", "nid_7bcfa60e"},
  {0x08f048b8, 0x430506cf, "libehsys", "nid_430506cf"},
  {0x08f048c0, 0x96bc2dc8, "libehsys", "nid_96bc2dc8"},
  {0x08f048c8, 0x597cdadd, "libehsys", "nid_597cdadd"},
  {0x08f048d0, 0x4e8b47d4, "libehsys", "nid_4e8b47d4"},
  {0x08f048d8, 0xd767c29f, "libehsys", "nid_d767c29f"},
  {0x08f048e0, 0x00b2a17d, "libehsys", "nid_00b2a17d"},
  {0x08f048e8, 0xd470d0b2, "libehsys", "nid_d470d0b2"},
  {0x08f048f0, 0x5998bfd7, "libehsys", "nid_5998bfd7"},
  {0x08f048f8, 0x450cd6c5, "libehsys", "nid_450cd6c5"},
  {0x08f04900, 0xc721e899, "libehsys", "nid_c721e899"},
  {0x08f04908, 0x878ee1d3, "libehsys", "nid_878ee1d3"},
  {0x08f04910, 0x50d6f57b, "libehsys", "nid_50d6f57b"},
  {0x08f04918, 0xb779c0df, "libehsys", "nid_b779c0df"},
  {0x08f04920, 0xc1f72ef5, "libehsys", "nid_c1f72ef5"},
  {0x08f04928, 0x6d6c9b94, "libehsys", "nid_6d6c9b94"},
  {0x08f04930, 0xa582a8a9, "libehsys", "nid_a582a8a9"},
  {0x08f04938, 0x3e4fc8a6, "libehsys", "nid_3e4fc8a6"},
  {0x08f04940, 0xd14d875d, "libehsys", "nid_d14d875d"},
  {0x08f04948, 0xd66f81df, "libehsys", "nid_d66f81df"},
  {0x08f04950, 0xcbf086d2, "libehsys", "nid_cbf086d2"},
  {0x08f04958, 0xf5d788e4, "libehsys", "nid_f5d788e4"},
  {0x08f04960, 0x7ee06ef8, "libehsys", "nid_7ee06ef8"},
  {0x08f04968, 0x088f768a, "libehsys", "nid_088f768a"},
  {0x08f04970, 0x94a4ec34, "libehsys", "nid_94a4ec34"},
  {0x08f04978, 0xffa11c10, "libehsys", "nid_ffa11c10"},
  {0x08f04980, 0xf5ec30fe, "libehsys", "nid_f5ec30fe"},
  {0x08f04988, 0x2e783f70, "libehsys", "nid_2e783f70"},
  {0x08f04990, 0x07bbf7db, "libehsys", "nid_07bbf7db"},
  {0x08f04998, 0xc859d5fe, "libehsys", "nid_c859d5fe"},
  {0x08f049a0, 0xd5d33185, "libehsys", "nid_d5d33185"},
  {0x08f049a8, 0x74ca1190, "libehsys", "nid_74ca1190"},
  {0x08f049b0, 0x6e42ddcd, "libehsys", "nid_6e42ddcd"},
  {0x08f049b8, 0xbe3756d0, "libehsys", "nid_be3756d0"},
  {0x08f049c0, 0xc4637433, "libehsys", "nid_c4637433"},
  {0x08f049c8, 0x2ae3c0ad, "libehsys", "nid_2ae3c0ad"},
  {0x08f049d0, 0x8884088b, "libehsys", "nid_8884088b"},
  {0x08f049d8, 0x5d41f62f, "libehsys", "nid_5d41f62f"},
  {0x08f049e0, 0x65da0419, "libehsys", "nid_65da0419"},
  {0x08f049e8, 0x0d3e2fa6, "libehsys", "nid_0d3e2fa6"},
  {0x08f049f0, 0x6dd74ecc, "libehsys", "nid_6dd74ecc"},
  {0x08f049f8, 0xdf5cb459, "libehsys", "nid_df5cb459"},
  {0x08f04a00, 0x3dc5efd8, "libehsys", "nid_3dc5efd8"},
  {0x08f04a08, 0x6367ae39, "libehsys", "nid_6367ae39"},
  {0x08f04a10, 0x29ce6332, "libehsys", "nid_29ce6332"},
  {0x08f04a18, 0x4b3ef565, "libehsys", "nid_4b3ef565"},
  {0x08f04a20, 0x8a309eaf, "libehsys", "nid_8a309eaf"},
  {0x08f04a28, 0xa84edf3b, "libehsys", "nid_a84edf3b"},
  {0x08f04a30, 0xd7d8674a, "libehsys", "nid_d7d8674a"},
  {0x08f04a38, 0x32cf07d7, "libehsys", "nid_32cf07d7"},
  {0x08f04a40, 0x06a1d1d8, "libehsys", "nid_06a1d1d8"},
  {0x08f04a48, 0x04e1cb0f, "libehsys", "nid_04e1cb0f"},
  {0x08f04a50, 0xf6905efa, "libehsys", "nid_f6905efa"},
  {0x08f04a58, 0xbf62545b, "libehsys", "nid_bf62545b"},
  {0x08f04a60, 0x38ddedd1, "libehsys", "nid_38ddedd1"},
  {0x08f04a68, 0xed17cbac, "libehsys", "nid_ed17cbac"},
  {0x08f04a70, 0xaa9913c7, "libehsys", "nid_aa9913c7"},
  {0x08f04a78, 0x82b715fd, "libehsys", "nid_82b715fd"},
  {0x08f04a80, 0x595083e7, "libehsys", "nid_595083e7"},
  {0x08f04a88, 0x95817165, "libehsys", "nid_95817165"},
  {0x08f04a90, 0xd493b6ce, "libehsys", "nid_d493b6ce"},
  {0x08f04a98, 0xa940a7f6, "libehsys", "nid_a940a7f6"},
  {0x08f04aa0, 0xb445b257, "libehsys", "nid_b445b257"},
  {0x08f04aa8, 0x75042ab0, "libehsys", "nid_75042ab0"},
  {0x08f04ab0, 0xd319dd3a, "libehsys", "nid_d319dd3a"},
  {0x08f04ab8, 0x0977a12f, "libehsys", "nid_0977a12f"},
  {0x08f04ac0, 0x82dec529, "libehsys", "nid_82dec529"},
  {0x08f04ac8, 0xb48a11fb, "libehsys", "nid_b48a11fb"},
  {0x08f04ad0, 0x57018b7c, "libehsys", "nid_57018b7c"},
  {0x08f04ad8, 0xadc53c9f, "libehsys", "nid_adc53c9f"},
  {0x08f04ae0, 0xec024f5d, "libehsys", "nid_ec024f5d"},
  {0x08f04ae8, 0x6ffa2a28, "libehsys", "nid_6ffa2a28"},
  {0x08f04af0, 0x778817a2, "libehsys", "nid_778817a2"},
  {0x08f04af8, 0xc5bda06e, "libehsys", "nid_c5bda06e"},
  {0x08f04b00, 0xc644c679, "libehsys", "nid_c644c679"},
  {0x08f04b08, 0x2cbacb65, "libehsys", "nid_2cbacb65"},
  {0x08f04b10, 0xd14ac828, "libehsys", "nid_d14ac828"},
  {0x08f04b18, 0x6919fd3f, "libehsys", "nid_6919fd3f"},
  {0x08f04b20, 0x71b237ca, "libehsys", "nid_71b237ca"},
  {0x08f04b28, 0xfc53d253, "libehsys", "nid_fc53d253"},
  {0x08f04b30, 0xa94df30b, "libehsys", "nid_a94df30b"},
  {0x08f04b38, 0x0d3e34b5, "libehsys", "nid_0d3e34b5"},
  {0x08f04b40, 0x67953a3e, "libehsys", "nid_67953a3e"},
  {0x08f04b48, 0xbceb40ed, "libehsys", "nid_bceb40ed"},
  {0x08f04b50, 0xd49b6bdd, "libehsys", "nid_d49b6bdd"},
  {0x08f04b58, 0xff141cc8, "libehsys", "nid_ff141cc8"},
  {0x08f04b60, 0x057baf6a, "libehsys", "nid_057baf6a"},
  {0x08f04b68, 0x93578062, "libehsys", "nid_93578062"},
  {0x08f04b70, 0xc978255d, "libehsys", "nid_c978255d"},
  {0x08f04b78, 0x6dbe26d9, "libehsys", "nid_6dbe26d9"},
  {0x08f04b80, 0xef9eff0f, "libehsys", "nid_ef9eff0f"},
  {0x08f04b88, 0x3ec38f85, "libehsys", "nid_3ec38f85"},
  {0x08f04b90, 0x8852c022, "libehsys", "nid_8852c022"},
  {0x08f04b98, 0x56b8600d, "libehsys", "nid_56b8600d"},
  {0x08f04ba0, 0xad0cfd38, "libehsys", "nid_ad0cfd38"},
  {0x08f04ba8, 0xc008b2a6, "libehsys", "nid_c008b2a6"},
  {0x08f04bb0, 0xd6cc2463, "libehsys", "nid_d6cc2463"},
  {0x08f04bb8, 0xd2b87b2c, "libehsys", "nid_d2b87b2c"},
  {0x08f04bc0, 0x530bb327, "libehsys", "nid_530bb327"},
  {0x08f04bc8, 0xa93273d2, "libehsys", "nid_a93273d2"},
  {0x08f04bd0, 0x486ebac0, "libehsys", "nid_486ebac0"},
  {0x08f04bd8, 0xf843e20a, "libehsys", "nid_f843e20a"},
  {0x08f04be0, 0xe4867425, "libehsys", "nid_e4867425"},
  {0x08f04be8, 0xd7221d20, "libehsys", "nid_d7221d20"},
  {0x08f04bf0, 0x0cef10f0, "libehsys", "nid_0cef10f0"},
  {0x08f04bf8, 0x78dfba92, "libehsys", "nid_78dfba92"},
  {0x08f04c00, 0x82249188, "libehsys", "nid_82249188"},
  {0x08f04c08, 0x0ebc2488, "libehsys", "nid_0ebc2488"},
  {0x08f04c10, 0x6ae55e91, "libehsys", "nid_6ae55e91"},
  {0x08f04c18, 0x5e50ee86, "libehsys", "nid_5e50ee86"},
  {0x08f04c20, 0x64597979, "libehsys", "nid_64597979"},
  {0x08f04c28, 0xb722881b, "libehsys", "nid_b722881b"},
  {0x08f04c30, 0xf59f3bd3, "libehsys", "nid_f59f3bd3"},
  {0x08f04c38, 0xba0da4de, "libehsys", "nid_ba0da4de"},
  {0x08f04c40, 0x3f68d487, "libehsys", "nid_3f68d487"},
  {0x08f04c48, 0x090cb0ea, "libehsys", "nid_090cb0ea"},
  {0x08f04c50, 0x173c81df, "libehsys", "nid_173c81df"},
  {0x08f04c58, 0x483efdcb, "libehsys", "nid_483efdcb"},
  {0x08f04c60, 0x776c1664, "libehsys", "nid_776c1664"},
  {0x08f04c68, 0x7135f23b, "libehsys", "nid_7135f23b"},
  {0x08f04c70, 0x958f298f, "libehsys", "nid_958f298f"},
  {0x08f04c78, 0x0838f3a5, "libehsys", "nid_0838f3a5"},
  {0x08f04c80, 0x892f5b43, "libehsys", "nid_892f5b43"},
  {0x08f04c88, 0x70563675, "libehsys", "nid_70563675"},
  {0x08f04c90, 0x906a916b, "libehsys", "nid_906a916b"},
  {0x08f04c98, 0xd60cf578, "libehsys", "nid_d60cf578"},
};
const unsigned libcardalbum_nimports = 1246;
const uint32_t libcardalbum_gp = 0x08f0e980, libcardalbum_base = 0x08efca00;
const uint32_t libcardalbum_memsz = 0xb410, libcardalbum_textsz = 0x5bb0, libcardalbum_datasz = 0x8b0, libcardalbum_bsssz = 0x0;
const char libcardalbum_name[] = "modcardalbum";
typedef struct { uint32_t nid, addr; const char *lib; } ExportEntry;
const ExportEntry libcardalbum_exports[] = {
  {0xf01d73a7, 0x08f04ce8, ""},
  {0xee554159, 0x08efca08, "libcardalbum"},
  {0x43ab5667, 0x08efcb30, "libcardalbum"},
  {0x0ab67a89, 0x08efe6a4, "libcardalbum"},
  {0, 0, 0}
};
const unsigned libcardalbum_nexports = 4;
const uint32_t libcardalbum_entry = 0x08efca00;
