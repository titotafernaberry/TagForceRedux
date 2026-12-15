/* gerado por tools/translator/recomp.py - NAO EDITAR */
#include "psp_rt.h"
#pragma GCC diagnostic ignored "-Wunused-label"

void liblimitlist_f_08efca00(CPU *c);
void liblimitlist_f_08efca78(CPU *c);
void liblimitlist_f_08efcac0(CPU *c);
void liblimitlist_f_08efcb28(CPU *c);
void liblimitlist_f_08efcc2c(CPU *c);
void liblimitlist_f_08efcea8(CPU *c);
void liblimitlist_f_08efcf40(CPU *c);
void liblimitlist_f_08efcfec(CPU *c);
void liblimitlist_f_08efd068(CPU *c);
void liblimitlist_f_08efd134(CPU *c);
void liblimitlist_f_08efd29c(CPU *c);
void liblimitlist_f_08efd5e4(CPU *c);
void liblimitlist_f_08efd758(CPU *c);
void liblimitlist_f_08efd8d0(CPU *c);
void liblimitlist_f_08efdad8(CPU *c);
void liblimitlist_f_08efdd54(CPU *c);
void liblimitlist_f_08efdfe8(CPU *c);
void liblimitlist_f_08efe348(CPU *c);
void liblimitlist_f_08efe394(CPU *c);
void liblimitlist_f_08efe400(CPU *c);
void liblimitlist_f_08efe410(CPU *c);
void liblimitlist_f_08efe47c(CPU *c);
void liblimitlist_f_08efe4fc(CPU *c);
void liblimitlist_f_08efe72c(CPU *c);
void liblimitlist_f_08efe734(CPU *c);
void liblimitlist_f_08efe7b4(CPU *c);
void liblimitlist_f_08efe8ec(CPU *c);
void liblimitlist_f_08efea34(CPU *c);
void liblimitlist_f_08efeac4(CPU *c);
void liblimitlist_f_08efeacc(CPU *c);
void liblimitlist_f_08efec14(CPU *c);
void liblimitlist_f_08efed48(CPU *c);
void liblimitlist_f_08efee90(CPU *c);
void liblimitlist_f_08eff0c8(CPU *c);
void liblimitlist_f_08eff184(CPU *c);
void liblimitlist_f_08eff360(CPU *c);
void liblimitlist_f_08eff4a0(CPU *c);
void liblimitlist_f_08eff4e4(CPU *c);
void liblimitlist_f_08eff600(CPU *c);
void liblimitlist_f_08eff7c0(CPU *c);
void liblimitlist_f_08effe30(CPU *c);
void liblimitlist_f_08f000b4(CPU *c);
void liblimitlist_f_08f00110(CPU *c);
void liblimitlist_f_08f007b4(CPU *c);
void liblimitlist_f_08f00a94(CPU *c);
void liblimitlist_f_08f00ad4(CPU *c);
void liblimitlist_f_08f00c6c(CPU *c);
void liblimitlist_f_08f00ebc(CPU *c);
void liblimitlist_f_08f00f94(CPU *c);
void liblimitlist_f_08f01064(CPU *c);
void liblimitlist_f_08f010f8(CPU *c);
void liblimitlist_f_08f01250(CPU *c);
void liblimitlist_f_08f012b4(CPU *c);
void liblimitlist_f_08f013d8(CPU *c);
void liblimitlist_f_08f01558(CPU *c);
void liblimitlist_f_08f01768(CPU *c);
void liblimitlist_f_08f018fc(CPU *c);
void liblimitlist_f_08f01bf4(CPU *c);
void liblimitlist_f_08f01c40(CPU *c);
void liblimitlist_f_08f01cec(CPU *c);
void liblimitlist_f_08f01df8(CPU *c);
void liblimitlist_f_08f01f3c(CPU *c);
void liblimitlist_e_08efcaec(CPU *c);
void liblimitlist_e_08efcaf4(CPU *c);
void liblimitlist_e_08efcafc(CPU *c);
void liblimitlist_e_08efcb04(CPU *c);
void liblimitlist_e_08efcb0c(CPU *c);
void liblimitlist_e_08efcb14(CPU *c);
void liblimitlist_e_08efcb1c(CPU *c);
void liblimitlist_e_08efec4c(CPU *c);
void liblimitlist_e_08efec94(CPU *c);
void liblimitlist_e_08efecb4(CPU *c);
void liblimitlist_e_08efecc4(CPU *c);
void liblimitlist_e_08efecd4(CPU *c);
void liblimitlist_e_08efece4(CPU *c);
void liblimitlist_e_08efed04(CPU *c);

void liblimitlist_f_08efca00(CPU *c) {
  TRC(0x08efca00);
  HOOK(0x08efca00);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efca10;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efca70;
  }
L_08efca10:;
  c->r[3] = LHU(c->r[5] + 0u);
  c->r[6] = c->r[5] + 2u;
  c->r[7] = c->r[3] + 4294967295u;
  { uint32_t a = c->r[7], b = 0u; (void)a; (void)b; int t_ = (int32_t)a < 0;
    c->r[8] = 0u + 0u; if (t_) goto L_08efca70;
  }
  c->r[5] = c->r[4] & 0xffffu;
  c->r[3] = c->r[8] + c->r[7];
L_08efca2c:;
  { uint32_t a = c->r[3], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[4] = (uint32_t)((int32_t)c->r[3] >> 1); if (t_) goto L_08efca3c;
  }
  c->r[3] = c->r[3] + 1u;
  c->r[4] = (uint32_t)((int32_t)c->r[3] >> 1);
L_08efca3c:;
  c->r[3] = c->r[4] << 1;
  c->r[3] = c->r[6] + c->r[3];
  c->r[3] = LHU(c->r[3] + 0u);
  { uint32_t a = c->r[5], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[5]; goto L_08efca58; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[4] & 0xffffu; if (t_) goto L_08efca70;
  }
L_08efca58:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[7] = c->r[4] + 4294967295u; goto L_08efca64; }
  }
  c->r[8] = c->r[4] + 1u;
L_08efca64:;
  c->r[1] = (int32_t)c->r[7] < (int32_t)c->r[8];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[8] + c->r[7]; goto L_08efca2c; }
  }
L_08efca70:;
   return;
}

void liblimitlist_f_08efca78(CPU *c) {
  TRC(0x08efca78);
  HOOK(0x08efca78);
  c->r[3] = c->r[4] & 0xffffu;
  c->r[2] = c->r[5] & 0xffffu;
  c->r[2] = c->r[2] << 16;
  c->r[5] = c->r[3] | c->r[2];
  c->r[4] = LW(c->r[6] + 0u);
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[2] = 0u + 0u; if (t_) goto L_08efcab4;
  }
L_08efca94:;
  c->r[3] = LW(c->r[6] + 4u);
  { uint32_t a = c->r[5], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = c->r[2] + 1u; goto L_08efcaa8; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcab8;
  }
L_08efcaa8:;
  c->r[3] = (int32_t)c->r[2] < (int32_t)c->r[4];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[6] = c->r[6] + 4u; if (t_) goto L_08efca94;
  }
L_08efcab4:;
  c->r[2] = 0u + 4294967295u;
L_08efcab8:;
   return;
}

static void liblimitlist_b_08efcac0(CPU *c, uint32_t e_);
void liblimitlist_f_08efcac0(CPU *c) { liblimitlist_b_08efcac0(c, 0x08efcac0); }
void liblimitlist_e_08efcaec(CPU *c) { liblimitlist_b_08efcac0(c, 0x08efcaec); }
void liblimitlist_e_08efcaf4(CPU *c) { liblimitlist_b_08efcac0(c, 0x08efcaf4); }
void liblimitlist_e_08efcafc(CPU *c) { liblimitlist_b_08efcac0(c, 0x08efcafc); }
void liblimitlist_e_08efcb04(CPU *c) { liblimitlist_b_08efcac0(c, 0x08efcb04); }
void liblimitlist_e_08efcb0c(CPU *c) { liblimitlist_b_08efcac0(c, 0x08efcb0c); }
void liblimitlist_e_08efcb14(CPU *c) { liblimitlist_b_08efcac0(c, 0x08efcb14); }
void liblimitlist_e_08efcb1c(CPU *c) { liblimitlist_b_08efcac0(c, 0x08efcb1c); }
static void liblimitlist_b_08efcac0(CPU *c, uint32_t e_) {
  TRC(0x08efcac0);
  if (e_ == 0x08efcac0) HOOK(0x08efcac0);
  switch (e_) { case 0x08efcaec: goto L_08efcaec; case 0x08efcaf4: goto L_08efcaf4; case 0x08efcafc: goto L_08efcafc; case 0x08efcb04: goto L_08efcb04; case 0x08efcb0c: goto L_08efcb0c; case 0x08efcb14: goto L_08efcb14; case 0x08efcb1c: goto L_08efcb1c; default: break; }
  c->r[2] = c->r[4] & 0xffffu;
  c->r[1] = c->r[2] < 9u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 4294967295u; goto L_08efcb20; }
  }
  c->r[3] = 0x8f00000u;
  c->r[2] = c->r[2] << 2;
  c->r[3] = c->r[3] + 23328u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = LW(c->r[2] + 0u);
  { uint32_t t_ = c->r[2]; 
    switch (t_) {
    case 0x08efcaec: goto L_08efcaec;
    case 0x08efcaf4: goto L_08efcaf4;
    case 0x08efcafc: goto L_08efcafc;
    case 0x08efcb04: goto L_08efcb04;
    case 0x08efcb0c: goto L_08efcb0c;
    case 0x08efcb14: goto L_08efcb14;
    case 0x08efcb1c: goto L_08efcb1c;
    default: psp_call(c, t_); return; }
  }
L_08efcaec:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efcb20;
  }
L_08efcaf4:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 1u; if (t_) goto L_08efcb20;
  }
L_08efcafc:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 2u; if (t_) goto L_08efcb20;
  }
L_08efcb04:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 3u; if (t_) goto L_08efcb20;
  }
L_08efcb0c:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 4u; if (t_) goto L_08efcb20;
  }
L_08efcb14:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 5u; if (t_) goto L_08efcb20;
  }
L_08efcb1c:;
  c->r[2] = 0u + 4294967295u;
L_08efcb20:;
   return;
}

void liblimitlist_f_08efcb28(CPU *c) {
  TRC(0x08efcb28);
  HOOK(0x08efcb28);
  c->r[29] = c->r[29] + 4294967248u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[21]);
  SW((c->r[29] + 20u), c->r[20]);
  SW((c->r[29] + 16u), c->r[19]);
  SW((c->r[29] + 12u), c->r[18]);
  SW((c->r[29] + 8u), c->r[17]);
  SW((c->r[29] + 4u), c->r[16]);
  c->r[2] = 0x8f00000u;
  c->r[3] = LH(c->r[2] + 23776u);
  c->r[21] = c->r[6] + 0u;
  c->r[20] = c->r[7] + 0u;
  c->r[2] = 0x8f00000u;
  c->r[2] = LH(c->r[2] + 23778u);
  SH((c->r[29] + 44u), c->r[3]);
  c->r[19] = c->r[8] + 0u;
  c->r[16] = c->r[9] + 0u;
  c->r[18] = c->r[10] + 0u;
  c->r[17] = c->r[5] & 0xffffu;
  c->r[31] = 0x08efcb7c; SH((c->r[29] + 46u), c->r[2]); psp_call(c, 0x08f03d7c);
  c->r[2] = c->r[16] & 0xffffu;
  c->r[16] = c->r[2] + 4294967295u;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = (int32_t)a < 0;
     if (t_) goto L_08efcc00;
  }
  c->r[2] = (uint32_t)(int32_t)(int16_t)c->r[21];
  c->r[21] = c->r[2] << 6;
  c->r[2] = c->r[17] - c->r[19];
L_08efcb98:;
  c->r[17] = c->r[2] & 0xffffu;
  c->r[2] = 0u + 10u;
  div_(c, (int32_t)c->r[20], (int32_t)c->r[2]);
  c->r[4] = c->r[17] << 6;
  c->r[5] = c->r[21] + 0u;
  c->r[7] = c->r[29] + 44u;
  c->r[2] = 0u + 480u;
  c->r[2] = c->r[2] - c->r[17];
  c->r[6] = c->r[2] << 6;
  c->r[2] = c->hi;
  c->r[2] = c->r[2] + 48u;
  c->r[31] = 0x08efcbcc; SH((c->r[29] + 44u), c->r[2]); psp_call(c, 0x08f03ccc);
  c->r[2] = 0x66660000u;
  c->r[2] = c->r[2] | 0x6667u;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[20]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = c->r[20] >> 31;
  c->r[2] = c->hi;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 2);
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[20] = c->r[2] + c->r[3]; if (t_) goto L_08efcbf4;
  }
  { uint32_t a = c->r[20], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcc00;
  }
L_08efcbf4:;
  c->r[16] = c->r[16] + 4294967295u;
  { uint32_t a = c->r[16], b = c->r[3]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    if (t_) { c->r[2] = c->r[17] - c->r[19]; goto L_08efcb98; }
  }
L_08efcc00:;
  c->r[31] = 0x08efcc08;  psp_call(c, 0x08f03d84);
  c->r[31] = LW(c->r[29] + 28u);
  c->r[21] = LW(c->r[29] + 24u);
  c->r[20] = LW(c->r[29] + 20u);
  c->r[19] = LW(c->r[29] + 16u);
  c->r[18] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 48u; return;
}

void liblimitlist_f_08efcc2c(CPU *c) {
  TRC(0x08efcc2c);
  HOOK(0x08efcc2c);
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
  SW((c->r[29] + 8u), c->r[16]);
  c->r[16] = c->r[9] + 0u;
  c->r[21] = c->r[5] + 0u;
  c->r[20] = c->r[6] + 0u;
  c->r[19] = c->r[7] + 0u;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[18] = c->r[8] + 0u; if (t_) goto L_08efcc78;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[4] + 0u; if (t_) goto L_08efce78;
  }
L_08efcc78:;
  { uint32_t a = c->r[19], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[2] = c->r[4] + 0u; goto L_08efce78; }
  }
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = (int32_t)a > 0;
    if (t_) { c->r[2] = (c->r[10] >> 3) & 0x1u; goto L_08efcc94; }
  }
  c->r[2] = c->r[4] + 0u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efce78;
  }
L_08efcc94:;
  c->r[17] = c->r[2] << 1;
  c->r[31] = 0x08efcca0; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f035a4);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efccb0; c->r[6] = 0u + 0u; psp_call(c, 0x08f035ec);
  c->r[5] = c->r[16] + 0u;
  c->r[31] = 0x08efccbc; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f0327c);
  c->r[5] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efccd4; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08f0351c);
  { uint32_t a = c->r[17], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[16] = (uint32_t)((int32_t)c->r[17] >> 1); if (t_) goto L_08efcce4;
  }
  c->r[3] = c->r[17] + 1u;
  c->r[16] = (uint32_t)((int32_t)c->r[3] >> 1);
L_08efcce4:;
  c->r[3] = c->r[20] + 4294967292u;
  c->r[22] = c->r[3] - c->r[16];
  c->r[3] = c->r[21] + 4294967292u;
  c->r[23] = c->r[3] - c->r[16];
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[23] + 0u;
  c->r[6] = c->r[22] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 213u;
  c->r[9] = 0u + 122u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efcd18; c->r[11] = 0u + 0u; psp_call(c, 0x08f03514);
  c->r[3] = c->r[21] + c->r[19];
  c->r[3] = c->r[3] + 4294967294u;
  c->r[3] = c->r[16] + c->r[3];
  SW((c->r[29] + 60u), c->r[3]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[3] + 0u;
  c->r[6] = c->r[22] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 250u;
  c->r[9] = 0u + 122u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efcd4c; c->r[11] = 0u + 0u; psp_call(c, 0x08f03514);
  c->r[3] = c->r[20] + c->r[18];
  c->r[3] = c->r[3] + 4294967294u;
  c->r[30] = c->r[16] + c->r[3];
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[23] + 0u;
  c->r[6] = c->r[30] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 213u;
  c->r[9] = 0u + 159u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efcd7c; c->r[11] = 0u + 0u; psp_call(c, 0x08f03514);
  c->r[5] = LW(c->r[29] + 60u);
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[30] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 250u;
  c->r[9] = 0u + 159u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efcda0; c->r[11] = 0u + 0u; psp_call(c, 0x08f03514);
  c->r[3] = c->r[18] + c->r[17];
  c->r[5] = 0u + 6u;
  c->r[8] = c->r[3] + 4294967292u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 1u;
  c->r[31] = 0x08efcdbc; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08f0351c);
  c->r[3] = c->r[20] + 2u;
  c->r[18] = c->r[3] - c->r[16];
  c->r[5] = c->r[23] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[18] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 213u;
  c->r[9] = 0u + 128u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efcde8; c->r[11] = 0u + 0u; psp_call(c, 0x08f03514);
  c->r[5] = LW(c->r[29] + 60u);
  c->r[6] = c->r[18] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 250u;
  c->r[9] = 0u + 128u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efce0c; c->r[11] = 0u + 0u; psp_call(c, 0x08f03514);
  c->r[3] = c->r[19] + c->r[17];
  c->r[6] = 0u + 6u;
  c->r[7] = c->r[3] + 4294967292u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[31] = 0x08efce28; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0351c);
  c->r[3] = c->r[21] + 2u;
  c->r[16] = c->r[3] - c->r[16];
  c->r[6] = c->r[22] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[16] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 219u;
  c->r[9] = 0u + 122u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efce54; c->r[11] = 0u + 0u; psp_call(c, 0x08f03514);
  c->r[5] = c->r[16] + 0u;
  c->r[6] = c->r[30] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 219u;
  c->r[9] = 0u + 159u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efce78; c->r[11] = 0u + 0u; psp_call(c, 0x08f03514);
L_08efce78:;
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

void liblimitlist_f_08efcea8(CPU *c) {
  TRC(0x08efcea8);
  HOOK(0x08efcea8);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  SW((c->r[29] + 4u), c->r[16]);
  c->r[16] = c->r[6] + 0u;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[5] + 0u; if (t_) goto L_08efcecc;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[4] + 0u; if (t_) goto L_08efcf2c;
  }
L_08efcecc:;
  c->r[31] = 0x08efced4; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f035a4);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efcee4; c->r[6] = 0u + 0u; psp_call(c, 0x08f035ec);
  c->r[5] = c->r[16] + 0u;
  c->r[31] = 0x08efcef0; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f0327c);
  c->r[6] = LHU(c->r[17] + 6u);
  c->r[5] = LHU(c->r[17] + 4u);
  c->r[4] = c->r[2] + 0u;
  c->r[8] = c->r[6] + 0u;
  c->r[31] = 0x08efcf08; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08f0351c);
  c->r[5] = LH(c->r[17] + 0u);
  c->r[6] = LH(c->r[17] + 2u);
  c->r[8] = LHU(c->r[17] + 8u);
  c->r[9] = LHU(c->r[17] + 10u);
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efcf2c; c->r[11] = 0u + 0u; psp_call(c, 0x08f03514);
L_08efcf2c:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 16u; return;
}

void liblimitlist_f_08efcf40(CPU *c) {
  TRC(0x08efcf40);
  HOOK(0x08efcf40);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = (uint32_t)((int32_t)c->r[5] >> 16);
  SH((c->r[29] + 22u), c->r[2]);
  SH((c->r[29] + 20u), c->r[5]);
  c->r[2] = 0x8f00000u;
  c->r[5] = LHU(c->r[2] + 23788u);
  c->r[3] = c->r[6] & 0xffffu;
  c->r[2] = 0x8f00000u;
  c->r[2] = LHU(c->r[2] + 23790u);
  SH((c->r[29] + 28u), c->r[5]);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    SH((c->r[29] + 30u), c->r[2]); if (t_) goto L_08efcf7c;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[4] + 0u; if (t_) goto L_08efcfe0;
  }
L_08efcf7c:;
  c->r[2] = c->r[3] + 4294967295u;
  c->r[9] = c->r[2] & 0xffffu;
  c->r[2] = 0u + 7u;
  div_(c, (int32_t)c->r[9], (int32_t)c->r[2]);
  c->r[6] = c->r[7] + 0u;
  c->r[3] = c->r[9] >> 31;
  c->r[5] = c->r[29] + 20u;
  c->r[2] = 0x92490000u;
  c->r[7] = c->r[2] | 0x2493u;
  c->r[2] = 0x8f00000u;
  c->r[2] = LW(c->r[2] + 23784u);
  c->r[8] = c->hi;
  { int64_t p = (int64_t)(int32_t)c->r[7] * (int32_t)c->r[9]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  SW((c->r[29] + 24u), c->r[2]);
  c->r[2] = c->r[8] << 4;
  c->r[2] = c->r[2] + c->r[8];
  SH((c->r[29] + 28u), c->r[2]);
  c->r[2] = c->hi;
  c->r[2] = c->r[2] + c->r[9];
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 2);
  c->r[3] = c->r[2] + c->r[3];
  c->r[2] = c->r[3] << 4;
  c->r[2] = c->r[2] + c->r[3];
  c->r[31] = 0x08efcfe0; SH((c->r[29] + 30u), c->r[2]); liblimitlist_f_08efcea8(c);
L_08efcfe0:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 32u; return;
}

void liblimitlist_f_08efcfec(CPU *c) {
  TRC(0x08efcfec);
  HOOK(0x08efcfec);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = (uint32_t)((int32_t)c->r[5] >> 16);
  SH((c->r[29] + 22u), c->r[2]);
  SH((c->r[29] + 20u), c->r[5]);
  c->r[2] = 0x8f00000u;
  c->r[5] = LHU(c->r[2] + 23800u);
  c->r[3] = c->r[6] & 0xffffu;
  c->r[2] = 0x8f00000u;
  c->r[2] = LHU(c->r[2] + 23802u);
  SH((c->r[29] + 28u), c->r[5]);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    SH((c->r[29] + 30u), c->r[2]); if (t_) goto L_08efd028;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[4] + 0u; if (t_) goto L_08efd05c;
  }
L_08efd028:;
  c->r[2] = c->r[3] + 4294967295u;
  c->r[3] = c->r[2] & 0xffffu;
  c->r[2] = c->r[3] << 4;
  c->r[2] = c->r[2] + c->r[3];
  SH((c->r[29] + 28u), c->r[2]);
  c->r[2] = 0u + 51u;
  SH((c->r[29] + 30u), c->r[2]);
  c->r[2] = 0x8f00000u;
  c->r[2] = LW(c->r[2] + 23796u);
  c->r[6] = c->r[7] + 0u;
  c->r[5] = c->r[29] + 20u;
  c->r[31] = 0x08efd05c; SW((c->r[29] + 24u), c->r[2]); liblimitlist_f_08efcea8(c);
L_08efd05c:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 32u; return;
}

void liblimitlist_f_08efd068(CPU *c) {
  TRC(0x08efd068);
  HOOK(0x08efd068);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = (uint32_t)((int32_t)c->r[5] >> 16);
  SH((c->r[29] + 22u), c->r[2]);
  c->r[2] = 0x8f00000u;
  c->r[3] = LHU(c->r[2] + 23812u);
  SH((c->r[29] + 20u), c->r[5]);
  c->r[2] = 0x8f00000u;
  c->r[2] = LHU(c->r[2] + 23814u);
  SH((c->r[29] + 28u), c->r[3]);
  c->r[3] = c->r[6] & 0xffffu;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    SH((c->r[29] + 30u), c->r[2]); if (t_) goto L_08efd0a4;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[4] + 0u; if (t_) goto L_08efd128;
  }
L_08efd0a4:;
  c->r[2] = 0u + 9u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[6] = 0u + 13u; goto L_08efd0bc; }
  }
  c->r[2] = 0u + 8u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[6] = 0u + 7u; goto L_08efd0bc; }
  }
L_08efd0bc:;
  c->r[2] = c->r[6] & 0xffffu;
  c->r[2] = c->r[2] + 4294967295u;
  c->r[9] = c->r[2] & 0xffffu;
  c->r[2] = 0u + 7u;
  div_(c, (int32_t)c->r[9], (int32_t)c->r[2]);
  c->r[6] = c->r[7] + 0u;
  c->r[3] = c->r[9] >> 31;
  c->r[5] = c->r[29] + 20u;
  c->r[2] = 0x92490000u;
  c->r[7] = c->r[2] | 0x2493u;
  c->r[2] = 0x8f00000u;
  c->r[2] = LW(c->r[2] + 23808u);
  c->r[8] = c->hi;
  { int64_t p = (int64_t)(int32_t)c->r[7] * (int32_t)c->r[9]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  SW((c->r[29] + 24u), c->r[2]);
  c->r[2] = c->r[8] << 4;
  c->r[2] = c->r[2] + c->r[8];
  SH((c->r[29] + 28u), c->r[2]);
  c->r[2] = c->hi;
  c->r[2] = c->r[2] + c->r[9];
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 2);
  c->r[3] = c->r[2] + c->r[3];
  c->r[2] = c->r[3] << 4;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = c->r[2] + 68u;
  c->r[31] = 0x08efd128; SH((c->r[29] + 30u), c->r[2]); liblimitlist_f_08efcea8(c);
L_08efd128:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 32u; return;
}

void liblimitlist_f_08efd134(CPU *c) {
  TRC(0x08efd134);
  HOOK(0x08efd134);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[20]);
  SW((c->r[29] + 20u), c->r[19]);
  SW((c->r[29] + 16u), c->r[18]);
  SW((c->r[29] + 12u), c->r[17]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[2] = c->r[5] & 0xffffu;
  c->r[16] = (uint32_t)(int32_t)(int16_t)c->r[2];
  c->r[2] = (c->r[5] >> 16) & 0xffffu;
  c->r[17] = c->r[8] + 0u;
  c->r[19] = c->r[6] + 0u;
  c->r[18] = c->r[7] + 0u;
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[20] = (uint32_t)(int32_t)(int16_t)c->r[2]; if (t_) goto L_08efd178;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[4] + 0u; if (t_) goto L_08efd27c;
  }
L_08efd178:;
  c->r[31] = 0x08efd180; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f035a4);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efd190; c->r[6] = 0u + 0u; psp_call(c, 0x08f035ec);
  c->r[5] = c->r[17] + 0u;
  c->r[31] = 0x08efd19c; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f0327c);
  c->r[5] = 0u + 9u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efd1b4; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08f0351c);
  c->r[17] = (uint32_t)(int32_t)(int16_t)c->r[20];
  c->r[16] = (uint32_t)(int32_t)(int16_t)c->r[16];
  c->r[6] = c->r[17] + 2u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[16] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 18u;
  c->r[9] = 0u + 83u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efd1e0; c->r[11] = 0u + 0u; psp_call(c, 0x08f03514);
  c->r[5] = c->r[18] + 0u;
  c->r[31] = 0x08efd1ec; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f035a4);
  c->r[5] = 0u + 19u;
  c->r[6] = 0u + 11u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efd204; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0351c);
  c->r[3] = c->r[19] & 0xffffu;
  c->r[3] = c->r[3] + 4294967295u;
  c->r[12] = c->r[3] & 0xffffu;
  c->r[3] = 0u + 6u;
  div_(c, (int32_t)c->r[12], (int32_t)c->r[3]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[16] + 10u;
  c->r[6] = c->r[17] + 1u;
  c->r[7] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[11] = 0u + 0u;
  c->r[3] = 0x2aaa0000u;
  c->r[8] = c->r[3] | 0xaaabu;
  c->r[9] = c->hi;
  c->r[2] = c->r[9] << 3;
  c->r[2] = c->r[2] + c->r[9];
  c->r[2] = c->r[2] << 1;
  { int64_t p = (int64_t)(int32_t)c->r[8] * (int32_t)c->r[12]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[2] = c->r[2] + c->r[9];
  c->r[3] = c->r[12] >> 31;
  c->r[8] = c->r[2] & 0xffffu;
  c->r[2] = c->hi;
  c->r[3] = c->r[2] + c->r[3];
  c->r[2] = c->r[3] << 2;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = c->r[2] << 1;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = c->r[2] + 45u;
  c->r[31] = 0x08efd27c; c->r[9] = c->r[2] & 0xffffu; psp_call(c, 0x08f03514);
L_08efd27c:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[20] = LW(c->r[29] + 24u);
  c->r[19] = LW(c->r[29] + 20u);
  c->r[18] = LW(c->r[29] + 16u);
  c->r[17] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 32u; return;
}

void liblimitlist_f_08efd29c(CPU *c) {
  TRC(0x08efd29c);
  HOOK(0x08efd29c);
  c->r[29] = c->r[29] + 4294967216u;
  SW((c->r[29] + 44u), c->r[31]);
  SW((c->r[29] + 40u), c->r[30]);
  SW((c->r[29] + 36u), c->r[23]);
  SW((c->r[29] + 32u), c->r[22]);
  SW((c->r[29] + 28u), c->r[21]);
  SW((c->r[29] + 24u), c->r[20]);
  SW((c->r[29] + 20u), c->r[19]);
  SW((c->r[29] + 16u), c->r[18]);
  c->r[2] = c->r[6] & 0xffffu;
  c->r[18] = (uint32_t)(int32_t)(int16_t)c->r[2];
  SW((c->r[29] + 12u), c->r[17]);
  c->r[2] = (c->r[6] >> 16) & 0xffffu;
  c->r[17] = (uint32_t)(int32_t)(int16_t)c->r[2];
  SW((c->r[29] + 8u), c->r[16]);
  c->r[20] = c->r[4] + 0u;
  c->r[2] = 0x8f00000u;
  c->r[4] = LH(c->r[2] + 23836u);
  c->r[23] = c->r[5] & 0xffffu;
  c->r[21] = (c->r[5] >> 16) & 0xffffu;
  c->r[2] = 0x8f00000u;
  c->r[3] = LH(c->r[2] + 23838u);
  SH((c->r[29] + 76u), c->r[4]);
  c->r[30] = c->r[8] + 0u;
  c->r[2] = c->r[7] & 0xffffu;
  c->r[16] = (c->r[2] >> 8) & 0xffu;
  c->r[19] = c->r[9] + 0u;
  SH((c->r[29] + 78u), c->r[3]);
  c->r[4] = c->r[7] & 0xffu;
  c->r[31] = 0x08efd318; c->r[5] = c->r[16] + 0u; psp_call(c, 0x08f03c9c);
  c->r[31] = 0x08efd320; c->r[4] = c->r[30] + 0u; psp_call(c, 0x08f03cac);
  c->r[3] = c->r[23] & 0xffffu;
  c->r[2] = 0u + 3u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08efd434; }
  }
  c->r[2] = 0u + 2u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08efd3c0; }
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[20] + 0u; goto L_08efd35c; }
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd358;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = (uint32_t)(int32_t)(int16_t)c->r[18]; if (t_) goto L_08efd4a8;
  }
L_08efd358:;
  c->r[4] = c->r[20] + 0u;
L_08efd35c:;
  c->r[31] = 0x08efd364;  psp_call(c, 0x08f03d7c);
  c->r[3] = c->r[23] & 0xffffu;
  c->r[2] = c->r[3] << 2;
  c->r[2] = c->r[2] + c->r[3];
  c->r[3] = c->r[2] << 1;
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 23816u;
  c->r[16] = c->r[2] + c->r[3];
  c->r[31] = 0x08efd388; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08f03cbc);
  c->r[22] = (uint32_t)((int32_t)c->r[2] >> 6);
  c->r[2] = (uint32_t)(int32_t)(int16_t)c->r[17];
  c->r[5] = c->r[2] << 6;
  c->r[3] = (uint32_t)(int32_t)(int16_t)c->r[18];
  c->r[2] = 0u + 480u;
  c->r[2] = c->r[2] - c->r[3];
  c->r[7] = c->r[16] + 0u;
  c->r[4] = c->r[3] << 6;
  c->r[31] = 0x08efd3b0; c->r[6] = c->r[2] << 6; psp_call(c, 0x08f03ccc);
  c->r[31] = 0x08efd3b8;  psp_call(c, 0x08f03d84);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[20] = c->r[2] + 0u; if (t_) goto L_08efd4a4;
  }
L_08efd3c0:;
  c->r[5] = LHU(c->r[2] + 23844u);
  c->r[3] = c->r[16] + 4294967288u;
  SH((c->r[29] + 64u), c->r[18]);
  c->r[2] = 0x8f00000u;
  c->r[4] = LHU(c->r[2] + 23846u);
  SH((c->r[29] + 68u), c->r[5]);
  SH((c->r[29] + 66u), c->r[17]);
  c->r[2] = 0x8f00000u;
  c->r[5] = LHU(c->r[2] + 23848u);
  SH((c->r[29] + 70u), c->r[4]);
  c->r[2] = 0x8f00000u;
  c->r[4] = LHU(c->r[2] + 23850u);
  SH((c->r[29] + 72u), c->r[5]);
  c->r[2] = (uint32_t)((int32_t)c->r[3] >> 1);
  { uint32_t a = c->r[3], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    SH((c->r[29] + 74u), c->r[4]); if (t_) goto L_08efd408;
  }
  c->r[2] = c->r[3] + 1u;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 1);
L_08efd408:;
  c->r[3] = c->r[2] & 0xffffu;
  c->r[2] = LHU(c->r[29] + 66u);
  c->r[4] = c->r[20] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[5] = c->r[29] + 64u;
  c->r[31] = 0x08efd428; SH((c->r[29] + 66u), c->r[2]); liblimitlist_f_08efcea8(c);
  c->r[20] = c->r[2] + 0u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[22] = 0u + 10u; if (t_) goto L_08efd4a4;
  }
L_08efd434:;
  c->r[5] = LHU(c->r[2] + 23856u);
  c->r[3] = c->r[16] + 4294967288u;
  SH((c->r[29] + 52u), c->r[18]);
  c->r[2] = 0x8f00000u;
  c->r[4] = LHU(c->r[2] + 23858u);
  SH((c->r[29] + 56u), c->r[5]);
  SH((c->r[29] + 54u), c->r[17]);
  c->r[2] = 0x8f00000u;
  c->r[5] = LHU(c->r[2] + 23860u);
  SH((c->r[29] + 58u), c->r[4]);
  c->r[2] = 0x8f00000u;
  c->r[4] = LHU(c->r[2] + 23862u);
  SH((c->r[29] + 60u), c->r[5]);
  c->r[2] = (uint32_t)((int32_t)c->r[3] >> 1);
  { uint32_t a = c->r[3], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    SH((c->r[29] + 62u), c->r[4]); if (t_) goto L_08efd47c;
  }
  c->r[2] = c->r[3] + 1u;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 1);
L_08efd47c:;
  c->r[3] = c->r[2] & 0xffffu;
  c->r[2] = LHU(c->r[29] + 54u);
  c->r[4] = c->r[20] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[5] = c->r[29] + 52u;
  c->r[31] = 0x08efd49c; SH((c->r[29] + 54u), c->r[2]); liblimitlist_f_08efcea8(c);
  c->r[20] = c->r[2] + 0u;
  c->r[22] = 0u + 10u;
L_08efd4a4:;
  c->r[2] = (uint32_t)(int32_t)(int16_t)c->r[18];
L_08efd4a8:;
  c->r[18] = c->r[2] + c->r[22];
  c->r[31] = 0x08efd4b4; c->r[4] = c->r[20] + 0u; psp_call(c, 0x08f03d7c);
  c->r[3] = c->r[21] & 0xffffu;
  c->r[2] = 0u | 0xffffu;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[29] + 76u; goto L_08efd510; }
  }
  c->r[2] = 0u + 63u;
  SH((c->r[29] + 76u), c->r[2]);
  c->r[31] = 0x08efd4d4; c->r[4] = c->r[29] + 76u; psp_call(c, 0x08f03cbc);
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 6);
  c->r[3] = c->r[2] + 1u;
  c->r[2] = (uint32_t)(int32_t)(int16_t)c->r[17];
  c->r[5] = c->r[2] << 6;
  c->r[2] = c->r[3] << 1;
  c->r[2] = c->r[2] + c->r[3];
  c->r[3] = c->r[18] + c->r[2];
  c->r[2] = 0u + 480u;
  c->r[2] = c->r[2] - c->r[3];
  c->r[4] = c->r[3] << 6;
  c->r[6] = c->r[2] << 6;
  c->r[31] = 0x08efd508; c->r[7] = c->r[29] + 76u; psp_call(c, 0x08f03ccc);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd5ac;
  }
L_08efd510:;
  c->r[31] = 0x08efd518;  psp_call(c, 0x08f03cbc);
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 6);
  c->r[16] = c->r[2] + 1u;
  c->r[2] = (uint32_t)(int32_t)(int16_t)c->r[17];
  c->r[17] = c->r[2] << 6;
  c->r[2] = c->r[16] << 1;
  c->r[2] = c->r[2] + c->r[16];
  c->r[20] = c->r[18] + c->r[2];
  c->r[19] = 0u + 3u;
  c->r[18] = c->r[20] << 6;
  c->r[22] = c->r[16] << 6;
L_08efd540:;
  c->r[4] = c->r[21] & 0xffffu;
  c->r[2] = 0u + 10u;
  div_(c, (int32_t)c->r[4], (int32_t)c->r[2]);
  c->r[2] = 0u + 3u;
  c->r[3] = c->hi;
  { uint32_t a = c->r[19], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[3] + 48u; goto L_08efd568; }
  }
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0xcccc0000u; goto L_08efd58c; }
  }
  c->r[2] = c->r[3] + 48u;
L_08efd568:;
  SH((c->r[29] + 76u), c->r[2]);
  c->r[2] = 0u + 480u;
  c->r[2] = c->r[2] - c->r[20];
  c->r[6] = c->r[2] << 6;
  c->r[4] = c->r[18] + 0u;
  c->r[5] = c->r[17] + 0u;
  c->r[31] = 0x08efd588; c->r[7] = c->r[29] + 76u; psp_call(c, 0x08f03ccc);
  c->r[2] = 0xcccc0000u;
L_08efd58c:;
  c->r[2] = c->r[2] | 0xcccdu;
  { uint64_t p = (uint64_t)c->r[2] * c->r[21]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[19] = c->r[19] + 4294967295u;
  c->r[18] = c->r[18] - c->r[22];
  c->r[20] = c->r[20] - c->r[16];
  c->r[2] = c->hi;
  { uint32_t a = c->r[19], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[21] = (c->r[2] >> 3) & 0xffffu; if (t_) goto L_08efd540;
  }
L_08efd5ac:;
  c->r[31] = 0x08efd5b4;  psp_call(c, 0x08f03d84);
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
  c->r[29] = c->r[29] + 80u; return;
}

void liblimitlist_f_08efd5e4(CPU *c) {
  TRC(0x08efd5e4);
  HOOK(0x08efd5e4);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[20]);
  SW((c->r[29] + 20u), c->r[19]);
  SW((c->r[29] + 16u), c->r[18]);
  SW((c->r[29] + 12u), c->r[17]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[18] = c->r[4] + 0u;
  c->r[4] = LHU(c->r[7] + 0u);
  c->r[17] = c->r[5] + 0u;
  c->r[16] = c->r[6] + 0u;
  c->r[19] = c->r[8] + 0u;
  c->r[31] = 0x08efd61c; c->r[20] = c->r[7] + 0u; psp_call(c, 0x08f038c4);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[7] = LHU(c->r[20] + 2u); goto L_08efd6b0; }
  }
  c->r[31] = 0x08efd62c; c->r[4] = LHU(c->r[20] + 0u); psp_call(c, 0x08f038d4);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08efd6ac;
  }
  c->r[4] = LHU(c->r[20] + 0u);
  c->r[6] = c->r[19] + 0u;
  c->r[31] = 0x08efd644; c->r[5] = c->r[2] & 0xffffu; liblimitlist_f_08efca78(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a < 0;
     if (t_) goto L_08efd6ac;
  }
  c->r[3] = 0u + 23u;
  div_(c, (int32_t)c->r[2], (int32_t)c->r[3]);
  SH((c->r[18] + 0u), 0u);
  c->r[4] = c->r[2] >> 31;
  c->r[3] = 0xb2160000u;
  c->r[3] = c->r[3] | 0x42c9u;
  c->r[5] = c->hi;
  { int64_t p = (int64_t)(int32_t)c->r[3] * (int32_t)c->r[2]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = c->r[5] << 2;
  c->r[3] = c->r[3] + c->r[5];
  c->r[3] = c->r[3] << 1;
  c->r[3] = c->r[3] + c->r[5];
  c->r[3] = c->r[3] << 1;
  SH((c->r[17] + 0u), c->r[3]);
  c->r[3] = c->hi;
  c->r[2] = c->r[3] + c->r[2];
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 4);
  c->r[3] = c->r[2] + c->r[4];
  c->r[2] = c->r[3] << 4;
  c->r[2] = c->r[2] - c->r[3];
  c->r[2] = c->r[2] << 1;
  SH((c->r[16] + 0u), c->r[2]);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 1u; if (t_) goto L_08efd738;
  }
L_08efd6ac:;
  c->r[7] = LHU(c->r[20] + 2u);
L_08efd6b0:;
  c->r[2] = 0x14f30000u;
  c->r[2] = c->r[2] | 0x8f63u;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[7]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[6] = 0u + 391u;
  c->r[5] = c->r[7] >> 31;
  c->r[4] = 0u + 23u;
  c->r[2] = 0xb2160000u;
  c->r[3] = c->r[2] | 0x42c9u;
  c->r[2] = c->hi;
  div_(c, (int32_t)c->r[7], (int32_t)c->r[6]);
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 5);
  c->r[2] = c->r[2] + c->r[5];
  SH((c->r[18] + 0u), c->r[2]);
  c->r[2] = 0u + 0u;
  c->r[5] = c->hi;
  c->r[6] = c->r[5] & 0xffffu;
  div_(c, (int32_t)c->r[6], (int32_t)c->r[4]);
  c->r[5] = c->hi;
  { int64_t p = (int64_t)(int32_t)c->r[3] * (int32_t)c->r[6]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[4] = c->r[6] >> 31;
  c->r[3] = c->r[5] << 2;
  c->r[3] = c->r[3] + c->r[5];
  c->r[3] = c->r[3] << 1;
  c->r[3] = c->r[3] + c->r[5];
  c->r[3] = c->r[3] << 1;
  SH((c->r[17] + 0u), c->r[3]);
  c->r[3] = c->hi;
  c->r[3] = c->r[3] + c->r[6];
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 4);
  c->r[4] = c->r[3] + c->r[4];
  c->r[3] = c->r[4] << 4;
  c->r[3] = c->r[3] - c->r[4];
  c->r[3] = c->r[3] << 1;
  SH((c->r[16] + 0u), c->r[3]);
L_08efd738:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[20] = LW(c->r[29] + 24u);
  c->r[19] = LW(c->r[29] + 20u);
  c->r[18] = LW(c->r[29] + 16u);
  c->r[17] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 32u; return;
}

void liblimitlist_f_08efd758(CPU *c) {
  TRC(0x08efd758);
  HOOK(0x08efd758);
  c->r[29] = c->r[29] + 4294967248u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[22]);
  SW((c->r[29] + 20u), c->r[21]);
  SW((c->r[29] + 16u), c->r[20]);
  SW((c->r[29] + 12u), c->r[19]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  c->r[17] = c->r[8] + 0u;
  c->r[8] = LW(c->r[29] + 48u);
  SW((c->r[29] + 0u), c->r[16]);
  c->r[21] = c->r[4] + 0u;
  c->r[20] = c->r[5] + 0u;
  c->r[19] = c->r[6] + 0u;
  c->r[18] = c->r[7] + 0u;
  c->r[22] = c->r[10] + 0u;
  c->r[16] = c->r[11] + 0u;
  c->r[7] = c->r[9] + 0u;
  c->r[4] = c->r[29] + 46u;
  c->r[5] = c->r[29] + 44u;
  c->r[31] = 0x08efd7b0; c->r[6] = c->r[29] + 42u; liblimitlist_f_08efd5e4(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[16] = c->r[22] + 0u; goto L_08efd7b8; }
  }
L_08efd7b8:;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[6] = LHU(c->r[29] + 46u); goto L_08efd7c8; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[21] + 0u; if (t_) goto L_08efd8a8;
  }
L_08efd7c8:;
  c->r[4] = c->r[21] + 0u;
  c->r[31] = 0x08efd7d4; c->r[5] = c->r[16] + 0u; psp_call(c, 0x08f0328c);
  c->r[21] = c->r[2] + 0u;
  c->r[4] = c->r[21] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efd7e8; c->r[6] = 0u + 0u; psp_call(c, 0x08f035ec);
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[5] = c->r[17] + 0u; goto L_08efd864; }
  }
  c->r[3] = (c->r[17] >> 24) & 0xffu;
  c->r[1] = c->r[3] < 161u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[2] + 0u; goto L_08efd81c; }
  }
  c->r[4] = c->r[17] >> 1;
  c->r[3] = 0x7f000000u;
  c->r[5] = c->r[4] & c->r[3];
  c->r[31] = 0x08efd814; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f035a4);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[5] = 0u + 22u; if (t_) goto L_08efd828;
  }
L_08efd81c:;
  c->r[31] = 0x08efd824; c->r[5] = 0u + 0u; psp_call(c, 0x08f035a4);
  c->r[5] = 0u + 22u;
L_08efd828:;
  c->r[6] = 0u + 30u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efd83c; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0351c);
  c->r[8] = LHU(c->r[29] + 44u);
  c->r[9] = LHU(c->r[29] + 42u);
  c->r[5] = c->r[20] + 1u;
  c->r[6] = c->r[19] + 1u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efd860; c->r[11] = 0u + 0u; psp_call(c, 0x08f03514);
  c->r[5] = c->r[17] + 0u;
L_08efd864:;
  c->r[31] = 0x08efd86c; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f035a4);
  c->r[5] = 0u + 22u;
  c->r[6] = 0u + 30u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efd884; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0351c);
  c->r[8] = LHU(c->r[29] + 44u);
  c->r[9] = LHU(c->r[29] + 42u);
  c->r[5] = c->r[20] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efd8a8; c->r[11] = 0u + 0u; psp_call(c, 0x08f03514);
L_08efd8a8:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[22] = LW(c->r[29] + 24u);
  c->r[21] = LW(c->r[29] + 20u);
  c->r[20] = LW(c->r[29] + 16u);
  c->r[19] = LW(c->r[29] + 12u);
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 48u; return;
}

void liblimitlist_f_08efd8d0(CPU *c) {
  TRC(0x08efd8d0);
  HOOK(0x08efd8d0);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[21]);
  SW((c->r[29] + 20u), c->r[20]);
  SW((c->r[29] + 16u), c->r[19]);
  SW((c->r[29] + 12u), c->r[18]);
  c->r[2] = c->r[5] & 0xffffu;
  c->r[18] = (uint32_t)(int32_t)(int16_t)c->r[2];
  SW((c->r[29] + 8u), c->r[17]);
  c->r[2] = (c->r[5] >> 16) & 0xffffu;
  c->r[19] = c->r[8] + 0u;
  SW((c->r[29] + 4u), c->r[16]);
  c->r[21] = c->r[4] + 0u;
  c->r[20] = c->r[6] + 0u;
  { uint32_t a = c->r[19], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = (uint32_t)(int32_t)(int16_t)c->r[2]; if (t_) goto L_08efd918;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[21] + 0u; if (t_) goto L_08efdab4;
  }
L_08efd918:;
  c->r[31] = 0x08efd920; c->r[4] = c->r[7] + 0u; liblimitlist_f_08efcac0(c);
  c->r[16] = c->r[2] + 0u;
  { uint32_t a = c->r[16], b = c->r[3]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    if (t_) { c->r[4] = c->r[21] + 0u; goto L_08efd934; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[21] + 0u; if (t_) goto L_08efdab4;
  }
L_08efd934:;
  c->r[31] = 0x08efd93c; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f035a4);
  c->r[21] = c->r[2] + 0u;
  c->r[4] = c->r[21] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efd950; c->r[6] = 0u + 0u; psp_call(c, 0x08f035ec);
  c->r[5] = c->r[19] + 0u;
  c->r[31] = 0x08efd95c; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f0327c);
  c->r[4] = c->r[20] & 0xffffu;
  c->r[3] = (int32_t)c->r[4] < 250;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[1] = (int32_t)c->r[4] < 150; goto L_08efd9f8; }
  }
  c->r[5] = 0u + 104u;
  c->r[6] = 0u + 31u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efd984; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0351c);
  c->r[19] = c->r[16] << 5;
  c->r[17] = (uint32_t)(int32_t)(int16_t)c->r[17];
  c->r[16] = (uint32_t)(int32_t)(int16_t)c->r[18];
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[16] + 0u;
  c->r[6] = c->r[17] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 0u;
  c->r[9] = c->r[19] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efd9b4; c->r[11] = 0u + 0u; psp_call(c, 0x08f03514);
  c->r[5] = 0u + 191u;
  c->r[6] = 0u + 31u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efd9cc; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0351c);
  c->r[5] = c->r[16] + 104u;
  c->r[6] = c->r[17] + 0u;
  c->r[9] = c->r[19] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 12u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efd9f0; c->r[11] = 0u + 0u; psp_call(c, 0x08f03514);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efdab4;
  }
L_08efd9f8:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[5] = 0u + 203u; goto L_08efda7c; }
  }
  c->r[5] = 0u + 73u;
  c->r[6] = 0u + 13u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efda18; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0351c);
  c->r[3] = 0x55550000u;
  c->r[3] = c->r[3] | 0x5556u;
  { int64_t p = (int64_t)(int32_t)c->r[3] * (int32_t)c->r[16]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[4] = c->r[2] + 0u;
  c->r[8] = 0u + 3u;
  c->r[5] = (uint32_t)(int32_t)(int16_t)c->r[18];
  c->r[6] = (uint32_t)(int32_t)(int16_t)c->r[17];
  c->r[2] = c->hi;
  div_(c, (int32_t)c->r[16], (int32_t)c->r[8]);
  c->r[3] = c->r[16] >> 31;
  c->r[3] = c->r[2] + c->r[3];
  c->r[2] = c->r[3] << 2;
  c->r[2] = c->r[2] + c->r[3];
  c->r[7] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[11] = 0u + 0u;
  c->r[8] = c->r[2] << 4;
  c->r[3] = c->hi;
  c->r[2] = c->r[3] << 3;
  c->r[2] = c->r[2] - c->r[3];
  c->r[2] = c->r[2] << 1;
  c->r[31] = 0x08efda74; c->r[9] = c->r[2] + 192u; psp_call(c, 0x08f03514);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efdab4;
  }
L_08efda7c:;
  c->r[6] = 0u + 31u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efda90; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0351c);
  c->r[5] = (uint32_t)(int32_t)(int16_t)c->r[18];
  c->r[6] = (uint32_t)(int32_t)(int16_t)c->r[17];
  c->r[9] = c->r[16] << 5;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efdab4; c->r[11] = 0u + 0u; psp_call(c, 0x08f03514);
L_08efdab4:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[21] = LW(c->r[29] + 24u);
  c->r[20] = LW(c->r[29] + 20u);
  c->r[19] = LW(c->r[29] + 16u);
  c->r[18] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 32u; return;
}

void liblimitlist_f_08efdad8(CPU *c) {
  TRC(0x08efdad8);
  HOOK(0x08efdad8);
  c->r[29] = c->r[29] + 4294967216u;
  SW((c->r[29] + 44u), c->r[31]);
  SW((c->r[29] + 40u), c->r[30]);
  SW((c->r[29] + 36u), c->r[23]);
  SW((c->r[29] + 32u), c->r[22]);
  SW((c->r[29] + 28u), c->r[21]);
  SW((c->r[29] + 24u), c->r[20]);
  SW((c->r[29] + 20u), c->r[19]);
  SW((c->r[29] + 16u), c->r[18]);
  SW((c->r[29] + 12u), c->r[17]);
  SW((c->r[29] + 8u), c->r[16]);
  SW((c->r[29] + 56u), c->r[8]);
  c->r[3] = (c->r[5] >> 16) & 0xffffu;
  c->r[8] = (uint32_t)(int32_t)(int16_t)c->r[3];
  c->r[2] = c->r[5] & 0xffffu;
  SW((c->r[29] + 60u), c->r[7]);
  c->r[3] = 0x8f00000u;
  c->r[7] = LH(c->r[3] + 23892u);
  c->r[2] = (uint32_t)(int32_t)(int16_t)c->r[2];
  c->r[16] = c->r[29] + 72u;
  c->r[3] = 0x8f00000u;
  c->r[5] = LH(c->r[3] + 23894u);
  SH((c->r[29] + 72u), c->r[7]);
  c->r[17] = c->r[29] + 64u;
  c->r[3] = 0x8f00000u;
  SH((c->r[29] + 74u), c->r[5]);
  c->r[5] = LH(c->r[3] + 23896u);
  c->r[3] = 0x8f00000u;
  c->r[7] = LH(c->r[3] + 23900u);
  SH((c->r[29] + 76u), c->r[5]);
  c->r[3] = 0x8f00000u;
  c->r[5] = LH(c->r[3] + 23902u);
  SH((c->r[29] + 64u), c->r[7]);
  c->r[3] = 0x8f00000u;
  c->r[3] = LH(c->r[3] + 23904u);
  SH((c->r[29] + 66u), c->r[5]);
  SH((c->r[29] + 68u), c->r[3]);
  c->r[3] = LW(c->r[29] + 60u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[20] = 0u + 0u; if (t_) goto L_08efdb84;
  }
  c->r[3] = LW(c->r[29] + 56u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[23] = (uint32_t)(int32_t)(int16_t)c->r[2]; goto L_08efdb8c; }
  }
L_08efdb84:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[4] + 0u; if (t_) goto L_08efdd24;
  }
L_08efdb8c:;
  c->r[2] = c->r[23] + 12u;
  c->r[30] = (uint32_t)(int32_t)(int16_t)c->r[8];
  SW((c->r[29] + 52u), c->r[2]);
  c->r[2] = c->r[30] + 1u;
  c->r[18] = c->r[6] + 0u;
  c->r[19] = 0u + 0u;
  c->r[22] = c->r[23] + 0u;
  SW((c->r[29] + 48u), c->r[2]);
L_08efdbac:;
  c->r[2] = LBU(c->r[18] + 0u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = LHU(c->r[17] + 0u); goto L_08efdcfc; }
  }
  c->r[31] = 0x08efdbc0; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f035a4);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efdbd0; c->r[6] = 0u + 0u; psp_call(c, 0x08f035ec);
  c->r[5] = LBU(c->r[18] + 0u);
  c->r[4] = c->r[2] + 0u;
  c->r[3] = 0x8f00000u;
  c->r[2] = c->r[5] << 2;
  c->r[5] = LW(c->r[29] + 56u);
  c->r[3] = c->r[3] + 23864u;
  c->r[31] = 0x08efdbf0; c->r[21] = c->r[3] + c->r[2]; psp_call(c, 0x08f0327c);
  c->r[6] = LBU(c->r[21] + 3u);
  c->r[5] = LBU(c->r[21] + 2u);
  c->r[4] = c->r[2] + 0u;
  c->r[8] = c->r[6] + 0u;
  c->r[31] = 0x08efdc08; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08f0351c);
  c->r[8] = LBU(c->r[21] + 0u);
  c->r[9] = LBU(c->r[21] + 1u);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[22] + 0u;
  c->r[6] = c->r[30] + 0u;
  c->r[7] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efdc2c; c->r[11] = 0u + 0u; psp_call(c, 0x08f03514);
  c->r[5] = LW(c->r[29] + 60u);
  c->r[31] = 0x08efdc38; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f0327c);
  c->r[5] = LHU(c->r[17] + 0u);
  c->r[6] = 0u + 14u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efdc50; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0351c);
  c->r[3] = LW(c->r[29] + 52u);
  c->r[8] = c->r[20] & 0xffffu;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[3] + c->r[8];
  c->r[6] = c->r[30] + 0u;
  c->r[7] = 0u + 0u;
  c->r[9] = 0u + 234u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efdc78; c->r[11] = 0u + 0u; psp_call(c, 0x08f03514);
  c->r[21] = c->r[2] + 0u;
  c->r[4] = 0u + 10u;
  c->r[31] = 0x08efdc88; c->r[5] = 0u + 12u; psp_call(c, 0x08f03c9c);
  c->r[31] = 0x08efdc90; c->r[4] = LW(c->r[18] + 4u); psp_call(c, 0x08f03cac);
  c->r[9] = 0u + 2u;
  { uint32_t a = c->r[19], b = c->r[9]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = LH(c->r[29] + 48u); goto L_08efdccc; }
  }
  c->r[2] = LH(c->r[29] + 48u);
  c->r[3] = LHU(c->r[16] + 0u);
  c->r[7] = LBU(c->r[18] + 8u);
  c->r[6] = c->r[2] + 0u;
  c->r[2] = c->r[23] + c->r[3];
  c->r[4] = c->r[21] + 0u;
  c->r[5] = (uint32_t)(int32_t)(int16_t)c->r[2];
  c->r[8] = 0u + 8u;
  c->r[31] = 0x08efdcc4; c->r[10] = 0u + 0u; liblimitlist_f_08efcb28(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = c->r[2] + 0u; if (t_) goto L_08efdcf8;
  }
L_08efdccc:;
  c->r[3] = LHU(c->r[16] + 0u);
  c->r[7] = LBU(c->r[18] + 8u);
  c->r[6] = c->r[2] + 0u;
  c->r[2] = c->r[23] + c->r[3];
  c->r[4] = c->r[21] + 0u;
  c->r[5] = (uint32_t)(int32_t)(int16_t)c->r[2];
  c->r[8] = 0u + 8u;
  c->r[9] = 0u + 1u;
  c->r[31] = 0x08efdcf4; c->r[10] = 0u + 0u; liblimitlist_f_08efcb28(c);
  c->r[4] = c->r[2] + 0u;
L_08efdcf8:;
  c->r[2] = LHU(c->r[17] + 0u);
L_08efdcfc:;
  c->r[19] = c->r[19] + 1u;
  c->r[18] = c->r[18] + 12u;
  c->r[2] = c->r[20] + c->r[2];
  c->r[20] = c->r[2] & 0xffffu;
  c->r[2] = (int32_t)c->r[19] < 3;
  c->r[22] = c->r[22] + 25u;
  c->r[17] = c->r[17] + 2u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + 2u; if (t_) goto L_08efdbac;
  }
  c->r[2] = c->r[4] + 0u;
L_08efdd24:;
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
  c->r[29] = c->r[29] + 80u; return;
}

void liblimitlist_f_08efdd54(CPU *c) {
  TRC(0x08efdd54);
  HOOK(0x08efdd54);
  c->r[29] = c->r[29] + 4294967248u;
  SW((c->r[29] + 44u), c->r[31]);
  SW((c->r[29] + 40u), c->r[30]);
  SW((c->r[29] + 36u), c->r[23]);
  SW((c->r[29] + 32u), c->r[22]);
  SW((c->r[29] + 28u), c->r[21]);
  SW((c->r[29] + 24u), c->r[20]);
  SW((c->r[29] + 20u), c->r[19]);
  SW((c->r[29] + 16u), c->r[18]);
  c->r[3] = c->r[7] & 0xffu;
  SW((c->r[29] + 12u), c->r[17]);
  c->r[19] = c->r[8] + 0u;
  c->r[2] = c->r[3] & 0x1u;
  SW((c->r[29] + 8u), c->r[16]);
  c->r[21] = c->r[5] + 0u;
  c->r[20] = c->r[6] + 0u;
  c->r[22] = c->r[9] + 0u;
  c->r[23] = c->r[10] + 0u;
  c->r[30] = c->r[11] + 0u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = c->r[19] >> 1; if (t_) goto L_08efddb0;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = 0u + 8u; if (t_) goto L_08efddb4;
  }
L_08efddb0:;
  c->r[16] = 0u + 0u;
L_08efddb4:;
  c->r[5] = LW(c->r[29] + 48u);
  c->r[2] = (int32_t)c->r[3] < 2;
  c->r[31] = 0x08efddc4; c->r[18] = c->r[2] ^ 0x1u; psp_call(c, 0x08f0327c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efddd4; c->r[6] = 0u + 0u; psp_call(c, 0x08f035ec);
  { uint32_t a = c->r[23], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efde24;
  }
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efdde8; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f035a4);
  c->r[5] = 0u + 8u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efde00; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08f0351c);
  c->r[9] = c->r[16] + 108u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 119u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efde24; c->r[11] = c->r[18] + 0u; psp_call(c, 0x08f03514);
L_08efde24:;
  { uint32_t a = c->r[22], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { divu_(c, c->r[30], c->r[19]); goto L_08efde34; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 44u); if (t_) goto L_08efdfbc;
  }
L_08efde34:;
  c->r[3] = c->hi;
  c->r[1] = c->r[3] < c->r[17];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[19] - c->r[3]; goto L_08efde9c; }
  }
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = (int32_t)a < 0;
    if (t_) { c->r[4] = c->r[3] >> 1; goto L_08efde58; }
  }
  c->f[0].u = c->r[3];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[1].f = (float)c->f[0].i; if (t_) goto L_08efde6c;
  }
L_08efde58:;
  c->r[3] = c->r[3] & 0x1u;
  c->r[4] = c->r[4] | c->r[3];
  c->f[0].u = c->r[4];
  c->f[1].f = (float)c->f[0].i;
  c->f[1].f = c->f[1].f + c->f[1].f;
L_08efde6c:;
  { uint32_t a = c->r[17], b = c->r[2]; (void)a; (void)b; int t_ = (int32_t)a < 0;
    if (t_) { c->r[4] = c->r[17] >> 1; goto L_08efde80; }
  }
  c->f[0].u = c->r[17];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[0].f = (float)c->f[0].i; if (t_) goto L_08efde94;
  }
L_08efde80:;
  c->r[3] = c->r[17] & 0x1u;
  c->r[4] = c->r[4] | c->r[3];
  c->f[0].u = c->r[4];
  c->f[0].f = (float)c->f[0].i;
  c->f[0].f = c->f[0].f + c->f[0].f;
L_08efde94:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[1].f = c->f[1].f / c->f[0].f; if (t_) goto L_08efdef0;
  }
L_08efde9c:;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = (int32_t)a < 0;
    if (t_) { c->r[4] = c->r[3] >> 1; goto L_08efdeb0; }
  }
  c->f[0].u = c->r[3];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[1].f = (float)c->f[0].i; if (t_) goto L_08efdec4;
  }
L_08efdeb0:;
  c->r[3] = c->r[3] & 0x1u;
  c->r[4] = c->r[4] | c->r[3];
  c->f[0].u = c->r[4];
  c->f[1].f = (float)c->f[0].i;
  c->f[1].f = c->f[1].f + c->f[1].f;
L_08efdec4:;
  { uint32_t a = c->r[17], b = c->r[2]; (void)a; (void)b; int t_ = (int32_t)a < 0;
    if (t_) { c->r[4] = c->r[17] >> 1; goto L_08efded8; }
  }
  c->f[0].u = c->r[17];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[0].f = (float)c->f[0].i; if (t_) goto L_08efdeec;
  }
L_08efded8:;
  c->r[3] = c->r[17] & 0x1u;
  c->r[4] = c->r[4] | c->r[3];
  c->f[0].u = c->r[4];
  c->f[0].f = (float)c->f[0].i;
  c->f[0].f = c->f[0].f + c->f[0].f;
L_08efdeec:;
  c->f[1].f = c->f[1].f / c->f[0].f;
L_08efdef0:;
  c->f[0].u = 0u;
  { float a = c->f[1].f, b = c->f[0].f; c->cc = a<b; }
  { uint32_t a = c->r[8], b = c->r[2]; (void)a; (void)b; int t_ = !c->cc;
    if (t_) { c->r[3] = 0x3f800000u; goto L_08efdf0c; }
  }
  c->f[1].u = c->f[0].u;
  c->r[3] = 0x3f800000u;
L_08efdf0c:;
  c->f[0].u = c->r[3];
  { float a = c->f[1].f, b = c->f[0].f; c->cc = a<=b||isunordered(a,b); }
  { uint32_t a = c->r[8], b = c->r[3]; (void)a; (void)b; int t_ = c->cc;
    if (t_) { c->r[3] = 0x437f0000u; goto L_08efdf28; }
  }
  c->f[1].u = c->f[0].u;
  c->r[3] = 0x437f0000u;
L_08efdf28:;
  c->f[0].u = c->r[3];
  c->f[1].f = c->f[0].f * c->f[1].f;
  c->r[3] = 0x4f000000u;
  c->f[0].u = c->r[3];
  { float a = c->f[0].f, b = c->f[1].f; c->cc = a<=b; }
  { uint32_t a = c->r[8], b = c->r[3]; (void)a; (void)b; int t_ = c->cc;
    if (t_) { c->f[0].f = c->f[1].f - c->f[0].f; goto L_08efdf54; }
  }
  c->f[0].i = f2i_(c->f[1].f, 1);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[3] = c->f[0].u; if (t_) goto L_08efdf64;
  }
L_08efdf54:;
  c->r[3] = 0u + 4294934528u;
  c->f[0].i = f2i_(c->f[0].f, 1);
  c->r[4] = c->f[0].u;
  c->r[3] = c->r[4] | c->r[3];
L_08efdf64:;
  c->r[4] = c->r[3] << 24;
  c->r[3] = 0xff0000u;
  c->r[3] = c->r[3] | 0xffffu;
  c->r[5] = c->r[4] | c->r[3];
  c->r[31] = 0x08efdf7c; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f035a4);
  c->r[5] = 0u + 8u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efdf94; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08f0351c);
  c->r[9] = c->r[16] + 60u;
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[11] = c->r[18] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 119u;
  c->r[31] = 0x08efdfb8; c->r[10] = 0u + 0u; psp_call(c, 0x08f03514);
  c->r[31] = LW(c->r[29] + 44u);
L_08efdfbc:;
  c->r[30] = LW(c->r[29] + 40u);
  c->r[23] = LW(c->r[29] + 36u);
  c->r[22] = LW(c->r[29] + 32u);
  c->r[21] = LW(c->r[29] + 28u);
  c->r[20] = LW(c->r[29] + 24u);
  c->r[19] = LW(c->r[29] + 20u);
  c->r[18] = LW(c->r[29] + 16u);
  c->r[17] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 48u; return;
}

void liblimitlist_f_08efdfe8(CPU *c) {
  TRC(0x08efdfe8);
  HOOK(0x08efdfe8);
  c->r[29] = c->r[29] + 4294967216u;
  SW((c->r[29] + 60u), c->r[31]);
  SW((c->r[29] + 56u), c->r[30]);
  SW((c->r[29] + 52u), c->r[23]);
  SW((c->r[29] + 48u), c->r[22]);
  SW((c->r[29] + 44u), c->r[21]);
  SW((c->r[29] + 40u), c->r[20]);
  SW((c->r[29] + 36u), c->r[19]);
  SW((c->r[29] + 32u), c->r[18]);
  SW((c->r[29] + 28u), c->r[17]);
  SW((c->r[29] + 24u), c->r[16]);
  c->r[16] = c->r[7] + 0u;
  c->r[3] = LW(c->r[29] + 80u);
  c->r[21] = c->r[5] + 0u;
  c->r[20] = c->r[6] + 0u;
  c->r[30] = c->r[8] + 0u;
  SW((c->r[29] + 76u), c->r[9]);
  c->r[19] = c->r[10] + 0u;
  c->r[18] = c->r[11] + 0u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[2] = c->r[16] + 4294967294u; if (t_) goto L_08efe044;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[4] + 0u; if (t_) goto L_08efe318;
  }
L_08efe044:;
  c->r[3] = c->r[9] + 0u;
  c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[19];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = 0x66660000u; goto L_08efe060; }
  }
  c->r[17] = c->r[2] + 0u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[23] = 0u + 0u; if (t_) goto L_08efe0b4;
  }
L_08efe060:;
  c->r[5] = c->r[19] << 2;
  c->r[3] = c->r[3] | 0x6667u;
  { int64_t p = (int64_t)(int32_t)c->r[3] * (int32_t)c->r[5]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[8] = c->r[5] >> 31;
  c->r[6] = 0u + 10u;
  c->r[7] = c->hi;
  c->r[7] = (uint32_t)((int32_t)c->r[7] >> 1);
  c->r[7] = c->r[7] + c->r[8];
  c->r[7] = c->r[2] - c->r[7];
  c->r[5] = c->r[2] + 4294967294u;
  c->r[6] = (int32_t)c->r[7] > (int32_t)c->r[6] ? c->r[7] : c->r[6];
  c->r[17] = (int32_t)c->r[6] < (int32_t)c->r[5] ? c->r[6] : c->r[5];
  c->r[5] = c->r[2] - c->r[17];
  { int64_t p = (int64_t)(int32_t)c->r[30] * (int32_t)c->r[5]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = c->r[9] + 0u;
  c->r[3] = c->r[19] - c->r[3];
  c->r[2] = c->lo;
  div_(c, (int32_t)c->r[2], (int32_t)c->r[3]);
  c->r[2] = c->lo;
  c->r[2] = (int32_t)c->r[2] > (int32_t)0u ? c->r[2] : 0u;
  c->r[23] = (int32_t)c->r[2] < (int32_t)c->r[5] ? c->r[2] : c->r[5];
L_08efe0b4:;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe0c0; c->r[6] = 0u + 0u; psp_call(c, 0x08f035ec);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe0cc; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f035a4);
  c->r[5] = LW(c->r[29] + 80u);
  c->r[31] = 0x08efe0d8; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f0327c);
  c->r[5] = 0u + 8u;
  c->r[6] = 0u + 5u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efe0f0; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0351c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 119u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efe114; c->r[11] = 0u + 0u; psp_call(c, 0x08f03514);
  c->r[3] = c->r[20] + c->r[16];
  SW((c->r[29] + 72u), c->r[3]);
  c->r[6] = c->r[3] + 4294967291u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 119u;
  c->r[9] = 0u + 15u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efe140; c->r[11] = 0u + 0u; psp_call(c, 0x08f03514);
  c->r[5] = 0u + 8u;
  c->r[8] = c->r[16] + 4294967286u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 5u;
  c->r[31] = 0x08efe158; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08f0351c);
  c->r[6] = c->r[20] + 5u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 119u;
  c->r[9] = 0u + 5u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efe17c; c->r[11] = 0u + 0u; psp_call(c, 0x08f03514);
  c->r[5] = 0u + 4u;
  c->r[6] = 0u + 5u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efe194; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0351c);
  { uint32_t a = c->r[18], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[16] = (uint32_t)((int32_t)c->r[18] >> 1); if (t_) goto L_08efe1a4;
  }
  c->r[3] = c->r[18] + 1u;
  c->r[16] = (uint32_t)((int32_t)c->r[3] >> 1);
L_08efe1a4:;
  { uint32_t a = c->r[18], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[3] = c->r[18] & 0x1u; if (t_) goto L_08efe1b8;
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[3] << 2; goto L_08efe1bc; }
  }
  c->r[3] = c->r[3] + 4294967294u;
L_08efe1b8:;
  c->r[3] = c->r[3] << 2;
L_08efe1bc:;
  c->r[22] = c->r[3] + 119u;
  c->r[4] = c->r[16] + 1u;
  c->r[3] = c->r[4] << 2;
  c->r[3] = c->r[3] + c->r[4];
  c->r[23] = c->r[20] + c->r[23];
  c->r[5] = c->r[21] + 2u;
  c->r[6] = c->r[23] + 2u;
  c->r[9] = c->r[3] << 2;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = c->r[22] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efe1f4; c->r[11] = 0u + 0u; psp_call(c, 0x08f03514);
  c->r[3] = c->r[16] << 2;
  c->r[3] = c->r[3] + c->r[16];
  c->r[16] = c->r[3] << 2;
  c->r[3] = c->r[23] + 4294967293u;
  c->r[5] = c->r[21] + 2u;
  c->r[6] = c->r[17] + c->r[3];
  c->r[9] = c->r[16] + 35u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = c->r[22] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efe228; c->r[11] = 0u + 0u; psp_call(c, 0x08f03514);
  c->r[5] = 0u + 4u;
  c->r[8] = c->r[17] + 4294967286u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 5u;
  c->r[31] = 0x08efe240; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08f0351c);
  c->r[6] = c->r[23] + 7u;
  c->r[9] = c->r[16] + 25u;
  c->r[8] = c->r[22] + 0u;
  c->r[5] = c->r[21] + 2u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efe264; c->r[11] = 0u + 0u; psp_call(c, 0x08f03514);
  c->r[16] = c->r[18] & 0x1u;
  c->r[22] = c->r[2] + 0u;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = 0u + 0u; if (t_) goto L_08efe280;
  }
  { uint32_t a = c->r[30], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08efe280;
  }
  c->r[17] = 0u + 1u;
L_08efe280:;
  c->r[31] = 0x08efe288;  psp_call(c, 0x08f0320c);
  c->r[31] = 0x08efe290; c->r[18] = LW(c->r[2] + 4u); psp_call(c, 0x08f0320c);
  c->r[3] = LW(c->r[29] + 80u);
  c->r[6] = c->r[20] + 4294967289u;
  c->r[4] = c->r[22] + 0u;
  SW((c->r[29] + 0u), c->r[3]);
  c->r[11] = LW(c->r[2] + 0u);
  c->r[8] = c->r[18] + 0u;
  c->r[9] = c->r[17] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[7] = 0u + 0u;
  c->r[31] = 0x08efe2bc; c->r[10] = 0u + 1u; liblimitlist_f_08efdd54(c);
  c->r[16] = c->r[16] ^ 0u;
  c->r[16] = c->r[16] < 1u;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = c->r[2] + 0u; if (t_) goto L_08efe2d8;
  }
  c->r[2] = LW(c->r[29] + 76u);
  c->r[2] = c->r[19] - c->r[2];
  c->r[16] = (int32_t)c->r[30] < (int32_t)c->r[2];
L_08efe2d8:;
  c->r[31] = 0x08efe2e0;  psp_call(c, 0x08f0320c);
  c->r[31] = 0x08efe2e8; c->r[18] = LW(c->r[2] + 4u); psp_call(c, 0x08f0320c);
  c->r[3] = LW(c->r[29] + 80u);
  c->r[7] = 0u + 1u;
  c->r[4] = c->r[17] + 0u;
  SW((c->r[29] + 0u), c->r[3]);
  c->r[3] = LW(c->r[29] + 72u);
  c->r[11] = LW(c->r[2] + 0u);
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[3] + 2u;
  c->r[8] = c->r[18] + 0u;
  c->r[9] = c->r[16] + 0u;
  c->r[31] = 0x08efe318; c->r[10] = c->r[7] + 0u; liblimitlist_f_08efdd54(c);
L_08efe318:;
  c->r[31] = LW(c->r[29] + 60u);
  c->r[30] = LW(c->r[29] + 56u);
  c->r[23] = LW(c->r[29] + 52u);
  c->r[22] = LW(c->r[29] + 48u);
  c->r[21] = LW(c->r[29] + 44u);
  c->r[20] = LW(c->r[29] + 40u);
  c->r[19] = LW(c->r[29] + 36u);
  c->r[18] = LW(c->r[29] + 32u);
  c->r[17] = LW(c->r[29] + 28u);
  c->r[16] = LW(c->r[29] + 24u);
  c->r[29] = c->r[29] + 80u; return;
}

void liblimitlist_f_08efe348(CPU *c) {
  TRC(0x08efe348);
  HOOK(0x08efe348);
  c->r[7] = LW(c->r[4] + 12u);
  { uint32_t a = c->r[5], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[6] = LW(c->r[4] + 8u); if (t_) goto L_08efe364;
  }
  c->r[3] = 0u - c->r[5];
  c->r[3] = c->r[6] < c->r[3];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = 0u + 0u; goto L_08efe388; }
  }
L_08efe364:;
  { uint32_t a = c->r[7], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = c->r[6] + c->r[5]; goto L_08efe378; }
  }
  c->r[3] = 0u + 0u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe388;
  }
L_08efe378:;
  c->r[1] = c->r[7] < c->r[3];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe388;
  }
  c->r[3] = c->r[7] + 0u;
L_08efe388:;
  SW((c->r[4] + 8u), c->r[3]);
   return;
}

void liblimitlist_f_08efe394(CPU *c) {
  TRC(0x08efe394);
  HOOK(0x08efe394);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[31] = 0x08efe3a8; c->r[16] = c->r[4] + 0u; psp_call(c, 0x08f03464);
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08efe3f4; }
  }
  c->r[3] = LW(c->r[2] + 20u);
  c->r[1] = (int32_t)c->r[3] < 159;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = LW(c->r[2] + 20u); goto L_08efe3d4; }
  }
  c->r[3] = c->r[3] + 4294967138u;
  c->r[5] = c->r[3] << 2;
  c->r[31] = 0x08efe3d0; c->r[4] = c->r[16] + 0u; liblimitlist_f_08efe348(c);
  c->r[3] = LW(c->r[2] + 20u);
L_08efe3d4:;
  c->r[1] = (int32_t)c->r[3] < 98;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe3f0;
  }
  c->r[3] = c->r[3] + 4294967198u;
  c->r[5] = c->r[3] << 2;
  c->r[31] = 0x08efe3f0; c->r[4] = c->r[16] + 0u; liblimitlist_f_08efe348(c);
L_08efe3f0:;
  c->r[31] = LW(c->r[29] + 12u);
L_08efe3f4:;
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void liblimitlist_f_08efe400(CPU *c) {
  TRC(0x08efe400);
  HOOK(0x08efe400);
  c->r[3] = LHU(c->r[4] + 0u);
  c->r[2] = LHU(c->r[5] + 0u);
  c->r[2] = c->r[3] - c->r[2]; return;
}

void liblimitlist_f_08efe410(CPU *c) {
  TRC(0x08efe410);
  HOOK(0x08efe410);
  c->r[6] = c->r[6] + 4294967295u;
  { uint32_t a = c->r[6], b = 0u; (void)a; (void)b; int t_ = (int32_t)a < 0;
    c->r[7] = 0u + 0u; if (t_) goto L_08efe470;
  }
  c->r[4] = c->r[4] & 0xffffu;
  c->r[3] = c->r[7] + c->r[6];
L_08efe424:;
  { uint32_t a = c->r[3], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[2] = (uint32_t)((int32_t)c->r[3] >> 1); if (t_) goto L_08efe434;
  }
  c->r[2] = c->r[3] + 1u;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 1);
L_08efe434:;
  c->r[3] = c->r[2] << 1;
  c->r[3] = c->r[3] + c->r[2];
  c->r[3] = c->r[3] << 2;
  c->r[3] = c->r[5] + c->r[3];
  c->r[3] = LHU(c->r[3] + 0u);
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[4]; goto L_08efe458; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe474;
  }
L_08efe458:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[6] = c->r[2] + 4294967295u; goto L_08efe464; }
  }
  c->r[7] = c->r[2] + 1u;
L_08efe464:;
  c->r[1] = (int32_t)c->r[6] < (int32_t)c->r[7];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[7] + c->r[6]; goto L_08efe424; }
  }
L_08efe470:;
  c->r[2] = 0u + 4294967295u;
L_08efe474:;
   return;
}

void liblimitlist_f_08efe47c(CPU *c) {
  TRC(0x08efe47c);
  HOOK(0x08efe47c);
  c->r[29] = c->r[29] + 4294967280u;
  c->r[4] = 0x8f00000u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[4] = c->r[4] + 25296u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe498; c->r[6] = 0u + 1u; psp_call(c, 0x08f0203c);
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 25296u);
  c->r[7] = 0x8f00000u;
  c->r[3] = 0u + 1u;
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  c->r[4] = 0x8f00000u;
  SB((c->r[2] + 25296u), c->r[3]);
  c->r[4] = c->r[4] + 24620u;
  c->r[5] = 0u + 39u;
  c->r[6] = 0u + 12u;
  c->r[31] = 0x08efe4d4; c->r[7] = c->r[7] + 4294960128u; psp_call(c, 0x08f02064);
  c->r[4] = 0x8f00000u;
  c->r[7] = 0x8f00000u;
  c->r[4] = c->r[4] + 25132u;
  c->r[5] = 0u + 3u;
  c->r[6] = 0u + 12u;
  c->r[31] = 0x08efe4f0; c->r[7] = c->r[7] + 4294960128u; psp_call(c, 0x08f02064);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 16u; return;
}

void liblimitlist_f_08efe4fc(CPU *c) {
  TRC(0x08efe4fc);
  HOOK(0x08efe4fc);
  c->r[29] = c->r[29] + 4294967232u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = 0x8f00000u;
  c->r[5] = LBU(c->r[2] + 25296u);
  c->r[2] = c->r[5] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 0u; goto L_08efe720; }
  }
  c->r[2] = c->r[5] << 24;
  c->r[3] = c->r[2] >> 25;
  c->r[2] = 0u + 3u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08efe644; }
  }
  c->r[2] = 0u + 2u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08efe5dc; }
  }
  c->r[4] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[4]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[2] + 0u; goto L_08efe598; }
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe554;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[4] + 0u; if (t_) goto L_08efe6fc;
  }
L_08efe554:;
  c->r[31] = 0x08efe55c;  liblimitlist_f_08efe7b4(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe71c;
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 25296u);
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
    SB((c->r[2] + 25296u), c->r[3]); if (t_) goto L_08efe71c;
  }
L_08efe598:;
  c->r[31] = 0x08efe5a0;  liblimitlist_f_08efe7b4(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe71c;
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 25296u);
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
    SB((c->r[2] + 25296u), c->r[3]); if (t_) goto L_08efe71c;
  }
L_08efe5dc:;
  c->r[4] = LW(c->r[2] + 25356u);
  c->r[2] = 0x130000u;
  c->r[31] = 0x08efe5ec; c->r[5] = c->r[2] | 0x2000u; psp_call(c, 0x08f0342c);
  c->r[3] = 0x8f00000u;
  SW((c->r[3] + 25280u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[2] = 0x130000u;
  c->r[5] = c->r[2] | 0x2000u;
  c->r[31] = 0x08efe608; c->r[6] = 0u + 0u; psp_call(c, 0x08f04164);
  c->r[3] = 0x8f00000u;
  SW((c->r[3] + 25360u), c->r[2]);
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 25296u);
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
    SB((c->r[2] + 25296u), c->r[3]); if (t_) goto L_08efe71c;
  }
L_08efe644:;
  c->r[31] = 0x08efe64c; c->r[4] = LW(c->r[2] + 25360u); psp_call(c, 0x08f04174);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe71c;
  }
  c->r[4] = c->r[29] + 28u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe664; c->r[6] = 0u + 36u; psp_call(c, 0x08f0203c);
  c->r[31] = 0x08efe66c; c->r[4] = 0u | 0x8007u; liblimitlist_f_08efe8ec(c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efe678; c->r[4] = 0u | 0x8009u; liblimitlist_f_08efe8ec(c);
  SW((c->r[29] + 32u), c->r[2]);
  c->r[31] = 0x08efe684; c->r[4] = 0u | 0x8023u; liblimitlist_f_08efe8ec(c);
  SW((c->r[29] + 36u), c->r[2]);
  c->r[31] = 0x08efe690; c->r[4] = 0u | 0x8011u; liblimitlist_f_08efe8ec(c);
  SW((c->r[29] + 40u), c->r[2]);
  c->r[31] = 0x08efe69c; c->r[4] = 0u | 0x8010u; liblimitlist_f_08efe8ec(c);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[2] = 0x8f00000u;
  c->r[2] = LW(c->r[2] + 25360u);
  c->r[4] = c->r[29] + 28u;
  c->r[31] = 0x08efe6b4; SW((c->r[29] + 56u), c->r[2]); psp_call(c, 0x08f041a4);
  c->r[3] = 0u + 4294967295u;
  c->r[2] = 0x8f00000u;
  SW((c->r[2] + 25364u), c->r[3]);
  c->r[2] = 0x8f00000u;
  SW((c->r[2] + 25372u), 0u);
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 25296u);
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
    SB((c->r[2] + 25296u), c->r[3]); if (t_) goto L_08efe71c;
  }
L_08efe6fc:;
  c->r[3] = 0u & 0x7fu;
  c->r[4] = c->r[3] << 1;
  c->r[3] = 0u + 4294967041u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[3] + 25296u), c->r[4]); if (t_) goto L_08efe720;
  }
L_08efe71c:;
  c->r[2] = 0u + 0u;
L_08efe720:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 64u; return;
}

void liblimitlist_f_08efe72c(CPU *c) {
  TRC(0x08efe72c);
  HOOK(0x08efe72c);
   { liblimitlist_f_08efe734(c); return; }
}

void liblimitlist_f_08efe734(CPU *c) {
  TRC(0x08efe734);
  HOOK(0x08efe734);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  SW((c->r[29] + 4u), c->r[16]);
  c->r[3] = 0x8f00000u;
  c->r[5] = LW(c->r[3] + 25280u);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe768;
  }
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08efe760; c->r[4] = LW(c->r[2] + 25356u); psp_call(c, 0x08f03434);
  c->r[3] = 0x8f00000u;
  SW((c->r[3] + 25280u), 0u);
L_08efe768:;
  c->r[16] = 0x8f00000u;
  c->r[17] = 0u + 0u;
  c->r[16] = c->r[16] + 23948u;
L_08efe774:;
  c->r[5] = LW(c->r[16] + 4u);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[17] = c->r[17] + 1u; goto L_08efe794; }
  }
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08efe78c; c->r[4] = LW(c->r[2] + 25356u); psp_call(c, 0x08f03434);
  SW((c->r[16] + 4u), 0u);
  c->r[17] = c->r[17] + 1u;
L_08efe794:;
  c->r[3] = c->r[17] < 2u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + 12u; if (t_) goto L_08efe774;
  }
  c->r[31] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 16u; return;
}

void liblimitlist_f_08efe7b4(CPU *c) {
  TRC(0x08efe7b4);
  HOOK(0x08efe7b4);
  c->r[29] = c->r[29] + 4294967024u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[3] = c->r[4] & 0xffffu;
  SW((c->r[29] + 8u), c->r[17]);
  c->r[4] = 0x8f00000u;
  SW((c->r[29] + 4u), c->r[16]);
  c->r[6] = 0u + 4294967295u;
  c->r[5] = 0u + 0u;
  c->r[4] = c->r[4] + 23948u;
L_08efe7d8:;
  c->r[2] = LHU(c->r[4] + 0u);
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[5] = c->r[5] + 1u; goto L_08efe7ec; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[6] = c->r[5] + 0u; if (t_) goto L_08efe7f8;
  }
L_08efe7ec:;
  c->r[2] = c->r[5] < 2u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[4] = c->r[4] + 12u; if (t_) goto L_08efe7d8;
  }
L_08efe7f8:;
  { uint32_t a = c->r[6], b = c->r[3]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    if (t_) { c->r[2] = c->r[6] << 1; goto L_08efe808; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efe8d8;
  }
L_08efe808:;
  c->r[2] = c->r[2] + c->r[6];
  c->r[3] = c->r[2] << 2;
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 23948u;
  c->r[16] = c->r[2] + c->r[3];
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = LW(c->r[16] + 4u); goto L_08efe82c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efe8d8;
  }
L_08efe82c:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08efe83c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08efe8dc;
  }
L_08efe83c:;
  c->r[2] = LBU(c->r[2] + 25296u);
  c->r[2] = c->r[2] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 0u; goto L_08efe8d8; }
  }
  c->r[31] = 0x08efe854;  psp_call(c, 0x08f03b4c);
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 23364u;
  c->r[2] = c->r[3] + c->r[2];
  c->r[6] = LBU(c->r[2] + 0u);
  c->r[5] = LW(c->r[16] + 8u);
  c->r[31] = 0x08efe870; c->r[4] = c->r[29] + 16u; psp_call(c, 0x08f01ffc);
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 25296u);
  c->r[3] = 0u & 0x1u;
  c->r[5] = c->r[29] + 16u;
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 25296u), c->r[3]);
  c->r[31] = 0x08efe89c; c->r[4] = 0u + 3u; psp_call(c, 0x08f030cc);
  c->r[17] = c->r[2] + 0u;
  c->r[2] = 0x8f00000u;
  c->r[4] = LW(c->r[2] + 25356u);
  c->r[31] = 0x08efe8b0; c->r[5] = c->r[17] + 0u; psp_call(c, 0x08f0342c);
  c->r[8] = 0x8f00000u;
  SW((c->r[16] + 4u), c->r[2]);
  c->r[7] = c->r[17] + 0u;
  c->r[4] = 0u + 3u;
  c->r[5] = c->r[29] + 16u;
  c->r[6] = c->r[2] + 0u;
  c->r[9] = c->r[2] + 0u;
  c->r[31] = 0x08efe8d4; c->r[8] = c->r[8] + 4294961716u; psp_call(c, 0x08f03094);
  c->r[2] = 0u + 0u;
L_08efe8d8:;
  c->r[31] = LW(c->r[29] + 12u);
L_08efe8dc:;
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 272u; return;
}

void liblimitlist_f_08efe8ec(CPU *c) {
  TRC(0x08efe8ec);
  HOOK(0x08efe8ec);
  c->r[29] = c->r[29] + 4294967008u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  c->r[17] = c->r[4] & 0xffffu;
  c->r[2] = c->r[17] & 0x8000u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[29] + 0u), c->r[16]); if (t_) goto L_08efe91c;
  }
  c->r[5] = 0x8f00000u;
  c->r[5] = c->r[5] + 24620u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[6] = 0u + 39u; if (t_) goto L_08efe934;
  }
L_08efe91c:;
  c->r[2] = c->r[17] & 0x1000u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe934;
  }
  c->r[5] = 0x8f00000u;
  c->r[5] = c->r[5] + 25132u;
  c->r[6] = 0u + 3u;
L_08efe934:;
  c->r[31] = 0x08efe93c;  liblimitlist_f_08efe410(c);
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    if (t_) { c->r[3] = c->r[2] << 1; goto L_08efe94c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efea1c;
  }
L_08efe94c:;
  c->r[2] = c->r[3] + c->r[2];
  c->r[2] = c->r[2] << 2;
  c->r[16] = c->r[5] + c->r[2];
  c->r[2] = LW(c->r[16] + 4u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = LHU(c->r[16] + 2u); goto L_08efe96c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08efea20;
  }
L_08efe96c:;
  c->r[31] = 0x08efe974;  liblimitlist_f_08efe7b4(c);
  c->r[18] = c->r[2] + 0u;
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = c->r[17] + 4294934528u; goto L_08efe988; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efea1c;
  }
L_08efe988:;
  c->r[2] = c->r[2] + 4294967242u;
  c->r[1] = c->r[2] < 2u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe9e4;
  }
  c->r[5] = 0x8f00000u;
  c->r[5] = c->r[5] + 25168u;
  c->r[4] = c->r[29] + 24u;
  c->r[3] = 0u + 7u;
L_08efe9a8:;
  c->r[2] = LB(c->r[5] + 0u);
  c->r[3] = c->r[3] + 4294967295u;
  SB((c->r[4] + 0u), c->r[2]);
  c->r[5] = c->r[5] + 1u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = (int32_t)a > 0;
    c->r[4] = c->r[4] + 1u; if (t_) goto L_08efe9a8;
  }
  c->r[31] = 0x08efe9c8;  psp_call(c, 0x08f03b3c);
  c->r[2] = c->r[2] + c->r[29];
  c->r[6] = LB(c->r[2] + 24u);
  c->r[5] = LW(c->r[16] + 8u);
  c->r[31] = 0x08efe9dc; c->r[4] = c->r[29] + 32u; psp_call(c, 0x08f01ffc);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = c->r[18] + 0u; if (t_) goto L_08efea0c;
  }
L_08efe9e4:;
  c->r[31] = 0x08efe9ec;  psp_call(c, 0x08f03b4c);
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 23364u;
  c->r[2] = c->r[3] + c->r[2];
  c->r[6] = LBU(c->r[2] + 0u);
  c->r[5] = LW(c->r[16] + 8u);
  c->r[31] = 0x08efea08; c->r[4] = c->r[29] + 32u; psp_call(c, 0x08f01ffc);
  c->r[4] = c->r[18] + 0u;
L_08efea0c:;
  c->r[5] = c->r[29] + 32u;
  c->r[31] = 0x08efea18; c->r[6] = 0u + 0u; psp_call(c, 0x08f031bc);
  SW((c->r[16] + 4u), c->r[2]);
L_08efea1c:;
  c->r[31] = LW(c->r[29] + 12u);
L_08efea20:;
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 288u; return;
}

void liblimitlist_f_08efea34(CPU *c) {
  TRC(0x08efea34);
  HOOK(0x08efea34);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[16] = (int32_t)0u < (int32_t)c->r[5];
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efea90;
  }
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efea60;
  }
  c->r[5] = c->r[4] + 0u;
  c->r[31] = 0x08efea60; c->r[4] = 0u + 0u; psp_call(c, 0x08f031ac);
L_08efea60:;
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 25296u);
  c->r[3] = 0u + 4294967041u;
  c->r[3] = c->r[4] & c->r[3];
  c->r[4] = c->r[4] << 24;
  c->r[4] = c->r[4] >> 25;
  c->r[4] = c->r[4] + 1u;
  c->r[4] = c->r[4] & 0x7fu;
  c->r[4] = c->r[4] << 1;
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] | c->r[4];
  SB((c->r[2] + 25296u), c->r[3]);
L_08efea90:;
  c->r[3] = 0x8f00000u;
  c->r[5] = LBU(c->r[3] + 25296u);
  c->r[4] = 0u + 1u;
  c->r[2] = c->r[16] + 0u;
  c->r[3] = 0u + 4294967294u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8f00000u;
  SB((c->r[3] + 25296u), c->r[4]);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void liblimitlist_f_08efeac4(CPU *c) {
  TRC(0x08efeac4);
  HOOK(0x08efeac4);
  c->r[2] = 0u + 0u; return;
}

void liblimitlist_f_08efeacc(CPU *c) {
  TRC(0x08efeacc);
  HOOK(0x08efeacc);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  SW((c->r[29] + 4u), c->r[16]);
  c->r[17] = c->r[4] + 0u;
  c->r[16] = c->r[5] + 0u;
  c->r[4] = 0x8f00000u;
  c->r[4] = c->r[4] + 25312u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efeaf8; c->r[6] = 0u + 92u; psp_call(c, 0x08f0203c);
  c->r[2] = 0x8f00000u;
  c->r[5] = LBU(c->r[2] + 25316u);
  c->r[3] = 0u + 4294967292u;
  c->r[4] = c->r[17] & 0x3u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] | c->r[4];
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
    SB((c->r[2] + 25316u), c->r[3]); if (t_) goto L_08efeb74;
  }
  c->r[4] = 0x8f00000u;
  c->r[4] = c->r[4] + 25176u;
  c->r[5] = 0u + 2u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0x500000u;
  c->r[8] = 0u + 1u;
  c->r[31] = 0x08efeb3c; c->r[9] = 0u + 0u; psp_call(c, 0x08f02164);
  c->r[3] = 0x8f00000u;
  c->r[5] = 0x8f00000u;
  SW((c->r[3] + 25392u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[5] + 25396u;
  c->r[31] = 0x08efeb58; c->r[6] = 0u + 0u; psp_call(c, 0x08f0216c);
  c->r[2] = 0x8f00000u;
  c->r[4] = LW(c->r[2] + 25396u);
  c->r[31] = 0x08efeb68; c->r[5] = 0x500000u; psp_call(c, 0x08f0341c);
  c->r[3] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[3] + 25356u), c->r[2]); if (t_) goto L_08efeb7c;
  }
L_08efeb74:;
  c->r[2] = 0x8f00000u;
  SW((c->r[2] + 25356u), c->r[16]);
L_08efeb7c:;
  c->r[4] = 0u + 0u;
  c->r[31] = 0x08efeb88; c->r[5] = 0u + 16384u; psp_call(c, 0x08f0214c);
  c->r[31] = 0x08efeb90;  liblimitlist_f_08efe47c(c);
  c->r[31] = 0x08efeb98; c->r[4] = 0u + 6u; psp_call(c, 0x08f04494);
  c->r[2] = c->r[2] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u + 1u; goto L_08efebb8; }
  }
  c->r[31] = 0x08efebac;  psp_call(c, 0x08f043d4);
  c->r[31] = 0x08efebb4; c->r[4] = 0u + 330u; psp_call(c, 0x08f043c4);
  c->r[4] = 0u + 1u;
L_08efebb8:;
  c->r[31] = 0x08efebc0;  psp_call(c, 0x08f03d2c);
  c->r[31] = 0x08efebc8; c->r[4] = 0u + 1u; psp_call(c, 0x08f03d1c);
  c->r[31] = 0x08efebd0;  psp_call(c, 0x08f03b4c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u + 0u; goto L_08efebf0; }
  }
  c->r[31] = 0x08efebe0; c->r[4] = 0u + 1u; psp_call(c, 0x08f03d0c);
  c->r[31] = 0x08efebe8; c->r[4] = 0u + 0u; psp_call(c, 0x08f03d3c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08efec04;
  }
L_08efebf0:;
  c->r[31] = 0x08efebf8;  psp_call(c, 0x08f03d0c);
  c->r[31] = 0x08efec00; c->r[4] = 0u + 1u; psp_call(c, 0x08f03d3c);
  c->r[31] = LW(c->r[29] + 12u);
L_08efec04:;
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 16u; return;
}

static void liblimitlist_b_08efec14(CPU *c, uint32_t e_);
void liblimitlist_f_08efec14(CPU *c) { liblimitlist_b_08efec14(c, 0x08efec14); }
void liblimitlist_e_08efec4c(CPU *c) { liblimitlist_b_08efec14(c, 0x08efec4c); }
void liblimitlist_e_08efec94(CPU *c) { liblimitlist_b_08efec14(c, 0x08efec94); }
void liblimitlist_e_08efecb4(CPU *c) { liblimitlist_b_08efec14(c, 0x08efecb4); }
void liblimitlist_e_08efecc4(CPU *c) { liblimitlist_b_08efec14(c, 0x08efecc4); }
void liblimitlist_e_08efecd4(CPU *c) { liblimitlist_b_08efec14(c, 0x08efecd4); }
void liblimitlist_e_08efece4(CPU *c) { liblimitlist_b_08efec14(c, 0x08efece4); }
void liblimitlist_e_08efed04(CPU *c) { liblimitlist_b_08efec14(c, 0x08efed04); }
static void liblimitlist_b_08efec14(CPU *c, uint32_t e_) {
  TRC(0x08efec14);
  if (e_ == 0x08efec14) HOOK(0x08efec14);
  switch (e_) { case 0x08efec4c: goto L_08efec4c; case 0x08efec94: goto L_08efec94; case 0x08efecb4: goto L_08efecb4; case 0x08efecc4: goto L_08efecc4; case 0x08efecd4: goto L_08efecd4; case 0x08efece4: goto L_08efece4; case 0x08efed04: goto L_08efed04; default: break; }
L_08efec14:;
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = 0x8f00000u;
  c->r[2] = LHU(c->r[2] + 25312u);
  c->r[1] = c->r[2] < 8u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 0u; goto L_08efed3c; }
  }
  c->r[3] = 0x8f00000u;
  c->r[2] = c->r[2] << 2;
  c->r[3] = c->r[3] + 23372u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = LW(c->r[2] + 0u);
  { uint32_t t_ = c->r[2]; 
    switch (t_) {
    case 0x08efec14: goto L_08efec14;
    case 0x08efec4c: goto L_08efec4c;
    case 0x08efec94: goto L_08efec94;
    case 0x08efecb4: goto L_08efecb4;
    case 0x08efecc4: goto L_08efecc4;
    case 0x08efecd4: goto L_08efecd4;
    case 0x08efece4: goto L_08efece4;
    case 0x08efed04: goto L_08efed04;
    default: psp_call(c, t_); return; }
  }
L_08efec4c:;
  c->r[31] = 0x08efec54;  liblimitlist_f_08efe4fc(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efed38;
  }
  c->r[31] = 0x08efec64;  liblimitlist_f_08effe30(c);
  c->r[4] = 0u + 1u;
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 25312u), c->r[4]);
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08efec7c; c->r[6] = 0u + 16u; psp_call(c, 0x08f04314);
  c->r[31] = 0x08efec84; c->r[4] = 0u + 0u; psp_call(c, 0x08f037bc);
  c->r[31] = 0x08efec8c; c->r[4] = 0u + 6u; psp_call(c, 0x08f043e4);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efed38;
  }
L_08efec94:;
  c->r[31] = 0x08efec9c;  psp_call(c, 0x08f04324);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efed38;
  }
  c->r[3] = 0u + 2u;
  c->r[2] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 25312u), c->r[3]); if (t_) goto L_08efed38;
  }
L_08efecb4:;
  c->r[31] = 0x08efecbc;  liblimitlist_f_08f00110(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efed38;
  }
L_08efecc4:;
  c->r[31] = 0x08efeccc;  liblimitlist_f_08f007b4(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efed38;
  }
L_08efecd4:;
  c->r[31] = 0x08efecdc;  liblimitlist_f_08f018fc(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efed38;
  }
L_08efece4:;
  c->r[31] = 0x08efecec;  psp_call(c, 0x08f04324);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efed38;
  }
  c->r[3] = 0u + 7u;
  c->r[2] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 25312u), c->r[3]); if (t_) goto L_08efed38;
  }
L_08efed04:;
  c->r[31] = 0x08efed0c;  liblimitlist_f_08efed48(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efed38;
  }
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 25317u);
  c->r[2] = c->r[2] << 27;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 1u; goto L_08efed30; }
  }
  c->r[2] = 0u + 2u;
L_08efed30:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08efed40;
  }
L_08efed38:;
  c->r[2] = 0u + 0u;
L_08efed3c:;
  c->r[31] = LW(c->r[29] + 12u);
L_08efed40:;
  c->r[29] = c->r[29] + 16u; return;
}

void liblimitlist_f_08efed48(CPU *c) {
  TRC(0x08efed48);
  HOOK(0x08efed48);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = 0x8f00000u;
  c->r[3] = LHU(c->r[2] + 25316u);
  c->r[3] = c->r[3] << 22;
  c->r[2] = 0u + 2u;
  c->r[3] = c->r[3] >> 28;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08efee30; }
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08efedec; }
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efed88;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efee84;
  }
L_08efed88:;
  c->r[31] = 0x08efed90;  liblimitlist_f_08f000b4(c);
  c->r[31] = 0x08efed98;  liblimitlist_f_08efe72c(c);
  c->r[31] = 0x08efeda0;  psp_call(c, 0x08f041ac);
  c->r[2] = 0x8f00000u;
  c->r[4] = LW(c->r[2] + 25360u);
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efedb8;
  }
  c->r[31] = 0x08efedb8;  psp_call(c, 0x08f0417c);
L_08efedb8:;
  c->r[2] = 0x8f00000u;
  c->r[4] = LHU(c->r[2] + 25316u);
  c->r[3] = 0u + 4294966335u;
  c->r[3] = c->r[4] & c->r[3];
  c->r[4] = c->r[4] << 22;
  c->r[4] = c->r[4] >> 28;
  c->r[4] = c->r[4] + 1u;
  c->r[4] = c->r[4] & 0xfu;
  c->r[4] = c->r[4] << 6;
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] | c->r[4];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 25316u), c->r[3]); if (t_) goto L_08efee80;
  }
L_08efedec:;
  c->r[31] = 0x08efedf4; c->r[4] = LW(c->r[2] + 25360u); psp_call(c, 0x08f04184);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efee80;
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LHU(c->r[2] + 25316u);
  c->r[3] = 0u + 4294966335u;
  c->r[3] = c->r[4] & c->r[3];
  c->r[4] = c->r[4] << 22;
  c->r[4] = c->r[4] >> 28;
  c->r[4] = c->r[4] + 1u;
  c->r[4] = c->r[4] & 0xfu;
  c->r[4] = c->r[4] << 6;
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] | c->r[4];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 25316u), c->r[3]); if (t_) goto L_08efee80;
  }
L_08efee30:;
  c->r[4] = LW(c->r[2] + 25392u);
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08efee54;
  }
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08efee48; c->r[5] = LW(c->r[2] + 25396u); psp_call(c, 0x08f02174);
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08efee54; c->r[4] = LW(c->r[2] + 25392u); psp_call(c, 0x08f0217c);
L_08efee54:;
  c->r[2] = 0x8f00000u;
  c->r[4] = LHU(c->r[2] + 25316u);
  c->r[2] = 0u & 0xfu;
  c->r[3] = c->r[2] << 6;
  c->r[2] = 0u + 4294966335u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 25316u), c->r[3]);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 1u; if (t_) goto L_08efee84;
  }
L_08efee80:;
  c->r[2] = 0u + 0u;
L_08efee84:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 16u; return;
}

void liblimitlist_f_08efee90(CPU *c) {
  TRC(0x08efee90);
  HOOK(0x08efee90);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  c->r[4] = 0u + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efeeac; SW((c->r[29] + 4u), c->r[16]); psp_call(c, 0x08f03494);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efeebc; c->r[5] = 0xff000000u; psp_call(c, 0x08f036bc);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efeecc; c->r[5] = 0u + 0u; psp_call(c, 0x08f036cc);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efeedc; c->r[5] = 0u + 0u; psp_call(c, 0x08f036c4);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efeeec; c->r[5] = 0u + 23u; psp_call(c, 0x08f036d4);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efeef8; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f0349c);
  c->r[3] = 0x8f00000u;
  c->r[4] = LHU(c->r[3] + 25312u);
  c->r[3] = 0u + 7u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08eff0b8; }
  }
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eff0b4;
  }
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 25317u);
  c->r[2] = c->r[2] << 28;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 4u; goto L_08efef40; }
  }
  c->r[31] = 0x08efef34;  psp_call(c, 0x08f0434c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eff0b4;
  }
  c->r[4] = 0u + 4u;
L_08efef40:;
  c->r[31] = 0x08efef48; c->r[5] = 0u + 0u; psp_call(c, 0x08f03494);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efef58; c->r[5] = 0u + 9u; psp_call(c, 0x08f034d4);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efef68; c->r[5] = 0u + 4u; psp_call(c, 0x08f034d4);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efef7c; c->r[6] = 0u + 1u; psp_call(c, 0x08f035f4);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efef90; c->r[6] = 0u + 0u; psp_call(c, 0x08f035ec);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 2u;
  c->r[7] = 0u + 3u;
  c->r[8] = 0u + 0u;
  c->r[31] = 0x08efefb0; c->r[9] = 0u + 0u; psp_call(c, 0x08f0369c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efefc0; c->r[5] = 0u + 1u; psp_call(c, 0x08f034dc);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efefcc; c->r[4] = c->r[2] + 0u; liblimitlist_f_08eff0c8(c);
  c->r[5] = 0x8f00000u;
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efefe0; c->r[5] = c->r[5] + 25364u; psp_call(c, 0x08f041d4);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efefec; c->r[4] = c->r[2] + 0u; liblimitlist_f_08eff184(c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efeff8; c->r[4] = c->r[2] + 0u; liblimitlist_f_08eff360(c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08eff004; c->r[4] = c->r[2] + 0u; liblimitlist_f_08eff4a0(c);
  c->r[3] = 0x8f00000u;
  c->r[4] = LHU(c->r[3] + 25312u);
  c->r[3] = 0u + 5u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    SW((c->r[29] + 28u), c->r[2]); if (t_) goto L_08eff02c;
  }
  c->r[3] = 0u + 3u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[2] + 0u; goto L_08eff030; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eff040;
  }
L_08eff02c:;
  c->r[4] = c->r[2] + 0u;
L_08eff030:;
  c->r[31] = 0x08eff038;  liblimitlist_f_08f01bf4(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[29] + 28u), c->r[2]); if (t_) goto L_08eff07c;
  }
L_08eff040:;
  c->r[17] = 0x8f00000u;
  c->r[4] = 0u | 0x8006u;
  c->r[31] = 0x08eff050; c->r[17] = c->r[17] + 25330u; liblimitlist_f_08efe8ec(c);
  c->r[31] = 0x08eff058; c->r[16] = c->r[2] + 0u; psp_call(c, 0x08f0320c);
  c->r[5] = LH(c->r[17] + 0u);
  c->r[6] = LH(c->r[17] + 2u);
  c->r[7] = LH(c->r[17] + 4u);
  c->r[8] = LH(c->r[17] + 6u);
  c->r[4] = LW(c->r[29] + 28u);
  c->r[10] = LW(c->r[2] + 0u);
  c->r[31] = 0x08eff078; c->r[9] = c->r[16] + 0u; liblimitlist_f_08efcc2c(c);
  SW((c->r[29] + 28u), c->r[2]);
L_08eff07c:;
  c->r[31] = 0x08eff084; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f0349c);
  c->r[4] = 0u + 5u;
  c->r[31] = 0x08eff090; c->r[5] = 0u + 0u; psp_call(c, 0x08f03494);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eff0a0; c->r[5] = 0u + 1u; psp_call(c, 0x08f034dc);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08eff0ac; c->r[4] = c->r[29] + 28u; psp_call(c, 0x08f04334);
  c->r[31] = 0x08eff0b4; c->r[4] = LW(c->r[29] + 28u); psp_call(c, 0x08f0349c);
L_08eff0b4:;
  c->r[31] = LW(c->r[29] + 12u);
L_08eff0b8:;
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 32u; return;
}

void liblimitlist_f_08eff0c8(CPU *c) {
  TRC(0x08eff0c8);
  HOOK(0x08eff0c8);
  c->r[29] = c->r[29] + 4294967184u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  c->r[17] = c->r[4] + 0u;
  c->r[4] = 0u | 0x8021u;
  c->r[31] = 0x08eff0e4; SW((c->r[29] + 4u), c->r[16]); liblimitlist_f_08efe8ec(c);
  c->r[16] = c->r[2] + 0u;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[29] + 16u; goto L_08eff0f8; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[17] + 0u; if (t_) goto L_08eff170;
  }
L_08eff0f8:;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eff104; c->r[6] = 0u + 96u; psp_call(c, 0x08f0203c);
  c->r[31] = 0x08eff10c;  psp_call(c, 0x08f0320c);
  c->r[2] = LW(c->r[2] + 0u);
  c->r[4] = c->r[17] + 0u;
  c->r[31] = 0x08eff11c; SW((c->r[29] + 16u), c->r[2]); psp_call(c, 0x08f03194);
  c->r[17] = c->r[2] + 0u;
  c->r[5] = c->r[16] + 0u;
  c->r[4] = c->r[17] + 0u;
  c->r[31] = 0x08eff130; c->r[6] = c->r[29] + 16u; psp_call(c, 0x08f03184);
  c->r[31] = 0x08eff138; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f0319c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eff144; c->r[5] = 0u + 4u; psp_call(c, 0x08f034d4);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eff154; c->r[6] = 0u + 1u; psp_call(c, 0x08f035f4);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 2u;
  c->r[7] = 0u + 3u;
  c->r[8] = 0u + 0u;
  c->r[31] = 0x08eff170; c->r[9] = 0u + 0u; psp_call(c, 0x08f0369c);
L_08eff170:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 112u; return;
}

void liblimitlist_f_08eff184(CPU *c) {
  TRC(0x08eff184);
  HOOK(0x08eff184);
  c->r[29] = c->r[29] + 4294967168u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[18]);
  SW((c->r[29] + 20u), c->r[17]);
  c->r[17] = c->r[4] + 0u;
  c->r[4] = 0u + 4112u;
  c->r[31] = 0x08eff1a4; SW((c->r[29] + 16u), c->r[16]); liblimitlist_f_08efe8ec(c);
  c->r[16] = c->r[2] + 0u;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[29] + 32u; goto L_08eff1b8; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[17] + 0u; if (t_) goto L_08eff348;
  }
L_08eff1b8:;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eff1c4; c->r[6] = 0u + 96u; psp_call(c, 0x08f0203c);
  c->r[31] = 0x08eff1cc;  psp_call(c, 0x08f0320c);
  c->r[2] = LW(c->r[2] + 0u);
  c->r[4] = c->r[17] + 0u;
  c->r[31] = 0x08eff1dc; SW((c->r[29] + 32u), c->r[2]); psp_call(c, 0x08f03194);
  c->r[17] = c->r[2] + 0u;
  c->r[5] = c->r[16] + 0u;
  c->r[4] = c->r[17] + 0u;
  c->r[31] = 0x08eff1f0; c->r[6] = c->r[29] + 32u; psp_call(c, 0x08f03184);
  c->r[31] = 0x08eff1f8; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f0319c);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = 0u + 11u;
  c->r[31] = 0x08eff208; c->r[5] = 0u + 12u; psp_call(c, 0x08f03c9c);
  c->r[31] = 0x08eff210; c->r[4] = 0xff000000u; psp_call(c, 0x08f03cac);
  c->r[4] = c->r[16] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 26u;
  c->r[7] = 0u + 480u;
  c->r[31] = 0x08eff228; c->r[8] = 0u + 12u; psp_call(c, 0x08f03664);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eff234; c->r[5] = 0u + 2u; psp_call(c, 0x08f034d4);
  c->r[17] = 0x8f00000u;
  c->r[16] = c->r[2] + 0u;
  c->r[18] = 0u + 0u;
  c->r[17] = c->r[17] + 25312u;
L_08eff244:;
  c->r[31] = 0x08eff24c;  psp_call(c, 0x08f03b4c);
  c->r[3] = c->r[2] << 1;
  c->r[2] = c->r[3] + c->r[2];
  c->r[2] = c->r[18] + c->r[2];
  c->r[3] = c->r[2] << 1;
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 25180u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[3] = LHU(c->r[2] + 0u);
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 25316u);
  c->r[2] = c->r[2] << 26;
  c->r[2] = c->r[2] >> 28;
  { uint32_t a = c->r[18], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    c->r[4] = 0u + 29u; if (t_) goto L_08eff288;
  }
  c->r[4] = c->r[4] + 4294967294u;
L_08eff288:;
  c->r[7] = LHU(c->r[17] + 26u);
  c->r[6] = (uint32_t)(int32_t)(int16_t)c->r[4];
  c->r[5] = (uint32_t)(int32_t)(int16_t)c->r[3];
  c->r[4] = c->r[16] + 0u;
  c->r[8] = 0u + 8u;
  c->r[9] = 0u + 3u;
  c->r[31] = 0x08eff2a8; c->r[10] = 0u + 0u; liblimitlist_f_08efcb28(c);
  c->r[16] = c->r[2] + 0u;
  c->r[18] = c->r[18] + 1u;
  c->r[2] = (int32_t)c->r[18] < 3;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 2u; if (t_) goto L_08eff244;
  }
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08eff2c8; c->r[5] = 0u + 2u; psp_call(c, 0x08f034dc);
  c->r[16] = c->r[2] + 0u;
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 25317u);
  c->r[3] = c->r[3] << 29;
  c->r[2] = 0u + 1u;
  c->r[3] = c->r[3] >> 31;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    c->r[17] = 0u + 7u; if (t_) goto L_08eff2ec;
  }
  c->r[17] = 0u + 66u;
L_08eff2ec:;
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 25316u);
  c->r[4] = 0u | 0x8007u;
  c->r[2] = c->r[2] << 26;
  c->r[2] = c->r[2] >> 28;
  c->r[31] = 0x08eff308; c->r[18] = c->r[2] << 1; liblimitlist_f_08efe8ec(c);
  SW((c->r[29] + 0u), c->r[2]);
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 25318u;
  c->r[2] = c->r[2] + c->r[18];
  c->r[8] = LHU(c->r[2] + 0u);
  c->r[4] = c->r[16] + 0u;
  c->r[9] = c->r[17] + 0u;
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 25338u;
  c->r[2] = c->r[2] + c->r[18];
  c->r[10] = LHU(c->r[2] + 0u);
  c->r[5] = 0u + 469u;
  c->r[6] = 0u + 50u;
  c->r[7] = 0u + 192u;
  c->r[31] = 0x08eff348; c->r[11] = 0u + 2u; liblimitlist_f_08efdfe8(c);
L_08eff348:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[18] = LW(c->r[29] + 24u);
  c->r[17] = LW(c->r[29] + 20u);
  c->r[16] = LW(c->r[29] + 16u);
  c->r[29] = c->r[29] + 128u; return;
}

void liblimitlist_f_08eff360(CPU *c) {
  TRC(0x08eff360);
  HOOK(0x08eff360);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[16] = c->r[4] + 0u;
  c->r[31] = 0x08eff378; c->r[4] = 0u + 4098u; liblimitlist_f_08efe8ec(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08eff388; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[16] + 0u; if (t_) goto L_08eff490;
  }
L_08eff388:;
  c->r[31] = 0x08eff390; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08f0327c);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08eff3a0; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f035a4);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eff3b0; c->r[6] = 0u + 0u; psp_call(c, 0x08f035ec);
  c->r[5] = 0u + 12u;
  c->r[6] = 0u + 23u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eff3c8; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0351c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 148u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 0u;
  c->r[9] = 0u + 20u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eff3ec; c->r[11] = 0u + 0u; psp_call(c, 0x08f03514);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 467u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 13u;
  c->r[9] = 0u + 20u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eff410; c->r[11] = 0u + 0u; psp_call(c, 0x08f03514);
  c->r[6] = 0u + 23u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[7] = 0u + 307u;
  c->r[31] = 0x08eff428; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0351c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 160u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 12u;
  c->r[9] = 0u + 20u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eff44c; c->r[11] = 0u + 0u; psp_call(c, 0x08f03514);
  c->r[4] = 0u + 14u;
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08eff45c; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08f03c9c);
  c->r[31] = 0x08eff464; c->r[4] = 0u + 4294967295u; psp_call(c, 0x08f03cac);
  c->r[31] = 0x08eff46c; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08f03d7c);
  c->r[31] = 0x08eff474;  psp_call(c, 0x08f038e4);
  c->r[7] = c->r[2] + 0u;
  c->r[4] = 0u + 9984u;
  c->r[5] = 0u + 256u;
  c->r[31] = 0x08eff488; c->r[6] = 0u + 20736u; psp_call(c, 0x08f03ccc);
  c->r[31] = 0x08eff490;  psp_call(c, 0x08f03d84);
L_08eff490:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void liblimitlist_f_08eff4a0(CPU *c) {
  TRC(0x08eff4a0);
  HOOK(0x08eff4a0);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 25317u);
  c->r[2] = c->r[2] << 29;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eff4d0;
  }
  c->r[31] = 0x08eff4c8;  liblimitlist_f_08eff4e4(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08eff4dc;
  }
L_08eff4d0:;
  c->r[31] = 0x08eff4d8;  liblimitlist_f_08eff600(c);
  c->r[31] = LW(c->r[29] + 12u);
L_08eff4dc:;
  c->r[29] = c->r[29] + 16u; return;
}

void liblimitlist_f_08eff4e4(CPU *c) {
  TRC(0x08eff4e4);
  HOOK(0x08eff4e4);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[21]);
  SW((c->r[29] + 20u), c->r[20]);
  SW((c->r[29] + 16u), c->r[19]);
  SW((c->r[29] + 12u), c->r[18]);
  SW((c->r[29] + 8u), c->r[17]);
  SW((c->r[29] + 4u), c->r[16]);
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 25316u);
  c->r[21] = 0u + 41u;
  c->r[3] = c->r[3] << 26;
  c->r[2] = 0x8f00000u;
  c->r[5] = c->r[3] >> 28;
  c->r[2] = c->r[2] + 25318u;
  c->r[6] = c->r[5] << 1;
  c->r[2] = c->r[2] + c->r[6];
  c->r[20] = LHU(c->r[2] + 0u);
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 25338u;
  c->r[2] = c->r[2] + c->r[6];
  c->r[3] = LHU(c->r[2] + 0u);
  c->r[2] = c->r[20] + 7u;
  c->r[2] = (int32_t)c->r[2] < (int32_t)c->r[3];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[7] = 0u + 7u; if (t_) goto L_08eff554;
  }
  c->r[2] = c->r[3] - c->r[20];
  c->r[7] = c->r[2] & 0xffffu;
L_08eff554:;
  c->r[18] = c->r[7] & 0xffffu;
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[19] = 0u + 0u; if (t_) goto L_08eff5d8;
  }
  c->r[2] = c->r[5] << 2;
  c->r[5] = 0x8f00000u;
  c->r[5] = c->r[5] + 25312u;
  c->r[3] = c->r[5] + c->r[6];
  c->r[2] = c->r[5] + c->r[2];
  c->r[17] = c->r[3] + 26u;
  c->r[16] = c->r[2] + 32u;
  c->r[2] = LHU(c->r[17] + 0u);
L_08eff580:;
  c->r[3] = c->r[20] & 0xffffu;
  c->r[2] = (int32_t)c->r[3] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = c->r[3] << 1; goto L_08eff598; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[7] = 0u + 0u; if (t_) goto L_08eff5a8;
  }
L_08eff598:;
  c->r[2] = c->r[2] + c->r[3];
  c->r[3] = c->r[2] << 1;
  c->r[2] = LW(c->r[16] + 0u);
  c->r[7] = c->r[2] + c->r[3];
L_08eff5a8:;
  c->r[5] = 0u + 151u;
  c->r[31] = 0x08eff5b4; c->r[6] = c->r[21] + 0u; liblimitlist_f_08eff7c0(c);
  c->r[4] = c->r[2] + 0u;
  c->r[2] = c->r[20] + 1u;
  c->r[20] = c->r[2] & 0xffffu;
  c->r[2] = c->r[21] + 30u;
  c->r[21] = c->r[2] & 0xffffu;
  c->r[19] = c->r[19] + 1u;
  c->r[2] = (int32_t)c->r[19] < (int32_t)c->r[18];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = LHU(c->r[17] + 0u); goto L_08eff580; }
  }
L_08eff5d8:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[21] = LW(c->r[29] + 24u);
  c->r[20] = LW(c->r[29] + 20u);
  c->r[19] = LW(c->r[29] + 16u);
  c->r[18] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[2] = c->r[4] + 0u;
  c->r[29] = c->r[29] + 32u; return;
}

void liblimitlist_f_08eff600(CPU *c) {
  TRC(0x08eff600);
  HOOK(0x08eff600);
  c->r[29] = c->r[29] + 4294967216u;
  SW((c->r[29] + 60u), c->r[31]);
  SW((c->r[29] + 56u), c->r[30]);
  SW((c->r[29] + 52u), c->r[23]);
  SW((c->r[29] + 48u), c->r[22]);
  SW((c->r[29] + 44u), c->r[21]);
  SW((c->r[29] + 40u), c->r[20]);
  SW((c->r[29] + 36u), c->r[19]);
  SW((c->r[29] + 32u), c->r[18]);
  c->r[2] = 0u + 46u;
  SW((c->r[29] + 28u), c->r[17]);
  SH((c->r[29] + 76u), c->r[2]);
  SW((c->r[29] + 24u), c->r[16]);
  c->r[21] = c->r[4] + 0u;
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 25316u);
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 25318u;
  c->r[4] = c->r[4] << 26;
  c->r[5] = c->r[4] >> 28;
  c->r[4] = c->r[5] << 1;
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] + c->r[4];
  c->r[2] = c->r[2] + 25338u;
  c->r[19] = LHU(c->r[3] + 0u);
  c->r[2] = c->r[2] + c->r[4];
  c->r[23] = LHU(c->r[2] + 0u);
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 25312u;
  c->r[2] = c->r[5] << 2;
  c->r[4] = c->r[3] + c->r[4];
  c->r[3] = c->r[3] + c->r[2];
  c->r[2] = c->r[4] + 26u;
  SW((c->r[29] + 68u), c->r[2]);
  c->r[2] = c->r[3] + 32u;
  SW((c->r[29] + 72u), 0u);
  SW((c->r[29] + 64u), c->r[2]);
  c->r[3] = c->r[19] & 0xffffu;
L_08eff698:;
  c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[23];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[21] + 0u; goto L_08eff790; }
  }
  c->r[2] = LHU(c->r[29] + 76u);
  c->r[20] = 0u + 156u;
  c->r[18] = 0u + 0u;
  c->r[30] = c->r[2] + 0u;
  c->r[2] = LW(c->r[29] + 68u);
L_08eff6b8:;
  c->r[2] = LHU(c->r[2] + 0u);
  c->r[2] = (int32_t)c->r[3] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = c->r[19] & 0xffffu; goto L_08eff6d0; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = 0u + 0u; if (t_) goto L_08eff6e8;
  }
L_08eff6d0:;
  c->r[2] = c->r[3] << 1;
  c->r[2] = c->r[2] + c->r[3];
  c->r[3] = c->r[2] << 1;
  c->r[2] = LW(c->r[29] + 64u);
  c->r[2] = LW(c->r[2] + 0u);
  c->r[17] = c->r[2] + c->r[3];
L_08eff6e8:;
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[20] + 28u; goto L_08eff740; }
  }
  c->r[31] = 0x08eff6f8; c->r[4] = 0u | 0x8001u; liblimitlist_f_08efe8ec(c);
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08eff704; c->r[4] = 0u | 0x8002u; liblimitlist_f_08efe8ec(c);
  c->r[22] = c->r[2] + 0u;
  c->r[31] = 0x08eff710; c->r[4] = 0u | 0x8032u; liblimitlist_f_08efe8ec(c);
  c->r[4] = c->r[21] + 0u;
  c->r[9] = c->r[17] + 0u;
  c->r[10] = c->r[16] + 0u;
  c->r[11] = c->r[22] + 0u;
  SW((c->r[29] + 0u), c->r[2]);
  c->r[5] = c->r[20] & 0xffffu;
  c->r[6] = c->r[30] + 0u;
  c->r[7] = 0u + 1u;
  c->r[31] = 0x08eff738; c->r[8] = 0u + 4294967295u; liblimitlist_f_08efd758(c);
  c->r[21] = c->r[2] + 0u;
  c->r[2] = c->r[20] + 28u;
L_08eff740:;
  c->r[20] = c->r[2] & 0xffffu;
  c->r[2] = c->r[19] + 1u;
  c->r[19] = c->r[2] & 0xffffu;
  c->r[1] = (int32_t)c->r[19] < (int32_t)c->r[23];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[3] = c->r[19] + 0u; if (t_) goto L_08eff768;
  }
  c->r[18] = c->r[18] + 1u;
  c->r[2] = (int32_t)c->r[18] < 11;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = LW(c->r[29] + 68u); goto L_08eff6b8; }
  }
L_08eff768:;
  c->r[2] = LHU(c->r[29] + 76u);
  c->r[2] = c->r[2] + 34u;
  SH((c->r[29] + 76u), c->r[2]);
  c->r[2] = LW(c->r[29] + 72u);
  c->r[2] = c->r[2] + 1u;
  SW((c->r[29] + 72u), c->r[2]);
  c->r[2] = (int32_t)c->r[2] < 6;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = c->r[19] & 0xffffu; goto L_08eff698; }
  }
  c->r[2] = c->r[21] + 0u;
L_08eff790:;
  c->r[31] = LW(c->r[29] + 60u);
  c->r[30] = LW(c->r[29] + 56u);
  c->r[23] = LW(c->r[29] + 52u);
  c->r[22] = LW(c->r[29] + 48u);
  c->r[21] = LW(c->r[29] + 44u);
  c->r[20] = LW(c->r[29] + 40u);
  c->r[19] = LW(c->r[29] + 36u);
  c->r[18] = LW(c->r[29] + 32u);
  c->r[17] = LW(c->r[29] + 28u);
  c->r[16] = LW(c->r[29] + 24u);
  c->r[29] = c->r[29] + 80u; return;
}

void liblimitlist_f_08eff7c0(CPU *c) {
  TRC(0x08eff7c0);
  HOOK(0x08eff7c0);
  c->r[29] = c->r[29] + 4294967184u;
  SW((c->r[29] + 60u), c->r[31]);
  SW((c->r[29] + 56u), c->r[30]);
  SW((c->r[29] + 52u), c->r[23]);
  SW((c->r[29] + 48u), c->r[22]);
  SW((c->r[29] + 44u), c->r[21]);
  SW((c->r[29] + 40u), c->r[20]);
  SW((c->r[29] + 36u), c->r[19]);
  SW((c->r[29] + 32u), c->r[18]);
  SW((c->r[29] + 28u), c->r[17]);
  SW((c->r[29] + 24u), c->r[16]);
  c->r[18] = c->r[4] + 0u;
  c->r[4] = LHU(c->r[7] + 0u);
  c->r[17] = c->r[5] + 0u;
  c->r[16] = c->r[6] + 0u;
  c->r[31] = 0x08eff804; c->r[21] = c->r[7] + 0u; psp_call(c, 0x08f03ed4);
  c->r[20] = c->r[2] & 0xffffu;
  c->r[4] = 0u | 0x8006u;
  c->r[19] = c->r[16] & 0xffffu;
  c->r[31] = 0x08eff818; c->r[17] = c->r[17] & 0xffffu; liblimitlist_f_08efe8ec(c);
  c->r[3] = c->r[17] + 23u;
  c->r[5] = c->r[3] & 0xffffu;
  c->r[3] = c->r[19] << 16;
  c->r[4] = c->r[18] + 0u;
  c->r[5] = c->r[5] | c->r[3];
  c->r[6] = 0u + 318u;
  c->r[7] = c->r[20] + 0u;
  c->r[31] = 0x08eff83c; c->r[8] = c->r[2] + 0u; liblimitlist_f_08efd8d0(c);
  c->r[18] = c->r[2] + 0u;
  c->r[31] = 0x08eff848; c->r[4] = 0u | 0x8001u; liblimitlist_f_08efe8ec(c);
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08eff854; c->r[4] = 0u | 0x8002u; liblimitlist_f_08efe8ec(c);
  c->r[22] = c->r[2] + 0u;
  c->r[31] = 0x08eff860; c->r[4] = 0u | 0x8032u; liblimitlist_f_08efe8ec(c);
  c->r[4] = c->r[18] + 0u;
  c->r[10] = c->r[16] + 0u;
  c->r[11] = c->r[22] + 0u;
  SW((c->r[29] + 0u), c->r[2]);
  c->r[5] = c->r[17] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[7] = 0u + 1u;
  c->r[8] = 0u + 4294967295u;
  c->r[31] = 0x08eff888; c->r[9] = c->r[21] + 0u; liblimitlist_f_08efd758(c);
  c->r[3] = c->r[17] + 29u;
  c->r[17] = c->r[3] & 0xffffu;
  c->r[31] = 0x08eff898; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f03d7c);
  c->r[4] = 0u + 12u;
  c->r[31] = 0x08eff8a4; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08f03c9c);
  c->r[31] = 0x08eff8ac; c->r[4] = 0xff000000u; psp_call(c, 0x08f03cac);
  c->r[31] = 0x08eff8b4;  psp_call(c, 0x08f03b4c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = LHU(c->r[21] + 0u); goto L_08eff8d0; }
  }
  c->r[31] = 0x08eff8c4; c->r[4] = 0u + 1u; psp_call(c, 0x08f03d4c);
  c->r[31] = 0x08eff8cc; c->r[4] = 0u + 0u; psp_call(c, 0x08f03d3c);
  c->r[4] = LHU(c->r[21] + 0u);
L_08eff8d0:;
  c->r[31] = 0x08eff8d8;  psp_call(c, 0x08f03e64);
  c->r[7] = c->r[2] + 0u;
  c->r[16] = c->r[17] & 0xffffu;
  c->r[2] = c->r[19] + 2u;
  c->r[4] = c->r[16] << 6;
  c->r[5] = c->r[2] << 6;
  c->r[31] = 0x08eff8f4; c->r[6] = 0u + 16896u; psp_call(c, 0x08f03ccc);
  c->r[31] = 0x08eff8fc;  psp_call(c, 0x08f03b4c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eff914;
  }
  c->r[31] = 0x08eff90c; c->r[4] = 0u + 0u; psp_call(c, 0x08f03d4c);
  c->r[31] = 0x08eff914; c->r[4] = 0u + 1u; psp_call(c, 0x08f03d3c);
L_08eff914:;
  c->r[31] = 0x08eff91c;  psp_call(c, 0x08f03d84);
  c->r[18] = c->r[2] + 0u;
  c->r[2] = c->r[20] & 0xffffu;
  c->r[2] = c->r[2] + 4294967289u;
  c->r[1] = c->r[2] < 2u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = LHU(c->r[21] + 0u); goto L_08eff9b0; }
  }
  c->r[31] = 0x08eff93c; c->r[4] = LHU(c->r[21] + 0u); psp_call(c, 0x08f03ecc);
  c->r[4] = LHU(c->r[21] + 0u);
  c->r[31] = 0x08eff948; c->r[22] = c->r[2] & 0xffffu; psp_call(c, 0x08f03ebc);
  c->r[3] = c->r[19] + 14u;
  c->r[3] = c->r[3] & 0xffffu;
  c->r[20] = c->r[3] << 16;
  c->r[19] = c->r[2] & 0xffffu;
  c->r[31] = 0x08eff960; c->r[4] = 0u | 0x8007u; liblimitlist_f_08efe8ec(c);
  c->r[5] = c->r[16] | c->r[20];
  c->r[4] = c->r[18] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[31] = 0x08eff974; c->r[7] = c->r[2] + 0u; liblimitlist_f_08efd068(c);
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08eff980; c->r[4] = 0u | 0x8007u; liblimitlist_f_08efe8ec(c);
  c->r[3] = c->r[17] & 0xffffu;
  c->r[3] = c->r[3] + 18u;
  c->r[3] = c->r[3] & 0xffffu;
  c->r[4] = c->r[16] + 0u;
  c->r[6] = c->r[22] + 0u;
  c->r[5] = c->r[3] | c->r[20];
  c->r[31] = 0x08eff9a0; c->r[7] = c->r[2] + 0u; liblimitlist_f_08efcfec(c);
  c->r[16] = c->r[2] + 0u;
  c->r[2] = c->r[17] + 193u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = c->r[2] & 0xffffu; if (t_) goto L_08effb00;
  }
L_08eff9b0:;
  c->r[31] = 0x08eff9b8;  psp_call(c, 0x08f03eb4);
  c->r[4] = LHU(c->r[21] + 0u);
  c->r[31] = 0x08eff9c4; c->r[23] = c->r[2] & 0xffffu; psp_call(c, 0x08f03ebc);
  c->r[4] = LHU(c->r[21] + 0u);
  c->r[31] = 0x08eff9d0; c->r[22] = c->r[2] & 0xffffu; psp_call(c, 0x08f03ef4);
  c->r[4] = LHU(c->r[21] + 0u);
  c->r[2] = c->r[2] & 0xffffu;
  c->r[31] = 0x08eff9e0; SW((c->r[29] + 72u), c->r[2]); psp_call(c, 0x08f03efc);
  c->r[4] = LHU(c->r[21] + 0u);
  c->r[2] = c->r[2] & 0xffffu;
  c->r[31] = 0x08eff9f0; SW((c->r[29] + 68u), c->r[2]); psp_call(c, 0x08f03ec4);
  c->r[30] = c->r[2] & 0xffffu;
  c->r[2] = c->r[19] + 14u;
  c->r[2] = c->r[2] & 0xffffu;
  c->r[20] = c->r[2] << 16;
  c->r[31] = 0x08effa08; c->r[4] = 0u | 0x8007u; liblimitlist_f_08efe8ec(c);
  c->r[5] = c->r[16] | c->r[20];
  c->r[4] = c->r[18] + 0u;
  c->r[6] = c->r[22] + 0u;
  c->r[31] = 0x08effa1c; c->r[7] = c->r[2] + 0u; liblimitlist_f_08efd068(c);
  c->r[18] = c->r[2] + 0u;
  c->r[4] = 0u | 0x8007u;
  c->r[31] = 0x08effa2c; c->r[16] = c->r[17] & 0xffffu; liblimitlist_f_08efe8ec(c);
  c->r[3] = c->r[16] + 18u;
  c->r[3] = c->r[3] & 0xffffu;
  c->r[4] = c->r[18] + 0u;
  c->r[6] = c->r[23] + 0u;
  c->r[5] = c->r[3] | c->r[20];
  c->r[31] = 0x08effa48; c->r[7] = c->r[2] + 0u; liblimitlist_f_08efcf40(c);
  c->r[3] = c->r[19] + 16u;
  c->r[3] = c->r[3] & 0xffffu;
  c->r[18] = c->r[3] << 16;
  c->r[19] = c->r[2] + 0u;
  c->r[31] = 0x08effa60; c->r[4] = 0u | 0x8009u; liblimitlist_f_08efe8ec(c);
  c->r[3] = c->r[16] + 37u;
  c->r[3] = c->r[3] & 0xffffu;
  c->r[4] = c->r[19] + 0u;
  c->r[6] = c->r[30] + 0u;
  c->r[5] = c->r[3] | c->r[18];
  c->r[7] = 0xff000000u;
  c->r[31] = 0x08effa80; c->r[8] = c->r[2] + 0u; liblimitlist_f_08efd134(c);
  c->r[19] = c->r[2] + 0u;
  c->r[31] = 0x08effa8c; c->r[4] = 0u | 0x8009u; liblimitlist_f_08efe8ec(c);
  c->r[3] = LW(c->r[29] + 72u);
  c->r[4] = c->r[19] + 0u;
  c->r[7] = 0u + 3082u;
  c->r[3] = c->r[3] & 0xffffu;
  c->r[5] = c->r[3] << 16;
  c->r[3] = c->r[16] + 73u;
  c->r[3] = c->r[3] & 0xffffu;
  c->r[6] = c->r[3] | c->r[18];
  c->r[8] = 0xff000000u;
  c->r[31] = 0x08effab8; c->r[9] = c->r[2] + 0u; liblimitlist_f_08efd29c(c);
  c->r[19] = c->r[2] + 0u;
  c->r[31] = 0x08effac4; c->r[4] = 0u | 0x8009u; liblimitlist_f_08efe8ec(c);
  c->r[3] = LW(c->r[29] + 68u);
  c->r[4] = c->r[19] + 0u;
  c->r[7] = 0u + 3082u;
  c->r[3] = c->r[3] & 0xffffu;
  c->r[3] = c->r[3] << 16;
  c->r[5] = c->r[3] | 0x1u;
  c->r[3] = c->r[16] + 133u;
  c->r[3] = c->r[3] & 0xffffu;
  c->r[6] = c->r[3] | c->r[18];
  c->r[8] = 0xff000000u;
  c->r[31] = 0x08effaf4; c->r[9] = c->r[2] + 0u; liblimitlist_f_08efd29c(c);
  c->r[16] = c->r[2] + 0u;
  c->r[2] = c->r[17] + 193u;
  c->r[17] = c->r[2] & 0xffffu;
L_08effb00:;
  c->r[2] = 0x8f00000u;
  c->f[1].u = LW(c->r[2] + 25216u);
  c->r[2] = 0x8f00000u;
  c->f[0].u = LW(c->r[2] + 25220u);
  SW((c->r[29] + 76u), c->f[1].u);
  c->r[2] = 0x8f00000u;
  c->f[1].u = LW(c->r[2] + 25224u);
  SW((c->r[29] + 80u), c->f[0].u);
  c->r[2] = 0x8f00000u;
  c->f[0].u = LW(c->r[2] + 25228u);
  SW((c->r[29] + 84u), c->f[1].u);
  c->r[2] = 0x8f00000u;
  c->f[1].u = LW(c->r[2] + 25232u);
  SW((c->r[29] + 88u), c->f[0].u);
  c->r[2] = 0x8f00000u;
  c->f[0].u = LW(c->r[2] + 25236u);
  SW((c->r[29] + 92u), c->f[1].u);
  c->r[2] = 0x8f00000u;
  c->f[1].u = LW(c->r[2] + 25240u);
  SW((c->r[29] + 96u), c->f[0].u);
  c->r[2] = 0x8f00000u;
  c->f[0].u = LW(c->r[2] + 25244u);
  SW((c->r[29] + 100u), c->f[1].u);
  c->r[2] = 0x8f00000u;
  SW((c->r[29] + 104u), c->f[0].u);
  c->f[0].u = LW(c->r[2] + 25248u);
  SW((c->r[29] + 108u), c->f[0].u);
  c->r[31] = 0x08effb74; c->r[4] = LHU(c->r[21] + 0u); psp_call(c, 0x08f03f8c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 1u; goto L_08effc64; }
  }
  c->r[4] = 0u + 3u;
  SB((c->r[29] + 88u), c->r[4]);
  SB((c->r[29] + 76u), 0u);
  c->r[31] = 0x08effb90; c->r[19] = 0u + 0u; psp_call(c, 0x08f0392c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[19] = 0u + 0u; goto L_08effbdc; }
  }
  c->r[18] = LHU(c->r[21] + 0u);
L_08effb9c:;
  c->r[4] = 0u + 3u;
  c->r[31] = 0x08effba8; c->r[5] = c->r[19] + 0u; psp_call(c, 0x08f0393c);
  c->r[2] = c->r[2] & 0xffffu;
  { uint32_t a = c->r[18], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u + 3u; goto L_08effbc4; }
  }
  c->r[2] = LBU(c->r[29] + 96u);
  c->r[2] = c->r[2] + 1u;
  SB((c->r[29] + 96u), c->r[2]);
  c->r[4] = 0u + 3u;
L_08effbc4:;
  c->r[31] = 0x08effbcc; c->r[19] = c->r[19] + 1u; psp_call(c, 0x08f0392c);
  c->r[2] = (int32_t)c->r[19] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[18] = LHU(c->r[21] + 0u); goto L_08effb9c; }
  }
  c->r[19] = 0u + 0u;
L_08effbdc:;
  c->r[31] = 0x08effbe4;  psp_call(c, 0x08f03954);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[4] = LHU(c->r[21] + 0u); goto L_08effc4c; }
  }
  c->r[18] = LHU(c->r[21] + 0u);
L_08effbf0:;
  c->r[31] = 0x08effbf8; c->r[4] = c->r[19] + 0u; psp_call(c, 0x08f03964);
  c->r[2] = c->r[2] & 0xffffu;
  { uint32_t a = c->r[18], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[19] = c->r[19] + 1u; goto L_08effc34; }
  }
  c->r[31] = 0x08effc0c; c->r[4] = c->r[19] + 0u; psp_call(c, 0x08f03974);
  c->r[3] = 0u + 3u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08effc30;
  }
  c->r[2] = 0xff000000u;
  c->r[2] = c->r[2] | 0x80ffu;
  c->r[3] = LBU(c->r[29] + 96u);
  SW((c->r[29] + 92u), c->r[2]);
  c->r[2] = c->r[3] + 1u;
  SB((c->r[29] + 96u), c->r[2]);
L_08effc30:;
  c->r[19] = c->r[19] + 1u;
L_08effc34:;
  c->r[31] = 0x08effc3c;  psp_call(c, 0x08f03954);
  c->r[2] = (int32_t)c->r[19] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[18] = LHU(c->r[21] + 0u); goto L_08effbf0; }
  }
  c->r[4] = LHU(c->r[21] + 0u);
L_08effc4c:;
  c->r[31] = 0x08effc54;  psp_call(c, 0x08f0385c);
  c->r[3] = LBU(c->r[29] + 96u);
  c->r[2] = c->r[2] - c->r[3];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[29] + 108u), c->r[2]); if (t_) goto L_08effdc8;
  }
L_08effc64:;
  c->r[31] = 0x08effc6c; c->r[19] = 0u + 0u; psp_call(c, 0x08f0392c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[4] = 0u + 2u; goto L_08effcb8; }
  }
  c->r[18] = LHU(c->r[21] + 0u);
L_08effc78:;
  c->r[4] = 0u + 1u;
  c->r[31] = 0x08effc84; c->r[5] = c->r[19] + 0u; psp_call(c, 0x08f0393c);
  c->r[2] = c->r[2] & 0xffffu;
  { uint32_t a = c->r[18], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u + 1u; goto L_08effca0; }
  }
  c->r[2] = LBU(c->r[29] + 84u);
  c->r[2] = c->r[2] + 1u;
  SB((c->r[29] + 84u), c->r[2]);
  c->r[4] = 0u + 1u;
L_08effca0:;
  c->r[31] = 0x08effca8; c->r[19] = c->r[19] + 1u; psp_call(c, 0x08f0392c);
  c->r[2] = (int32_t)c->r[19] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[18] = LHU(c->r[21] + 0u); goto L_08effc78; }
  }
  c->r[4] = 0u + 2u;
L_08effcb8:;
  c->r[31] = 0x08effcc0; c->r[19] = 0u + 0u; psp_call(c, 0x08f0392c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[19] = 0u + 0u; goto L_08effd0c; }
  }
  c->r[18] = LHU(c->r[21] + 0u);
L_08effccc:;
  c->r[4] = 0u + 2u;
  c->r[31] = 0x08effcd8; c->r[5] = c->r[19] + 0u; psp_call(c, 0x08f0393c);
  c->r[2] = c->r[2] & 0xffffu;
  { uint32_t a = c->r[18], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u + 2u; goto L_08effcf4; }
  }
  c->r[2] = LBU(c->r[29] + 96u);
  c->r[2] = c->r[2] + 1u;
  SB((c->r[29] + 96u), c->r[2]);
  c->r[4] = 0u + 2u;
L_08effcf4:;
  c->r[31] = 0x08effcfc; c->r[19] = c->r[19] + 1u; psp_call(c, 0x08f0392c);
  c->r[2] = (int32_t)c->r[19] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[18] = LHU(c->r[21] + 0u); goto L_08effccc; }
  }
  c->r[19] = 0u + 0u;
L_08effd0c:;
  c->r[31] = 0x08effd14;  psp_call(c, 0x08f03954);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[4] = LHU(c->r[21] + 0u); goto L_08effdac; }
  }
  c->r[18] = LHU(c->r[21] + 0u);
L_08effd20:;
  c->r[31] = 0x08effd28; c->r[4] = c->r[19] + 0u; psp_call(c, 0x08f03964);
  c->r[2] = c->r[2] & 0xffffu;
  { uint32_t a = c->r[18], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[19] = c->r[19] + 1u; goto L_08effd94; }
  }
  c->r[31] = 0x08effd3c; c->r[4] = c->r[19] + 0u; psp_call(c, 0x08f03974);
  c->r[3] = 0u + 1u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[19] + 0u; goto L_08effd64; }
  }
  c->r[2] = 0xff000000u;
  c->r[2] = c->r[2] | 0x80ffu;
  c->r[3] = LBU(c->r[29] + 84u);
  SW((c->r[29] + 80u), c->r[2]);
  c->r[2] = c->r[3] + 1u;
  SB((c->r[29] + 84u), c->r[2]);
  c->r[4] = c->r[19] + 0u;
L_08effd64:;
  c->r[31] = 0x08effd6c;  psp_call(c, 0x08f03974);
  c->r[3] = 0u + 2u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08effd90;
  }
  c->r[2] = 0xff000000u;
  c->r[2] = c->r[2] | 0x80ffu;
  c->r[3] = LBU(c->r[29] + 96u);
  SW((c->r[29] + 92u), c->r[2]);
  c->r[2] = c->r[3] + 1u;
  SB((c->r[29] + 96u), c->r[2]);
L_08effd90:;
  c->r[19] = c->r[19] + 1u;
L_08effd94:;
  c->r[31] = 0x08effd9c;  psp_call(c, 0x08f03954);
  c->r[2] = (int32_t)c->r[19] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[18] = LHU(c->r[21] + 0u); goto L_08effd20; }
  }
  c->r[4] = LHU(c->r[21] + 0u);
L_08effdac:;
  c->r[31] = 0x08effdb4;  psp_call(c, 0x08f0385c);
  c->r[4] = LBU(c->r[29] + 84u);
  c->r[3] = LBU(c->r[29] + 96u);
  c->r[2] = c->r[2] - c->r[4];
  c->r[2] = c->r[2] - c->r[3];
  SB((c->r[29] + 108u), c->r[2]);
L_08effdc8:;
  c->r[31] = 0x08effdd0; c->r[4] = 0u | 0x8006u; liblimitlist_f_08efe8ec(c);
  c->r[18] = c->r[2] + 0u;
  c->r[31] = 0x08effddc; c->r[4] = 0u | 0x800au; liblimitlist_f_08efe8ec(c);
  c->r[3] = c->r[17] & 0xffffu;
  c->r[3] = c->r[3] + 7u;
  c->r[3] = c->r[3] & 0xffffu;
  c->r[5] = c->r[3] | c->r[20];
  c->r[4] = c->r[16] + 0u;
  c->r[7] = c->r[18] + 0u;
  c->r[6] = c->r[29] + 76u;
  c->r[31] = 0x08effe00; c->r[8] = c->r[2] + 0u; liblimitlist_f_08efdad8(c);
  c->r[31] = LW(c->r[29] + 60u);
  c->r[30] = LW(c->r[29] + 56u);
  c->r[23] = LW(c->r[29] + 52u);
  c->r[22] = LW(c->r[29] + 48u);
  c->r[21] = LW(c->r[29] + 44u);
  c->r[20] = LW(c->r[29] + 40u);
  c->r[19] = LW(c->r[29] + 36u);
  c->r[18] = LW(c->r[29] + 32u);
  c->r[17] = LW(c->r[29] + 28u);
  c->r[16] = LW(c->r[29] + 24u);
  c->r[29] = c->r[29] + 112u; return;
}

void liblimitlist_f_08effe30(CPU *c) {
  TRC(0x08effe30);
  HOOK(0x08effe30);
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
  c->r[31] = 0x08effe60; SW((c->r[29] + 8u), c->r[16]); liblimitlist_f_08f000b4(c);
  c->r[16] = 0x8f00000u;
  c->r[18] = 0u + 0u;
  c->r[17] = c->r[29] + 52u;
  c->r[16] = c->r[16] + 25312u;
L_08effe70:;
  c->r[2] = 0x8f00000u;
  c->r[4] = LW(c->r[2] + 25356u);
  c->r[31] = 0x08effe80; c->r[5] = 0u + 4902u; psp_call(c, 0x08f0342c);
  SW((c->r[17] + 0u), c->r[2]);
  c->r[18] = c->r[18] + 1u;
  SH((c->r[16] + 26u), 0u);
  c->r[2] = (int32_t)c->r[18] < 3;
  c->r[17] = c->r[17] + 4u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + 2u; if (t_) goto L_08effe70;
  }
  c->r[16] = 0u + 4007u;
L_08effea0:;
  c->r[31] = 0x08effea8; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08f03e7c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[16] = c->r[16] + 1u; goto L_08effefc; }
  }
  c->r[31] = 0x08effeb8; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08f0401c);
  c->r[1] = (int32_t)c->r[2] < 3;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08effef8;
  }
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[2] << 1;
  c->r[3] = c->r[3] + 25312u;
  c->r[5] = c->r[3] + c->r[4];
  c->r[4] = LHU(c->r[5] + 26u);
  c->r[2] = c->r[2] << 2;
  c->r[2] = c->r[2] + c->r[29];
  c->r[3] = c->r[4] + 1u;
  SH((c->r[5] + 26u), c->r[3]);
  c->r[2] = LW(c->r[2] + 52u);
  c->r[3] = c->r[4] << 1;
  c->r[2] = c->r[2] + c->r[3];
  SH((c->r[2] + 0u), c->r[16]);
L_08effef8:;
  c->r[16] = c->r[16] + 1u;
L_08effefc:;
  c->r[2] = (int32_t)c->r[16] < 6958;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08effea0;
  }
  c->r[18] = 0x8f00000u;
  c->r[16] = 0u + 0u;
  c->r[18] = c->r[18] + 25312u;
  c->r[17] = c->r[29] + 52u;
L_08efff18:;
  c->r[5] = LHU(c->r[18] + 26u);
  c->r[7] = 0x8f00000u;
  c->r[4] = LW(c->r[17] + 0u);
  c->r[6] = 0u + 2u;
  c->r[31] = 0x08efff30; c->r[7] = c->r[7] + 4196u; psp_call(c, 0x08f02064);
  c->r[16] = c->r[16] + 1u;
  c->r[2] = (int32_t)c->r[16] < 3;
  c->r[18] = c->r[18] + 2u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 4u; if (t_) goto L_08efff18;
  }
  c->r[22] = 0x8f00000u;
  c->r[22] = c->r[22] + 25312u;
  c->r[30] = 0u + 0u;
  c->r[23] = c->r[22] + 0u;
  c->r[18] = c->r[29] + 52u;
L_08efff58:;
  c->r[2] = 0x8f00000u;
  c->r[16] = LHU(c->r[22] + 26u);
  c->r[4] = LW(c->r[2] + 25356u);
  c->r[2] = c->r[16] << 1;
  c->r[2] = c->r[2] + c->r[16];
  c->r[17] = c->r[2] << 1;
  c->r[31] = 0x08efff78; c->r[5] = c->r[17] + 0u; psp_call(c, 0x08f0342c);
  c->r[6] = c->r[17] + 0u;
  SW((c->r[23] + 32u), c->r[2]);
  c->r[20] = c->r[2] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efff90; c->r[5] = 0u + 0u; psp_call(c, 0x08f0203c);
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[21] = 0u + 0u; if (t_) goto L_08effff0;
  }
  c->r[17] = 0u + 0u;
L_08efff9c:;
  c->r[2] = LW(c->r[18] + 0u);
  c->r[2] = c->r[2] + c->r[17];
  c->r[19] = LHU(c->r[2] + 0u);
  c->r[31] = 0x08efffb0; c->r[4] = 0u | 0x8031u; liblimitlist_f_08efe8ec(c);
  c->r[4] = c->r[19] + 0u;
  c->r[31] = 0x08efffbc; c->r[5] = c->r[2] + 0u; liblimitlist_f_08efca00(c);
  SH((c->r[20] + 0u), c->r[19]);
  SH((c->r[20] + 2u), c->r[2]);
  c->r[4] = LBU(c->r[20] + 4u);
  c->r[2] = 0u + 4294967168u;
  c->r[3] = 0u + 1u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  SB((c->r[20] + 4u), c->r[2]);
  c->r[21] = c->r[21] + 1u;
  c->r[2] = (int32_t)c->r[21] < (int32_t)c->r[16];
  c->r[17] = c->r[17] + 2u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[20] = c->r[20] + 6u; if (t_) goto L_08efff9c;
  }
L_08effff0:;
  c->r[30] = c->r[30] + 1u;
  c->r[2] = (int32_t)c->r[30] < 3;
  c->r[22] = c->r[22] + 2u;
  c->r[23] = c->r[23] + 4u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[18] = c->r[18] + 4u; if (t_) goto L_08efff58;
  }
  c->r[16] = 0u + 0u;
  c->r[17] = c->r[29] + 52u;
L_08f00010:;
  c->r[2] = 0x8f00000u;
  c->r[5] = LW(c->r[17] + 0u);
  c->r[31] = 0x08f00020; c->r[4] = LW(c->r[2] + 25356u); psp_call(c, 0x08f03434);
  c->r[16] = c->r[16] + 1u;
  c->r[2] = (int32_t)c->r[16] < 3;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 4u; if (t_) goto L_08f00010;
  }
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 25318u), 0u);
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 25324u), 0u);
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 25320u), 0u);
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 25326u), 0u);
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 25322u), 0u);
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 25328u), 0u);
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 25316u);
  c->r[2] = c->r[2] << 26;
  c->r[31] = 0x08f00074; c->r[4] = c->r[2] >> 28; liblimitlist_f_08f00a94(c);
  c->r[31] = 0x08f0007c;  liblimitlist_f_08f00ebc(c);
  c->r[31] = 0x08f00084;  liblimitlist_f_08f00f94(c);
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

void liblimitlist_f_08f000b4(CPU *c) {
  TRC(0x08f000b4);
  HOOK(0x08f000b4);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  SW((c->r[29] + 4u), c->r[16]);
  c->r[16] = 0x8f00000u;
  c->r[17] = 0u + 0u;
  c->r[16] = c->r[16] + 25312u;
L_08f000d0:;
  c->r[5] = LW(c->r[16] + 32u);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[17] = c->r[17] + 1u; goto L_08f000f0; }
  }
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08f000e8; c->r[4] = LW(c->r[2] + 25356u); psp_call(c, 0x08f03434);
  SW((c->r[16] + 32u), 0u);
  c->r[17] = c->r[17] + 1u;
L_08f000f0:;
  c->r[3] = (int32_t)c->r[17] < 3;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + 4u; if (t_) goto L_08f000d0;
  }
  c->r[31] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 16u; return;
}

void liblimitlist_f_08f00110(CPU *c) {
  TRC(0x08f00110);
  HOOK(0x08f00110);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  c->r[31] = 0x08f00128; SW((c->r[29] + 0u), c->r[16]); psp_call(c, 0x08f03464);
  c->r[16] = LW(c->r[2] + 4u);
  c->r[18] = c->r[2] + 0u;
  c->r[4] = 0u + 1u;
  c->r[31] = 0x08f0013c; c->r[17] = 0u + 0u; psp_call(c, 0x08f03b44);
  c->r[2] = c->r[2] & 0xffffu;
  c->r[2] = c->r[16] & c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 0u; goto L_08f001ac; }
  }
  c->r[31] = 0x08f00154;  liblimitlist_f_08f010f8(c);
  c->r[4] = c->r[2] & 0xffffu;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f00194;
  }
  c->r[4] = 0u + 1u;
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08f00170; c->r[6] = 0u + 16u; psp_call(c, 0x08f0431c);
  c->r[31] = 0x08f00178; c->r[4] = 0u + 600u; psp_call(c, 0x08f04434);
  c->r[3] = 0u + 6u;
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 25312u), c->r[3]);
  c->r[31] = 0x08f0018c; c->r[4] = 0u + 25108u; psp_call(c, 0x08f043f4);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f005c8;
  }
L_08f00194:;
  c->r[31] = 0x08f0019c;  liblimitlist_f_08f01558(c);
  c->r[31] = 0x08f001a4; c->r[4] = 0u + 25114u; psp_call(c, 0x08f043f4);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f005c8;
  }
L_08f001ac:;
  c->r[31] = 0x08f001b4;  psp_call(c, 0x08f03b44);
  c->r[2] = c->r[2] & 0xffffu;
  c->r[2] = c->r[16] & c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[16] & 0x1000u; goto L_08f00270; }
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 25316u);
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 25318u;
  c->r[4] = c->r[4] << 26;
  c->r[4] = c->r[4] >> 28;
  c->r[6] = c->r[4] & 0xffu;
  c->r[5] = c->r[6] << 1;
  c->r[3] = c->r[3] + c->r[5];
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 25324u;
  c->r[4] = LHU(c->r[3] + 0u);
  c->r[2] = c->r[2] + c->r[5];
  c->r[3] = LHU(c->r[2] + 0u);
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 25338u;
  c->r[2] = c->r[2] + c->r[5];
  c->r[2] = LHU(c->r[2] + 0u);
  c->r[4] = c->r[4] + c->r[3];
  c->r[2] = (int32_t)c->r[4] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08f00224; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08f00244;
  }
L_08f00224:;
  c->r[3] = c->r[6] << 2;
  c->r[2] = c->r[2] + 25344u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[3] = c->r[4] << 1;
  c->r[3] = c->r[3] + c->r[4];
  c->r[2] = LW(c->r[2] + 0u);
  c->r[3] = c->r[3] << 1;
  c->r[2] = c->r[2] + c->r[3];
L_08f00244:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f005c8;
  }
  c->r[3] = 0u + 4u;
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 25312u), c->r[3]);
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 25314u), 0u);
  c->r[31] = 0x08f00268; c->r[4] = 0u + 25107u; psp_call(c, 0x08f043f4);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f005c8;
  }
L_08f00270:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[16] & 0x100u; goto L_08f00290; }
  }
  c->r[31] = 0x08f00280;  liblimitlist_f_08f013d8(c);
  c->r[31] = 0x08f00288; c->r[4] = 0u + 25110u; psp_call(c, 0x08f043f4);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f005c8;
  }
L_08f00290:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[16] & 0x8200u; goto L_08f002f8; }
  }
  c->r[2] = 0x8f00000u;
  c->r[5] = LBU(c->r[2] + 25316u);
  c->r[3] = 0u + 3u;
  c->r[2] = 0u + 4294967235u;
  c->r[4] = c->r[5] & c->r[2];
  c->r[2] = c->r[5] << 26;
  c->r[2] = c->r[2] >> 28;
  c->r[2] = c->r[2] + 2u;
  div_(c, (int32_t)c->r[2], (int32_t)c->r[3]);
  c->r[5] = c->hi;
  c->r[5] = c->r[5] & 0xfu;
  c->r[5] = c->r[5] << 2;
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[4] | c->r[5];
  c->r[2] = 0x8f00000u;
  SB((c->r[3] + 25316u), c->r[4]);
  c->r[2] = LBU(c->r[2] + 25316u);
  c->r[2] = c->r[2] << 26;
  c->r[31] = 0x08f002e8; c->r[4] = c->r[2] >> 28; liblimitlist_f_08f00a94(c);
  c->r[31] = 0x08f002f0; c->r[4] = 0u + 25115u; psp_call(c, 0x08f043f4);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = 0u + 1u; if (t_) goto L_08f005c8;
  }
L_08f002f8:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[16] & 0x1u; goto L_08f00360; }
  }
  c->r[2] = 0x8f00000u;
  c->r[5] = LBU(c->r[2] + 25316u);
  c->r[3] = 0u + 3u;
  c->r[2] = 0u + 4294967235u;
  c->r[4] = c->r[5] & c->r[2];
  c->r[2] = c->r[5] << 26;
  c->r[2] = c->r[2] >> 28;
  c->r[2] = c->r[2] + 1u;
  div_(c, (int32_t)c->r[2], (int32_t)c->r[3]);
  c->r[5] = c->hi;
  c->r[5] = c->r[5] & 0xfu;
  c->r[5] = c->r[5] << 2;
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[4] | c->r[5];
  c->r[2] = 0x8f00000u;
  SB((c->r[3] + 25316u), c->r[4]);
  c->r[2] = LBU(c->r[2] + 25316u);
  c->r[2] = c->r[2] << 26;
  c->r[31] = 0x08f00350; c->r[4] = c->r[2] >> 28; liblimitlist_f_08f00a94(c);
  c->r[31] = 0x08f00358; c->r[4] = 0u + 25115u; psp_call(c, 0x08f043f4);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = 0u + 1u; if (t_) goto L_08f005c8;
  }
L_08f00360:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08f00594; }
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 25316u);
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 25318u;
  c->r[4] = c->r[4] << 26;
  c->r[4] = c->r[4] >> 28;
  c->r[4] = c->r[4] << 1;
  c->r[3] = c->r[3] + c->r[4];
  c->r[4] = LHU(c->r[3] + 0u);
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 25317u);
  SH((c->r[29] + 30u), c->r[4]);
  c->r[4] = 0u + 25107u;
  c->r[2] = 0u + 4294967291u;
  c->r[2] = c->r[3] & c->r[2];
  c->r[3] = c->r[3] << 29;
  c->r[3] = c->r[3] >> 31;
  c->r[3] = c->r[3] + 1u;
  c->r[3] = c->r[3] & 0x1u;
  c->r[3] = c->r[3] & 0x1u;
  c->r[3] = c->r[3] << 2;
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08f003cc; SB((c->r[2] + 25317u), c->r[3]); psp_call(c, 0x08f043f4);
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 25317u);
  c->r[2] = c->r[2] << 29;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08f004a0; }
  }
  c->r[2] = 0u + 1u;
  SH((c->r[29] + 28u), c->r[2]);
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 25316u);
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 25324u;
  c->r[4] = c->r[4] << 26;
  c->r[4] = c->r[4] >> 28;
  c->r[5] = c->r[4] << 1;
  c->r[3] = c->r[3] + c->r[5];
  c->r[2] = 0x8f00000u;
  c->r[4] = LHU(c->r[3] + 0u);
  c->r[2] = c->r[2] + 25318u;
  c->r[2] = c->r[2] + c->r[5];
  c->r[3] = LHU(c->r[2] + 0u);
  SH((c->r[29] + 26u), c->r[4]);
  c->r[7] = c->r[29] + 30u;
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 25338u;
  c->r[2] = c->r[2] + c->r[5];
  c->r[6] = LHU(c->r[2] + 0u);
  c->r[4] = c->r[3] + c->r[4];
  c->r[5] = 0u + 1793u;
  c->r[8] = c->r[29] + 28u;
  c->r[31] = 0x08f0044c; c->r[9] = c->r[29] + 26u; liblimitlist_f_08f012b4(c);
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 25316u);
  c->r[5] = LHU(c->r[29] + 30u);
  c->r[4] = LHU(c->r[29] + 26u);
  c->r[3] = c->r[3] << 26;
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] >> 28;
  c->r[2] = c->r[2] + 25318u;
  c->r[3] = c->r[3] << 1;
  c->r[2] = c->r[2] + c->r[3];
  SH((c->r[2] + 0u), c->r[5]);
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 25316u);
  c->r[3] = c->r[3] << 26;
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] >> 28;
  c->r[2] = c->r[2] + 25324u;
  c->r[3] = c->r[3] << 1;
  c->r[2] = c->r[2] + c->r[3];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 0u), c->r[4]); if (t_) goto L_08f005c8;
  }
L_08f004a0:;
  c->r[4] = LBU(c->r[2] + 25316u);
  c->r[3] = 0u + 11u;
  c->r[5] = 0u + 1547u;
  c->r[4] = c->r[4] << 26;
  c->r[2] = 0x8f00000u;
  c->r[4] = c->r[4] >> 28;
  c->r[2] = c->r[2] + 25324u;
  c->r[4] = c->r[4] << 1;
  c->r[2] = c->r[2] + c->r[4];
  c->r[12] = LHU(c->r[2] + 0u);
  c->r[7] = c->r[29] + 30u;
  c->r[8] = c->r[29] + 28u;
  div_(c, (int32_t)c->r[12], (int32_t)c->r[3]);
  c->r[2] = 0x2e8b0000u;
  c->r[11] = c->r[2] | 0xa2e9u;
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 25318u;
  c->r[2] = c->r[2] + c->r[4];
  c->r[10] = c->r[12] >> 31;
  c->r[9] = c->r[29] + 26u;
  c->r[3] = LHU(c->r[2] + 0u);
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 25338u;
  c->r[2] = c->r[2] + c->r[4];
  c->r[6] = LHU(c->r[2] + 0u);
  c->r[4] = c->r[3] + c->r[12];
  c->r[2] = c->hi;
  { int64_t p = (int64_t)(int32_t)c->r[11] * (int32_t)c->r[12]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  SH((c->r[29] + 28u), c->r[2]);
  c->r[2] = c->hi;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 1);
  c->r[2] = c->r[2] + c->r[10];
  c->r[31] = 0x08f00528; SH((c->r[29] + 26u), c->r[2]); liblimitlist_f_08f012b4(c);
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 25316u);
  c->r[4] = LHU(c->r[29] + 30u);
  c->r[5] = LHU(c->r[29] + 28u);
  c->r[3] = c->r[3] << 26;
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] >> 28;
  c->r[2] = c->r[2] + 25318u;
  c->r[3] = c->r[3] << 1;
  c->r[2] = c->r[2] + c->r[3];
  SH((c->r[2] + 0u), c->r[4]);
  c->r[4] = LHU(c->r[29] + 26u);
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 25316u);
  c->r[3] = c->r[4] << 2;
  c->r[3] = c->r[3] + c->r[4];
  c->r[3] = c->r[3] << 1;
  c->r[3] = c->r[3] + c->r[4];
  c->r[2] = c->r[2] << 26;
  c->r[4] = c->r[5] + c->r[3];
  c->r[2] = c->r[2] >> 28;
  c->r[3] = c->r[2] << 1;
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 25324u;
  c->r[2] = c->r[2] + c->r[3];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 0u), c->r[4]); if (t_) goto L_08f005c8;
  }
L_08f00594:;
  c->r[2] = LBU(c->r[2] + 25317u);
  c->r[2] = c->r[2] << 29;
  c->r[3] = c->r[2] >> 31;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0u + 1u; goto L_08f005b8; }
  }
  c->r[31] = 0x08f005b0; c->r[4] = c->r[18] + 0u; liblimitlist_f_08f00ad4(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f005c8;
  }
L_08f005b8:;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f005c8;
  }
  c->r[31] = 0x08f005c8; c->r[4] = c->r[18] + 0u; liblimitlist_f_08f00c6c(c);
L_08f005c8:;
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00780;
  }
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 25316u);
  c->r[4] = 0x8f00000u;
  c->r[3] = 0x8f00000u;
  c->r[2] = c->r[2] << 26;
  c->r[2] = c->r[2] >> 28;
  c->r[2] = c->r[2] & 0xffu;
  c->r[3] = LBU(c->r[3] + 25317u);
  c->r[4] = c->r[4] + 25318u;
  c->r[2] = c->r[2] << 1;
  c->r[4] = c->r[4] + c->r[2];
  c->r[4] = LHU(c->r[4] + 0u);
  c->r[3] = c->r[3] << 29;
  c->r[3] = c->r[3] >> 31;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    SH((c->r[29] + 24u), c->r[4]); if (t_) goto L_08f006ac;
  }
  c->r[3] = 0u + 1u;
  SH((c->r[29] + 22u), c->r[3]);
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 25324u;
  c->r[3] = c->r[3] + c->r[2];
  c->r[5] = LHU(c->r[3] + 0u);
  c->r[4] = c->r[4] & 0xffffu;
  c->r[7] = c->r[29] + 24u;
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 25338u;
  c->r[2] = c->r[3] + c->r[2];
  c->r[6] = LHU(c->r[2] + 0u);
  c->r[4] = c->r[4] + c->r[5];
  SH((c->r[29] + 20u), c->r[5]);
  c->r[5] = 0u + 1793u;
  c->r[8] = c->r[29] + 22u;
  c->r[31] = 0x08f00658; c->r[9] = c->r[29] + 20u; liblimitlist_f_08f012b4(c);
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 25316u);
  c->r[5] = LHU(c->r[29] + 24u);
  c->r[4] = LHU(c->r[29] + 20u);
  c->r[3] = c->r[3] << 26;
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] >> 28;
  c->r[2] = c->r[2] + 25318u;
  c->r[3] = c->r[3] << 1;
  c->r[2] = c->r[2] + c->r[3];
  SH((c->r[2] + 0u), c->r[5]);
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 25316u);
  c->r[3] = c->r[3] << 26;
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] >> 28;
  c->r[2] = c->r[2] + 25324u;
  c->r[3] = c->r[3] << 1;
  c->r[2] = c->r[2] + c->r[3];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 0u), c->r[4]); if (t_) goto L_08f00780;
  }
L_08f006ac:;
  c->r[3] = c->r[4] & 0xffffu;
  c->r[4] = 0x8f00000u;
  c->r[4] = c->r[4] + 25324u;
  c->r[4] = c->r[4] + c->r[2];
  c->r[12] = LHU(c->r[4] + 0u);
  c->r[5] = 0u + 11u;
  c->r[7] = c->r[29] + 24u;
  div_(c, (int32_t)c->r[12], (int32_t)c->r[5]);
  c->r[4] = 0x2e8b0000u;
  c->r[11] = c->r[4] | 0xa2e9u;
  c->r[4] = c->r[3] + c->r[12];
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 25338u;
  c->r[2] = c->r[3] + c->r[2];
  c->r[6] = LHU(c->r[2] + 0u);
  c->r[10] = c->r[12] >> 31;
  c->r[8] = c->r[29] + 22u;
  c->r[9] = c->r[29] + 20u;
  c->r[2] = c->hi;
  { int64_t p = (int64_t)(int32_t)c->r[11] * (int32_t)c->r[12]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  SH((c->r[29] + 22u), c->r[2]);
  c->r[5] = 0u + 1547u;
  c->r[2] = c->hi;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 1);
  c->r[2] = c->r[2] + c->r[10];
  c->r[31] = 0x08f00718; SH((c->r[29] + 20u), c->r[2]); liblimitlist_f_08f012b4(c);
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 25316u);
  c->r[4] = LHU(c->r[29] + 24u);
  c->r[5] = LHU(c->r[29] + 22u);
  c->r[3] = c->r[3] << 26;
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] >> 28;
  c->r[2] = c->r[2] + 25318u;
  c->r[3] = c->r[3] << 1;
  c->r[2] = c->r[2] + c->r[3];
  SH((c->r[2] + 0u), c->r[4]);
  c->r[4] = LHU(c->r[29] + 20u);
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 25316u);
  c->r[3] = c->r[4] << 2;
  c->r[3] = c->r[3] + c->r[4];
  c->r[3] = c->r[3] << 1;
  c->r[3] = c->r[3] + c->r[4];
  c->r[2] = c->r[2] << 26;
  c->r[4] = c->r[5] + c->r[3];
  c->r[2] = c->r[2] >> 28;
  c->r[3] = c->r[2] << 1;
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 25324u;
  c->r[2] = c->r[2] + c->r[3];
  SH((c->r[2] + 0u), c->r[4]);
L_08f00780:;
  c->r[31] = 0x08f00788;  liblimitlist_f_08f00ebc(c);
  c->r[31] = 0x08f00790;  liblimitlist_f_08f00f94(c);
  c->r[4] = 0x8f00000u;
  c->r[31] = 0x08f0079c; c->r[4] = c->r[4] + 25364u; liblimitlist_f_08efe394(c);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 32u; return;
}

void liblimitlist_f_08f007b4(CPU *c) {
  TRC(0x08f007b4);
  HOOK(0x08f007b4);
  c->r[29] = c->r[29] + 4294967200u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  SW((c->r[29] + 16u), c->r[17]);
  SW((c->r[29] + 12u), c->r[16]);
  c->r[3] = 0x8f00000u;
  c->r[5] = LHU(c->r[3] + 25314u);
  c->r[3] = 0u + 3u;
  { uint32_t a = c->r[5], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00a54;
  }
  c->r[3] = 0u + 2u;
  { uint32_t a = c->r[5], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f009fc;
  }
  c->r[4] = 0u + 1u;
  { uint32_t a = c->r[5], b = c->r[4]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00824;
  }
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[5] = 0xff000000u; goto L_08f00808; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 28u); if (t_) goto L_08f00a7c;
  }
L_08f00808:;
  c->r[31] = 0x08f00810; c->r[6] = 0u + 16u; psp_call(c, 0x08f0431c);
  c->r[2] = 0x8f00000u;
  c->r[3] = LHU(c->r[2] + 25314u);
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] + 1u;
  SH((c->r[2] + 25314u), c->r[3]);
L_08f00824:;
  c->r[31] = 0x08f0082c;  psp_call(c, 0x08f04324);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00a78;
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 25316u);
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 25318u;
  c->r[4] = c->r[4] << 26;
  c->r[4] = c->r[4] >> 28;
  c->r[6] = c->r[4] & 0xffu;
  c->r[5] = c->r[6] << 1;
  c->r[3] = c->r[3] + c->r[5];
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 25324u;
  c->r[4] = LHU(c->r[3] + 0u);
  c->r[2] = c->r[2] + c->r[5];
  c->r[3] = LHU(c->r[2] + 0u);
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 25338u;
  c->r[2] = c->r[2] + c->r[5];
  c->r[2] = LHU(c->r[2] + 0u);
  c->r[4] = c->r[4] + c->r[3];
  c->r[2] = (int32_t)c->r[4] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08f00894; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = 0u + 0u; if (t_) goto L_08f008b4;
  }
L_08f00894:;
  c->r[3] = c->r[6] << 2;
  c->r[2] = c->r[2] + 25344u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[3] = c->r[4] << 1;
  c->r[3] = c->r[3] + c->r[4];
  c->r[2] = LW(c->r[2] + 0u);
  c->r[3] = c->r[3] << 1;
  c->r[17] = c->r[2] + c->r[3];
L_08f008b4:;
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u | 0x800cu; goto L_08f00900; }
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 25317u);
  c->r[5] = 0xff000000u;
  c->r[6] = 0u + 16u;
  c->r[2] = 0u & 0x1u;
  c->r[3] = c->r[2] << 3;
  c->r[2] = 0u + 4294967287u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 25317u), c->r[3]);
  c->r[31] = 0x08f008f0; c->r[4] = 0u + 1u; psp_call(c, 0x08f04314);
  c->r[4] = 0u + 3u;
  c->r[3] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 25314u), c->r[4]); if (t_) goto L_08f00a78;
  }
L_08f00900:;
  c->r[31] = 0x08f00908;  liblimitlist_f_08efe8ec(c);
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08f00914; c->r[4] = 0u | 0x8012u; liblimitlist_f_08efe8ec(c);
  c->r[4] = LHU(c->r[17] + 0u);
  c->r[5] = c->r[16] + 0u;
  c->r[31] = 0x08f00924; c->r[6] = c->r[2] + 0u; psp_call(c, 0x08f0433c);
  c->r[31] = 0x08f0092c;  psp_call(c, 0x08f03b3c);
  c->r[3] = 0u + 6u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u | 0x8015u; goto L_08f00994; }
  }
  c->r[19] = 0u + 2u;
  c->r[18] = 0u | 0x803cu;
  c->r[17] = c->r[29] + 48u;
  c->r[16] = 0u | 0x803du;
L_08f00948:;
  c->r[31] = 0x08f00950; c->r[4] = c->r[18] & 0xffffu; liblimitlist_f_08efe8ec(c);
  SW((c->r[17] + 0u), c->r[2]);
  c->r[31] = 0x08f0095c; c->r[4] = c->r[16] & 0xffffu; liblimitlist_f_08efe8ec(c);
  c->r[19] = c->r[19] + 1u;
  SW((c->r[17] + 28u), c->r[2]);
  c->r[1] = (int32_t)c->r[19] < 7;
  c->r[18] = c->r[18] + 2u;
  c->r[17] = c->r[17] + 4u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + 2u; if (t_) goto L_08f00948;
  }
  c->r[31] = 0x08f00980; c->r[4] = 0u | 0x8015u; liblimitlist_f_08efe8ec(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08f0098c; c->r[5] = c->r[29] + 40u; psp_call(c, 0x08f0437c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f009c4;
  }
L_08f00994:;
  c->r[31] = 0x08f0099c;  liblimitlist_f_08efe8ec(c);
  c->r[17] = c->r[2] + 0u;
  c->r[31] = 0x08f009a8; c->r[4] = 0u | 0x8036u; liblimitlist_f_08efe8ec(c);
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08f009b4; c->r[4] = 0u | 0x8037u; liblimitlist_f_08efe8ec(c);
  c->r[4] = c->r[17] + 0u;
  c->r[5] = c->r[16] + 0u;
  c->r[31] = 0x08f009c4; c->r[6] = c->r[2] + 0u; psp_call(c, 0x08f0435c);
L_08f009c4:;
  c->r[3] = 0x8f00000u;
  c->r[5] = LBU(c->r[3] + 25317u);
  c->r[4] = 0u + 8u;
  c->r[3] = 0u + 4294967287u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8f00000u;
  SB((c->r[3] + 25317u), c->r[4]);
  c->r[3] = 0x8f00000u;
  c->r[4] = LHU(c->r[3] + 25314u);
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[4] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 25314u), c->r[4]); if (t_) goto L_08f00a78;
  }
L_08f009fc:;
  c->r[31] = 0x08f00a04;  psp_call(c, 0x08f04344);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00a78;
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 25317u);
  c->r[5] = 0xff000000u;
  c->r[6] = 0u + 16u;
  c->r[2] = 0u & 0x1u;
  c->r[3] = c->r[2] << 3;
  c->r[2] = 0u + 4294967287u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 25317u), c->r[3]);
  c->r[31] = 0x08f00a40; c->r[4] = 0u + 1u; psp_call(c, 0x08f04314);
  c->r[2] = 0x8f00000u;
  c->r[3] = LHU(c->r[2] + 25314u);
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] + 1u;
  SH((c->r[2] + 25314u), c->r[3]);
L_08f00a54:;
  c->r[31] = 0x08f00a5c;  psp_call(c, 0x08f04324);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00a78;
  }
  c->r[3] = 0x8f00000u;
  SH((c->r[3] + 25314u), 0u);
  c->r[4] = 0u + 2u;
  c->r[3] = 0x8f00000u;
  SH((c->r[3] + 25312u), c->r[4]);
L_08f00a78:;
  c->r[31] = LW(c->r[29] + 28u);
L_08f00a7c:;
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 96u; return;
}

void liblimitlist_f_08f00a94(CPU *c) {
  TRC(0x08f00a94);
  HOOK(0x08f00a94);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[16] = c->r[4] + 0u;
  c->r[31] = 0x08f00aac; c->r[4] = 0u + 4112u; liblimitlist_f_08efe8ec(c);
  c->r[4] = c->r[2] + 0u;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08f00ac8; }
  }
  c->r[6] = c->r[16] + 1u;
  c->r[31] = 0x08f00ac4; c->r[5] = c->r[16] + 0u; psp_call(c, 0x08f0312c);
  c->r[31] = LW(c->r[29] + 12u);
L_08f00ac8:;
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void liblimitlist_f_08f00ad4(CPU *c) {
  TRC(0x08f00ad4);
  HOOK(0x08f00ad4);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[3] = 0x8f00000u;
  c->r[7] = LBU(c->r[3] + 25316u);
  c->r[5] = 0x8f00000u;
  c->r[8] = 0x8f00000u;
  c->r[7] = c->r[7] << 26;
  c->r[7] = c->r[7] >> 28;
  c->r[5] = c->r[5] + 25318u;
  c->r[9] = c->r[7] << 1;
  c->r[5] = c->r[5] + c->r[9];
  c->r[8] = c->r[8] + 25338u;
  c->r[3] = 0x8f00000u;
  c->r[8] = c->r[8] + c->r[9];
  c->r[7] = LHU(c->r[5] + 0u);
  c->r[3] = c->r[3] + 25324u;
  c->r[11] = LW(c->r[4] + 12u);
  c->r[10] = LHU(c->r[8] + 0u);
  c->r[5] = c->r[3] + c->r[9];
  c->r[3] = LHU(c->r[5] + 0u);
  c->r[8] = c->r[11] & 0x40u;
  c->r[6] = 0u + 0u;
  { uint32_t a = c->r[8], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[12] = 0u + 0u; if (t_) goto L_08f00b38;
  }
  c->r[12] = c->r[12] + 1u;
L_08f00b38:;
  c->r[8] = c->r[11] & 0x10u;
  { uint32_t a = c->r[8], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[9] = c->r[7] + c->r[3]; goto L_08f00b4c; }
  }
  c->r[12] = c->r[12] + 4294967295u;
  c->r[9] = c->r[7] + c->r[3];
L_08f00b4c:;
  { uint32_t a = c->r[9], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[8] = c->r[10] + 4294967295u; goto L_08f00b80; }
  }
  c->r[8] = LW(c->r[4] + 4u);
  c->r[8] = c->r[8] & 0x10u;
  { uint32_t a = c->r[8], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00b7c;
  }
  c->r[4] = (int32_t)c->r[10] < 7;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[7] = 0u + 0u; goto L_08f00b74; }
  }
  c->r[7] = c->r[10] + 4294967289u;
L_08f00b74:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[8] = 0u + 6u; if (t_) goto L_08f00c0c;
  }
L_08f00b7c:;
  c->r[8] = c->r[10] + 4294967295u;
L_08f00b80:;
  c->r[8] = (int32_t)c->r[9] < (int32_t)c->r[8];
  { uint32_t a = c->r[8], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[8] = c->r[3] + c->r[12]; goto L_08f00bb8; }
  }
  c->r[8] = 0u + 6u;
  { uint32_t a = c->r[3], b = c->r[8]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f00bb4;
  }
  c->r[4] = LW(c->r[4] + 4u);
  c->r[4] = c->r[4] & 0x40u;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00bb4;
  }
  c->r[8] = 0u + 0u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[7] = 0u + 0u; if (t_) goto L_08f00c0c;
  }
L_08f00bb4:;
  c->r[8] = c->r[3] + c->r[12];
L_08f00bb8:;
  { uint32_t a = c->r[8], b = c->r[3]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    if (t_) { c->r[4] = (int32_t)c->r[8] < 7; goto L_08f00bd4; }
  }
  c->r[7] = c->r[7] + c->r[8];
  { uint32_t a = c->r[7], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[7] = 0u + 0u; goto L_08f00bcc; }
  }
L_08f00bcc:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[8] = 0u + 0u; if (t_) goto L_08f00c0c;
  }
L_08f00bd4:;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f00c0c;
  }
  c->r[1] = (int32_t)c->r[10] < 7;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[7] + c->r[8]; goto L_08f00bf0; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[7] = 0u + 0u; if (t_) goto L_08f00c08;
  }
L_08f00bf0:;
  c->r[4] = (int32_t)c->r[4] < (int32_t)c->r[10];
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[8] + 4294967290u; goto L_08f00c04; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[7] = c->r[10] + 4294967289u; if (t_) goto L_08f00c08;
  }
L_08f00c04:;
  c->r[7] = c->r[7] + c->r[4];
L_08f00c08:;
  c->r[8] = 0u + 6u;
L_08f00c0c:;
  { uint32_t a = c->r[3], b = c->r[8]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00c1c;
  }
  SH((c->r[5] + 0u), c->r[8]);
  c->r[6] = 0u + 1u;
L_08f00c1c:;
  c->r[3] = 0x8f00000u;
  c->r[4] = LBU(c->r[3] + 25316u);
  c->r[4] = c->r[4] << 26;
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[4] >> 28;
  c->r[3] = c->r[3] + 25318u;
  c->r[4] = c->r[4] << 1;
  c->r[4] = c->r[3] + c->r[4];
  c->r[3] = LHU(c->r[4] + 0u);
  { uint32_t a = c->r[3], b = c->r[7]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00c50;
  }
  SH((c->r[4] + 0u), c->r[7]);
  c->r[6] = 0u + 1u;
L_08f00c50:;
  { uint32_t a = c->r[6], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08f00c64; }
  }
  c->r[31] = 0x08f00c60; c->r[4] = 0u + 25106u; psp_call(c, 0x08f043f4);
  c->r[31] = LW(c->r[29] + 12u);
L_08f00c64:;
  c->r[29] = c->r[29] + 16u; return;
}

void liblimitlist_f_08f00c6c(CPU *c) {
  TRC(0x08f00c6c);
  HOOK(0x08f00c6c);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[3] = 0x8f00000u;
  c->r[5] = LBU(c->r[3] + 25316u);
  c->r[10] = LW(c->r[4] + 12u);
  c->r[6] = 0u + 11u;
  c->r[5] = c->r[5] << 26;
  c->r[3] = 0x8f00000u;
  c->r[5] = c->r[5] >> 28;
  c->r[3] = c->r[3] + 25324u;
  c->r[12] = c->r[5] << 1;
  c->r[9] = c->r[3] + c->r[12];
  c->r[8] = LHU(c->r[9] + 0u);
  c->r[3] = 0x2e8b0000u;
  c->r[5] = c->r[3] | 0xa2e9u;
  div_(c, (int32_t)c->r[8], (int32_t)c->r[6]);
  c->r[3] = c->r[8] >> 31;
  c->r[15] = c->r[10] & 0x40u;
  c->r[11] = 0u + 0u;
  c->r[13] = 0u + 0u;
  c->r[6] = 0x8f00000u;
  c->r[6] = c->r[6] + 25318u;
  c->r[6] = c->r[6] + c->r[12];
  c->r[7] = LHU(c->r[6] + 0u);
  c->r[16] = c->r[7] + 10u;
  c->r[6] = 0x8f00000u;
  c->r[6] = c->r[6] + 25338u;
  c->r[6] = c->r[6] + c->r[12];
  c->r[7] = c->hi;
  c->r[6] = LHU(c->r[6] + 0u);
  { int64_t p = (int64_t)(int32_t)c->r[5] * (int32_t)c->r[8]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[25] = c->r[16] >> 31;
  c->r[14] = c->r[6] + 10u;
  c->r[24] = c->r[14] >> 31;
  c->r[12] = 0u + 0u;
  c->r[6] = c->hi;
  c->r[6] = (uint32_t)((int32_t)c->r[6] >> 1);
  { int64_t p = (int64_t)(int32_t)c->r[5] * (int32_t)c->r[16]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[6] = c->r[6] + c->r[3];
  c->r[3] = c->hi;
  { int64_t p = (int64_t)(int32_t)c->r[5] * (int32_t)c->r[14]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 1);
  c->r[14] = c->r[3] + c->r[25];
  c->r[3] = c->hi;
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 1);
  { uint32_t a = c->r[15], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[5] = c->r[3] + c->r[24]; if (t_) goto L_08f00d30;
  }
  c->r[12] = c->r[12] + 1u;
L_08f00d30:;
  c->r[3] = c->r[10] & 0x10u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[10] & 0x20u; goto L_08f00d44; }
  }
  c->r[12] = c->r[12] + 4294967295u;
  c->r[3] = c->r[10] & 0x20u;
L_08f00d44:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[10] & 0x80u; goto L_08f00d54; }
  }
  c->r[13] = c->r[13] + 1u;
  c->r[3] = c->r[10] & 0x80u;
L_08f00d54:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[7] + c->r[13]; goto L_08f00d64; }
  }
  c->r[13] = c->r[13] + 4294967295u;
  c->r[3] = c->r[7] + c->r[13];
L_08f00d64:;
  c->r[7] = c->r[3] + 11u;
  c->r[3] = 0u + 11u;
  div_(c, (int32_t)c->r[7], (int32_t)c->r[3]);
  c->r[10] = c->r[14] + c->r[6];
  c->r[3] = c->hi;
  { uint32_t a = c->r[10], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[7] = c->r[5] + 4294967295u; goto L_08f00dac; }
  }
  c->r[7] = LW(c->r[4] + 4u);
  c->r[7] = c->r[7] & 0x10u;
  { uint32_t a = c->r[7], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00da8;
  }
  c->r[4] = (int32_t)c->r[5] < 6;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[14] = 0u + 0u; goto L_08f00da0; }
  }
  c->r[14] = c->r[5] + 4294967290u;
L_08f00da0:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[6] = 0u + 5u; if (t_) goto L_08f00e34;
  }
L_08f00da8:;
  c->r[7] = c->r[5] + 4294967295u;
L_08f00dac:;
  c->r[7] = (int32_t)c->r[10] < (int32_t)c->r[7];
  { uint32_t a = c->r[7], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[6] = c->r[6] + c->r[12]; goto L_08f00de4; }
  }
  c->r[7] = 0u + 5u;
  { uint32_t a = c->r[6], b = c->r[7]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f00de0;
  }
  c->r[4] = LW(c->r[4] + 4u);
  c->r[4] = c->r[4] & 0x40u;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00de0;
  }
  c->r[6] = 0u + 0u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[14] = 0u + 0u; if (t_) goto L_08f00e34;
  }
L_08f00de0:;
  c->r[6] = c->r[6] + c->r[12];
L_08f00de4:;
  { uint32_t a = c->r[6], b = c->r[3]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    if (t_) { c->r[4] = (int32_t)c->r[6] < 6; goto L_08f00e00; }
  }
  c->r[14] = c->r[14] + c->r[6];
  { uint32_t a = c->r[14], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[14] = 0u + 0u; goto L_08f00df8; }
  }
L_08f00df8:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[6] = 0u + 0u; if (t_) goto L_08f00e34;
  }
L_08f00e00:;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[6] << 2; goto L_08f00e38; }
  }
  c->r[1] = (int32_t)c->r[5] < 7;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[6] = 0u + 5u; goto L_08f00e34; }
  }
  c->r[4] = c->r[14] + c->r[6];
  c->r[4] = (int32_t)c->r[4] < (int32_t)c->r[5];
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[6] + 4294967291u; goto L_08f00e2c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[14] = c->r[5] + 4294967290u; if (t_) goto L_08f00e30;
  }
L_08f00e2c:;
  c->r[14] = c->r[14] + c->r[4];
L_08f00e30:;
  c->r[6] = 0u + 5u;
L_08f00e34:;
  c->r[4] = c->r[6] << 2;
L_08f00e38:;
  c->r[4] = c->r[4] + c->r[6];
  c->r[4] = c->r[4] << 1;
  c->r[4] = c->r[4] + c->r[6];
  c->r[3] = c->r[3] + c->r[4];
  { uint32_t a = c->r[8], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[14] << 2; goto L_08f00e5c; }
  }
  SH((c->r[9] + 0u), c->r[3]);
  c->r[11] = 0u + 1u;
  c->r[3] = c->r[14] << 2;
L_08f00e5c:;
  c->r[3] = c->r[3] + c->r[14];
  c->r[3] = c->r[3] << 1;
  c->r[5] = c->r[3] + c->r[14];
  c->r[3] = 0x8f00000u;
  c->r[4] = LBU(c->r[3] + 25316u);
  c->r[4] = c->r[4] << 26;
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[4] >> 28;
  c->r[3] = c->r[3] + 25318u;
  c->r[4] = c->r[4] << 1;
  c->r[4] = c->r[3] + c->r[4];
  c->r[3] = LHU(c->r[4] + 0u);
  { uint32_t a = c->r[3], b = c->r[5]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00e9c;
  }
  SH((c->r[4] + 0u), c->r[5]);
  c->r[11] = 0u + 1u;
L_08f00e9c:;
  { uint32_t a = c->r[11], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08f00eb0; }
  }
  c->r[31] = 0x08f00eac; c->r[4] = 0u + 25106u; psp_call(c, 0x08f043f4);
  c->r[31] = LW(c->r[29] + 12u);
L_08f00eb0:;
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void liblimitlist_f_08f00ebc(CPU *c) {
  TRC(0x08f00ebc);
  HOOK(0x08f00ebc);
  c->r[4] = 0x8f00000u;
  c->r[6] = LBU(c->r[4] + 25316u);
  c->r[5] = 0x8f00000u;
  c->r[3] = 0x8f00000u;
  c->r[4] = 0x8f00000u;
  c->r[6] = c->r[6] << 26;
  c->r[6] = c->r[6] >> 28;
  c->r[4] = LBU(c->r[4] + 25317u);
  c->r[5] = c->r[5] + 25324u;
  c->r[6] = c->r[6] << 1;
  c->r[5] = c->r[5] + c->r[6];
  c->r[4] = c->r[4] << 29;
  c->r[8] = LHU(c->r[5] + 0u);
  c->r[4] = c->r[4] >> 31;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[3] = c->r[3] + 25330u; if (t_) goto L_08f00f2c;
  }
  c->r[4] = 0u + 152u;
  SH((c->r[3] + 0u), c->r[4]);
  c->r[4] = c->r[8] << 4;
  c->r[4] = c->r[4] - c->r[8];
  c->r[4] = c->r[4] << 1;
  c->r[4] = c->r[4] + 42u;
  SH((c->r[3] + 2u), c->r[4]);
  c->r[4] = 0u + 315u;
  SH((c->r[3] + 4u), c->r[4]);
  c->r[4] = 0u + 29u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 6u), c->r[4]); if (t_) goto L_08f00f8c;
  }
L_08f00f2c:;
  c->r[4] = 0u + 11u;
  div_(c, (int32_t)c->r[8], (int32_t)c->r[4]);
  c->r[5] = c->r[8] >> 31;
  c->r[4] = 0x2e8b0000u;
  c->r[6] = c->r[4] | 0xa2e9u;
  c->r[4] = 0u + 23u;
  SH((c->r[3] + 4u), c->r[4]);
  c->r[4] = 0u + 31u;
  c->r[7] = c->hi;
  SH((c->r[3] + 6u), c->r[4]);
  c->r[4] = c->r[7] << 3;
  c->r[4] = c->r[4] - c->r[7];
  c->r[4] = c->r[4] << 2;
  c->r[4] = c->r[4] + 156u;
  { int64_t p = (int64_t)(int32_t)c->r[6] * (int32_t)c->r[8]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  SH((c->r[3] + 0u), c->r[4]);
  c->r[4] = c->hi;
  c->r[4] = (uint32_t)((int32_t)c->r[4] >> 1);
  c->r[5] = c->r[4] + c->r[5];
  c->r[4] = c->r[5] << 4;
  c->r[4] = c->r[4] + c->r[5];
  c->r[4] = c->r[4] << 1;
  c->r[4] = c->r[4] + 46u;
  SH((c->r[3] + 2u), c->r[4]);
L_08f00f8c:;
   return;
}

void liblimitlist_f_08f00f94(CPU *c) {
  TRC(0x08f00f94);
  HOOK(0x08f00f94);
  c->r[3] = 0x8f00000u;
  c->r[5] = LBU(c->r[3] + 25316u);
  c->r[4] = 0x8f00000u;
  c->r[2] = 0x8f00000u;
  c->r[5] = c->r[5] << 26;
  c->r[5] = c->r[5] >> 28;
  c->r[7] = c->r[5] & 0xffu;
  c->r[4] = c->r[4] + 25318u;
  c->r[6] = c->r[7] << 1;
  c->r[4] = c->r[4] + c->r[6];
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 25324u;
  c->r[5] = LHU(c->r[4] + 0u);
  c->r[3] = c->r[3] + c->r[6];
  c->r[4] = LHU(c->r[3] + 0u);
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 25338u;
  c->r[3] = c->r[3] + c->r[6];
  c->r[3] = LHU(c->r[3] + 0u);
  c->r[5] = c->r[5] + c->r[4];
  c->r[3] = (int32_t)c->r[5] < (int32_t)c->r[3];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[2] = LW(c->r[2] + 25364u); if (t_) goto L_08f00ff8;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[3] = 0u + 0u; if (t_) goto L_08f0101c;
  }
L_08f00ff8:;
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[7] << 2;
  c->r[3] = c->r[3] + 25344u;
  c->r[3] = c->r[3] + c->r[4];
  c->r[4] = c->r[5] << 1;
  c->r[4] = c->r[4] + c->r[5];
  c->r[3] = LW(c->r[3] + 0u);
  c->r[4] = c->r[4] << 1;
  c->r[3] = c->r[3] + c->r[4];
L_08f0101c:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = LHU(c->r[3] + 0u); goto L_08f0102c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08f0105c;
  }
L_08f0102c:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f0103c;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08f0105c;
  }
L_08f0103c:;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08f0104c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08f0105c;
  }
L_08f0104c:;
  SW((c->r[2] + 25364u), c->r[3]);
  c->r[2] = 0x8f00000u;
  SW((c->r[2] + 25372u), 0u);
  c->r[2] = 0u + 1u;
L_08f0105c:;
   return;
}

void liblimitlist_f_08f01064(CPU *c) {
  TRC(0x08f01064);
  HOOK(0x08f01064);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  SW((c->r[29] + 0u), c->r[16]);
  c->r[18] = c->r[4] + 0u;
  c->r[4] = LHU(c->r[4] + 0u);
  c->r[31] = 0x08f01088; c->r[17] = c->r[5] + 0u; psp_call(c, 0x08f03ed4);
  c->r[4] = LHU(c->r[17] + 0u);
  c->r[31] = 0x08f01094; c->r[16] = c->r[2] & 0xffffu; psp_call(c, 0x08f03ed4);
  c->r[3] = c->r[2] & 0xffffu;
  c->r[2] = c->r[16] & 0xffffu;
  c->r[1] = (int32_t)c->r[2] < (int32_t)c->r[3];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[2]; goto L_08f010b0; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 4294967295u; if (t_) goto L_08f010e0;
  }
L_08f010b0:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = LHU(c->r[18] + 0u); goto L_08f010c0; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 1u; if (t_) goto L_08f010e0;
  }
L_08f010c0:;
  c->r[31] = 0x08f010c8;  psp_call(c, 0x08f03e84);
  c->r[4] = LHU(c->r[17] + 0u);
  c->r[31] = 0x08f010d4; c->r[16] = c->r[2] & 0xffffu; psp_call(c, 0x08f03e84);
  c->r[3] = c->r[16] & 0xffffu;
  c->r[2] = c->r[2] & 0xffffu;
  c->r[2] = c->r[3] - c->r[2];
L_08f010e0:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 16u; return;
}

void liblimitlist_f_08f010f8(CPU *c) {
  TRC(0x08f010f8);
  HOOK(0x08f010f8);
  c->r[29] = c->r[29] + 4294966752u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[22]);
  SW((c->r[29] + 20u), c->r[21]);
  SW((c->r[29] + 16u), c->r[20]);
  SW((c->r[29] + 12u), c->r[19]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  SW((c->r[29] + 0u), c->r[16]);
  c->r[2] = 0x8f00000u;
  c->r[4] = LH(c->r[2] + 25252u);
  c->r[2] = 0x8f00000u;
  c->r[3] = LH(c->r[2] + 25254u);
  SH((c->r[29] + 32u), c->r[4]);
  c->r[4] = 0u + 0u;
  c->r[2] = 0x8f00000u;
  c->r[2] = LH(c->r[2] + 25256u);
  SH((c->r[29] + 34u), c->r[3]);
  c->r[31] = 0x08f01148; SH((c->r[29] + 36u), c->r[2]); psp_call(c, 0x08f0374c);
  c->r[22] = 0u < c->r[2];
  c->r[4] = c->r[29] + 40u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 504u;
  c->r[31] = 0x08f01160; c->r[21] = 0u + 0u; psp_call(c, 0x08f0203c);
  c->r[18] = 0u + 0u;
  c->r[20] = 0u + 0u;
  c->r[17] = c->r[29] + 32u;
L_08f0116c:;
  c->r[31] = 0x08f01174; c->r[4] = LHU(c->r[17] + 0u); psp_call(c, 0x08f0392c);
  c->r[16] = c->r[2] + 0u;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[19] = 0u + 0u; if (t_) goto L_08f011b0;
  }
  c->r[4] = LHU(c->r[17] + 0u);
L_08f01184:;
  c->r[31] = 0x08f0118c; c->r[5] = c->r[19] + 0u; psp_call(c, 0x08f0393c);
  c->r[6] = c->r[18] + 0u;
  c->r[5] = c->r[2] & 0xffffu;
  c->r[31] = 0x08f0119c; c->r[4] = c->r[29] + 40u; liblimitlist_f_08f01250(c);
  c->r[18] = c->r[2] + 0u;
  c->r[19] = c->r[19] + 1u;
  c->r[2] = (int32_t)c->r[19] < (int32_t)c->r[16];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = LHU(c->r[17] + 0u); goto L_08f01184; }
  }
L_08f011b0:;
  c->r[20] = c->r[20] + 1u;
  c->r[2] = (int32_t)c->r[20] < 3;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 2u; if (t_) goto L_08f0116c;
  }
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[16] = 0u + 0u; if (t_) goto L_08f01224;
  }
  c->r[17] = c->r[29] + 40u;
L_08f011cc:;
  c->r[19] = LHU(c->r[17] + 0u);
  c->r[31] = 0x08f011d8; c->r[4] = c->r[19] + 0u; psp_call(c, 0x08f0401c);
  c->r[1] = (int32_t)c->r[2] < 3;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[3] = LHU(c->r[17] + 2u); if (t_) goto L_08f01214;
  }
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[1] = (int32_t)c->r[2] < (int32_t)c->r[3]; goto L_08f01204; }
  }
  c->r[21] = c->r[21] + 1u;
  c->r[1] = (int32_t)c->r[22] < (int32_t)c->r[21];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[16] = c->r[16] + 1u; goto L_08f01218; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[19] + 0u; if (t_) goto L_08f01228;
  }
L_08f01204:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01214;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[19] + 0u; if (t_) goto L_08f01228;
  }
L_08f01214:;
  c->r[16] = c->r[16] + 1u;
L_08f01218:;
  c->r[2] = (int32_t)c->r[16] < (int32_t)c->r[18];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 4u; if (t_) goto L_08f011cc;
  }
L_08f01224:;
  c->r[2] = 0u + 0u;
L_08f01228:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[22] = LW(c->r[29] + 24u);
  c->r[21] = LW(c->r[29] + 20u);
  c->r[20] = LW(c->r[29] + 16u);
  c->r[19] = LW(c->r[29] + 12u);
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 544u; return;
}

void liblimitlist_f_08f01250(CPU *c) {
  TRC(0x08f01250);
  HOOK(0x08f01250);
  { uint32_t a = c->r[6], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[8] = 0u + 0u; if (t_) goto L_08f01294;
  }
  c->r[7] = c->r[4] + 0u;
  c->r[3] = c->r[5] & 0xffffu;
L_08f01260:;
  c->r[2] = LHU(c->r[7] + 0u);
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[8] = c->r[8] + 1u; goto L_08f01288; }
  }
  c->r[2] = c->r[8] << 2;
  c->r[4] = c->r[2] + c->r[4];
  c->r[3] = LHU(c->r[4] + 2u);
  c->r[2] = c->r[6] + 0u;
  c->r[3] = c->r[3] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[4] + 2u), c->r[3]); if (t_) goto L_08f012ac;
  }
L_08f01288:;
  c->r[2] = (int32_t)c->r[8] < (int32_t)c->r[6];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[7] = c->r[7] + 4u; if (t_) goto L_08f01260;
  }
L_08f01294:;
  c->r[2] = c->r[6] << 2;
  c->r[4] = c->r[4] + c->r[2];
  SH((c->r[4] + 0u), c->r[5]);
  c->r[3] = 0u + 1u;
  c->r[2] = c->r[6] + 1u;
  SH((c->r[4] + 2u), c->r[3]);
L_08f012ac:;
   return;
}

void liblimitlist_f_08f012b4(CPU *c) {
  TRC(0x08f012b4);
  HOOK(0x08f012b4);
  c->r[3] = c->r[6] & 0xffffu;
  c->r[6] = c->r[5] & 0xffu;
  c->r[5] = c->r[5] & 0xffffu;
  c->r[5] = (c->r[5] >> 8) & 0xffu;
  { int64_t p = (int64_t)(int32_t)c->r[6] * (int32_t)c->r[5]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[12] = LHU(c->r[7] + 0u);
  c->r[1] = (int32_t)c->r[3] < 2;
  c->r[10] = c->lo;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[10] = c->r[10] & 0xffffu; if (t_) goto L_08f012ec;
  }
  SH((c->r[9] + 0u), 0u);
  SH((c->r[8] + 0u), 0u);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[7] + 0u), 0u); if (t_) goto L_08f013d0;
  }
L_08f012ec:;
  c->r[11] = c->r[10] & 0xffffu;
  c->r[10] = (int32_t)c->r[11] < (int32_t)c->r[3];
  { uint32_t a = c->r[10], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[10] = c->r[12] + c->r[11]; goto L_08f01304; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[7] + 0u), 0u); if (t_) goto L_08f01334;
  }
L_08f01304:;
  c->r[10] = c->r[10] - c->r[6];
  c->r[10] = (int32_t)c->r[10] < (int32_t)c->r[3];
  { uint32_t a = c->r[10], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[10] = LHU(c->r[7] + 0u); goto L_08f01338; }
  }
  c->r[10] = c->r[3] + c->r[6];
  c->r[10] = c->r[10] + 4294967295u;
  div_(c, (int32_t)c->r[10], (int32_t)c->r[6]);
  c->r[10] = c->lo;
  c->r[10] = c->r[10] - c->r[5];
  { int64_t p = (int64_t)(int32_t)c->r[6] * (int32_t)c->r[10]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[10] = c->lo;
  SH((c->r[7] + 0u), c->r[10]);
L_08f01334:;
  c->r[10] = LHU(c->r[7] + 0u);
L_08f01338:;
  { uint32_t a = c->r[12], b = c->r[10]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[10] = (int32_t)c->r[4] < (int32_t)c->r[3]; goto L_08f0136c; }
  }
  c->r[11] = (uint32_t)(int32_t)(int16_t)c->r[12];
  c->r[10] = (uint32_t)(int32_t)(int16_t)c->r[10];
  c->r[10] = c->r[11] - c->r[10];
  c->r[10] = (uint32_t)(int32_t)(int16_t)c->r[10];
  div_(c, (int32_t)c->r[10], (int32_t)c->r[6]);
  c->r[11] = c->lo;
  c->r[10] = LHU(c->r[9] + 0u);
  c->r[11] = c->r[11] & 0xffffu;
  c->r[10] = c->r[10] + c->r[11];
  SH((c->r[9] + 0u), c->r[10]);
  c->r[10] = (int32_t)c->r[4] < (int32_t)c->r[3];
L_08f0136c:;
  { uint32_t a = c->r[10], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f01378;
  }
  c->r[4] = c->r[3] + 4294967295u;
L_08f01378:;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = (int32_t)a < 0;
     if (t_) goto L_08f013d0;
  }
  div_(c, (int32_t)c->r[4], (int32_t)c->r[6]);
  c->r[3] = c->lo;
  c->r[10] = c->r[3] & 0xffffu;
  c->r[1] = (int32_t)c->r[10] < (int32_t)c->r[5];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[5] + 4294967295u; goto L_08f013a0; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[7] + 0u), 0u); if (t_) goto L_08f013b0;
  }
L_08f013a0:;
  c->r[3] = c->r[10] - c->r[3];
  { int64_t p = (int64_t)(int32_t)c->r[6] * (int32_t)c->r[3]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = c->lo;
  SH((c->r[7] + 0u), c->r[3]);
L_08f013b0:;
  div_(c, (int32_t)c->r[4], (int32_t)c->r[6]);
  c->r[3] = c->hi;
  SH((c->r[8] + 0u), c->r[3]);
  c->r[3] = LHU(c->r[7] + 0u);
  div_(c, (int32_t)c->r[3], (int32_t)c->r[6]);
  c->r[3] = c->lo;
  c->r[3] = c->r[10] - c->r[3];
  SH((c->r[9] + 0u), c->r[3]);
L_08f013d0:;
   return;
}

void liblimitlist_f_08f013d8(CPU *c) {
  TRC(0x08f013d8);
  HOOK(0x08f013d8);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[4] = 0x8f00000u;
  SW((c->r[29] + 8u), c->r[17]);
  c->r[4] = c->r[4] + 25404u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 1328u;
  c->r[31] = 0x08f013fc; SW((c->r[29] + 4u), c->r[16]); psp_call(c, 0x08f0203c);
  c->r[17] = 0x8f00000u;
  c->r[17] = c->r[17] + 26444u;
  c->r[2] = 0u + 1u;
  SW((c->r[17] + 76u), c->r[2]);
  SW((c->r[17] + 136u), c->r[2]);
  SW((c->r[17] + 96u), c->r[2]);
  SW((c->r[17] + 120u), c->r[2]);
  SW((c->r[17] + 124u), c->r[2]);
  c->r[2] = 0u + 4294967295u;
  SW((c->r[17] + 112u), c->r[2]);
  c->r[2] = 0u + 12u;
  SB((c->r[17] + 152u), c->r[2]);
  c->r[2] = 0xff000000u;
  SW((c->r[17] + 156u), c->r[2]);
  c->r[2] = 0u + 2u;
  SW((c->r[17] + 172u), c->r[2]);
  SW((c->r[17] + 176u), c->r[2]);
  c->r[2] = 0x8f00000u;
  c->r[2] = LW(c->r[2] + 25356u);
  c->r[4] = LBU(c->r[17] + 200u);
  c->r[3] = 0u + 2u;
  SW((c->r[17] + 196u), c->r[2]);
  c->r[2] = 0u + 4294967293u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  SB((c->r[17] + 200u), c->r[2]);
  c->r[4] = 0u + 4128u;
  SB((c->r[17] + 84u), 0u);
  c->r[31] = 0x08f01474; c->r[16] = c->r[17] + 76u; liblimitlist_f_08efe8ec(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08f01480; c->r[5] = 0u + 3u; psp_call(c, 0x08f03c04);
  SW((c->r[16] + 84u), c->r[2]);
  c->r[2] = 0u + 2u;
  SB((c->r[16] + 9u), c->r[2]);
  SH((c->r[17] + 204u), c->r[2]);
  SH((c->r[16] + 68u), c->r[2]);
  SH((c->r[16] + 72u), c->r[2]);
  SH((c->r[16] + 70u), c->r[2]);
  SH((c->r[16] + 74u), c->r[2]);
  c->r[2] = 0u + 12u;
  SB((c->r[16] + 88u), c->r[2]);
  c->r[2] = 0u + 4294967295u;
  SW((c->r[16] + 92u), c->r[2]);
  c->r[4] = LBU(c->r[17] + 201u);
  c->r[2] = 0u + 4294967175u;
  c->r[3] = 0u + 16u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  SB((c->r[17] + 201u), c->r[2]);
  c->r[2] = 0u + 300u;
  SH((c->r[17] + 240u), c->r[2]);
  c->r[2] = 0u + 16u;
  SH((c->r[17] + 242u), c->r[2]);
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 7232u;
  SW((c->r[17] + 252u), c->r[2]);
  c->r[2] = 0x8f00000u;
  c->r[4] = c->r[17] + 0u;
  c->r[31] = 0x08f014f4; SH((c->r[2] + 25404u), 0u); psp_call(c, 0x08f03dc4);
  c->r[4] = LH(c->r[16] + 32u);
  c->r[3] = 0u + 480u;
  c->r[4] = c->r[3] - c->r[4];
  { uint32_t a = c->r[4], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[3] = (uint32_t)((int32_t)c->r[4] >> 1); if (t_) goto L_08f01510;
  }
  c->r[3] = c->r[4] + 1u;
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 1);
L_08f01510:;
  c->r[4] = LH(c->r[16] + 34u);
  SH((c->r[16] + 12u), c->r[3]);
  c->r[3] = 0u + 272u;
  c->r[4] = c->r[3] - c->r[4];
  { uint32_t a = c->r[4], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[3] = (uint32_t)((int32_t)c->r[4] >> 1); if (t_) goto L_08f01530;
  }
  c->r[3] = c->r[4] + 1u;
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 1);
L_08f01530:;
  c->r[3] = c->r[3] + 20u;
  SH((c->r[16] + 14u), c->r[3]);
  c->r[4] = 0u + 3u;
  c->r[3] = 0x8f00000u;
  SH((c->r[3] + 25312u), c->r[4]);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 16u; return;
}

void liblimitlist_f_08f01558(CPU *c) {
  TRC(0x08f01558);
  HOOK(0x08f01558);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  c->r[18] = c->r[4] + 0u;
  c->r[4] = 0x8f00000u;
  SW((c->r[29] + 16u), c->r[17]);
  c->r[4] = c->r[4] + 25404u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 1328u;
  c->r[31] = 0x08f01588; SW((c->r[29] + 12u), c->r[16]); psp_call(c, 0x08f0203c);
  c->r[17] = 0x8f00000u;
  c->r[17] = c->r[17] + 26444u;
  c->r[4] = 0u + 4128u;
  c->r[31] = 0x08f0159c; c->r[16] = c->r[17] + 76u; liblimitlist_f_08efe8ec(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08f015a8; c->r[5] = 0u + 6u; psp_call(c, 0x08f03c04);
  c->r[18] = c->r[18] & 0xffffu;
  c->r[19] = c->r[2] + 0u;
  c->r[31] = 0x08f015b8; c->r[4] = c->r[18] + 0u; psp_call(c, 0x08f0401c);
  c->r[3] = 0u + 2u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 4128u; goto L_08f015f4; }
  }
  c->r[3] = 0u + 1u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 4128u; goto L_08f015d8; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = c->r[18] + 0u; if (t_) goto L_08f01610;
  }
L_08f015d8:;
  c->r[31] = 0x08f015e0;  liblimitlist_f_08efe8ec(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08f015ec; c->r[5] = 0u + 7u; psp_call(c, 0x08f03c04);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[19] = c->r[2] + 0u; if (t_) goto L_08f0160c;
  }
L_08f015f4:;
  c->r[31] = 0x08f015fc;  liblimitlist_f_08efe8ec(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08f01608; c->r[5] = 0u + 8u; psp_call(c, 0x08f03c04);
  c->r[19] = c->r[2] + 0u;
L_08f0160c:;
  c->r[4] = c->r[18] + 0u;
L_08f01610:;
  c->r[31] = 0x08f01618;  psp_call(c, 0x08f03e64);
  c->r[4] = 0x8f00000u;
  c->r[5] = c->r[19] + 0u;
  c->r[6] = c->r[2] + 0u;
  c->r[31] = 0x08f0162c; c->r[4] = c->r[4] + 25412u; psp_call(c, 0x08f03bd4);
  c->r[2] = 0u + 1u;
  SW((c->r[16] + 0u), c->r[2]);
  SW((c->r[16] + 20u), c->r[2]);
  SW((c->r[16] + 60u), c->r[2]);
  c->r[2] = 0u + 4294967295u;
  SW((c->r[16] + 36u), c->r[2]);
  c->r[2] = 0u + 240u;
  SH((c->r[16] + 24u), c->r[2]);
  c->r[2] = 0u + 6u;
  SH((c->r[16] + 68u), c->r[2]);
  SH((c->r[16] + 72u), c->r[2]);
  SH((c->r[16] + 70u), c->r[2]);
  SH((c->r[16] + 74u), c->r[2]);
  c->r[2] = 0u + 12u;
  SB((c->r[16] + 76u), c->r[2]);
  c->r[2] = 0xff000000u;
  SW((c->r[16] + 80u), c->r[2]);
  c->r[2] = 0u + 2u;
  SW((c->r[16] + 96u), c->r[2]);
  SW((c->r[16] + 100u), c->r[2]);
  c->r[2] = 0x8f00000u;
  c->r[2] = LW(c->r[2] + 25356u);
  c->r[4] = LBU(c->r[17] + 200u);
  c->r[3] = 0u + 2u;
  SW((c->r[17] + 196u), c->r[2]);
  c->r[2] = 0u + 4294967293u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  SB((c->r[17] + 200u), c->r[2]);
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 25412u;
  SW((c->r[16] + 56u), c->r[2]);
  c->r[2] = 0u + 3u;
  SB((c->r[17] + 212u), c->r[2]);
  c->r[4] = LBU(c->r[17] + 202u);
  c->r[2] = 0u + 4294967280u;
  c->r[3] = 0u + 3u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  SB((c->r[17] + 202u), c->r[2]);
  c->r[4] = LBU(c->r[17] + 200u);
  c->r[2] = 0u + 4294967263u;
  c->r[3] = 0u + 32u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  SB((c->r[17] + 200u), c->r[2]);
  c->r[4] = c->r[17] + 0u;
  c->r[31] = 0x08f016f0; SB((c->r[16] + 8u), 0u); psp_call(c, 0x08f03dc4);
  c->r[4] = LH(c->r[16] + 32u);
  c->r[3] = 0u + 480u;
  c->r[4] = c->r[3] - c->r[4];
  { uint32_t a = c->r[4], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[3] = (uint32_t)((int32_t)c->r[4] >> 1); if (t_) goto L_08f0170c;
  }
  c->r[3] = c->r[4] + 1u;
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 1);
L_08f0170c:;
  c->r[4] = LH(c->r[16] + 34u);
  SH((c->r[16] + 12u), c->r[3]);
  c->r[3] = 0u + 272u;
  c->r[4] = c->r[3] - c->r[4];
  { uint32_t a = c->r[4], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[3] = (uint32_t)((int32_t)c->r[4] >> 1); if (t_) goto L_08f0172c;
  }
  c->r[3] = c->r[4] + 1u;
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 1);
L_08f0172c:;
  c->r[3] = c->r[3] + 20u;
  SH((c->r[16] + 14u), c->r[3]);
  c->r[4] = 0u + 3u;
  c->r[3] = 0x8f00000u;
  SH((c->r[3] + 25404u), c->r[4]);
  c->r[4] = 0u + 5u;
  c->r[3] = 0x8f00000u;
  SH((c->r[3] + 25312u), c->r[4]);
  c->r[31] = LW(c->r[29] + 28u);
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 32u; return;
}

void liblimitlist_f_08f01768(CPU *c) {
  TRC(0x08f01768);
  HOOK(0x08f01768);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  SW((c->r[29] + 0u), c->r[16]);
  c->r[2] = 0x8f00000u;
  c->r[2] = LW(c->r[2] + 26436u);
  c->r[18] = 0x8f00000u;
  c->r[18] = c->r[18] + 26444u;
  c->r[2] = c->r[2] + 2u;
  c->r[4] = c->r[18] + 0u;
  c->r[5] = 0u + 0u;
  c->r[16] = c->r[2] & 0xffffu;
  c->r[6] = 0u + 288u;
  c->r[31] = 0x08f017a8; c->r[17] = c->r[18] + 76u; psp_call(c, 0x08f0203c);
  c->r[2] = 0u + 1u;
  SW((c->r[17] + 0u), c->r[2]);
  SW((c->r[17] + 60u), c->r[2]);
  SW((c->r[17] + 20u), c->r[2]);
  SW((c->r[17] + 44u), c->r[2]);
  SW((c->r[17] + 48u), c->r[2]);
  c->r[2] = 0u + 4294967295u;
  SW((c->r[17] + 36u), c->r[2]);
  c->r[2] = 0u + 12u;
  SB((c->r[17] + 76u), c->r[2]);
  c->r[2] = 0xff000000u;
  SW((c->r[17] + 80u), c->r[2]);
  c->r[2] = 0u + 2u;
  SW((c->r[17] + 96u), c->r[2]);
  SW((c->r[17] + 100u), c->r[2]);
  c->r[2] = 0x8f00000u;
  c->r[2] = LW(c->r[2] + 25356u);
  c->r[4] = LBU(c->r[18] + 200u);
  c->r[3] = 0u + 2u;
  SW((c->r[18] + 196u), c->r[2]);
  c->r[2] = 0u + 4294967293u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  SB((c->r[18] + 200u), c->r[2]);
  c->r[4] = 0u + 4128u;
  c->r[31] = 0x08f01814; SB((c->r[17] + 8u), 0u); liblimitlist_f_08efe8ec(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08f01820; c->r[5] = 0u + 4u; psp_call(c, 0x08f03c04);
  SW((c->r[17] + 84u), c->r[2]);
  c->r[2] = 0u + 2u;
  SB((c->r[17] + 9u), c->r[2]);
  SH((c->r[17] + 68u), c->r[2]);
  SH((c->r[17] + 72u), c->r[2]);
  SH((c->r[17] + 70u), c->r[2]);
  SH((c->r[17] + 74u), c->r[2]);
  c->r[2] = 0u + 12u;
  SB((c->r[17] + 88u), c->r[2]);
  c->r[2] = 0u + 4294967295u;
  SW((c->r[17] + 92u), c->r[2]);
  c->r[4] = LBU(c->r[18] + 201u);
  c->r[2] = 0u + 4294967175u;
  c->r[3] = 0u + 16u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  SB((c->r[18] + 201u), c->r[2]);
  c->r[2] = 0u + 8u;
  SB((c->r[18] + 206u), c->r[2]);
  c->r[2] = 0u + 300u;
  SH((c->r[18] + 240u), c->r[2]);
  c->r[2] = 0u + 16u;
  SH((c->r[18] + 242u), c->r[2]);
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 7404u;
  SW((c->r[18] + 252u), c->r[2]);
  c->r[3] = 0u + 1u;
  c->r[2] = 0x8f00000u;
  c->r[4] = c->r[18] + 0u;
  SH((c->r[2] + 25404u), c->r[3]);
  c->r[31] = 0x08f018a0; SH((c->r[18] + 204u), c->r[16]); psp_call(c, 0x08f03dc4);
  c->r[4] = LH(c->r[17] + 32u);
  c->r[3] = 0u + 480u;
  c->r[4] = c->r[3] - c->r[4];
  { uint32_t a = c->r[4], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[3] = (uint32_t)((int32_t)c->r[4] >> 1); if (t_) goto L_08f018bc;
  }
  c->r[3] = c->r[4] + 1u;
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 1);
L_08f018bc:;
  c->r[4] = LH(c->r[17] + 34u);
  SH((c->r[17] + 12u), c->r[3]);
  c->r[3] = 0u + 272u;
  c->r[4] = c->r[3] - c->r[4];
  { uint32_t a = c->r[4], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[3] = (uint32_t)((int32_t)c->r[4] >> 1); if (t_) goto L_08f018dc;
  }
  c->r[3] = c->r[4] + 1u;
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 1);
L_08f018dc:;
  c->r[3] = c->r[3] + 20u;
  SH((c->r[17] + 14u), c->r[3]);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 16u; return;
}

void liblimitlist_f_08f018fc(CPU *c) {
  TRC(0x08f018fc);
  HOOK(0x08f018fc);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  SW((c->r[29] + 4u), c->r[16]);
  c->r[3] = 0x8f00000u;
  c->r[4] = LBU(c->r[3] + 25408u);
  c->r[17] = 0x8f00000u;
  c->r[3] = c->r[4] & 0x1u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = c->r[17] + 26444u; if (t_) goto L_08f01a54;
  }
  c->r[3] = 0x8f00000u;
  c->r[6] = LHU(c->r[3] + 25406u);
  c->r[5] = 0u + 3u;
  { uint32_t a = c->r[6], b = c->r[5]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01a28;
  }
  c->r[4] = 0u + 2u;
  { uint32_t a = c->r[6], b = c->r[4]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f019f4;
  }
  c->r[3] = 0u + 1u;
  { uint32_t a = c->r[6], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f0198c;
  }
  { uint32_t a = c->r[6], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01960;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01a4c;
  }
L_08f01960:;
  c->r[5] = 0x8f00000u;
  c->r[31] = 0x08f0196c; c->r[5] = c->r[5] + 26436u; psp_call(c, 0x08f045f4);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08f01be4; }
  }
  c->r[3] = 0x8f00000u;
  c->r[4] = LHU(c->r[3] + 25406u);
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[4] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 25406u), c->r[4]); if (t_) goto L_08f01a4c;
  }
L_08f0198c:;
  c->r[3] = 0x8f00000u;
  c->r[3] = LW(c->r[3] + 26436u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = c->r[3] << 5; goto L_08f019ac; }
  }
  c->r[3] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 25406u), c->r[5]); if (t_) goto L_08f01a4c;
  }
  c->r[2] = c->r[3] << 5;
L_08f019ac:;
  c->r[2] = c->r[2] + c->r[3];
  c->r[16] = c->r[2] << 3;
  c->r[2] = 0x8f00000u;
  c->r[4] = LW(c->r[2] + 25356u);
  c->r[31] = 0x08f019c4; c->r[5] = c->r[16] + 0u; psp_call(c, 0x08f0342c);
  c->r[3] = 0x8f00000u;
  c->r[6] = c->r[16] + 0u;
  SW((c->r[3] + 26440u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08f019dc; c->r[5] = 0u + 0u; psp_call(c, 0x08f0203c);
  c->r[3] = 0x8f00000u;
  c->r[4] = LHU(c->r[3] + 25406u);
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[4] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 25406u), c->r[4]); if (t_) goto L_08f01a4c;
  }
L_08f019f4:;
  c->r[2] = 0x8f00000u;
  c->r[4] = LW(c->r[2] + 26440u);
  c->r[5] = 0x8f00000u;
  c->r[31] = 0x08f01a08; c->r[5] = c->r[5] + 26436u; psp_call(c, 0x08f045fc);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01be0;
  }
  c->r[3] = 0x8f00000u;
  c->r[4] = LHU(c->r[3] + 25406u);
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[4] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 25406u), c->r[4]); if (t_) goto L_08f01a4c;
  }
L_08f01a28:;
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 25406u), 0u);
  c->r[2] = 0u + 4294967294u;
  c->r[3] = 0u & 0x1u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08f01a4c; SB((c->r[2] + 25408u), c->r[3]); liblimitlist_f_08f01768(c);
L_08f01a4c:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01be0;
  }
L_08f01a54:;
  c->r[31] = 0x08f01a5c; c->r[4] = c->r[17] + 0u; psp_call(c, 0x08f03dd4);
  c->r[16] = c->r[2] + 0u;
  c->r[3] = 0u + 4294967295u;
  { uint32_t a = c->r[16], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01be0;
  }
  c->r[31] = 0x08f01a74; c->r[4] = c->r[17] + 0u; psp_call(c, 0x08f03df4);
  c->r[3] = 0x8f00000u;
  c->r[4] = LHU(c->r[3] + 25404u);
  c->r[3] = 0u + 3u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0u + 2u; goto L_08f01b88; }
  }
  c->r[3] = 0u + 1u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 4294967294u; goto L_08f01b38; }
  }
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01aa4;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01be0;
  }
L_08f01aa4:;
  { uint32_t a = c->r[16], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01af4;
  }
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01abc;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[3] = 0u + 2u; if (t_) goto L_08f01b20;
  }
L_08f01abc:;
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08f01ac8; c->r[4] = LW(c->r[2] + 25356u); psp_call(c, 0x08f045ec);
  c->r[3] = 0x8f00000u;
  c->r[5] = LBU(c->r[3] + 25408u);
  c->r[4] = 0u + 1u;
  c->r[3] = 0u + 4294967294u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8f00000u;
  SB((c->r[3] + 25408u), c->r[4]);
  c->r[3] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 25406u), 0u); if (t_) goto L_08f01be0;
  }
L_08f01af4:;
  c->r[31] = 0x08f01afc;  psp_call(c, 0x08f038fc);
  c->r[31] = 0x08f01b04;  liblimitlist_f_08effe30(c);
  c->r[3] = 0u + 2u;
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08f01b14; SH((c->r[2] + 25312u), c->r[3]); liblimitlist_f_08f01f3c(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01be0;
  }
  c->r[3] = 0u + 2u;
L_08f01b20:;
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08f01b2c; SH((c->r[2] + 25312u), c->r[3]); liblimitlist_f_08f01f3c(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01be0;
  }
  c->r[2] = 0u + 4294967294u;
L_08f01b38:;
  { uint32_t a = c->r[16], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0u + 2u; goto L_08f01b4c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = c->r[16] & 0xffffu; if (t_) goto L_08f01b64;
  }
  c->r[3] = 0u + 2u;
L_08f01b4c:;
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08f01b58; SH((c->r[2] + 25312u), c->r[3]); liblimitlist_f_08f01f3c(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01be0;
  }
  c->r[4] = c->r[16] & 0xffffu;
L_08f01b64:;
  c->r[31] = 0x08f01b6c;  liblimitlist_f_08f01df8(c);
  c->r[3] = 0u + 2u;
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08f01b7c; SH((c->r[2] + 25312u), c->r[3]); liblimitlist_f_08f01f3c(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01be0;
  }
  c->r[3] = 0u + 2u;
L_08f01b88:;
  { uint32_t a = c->r[16], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f01bd0;
  }
  c->r[4] = 0u + 1u;
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08f01ba0; c->r[6] = 0u + 16u; psp_call(c, 0x08f0431c);
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 25317u);
  c->r[3] = 0u + 16u;
  c->r[2] = 0u + 4294967279u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 25317u), c->r[3]);
  c->r[3] = 0u + 6u;
  c->r[2] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 25312u), c->r[3]); if (t_) goto L_08f01bd8;
  }
L_08f01bd0:;
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 25312u), c->r[3]);
L_08f01bd8:;
  c->r[31] = 0x08f01be0;  liblimitlist_f_08f01f3c(c);
L_08f01be0:;
  c->r[31] = LW(c->r[29] + 12u);
L_08f01be4:;
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 16u; return;
}

void liblimitlist_f_08f01bf4(CPU *c) {
  TRC(0x08f01bf4);
  HOOK(0x08f01bf4);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 25408u);
  c->r[2] = c->r[2] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[29] + 28u), c->r[4]); if (t_) goto L_08f01c20;
  }
  c->r[31] = 0x08f01c18;  psp_call(c, 0x08f04604);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[29] + 28u), c->r[2]); if (t_) goto L_08f01c30;
  }
L_08f01c20:;
  c->r[5] = 0x8f00000u;
  c->r[4] = c->r[29] + 28u;
  c->r[31] = 0x08f01c30; c->r[5] = c->r[5] + 26444u; psp_call(c, 0x08f03dcc);
L_08f01c30:;
  c->r[2] = LW(c->r[29] + 28u);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 32u; return;
}

void liblimitlist_f_08f01c40(CPU *c) {
  TRC(0x08f01c40);
  HOOK(0x08f01c40);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  SW((c->r[29] + 16u), c->r[17]);
  c->r[19] = c->r[4] + 0u;
  SW((c->r[29] + 12u), c->r[16]);
  c->r[18] = c->r[5] + 0u;
  c->r[4] = 0u + 12u;
  c->r[16] = c->r[6] + 0u;
  c->r[17] = c->r[7] + 0u;
  c->r[31] = 0x08f01c74; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08f03c9c);
  c->r[31] = 0x08f01c7c; c->r[4] = 0xff000000u; psp_call(c, 0x08f03cac);
  c->r[31] = 0x08f01c84; c->r[4] = c->r[19] + 0u; psp_call(c, 0x08f03d7c);
  c->r[31] = 0x08f01c8c; c->r[4] = 0u + 4128u; liblimitlist_f_08efe8ec(c);
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[18] << 1;
  c->r[3] = c->r[3] + 25260u;
  c->r[3] = c->r[3] + c->r[4];
  c->r[5] = LHU(c->r[3] + 0u);
  c->r[31] = 0x08f01ca8; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f03c04);
  c->r[7] = c->r[2] + 0u;
  c->r[2] = 0u + 480u;
  c->r[3] = c->r[17] + 2u;
  c->r[2] = c->r[2] - c->r[16];
  c->r[5] = c->r[3] << 6;
  c->r[4] = c->r[16] << 6;
  c->r[31] = 0x08f01cc8; c->r[6] = c->r[2] << 6; psp_call(c, 0x08f03ccc);
  c->r[31] = 0x08f01cd0;  psp_call(c, 0x08f03d84);
  c->r[31] = LW(c->r[29] + 28u);
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 32u; return;
}

void liblimitlist_f_08f01cec(CPU *c) {
  TRC(0x08f01cec);
  HOOK(0x08f01cec);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  SW((c->r[29] + 16u), c->r[17]);
  c->r[19] = c->r[4] + 0u;
  SW((c->r[29] + 12u), c->r[16]);
  c->r[18] = c->r[5] + 0u;
  c->r[4] = 0u + 12u;
  c->r[17] = c->r[6] + 0u;
  c->r[16] = c->r[7] + 0u;
  c->r[31] = 0x08f01d20; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08f03c9c);
  c->r[31] = 0x08f01d28; c->r[4] = 0xff000000u; psp_call(c, 0x08f03cac);
  c->r[31] = 0x08f01d30; c->r[4] = c->r[19] + 0u; psp_call(c, 0x08f03d7c);
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[18], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 4128u; goto L_08f01d74; }
  }
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 23u; goto L_08f01d4c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[16] + 2u; if (t_) goto L_08f01da8;
  }
L_08f01d4c:;
  c->r[31] = 0x08f01d54;  psp_call(c, 0x08f03b6c);
  c->r[3] = c->r[16] + 2u;
  c->r[4] = c->r[17] << 6;
  c->r[5] = c->r[3] << 6;
  c->r[7] = c->r[2] + 0u;
  c->r[31] = 0x08f01d6c; c->r[6] = 0u + 19200u; psp_call(c, 0x08f03cdc);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01dd4;
  }
L_08f01d74:;
  c->r[31] = 0x08f01d7c;  liblimitlist_f_08efe8ec(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08f01d88; c->r[5] = 0u + 9u; psp_call(c, 0x08f03c04);
  c->r[3] = c->r[16] + 2u;
  c->r[4] = c->r[17] << 6;
  c->r[5] = c->r[3] << 6;
  c->r[7] = c->r[2] + 0u;
  c->r[31] = 0x08f01da0; c->r[6] = 0u + 19200u; psp_call(c, 0x08f03cdc);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01dd4;
  }
L_08f01da8:;
  c->r[5] = c->r[2] << 6;
  c->r[3] = c->r[18] + 4294967294u;
  c->r[2] = c->r[3] << 5;
  c->r[2] = c->r[2] + c->r[3];
  c->r[3] = c->r[2] << 3;
  c->r[2] = 0x8f00000u;
  c->r[2] = LW(c->r[2] + 26440u);
  c->r[4] = c->r[17] << 6;
  c->r[6] = 0u + 19200u;
  c->r[31] = 0x08f01dd4; c->r[7] = c->r[2] + c->r[3]; psp_call(c, 0x08f03cdc);
L_08f01dd4:;
  c->r[31] = 0x08f01ddc;  psp_call(c, 0x08f03d84);
  c->r[31] = LW(c->r[29] + 28u);
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 32u; return;
}

void liblimitlist_f_08f01df8(CPU *c) {
  TRC(0x08f01df8);
  HOOK(0x08f01df8);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  SW((c->r[29] + 16u), c->r[17]);
  c->r[17] = c->r[4] & 0xffffu;
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a != b;
    SW((c->r[29] + 12u), c->r[16]); if (t_) goto L_08f01e28;
  }
  c->r[31] = 0x08f01e20;  psp_call(c, 0x08f038fc);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01f14;
  }
L_08f01e28:;
  c->r[16] = 0u + 4007u;
  c->r[4] = c->r[16] & 0xffffu;
L_08f01e30:;
  c->r[31] = 0x08f01e38; c->r[5] = 0u + 3u; psp_call(c, 0x08f038ec);
  c->r[16] = c->r[16] + 1u;
  c->r[2] = (int32_t)c->r[16] < 6958;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[16] & 0xffffu; goto L_08f01e30; }
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[17], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08f01ea0; }
  }
  c->r[17] = 0x8f00000u;
  c->r[16] = 0u + 0u;
  c->r[17] = c->r[17] + 23404u;
L_08f01e60:;
  c->r[5] = LHU(c->r[17] + 2u);
  c->r[31] = 0x08f01e6c; c->r[4] = LHU(c->r[17] + 0u); psp_call(c, 0x08f038ec);
  c->r[16] = c->r[16] + 2u;
  c->r[2] = c->r[16] < 186u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 4u; if (t_) goto L_08f01e60;
  }
  c->r[31] = 0x08f01e84; c->r[4] = 0u + 4128u; liblimitlist_f_08efe8ec(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08f01e90; c->r[5] = 0u + 9u; psp_call(c, 0x08f03c04);
  c->r[31] = 0x08f01e98; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f038dc);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01f14;
  }
L_08f01ea0:;
  c->r[4] = LW(c->r[2] + 26440u);
  c->r[2] = c->r[17] << 5;
  c->r[2] = c->r[2] + c->r[17];
  c->r[16] = c->r[2] << 3;
  c->r[2] = c->r[16] + c->r[4];
  c->r[2] = LHU(c->r[2] + 4294967024u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[18] = 0u + 0u; if (t_) goto L_08f01efc;
  }
  c->r[19] = 0u + 0u;
L_08f01ec4:;
  c->r[2] = c->r[16] + c->r[4];
  c->r[2] = LW(c->r[2] + 4294967028u);
  c->r[2] = c->r[2] + c->r[19];
  c->r[5] = LHU(c->r[2] + 2u);
  c->r[31] = 0x08f01edc; c->r[4] = LHU(c->r[2] + 0u); psp_call(c, 0x08f038ec);
  c->r[2] = 0x8f00000u;
  c->r[4] = LW(c->r[2] + 26440u);
  c->r[18] = c->r[18] + 1u;
  c->r[2] = c->r[16] + c->r[4];
  c->r[2] = LHU(c->r[2] + 4294967024u);
  c->r[2] = (int32_t)c->r[18] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[19] = c->r[19] + 4u; if (t_) goto L_08f01ec4;
  }
L_08f01efc:;
  c->r[3] = c->r[17] + 4294967294u;
  c->r[2] = c->r[3] << 5;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = c->r[2] << 3;
  c->r[31] = 0x08f01f14; c->r[4] = c->r[4] + c->r[2]; psp_call(c, 0x08f038dc);
L_08f01f14:;
  c->r[31] = 0x08f01f1c;  liblimitlist_f_08effe30(c);
  c->r[31] = LW(c->r[29] + 28u);
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[2] = 0u + 1u;
  c->r[29] = c->r[29] + 32u; return;
}

void liblimitlist_f_08f01f3c(CPU *c) {
  TRC(0x08f01f3c);
  HOOK(0x08f01f3c);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  SW((c->r[29] + 4u), c->r[16]);
  c->r[3] = 0x8f00000u;
  c->r[3] = LW(c->r[3] + 26440u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08f01fcc; }
  }
  c->r[2] = 0x8f00000u;
  c->r[2] = LW(c->r[2] + 26436u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[17] = 0u + 0u; if (t_) goto L_08f01fac;
  }
  c->r[16] = 0u + 0u;
L_08f01f70:;
  c->r[2] = 0x8f00000u;
  c->r[2] = LW(c->r[2] + 26440u);
  c->r[2] = c->r[2] + c->r[16];
  c->r[5] = LW(c->r[2] + 260u);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01f94;
  }
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08f01f94; c->r[4] = LW(c->r[2] + 25356u); psp_call(c, 0x08f03434);
L_08f01f94:;
  c->r[2] = 0x8f00000u;
  c->r[2] = LW(c->r[2] + 26436u);
  c->r[17] = c->r[17] + 1u;
  c->r[2] = (int32_t)c->r[17] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + 264u; if (t_) goto L_08f01f70;
  }
L_08f01fac:;
  c->r[2] = 0x8f00000u;
  c->r[4] = LW(c->r[2] + 25356u);
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08f01fc0; c->r[5] = LW(c->r[2] + 26440u); psp_call(c, 0x08f03434);
  c->r[3] = 0x8f00000u;
  SW((c->r[3] + 26440u), 0u);
  c->r[31] = LW(c->r[29] + 12u);
L_08f01fcc:;
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 16u; return;
}

typedef struct { uint32_t addr; void (*fn)(CPU *); } FnEntry;
const FnEntry liblimitlist_fns[] = {
  {0x08efca00, liblimitlist_f_08efca00},
  {0x08efca78, liblimitlist_f_08efca78},
  {0x08efcac0, liblimitlist_f_08efcac0},
  {0x08efcaec, liblimitlist_e_08efcaec},
  {0x08efcaf4, liblimitlist_e_08efcaf4},
  {0x08efcafc, liblimitlist_e_08efcafc},
  {0x08efcb04, liblimitlist_e_08efcb04},
  {0x08efcb0c, liblimitlist_e_08efcb0c},
  {0x08efcb14, liblimitlist_e_08efcb14},
  {0x08efcb1c, liblimitlist_e_08efcb1c},
  {0x08efcb28, liblimitlist_f_08efcb28},
  {0x08efcc2c, liblimitlist_f_08efcc2c},
  {0x08efcea8, liblimitlist_f_08efcea8},
  {0x08efcf40, liblimitlist_f_08efcf40},
  {0x08efcfec, liblimitlist_f_08efcfec},
  {0x08efd068, liblimitlist_f_08efd068},
  {0x08efd134, liblimitlist_f_08efd134},
  {0x08efd29c, liblimitlist_f_08efd29c},
  {0x08efd5e4, liblimitlist_f_08efd5e4},
  {0x08efd758, liblimitlist_f_08efd758},
  {0x08efd8d0, liblimitlist_f_08efd8d0},
  {0x08efdad8, liblimitlist_f_08efdad8},
  {0x08efdd54, liblimitlist_f_08efdd54},
  {0x08efdfe8, liblimitlist_f_08efdfe8},
  {0x08efe348, liblimitlist_f_08efe348},
  {0x08efe394, liblimitlist_f_08efe394},
  {0x08efe400, liblimitlist_f_08efe400},
  {0x08efe410, liblimitlist_f_08efe410},
  {0x08efe47c, liblimitlist_f_08efe47c},
  {0x08efe4fc, liblimitlist_f_08efe4fc},
  {0x08efe72c, liblimitlist_f_08efe72c},
  {0x08efe734, liblimitlist_f_08efe734},
  {0x08efe7b4, liblimitlist_f_08efe7b4},
  {0x08efe8ec, liblimitlist_f_08efe8ec},
  {0x08efea34, liblimitlist_f_08efea34},
  {0x08efeac4, liblimitlist_f_08efeac4},
  {0x08efeacc, liblimitlist_f_08efeacc},
  {0x08efec14, liblimitlist_f_08efec14},
  {0x08efec4c, liblimitlist_e_08efec4c},
  {0x08efec94, liblimitlist_e_08efec94},
  {0x08efecb4, liblimitlist_e_08efecb4},
  {0x08efecc4, liblimitlist_e_08efecc4},
  {0x08efecd4, liblimitlist_e_08efecd4},
  {0x08efece4, liblimitlist_e_08efece4},
  {0x08efed04, liblimitlist_e_08efed04},
  {0x08efed48, liblimitlist_f_08efed48},
  {0x08efee90, liblimitlist_f_08efee90},
  {0x08eff0c8, liblimitlist_f_08eff0c8},
  {0x08eff184, liblimitlist_f_08eff184},
  {0x08eff360, liblimitlist_f_08eff360},
  {0x08eff4a0, liblimitlist_f_08eff4a0},
  {0x08eff4e4, liblimitlist_f_08eff4e4},
  {0x08eff600, liblimitlist_f_08eff600},
  {0x08eff7c0, liblimitlist_f_08eff7c0},
  {0x08effe30, liblimitlist_f_08effe30},
  {0x08f000b4, liblimitlist_f_08f000b4},
  {0x08f00110, liblimitlist_f_08f00110},
  {0x08f007b4, liblimitlist_f_08f007b4},
  {0x08f00a94, liblimitlist_f_08f00a94},
  {0x08f00ad4, liblimitlist_f_08f00ad4},
  {0x08f00c6c, liblimitlist_f_08f00c6c},
  {0x08f00ebc, liblimitlist_f_08f00ebc},
  {0x08f00f94, liblimitlist_f_08f00f94},
  {0x08f01064, liblimitlist_f_08f01064},
  {0x08f010f8, liblimitlist_f_08f010f8},
  {0x08f01250, liblimitlist_f_08f01250},
  {0x08f012b4, liblimitlist_f_08f012b4},
  {0x08f013d8, liblimitlist_f_08f013d8},
  {0x08f01558, liblimitlist_f_08f01558},
  {0x08f01768, liblimitlist_f_08f01768},
  {0x08f018fc, liblimitlist_f_08f018fc},
  {0x08f01bf4, liblimitlist_f_08f01bf4},
  {0x08f01c40, liblimitlist_f_08f01c40},
  {0x08f01cec, liblimitlist_f_08f01cec},
  {0x08f01df8, liblimitlist_f_08f01df8},
  {0x08f01f3c, liblimitlist_f_08f01f3c},
};
const unsigned liblimitlist_nfns = 76;
typedef struct { uint32_t stub, nid; const char *lib, *name; } ImportEntry;
const ImportEntry liblimitlist_imports[] = {
  {0x08f01fdc, 0x00d1378f, "libehsys", "nid_00d1378f"},
  {0x08f01fe4, 0x4bdeb2a8, "libehsys", "nid_4bdeb2a8"},
  {0x08f01fec, 0xd9392ccb, "libehsys", "nid_d9392ccb"},
  {0x08f01ff4, 0xcab439df, "libehsys", "nid_cab439df"},
  {0x08f01ffc, 0x7661e728, "libehsys", "sprintf"},
  {0x08f02004, 0x411b4582, "libehsys", "nid_411b4582"},
  {0x08f0200c, 0xeb6d20a5, "libehsys", "nid_eb6d20a5"},
  {0x08f02014, 0xe13b6dae, "libehsys", "nid_e13b6dae"},
  {0x08f0201c, 0x09f5941e, "libehsys", "nid_09f5941e"},
  {0x08f02024, 0x481c9ada, "libehsys", "nid_481c9ada"},
  {0x08f0202c, 0xb1a37f44, "libehsys", "nid_b1a37f44"},
  {0x08f02034, 0xad8af84f, "libehsys", "nid_ad8af84f"},
  {0x08f0203c, 0x10f3bb61, "libehsys", "nid_10f3bb61"},
  {0x08f02044, 0xb8d7c11e, "libehsys", "nid_b8d7c11e"},
  {0x08f0204c, 0xab7592ff, "libehsys", "nid_ab7592ff"},
  {0x08f02054, 0x81d0d1f7, "libehsys", "nid_81d0d1f7"},
  {0x08f0205c, 0xa48d2592, "libehsys", "nid_a48d2592"},
  {0x08f02064, 0x1b00fb95, "libehsys", "nid_1b00fb95"},
  {0x08f0206c, 0xe821e845, "libehsys", "nid_e821e845"},
  {0x08f02074, 0x27f9052c, "libehsys", "nid_27f9052c"},
  {0x08f0207c, 0xec6f1cf2, "libehsys", "nid_ec6f1cf2"},
  {0x08f02084, 0xb49a7697, "libehsys", "nid_b49a7697"},
  {0x08f0208c, 0x476fd94a, "libehsys", "nid_476fd94a"},
  {0x08f02094, 0xc0ab8932, "libehsys", "nid_c0ab8932"},
  {0x08f0209c, 0x7ab35214, "libehsys", "nid_7ab35214"},
  {0x08f020a4, 0x52df196c, "libehsys", "strlen"},
  {0x08f020ac, 0x3eb35691, "libehsys", "nid_3eb35691"},
  {0x08f020b4, 0x4c0e0274, "libehsys", "nid_4c0e0274"},
  {0x08f020bc, 0x0d188658, "libehsys", "nid_0d188658"},
  {0x08f020c4, 0x60054052, "libehsys", "nid_60054052"},
  {0x08f020cc, 0xb2eca684, "libehsys", "nid_b2eca684"},
  {0x08f020d4, 0x7e66d731, "libehsys", "nid_7e66d731"},
  {0x08f020dc, 0x977de386, "libehsys", "sceKernelLoadModule"},
  {0x08f020e4, 0xb7f46618, "libehsys", "nid_b7f46618"},
  {0x08f020ec, 0x50f0c1ec, "libehsys", "sceKernelStartModule"},
  {0x08f020f4, 0xd1ff982a, "libehsys", "sceKernelStopModule"},
  {0x08f020fc, 0x2e0911aa, "libehsys", "sceKernelUnloadModule"},
  {0x08f02104, 0xcc1d3699, "libehsys", "nid_cc1d3699"},
  {0x08f0210c, 0x748cbed9, "libehsys", "sceKernelQueryModuleInfo"},
  {0x08f02114, 0xf0a26395, "libehsys", "sceKernelGetModuleId"},
  {0x08f0211c, 0xd8b73127, "libehsys", "sceKernelGetModuleIdByAddress"},
  {0x08f02124, 0x644395e2, "libehsys", "sceKernelGetModuleIdList"},
  {0x08f0212c, 0x79d1c3fa, "libehsys", "sceKernelDcacheWritebackAll"},
  {0x08f02134, 0xb435dec5, "libehsys", "sceKernelDcacheWritebackInvalidateAll"},
  {0x08f0213c, 0x37fb5c42, "libehsys", "sceKernelGetGPI"},
  {0x08f02144, 0x13a5abef, "libehsys", "sceKernelPrintf"},
  {0x08f0214c, 0xea748e31, "libehsys", "sceKernelChangeCurrentThreadAttr"},
  {0x08f02154, 0x369ed59d, "libehsys", "sceKernelGetSystemTimeLow"},
  {0x08f0215c, 0x82bc5777, "libehsys", "sceKernelGetSystemTimeWide"},
  {0x08f02164, 0xc07bb470, "libehsys", "sceKernelCreateFpl"},
  {0x08f0216c, 0xd979e9bf, "libehsys", "sceKernelAllocateFpl"},
  {0x08f02174, 0xf6414a71, "libehsys", "sceKernelFreeFpl"},
  {0x08f0217c, 0xed1410e0, "libehsys", "sceKernelDeleteFpl"},
  {0x08f02184, 0xf919f628, "libehsys", "sceKernelTotalFreeMemSize"},
  {0x08f0218c, 0xa291f107, "libehsys", "sceKernelMaxFreeMemSize"},
  {0x08f02194, 0xf27a9c51, "libehsys", "sceIoRemove"},
  {0x08f0219c, 0x06a70004, "libehsys", "sceIoMkdir"},
  {0x08f021a4, 0x1117c65f, "libehsys", "sceIoRmdir"},
  {0x08f021ac, 0x779103a0, "libehsys", "sceIoRename"},
  {0x08f021b4, 0x55f4717d, "libehsys", "sceIoChdir"},
  {0x08f021bc, 0x54f5fb11, "libehsys", "sceIoDevctl"},
  {0x08f021c4, 0xab96437f, "libehsys", "sceIoSync"},
  {0x08f021cc, 0x08bd7374, "libehsys", "sceIoGetDevType"},
  {0x08f021d4, 0x109f50bc, "libehsys", "sceIoOpen"},
  {0x08f021dc, 0x810c4bc3, "libehsys", "sceIoClose"},
  {0x08f021e4, 0x63632449, "libehsys", "sceIoIoctl"},
  {0x08f021ec, 0x27eb27b8, "libehsys", "sceIoLseek"},
  {0x08f021f4, 0x68963324, "libehsys", "sceIoLseek32"},
  {0x08f021fc, 0x6a638d83, "libehsys", "sceIoRead"},
  {0x08f02204, 0x42ec03ac, "libehsys", "sceIoWrite"},
  {0x08f0220c, 0x3251ea56, "libehsys", "sceIoPollAsync"},
  {0x08f02214, 0xe23eec33, "libehsys", "sceIoWaitAsync"},
  {0x08f0221c, 0x35dbd746, "libehsys", "sceIoWaitAsyncCB"},
  {0x08f02224, 0xa12a0514, "libehsys", "sceIoSetAsyncCallback"},
  {0x08f0222c, 0x89aa9906, "libehsys", "sceIoOpenAsync"},
  {0x08f02234, 0xff5940b6, "libehsys", "sceIoCloseAsync"},
  {0x08f0223c, 0xe95a012b, "libehsys", "sceIoIoctlAsync"},
  {0x08f02244, 0x71b19e77, "libehsys", "sceIoLseekAsync"},
  {0x08f0224c, 0x1b385d8f, "libehsys", "sceIoLseek32Async"},
  {0x08f02254, 0xa0b5a7c2, "libehsys", "sceIoReadAsync"},
  {0x08f0225c, 0x0facab19, "libehsys", "sceIoWriteAsync"},
  {0x08f02264, 0xb293727f, "libehsys", "sceIoChangeAsyncPriority"},
  {0x08f0226c, 0xe8bc6571, "libehsys", "sceIoCancel"},
  {0x08f02274, 0x5c2be2cc, "libehsys", "sceIoGetFdList"},
  {0x08f0227c, 0xb29ddf9c, "libehsys", "sceIoDopen"},
  {0x08f02284, 0xeb092469, "libehsys", "sceIoDclose"},
  {0x08f0228c, 0xe3eb004c, "libehsys", "sceIoDread"},
  {0x08f02294, 0xace946e8, "libehsys", "sceIoGetstat"},
  {0x08f0229c, 0xe47e40e4, "libehsys", "sceGeEdramGetAddr"},
  {0x08f022a4, 0x3624ae78, "libehsys", "nid_3624ae78"},
  {0x08f022ac, 0x74149c02, "libehsys", "nid_74149c02"},
  {0x08f022b4, 0x5f01916f, "libehsys", "nid_5f01916f"},
  {0x08f022bc, 0xba8cf6b9, "libehsys", "nid_ba8cf6b9"},
  {0x08f022c4, 0x748a3e9a, "libehsys", "nid_748a3e9a"},
  {0x08f022cc, 0x96cdbba5, "libehsys", "nid_96cdbba5"},
  {0x08f022d4, 0x965ca48b, "libehsys", "nid_965ca48b"},
  {0x08f022dc, 0xc346b5c5, "libehsys", "nid_c346b5c5"},
  {0x08f022e4, 0xba640d21, "libehsys", "nid_ba640d21"},
  {0x08f022ec, 0xa109d5df, "libehsys", "nid_a109d5df"},
  {0x08f022f4, 0xff4aa179, "libehsys", "nid_ff4aa179"},
  {0x08f022fc, 0x14b38e31, "libehsys", "nid_14b38e31"},
  {0x08f02304, 0xe8d57dc6, "libehsys", "nid_e8d57dc6"},
  {0x08f0230c, 0x0f32aa45, "libehsys", "nid_0f32aa45"},
  {0x08f02314, 0xcccc2edc, "libehsys", "nid_cccc2edc"},
  {0x08f0231c, 0x9b14983b, "libehsys", "nid_9b14983b"},
  {0x08f02324, 0xfbcd6a8f, "libehsys", "nid_fbcd6a8f"},
  {0x08f0232c, 0x58f73755, "libehsys", "nid_58f73755"},
  {0x08f02334, 0x7e0eadde, "libehsys", "nid_7e0eadde"},
  {0x08f0233c, 0x4b4f39fc, "libehsys", "nid_4b4f39fc"},
  {0x08f02344, 0xe23d564b, "libehsys", "nid_e23d564b"},
  {0x08f0234c, 0x117a6250, "libehsys", "nid_117a6250"},
  {0x08f02354, 0x7a69a18e, "libehsys", "nid_7a69a18e"},
  {0x08f0235c, 0x9e6d4ff2, "libehsys", "nid_9e6d4ff2"},
  {0x08f02364, 0xb2ec763d, "libehsys", "nid_b2ec763d"},
  {0x08f0236c, 0xf80c91bb, "libehsys", "nid_f80c91bb"},
  {0x08f02374, 0x5071e27a, "libehsys", "nid_5071e27a"},
  {0x08f0237c, 0x5bc74146, "libehsys", "nid_5bc74146"},
  {0x08f02384, 0x9c6dc914, "libehsys", "nid_9c6dc914"},
  {0x08f0238c, 0x0510d59d, "libehsys", "nid_0510d59d"},
  {0x08f02394, 0xf3870132, "libehsys", "nid_f3870132"},
  {0x08f0239c, 0x9f92f1f7, "libehsys", "nid_9f92f1f7"},
  {0x08f023a4, 0x71096c1d, "libehsys", "nid_71096c1d"},
  {0x08f023ac, 0x369f1278, "libehsys", "nid_369f1278"},
  {0x08f023b4, 0xd9f56690, "libehsys", "nid_d9f56690"},
  {0x08f023bc, 0x8f2316e1, "libehsys", "nid_8f2316e1"},
  {0x08f023c4, 0xa0547747, "libehsys", "nid_a0547747"},
  {0x08f023cc, 0x388d8736, "libehsys", "nid_388d8736"},
  {0x08f023d4, 0x05750a7c, "libehsys", "nid_05750a7c"},
  {0x08f023dc, 0xe4e2ad90, "libehsys", "nid_e4e2ad90"},
  {0x08f023e4, 0xcb7dc84f, "libehsys", "nid_cb7dc84f"},
  {0x08f023ec, 0xfbf63762, "libehsys", "nid_fbf63762"},
  {0x08f023f4, 0xa79e81d7, "libehsys", "nid_a79e81d7"},
  {0x08f023fc, 0xe4a45c4a, "libehsys", "nid_e4a45c4a"},
  {0x08f02404, 0x1290e81a, "libehsys", "nid_1290e81a"},
  {0x08f0240c, 0xf0e6ee76, "libehsys", "nid_f0e6ee76"},
  {0x08f02414, 0x3e91b57c, "libehsys", "nid_3e91b57c"},
  {0x08f0241c, 0x178a6887, "libehsys", "nid_178a6887"},
  {0x08f02424, 0xe350525e, "libehsys", "nid_e350525e"},
  {0x08f0242c, 0x0f2615a4, "libehsys", "nid_0f2615a4"},
  {0x08f02434, 0x41810056, "libehsys", "nid_41810056"},
  {0x08f0243c, 0x9094a8c2, "libehsys", "nid_9094a8c2"},
  {0x08f02444, 0xbc927494, "libehsys", "nid_bc927494"},
  {0x08f0244c, 0x53a44c1f, "libehsys", "nid_53a44c1f"},
  {0x08f02454, 0xffef73eb, "libehsys", "nid_ffef73eb"},
  {0x08f0245c, 0x68522d68, "libehsys", "nid_68522d68"},
  {0x08f02464, 0x5c5f727c, "libehsys", "nid_5c5f727c"},
  {0x08f0246c, 0x8d9b9a1a, "libehsys", "nid_8d9b9a1a"},
  {0x08f02474, 0x5ba364bb, "libehsys", "nid_5ba364bb"},
  {0x08f0247c, 0x6768dc54, "libehsys", "nid_6768dc54"},
  {0x08f02484, 0xecf09c07, "libehsys", "nid_ecf09c07"},
  {0x08f0248c, 0x43e715b7, "libehsys", "nid_43e715b7"},
  {0x08f02494, 0x3a4d566b, "libehsys", "nid_3a4d566b"},
  {0x08f0249c, 0x3ba5c5cc, "libehsys", "nid_3ba5c5cc"},
  {0x08f024a4, 0x16ab1034, "libehsys", "nid_16ab1034"},
  {0x08f024ac, 0xbdea3115, "libehsys", "nid_bdea3115"},
  {0x08f024b4, 0x8053c305, "libehsys", "nid_8053c305"},
  {0x08f024bc, 0x9a2224d3, "libehsys", "nid_9a2224d3"},
  {0x08f024c4, 0xd4042f7c, "libehsys", "nid_d4042f7c"},
  {0x08f024cc, 0x806b7b05, "libehsys", "nid_806b7b05"},
  {0x08f024d4, 0x8641512c, "libehsys", "nid_8641512c"},
  {0x08f024dc, 0x7e5aed26, "libehsys", "nid_7e5aed26"},
  {0x08f024e4, 0x7debf6fa, "libehsys", "nid_7debf6fa"},
  {0x08f024ec, 0xb07562ab, "libehsys", "nid_b07562ab"},
  {0x08f024f4, 0xbe7b518f, "libehsys", "nid_be7b518f"},
  {0x08f024fc, 0xe4ebcee2, "libehsys", "nid_e4ebcee2"},
  {0x08f02504, 0x050a7eb0, "libehsys", "nid_050a7eb0"},
  {0x08f0250c, 0x29631777, "libehsys", "nid_29631777"},
  {0x08f02514, 0xb47bc55f, "libehsys", "nid_b47bc55f"},
  {0x08f0251c, 0x4eedc120, "libehsys", "nid_4eedc120"},
  {0x08f02524, 0xf99f7ffb, "libehsys", "nid_f99f7ffb"},
  {0x08f0252c, 0xa24af273, "libehsys", "nid_a24af273"},
  {0x08f02534, 0xe587a0ab, "libehsys", "nid_e587a0ab"},
  {0x08f0253c, 0xb8730cb7, "libehsys", "nid_b8730cb7"},
  {0x08f02544, 0xb3483885, "libehsys", "nid_b3483885"},
  {0x08f0254c, 0xf668966a, "libehsys", "nid_f668966a"},
  {0x08f02554, 0xc14ca370, "libehsys", "nid_c14ca370"},
  {0x08f0255c, 0xb0b70670, "libehsys", "nid_b0b70670"},
  {0x08f02564, 0x59441f22, "libehsys", "nid_59441f22"},
  {0x08f0256c, 0x00cd91e3, "libehsys", "nid_00cd91e3"},
  {0x08f02574, 0x6fa368ce, "libehsys", "nid_6fa368ce"},
  {0x08f0257c, 0x6caa7395, "libehsys", "nid_6caa7395"},
  {0x08f02584, 0x420e7db5, "libehsys", "nid_420e7db5"},
  {0x08f0258c, 0x85144720, "libehsys", "nid_85144720"},
  {0x08f02594, 0x233752d9, "libehsys", "nid_233752d9"},
  {0x08f0259c, 0x76ea262b, "libehsys", "nid_76ea262b"},
  {0x08f025a4, 0xa898ccb6, "libehsys", "nid_a898ccb6"},
  {0x08f025ac, 0xce3e50f0, "libehsys", "nid_ce3e50f0"},
  {0x08f025b4, 0xc3955def, "libehsys", "nid_c3955def"},
  {0x08f025bc, 0x4f22c9aa, "libehsys", "nid_4f22c9aa"},
  {0x08f025c4, 0xf2bd0694, "libehsys", "nid_f2bd0694"},
  {0x08f025cc, 0xf8cdbcab, "libehsys", "nid_f8cdbcab"},
  {0x08f025d4, 0xef9740b0, "libehsys", "nid_ef9740b0"},
  {0x08f025dc, 0x5739d1f8, "libehsys", "nid_5739d1f8"},
  {0x08f025e4, 0x9efdc9b9, "libehsys", "nid_9efdc9b9"},
  {0x08f025ec, 0xa3b7a6e9, "libehsys", "nid_a3b7a6e9"},
  {0x08f025f4, 0xb08ec132, "libehsys", "nid_b08ec132"},
  {0x08f025fc, 0x8634fba0, "libehsys", "nid_8634fba0"},
  {0x08f02604, 0x286a42ae, "libehsys", "nid_286a42ae"},
  {0x08f0260c, 0x7812bd99, "libehsys", "nid_7812bd99"},
  {0x08f02614, 0x0089b865, "libehsys", "nid_0089b865"},
  {0x08f0261c, 0x42c464d5, "libehsys", "nid_42c464d5"},
  {0x08f02624, 0x2eb1bd8b, "libehsys", "nid_2eb1bd8b"},
  {0x08f0262c, 0x8ca1052f, "libehsys", "nid_8ca1052f"},
  {0x08f02634, 0x8ea5cce1, "libehsys", "nid_8ea5cce1"},
  {0x08f0263c, 0x4258fc8d, "libehsys", "nid_4258fc8d"},
  {0x08f02644, 0x3e69656b, "libehsys", "nid_3e69656b"},
  {0x08f0264c, 0x32e84473, "libehsys", "nid_32e84473"},
  {0x08f02654, 0x7e266873, "libehsys", "nid_7e266873"},
  {0x08f0265c, 0x694ea1d3, "libehsys", "nid_694ea1d3"},
  {0x08f02664, 0xa38aa0e9, "libehsys", "nid_a38aa0e9"},
  {0x08f0266c, 0x0d801700, "libehsys", "nid_0d801700"},
  {0x08f02674, 0x74161a40, "libehsys", "nid_74161a40"},
  {0x08f0267c, 0xe0d05cda, "libehsys", "nid_e0d05cda"},
  {0x08f02684, 0x5810b6c0, "libehsys", "nid_5810b6c0"},
  {0x08f0268c, 0xda34fb1a, "libehsys", "nid_da34fb1a"},
  {0x08f02694, 0x40303f26, "libehsys", "nid_40303f26"},
  {0x08f0269c, 0x8f3d00d1, "libehsys", "nid_8f3d00d1"},
  {0x08f026a4, 0x307df57a, "libehsys", "nid_307df57a"},
  {0x08f026ac, 0xe64c3946, "libehsys", "nid_e64c3946"},
  {0x08f026b4, 0xc0028baa, "libehsys", "nid_c0028baa"},
  {0x08f026bc, 0xfe3b7eb5, "libehsys", "nid_fe3b7eb5"},
  {0x08f026c4, 0x9f463359, "libehsys", "nid_9f463359"},
  {0x08f026cc, 0xf2609482, "libehsys", "nid_f2609482"},
  {0x08f026d4, 0x2034ffd9, "libehsys", "nid_2034ffd9"},
  {0x08f026dc, 0xce32b68d, "libehsys", "nid_ce32b68d"},
  {0x08f026e4, 0x295bf133, "libehsys", "nid_295bf133"},
  {0x08f026ec, 0xf1ce796c, "libehsys", "nid_f1ce796c"},
  {0x08f026f4, 0x722a420f, "libehsys", "nid_722a420f"},
  {0x08f026fc, 0x333f5b0c, "libehsys", "nid_333f5b0c"},
  {0x08f02704, 0xcfc58802, "libehsys", "nid_cfc58802"},
  {0x08f0270c, 0xcd8623a1, "libehsys", "nid_cd8623a1"},
  {0x08f02714, 0x6e92cf51, "libehsys", "nid_6e92cf51"},
  {0x08f0271c, 0x7d47e137, "libehsys", "nid_7d47e137"},
  {0x08f02724, 0x67537638, "libehsys", "nid_67537638"},
  {0x08f0272c, 0x9cf6e52e, "libehsys", "nid_9cf6e52e"},
  {0x08f02734, 0xde9a11c7, "libehsys", "nid_de9a11c7"},
  {0x08f0273c, 0x75ed958e, "libehsys", "nid_75ed958e"},
  {0x08f02744, 0x73570699, "libehsys", "nid_73570699"},
  {0x08f0274c, 0x3bbf0bd5, "libehsys", "nid_3bbf0bd5"},
  {0x08f02754, 0x839df9e1, "libehsys", "nid_839df9e1"},
  {0x08f0275c, 0xeafa1bc0, "libehsys", "nid_eafa1bc0"},
  {0x08f02764, 0xed06f118, "libehsys", "nid_ed06f118"},
  {0x08f0276c, 0x8049b8df, "libehsys", "nid_8049b8df"},
  {0x08f02774, 0x1f3aaff2, "libehsys", "nid_1f3aaff2"},
  {0x08f0277c, 0x5341bf3b, "libehsys", "nid_5341bf3b"},
  {0x08f02784, 0x3a786605, "libehsys", "nid_3a786605"},
  {0x08f0278c, 0xaa6e3aea, "libehsys", "nid_aa6e3aea"},
  {0x08f02794, 0xd3890ecb, "libehsys", "nid_d3890ecb"},
  {0x08f0279c, 0x15be7861, "libehsys", "nid_15be7861"},
  {0x08f027a4, 0x310de5c7, "libehsys", "nid_310de5c7"},
  {0x08f027ac, 0x8b52b60d, "libehsys", "nid_8b52b60d"},
  {0x08f027b4, 0xe71b4a22, "libehsys", "nid_e71b4a22"},
  {0x08f027bc, 0xbc1d779c, "libehsys", "nid_bc1d779c"},
  {0x08f027c4, 0x23e473a6, "libehsys", "nid_23e473a6"},
  {0x08f027cc, 0x8a435d84, "libehsys", "nid_8a435d84"},
  {0x08f027d4, 0x37548694, "libehsys", "nid_37548694"},
  {0x08f027dc, 0x2314bc7b, "libehsys", "nid_2314bc7b"},
  {0x08f027e4, 0x06f6a476, "libehsys", "nid_06f6a476"},
  {0x08f027ec, 0x1d267982, "libehsys", "nid_1d267982"},
  {0x08f027f4, 0xcd1f4251, "libehsys", "nid_cd1f4251"},
  {0x08f027fc, 0x2c0929fe, "libehsys", "nid_2c0929fe"},
  {0x08f02804, 0x5fcda4dc, "libehsys", "nid_5fcda4dc"},
  {0x08f0280c, 0x509a66e6, "libehsys", "nid_509a66e6"},
  {0x08f02814, 0xa8eb39c9, "libehsys", "nid_a8eb39c9"},
  {0x08f0281c, 0xe0786b49, "libehsys", "nid_e0786b49"},
  {0x08f02824, 0xe27e6e5e, "libehsys", "nid_e27e6e5e"},
  {0x08f0282c, 0x8bfd0b7b, "libehsys", "nid_8bfd0b7b"},
  {0x08f02834, 0xddee7637, "libehsys", "nid_ddee7637"},
  {0x08f0283c, 0x633c134b, "libehsys", "nid_633c134b"},
  {0x08f02844, 0xd0b3477a, "libehsys", "nid_d0b3477a"},
  {0x08f0284c, 0xe0277a7d, "libehsys", "nid_e0277a7d"},
  {0x08f02854, 0xe60a581a, "libehsys", "nid_e60a581a"},
  {0x08f0285c, 0x34796dbe, "libehsys", "nid_34796dbe"},
  {0x08f02864, 0x6f0f019c, "libehsys", "nid_6f0f019c"},
  {0x08f0286c, 0x5705c256, "libehsys", "nid_5705c256"},
  {0x08f02874, 0x21f68b7a, "libehsys", "nid_21f68b7a"},
  {0x08f0287c, 0x43ddac30, "libehsys", "nid_43ddac30"},
  {0x08f02884, 0xbc31ac59, "libehsys", "nid_bc31ac59"},
  {0x08f0288c, 0xf5477bcf, "libehsys", "nid_f5477bcf"},
  {0x08f02894, 0xba5dc138, "libehsys", "nid_ba5dc138"},
  {0x08f0289c, 0xa025f5d0, "libehsys", "nid_a025f5d0"},
  {0x08f028a4, 0x8e537509, "libehsys", "nid_8e537509"},
  {0x08f028ac, 0x006c8ee8, "libehsys", "nid_006c8ee8"},
  {0x08f028b4, 0x64ce5f24, "libehsys", "nid_64ce5f24"},
  {0x08f028bc, 0x7bcb8905, "libehsys", "nid_7bcb8905"},
  {0x08f028c4, 0xaccdb524, "libehsys", "nid_accdb524"},
  {0x08f028cc, 0xbb54bcfe, "libehsys", "nid_bb54bcfe"},
  {0x08f028d4, 0x12da0de2, "libehsys", "nid_12da0de2"},
  {0x08f028dc, 0x538a2a9d, "libehsys", "nid_538a2a9d"},
  {0x08f028e4, 0x0c27dc4a, "libehsys", "nid_0c27dc4a"},
  {0x08f028ec, 0x44af2c28, "libehsys", "nid_44af2c28"},
  {0x08f028f4, 0xf16047db, "libehsys", "nid_f16047db"},
  {0x08f028fc, 0x29de8d72, "libehsys", "nid_29de8d72"},
  {0x08f02904, 0x491faf71, "libehsys", "nid_491faf71"},
  {0x08f0290c, 0xbb238b83, "libehsys", "nid_bb238b83"},
  {0x08f02914, 0xe3a55ece, "libehsys", "nid_e3a55ece"},
  {0x08f0291c, 0xeaf270e3, "libehsys", "nid_eaf270e3"},
  {0x08f02924, 0x32cb111b, "libehsys", "nid_32cb111b"},
  {0x08f0292c, 0x0a9b32c8, "libehsys", "nid_0a9b32c8"},
  {0x08f02934, 0xae579b2f, "libehsys", "nid_ae579b2f"},
  {0x08f0293c, 0x94c81ee5, "libehsys", "nid_94c81ee5"},
  {0x08f02944, 0x65f6cb75, "libehsys", "nid_65f6cb75"},
  {0x08f0294c, 0x42dab93c, "libehsys", "nid_42dab93c"},
  {0x08f02954, 0xd5a72405, "libehsys", "nid_d5a72405"},
  {0x08f0295c, 0x25392d5a, "libehsys", "nid_25392d5a"},
  {0x08f02964, 0x56da956a, "libehsys", "nid_56da956a"},
  {0x08f0296c, 0x6a99cce6, "libehsys", "nid_6a99cce6"},
  {0x08f02974, 0x25d8db5c, "libehsys", "nid_25d8db5c"},
  {0x08f0297c, 0x9cb86ec7, "libehsys", "nid_9cb86ec7"},
  {0x08f02984, 0x30e4d15e, "libehsys", "nid_30e4d15e"},
  {0x08f0298c, 0x803fc64b, "libehsys", "nid_803fc64b"},
  {0x08f02994, 0x767de7ab, "libehsys", "nid_767de7ab"},
  {0x08f0299c, 0xc5f4027b, "libehsys", "nid_c5f4027b"},
  {0x08f029a4, 0x1fe543f1, "libehsys", "nid_1fe543f1"},
  {0x08f029ac, 0xd8738701, "libehsys", "nid_d8738701"},
  {0x08f029b4, 0xd3d74a05, "libehsys", "nid_d3d74a05"},
  {0x08f029bc, 0x3a2f8a0c, "libehsys", "nid_3a2f8a0c"},
  {0x08f029c4, 0xaa923ec4, "libehsys", "nid_aa923ec4"},
  {0x08f029cc, 0xfea9d478, "libehsys", "nid_fea9d478"},
  {0x08f029d4, 0xc2cd822b, "libehsys", "nid_c2cd822b"},
  {0x08f029dc, 0x67c2a9dd, "libehsys", "nid_67c2a9dd"},
  {0x08f029e4, 0x500b1756, "libehsys", "nid_500b1756"},
  {0x08f029ec, 0x29d1b9d5, "libehsys", "nid_29d1b9d5"},
  {0x08f029f4, 0x13a603eb, "libehsys", "nid_13a603eb"},
  {0x08f029fc, 0xfd0887c4, "libehsys", "nid_fd0887c4"},
  {0x08f02a04, 0xecaac680, "libehsys", "nid_ecaac680"},
  {0x08f02a0c, 0xbe792119, "libehsys", "nid_be792119"},
  {0x08f02a14, 0xbd6a07ae, "libehsys", "nid_bd6a07ae"},
  {0x08f02a1c, 0x5de2fcc0, "libehsys", "nid_5de2fcc0"},
  {0x08f02a24, 0x91effdc1, "libehsys", "nid_91effdc1"},
  {0x08f02a2c, 0xfab49cc1, "libehsys", "nid_fab49cc1"},
  {0x08f02a34, 0x89ee81bb, "libehsys", "nid_89ee81bb"},
  {0x08f02a3c, 0xf293756b, "libehsys", "nid_f293756b"},
  {0x08f02a44, 0xc774a9d5, "libehsys", "nid_c774a9d5"},
  {0x08f02a4c, 0xe537ef14, "libehsys", "nid_e537ef14"},
  {0x08f02a54, 0x7c331ae4, "libehsys", "nid_7c331ae4"},
  {0x08f02a5c, 0xd697947e, "libehsys", "nid_d697947e"},
  {0x08f02a64, 0xbd585f5e, "libehsys", "nid_bd585f5e"},
  {0x08f02a6c, 0xee9a0dec, "libehsys", "nid_ee9a0dec"},
  {0x08f02a74, 0x98709196, "libehsys", "nid_98709196"},
  {0x08f02a7c, 0x1192aa93, "libehsys", "nid_1192aa93"},
  {0x08f02a84, 0x29fe3e73, "libehsys", "nid_29fe3e73"},
  {0x08f02a8c, 0x3325aa47, "libehsys", "nid_3325aa47"},
  {0x08f02a94, 0x059281d4, "libehsys", "nid_059281d4"},
  {0x08f02a9c, 0xb327c8b9, "libehsys", "nid_b327c8b9"},
  {0x08f02aa4, 0x26168205, "libehsys", "nid_26168205"},
  {0x08f02aac, 0x158364f1, "libehsys", "nid_158364f1"},
  {0x08f02ab4, 0xb0badd91, "libehsys", "nid_b0badd91"},
  {0x08f02abc, 0xd63c9e95, "libehsys", "nid_d63c9e95"},
  {0x08f02ac4, 0x73918516, "libehsys", "nid_73918516"},
  {0x08f02acc, 0x37562668, "libehsys", "nid_37562668"},
  {0x08f02ad4, 0x45d54bcf, "libehsys", "nid_45d54bcf"},
  {0x08f02adc, 0x8b0a8b96, "libehsys", "nid_8b0a8b96"},
  {0x08f02ae4, 0x27511ce0, "libehsys", "nid_27511ce0"},
  {0x08f02aec, 0x95739712, "libehsys", "nid_95739712"},
  {0x08f02af4, 0x6786e0ef, "libehsys", "nid_6786e0ef"},
  {0x08f02afc, 0x10601b88, "libehsys", "nid_10601b88"},
  {0x08f02b04, 0x1b9fdb6f, "libehsys", "nid_1b9fdb6f"},
  {0x08f02b0c, 0x533c4c02, "libehsys", "nid_533c4c02"},
  {0x08f02b14, 0xb3b9bf75, "libehsys", "nid_b3b9bf75"},
  {0x08f02b1c, 0x2d146ec7, "libehsys", "nid_2d146ec7"},
  {0x08f02b24, 0x5dca22c2, "libehsys", "nid_5dca22c2"},
  {0x08f02b2c, 0x5744bfb1, "libehsys", "nid_5744bfb1"},
  {0x08f02b34, 0x187e033e, "libehsys", "nid_187e033e"},
  {0x08f02b3c, 0xcf75dbdf, "libehsys", "nid_cf75dbdf"},
  {0x08f02b44, 0xebbbd96e, "libehsys", "nid_ebbbd96e"},
  {0x08f02b4c, 0x538d8f89, "libehsys", "nid_538d8f89"},
  {0x08f02b54, 0xe57bb5c2, "libehsys", "nid_e57bb5c2"},
  {0x08f02b5c, 0xce2f1a73, "libehsys", "nid_ce2f1a73"},
  {0x08f02b64, 0x732c4f28, "libehsys", "nid_732c4f28"},
  {0x08f02b6c, 0x3f998799, "libehsys", "nid_3f998799"},
  {0x08f02b74, 0xa6344995, "libehsys", "nid_a6344995"},
  {0x08f02b7c, 0xb693af8e, "libehsys", "nid_b693af8e"},
  {0x08f02b84, 0x7ec5181c, "libehsys", "nid_7ec5181c"},
  {0x08f02b8c, 0x1baa2b93, "libehsys", "nid_1baa2b93"},
  {0x08f02b94, 0x32f52cac, "libehsys", "nid_32f52cac"},
  {0x08f02b9c, 0x8c23c415, "libehsys", "nid_8c23c415"},
  {0x08f02ba4, 0x9f5f98ab, "libehsys", "nid_9f5f98ab"},
  {0x08f02bac, 0x660f96f4, "libehsys", "nid_660f96f4"},
  {0x08f02bb4, 0xb079a5d1, "libehsys", "nid_b079a5d1"},
  {0x08f02bbc, 0x9460bd06, "libehsys", "nid_9460bd06"},
  {0x08f02bc4, 0x5c2835de, "libehsys", "nid_5c2835de"},
  {0x08f02bcc, 0x966fbcfa, "libehsys", "nid_966fbcfa"},
  {0x08f02bd4, 0xa2c4e735, "libehsys", "nid_a2c4e735"},
  {0x08f02bdc, 0xe8ea9d7c, "libehsys", "nid_e8ea9d7c"},
  {0x08f02be4, 0x0ebb4c05, "libehsys", "nid_0ebb4c05"},
  {0x08f02bec, 0xc87e4924, "libehsys", "nid_c87e4924"},
  {0x08f02bf4, 0xea203626, "libehsys", "nid_ea203626"},
  {0x08f02bfc, 0xb5179384, "libehsys", "nid_b5179384"},
  {0x08f02c04, 0x38401656, "libehsys", "nid_38401656"},
  {0x08f02c0c, 0x85ebd3b4, "libehsys", "nid_85ebd3b4"},
  {0x08f02c14, 0x1abdbabf, "libehsys", "nid_1abdbabf"},
  {0x08f02c1c, 0x33fdc8ba, "libehsys", "nid_33fdc8ba"},
  {0x08f02c24, 0x94f364ba, "libehsys", "nid_94f364ba"},
  {0x08f02c2c, 0x0b93f1fe, "libehsys", "nid_0b93f1fe"},
  {0x08f02c34, 0x01b0c3ee, "libehsys", "nid_01b0c3ee"},
  {0x08f02c3c, 0xf99533c5, "libehsys", "nid_f99533c5"},
  {0x08f02c44, 0x31ea10a8, "libehsys", "nid_31ea10a8"},
  {0x08f02c4c, 0x633728a5, "libehsys", "nid_633728a5"},
  {0x08f02c54, 0xa27fd171, "libehsys", "nid_a27fd171"},
  {0x08f02c5c, 0xce7d2c9e, "libehsys", "nid_ce7d2c9e"},
  {0x08f02c64, 0xb1682e28, "libehsys", "nid_b1682e28"},
  {0x08f02c6c, 0x0ecb8e01, "libehsys", "nid_0ecb8e01"},
  {0x08f02c74, 0x5606b326, "libehsys", "nid_5606b326"},
  {0x08f02c7c, 0x3e4223fe, "libehsys", "nid_3e4223fe"},
  {0x08f02c84, 0x4877bd68, "libehsys", "nid_4877bd68"},
  {0x08f02c8c, 0x4056a4da, "libehsys", "nid_4056a4da"},
  {0x08f02c94, 0xd250640e, "libehsys", "nid_d250640e"},
  {0x08f02c9c, 0xf7bced2e, "libehsys", "nid_f7bced2e"},
  {0x08f02ca4, 0xe758a14f, "libehsys", "nid_e758a14f"},
  {0x08f02cac, 0x89165328, "libehsys", "nid_89165328"},
  {0x08f02cb4, 0xeccb2666, "libehsys", "nid_eccb2666"},
  {0x08f02cbc, 0x6fd8157a, "libehsys", "nid_6fd8157a"},
  {0x08f02cc4, 0xde3afa05, "libehsys", "nid_de3afa05"},
  {0x08f02ccc, 0x58dca3ef, "libehsys", "nid_58dca3ef"},
  {0x08f02cd4, 0xd0df548e, "libehsys", "nid_d0df548e"},
  {0x08f02cdc, 0xf412cf9e, "libehsys", "nid_f412cf9e"},
  {0x08f02ce4, 0x6b7af67c, "libehsys", "nid_6b7af67c"},
  {0x08f02cec, 0x85f55944, "libehsys", "nid_85f55944"},
  {0x08f02cf4, 0xf7a9960f, "libehsys", "nid_f7a9960f"},
  {0x08f02cfc, 0x4858bc84, "libehsys", "nid_4858bc84"},
  {0x08f02d04, 0x317716e5, "libehsys", "nid_317716e5"},
  {0x08f02d0c, 0xfe7bde64, "libehsys", "nid_fe7bde64"},
  {0x08f02d14, 0x5c4e84aa, "libehsys", "nid_5c4e84aa"},
  {0x08f02d1c, 0xaf8e6886, "libehsys", "nid_af8e6886"},
  {0x08f02d24, 0x0a0cc3a4, "libehsys", "nid_0a0cc3a4"},
  {0x08f02d2c, 0x7d880441, "libehsys", "nid_7d880441"},
  {0x08f02d34, 0xd829d719, "libehsys", "nid_d829d719"},
  {0x08f02d3c, 0x6c97c2fd, "libehsys", "nid_6c97c2fd"},
  {0x08f02d44, 0x1c922d69, "libehsys", "nid_1c922d69"},
  {0x08f02d4c, 0x880b3b57, "libehsys", "nid_880b3b57"},
  {0x08f02d54, 0xf1c199b4, "libehsys", "nid_f1c199b4"},
  {0x08f02d5c, 0xda790d12, "libehsys", "nid_da790d12"},
  {0x08f02d64, 0x26f05781, "libehsys", "nid_26f05781"},
  {0x08f02d6c, 0x424598d9, "libehsys", "nid_424598d9"},
  {0x08f02d74, 0x34592a20, "libehsys", "nid_34592a20"},
  {0x08f02d7c, 0x711ac797, "libehsys", "nid_711ac797"},
  {0x08f02d84, 0xc012bd05, "libehsys", "nid_c012bd05"},
  {0x08f02d8c, 0x8637bcb2, "libehsys", "nid_8637bcb2"},
  {0x08f02d94, 0x8d0ce141, "libehsys", "nid_8d0ce141"},
  {0x08f02d9c, 0x6cf80554, "libehsys", "nid_6cf80554"},
  {0x08f02da4, 0x7a15809d, "libehsys", "nid_7a15809d"},
  {0x08f02dac, 0xd0c4434b, "libehsys", "nid_d0c4434b"},
  {0x08f02db4, 0xfb137de8, "libehsys", "nid_fb137de8"},
  {0x08f02dbc, 0x156fe253, "libehsys", "nid_156fe253"},
  {0x08f02dc4, 0xa845c069, "libehsys", "nid_a845c069"},
  {0x08f02dcc, 0x89160df1, "libehsys", "nid_89160df1"},
  {0x08f02dd4, 0xca9896f0, "libehsys", "nid_ca9896f0"},
  {0x08f02ddc, 0xb2da8cc7, "libehsys", "nid_b2da8cc7"},
  {0x08f02de4, 0xb65a3f92, "libehsys", "nid_b65a3f92"},
  {0x08f02dec, 0x44653809, "libehsys", "nid_44653809"},
  {0x08f02df4, 0x45a1ea6f, "libehsys", "nid_45a1ea6f"},
  {0x08f02dfc, 0xb442c776, "libehsys", "nid_b442c776"},
  {0x08f02e04, 0x59a406b3, "libehsys", "nid_59a406b3"},
  {0x08f02e0c, 0x0e65f6c2, "libehsys", "nid_0e65f6c2"},
  {0x08f02e14, 0xb4c1c542, "libehsys", "nid_b4c1c542"},
  {0x08f02e1c, 0x0962db03, "libehsys", "nid_0962db03"},
  {0x08f02e24, 0x1c2a2a76, "libehsys", "nid_1c2a2a76"},
  {0x08f02e2c, 0x6dbcf897, "libehsys", "nid_6dbcf897"},
  {0x08f02e34, 0x1b5b82bc, "libehsys", "nid_1b5b82bc"},
  {0x08f02e3c, 0x70cb33be, "libehsys", "nid_70cb33be"},
  {0x08f02e44, 0xdca0dce1, "libehsys", "nid_dca0dce1"},
  {0x08f02e4c, 0x50ea4d71, "libehsys", "nid_50ea4d71"},
  {0x08f02e54, 0xca55dbb1, "libehsys", "nid_ca55dbb1"},
  {0x08f02e5c, 0x245526ee, "libehsys", "nid_245526ee"},
  {0x08f02e64, 0x1618ec6a, "libehsys", "nid_1618ec6a"},
  {0x08f02e6c, 0x8174a2cb, "libehsys", "nid_8174a2cb"},
  {0x08f02e74, 0xf6269b82, "libehsys", "sceUtilityOskInitStart"},
  {0x08f02e7c, 0x3dfaeba9, "libehsys", "sceUtilityOskShutdownStart"},
  {0x08f02e84, 0x4b85c861, "libehsys", "sceUtilityOskUpdate"},
  {0x08f02e8c, 0xf3f76017, "libehsys", "sceUtilityOskGetStatus"},
  {0x08f02e94, 0x68545e6c, "libehsys", "nid_68545e6c"},
  {0x08f02e9c, 0x1d455422, "libehsys", "nid_1d455422"},
  {0x08f02ea4, 0x4758bea5, "libehsys", "nid_4758bea5"},
  {0x08f02eac, 0xf10973f3, "libehsys", "nid_f10973f3"},
  {0x08f02eb4, 0x184bfa34, "libehsys", "nid_184bfa34"},
  {0x08f02ebc, 0xd186c126, "libehsys", "nid_d186c126"},
  {0x08f02ec4, 0x96b8645e, "libehsys", "nid_96b8645e"},
  {0x08f02ecc, 0x33e7b733, "libehsys", "nid_33e7b733"},
  {0x08f02ed4, 0xc6c9434e, "libehsys", "nid_c6c9434e"},
  {0x08f02edc, 0x2deb0bea, "libehsys", "nid_2deb0bea"},
  {0x08f02ee4, 0xf71ba998, "libehsys", "nid_f71ba998"},
  {0x08f02eec, 0x06b206c6, "libehsys", "nid_06b206c6"},
  {0x08f02ef4, 0xb00c5619, "libehsys", "nid_b00c5619"},
  {0x08f02efc, 0xf3b48627, "libehsys", "nid_f3b48627"},
  {0x08f02f04, 0x611c36fa, "libehsys", "nid_611c36fa"},
  {0x08f02f0c, 0xcf89d769, "libehsys", "nid_cf89d769"},
  {0x08f02f14, 0xeccb0942, "libehsys", "nid_eccb0942"},
  {0x08f02f1c, 0x67383cd8, "libehsys", "nid_67383cd8"},
  {0x08f02f24, 0x6929be2d, "libehsys", "nid_6929be2d"},
  {0x08f02f2c, 0x5fd95b0c, "libehsys", "nid_5fd95b0c"},
  {0x08f02f34, 0xafdbdfec, "libehsys", "nid_afdbdfec"},
  {0x08f02f3c, 0x57f7fd6d, "libehsys", "nid_57f7fd6d"},
  {0x08f02f44, 0x6c439d6a, "libehsys", "nid_6c439d6a"},
  {0x08f02f4c, 0x873ace30, "libehsys", "nid_873ace30"},
  {0x08f02f54, 0x53636c1d, "libehsys", "nid_53636c1d"},
  {0x08f02f5c, 0xe2a5ce8d, "libehsys", "nid_e2a5ce8d"},
  {0x08f02f64, 0xd1c6f209, "libehsys", "nid_d1c6f209"},
  {0x08f02f6c, 0x459b889d, "libehsys", "nid_459b889d"},
  {0x08f02f74, 0x03e45fff, "libehsys", "nid_03e45fff"},
  {0x08f02f7c, 0x1c2a8edd, "libehsys", "nid_1c2a8edd"},
  {0x08f02f84, 0xd71fa940, "libehsys", "nid_d71fa940"},
  {0x08f02f8c, 0x02c26df1, "libehsys", "nid_02c26df1"},
  {0x08f02f94, 0xa22c8f51, "libehsys", "nid_a22c8f51"},
  {0x08f02f9c, 0x94982653, "libehsys", "nid_94982653"},
  {0x08f02fa4, 0xd6e0aa6a, "libehsys", "nid_d6e0aa6a"},
  {0x08f02fac, 0xe5bd286c, "libehsys", "nid_e5bd286c"},
  {0x08f02fb4, 0xd21e2ffa, "libehsys", "nid_d21e2ffa"},
  {0x08f02fbc, 0x1edc6ea5, "libehsys", "nid_1edc6ea5"},
  {0x08f02fc4, 0x25d858b5, "libehsys", "nid_25d858b5"},
  {0x08f02fcc, 0x60f59cff, "libehsys", "nid_60f59cff"},
  {0x08f02fd4, 0x9eab778a, "libehsys", "nid_9eab778a"},
  {0x08f02fdc, 0x04959eb3, "libehsys", "nid_04959eb3"},
  {0x08f02fe4, 0xebd1986b, "libehsys", "nid_ebd1986b"},
  {0x08f02fec, 0x3765ed01, "libehsys", "nid_3765ed01"},
  {0x08f02ff4, 0x60ba0722, "libehsys", "nid_60ba0722"},
  {0x08f02ffc, 0x54f69cfe, "libehsys", "nid_54f69cfe"},
  {0x08f03004, 0x11a11370, "libehsys", "nid_11a11370"},
  {0x08f0300c, 0xd0e95bd8, "libehsys", "nid_d0e95bd8"},
  {0x08f03014, 0xcb9ccf0b, "libehsys", "nid_cb9ccf0b"},
  {0x08f0301c, 0x9f25ae2f, "libehsys", "nid_9f25ae2f"},
  {0x08f03024, 0xbb22b13b, "libehsys", "nid_bb22b13b"},
  {0x08f0302c, 0x8fb8c0a6, "libehsys", "nid_8fb8c0a6"},
  {0x08f03034, 0x0b962fd4, "libehsys", "nid_0b962fd4"},
  {0x08f0303c, 0x1c99a7a5, "libehsys", "nid_1c99a7a5"},
  {0x08f03044, 0xff360587, "libehsys", "nid_ff360587"},
  {0x08f0304c, 0x03649d25, "libehsys", "nid_03649d25"},
  {0x08f03054, 0x9e3d774e, "libehsys", "nid_9e3d774e"},
  {0x08f0305c, 0x9490e557, "libehsys", "nid_9490e557"},
  {0x08f03064, 0xa3ff902d, "libehsys", "nid_a3ff902d"},
  {0x08f0306c, 0x0d00f3b7, "libehsys", "nid_0d00f3b7"},
  {0x08f03074, 0x9074b94e, "libehsys", "nid_9074b94e"},
  {0x08f0307c, 0x7de847a6, "libehsys", "nid_7de847a6"},
  {0x08f03084, 0xab8e61ed, "libehsys", "nid_ab8e61ed"},
  {0x08f0308c, 0xbf3e9066, "libehsys", "nid_bf3e9066"},
  {0x08f03094, 0x8288eebc, "libehsys", "nid_8288eebc"},
  {0x08f0309c, 0x38fe0286, "libehsys", "nid_38fe0286"},
  {0x08f030a4, 0x46fdda71, "libehsys", "nid_46fdda71"},
  {0x08f030ac, 0x7b552c34, "libehsys", "nid_7b552c34"},
  {0x08f030b4, 0x68728b41, "libehsys", "nid_68728b41"},
  {0x08f030bc, 0x7c494436, "libehsys", "nid_7c494436"},
  {0x08f030c4, 0x2bacad04, "libehsys", "nid_2bacad04"},
  {0x08f030cc, 0xd2a768f4, "libehsys", "nid_d2a768f4"},
  {0x08f030d4, 0xc204e9f8, "libehsys", "nid_c204e9f8"},
  {0x08f030dc, 0x614c6885, "libehsys", "nid_614c6885"},
  {0x08f030e4, 0x7cbfbec2, "libehsys", "nid_7cbfbec2"},
  {0x08f030ec, 0x2630b590, "libehsys", "nid_2630b590"},
  {0x08f030f4, 0x87d36544, "libehsys", "nid_87d36544"},
  {0x08f030fc, 0x4a87215e, "libehsys", "nid_4a87215e"},
  {0x08f03104, 0xd2ee9973, "libehsys", "nid_d2ee9973"},
  {0x08f0310c, 0x30195ae1, "libehsys", "nid_30195ae1"},
  {0x08f03114, 0xfaac7d51, "libehsys", "nid_faac7d51"},
  {0x08f0311c, 0x052ce07a, "libehsys", "nid_052ce07a"},
  {0x08f03124, 0x42144db8, "libehsys", "nid_42144db8"},
  {0x08f0312c, 0x831c5769, "libehsys", "nid_831c5769"},
  {0x08f03134, 0x558b2dcb, "libehsys", "nid_558b2dcb"},
  {0x08f0313c, 0xce8b1945, "libehsys", "nid_ce8b1945"},
  {0x08f03144, 0x28633e5d, "libehsys", "nid_28633e5d"},
  {0x08f0314c, 0x2208e292, "libehsys", "nid_2208e292"},
  {0x08f03154, 0xec485288, "libehsys", "nid_ec485288"},
  {0x08f0315c, 0xf292e199, "libehsys", "nid_f292e199"},
  {0x08f03164, 0x438af685, "libehsys", "nid_438af685"},
  {0x08f0316c, 0x55f589d0, "libehsys", "nid_55f589d0"},
  {0x08f03174, 0xb8770b92, "libehsys", "nid_b8770b92"},
  {0x08f0317c, 0x2074ded0, "libehsys", "nid_2074ded0"},
  {0x08f03184, 0x7187e0f0, "libehsys", "nid_7187e0f0"},
  {0x08f0318c, 0xfdafcf3a, "libehsys", "nid_fdafcf3a"},
  {0x08f03194, 0x85f89fe8, "libehsys", "nid_85f89fe8"},
  {0x08f0319c, 0x89812d8a, "libehsys", "nid_89812d8a"},
  {0x08f031a4, 0x02087ccd, "libehsys", "nid_02087ccd"},
  {0x08f031ac, 0x4b0dabfa, "libehsys", "nid_4b0dabfa"},
  {0x08f031b4, 0xcd1f527f, "libehsys", "nid_cd1f527f"},
  {0x08f031bc, 0xc6c15111, "libehsys", "nid_c6c15111"},
  {0x08f031c4, 0x130c21dc, "libehsys", "nid_130c21dc"},
  {0x08f031cc, 0x5af6dcb3, "libehsys", "nid_5af6dcb3"},
  {0x08f031d4, 0x912118bd, "libehsys", "nid_912118bd"},
  {0x08f031dc, 0x316d8c28, "libehsys", "nid_316d8c28"},
  {0x08f031e4, 0xe62edab3, "libehsys", "nid_e62edab3"},
  {0x08f031ec, 0x45dd9f15, "libehsys", "nid_45dd9f15"},
  {0x08f031f4, 0xf87c25ad, "libehsys", "nid_f87c25ad"},
  {0x08f031fc, 0x409f7d2c, "libehsys", "nid_409f7d2c"},
  {0x08f03204, 0x96e969f2, "libehsys", "nid_96e969f2"},
  {0x08f0320c, 0xb2b9fefa, "libehsys", "nid_b2b9fefa"},
  {0x08f03214, 0x99deb49a, "libehsys", "nid_99deb49a"},
  {0x08f0321c, 0x5de4869f, "libehsys", "nid_5de4869f"},
  {0x08f03224, 0xb9064026, "libehsys", "nid_b9064026"},
  {0x08f0322c, 0xd7022d7c, "libehsys", "nid_d7022d7c"},
  {0x08f03234, 0x7507125a, "libehsys", "nid_7507125a"},
  {0x08f0323c, 0x5bc49b88, "libehsys", "nid_5bc49b88"},
  {0x08f03244, 0x21b583f8, "libehsys", "nid_21b583f8"},
  {0x08f0324c, 0x8010310a, "libehsys", "nid_8010310a"},
  {0x08f03254, 0xacd5063a, "libehsys", "nid_acd5063a"},
  {0x08f0325c, 0xb779df4a, "libehsys", "nid_b779df4a"},
  {0x08f03264, 0xff576f7d, "libehsys", "nid_ff576f7d"},
  {0x08f0326c, 0x1f5631fe, "libehsys", "nid_1f5631fe"},
  {0x08f03274, 0x5f0e84da, "libehsys", "nid_5f0e84da"},
  {0x08f0327c, 0x9ea6989a, "libehsys", "nid_9ea6989a"},
  {0x08f03284, 0x8ae6885b, "libehsys", "nid_8ae6885b"},
  {0x08f0328c, 0x1673f2b1, "libehsys", "nid_1673f2b1"},
  {0x08f03294, 0xe6977584, "libehsys", "nid_e6977584"},
  {0x08f0329c, 0x8717d4de, "libehsys", "nid_8717d4de"},
  {0x08f032a4, 0xbab43e61, "libehsys", "nid_bab43e61"},
  {0x08f032ac, 0x58e336a6, "libehsys", "nid_58e336a6"},
  {0x08f032b4, 0xd6ffd2f4, "libehsys", "nid_d6ffd2f4"},
  {0x08f032bc, 0x07d0f66f, "libehsys", "nid_07d0f66f"},
  {0x08f032c4, 0x28cc0242, "libehsys", "nid_28cc0242"},
  {0x08f032cc, 0xdeee4b6d, "libehsys", "nid_deee4b6d"},
  {0x08f032d4, 0x800176dd, "libehsys", "nid_800176dd"},
  {0x08f032dc, 0x3bb325bd, "libehsys", "nid_3bb325bd"},
  {0x08f032e4, 0x233752d9, "libehsys", "nid_233752d9"},
  {0x08f032ec, 0x76ea262b, "libehsys", "nid_76ea262b"},
  {0x08f032f4, 0x5b05f797, "libehsys", "nid_5b05f797"},
  {0x08f032fc, 0xa898ccb6, "libehsys", "nid_a898ccb6"},
  {0x08f03304, 0x63cd43c1, "libehsys", "nid_63cd43c1"},
  {0x08f0330c, 0xc3955def, "libehsys", "nid_c3955def"},
  {0x08f03314, 0xce3e50f0, "libehsys", "nid_ce3e50f0"},
  {0x08f0331c, 0x9efdc9b9, "libehsys", "nid_9efdc9b9"},
  {0x08f03324, 0xa3b7a6e9, "libehsys", "nid_a3b7a6e9"},
  {0x08f0332c, 0xb08ec132, "libehsys", "nid_b08ec132"},
  {0x08f03334, 0x8634fba0, "libehsys", "nid_8634fba0"},
  {0x08f0333c, 0x286a42ae, "libehsys", "nid_286a42ae"},
  {0x08f03344, 0x7812bd99, "libehsys", "nid_7812bd99"},
  {0x08f0334c, 0x0089b865, "libehsys", "nid_0089b865"},
  {0x08f03354, 0x42c464d5, "libehsys", "nid_42c464d5"},
  {0x08f0335c, 0x2eb1bd8b, "libehsys", "nid_2eb1bd8b"},
  {0x08f03364, 0x1507d27d, "libehsys", "nid_1507d27d"},
  {0x08f0336c, 0x8ca1052f, "libehsys", "nid_8ca1052f"},
  {0x08f03374, 0x8ea5cce1, "libehsys", "nid_8ea5cce1"},
  {0x08f0337c, 0xd39ffd19, "libehsys", "nid_d39ffd19"},
  {0x08f03384, 0xca9dd7b6, "libehsys", "nid_ca9dd7b6"},
  {0x08f0338c, 0x4258fc8d, "libehsys", "nid_4258fc8d"},
  {0x08f03394, 0x4f22c9aa, "libehsys", "nid_4f22c9aa"},
  {0x08f0339c, 0xf2bd0694, "libehsys", "nid_f2bd0694"},
  {0x08f033a4, 0xf8cdbcab, "libehsys", "nid_f8cdbcab"},
  {0x08f033ac, 0xef9740b0, "libehsys", "nid_ef9740b0"},
  {0x08f033b4, 0x5739d1f8, "libehsys", "nid_5739d1f8"},
  {0x08f033bc, 0x7abc8184, "libehsys", "nid_7abc8184"},
  {0x08f033c4, 0x3e69656b, "libehsys", "nid_3e69656b"},
  {0x08f033cc, 0x247c7989, "libehsys", "nid_247c7989"},
  {0x08f033d4, 0x32e84473, "libehsys", "nid_32e84473"},
  {0x08f033dc, 0x5cb4b229, "libehsys", "nid_5cb4b229"},
  {0x08f033e4, 0x7e266873, "libehsys", "nid_7e266873"},
  {0x08f033ec, 0x8ec74810, "libehsys", "nid_8ec74810"},
  {0x08f033f4, 0x694ea1d3, "libehsys", "nid_694ea1d3"},
  {0x08f033fc, 0x9c0ca1ec, "libehsys", "nid_9c0ca1ec"},
  {0x08f03404, 0x9b9f5533, "libehsys", "nid_9b9f5533"},
  {0x08f0340c, 0x8e572265, "libehsys", "nid_8e572265"},
  {0x08f03414, 0x01aa3558, "libehsys", "nid_01aa3558"},
  {0x08f0341c, 0x1856e536, "libehsys", "nid_1856e536"},
  {0x08f03424, 0x1078c73b, "libehsys", "nid_1078c73b"},
  {0x08f0342c, 0x41aabf28, "libehsys", "nid_41aabf28"},
  {0x08f03434, 0x20e340d9, "libehsys", "nid_20e340d9"},
  {0x08f0343c, 0xb46025df, "libehsys", "nid_b46025df"},
  {0x08f03444, 0x66b4dca8, "libehsys", "nid_66b4dca8"},
  {0x08f0344c, 0xc217bed0, "libehsys", "nid_c217bed0"},
  {0x08f03454, 0xdbb7b0de, "libehsys", "nid_dbb7b0de"},
  {0x08f0345c, 0x374cb8b0, "libehsys", "nid_374cb8b0"},
  {0x08f03464, 0xf5e3080c, "libehsys", "nid_f5e3080c"},
  {0x08f0346c, 0x21c4f2fa, "libehsys", "nid_21c4f2fa"},
  {0x08f03474, 0x552ac0df, "libehsys", "nid_552ac0df"},
  {0x08f0347c, 0x68b20872, "libehsys", "nid_68b20872"},
  {0x08f03484, 0x0142a243, "libehsys", "nid_0142a243"},
  {0x08f0348c, 0x6eac9f12, "libehsys", "nid_6eac9f12"},
  {0x08f03494, 0xdfca450b, "libehsys", "nid_dfca450b"},
  {0x08f0349c, 0x1ec5342b, "libehsys", "nid_1ec5342b"},
  {0x08f034a4, 0x4dfedffa, "libehsys", "nid_4dfedffa"},
  {0x08f034ac, 0x6f0d36d3, "libehsys", "nid_6f0d36d3"},
  {0x08f034b4, 0xbe9d1fff, "libehsys", "nid_be9d1fff"},
  {0x08f034bc, 0xd97274b6, "libehsys", "nid_d97274b6"},
  {0x08f034c4, 0xecd273e2, "libehsys", "nid_ecd273e2"},
  {0x08f034cc, 0xdcfc7586, "libehsys", "nid_dcfc7586"},
  {0x08f034d4, 0xf462ee6e, "libehsys", "nid_f462ee6e"},
  {0x08f034dc, 0x4175e3db, "libehsys", "nid_4175e3db"},
  {0x08f034e4, 0x97dd82f2, "libehsys", "nid_97dd82f2"},
  {0x08f034ec, 0x38d3c19b, "libehsys", "nid_38d3c19b"},
  {0x08f034f4, 0x19fd1d86, "libehsys", "nid_19fd1d86"},
  {0x08f034fc, 0x52d0e999, "libehsys", "nid_52d0e999"},
  {0x08f03504, 0x36c112f1, "libehsys", "nid_36c112f1"},
  {0x08f0350c, 0x24801b6a, "libehsys", "nid_24801b6a"},
  {0x08f03514, 0xfdd168ca, "libehsys", "nid_fdd168ca"},
  {0x08f0351c, 0x8ea6b1e7, "libehsys", "nid_8ea6b1e7"},
  {0x08f03524, 0x83c0d8ff, "libehsys", "nid_83c0d8ff"},
  {0x08f0352c, 0x4b007b53, "libehsys", "nid_4b007b53"},
  {0x08f03534, 0xf48e70fb, "libehsys", "nid_f48e70fb"},
  {0x08f0353c, 0xf188782b, "libehsys", "nid_f188782b"},
  {0x08f03544, 0x717593a3, "libehsys", "nid_717593a3"},
  {0x08f0354c, 0x758de09d, "libehsys", "nid_758de09d"},
  {0x08f03554, 0xb4136bbb, "libehsys", "nid_b4136bbb"},
  {0x08f0355c, 0x0939b6be, "libehsys", "nid_0939b6be"},
  {0x08f03564, 0xb56890da, "libehsys", "nid_b56890da"},
  {0x08f0356c, 0x23e69878, "libehsys", "nid_23e69878"},
  {0x08f03574, 0x16e920b8, "libehsys", "nid_16e920b8"},
  {0x08f0357c, 0x4df6d3ab, "libehsys", "nid_4df6d3ab"},
  {0x08f03584, 0xb06f0762, "libehsys", "nid_b06f0762"},
  {0x08f0358c, 0xcb97e458, "libehsys", "nid_cb97e458"},
  {0x08f03594, 0x00f1e005, "libehsys", "nid_00f1e005"},
  {0x08f0359c, 0xa19ef6b5, "libehsys", "nid_a19ef6b5"},
  {0x08f035a4, 0xcabea834, "libehsys", "nid_cabea834"},
  {0x08f035ac, 0x890d2bd0, "libehsys", "nid_890d2bd0"},
  {0x08f035b4, 0xbc3f77a0, "libehsys", "nid_bc3f77a0"},
  {0x08f035bc, 0x11ebe80c, "libehsys", "nid_11ebe80c"},
  {0x08f035c4, 0xf0243623, "libehsys", "nid_f0243623"},
  {0x08f035cc, 0x5c1aee8e, "libehsys", "nid_5c1aee8e"},
  {0x08f035d4, 0xa36635da, "libehsys", "nid_a36635da"},
  {0x08f035dc, 0x3de5c8dc, "libehsys", "nid_3de5c8dc"},
  {0x08f035e4, 0x572a577b, "libehsys", "nid_572a577b"},
  {0x08f035ec, 0xe6e4401f, "libehsys", "nid_e6e4401f"},
  {0x08f035f4, 0x09794df0, "libehsys", "nid_09794df0"},
  {0x08f035fc, 0xf17c5c28, "libehsys", "nid_f17c5c28"},
  {0x08f03604, 0xcf47636b, "libehsys", "nid_cf47636b"},
  {0x08f0360c, 0x9745a7d1, "libehsys", "nid_9745a7d1"},
  {0x08f03614, 0x0a3651ef, "libehsys", "nid_0a3651ef"},
  {0x08f0361c, 0x1ce50213, "libehsys", "nid_1ce50213"},
  {0x08f03624, 0x7b1755cf, "libehsys", "nid_7b1755cf"},
  {0x08f0362c, 0x3e24ace1, "libehsys", "nid_3e24ace1"},
  {0x08f03634, 0xd5e5a748, "libehsys", "nid_d5e5a748"},
  {0x08f0363c, 0x312d660d, "libehsys", "nid_312d660d"},
  {0x08f03644, 0xb4f2178b, "libehsys", "nid_b4f2178b"},
  {0x08f0364c, 0xffbc9f88, "libehsys", "nid_ffbc9f88"},
  {0x08f03654, 0xe32adbc7, "libehsys", "nid_e32adbc7"},
  {0x08f0365c, 0x917cc4d5, "libehsys", "nid_917cc4d5"},
  {0x08f03664, 0x20560342, "libehsys", "nid_20560342"},
  {0x08f0366c, 0x5f834d2c, "libehsys", "nid_5f834d2c"},
  {0x08f03674, 0xc8df61cd, "libehsys", "nid_c8df61cd"},
  {0x08f0367c, 0x578bc0a3, "libehsys", "nid_578bc0a3"},
  {0x08f03684, 0xf566a6a1, "libehsys", "nid_f566a6a1"},
  {0x08f0368c, 0x348f1a33, "libehsys", "nid_348f1a33"},
  {0x08f03694, 0xc0ab60ef, "libehsys", "nid_c0ab60ef"},
  {0x08f0369c, 0x5cbb9e43, "libehsys", "nid_5cbb9e43"},
  {0x08f036a4, 0x8a52ec5c, "libehsys", "nid_8a52ec5c"},
  {0x08f036ac, 0xe599db39, "libehsys", "nid_e599db39"},
  {0x08f036b4, 0x942e589c, "libehsys", "nid_942e589c"},
  {0x08f036bc, 0x1d98951b, "libehsys", "nid_1d98951b"},
  {0x08f036c4, 0x399ac68a, "libehsys", "nid_399ac68a"},
  {0x08f036cc, 0x42110bf9, "libehsys", "nid_42110bf9"},
  {0x08f036d4, 0xc62f9eac, "libehsys", "nid_c62f9eac"},
  {0x08f036dc, 0x60f2ece8, "libehsys", "nid_60f2ece8"},
  {0x08f036e4, 0x976b2895, "libehsys", "nid_976b2895"},
  {0x08f036ec, 0xb4471b5e, "libehsys", "nid_b4471b5e"},
  {0x08f036f4, 0x1e065125, "libehsys", "nid_1e065125"},
  {0x08f036fc, 0xf020ebbf, "libehsys", "nid_f020ebbf"},
  {0x08f03704, 0xc2e59a21, "libehsys", "nid_c2e59a21"},
  {0x08f0370c, 0x7abcf8b3, "libehsys", "nid_7abcf8b3"},
  {0x08f03714, 0xb8b3d402, "libehsys", "nid_b8b3d402"},
  {0x08f0371c, 0x6b6d0ff6, "libehsys", "nid_6b6d0ff6"},
  {0x08f03724, 0x394264c5, "libehsys", "nid_394264c5"},
  {0x08f0372c, 0x81d1eaa6, "libehsys", "nid_81d1eaa6"},
  {0x08f03734, 0x1dfa345a, "libehsys", "nid_1dfa345a"},
  {0x08f0373c, 0x022c56d6, "libehsys", "nid_022c56d6"},
  {0x08f03744, 0x6775b965, "libehsys", "nid_6775b965"},
  {0x08f0374c, 0xe4d6c77a, "libehsys", "nid_e4d6c77a"},
  {0x08f03754, 0xe9bce3df, "libehsys", "nid_e9bce3df"},
  {0x08f0375c, 0xc21e080f, "libehsys", "nid_c21e080f"},
  {0x08f03764, 0xcd4589f6, "libehsys", "nid_cd4589f6"},
  {0x08f0376c, 0xd4de5dd8, "libehsys", "nid_d4de5dd8"},
  {0x08f03774, 0xa200d82d, "libehsys", "nid_a200d82d"},
  {0x08f0377c, 0x1460c6fd, "libehsys", "nid_1460c6fd"},
  {0x08f03784, 0xe36afca5, "libehsys", "nid_e36afca5"},
  {0x08f0378c, 0x8f7249a7, "libehsys", "nid_8f7249a7"},
  {0x08f03794, 0x61f58750, "libehsys", "nid_61f58750"},
  {0x08f0379c, 0xd7f13632, "libehsys", "nid_d7f13632"},
  {0x08f037a4, 0x91376d2d, "libehsys", "nid_91376d2d"},
  {0x08f037ac, 0x78c5a02e, "libehsys", "nid_78c5a02e"},
  {0x08f037b4, 0x2eab8c00, "libehsys", "nid_2eab8c00"},
  {0x08f037bc, 0x13a4081a, "libehsys", "nid_13a4081a"},
  {0x08f037c4, 0x4433b331, "libehsys", "nid_4433b331"},
  {0x08f037cc, 0x6b58bfb3, "libehsys", "nid_6b58bfb3"},
  {0x08f037d4, 0x74510178, "libehsys", "nid_74510178"},
  {0x08f037dc, 0xd9951d8f, "libehsys", "nid_d9951d8f"},
  {0x08f037e4, 0xd8a0db10, "libehsys", "nid_d8a0db10"},
  {0x08f037ec, 0xa045cace, "libehsys", "nid_a045cace"},
  {0x08f037f4, 0x85734c17, "libehsys", "nid_85734c17"},
  {0x08f037fc, 0x1bfcc25c, "libehsys", "nid_1bfcc25c"},
  {0x08f03804, 0x61ae6357, "libehsys", "nid_61ae6357"},
  {0x08f0380c, 0xfce56269, "libehsys", "nid_fce56269"},
  {0x08f03814, 0x65d67bba, "libehsys", "nid_65d67bba"},
  {0x08f0381c, 0x02d2a1d5, "libehsys", "nid_02d2a1d5"},
  {0x08f03824, 0x53cf9afd, "libehsys", "nid_53cf9afd"},
  {0x08f0382c, 0xdda84199, "libehsys", "nid_dda84199"},
  {0x08f03834, 0x27e31ef2, "libehsys", "nid_27e31ef2"},
  {0x08f0383c, 0xa64e402f, "libehsys", "nid_a64e402f"},
  {0x08f03844, 0x903573c0, "libehsys", "nid_903573c0"},
  {0x08f0384c, 0xf8e2482b, "libehsys", "nid_f8e2482b"},
  {0x08f03854, 0x8a39914b, "libehsys", "nid_8a39914b"},
  {0x08f0385c, 0xd092d1bd, "libehsys", "nid_d092d1bd"},
  {0x08f03864, 0x00088736, "libehsys", "nid_00088736"},
  {0x08f0386c, 0xcae5e2ed, "libehsys", "nid_cae5e2ed"},
  {0x08f03874, 0x1b1e2022, "libehsys", "nid_1b1e2022"},
  {0x08f0387c, 0xcc45e1f2, "libehsys", "nid_cc45e1f2"},
  {0x08f03884, 0x151eb415, "libehsys", "nid_151eb415"},
  {0x08f0388c, 0xbdc47c35, "libehsys", "nid_bdc47c35"},
  {0x08f03894, 0xd58272bb, "libehsys", "nid_d58272bb"},
  {0x08f0389c, 0x68cf6f64, "libehsys", "nid_68cf6f64"},
  {0x08f038a4, 0xae96f73c, "libehsys", "nid_ae96f73c"},
  {0x08f038ac, 0xace47dfd, "libehsys", "nid_ace47dfd"},
  {0x08f038b4, 0x50dc296b, "libehsys", "nid_50dc296b"},
  {0x08f038bc, 0x6e9579cf, "libehsys", "nid_6e9579cf"},
  {0x08f038c4, 0xffcebf86, "libehsys", "nid_ffcebf86"},
  {0x08f038cc, 0x68554ba2, "libehsys", "nid_68554ba2"},
  {0x08f038d4, 0xfc6ba16c, "libehsys", "nid_fc6ba16c"},
  {0x08f038dc, 0x4cc9fe3d, "libehsys", "nid_4cc9fe3d"},
  {0x08f038e4, 0x81346db9, "libehsys", "nid_81346db9"},
  {0x08f038ec, 0x4d5c053e, "libehsys", "nid_4d5c053e"},
  {0x08f038f4, 0xcda3b5c5, "libehsys", "nid_cda3b5c5"},
  {0x08f038fc, 0x56e6d6d6, "libehsys", "nid_56e6d6d6"},
  {0x08f03904, 0xaab1c4e7, "libehsys", "nid_aab1c4e7"},
  {0x08f0390c, 0xcd6a6481, "libehsys", "nid_cd6a6481"},
  {0x08f03914, 0x40e99abc, "libehsys", "nid_40e99abc"},
  {0x08f0391c, 0x57a463ce, "libehsys", "nid_57a463ce"},
  {0x08f03924, 0xd5878d44, "libehsys", "nid_d5878d44"},
  {0x08f0392c, 0xad6d520d, "libehsys", "nid_ad6d520d"},
  {0x08f03934, 0x545d49fe, "libehsys", "nid_545d49fe"},
  {0x08f0393c, 0x6a2345fb, "libehsys", "nid_6a2345fb"},
  {0x08f03944, 0xbe096ff7, "libehsys", "nid_be096ff7"},
  {0x08f0394c, 0xeb21694b, "libehsys", "nid_eb21694b"},
  {0x08f03954, 0x1cc1d182, "libehsys", "nid_1cc1d182"},
  {0x08f0395c, 0x2dec1cd4, "libehsys", "nid_2dec1cd4"},
  {0x08f03964, 0x8d68ad61, "libehsys", "nid_8d68ad61"},
  {0x08f0396c, 0x450c241b, "libehsys", "nid_450c241b"},
  {0x08f03974, 0xc0e93944, "libehsys", "nid_c0e93944"},
  {0x08f0397c, 0x1fb45976, "libehsys", "nid_1fb45976"},
  {0x08f03984, 0x8b53c566, "libehsys", "nid_8b53c566"},
  {0x08f0398c, 0x5cacf78d, "libehsys", "nid_5cacf78d"},
  {0x08f03994, 0x31b68fcb, "libehsys", "nid_31b68fcb"},
  {0x08f0399c, 0x18f53079, "libehsys", "nid_18f53079"},
  {0x08f039a4, 0x5c7036b0, "libehsys", "nid_5c7036b0"},
  {0x08f039ac, 0xf1181d60, "libehsys", "nid_f1181d60"},
  {0x08f039b4, 0x4d7c0efb, "libehsys", "nid_4d7c0efb"},
  {0x08f039bc, 0xb8d647f6, "libehsys", "nid_b8d647f6"},
  {0x08f039c4, 0xa8805fd2, "libehsys", "nid_a8805fd2"},
  {0x08f039cc, 0xf7ba7ff6, "libehsys", "nid_f7ba7ff6"},
  {0x08f039d4, 0xd44bea3e, "libehsys", "nid_d44bea3e"},
  {0x08f039dc, 0x4b59d18d, "libehsys", "nid_4b59d18d"},
  {0x08f039e4, 0xfefd72e8, "libehsys", "nid_fefd72e8"},
  {0x08f039ec, 0xb834b041, "libehsys", "nid_b834b041"},
  {0x08f039f4, 0xa5ea6bd8, "libehsys", "nid_a5ea6bd8"},
  {0x08f039fc, 0x3984aee4, "libehsys", "nid_3984aee4"},
  {0x08f03a04, 0x7790cfc1, "libehsys", "nid_7790cfc1"},
  {0x08f03a0c, 0xf2e1778a, "libehsys", "nid_f2e1778a"},
  {0x08f03a14, 0xe60a32b3, "libehsys", "nid_e60a32b3"},
  {0x08f03a1c, 0xaacb1683, "libehsys", "nid_aacb1683"},
  {0x08f03a24, 0xefa3ad6c, "libehsys", "nid_efa3ad6c"},
  {0x08f03a2c, 0xfd0ce644, "libehsys", "nid_fd0ce644"},
  {0x08f03a34, 0x0edcabed, "libehsys", "nid_0edcabed"},
  {0x08f03a3c, 0xd6e88bca, "libehsys", "nid_d6e88bca"},
  {0x08f03a44, 0xbbaefacc, "libehsys", "nid_bbaefacc"},
  {0x08f03a4c, 0x085fa98e, "libehsys", "nid_085fa98e"},
  {0x08f03a54, 0x88b6c7f0, "libehsys", "nid_88b6c7f0"},
  {0x08f03a5c, 0xf11f0d9a, "libehsys", "nid_f11f0d9a"},
  {0x08f03a64, 0x885e0882, "libehsys", "nid_885e0882"},
  {0x08f03a6c, 0x4605e594, "libehsys", "nid_4605e594"},
  {0x08f03a74, 0xd09c2502, "libehsys", "nid_d09c2502"},
  {0x08f03a7c, 0xdf779cf3, "libehsys", "nid_df779cf3"},
  {0x08f03a84, 0xf6213dfa, "libehsys", "nid_f6213dfa"},
  {0x08f03a8c, 0x9a80bee4, "libehsys", "nid_9a80bee4"},
  {0x08f03a94, 0x4510eca2, "libehsys", "nid_4510eca2"},
  {0x08f03a9c, 0x9d535d04, "libehsys", "nid_9d535d04"},
  {0x08f03aa4, 0x91517142, "libehsys", "nid_91517142"},
  {0x08f03aac, 0x4f570b2c, "libehsys", "nid_4f570b2c"},
  {0x08f03ab4, 0x849c01e1, "libehsys", "nid_849c01e1"},
  {0x08f03abc, 0xe29eefc7, "libehsys", "nid_e29eefc7"},
  {0x08f03ac4, 0xfdeaea61, "libehsys", "nid_fdeaea61"},
  {0x08f03acc, 0x5c7705f7, "libehsys", "nid_5c7705f7"},
  {0x08f03ad4, 0xef118849, "libehsys", "nid_ef118849"},
  {0x08f03adc, 0xccdaed90, "libehsys", "nid_ccdaed90"},
  {0x08f03ae4, 0xd6ed7fc2, "libehsys", "nid_d6ed7fc2"},
  {0x08f03aec, 0x8a5c1959, "libehsys", "nid_8a5c1959"},
  {0x08f03af4, 0x85906d69, "libehsys", "nid_85906d69"},
  {0x08f03afc, 0xb6e8e7ae, "libehsys", "nid_b6e8e7ae"},
  {0x08f03b04, 0x25710975, "libehsys", "nid_25710975"},
  {0x08f03b0c, 0x4bf558f1, "libehsys", "nid_4bf558f1"},
  {0x08f03b14, 0x6595a5b3, "libehsys", "nid_6595a5b3"},
  {0x08f03b1c, 0x65fa8e18, "libehsys", "nid_65fa8e18"},
  {0x08f03b24, 0x8b6ea5ec, "libehsys", "nid_8b6ea5ec"},
  {0x08f03b2c, 0x617b0c6d, "libehsys", "nid_617b0c6d"},
  {0x08f03b34, 0x8060707a, "libehsys", "nid_8060707a"},
  {0x08f03b3c, 0x1f190478, "libehsys", "nid_1f190478"},
  {0x08f03b44, 0x8171f765, "libehsys", "nid_8171f765"},
  {0x08f03b4c, 0x31454993, "libehsys", "nid_31454993"},
  {0x08f03b54, 0xefff02bf, "libehsys", "nid_efff02bf"},
  {0x08f03b5c, 0x1f710553, "libehsys", "nid_1f710553"},
  {0x08f03b64, 0xe292693d, "libehsys", "nid_e292693d"},
  {0x08f03b6c, 0x4e4f1811, "libehsys", "nid_4e4f1811"},
  {0x08f03b74, 0x1edfa6c8, "libehsys", "nid_1edfa6c8"},
  {0x08f03b7c, 0x99f81e55, "libehsys", "nid_99f81e55"},
  {0x08f03b84, 0x31528de4, "libehsys", "nid_31528de4"},
  {0x08f03b8c, 0xe167e1c0, "libehsys", "nid_e167e1c0"},
  {0x08f03b94, 0x5777192d, "libehsys", "nid_5777192d"},
  {0x08f03b9c, 0xf3dee95f, "libehsys", "nid_f3dee95f"},
  {0x08f03ba4, 0x82e739a4, "libehsys", "nid_82e739a4"},
  {0x08f03bac, 0x788cfa4b, "libehsys", "nid_788cfa4b"},
  {0x08f03bb4, 0x025fe238, "libehsys", "nid_025fe238"},
  {0x08f03bbc, 0x3a7e4f65, "libehsys", "nid_3a7e4f65"},
  {0x08f03bc4, 0xed7a3401, "libehsys", "nid_ed7a3401"},
  {0x08f03bcc, 0xeab73341, "libehsys", "nid_eab73341"},
  {0x08f03bd4, 0xe50b9594, "libehsys", "nid_e50b9594"},
  {0x08f03bdc, 0xc8af3744, "libehsys", "nid_c8af3744"},
  {0x08f03be4, 0xe8869d4f, "libehsys", "nid_e8869d4f"},
  {0x08f03bec, 0xe9f96a3f, "libehsys", "nid_e9f96a3f"},
  {0x08f03bf4, 0x49445c9f, "libehsys", "nid_49445c9f"},
  {0x08f03bfc, 0x48cef02b, "libehsys", "nid_48cef02b"},
  {0x08f03c04, 0xe58c0fdc, "libehsys", "nid_e58c0fdc"},
  {0x08f03c0c, 0x30fecaef, "libehsys", "nid_30fecaef"},
  {0x08f03c14, 0x50b8df28, "libehsys", "nid_50b8df28"},
  {0x08f03c1c, 0x5df04f49, "libehsys", "nid_5df04f49"},
  {0x08f03c24, 0x14bffb01, "libehsys", "nid_14bffb01"},
  {0x08f03c2c, 0x834a6e13, "libehsys", "nid_834a6e13"},
  {0x08f03c34, 0xd7155bde, "libehsys", "nid_d7155bde"},
  {0x08f03c3c, 0xfa53f08c, "libehsys", "nid_fa53f08c"},
  {0x08f03c44, 0xf60a4259, "libehsys", "nid_f60a4259"},
  {0x08f03c4c, 0x8ac7e9e7, "libehsys", "nid_8ac7e9e7"},
  {0x08f03c54, 0x6b9df7e8, "libehsys", "nid_6b9df7e8"},
  {0x08f03c5c, 0x8867335a, "libehsys", "nid_8867335a"},
  {0x08f03c64, 0x8ec4a14f, "libehsys", "nid_8ec4a14f"},
  {0x08f03c6c, 0x4878e980, "libehsys", "nid_4878e980"},
  {0x08f03c74, 0x1285c5d4, "libehsys", "nid_1285c5d4"},
  {0x08f03c7c, 0xc87bab32, "libehsys", "nid_c87bab32"},
  {0x08f03c84, 0x213aa351, "libehsys", "nid_213aa351"},
  {0x08f03c8c, 0x843dfc9b, "libehsys", "nid_843dfc9b"},
  {0x08f03c94, 0x379a5d54, "libehsys", "nid_379a5d54"},
  {0x08f03c9c, 0x942b03d0, "libehsys", "nid_942b03d0"},
  {0x08f03ca4, 0xbbb5d950, "libehsys", "nid_bbb5d950"},
  {0x08f03cac, 0x60b55a50, "libehsys", "nid_60b55a50"},
  {0x08f03cb4, 0xdd69edfb, "libehsys", "nid_dd69edfb"},
  {0x08f03cbc, 0x66f8e113, "libehsys", "nid_66f8e113"},
  {0x08f03cc4, 0x2fd4863e, "libehsys", "nid_2fd4863e"},
  {0x08f03ccc, 0xb89d38dc, "libehsys", "nid_b89d38dc"},
  {0x08f03cd4, 0x3bb2bac6, "libehsys", "nid_3bb2bac6"},
  {0x08f03cdc, 0x2a36f037, "libehsys", "nid_2a36f037"},
  {0x08f03ce4, 0x5f00a362, "libehsys", "nid_5f00a362"},
  {0x08f03cec, 0x87a64cc6, "libehsys", "nid_87a64cc6"},
  {0x08f03cf4, 0x63e8c033, "libehsys", "nid_63e8c033"},
  {0x08f03cfc, 0x06380dfa, "libehsys", "nid_06380dfa"},
  {0x08f03d04, 0x0d961646, "libehsys", "nid_0d961646"},
  {0x08f03d0c, 0x33ed567b, "libehsys", "nid_33ed567b"},
  {0x08f03d14, 0xd3448d59, "libehsys", "nid_d3448d59"},
  {0x08f03d1c, 0x4aa58320, "libehsys", "nid_4aa58320"},
  {0x08f03d24, 0xf96d270d, "libehsys", "nid_f96d270d"},
  {0x08f03d2c, 0xc9d9e989, "libehsys", "nid_c9d9e989"},
  {0x08f03d34, 0x2f510b80, "libehsys", "nid_2f510b80"},
  {0x08f03d3c, 0xd853f15c, "libehsys", "nid_d853f15c"},
  {0x08f03d44, 0x1d821c84, "libehsys", "nid_1d821c84"},
  {0x08f03d4c, 0x0941bac6, "libehsys", "nid_0941bac6"},
  {0x08f03d54, 0x60492d87, "libehsys", "nid_60492d87"},
  {0x08f03d5c, 0xc792fa38, "libehsys", "nid_c792fa38"},
  {0x08f03d64, 0x5b08fb0d, "libehsys", "nid_5b08fb0d"},
  {0x08f03d6c, 0xab962ae7, "libehsys", "nid_ab962ae7"},
  {0x08f03d74, 0x379bea78, "libehsys", "nid_379bea78"},
  {0x08f03d7c, 0xb8ad96ea, "libehsys", "nid_b8ad96ea"},
  {0x08f03d84, 0xa4aff8e6, "libehsys", "nid_a4aff8e6"},
  {0x08f03d8c, 0xc81d4e07, "libehsys", "nid_c81d4e07"},
  {0x08f03d94, 0xbf4d5b0c, "libehsys", "nid_bf4d5b0c"},
  {0x08f03d9c, 0xb3b5d3cf, "libehsys", "nid_b3b5d3cf"},
  {0x08f03da4, 0x7b8ef3ec, "libehsys", "nid_7b8ef3ec"},
  {0x08f03dac, 0x5a023abd, "libehsys", "nid_5a023abd"},
  {0x08f03db4, 0x28be130b, "libehsys", "nid_28be130b"},
  {0x08f03dbc, 0x826ae59c, "libehsys", "nid_826ae59c"},
  {0x08f03dc4, 0x2012884c, "libehsys", "nid_2012884c"},
  {0x08f03dcc, 0xef9b5d06, "libehsys", "nid_ef9b5d06"},
  {0x08f03dd4, 0x39adda9f, "libehsys", "nid_39adda9f"},
  {0x08f03ddc, 0xe6c7aa85, "libehsys", "nid_e6c7aa85"},
  {0x08f03de4, 0x30cef747, "libehsys", "nid_30cef747"},
  {0x08f03dec, 0xb0f320e6, "libehsys", "nid_b0f320e6"},
  {0x08f03df4, 0xe1139f1a, "libehsys", "nid_e1139f1a"},
  {0x08f03dfc, 0xb7dfd65e, "libehsys", "nid_b7dfd65e"},
  {0x08f03e04, 0x40d6b29d, "libehsys", "nid_40d6b29d"},
  {0x08f03e0c, 0x646197ad, "libehsys", "nid_646197ad"},
  {0x08f03e14, 0x5b4dadf5, "libehsys", "nid_5b4dadf5"},
  {0x08f03e1c, 0x0190a327, "libehsys", "nid_0190a327"},
  {0x08f03e24, 0x91e5bb91, "libehsys", "nid_91e5bb91"},
  {0x08f03e2c, 0x3cd5ef4c, "libehsys", "nid_3cd5ef4c"},
  {0x08f03e34, 0xe1677d35, "libehsys", "nid_e1677d35"},
  {0x08f03e3c, 0x85a292d7, "libehsys", "nid_85a292d7"},
  {0x08f03e44, 0xdaec7b62, "libehsys", "nid_daec7b62"},
  {0x08f03e4c, 0xdb3a3763, "libehsys", "nid_db3a3763"},
  {0x08f03e54, 0x5836aff1, "libehsys", "nid_5836aff1"},
  {0x08f03e5c, 0x4e3bea66, "libehsys", "nid_4e3bea66"},
  {0x08f03e64, 0xad0e1e03, "libehsys", "nid_ad0e1e03"},
  {0x08f03e6c, 0xc0214863, "libehsys", "nid_c0214863"},
  {0x08f03e74, 0x465bb899, "libehsys", "nid_465bb899"},
  {0x08f03e7c, 0xd53e9dc3, "libehsys", "nid_d53e9dc3"},
  {0x08f03e84, 0xf7c9e0b0, "libehsys", "nid_f7c9e0b0"},
  {0x08f03e8c, 0xcb6030cf, "libehsys", "nid_cb6030cf"},
  {0x08f03e94, 0xe3c8f657, "libehsys", "nid_e3c8f657"},
  {0x08f03e9c, 0xf2b4771c, "libehsys", "nid_f2b4771c"},
  {0x08f03ea4, 0x375a7f03, "libehsys", "nid_375a7f03"},
  {0x08f03eac, 0x639a4dde, "libehsys", "nid_639a4dde"},
  {0x08f03eb4, 0x98e07d26, "libehsys", "nid_98e07d26"},
  {0x08f03ebc, 0xe62cce79, "libehsys", "nid_e62cce79"},
  {0x08f03ec4, 0xcf199bae, "libehsys", "nid_cf199bae"},
  {0x08f03ecc, 0xa72d71bf, "libehsys", "nid_a72d71bf"},
  {0x08f03ed4, 0xcc7a2a21, "libehsys", "nid_cc7a2a21"},
  {0x08f03edc, 0xfcb00a02, "libehsys", "nid_fcb00a02"},
  {0x08f03ee4, 0x747753b8, "libehsys", "nid_747753b8"},
  {0x08f03eec, 0xf203cf01, "libehsys", "nid_f203cf01"},
  {0x08f03ef4, 0x760919bf, "libehsys", "nid_760919bf"},
  {0x08f03efc, 0x249f5ad0, "libehsys", "nid_249f5ad0"},
  {0x08f03f04, 0xb2c3ff7e, "libehsys", "nid_b2c3ff7e"},
  {0x08f03f0c, 0x6f2c8118, "libehsys", "nid_6f2c8118"},
  {0x08f03f14, 0xe5738c32, "libehsys", "nid_e5738c32"},
  {0x08f03f1c, 0xd934bb27, "libehsys", "nid_d934bb27"},
  {0x08f03f24, 0x67312719, "libehsys", "nid_67312719"},
  {0x08f03f2c, 0x50266c2e, "libehsys", "nid_50266c2e"},
  {0x08f03f34, 0x0a67ed6c, "libehsys", "nid_0a67ed6c"},
  {0x08f03f3c, 0xb92cf901, "libehsys", "nid_b92cf901"},
  {0x08f03f44, 0x84f43a88, "libehsys", "nid_84f43a88"},
  {0x08f03f4c, 0x58223517, "libehsys", "nid_58223517"},
  {0x08f03f54, 0xab8cf7cc, "libehsys", "nid_ab8cf7cc"},
  {0x08f03f5c, 0xe65115b6, "libehsys", "nid_e65115b6"},
  {0x08f03f64, 0x4db996f6, "libehsys", "nid_4db996f6"},
  {0x08f03f6c, 0x6eaf1121, "libehsys", "nid_6eaf1121"},
  {0x08f03f74, 0x46f3c6a2, "libehsys", "nid_46f3c6a2"},
  {0x08f03f7c, 0xda1bea24, "libehsys", "nid_da1bea24"},
  {0x08f03f84, 0xa677a57c, "libehsys", "nid_a677a57c"},
  {0x08f03f8c, 0x4c4ab33c, "libehsys", "nid_4c4ab33c"},
  {0x08f03f94, 0x7448df81, "libehsys", "nid_7448df81"},
  {0x08f03f9c, 0x630446e3, "libehsys", "nid_630446e3"},
  {0x08f03fa4, 0xb6b6e902, "libehsys", "nid_b6b6e902"},
  {0x08f03fac, 0x534b5f77, "libehsys", "nid_534b5f77"},
  {0x08f03fb4, 0x32cb2b73, "libehsys", "nid_32cb2b73"},
  {0x08f03fbc, 0x0184d16d, "libehsys", "nid_0184d16d"},
  {0x08f03fc4, 0x357fb288, "libehsys", "nid_357fb288"},
  {0x08f03fcc, 0x1192d2c3, "libehsys", "nid_1192d2c3"},
  {0x08f03fd4, 0x6817b19b, "libehsys", "nid_6817b19b"},
  {0x08f03fdc, 0x9d9e0568, "libehsys", "nid_9d9e0568"},
  {0x08f03fe4, 0x9afbebc2, "libehsys", "nid_9afbebc2"},
  {0x08f03fec, 0xfc940d59, "libehsys", "nid_fc940d59"},
  {0x08f03ff4, 0x05ad6fce, "libehsys", "nid_05ad6fce"},
  {0x08f03ffc, 0x41c38588, "libehsys", "nid_41c38588"},
  {0x08f04004, 0x95e50efa, "libehsys", "nid_95e50efa"},
  {0x08f0400c, 0x82c67af5, "libehsys", "nid_82c67af5"},
  {0x08f04014, 0x184577b1, "libehsys", "nid_184577b1"},
  {0x08f0401c, 0xfe91a2ec, "libehsys", "nid_fe91a2ec"},
  {0x08f04024, 0x723a097d, "libehsys", "nid_723a097d"},
  {0x08f0402c, 0xab8bd7ca, "libehsys", "nid_ab8bd7ca"},
  {0x08f04034, 0x4357f16e, "libehsys", "nid_4357f16e"},
  {0x08f0403c, 0x389974bf, "libehsys", "nid_389974bf"},
  {0x08f04044, 0xe60d8e10, "libehsys", "nid_e60d8e10"},
  {0x08f0404c, 0x53c23b57, "libehsys", "nid_53c23b57"},
  {0x08f04054, 0x4786aaf9, "libehsys", "nid_4786aaf9"},
  {0x08f0405c, 0x5471db90, "libehsys", "nid_5471db90"},
  {0x08f04064, 0xc4863568, "libehsys", "nid_c4863568"},
  {0x08f0406c, 0x81771688, "libehsys", "nid_81771688"},
  {0x08f04074, 0x2f061354, "libehsys", "nid_2f061354"},
  {0x08f0407c, 0x86a6704d, "libehsys", "nid_86a6704d"},
  {0x08f04084, 0xa8cd2fb9, "libehsys", "nid_a8cd2fb9"},
  {0x08f0408c, 0xe1a3f0ea, "libehsys", "nid_e1a3f0ea"},
  {0x08f04094, 0x93517477, "libehsys", "nid_93517477"},
  {0x08f0409c, 0xb86a0894, "libehsys", "nid_b86a0894"},
  {0x08f040a4, 0xc2235bfa, "libehsys", "nid_c2235bfa"},
  {0x08f040ac, 0x7f43e1a8, "libehsys", "nid_7f43e1a8"},
  {0x08f040b4, 0xcfd504da, "libehsys", "nid_cfd504da"},
  {0x08f040bc, 0x88d0d5b7, "libehsys", "nid_88d0d5b7"},
  {0x08f040c4, 0xba08e265, "libehsys", "nid_ba08e265"},
  {0x08f040cc, 0x9e26b410, "libehsys", "nid_9e26b410"},
  {0x08f040d4, 0xfe08b1fc, "libehsys", "nid_fe08b1fc"},
  {0x08f040dc, 0xfa8128d9, "libehsys", "nid_fa8128d9"},
  {0x08f040e4, 0x914562b0, "libehsys", "nid_914562b0"},
  {0x08f040ec, 0xb1ba3637, "libehsys", "nid_b1ba3637"},
  {0x08f040f4, 0x57e56fd3, "libehsys", "nid_57e56fd3"},
  {0x08f040fc, 0xe205d2f6, "libehsys", "nid_e205d2f6"},
  {0x08f04104, 0xdcce7aaa, "libehsys", "nid_dcce7aaa"},
  {0x08f0410c, 0xe7bedd6e, "libehsys", "nid_e7bedd6e"},
  {0x08f04114, 0xcdc79758, "libehsys", "nid_cdc79758"},
  {0x08f0411c, 0xb06082bc, "libehsys", "nid_b06082bc"},
  {0x08f04124, 0x556194e7, "libehsys", "nid_556194e7"},
  {0x08f0412c, 0xbb4f3954, "libehsys", "nid_bb4f3954"},
  {0x08f04134, 0x51b8dde5, "libehsys", "nid_51b8dde5"},
  {0x08f0413c, 0x551a8ef2, "libehsys", "nid_551a8ef2"},
  {0x08f04144, 0x08813e19, "libehsys", "nid_08813e19"},
  {0x08f0414c, 0x60abaee7, "libehsys", "nid_60abaee7"},
  {0x08f04154, 0xed2013fb, "libehsys", "nid_ed2013fb"},
  {0x08f0415c, 0x19c5bde2, "libehsys", "nid_19c5bde2"},
  {0x08f04164, 0x291d6262, "libehsys", "nid_291d6262"},
  {0x08f0416c, 0x47719795, "libehsys", "nid_47719795"},
  {0x08f04174, 0x2717c28c, "libehsys", "nid_2717c28c"},
  {0x08f0417c, 0x5dbe93db, "libehsys", "nid_5dbe93db"},
  {0x08f04184, 0x101103b3, "libehsys", "nid_101103b3"},
  {0x08f0418c, 0x8c5b148e, "libehsys", "nid_8c5b148e"},
  {0x08f04194, 0xf96953be, "libehsys", "nid_f96953be"},
  {0x08f0419c, 0xb8dda661, "libehsys", "nid_b8dda661"},
  {0x08f041a4, 0x1cc5878c, "libehsys", "nid_1cc5878c"},
  {0x08f041ac, 0xbffba174, "libehsys", "nid_bffba174"},
  {0x08f041b4, 0x9cdd0b89, "libehsys", "nid_9cdd0b89"},
  {0x08f041bc, 0x0441c9ef, "libehsys", "nid_0441c9ef"},
  {0x08f041c4, 0xf8373815, "libehsys", "nid_f8373815"},
  {0x08f041cc, 0xd62744b5, "libehsys", "nid_d62744b5"},
  {0x08f041d4, 0x680ba5d6, "libehsys", "nid_680ba5d6"},
  {0x08f041dc, 0xfd84c4d3, "libehsys", "nid_fd84c4d3"},
  {0x08f041e4, 0x038c870e, "libehsys", "nid_038c870e"},
  {0x08f041ec, 0xad222020, "libehsys", "nid_ad222020"},
  {0x08f041f4, 0xf568f914, "libehsys", "nid_f568f914"},
  {0x08f041fc, 0xe3b314ed, "libehsys", "nid_e3b314ed"},
  {0x08f04204, 0x99bb3407, "libehsys", "nid_99bb3407"},
  {0x08f0420c, 0xac1335a7, "libehsys", "nid_ac1335a7"},
  {0x08f04214, 0xa1c3e280, "libehsys", "nid_a1c3e280"},
  {0x08f0421c, 0xae5aae9c, "libehsys", "nid_ae5aae9c"},
  {0x08f04224, 0x574e5b18, "libehsys", "nid_574e5b18"},
  {0x08f0422c, 0xabfd44c4, "libehsys", "nid_abfd44c4"},
  {0x08f04234, 0x0eff46b2, "libehsys", "nid_0eff46b2"},
  {0x08f0423c, 0x583628f4, "libehsys", "nid_583628f4"},
  {0x08f04244, 0xd29e04b6, "libehsys", "nid_d29e04b6"},
  {0x08f0424c, 0x191d0ba3, "libehsys", "nid_191d0ba3"},
  {0x08f04254, 0xb7bdc0a5, "libehsys", "nid_b7bdc0a5"},
  {0x08f0425c, 0xaca8db56, "libehsys", "nid_aca8db56"},
  {0x08f04264, 0x52a444cf, "libehsys", "nid_52a444cf"},
  {0x08f0426c, 0x79e8e06c, "libehsys", "nid_79e8e06c"},
  {0x08f04274, 0x5e0aa233, "libehsys", "nid_5e0aa233"},
  {0x08f0427c, 0x1ef26f3b, "libehsys", "nid_1ef26f3b"},
  {0x08f04284, 0x44981b5c, "libehsys", "nid_44981b5c"},
  {0x08f0428c, 0x33370f7d, "libehsys", "nid_33370f7d"},
  {0x08f04294, 0x72e1bd70, "libehsys", "nid_72e1bd70"},
  {0x08f0429c, 0x15af4c89, "libehsys", "nid_15af4c89"},
  {0x08f042a4, 0x5c44c1fe, "libehsys", "nid_5c44c1fe"},
  {0x08f042ac, 0xcbb02452, "libehsys", "nid_cbb02452"},
  {0x08f042b4, 0x3e015de5, "libehsys", "nid_3e015de5"},
  {0x08f042bc, 0xa86a146d, "libehsys", "nid_a86a146d"},
  {0x08f042c4, 0xf1bc43db, "libehsys", "nid_f1bc43db"},
  {0x08f042cc, 0x74e51ea4, "libehsys", "nid_74e51ea4"},
  {0x08f042d4, 0x90b7d870, "libehsys", "nid_90b7d870"},
  {0x08f042dc, 0x7bcfa60e, "libehsys", "nid_7bcfa60e"},
  {0x08f042e4, 0x430506cf, "libehsys", "nid_430506cf"},
  {0x08f042ec, 0x96bc2dc8, "libehsys", "nid_96bc2dc8"},
  {0x08f042f4, 0x597cdadd, "libehsys", "nid_597cdadd"},
  {0x08f042fc, 0x4e8b47d4, "libehsys", "nid_4e8b47d4"},
  {0x08f04304, 0xd767c29f, "libehsys", "nid_d767c29f"},
  {0x08f0430c, 0x00b2a17d, "libehsys", "nid_00b2a17d"},
  {0x08f04314, 0xd470d0b2, "libehsys", "nid_d470d0b2"},
  {0x08f0431c, 0x5998bfd7, "libehsys", "nid_5998bfd7"},
  {0x08f04324, 0x450cd6c5, "libehsys", "nid_450cd6c5"},
  {0x08f0432c, 0xc721e899, "libehsys", "nid_c721e899"},
  {0x08f04334, 0x878ee1d3, "libehsys", "nid_878ee1d3"},
  {0x08f0433c, 0x50d6f57b, "libehsys", "nid_50d6f57b"},
  {0x08f04344, 0xb779c0df, "libehsys", "nid_b779c0df"},
  {0x08f0434c, 0xc1f72ef5, "libehsys", "nid_c1f72ef5"},
  {0x08f04354, 0x6d6c9b94, "libehsys", "nid_6d6c9b94"},
  {0x08f0435c, 0xa582a8a9, "libehsys", "nid_a582a8a9"},
  {0x08f04364, 0x3e4fc8a6, "libehsys", "nid_3e4fc8a6"},
  {0x08f0436c, 0xd14d875d, "libehsys", "nid_d14d875d"},
  {0x08f04374, 0xd66f81df, "libehsys", "nid_d66f81df"},
  {0x08f0437c, 0xcbf086d2, "libehsys", "nid_cbf086d2"},
  {0x08f04384, 0xf5d788e4, "libehsys", "nid_f5d788e4"},
  {0x08f0438c, 0x7ee06ef8, "libehsys", "nid_7ee06ef8"},
  {0x08f04394, 0x088f768a, "libehsys", "nid_088f768a"},
  {0x08f0439c, 0x94a4ec34, "libehsys", "nid_94a4ec34"},
  {0x08f043a4, 0xffa11c10, "libehsys", "nid_ffa11c10"},
  {0x08f043ac, 0xf5ec30fe, "libehsys", "nid_f5ec30fe"},
  {0x08f043b4, 0x2e783f70, "libehsys", "nid_2e783f70"},
  {0x08f043bc, 0x07bbf7db, "libehsys", "nid_07bbf7db"},
  {0x08f043c4, 0xc859d5fe, "libehsys", "nid_c859d5fe"},
  {0x08f043cc, 0xd5d33185, "libehsys", "nid_d5d33185"},
  {0x08f043d4, 0x74ca1190, "libehsys", "nid_74ca1190"},
  {0x08f043dc, 0x6e42ddcd, "libehsys", "nid_6e42ddcd"},
  {0x08f043e4, 0xbe3756d0, "libehsys", "nid_be3756d0"},
  {0x08f043ec, 0xc4637433, "libehsys", "nid_c4637433"},
  {0x08f043f4, 0x2ae3c0ad, "libehsys", "nid_2ae3c0ad"},
  {0x08f043fc, 0x8884088b, "libehsys", "nid_8884088b"},
  {0x08f04404, 0x5d41f62f, "libehsys", "nid_5d41f62f"},
  {0x08f0440c, 0x65da0419, "libehsys", "nid_65da0419"},
  {0x08f04414, 0x0d3e2fa6, "libehsys", "nid_0d3e2fa6"},
  {0x08f0441c, 0x6dd74ecc, "libehsys", "nid_6dd74ecc"},
  {0x08f04424, 0xdf5cb459, "libehsys", "nid_df5cb459"},
  {0x08f0442c, 0x3dc5efd8, "libehsys", "nid_3dc5efd8"},
  {0x08f04434, 0x6367ae39, "libehsys", "nid_6367ae39"},
  {0x08f0443c, 0x29ce6332, "libehsys", "nid_29ce6332"},
  {0x08f04444, 0x4b3ef565, "libehsys", "nid_4b3ef565"},
  {0x08f0444c, 0x8a309eaf, "libehsys", "nid_8a309eaf"},
  {0x08f04454, 0xa84edf3b, "libehsys", "nid_a84edf3b"},
  {0x08f0445c, 0xd7d8674a, "libehsys", "nid_d7d8674a"},
  {0x08f04464, 0x32cf07d7, "libehsys", "nid_32cf07d7"},
  {0x08f0446c, 0x06a1d1d8, "libehsys", "nid_06a1d1d8"},
  {0x08f04474, 0x04e1cb0f, "libehsys", "nid_04e1cb0f"},
  {0x08f0447c, 0xf6905efa, "libehsys", "nid_f6905efa"},
  {0x08f04484, 0xbf62545b, "libehsys", "nid_bf62545b"},
  {0x08f0448c, 0x38ddedd1, "libehsys", "nid_38ddedd1"},
  {0x08f04494, 0xed17cbac, "libehsys", "nid_ed17cbac"},
  {0x08f0449c, 0xaa9913c7, "libehsys", "nid_aa9913c7"},
  {0x08f044a4, 0x82b715fd, "libehsys", "nid_82b715fd"},
  {0x08f044ac, 0x595083e7, "libehsys", "nid_595083e7"},
  {0x08f044b4, 0x95817165, "libehsys", "nid_95817165"},
  {0x08f044bc, 0xd493b6ce, "libehsys", "nid_d493b6ce"},
  {0x08f044c4, 0xa940a7f6, "libehsys", "nid_a940a7f6"},
  {0x08f044cc, 0xb445b257, "libehsys", "nid_b445b257"},
  {0x08f044d4, 0x75042ab0, "libehsys", "nid_75042ab0"},
  {0x08f044dc, 0xd319dd3a, "libehsys", "nid_d319dd3a"},
  {0x08f044e4, 0x0977a12f, "libehsys", "nid_0977a12f"},
  {0x08f044ec, 0x82dec529, "libehsys", "nid_82dec529"},
  {0x08f044f4, 0xb48a11fb, "libehsys", "nid_b48a11fb"},
  {0x08f044fc, 0x57018b7c, "libehsys", "nid_57018b7c"},
  {0x08f04504, 0xadc53c9f, "libehsys", "nid_adc53c9f"},
  {0x08f0450c, 0xec024f5d, "libehsys", "nid_ec024f5d"},
  {0x08f04514, 0x6ffa2a28, "libehsys", "nid_6ffa2a28"},
  {0x08f0451c, 0x778817a2, "libehsys", "nid_778817a2"},
  {0x08f04524, 0xc5bda06e, "libehsys", "nid_c5bda06e"},
  {0x08f0452c, 0xc644c679, "libehsys", "nid_c644c679"},
  {0x08f04534, 0x2cbacb65, "libehsys", "nid_2cbacb65"},
  {0x08f0453c, 0xd14ac828, "libehsys", "nid_d14ac828"},
  {0x08f04544, 0x6919fd3f, "libehsys", "nid_6919fd3f"},
  {0x08f0454c, 0x71b237ca, "libehsys", "nid_71b237ca"},
  {0x08f04554, 0xfc53d253, "libehsys", "nid_fc53d253"},
  {0x08f0455c, 0xa94df30b, "libehsys", "nid_a94df30b"},
  {0x08f04564, 0x0d3e34b5, "libehsys", "nid_0d3e34b5"},
  {0x08f0456c, 0x67953a3e, "libehsys", "nid_67953a3e"},
  {0x08f04574, 0xbceb40ed, "libehsys", "nid_bceb40ed"},
  {0x08f0457c, 0xd49b6bdd, "libehsys", "nid_d49b6bdd"},
  {0x08f04584, 0xff141cc8, "libehsys", "nid_ff141cc8"},
  {0x08f0458c, 0x057baf6a, "libehsys", "nid_057baf6a"},
  {0x08f04594, 0x93578062, "libehsys", "nid_93578062"},
  {0x08f0459c, 0xc978255d, "libehsys", "nid_c978255d"},
  {0x08f045a4, 0x6dbe26d9, "libehsys", "nid_6dbe26d9"},
  {0x08f045ac, 0xef9eff0f, "libehsys", "nid_ef9eff0f"},
  {0x08f045b4, 0x3ec38f85, "libehsys", "nid_3ec38f85"},
  {0x08f045bc, 0x8852c022, "libehsys", "nid_8852c022"},
  {0x08f045c4, 0x56b8600d, "libehsys", "nid_56b8600d"},
  {0x08f045cc, 0xad0cfd38, "libehsys", "nid_ad0cfd38"},
  {0x08f045d4, 0xc008b2a6, "libehsys", "nid_c008b2a6"},
  {0x08f045dc, 0xd6cc2463, "libehsys", "nid_d6cc2463"},
  {0x08f045e4, 0xd2b87b2c, "libehsys", "nid_d2b87b2c"},
  {0x08f045ec, 0x530bb327, "libehsys", "nid_530bb327"},
  {0x08f045f4, 0xa93273d2, "libehsys", "nid_a93273d2"},
  {0x08f045fc, 0x486ebac0, "libehsys", "nid_486ebac0"},
  {0x08f04604, 0xf843e20a, "libehsys", "nid_f843e20a"},
  {0x08f0460c, 0xe4867425, "libehsys", "nid_e4867425"},
  {0x08f04614, 0xd7221d20, "libehsys", "nid_d7221d20"},
  {0x08f0461c, 0x0cef10f0, "libehsys", "nid_0cef10f0"},
  {0x08f04624, 0x78dfba92, "libehsys", "nid_78dfba92"},
  {0x08f0462c, 0x82249188, "libehsys", "nid_82249188"},
  {0x08f04634, 0x0ebc2488, "libehsys", "nid_0ebc2488"},
  {0x08f0463c, 0x6ae55e91, "libehsys", "nid_6ae55e91"},
  {0x08f04644, 0x5e50ee86, "libehsys", "nid_5e50ee86"},
  {0x08f0464c, 0x64597979, "libehsys", "nid_64597979"},
  {0x08f04654, 0xb722881b, "libehsys", "nid_b722881b"},
  {0x08f0465c, 0xf59f3bd3, "libehsys", "nid_f59f3bd3"},
  {0x08f04664, 0xba0da4de, "libehsys", "nid_ba0da4de"},
  {0x08f0466c, 0x3f68d487, "libehsys", "nid_3f68d487"},
  {0x08f04674, 0x090cb0ea, "libehsys", "nid_090cb0ea"},
  {0x08f0467c, 0x173c81df, "libehsys", "nid_173c81df"},
  {0x08f04684, 0x483efdcb, "libehsys", "nid_483efdcb"},
  {0x08f0468c, 0x776c1664, "libehsys", "nid_776c1664"},
  {0x08f04694, 0x7135f23b, "libehsys", "nid_7135f23b"},
  {0x08f0469c, 0x958f298f, "libehsys", "nid_958f298f"},
  {0x08f046a4, 0x0838f3a5, "libehsys", "nid_0838f3a5"},
  {0x08f046ac, 0x892f5b43, "libehsys", "nid_892f5b43"},
  {0x08f046b4, 0x70563675, "libehsys", "nid_70563675"},
  {0x08f046bc, 0x906a916b, "libehsys", "nid_906a916b"},
  {0x08f046c4, 0xd60cf578, "libehsys", "nid_d60cf578"},
};
const unsigned liblimitlist_nimports = 1246;
const uint32_t liblimitlist_gp = 0x08f0e2a0, liblimitlist_base = 0x08efca00;
const uint32_t liblimitlist_memsz = 0x9e90, liblimitlist_textsz = 0x55dc, liblimitlist_datasz = 0x7a4, liblimitlist_bsssz = 0x0;
const char liblimitlist_name[] = "modlimitlist";
typedef struct { uint32_t nid, addr; const char *lib; } ExportEntry;
const ExportEntry liblimitlist_exports[] = {
  {0xf01d73a7, 0x08f04714, ""},
  {0xe69a45d2, 0x08efeacc, "liblimitlist"},
  {0x56e1ca7a, 0x08efec14, "liblimitlist"},
  {0x780ba2ad, 0x08efee90, "liblimitlist"},
  {0, 0, 0}
};
const unsigned liblimitlist_nexports = 4;
const uint32_t liblimitlist_entry = 0x08efeac4;
