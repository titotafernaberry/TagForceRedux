/* gerado por tools/translator/recomp.py - NAO EDITAR */
#include "psp_rt.h"
#pragma GCC diagnostic ignored "-Wunused-label"

void liblimitlist_08eeb400_f_08eeb400(CPU *c);
void liblimitlist_08eeb400_f_08eeb478(CPU *c);
void liblimitlist_08eeb400_f_08eeb4c0(CPU *c);
void liblimitlist_08eeb400_f_08eeb528(CPU *c);
void liblimitlist_08eeb400_f_08eeb62c(CPU *c);
void liblimitlist_08eeb400_f_08eeb8a8(CPU *c);
void liblimitlist_08eeb400_f_08eeb940(CPU *c);
void liblimitlist_08eeb400_f_08eeb9ec(CPU *c);
void liblimitlist_08eeb400_f_08eeba68(CPU *c);
void liblimitlist_08eeb400_f_08eebb34(CPU *c);
void liblimitlist_08eeb400_f_08eebc9c(CPU *c);
void liblimitlist_08eeb400_f_08eebfe4(CPU *c);
void liblimitlist_08eeb400_f_08eec158(CPU *c);
void liblimitlist_08eeb400_f_08eec2d0(CPU *c);
void liblimitlist_08eeb400_f_08eec4d8(CPU *c);
void liblimitlist_08eeb400_f_08eec754(CPU *c);
void liblimitlist_08eeb400_f_08eec9e8(CPU *c);
void liblimitlist_08eeb400_f_08eecd48(CPU *c);
void liblimitlist_08eeb400_f_08eecd94(CPU *c);
void liblimitlist_08eeb400_f_08eece00(CPU *c);
void liblimitlist_08eeb400_f_08eece10(CPU *c);
void liblimitlist_08eeb400_f_08eece7c(CPU *c);
void liblimitlist_08eeb400_f_08eecefc(CPU *c);
void liblimitlist_08eeb400_f_08eed12c(CPU *c);
void liblimitlist_08eeb400_f_08eed134(CPU *c);
void liblimitlist_08eeb400_f_08eed1b4(CPU *c);
void liblimitlist_08eeb400_f_08eed2ec(CPU *c);
void liblimitlist_08eeb400_f_08eed434(CPU *c);
void liblimitlist_08eeb400_f_08eed4c4(CPU *c);
void liblimitlist_08eeb400_f_08eed4cc(CPU *c);
void liblimitlist_08eeb400_f_08eed614(CPU *c);
void liblimitlist_08eeb400_f_08eed748(CPU *c);
void liblimitlist_08eeb400_f_08eed890(CPU *c);
void liblimitlist_08eeb400_f_08eedac8(CPU *c);
void liblimitlist_08eeb400_f_08eedb84(CPU *c);
void liblimitlist_08eeb400_f_08eedd60(CPU *c);
void liblimitlist_08eeb400_f_08eedea0(CPU *c);
void liblimitlist_08eeb400_f_08eedee4(CPU *c);
void liblimitlist_08eeb400_f_08eee000(CPU *c);
void liblimitlist_08eeb400_f_08eee1c0(CPU *c);
void liblimitlist_08eeb400_f_08eee830(CPU *c);
void liblimitlist_08eeb400_f_08eeeab4(CPU *c);
void liblimitlist_08eeb400_f_08eeeb10(CPU *c);
void liblimitlist_08eeb400_f_08eef1b4(CPU *c);
void liblimitlist_08eeb400_f_08eef494(CPU *c);
void liblimitlist_08eeb400_f_08eef4d4(CPU *c);
void liblimitlist_08eeb400_f_08eef66c(CPU *c);
void liblimitlist_08eeb400_f_08eef8bc(CPU *c);
void liblimitlist_08eeb400_f_08eef994(CPU *c);
void liblimitlist_08eeb400_f_08eefa64(CPU *c);
void liblimitlist_08eeb400_f_08eefaf8(CPU *c);
void liblimitlist_08eeb400_f_08eefc50(CPU *c);
void liblimitlist_08eeb400_f_08eefcb4(CPU *c);
void liblimitlist_08eeb400_f_08eefdd8(CPU *c);
void liblimitlist_08eeb400_f_08eeff58(CPU *c);
void liblimitlist_08eeb400_f_08ef0168(CPU *c);
void liblimitlist_08eeb400_f_08ef02fc(CPU *c);
void liblimitlist_08eeb400_f_08ef05f4(CPU *c);
void liblimitlist_08eeb400_f_08ef0640(CPU *c);
void liblimitlist_08eeb400_f_08ef06ec(CPU *c);
void liblimitlist_08eeb400_f_08ef07f8(CPU *c);
void liblimitlist_08eeb400_f_08ef093c(CPU *c);
void liblimitlist_08eeb400_e_08eeb4ec(CPU *c);
void liblimitlist_08eeb400_e_08eeb4f4(CPU *c);
void liblimitlist_08eeb400_e_08eeb4fc(CPU *c);
void liblimitlist_08eeb400_e_08eeb504(CPU *c);
void liblimitlist_08eeb400_e_08eeb50c(CPU *c);
void liblimitlist_08eeb400_e_08eeb514(CPU *c);
void liblimitlist_08eeb400_e_08eeb51c(CPU *c);
void liblimitlist_08eeb400_e_08eed64c(CPU *c);
void liblimitlist_08eeb400_e_08eed694(CPU *c);
void liblimitlist_08eeb400_e_08eed6b4(CPU *c);
void liblimitlist_08eeb400_e_08eed6c4(CPU *c);
void liblimitlist_08eeb400_e_08eed6d4(CPU *c);
void liblimitlist_08eeb400_e_08eed6e4(CPU *c);
void liblimitlist_08eeb400_e_08eed704(CPU *c);

void liblimitlist_08eeb400_f_08eeb400(CPU *c) {
  TRC(0x08eeb400);
  HOOK(0x08eeb400);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[2] = 0u + 0u; if (t_) goto L_08eeb410;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeb470;
  }
L_08eeb410:;
  c->r[3] = LHU(c->r[5] + 0u);
  c->r[6] = c->r[5] + 2u;
  c->r[7] = c->r[3] + 4294967295u;
  { uint32_t a = c->r[7], b = 0u; (void)a; (void)b; int t_ = (int32_t)a < 0;
    c->r[8] = 0u + 0u; if (t_) goto L_08eeb470;
  }
  c->r[5] = c->r[4] & 0xffffu;
  c->r[3] = c->r[8] + c->r[7];
L_08eeb42c:;
  { uint32_t a = c->r[3], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[4] = (uint32_t)((int32_t)c->r[3] >> 1); if (t_) goto L_08eeb43c;
  }
  c->r[3] = c->r[3] + 1u;
  c->r[4] = (uint32_t)((int32_t)c->r[3] >> 1);
L_08eeb43c:;
  c->r[3] = c->r[4] << 1;
  c->r[3] = c->r[6] + c->r[3];
  c->r[3] = LHU(c->r[3] + 0u);
  { uint32_t a = c->r[5], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[5]; goto L_08eeb458; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[4] & 0xffffu; if (t_) goto L_08eeb470;
  }
L_08eeb458:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[7] = c->r[4] + 4294967295u; goto L_08eeb464; }
  }
  c->r[8] = c->r[4] + 1u;
L_08eeb464:;
  c->r[1] = (int32_t)c->r[7] < (int32_t)c->r[8];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[8] + c->r[7]; goto L_08eeb42c; }
  }
L_08eeb470:;
   return;
}

void liblimitlist_08eeb400_f_08eeb478(CPU *c) {
  TRC(0x08eeb478);
  HOOK(0x08eeb478);
  c->r[3] = c->r[4] & 0xffffu;
  c->r[2] = c->r[5] & 0xffffu;
  c->r[2] = c->r[2] << 16;
  c->r[5] = c->r[3] | c->r[2];
  c->r[4] = LW(c->r[6] + 0u);
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[2] = 0u + 0u; if (t_) goto L_08eeb4b4;
  }
L_08eeb494:;
  c->r[3] = LW(c->r[6] + 4u);
  { uint32_t a = c->r[5], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = c->r[2] + 1u; goto L_08eeb4a8; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeb4b8;
  }
L_08eeb4a8:;
  c->r[3] = (int32_t)c->r[2] < (int32_t)c->r[4];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[6] = c->r[6] + 4u; if (t_) goto L_08eeb494;
  }
L_08eeb4b4:;
  c->r[2] = 0u + 4294967295u;
L_08eeb4b8:;
   return;
}

static void liblimitlist_08eeb400_b_08eeb4c0(CPU *c, uint32_t e_);
void liblimitlist_08eeb400_f_08eeb4c0(CPU *c) { liblimitlist_08eeb400_b_08eeb4c0(c, 0x08eeb4c0); }
void liblimitlist_08eeb400_e_08eeb4ec(CPU *c) { liblimitlist_08eeb400_b_08eeb4c0(c, 0x08eeb4ec); }
void liblimitlist_08eeb400_e_08eeb4f4(CPU *c) { liblimitlist_08eeb400_b_08eeb4c0(c, 0x08eeb4f4); }
void liblimitlist_08eeb400_e_08eeb4fc(CPU *c) { liblimitlist_08eeb400_b_08eeb4c0(c, 0x08eeb4fc); }
void liblimitlist_08eeb400_e_08eeb504(CPU *c) { liblimitlist_08eeb400_b_08eeb4c0(c, 0x08eeb504); }
void liblimitlist_08eeb400_e_08eeb50c(CPU *c) { liblimitlist_08eeb400_b_08eeb4c0(c, 0x08eeb50c); }
void liblimitlist_08eeb400_e_08eeb514(CPU *c) { liblimitlist_08eeb400_b_08eeb4c0(c, 0x08eeb514); }
void liblimitlist_08eeb400_e_08eeb51c(CPU *c) { liblimitlist_08eeb400_b_08eeb4c0(c, 0x08eeb51c); }
static void liblimitlist_08eeb400_b_08eeb4c0(CPU *c, uint32_t e_) {
  TRC(0x08eeb4c0);
  if (e_ == 0x08eeb4c0) HOOK(0x08eeb4c0);
  switch (e_) { case 0x08eeb4ec: goto L_08eeb4ec; case 0x08eeb4f4: goto L_08eeb4f4; case 0x08eeb4fc: goto L_08eeb4fc; case 0x08eeb504: goto L_08eeb504; case 0x08eeb50c: goto L_08eeb50c; case 0x08eeb514: goto L_08eeb514; case 0x08eeb51c: goto L_08eeb51c; default: break; }
  c->r[2] = c->r[4] & 0xffffu;
  c->r[1] = c->r[2] < 9u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 4294967295u; goto L_08eeb520; }
  }
  c->r[3] = 0x8ef0000u;
  c->r[2] = c->r[2] << 2;
  c->r[3] = c->r[3] + 17696u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = LW(c->r[2] + 0u);
  { uint32_t t_ = c->r[2]; 
    switch (t_) {
    case 0x08eeb4ec: goto L_08eeb4ec;
    case 0x08eeb4f4: goto L_08eeb4f4;
    case 0x08eeb4fc: goto L_08eeb4fc;
    case 0x08eeb504: goto L_08eeb504;
    case 0x08eeb50c: goto L_08eeb50c;
    case 0x08eeb514: goto L_08eeb514;
    case 0x08eeb51c: goto L_08eeb51c;
    default: psp_call(c, t_); return; }
  }
L_08eeb4ec:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08eeb520;
  }
L_08eeb4f4:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 1u; if (t_) goto L_08eeb520;
  }
L_08eeb4fc:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 2u; if (t_) goto L_08eeb520;
  }
L_08eeb504:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 3u; if (t_) goto L_08eeb520;
  }
L_08eeb50c:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 4u; if (t_) goto L_08eeb520;
  }
L_08eeb514:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 5u; if (t_) goto L_08eeb520;
  }
L_08eeb51c:;
  c->r[2] = 0u + 4294967295u;
L_08eeb520:;
   return;
}

void liblimitlist_08eeb400_f_08eeb528(CPU *c) {
  TRC(0x08eeb528);
  HOOK(0x08eeb528);
  c->r[29] = c->r[29] + 4294967248u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[21]);
  SW((c->r[29] + 20u), c->r[20]);
  SW((c->r[29] + 16u), c->r[19]);
  SW((c->r[29] + 12u), c->r[18]);
  SW((c->r[29] + 8u), c->r[17]);
  SW((c->r[29] + 4u), c->r[16]);
  c->r[2] = 0x8ef0000u;
  c->r[3] = LH(c->r[2] + 18144u);
  c->r[21] = c->r[6] + 0u;
  c->r[20] = c->r[7] + 0u;
  c->r[2] = 0x8ef0000u;
  c->r[2] = LH(c->r[2] + 18146u);
  SH((c->r[29] + 44u), c->r[3]);
  c->r[19] = c->r[8] + 0u;
  c->r[16] = c->r[9] + 0u;
  c->r[18] = c->r[10] + 0u;
  c->r[17] = c->r[5] & 0xffffu;
  c->r[31] = 0x08eeb57c; SH((c->r[29] + 46u), c->r[2]); psp_call(c, 0x08ef277c);
  c->r[2] = c->r[16] & 0xffffu;
  c->r[16] = c->r[2] + 4294967295u;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = (int32_t)a < 0;
     if (t_) goto L_08eeb600;
  }
  c->r[2] = (uint32_t)(int32_t)(int16_t)c->r[21];
  c->r[21] = c->r[2] << 6;
  c->r[2] = c->r[17] - c->r[19];
L_08eeb598:;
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
  c->r[31] = 0x08eeb5cc; SH((c->r[29] + 44u), c->r[2]); psp_call(c, 0x08ef26cc);
  c->r[2] = 0x66660000u;
  c->r[2] = c->r[2] | 0x6667u;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[20]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = c->r[20] >> 31;
  c->r[2] = c->hi;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 2);
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[20] = c->r[2] + c->r[3]; if (t_) goto L_08eeb5f4;
  }
  { uint32_t a = c->r[20], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeb600;
  }
L_08eeb5f4:;
  c->r[16] = c->r[16] + 4294967295u;
  { uint32_t a = c->r[16], b = c->r[3]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    if (t_) { c->r[2] = c->r[17] - c->r[19]; goto L_08eeb598; }
  }
L_08eeb600:;
  c->r[31] = 0x08eeb608;  psp_call(c, 0x08ef2784);
  c->r[31] = LW(c->r[29] + 28u);
  c->r[21] = LW(c->r[29] + 24u);
  c->r[20] = LW(c->r[29] + 20u);
  c->r[19] = LW(c->r[29] + 16u);
  c->r[18] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 48u; return;
}

void liblimitlist_08eeb400_f_08eeb62c(CPU *c) {
  TRC(0x08eeb62c);
  HOOK(0x08eeb62c);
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
    c->r[18] = c->r[8] + 0u; if (t_) goto L_08eeb678;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[4] + 0u; if (t_) goto L_08eeb878;
  }
L_08eeb678:;
  { uint32_t a = c->r[19], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[2] = c->r[4] + 0u; goto L_08eeb878; }
  }
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = (int32_t)a > 0;
    if (t_) { c->r[2] = (c->r[10] >> 3) & 0x1u; goto L_08eeb694; }
  }
  c->r[2] = c->r[4] + 0u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeb878;
  }
L_08eeb694:;
  c->r[17] = c->r[2] << 1;
  c->r[31] = 0x08eeb6a0; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08ef1fa4);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eeb6b0; c->r[6] = 0u + 0u; psp_call(c, 0x08ef1fec);
  c->r[5] = c->r[16] + 0u;
  c->r[31] = 0x08eeb6bc; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08ef1c7c);
  c->r[5] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eeb6d4; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08ef1f1c);
  { uint32_t a = c->r[17], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[16] = (uint32_t)((int32_t)c->r[17] >> 1); if (t_) goto L_08eeb6e4;
  }
  c->r[3] = c->r[17] + 1u;
  c->r[16] = (uint32_t)((int32_t)c->r[3] >> 1);
L_08eeb6e4:;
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
  c->r[31] = 0x08eeb718; c->r[11] = 0u + 0u; psp_call(c, 0x08ef1f14);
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
  c->r[31] = 0x08eeb74c; c->r[11] = 0u + 0u; psp_call(c, 0x08ef1f14);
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
  c->r[31] = 0x08eeb77c; c->r[11] = 0u + 0u; psp_call(c, 0x08ef1f14);
  c->r[5] = LW(c->r[29] + 60u);
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[30] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 250u;
  c->r[9] = 0u + 159u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eeb7a0; c->r[11] = 0u + 0u; psp_call(c, 0x08ef1f14);
  c->r[3] = c->r[18] + c->r[17];
  c->r[5] = 0u + 6u;
  c->r[8] = c->r[3] + 4294967292u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 1u;
  c->r[31] = 0x08eeb7bc; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08ef1f1c);
  c->r[3] = c->r[20] + 2u;
  c->r[18] = c->r[3] - c->r[16];
  c->r[5] = c->r[23] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[18] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 213u;
  c->r[9] = 0u + 128u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eeb7e8; c->r[11] = 0u + 0u; psp_call(c, 0x08ef1f14);
  c->r[5] = LW(c->r[29] + 60u);
  c->r[6] = c->r[18] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 250u;
  c->r[9] = 0u + 128u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eeb80c; c->r[11] = 0u + 0u; psp_call(c, 0x08ef1f14);
  c->r[3] = c->r[19] + c->r[17];
  c->r[6] = 0u + 6u;
  c->r[7] = c->r[3] + 4294967292u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[31] = 0x08eeb828; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef1f1c);
  c->r[3] = c->r[21] + 2u;
  c->r[16] = c->r[3] - c->r[16];
  c->r[6] = c->r[22] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[16] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 219u;
  c->r[9] = 0u + 122u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eeb854; c->r[11] = 0u + 0u; psp_call(c, 0x08ef1f14);
  c->r[5] = c->r[16] + 0u;
  c->r[6] = c->r[30] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 219u;
  c->r[9] = 0u + 159u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eeb878; c->r[11] = 0u + 0u; psp_call(c, 0x08ef1f14);
L_08eeb878:;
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

void liblimitlist_08eeb400_f_08eeb8a8(CPU *c) {
  TRC(0x08eeb8a8);
  HOOK(0x08eeb8a8);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  SW((c->r[29] + 4u), c->r[16]);
  c->r[16] = c->r[6] + 0u;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[5] + 0u; if (t_) goto L_08eeb8cc;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[4] + 0u; if (t_) goto L_08eeb92c;
  }
L_08eeb8cc:;
  c->r[31] = 0x08eeb8d4; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08ef1fa4);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eeb8e4; c->r[6] = 0u + 0u; psp_call(c, 0x08ef1fec);
  c->r[5] = c->r[16] + 0u;
  c->r[31] = 0x08eeb8f0; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08ef1c7c);
  c->r[6] = LHU(c->r[17] + 6u);
  c->r[5] = LHU(c->r[17] + 4u);
  c->r[4] = c->r[2] + 0u;
  c->r[8] = c->r[6] + 0u;
  c->r[31] = 0x08eeb908; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08ef1f1c);
  c->r[5] = LH(c->r[17] + 0u);
  c->r[6] = LH(c->r[17] + 2u);
  c->r[8] = LHU(c->r[17] + 8u);
  c->r[9] = LHU(c->r[17] + 10u);
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eeb92c; c->r[11] = 0u + 0u; psp_call(c, 0x08ef1f14);
L_08eeb92c:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 16u; return;
}

void liblimitlist_08eeb400_f_08eeb940(CPU *c) {
  TRC(0x08eeb940);
  HOOK(0x08eeb940);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = (uint32_t)((int32_t)c->r[5] >> 16);
  SH((c->r[29] + 22u), c->r[2]);
  SH((c->r[29] + 20u), c->r[5]);
  c->r[2] = 0x8ef0000u;
  c->r[5] = LHU(c->r[2] + 18156u);
  c->r[3] = c->r[6] & 0xffffu;
  c->r[2] = 0x8ef0000u;
  c->r[2] = LHU(c->r[2] + 18158u);
  SH((c->r[29] + 28u), c->r[5]);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    SH((c->r[29] + 30u), c->r[2]); if (t_) goto L_08eeb97c;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[4] + 0u; if (t_) goto L_08eeb9e0;
  }
L_08eeb97c:;
  c->r[2] = c->r[3] + 4294967295u;
  c->r[9] = c->r[2] & 0xffffu;
  c->r[2] = 0u + 7u;
  div_(c, (int32_t)c->r[9], (int32_t)c->r[2]);
  c->r[6] = c->r[7] + 0u;
  c->r[3] = c->r[9] >> 31;
  c->r[5] = c->r[29] + 20u;
  c->r[2] = 0x92490000u;
  c->r[7] = c->r[2] | 0x2493u;
  c->r[2] = 0x8ef0000u;
  c->r[2] = LW(c->r[2] + 18152u);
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
  c->r[31] = 0x08eeb9e0; SH((c->r[29] + 30u), c->r[2]); liblimitlist_08eeb400_f_08eeb8a8(c);
L_08eeb9e0:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 32u; return;
}

void liblimitlist_08eeb400_f_08eeb9ec(CPU *c) {
  TRC(0x08eeb9ec);
  HOOK(0x08eeb9ec);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = (uint32_t)((int32_t)c->r[5] >> 16);
  SH((c->r[29] + 22u), c->r[2]);
  SH((c->r[29] + 20u), c->r[5]);
  c->r[2] = 0x8ef0000u;
  c->r[5] = LHU(c->r[2] + 18168u);
  c->r[3] = c->r[6] & 0xffffu;
  c->r[2] = 0x8ef0000u;
  c->r[2] = LHU(c->r[2] + 18170u);
  SH((c->r[29] + 28u), c->r[5]);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    SH((c->r[29] + 30u), c->r[2]); if (t_) goto L_08eeba28;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[4] + 0u; if (t_) goto L_08eeba5c;
  }
L_08eeba28:;
  c->r[2] = c->r[3] + 4294967295u;
  c->r[3] = c->r[2] & 0xffffu;
  c->r[2] = c->r[3] << 4;
  c->r[2] = c->r[2] + c->r[3];
  SH((c->r[29] + 28u), c->r[2]);
  c->r[2] = 0u + 51u;
  SH((c->r[29] + 30u), c->r[2]);
  c->r[2] = 0x8ef0000u;
  c->r[2] = LW(c->r[2] + 18164u);
  c->r[6] = c->r[7] + 0u;
  c->r[5] = c->r[29] + 20u;
  c->r[31] = 0x08eeba5c; SW((c->r[29] + 24u), c->r[2]); liblimitlist_08eeb400_f_08eeb8a8(c);
L_08eeba5c:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 32u; return;
}

void liblimitlist_08eeb400_f_08eeba68(CPU *c) {
  TRC(0x08eeba68);
  HOOK(0x08eeba68);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = (uint32_t)((int32_t)c->r[5] >> 16);
  SH((c->r[29] + 22u), c->r[2]);
  c->r[2] = 0x8ef0000u;
  c->r[3] = LHU(c->r[2] + 18180u);
  SH((c->r[29] + 20u), c->r[5]);
  c->r[2] = 0x8ef0000u;
  c->r[2] = LHU(c->r[2] + 18182u);
  SH((c->r[29] + 28u), c->r[3]);
  c->r[3] = c->r[6] & 0xffffu;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    SH((c->r[29] + 30u), c->r[2]); if (t_) goto L_08eebaa4;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[4] + 0u; if (t_) goto L_08eebb28;
  }
L_08eebaa4:;
  c->r[2] = 0u + 9u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[6] = 0u + 13u; goto L_08eebabc; }
  }
  c->r[2] = 0u + 8u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[6] = 0u + 7u; goto L_08eebabc; }
  }
L_08eebabc:;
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
  c->r[2] = 0x8ef0000u;
  c->r[2] = LW(c->r[2] + 18176u);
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
  c->r[31] = 0x08eebb28; SH((c->r[29] + 30u), c->r[2]); liblimitlist_08eeb400_f_08eeb8a8(c);
L_08eebb28:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 32u; return;
}

void liblimitlist_08eeb400_f_08eebb34(CPU *c) {
  TRC(0x08eebb34);
  HOOK(0x08eebb34);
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
    c->r[20] = (uint32_t)(int32_t)(int16_t)c->r[2]; if (t_) goto L_08eebb78;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[4] + 0u; if (t_) goto L_08eebc7c;
  }
L_08eebb78:;
  c->r[31] = 0x08eebb80; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08ef1fa4);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eebb90; c->r[6] = 0u + 0u; psp_call(c, 0x08ef1fec);
  c->r[5] = c->r[17] + 0u;
  c->r[31] = 0x08eebb9c; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08ef1c7c);
  c->r[5] = 0u + 9u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eebbb4; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08ef1f1c);
  c->r[17] = (uint32_t)(int32_t)(int16_t)c->r[20];
  c->r[16] = (uint32_t)(int32_t)(int16_t)c->r[16];
  c->r[6] = c->r[17] + 2u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[16] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 18u;
  c->r[9] = 0u + 83u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eebbe0; c->r[11] = 0u + 0u; psp_call(c, 0x08ef1f14);
  c->r[5] = c->r[18] + 0u;
  c->r[31] = 0x08eebbec; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08ef1fa4);
  c->r[5] = 0u + 19u;
  c->r[6] = 0u + 11u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eebc04; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef1f1c);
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
  c->r[31] = 0x08eebc7c; c->r[9] = c->r[2] & 0xffffu; psp_call(c, 0x08ef1f14);
L_08eebc7c:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[20] = LW(c->r[29] + 24u);
  c->r[19] = LW(c->r[29] + 20u);
  c->r[18] = LW(c->r[29] + 16u);
  c->r[17] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 32u; return;
}

void liblimitlist_08eeb400_f_08eebc9c(CPU *c) {
  TRC(0x08eebc9c);
  HOOK(0x08eebc9c);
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
  c->r[2] = 0x8ef0000u;
  c->r[4] = LH(c->r[2] + 18204u);
  c->r[23] = c->r[5] & 0xffffu;
  c->r[21] = (c->r[5] >> 16) & 0xffffu;
  c->r[2] = 0x8ef0000u;
  c->r[3] = LH(c->r[2] + 18206u);
  SH((c->r[29] + 76u), c->r[4]);
  c->r[30] = c->r[8] + 0u;
  c->r[2] = c->r[7] & 0xffffu;
  c->r[16] = (c->r[2] >> 8) & 0xffu;
  c->r[19] = c->r[9] + 0u;
  SH((c->r[29] + 78u), c->r[3]);
  c->r[4] = c->r[7] & 0xffu;
  c->r[31] = 0x08eebd18; c->r[5] = c->r[16] + 0u; psp_call(c, 0x08ef269c);
  c->r[31] = 0x08eebd20; c->r[4] = c->r[30] + 0u; psp_call(c, 0x08ef26ac);
  c->r[3] = c->r[23] & 0xffffu;
  c->r[2] = 0u + 3u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8ef0000u; goto L_08eebe34; }
  }
  c->r[2] = 0u + 2u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8ef0000u; goto L_08eebdc0; }
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[20] + 0u; goto L_08eebd5c; }
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eebd58;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = (uint32_t)(int32_t)(int16_t)c->r[18]; if (t_) goto L_08eebea8;
  }
L_08eebd58:;
  c->r[4] = c->r[20] + 0u;
L_08eebd5c:;
  c->r[31] = 0x08eebd64;  psp_call(c, 0x08ef277c);
  c->r[3] = c->r[23] & 0xffffu;
  c->r[2] = c->r[3] << 2;
  c->r[2] = c->r[2] + c->r[3];
  c->r[3] = c->r[2] << 1;
  c->r[2] = 0x8ef0000u;
  c->r[2] = c->r[2] + 18184u;
  c->r[16] = c->r[2] + c->r[3];
  c->r[31] = 0x08eebd88; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08ef26bc);
  c->r[22] = (uint32_t)((int32_t)c->r[2] >> 6);
  c->r[2] = (uint32_t)(int32_t)(int16_t)c->r[17];
  c->r[5] = c->r[2] << 6;
  c->r[3] = (uint32_t)(int32_t)(int16_t)c->r[18];
  c->r[2] = 0u + 480u;
  c->r[2] = c->r[2] - c->r[3];
  c->r[7] = c->r[16] + 0u;
  c->r[4] = c->r[3] << 6;
  c->r[31] = 0x08eebdb0; c->r[6] = c->r[2] << 6; psp_call(c, 0x08ef26cc);
  c->r[31] = 0x08eebdb8;  psp_call(c, 0x08ef2784);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[20] = c->r[2] + 0u; if (t_) goto L_08eebea4;
  }
L_08eebdc0:;
  c->r[5] = LHU(c->r[2] + 18212u);
  c->r[3] = c->r[16] + 4294967288u;
  SH((c->r[29] + 64u), c->r[18]);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LHU(c->r[2] + 18214u);
  SH((c->r[29] + 68u), c->r[5]);
  SH((c->r[29] + 66u), c->r[17]);
  c->r[2] = 0x8ef0000u;
  c->r[5] = LHU(c->r[2] + 18216u);
  SH((c->r[29] + 70u), c->r[4]);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LHU(c->r[2] + 18218u);
  SH((c->r[29] + 72u), c->r[5]);
  c->r[2] = (uint32_t)((int32_t)c->r[3] >> 1);
  { uint32_t a = c->r[3], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    SH((c->r[29] + 74u), c->r[4]); if (t_) goto L_08eebe08;
  }
  c->r[2] = c->r[3] + 1u;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 1);
L_08eebe08:;
  c->r[3] = c->r[2] & 0xffffu;
  c->r[2] = LHU(c->r[29] + 66u);
  c->r[4] = c->r[20] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[5] = c->r[29] + 64u;
  c->r[31] = 0x08eebe28; SH((c->r[29] + 66u), c->r[2]); liblimitlist_08eeb400_f_08eeb8a8(c);
  c->r[20] = c->r[2] + 0u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[22] = 0u + 10u; if (t_) goto L_08eebea4;
  }
L_08eebe34:;
  c->r[5] = LHU(c->r[2] + 18224u);
  c->r[3] = c->r[16] + 4294967288u;
  SH((c->r[29] + 52u), c->r[18]);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LHU(c->r[2] + 18226u);
  SH((c->r[29] + 56u), c->r[5]);
  SH((c->r[29] + 54u), c->r[17]);
  c->r[2] = 0x8ef0000u;
  c->r[5] = LHU(c->r[2] + 18228u);
  SH((c->r[29] + 58u), c->r[4]);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LHU(c->r[2] + 18230u);
  SH((c->r[29] + 60u), c->r[5]);
  c->r[2] = (uint32_t)((int32_t)c->r[3] >> 1);
  { uint32_t a = c->r[3], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    SH((c->r[29] + 62u), c->r[4]); if (t_) goto L_08eebe7c;
  }
  c->r[2] = c->r[3] + 1u;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 1);
L_08eebe7c:;
  c->r[3] = c->r[2] & 0xffffu;
  c->r[2] = LHU(c->r[29] + 54u);
  c->r[4] = c->r[20] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[5] = c->r[29] + 52u;
  c->r[31] = 0x08eebe9c; SH((c->r[29] + 54u), c->r[2]); liblimitlist_08eeb400_f_08eeb8a8(c);
  c->r[20] = c->r[2] + 0u;
  c->r[22] = 0u + 10u;
L_08eebea4:;
  c->r[2] = (uint32_t)(int32_t)(int16_t)c->r[18];
L_08eebea8:;
  c->r[18] = c->r[2] + c->r[22];
  c->r[31] = 0x08eebeb4; c->r[4] = c->r[20] + 0u; psp_call(c, 0x08ef277c);
  c->r[3] = c->r[21] & 0xffffu;
  c->r[2] = 0u | 0xffffu;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[29] + 76u; goto L_08eebf10; }
  }
  c->r[2] = 0u + 63u;
  SH((c->r[29] + 76u), c->r[2]);
  c->r[31] = 0x08eebed4; c->r[4] = c->r[29] + 76u; psp_call(c, 0x08ef26bc);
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
  c->r[31] = 0x08eebf08; c->r[7] = c->r[29] + 76u; psp_call(c, 0x08ef26cc);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eebfac;
  }
L_08eebf10:;
  c->r[31] = 0x08eebf18;  psp_call(c, 0x08ef26bc);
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
L_08eebf40:;
  c->r[4] = c->r[21] & 0xffffu;
  c->r[2] = 0u + 10u;
  div_(c, (int32_t)c->r[4], (int32_t)c->r[2]);
  c->r[2] = 0u + 3u;
  c->r[3] = c->hi;
  { uint32_t a = c->r[19], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[3] + 48u; goto L_08eebf68; }
  }
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0xcccc0000u; goto L_08eebf8c; }
  }
  c->r[2] = c->r[3] + 48u;
L_08eebf68:;
  SH((c->r[29] + 76u), c->r[2]);
  c->r[2] = 0u + 480u;
  c->r[2] = c->r[2] - c->r[20];
  c->r[6] = c->r[2] << 6;
  c->r[4] = c->r[18] + 0u;
  c->r[5] = c->r[17] + 0u;
  c->r[31] = 0x08eebf88; c->r[7] = c->r[29] + 76u; psp_call(c, 0x08ef26cc);
  c->r[2] = 0xcccc0000u;
L_08eebf8c:;
  c->r[2] = c->r[2] | 0xcccdu;
  { uint64_t p = (uint64_t)c->r[2] * c->r[21]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[19] = c->r[19] + 4294967295u;
  c->r[18] = c->r[18] - c->r[22];
  c->r[20] = c->r[20] - c->r[16];
  c->r[2] = c->hi;
  { uint32_t a = c->r[19], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[21] = (c->r[2] >> 3) & 0xffffu; if (t_) goto L_08eebf40;
  }
L_08eebfac:;
  c->r[31] = 0x08eebfb4;  psp_call(c, 0x08ef2784);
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

void liblimitlist_08eeb400_f_08eebfe4(CPU *c) {
  TRC(0x08eebfe4);
  HOOK(0x08eebfe4);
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
  c->r[31] = 0x08eec01c; c->r[20] = c->r[7] + 0u; psp_call(c, 0x08ef22c4);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[7] = LHU(c->r[20] + 2u); goto L_08eec0b0; }
  }
  c->r[31] = 0x08eec02c; c->r[4] = LHU(c->r[20] + 0u); psp_call(c, 0x08ef22d4);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08eec0ac;
  }
  c->r[4] = LHU(c->r[20] + 0u);
  c->r[6] = c->r[19] + 0u;
  c->r[31] = 0x08eec044; c->r[5] = c->r[2] & 0xffffu; liblimitlist_08eeb400_f_08eeb478(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a < 0;
     if (t_) goto L_08eec0ac;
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
    c->r[2] = 0u + 1u; if (t_) goto L_08eec138;
  }
L_08eec0ac:;
  c->r[7] = LHU(c->r[20] + 2u);
L_08eec0b0:;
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
L_08eec138:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[20] = LW(c->r[29] + 24u);
  c->r[19] = LW(c->r[29] + 20u);
  c->r[18] = LW(c->r[29] + 16u);
  c->r[17] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 32u; return;
}

void liblimitlist_08eeb400_f_08eec158(CPU *c) {
  TRC(0x08eec158);
  HOOK(0x08eec158);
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
  c->r[31] = 0x08eec1b0; c->r[6] = c->r[29] + 42u; liblimitlist_08eeb400_f_08eebfe4(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[16] = c->r[22] + 0u; goto L_08eec1b8; }
  }
L_08eec1b8:;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[6] = LHU(c->r[29] + 46u); goto L_08eec1c8; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[21] + 0u; if (t_) goto L_08eec2a8;
  }
L_08eec1c8:;
  c->r[4] = c->r[21] + 0u;
  c->r[31] = 0x08eec1d4; c->r[5] = c->r[16] + 0u; psp_call(c, 0x08ef1c8c);
  c->r[21] = c->r[2] + 0u;
  c->r[4] = c->r[21] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eec1e8; c->r[6] = 0u + 0u; psp_call(c, 0x08ef1fec);
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[5] = c->r[17] + 0u; goto L_08eec264; }
  }
  c->r[3] = (c->r[17] >> 24) & 0xffu;
  c->r[1] = c->r[3] < 161u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[2] + 0u; goto L_08eec21c; }
  }
  c->r[4] = c->r[17] >> 1;
  c->r[3] = 0x7f000000u;
  c->r[5] = c->r[4] & c->r[3];
  c->r[31] = 0x08eec214; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08ef1fa4);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[5] = 0u + 22u; if (t_) goto L_08eec228;
  }
L_08eec21c:;
  c->r[31] = 0x08eec224; c->r[5] = 0u + 0u; psp_call(c, 0x08ef1fa4);
  c->r[5] = 0u + 22u;
L_08eec228:;
  c->r[6] = 0u + 30u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eec23c; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef1f1c);
  c->r[8] = LHU(c->r[29] + 44u);
  c->r[9] = LHU(c->r[29] + 42u);
  c->r[5] = c->r[20] + 1u;
  c->r[6] = c->r[19] + 1u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec260; c->r[11] = 0u + 0u; psp_call(c, 0x08ef1f14);
  c->r[5] = c->r[17] + 0u;
L_08eec264:;
  c->r[31] = 0x08eec26c; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08ef1fa4);
  c->r[5] = 0u + 22u;
  c->r[6] = 0u + 30u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eec284; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef1f1c);
  c->r[8] = LHU(c->r[29] + 44u);
  c->r[9] = LHU(c->r[29] + 42u);
  c->r[5] = c->r[20] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec2a8; c->r[11] = 0u + 0u; psp_call(c, 0x08ef1f14);
L_08eec2a8:;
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

void liblimitlist_08eeb400_f_08eec2d0(CPU *c) {
  TRC(0x08eec2d0);
  HOOK(0x08eec2d0);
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
    c->r[17] = (uint32_t)(int32_t)(int16_t)c->r[2]; if (t_) goto L_08eec318;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[21] + 0u; if (t_) goto L_08eec4b4;
  }
L_08eec318:;
  c->r[31] = 0x08eec320; c->r[4] = c->r[7] + 0u; liblimitlist_08eeb400_f_08eeb4c0(c);
  c->r[16] = c->r[2] + 0u;
  { uint32_t a = c->r[16], b = c->r[3]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    if (t_) { c->r[4] = c->r[21] + 0u; goto L_08eec334; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[21] + 0u; if (t_) goto L_08eec4b4;
  }
L_08eec334:;
  c->r[31] = 0x08eec33c; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08ef1fa4);
  c->r[21] = c->r[2] + 0u;
  c->r[4] = c->r[21] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eec350; c->r[6] = 0u + 0u; psp_call(c, 0x08ef1fec);
  c->r[5] = c->r[19] + 0u;
  c->r[31] = 0x08eec35c; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08ef1c7c);
  c->r[4] = c->r[20] & 0xffffu;
  c->r[3] = (int32_t)c->r[4] < 250;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[1] = (int32_t)c->r[4] < 150; goto L_08eec3f8; }
  }
  c->r[5] = 0u + 104u;
  c->r[6] = 0u + 31u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eec384; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef1f1c);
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
  c->r[31] = 0x08eec3b4; c->r[11] = 0u + 0u; psp_call(c, 0x08ef1f14);
  c->r[5] = 0u + 191u;
  c->r[6] = 0u + 31u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eec3cc; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef1f1c);
  c->r[5] = c->r[16] + 104u;
  c->r[6] = c->r[17] + 0u;
  c->r[9] = c->r[19] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 12u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec3f0; c->r[11] = 0u + 0u; psp_call(c, 0x08ef1f14);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eec4b4;
  }
L_08eec3f8:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[5] = 0u + 203u; goto L_08eec47c; }
  }
  c->r[5] = 0u + 73u;
  c->r[6] = 0u + 13u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eec418; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef1f1c);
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
  c->r[31] = 0x08eec474; c->r[9] = c->r[2] + 192u; psp_call(c, 0x08ef1f14);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eec4b4;
  }
L_08eec47c:;
  c->r[6] = 0u + 31u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eec490; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef1f1c);
  c->r[5] = (uint32_t)(int32_t)(int16_t)c->r[18];
  c->r[6] = (uint32_t)(int32_t)(int16_t)c->r[17];
  c->r[9] = c->r[16] << 5;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec4b4; c->r[11] = 0u + 0u; psp_call(c, 0x08ef1f14);
L_08eec4b4:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[21] = LW(c->r[29] + 24u);
  c->r[20] = LW(c->r[29] + 20u);
  c->r[19] = LW(c->r[29] + 16u);
  c->r[18] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 32u; return;
}

void liblimitlist_08eeb400_f_08eec4d8(CPU *c) {
  TRC(0x08eec4d8);
  HOOK(0x08eec4d8);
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
  c->r[3] = 0x8ef0000u;
  c->r[7] = LH(c->r[3] + 18260u);
  c->r[2] = (uint32_t)(int32_t)(int16_t)c->r[2];
  c->r[16] = c->r[29] + 72u;
  c->r[3] = 0x8ef0000u;
  c->r[5] = LH(c->r[3] + 18262u);
  SH((c->r[29] + 72u), c->r[7]);
  c->r[17] = c->r[29] + 64u;
  c->r[3] = 0x8ef0000u;
  SH((c->r[29] + 74u), c->r[5]);
  c->r[5] = LH(c->r[3] + 18264u);
  c->r[3] = 0x8ef0000u;
  c->r[7] = LH(c->r[3] + 18268u);
  SH((c->r[29] + 76u), c->r[5]);
  c->r[3] = 0x8ef0000u;
  c->r[5] = LH(c->r[3] + 18270u);
  SH((c->r[29] + 64u), c->r[7]);
  c->r[3] = 0x8ef0000u;
  c->r[3] = LH(c->r[3] + 18272u);
  SH((c->r[29] + 66u), c->r[5]);
  SH((c->r[29] + 68u), c->r[3]);
  c->r[3] = LW(c->r[29] + 60u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[20] = 0u + 0u; if (t_) goto L_08eec584;
  }
  c->r[3] = LW(c->r[29] + 56u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[23] = (uint32_t)(int32_t)(int16_t)c->r[2]; goto L_08eec58c; }
  }
L_08eec584:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[4] + 0u; if (t_) goto L_08eec724;
  }
L_08eec58c:;
  c->r[2] = c->r[23] + 12u;
  c->r[30] = (uint32_t)(int32_t)(int16_t)c->r[8];
  SW((c->r[29] + 52u), c->r[2]);
  c->r[2] = c->r[30] + 1u;
  c->r[18] = c->r[6] + 0u;
  c->r[19] = 0u + 0u;
  c->r[22] = c->r[23] + 0u;
  SW((c->r[29] + 48u), c->r[2]);
L_08eec5ac:;
  c->r[2] = LBU(c->r[18] + 0u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = LHU(c->r[17] + 0u); goto L_08eec6fc; }
  }
  c->r[31] = 0x08eec5c0; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08ef1fa4);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eec5d0; c->r[6] = 0u + 0u; psp_call(c, 0x08ef1fec);
  c->r[5] = LBU(c->r[18] + 0u);
  c->r[4] = c->r[2] + 0u;
  c->r[3] = 0x8ef0000u;
  c->r[2] = c->r[5] << 2;
  c->r[5] = LW(c->r[29] + 56u);
  c->r[3] = c->r[3] + 18232u;
  c->r[31] = 0x08eec5f0; c->r[21] = c->r[3] + c->r[2]; psp_call(c, 0x08ef1c7c);
  c->r[6] = LBU(c->r[21] + 3u);
  c->r[5] = LBU(c->r[21] + 2u);
  c->r[4] = c->r[2] + 0u;
  c->r[8] = c->r[6] + 0u;
  c->r[31] = 0x08eec608; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08ef1f1c);
  c->r[8] = LBU(c->r[21] + 0u);
  c->r[9] = LBU(c->r[21] + 1u);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[22] + 0u;
  c->r[6] = c->r[30] + 0u;
  c->r[7] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec62c; c->r[11] = 0u + 0u; psp_call(c, 0x08ef1f14);
  c->r[5] = LW(c->r[29] + 60u);
  c->r[31] = 0x08eec638; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08ef1c7c);
  c->r[5] = LHU(c->r[17] + 0u);
  c->r[6] = 0u + 14u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eec650; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef1f1c);
  c->r[3] = LW(c->r[29] + 52u);
  c->r[8] = c->r[20] & 0xffffu;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[3] + c->r[8];
  c->r[6] = c->r[30] + 0u;
  c->r[7] = 0u + 0u;
  c->r[9] = 0u + 234u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec678; c->r[11] = 0u + 0u; psp_call(c, 0x08ef1f14);
  c->r[21] = c->r[2] + 0u;
  c->r[4] = 0u + 10u;
  c->r[31] = 0x08eec688; c->r[5] = 0u + 12u; psp_call(c, 0x08ef269c);
  c->r[31] = 0x08eec690; c->r[4] = LW(c->r[18] + 4u); psp_call(c, 0x08ef26ac);
  c->r[9] = 0u + 2u;
  { uint32_t a = c->r[19], b = c->r[9]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = LH(c->r[29] + 48u); goto L_08eec6cc; }
  }
  c->r[2] = LH(c->r[29] + 48u);
  c->r[3] = LHU(c->r[16] + 0u);
  c->r[7] = LBU(c->r[18] + 8u);
  c->r[6] = c->r[2] + 0u;
  c->r[2] = c->r[23] + c->r[3];
  c->r[4] = c->r[21] + 0u;
  c->r[5] = (uint32_t)(int32_t)(int16_t)c->r[2];
  c->r[8] = 0u + 8u;
  c->r[31] = 0x08eec6c4; c->r[10] = 0u + 0u; liblimitlist_08eeb400_f_08eeb528(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = c->r[2] + 0u; if (t_) goto L_08eec6f8;
  }
L_08eec6cc:;
  c->r[3] = LHU(c->r[16] + 0u);
  c->r[7] = LBU(c->r[18] + 8u);
  c->r[6] = c->r[2] + 0u;
  c->r[2] = c->r[23] + c->r[3];
  c->r[4] = c->r[21] + 0u;
  c->r[5] = (uint32_t)(int32_t)(int16_t)c->r[2];
  c->r[8] = 0u + 8u;
  c->r[9] = 0u + 1u;
  c->r[31] = 0x08eec6f4; c->r[10] = 0u + 0u; liblimitlist_08eeb400_f_08eeb528(c);
  c->r[4] = c->r[2] + 0u;
L_08eec6f8:;
  c->r[2] = LHU(c->r[17] + 0u);
L_08eec6fc:;
  c->r[19] = c->r[19] + 1u;
  c->r[18] = c->r[18] + 12u;
  c->r[2] = c->r[20] + c->r[2];
  c->r[20] = c->r[2] & 0xffffu;
  c->r[2] = (int32_t)c->r[19] < 3;
  c->r[22] = c->r[22] + 25u;
  c->r[17] = c->r[17] + 2u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + 2u; if (t_) goto L_08eec5ac;
  }
  c->r[2] = c->r[4] + 0u;
L_08eec724:;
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

void liblimitlist_08eeb400_f_08eec754(CPU *c) {
  TRC(0x08eec754);
  HOOK(0x08eec754);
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
    c->r[17] = c->r[19] >> 1; if (t_) goto L_08eec7b0;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = 0u + 8u; if (t_) goto L_08eec7b4;
  }
L_08eec7b0:;
  c->r[16] = 0u + 0u;
L_08eec7b4:;
  c->r[5] = LW(c->r[29] + 48u);
  c->r[2] = (int32_t)c->r[3] < 2;
  c->r[31] = 0x08eec7c4; c->r[18] = c->r[2] ^ 0x1u; psp_call(c, 0x08ef1c7c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eec7d4; c->r[6] = 0u + 0u; psp_call(c, 0x08ef1fec);
  { uint32_t a = c->r[23], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eec824;
  }
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eec7e8; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08ef1fa4);
  c->r[5] = 0u + 8u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eec800; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08ef1f1c);
  c->r[9] = c->r[16] + 108u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 119u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec824; c->r[11] = c->r[18] + 0u; psp_call(c, 0x08ef1f14);
L_08eec824:;
  { uint32_t a = c->r[22], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { divu_(c, c->r[30], c->r[19]); goto L_08eec834; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 44u); if (t_) goto L_08eec9bc;
  }
L_08eec834:;
  c->r[3] = c->hi;
  c->r[1] = c->r[3] < c->r[17];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[19] - c->r[3]; goto L_08eec89c; }
  }
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = (int32_t)a < 0;
    if (t_) { c->r[4] = c->r[3] >> 1; goto L_08eec858; }
  }
  c->f[0].u = c->r[3];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[1].f = (float)c->f[0].i; if (t_) goto L_08eec86c;
  }
L_08eec858:;
  c->r[3] = c->r[3] & 0x1u;
  c->r[4] = c->r[4] | c->r[3];
  c->f[0].u = c->r[4];
  c->f[1].f = (float)c->f[0].i;
  c->f[1].f = c->f[1].f + c->f[1].f;
L_08eec86c:;
  { uint32_t a = c->r[17], b = c->r[2]; (void)a; (void)b; int t_ = (int32_t)a < 0;
    if (t_) { c->r[4] = c->r[17] >> 1; goto L_08eec880; }
  }
  c->f[0].u = c->r[17];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[0].f = (float)c->f[0].i; if (t_) goto L_08eec894;
  }
L_08eec880:;
  c->r[3] = c->r[17] & 0x1u;
  c->r[4] = c->r[4] | c->r[3];
  c->f[0].u = c->r[4];
  c->f[0].f = (float)c->f[0].i;
  c->f[0].f = c->f[0].f + c->f[0].f;
L_08eec894:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[1].f = c->f[1].f / c->f[0].f; if (t_) goto L_08eec8f0;
  }
L_08eec89c:;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = (int32_t)a < 0;
    if (t_) { c->r[4] = c->r[3] >> 1; goto L_08eec8b0; }
  }
  c->f[0].u = c->r[3];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[1].f = (float)c->f[0].i; if (t_) goto L_08eec8c4;
  }
L_08eec8b0:;
  c->r[3] = c->r[3] & 0x1u;
  c->r[4] = c->r[4] | c->r[3];
  c->f[0].u = c->r[4];
  c->f[1].f = (float)c->f[0].i;
  c->f[1].f = c->f[1].f + c->f[1].f;
L_08eec8c4:;
  { uint32_t a = c->r[17], b = c->r[2]; (void)a; (void)b; int t_ = (int32_t)a < 0;
    if (t_) { c->r[4] = c->r[17] >> 1; goto L_08eec8d8; }
  }
  c->f[0].u = c->r[17];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[0].f = (float)c->f[0].i; if (t_) goto L_08eec8ec;
  }
L_08eec8d8:;
  c->r[3] = c->r[17] & 0x1u;
  c->r[4] = c->r[4] | c->r[3];
  c->f[0].u = c->r[4];
  c->f[0].f = (float)c->f[0].i;
  c->f[0].f = c->f[0].f + c->f[0].f;
L_08eec8ec:;
  c->f[1].f = c->f[1].f / c->f[0].f;
L_08eec8f0:;
  c->f[0].u = 0u;
  { float a = c->f[1].f, b = c->f[0].f; c->cc = a<b; }
  { uint32_t a = c->r[8], b = c->r[2]; (void)a; (void)b; int t_ = !c->cc;
    if (t_) { c->r[3] = 0x3f800000u; goto L_08eec90c; }
  }
  c->f[1].u = c->f[0].u;
  c->r[3] = 0x3f800000u;
L_08eec90c:;
  c->f[0].u = c->r[3];
  { float a = c->f[1].f, b = c->f[0].f; c->cc = a<=b||isunordered(a,b); }
  { uint32_t a = c->r[8], b = c->r[3]; (void)a; (void)b; int t_ = c->cc;
    if (t_) { c->r[3] = 0x437f0000u; goto L_08eec928; }
  }
  c->f[1].u = c->f[0].u;
  c->r[3] = 0x437f0000u;
L_08eec928:;
  c->f[0].u = c->r[3];
  c->f[1].f = c->f[0].f * c->f[1].f;
  c->r[3] = 0x4f000000u;
  c->f[0].u = c->r[3];
  { float a = c->f[0].f, b = c->f[1].f; c->cc = a<=b; }
  { uint32_t a = c->r[8], b = c->r[3]; (void)a; (void)b; int t_ = c->cc;
    if (t_) { c->f[0].f = c->f[1].f - c->f[0].f; goto L_08eec954; }
  }
  c->f[0].i = f2i_(c->f[1].f, 1);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[3] = c->f[0].u; if (t_) goto L_08eec964;
  }
L_08eec954:;
  c->r[3] = 0u + 4294934528u;
  c->f[0].i = f2i_(c->f[0].f, 1);
  c->r[4] = c->f[0].u;
  c->r[3] = c->r[4] | c->r[3];
L_08eec964:;
  c->r[4] = c->r[3] << 24;
  c->r[3] = 0xff0000u;
  c->r[3] = c->r[3] | 0xffffu;
  c->r[5] = c->r[4] | c->r[3];
  c->r[31] = 0x08eec97c; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08ef1fa4);
  c->r[5] = 0u + 8u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eec994; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08ef1f1c);
  c->r[9] = c->r[16] + 60u;
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[11] = c->r[18] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 119u;
  c->r[31] = 0x08eec9b8; c->r[10] = 0u + 0u; psp_call(c, 0x08ef1f14);
  c->r[31] = LW(c->r[29] + 44u);
L_08eec9bc:;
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

void liblimitlist_08eeb400_f_08eec9e8(CPU *c) {
  TRC(0x08eec9e8);
  HOOK(0x08eec9e8);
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
    c->r[2] = c->r[16] + 4294967294u; if (t_) goto L_08eeca44;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[4] + 0u; if (t_) goto L_08eecd18;
  }
L_08eeca44:;
  c->r[3] = c->r[9] + 0u;
  c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[19];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = 0x66660000u; goto L_08eeca60; }
  }
  c->r[17] = c->r[2] + 0u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[23] = 0u + 0u; if (t_) goto L_08eecab4;
  }
L_08eeca60:;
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
L_08eecab4:;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eecac0; c->r[6] = 0u + 0u; psp_call(c, 0x08ef1fec);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eecacc; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08ef1fa4);
  c->r[5] = LW(c->r[29] + 80u);
  c->r[31] = 0x08eecad8; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08ef1c7c);
  c->r[5] = 0u + 8u;
  c->r[6] = 0u + 5u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eecaf0; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef1f1c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 119u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eecb14; c->r[11] = 0u + 0u; psp_call(c, 0x08ef1f14);
  c->r[3] = c->r[20] + c->r[16];
  SW((c->r[29] + 72u), c->r[3]);
  c->r[6] = c->r[3] + 4294967291u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 119u;
  c->r[9] = 0u + 15u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eecb40; c->r[11] = 0u + 0u; psp_call(c, 0x08ef1f14);
  c->r[5] = 0u + 8u;
  c->r[8] = c->r[16] + 4294967286u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 5u;
  c->r[31] = 0x08eecb58; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08ef1f1c);
  c->r[6] = c->r[20] + 5u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 119u;
  c->r[9] = 0u + 5u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eecb7c; c->r[11] = 0u + 0u; psp_call(c, 0x08ef1f14);
  c->r[5] = 0u + 4u;
  c->r[6] = 0u + 5u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eecb94; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef1f1c);
  { uint32_t a = c->r[18], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[16] = (uint32_t)((int32_t)c->r[18] >> 1); if (t_) goto L_08eecba4;
  }
  c->r[3] = c->r[18] + 1u;
  c->r[16] = (uint32_t)((int32_t)c->r[3] >> 1);
L_08eecba4:;
  { uint32_t a = c->r[18], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[3] = c->r[18] & 0x1u; if (t_) goto L_08eecbb8;
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[3] << 2; goto L_08eecbbc; }
  }
  c->r[3] = c->r[3] + 4294967294u;
L_08eecbb8:;
  c->r[3] = c->r[3] << 2;
L_08eecbbc:;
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
  c->r[31] = 0x08eecbf4; c->r[11] = 0u + 0u; psp_call(c, 0x08ef1f14);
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
  c->r[31] = 0x08eecc28; c->r[11] = 0u + 0u; psp_call(c, 0x08ef1f14);
  c->r[5] = 0u + 4u;
  c->r[8] = c->r[17] + 4294967286u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 5u;
  c->r[31] = 0x08eecc40; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08ef1f1c);
  c->r[6] = c->r[23] + 7u;
  c->r[9] = c->r[16] + 25u;
  c->r[8] = c->r[22] + 0u;
  c->r[5] = c->r[21] + 2u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eecc64; c->r[11] = 0u + 0u; psp_call(c, 0x08ef1f14);
  c->r[16] = c->r[18] & 0x1u;
  c->r[22] = c->r[2] + 0u;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = 0u + 0u; if (t_) goto L_08eecc80;
  }
  { uint32_t a = c->r[30], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08eecc80;
  }
  c->r[17] = 0u + 1u;
L_08eecc80:;
  c->r[31] = 0x08eecc88;  psp_call(c, 0x08ef1c0c);
  c->r[31] = 0x08eecc90; c->r[18] = LW(c->r[2] + 4u); psp_call(c, 0x08ef1c0c);
  c->r[3] = LW(c->r[29] + 80u);
  c->r[6] = c->r[20] + 4294967289u;
  c->r[4] = c->r[22] + 0u;
  SW((c->r[29] + 0u), c->r[3]);
  c->r[11] = LW(c->r[2] + 0u);
  c->r[8] = c->r[18] + 0u;
  c->r[9] = c->r[17] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[7] = 0u + 0u;
  c->r[31] = 0x08eeccbc; c->r[10] = 0u + 1u; liblimitlist_08eeb400_f_08eec754(c);
  c->r[16] = c->r[16] ^ 0u;
  c->r[16] = c->r[16] < 1u;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = c->r[2] + 0u; if (t_) goto L_08eeccd8;
  }
  c->r[2] = LW(c->r[29] + 76u);
  c->r[2] = c->r[19] - c->r[2];
  c->r[16] = (int32_t)c->r[30] < (int32_t)c->r[2];
L_08eeccd8:;
  c->r[31] = 0x08eecce0;  psp_call(c, 0x08ef1c0c);
  c->r[31] = 0x08eecce8; c->r[18] = LW(c->r[2] + 4u); psp_call(c, 0x08ef1c0c);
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
  c->r[31] = 0x08eecd18; c->r[10] = c->r[7] + 0u; liblimitlist_08eeb400_f_08eec754(c);
L_08eecd18:;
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

void liblimitlist_08eeb400_f_08eecd48(CPU *c) {
  TRC(0x08eecd48);
  HOOK(0x08eecd48);
  c->r[7] = LW(c->r[4] + 12u);
  { uint32_t a = c->r[5], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[6] = LW(c->r[4] + 8u); if (t_) goto L_08eecd64;
  }
  c->r[3] = 0u - c->r[5];
  c->r[3] = c->r[6] < c->r[3];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = 0u + 0u; goto L_08eecd88; }
  }
L_08eecd64:;
  { uint32_t a = c->r[7], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = c->r[6] + c->r[5]; goto L_08eecd78; }
  }
  c->r[3] = 0u + 0u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eecd88;
  }
L_08eecd78:;
  c->r[1] = c->r[7] < c->r[3];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eecd88;
  }
  c->r[3] = c->r[7] + 0u;
L_08eecd88:;
  SW((c->r[4] + 8u), c->r[3]);
   return;
}

void liblimitlist_08eeb400_f_08eecd94(CPU *c) {
  TRC(0x08eecd94);
  HOOK(0x08eecd94);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[31] = 0x08eecda8; c->r[16] = c->r[4] + 0u; psp_call(c, 0x08ef1e64);
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08eecdf4; }
  }
  c->r[3] = LW(c->r[2] + 20u);
  c->r[1] = (int32_t)c->r[3] < 159;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = LW(c->r[2] + 20u); goto L_08eecdd4; }
  }
  c->r[3] = c->r[3] + 4294967138u;
  c->r[5] = c->r[3] << 2;
  c->r[31] = 0x08eecdd0; c->r[4] = c->r[16] + 0u; liblimitlist_08eeb400_f_08eecd48(c);
  c->r[3] = LW(c->r[2] + 20u);
L_08eecdd4:;
  c->r[1] = (int32_t)c->r[3] < 98;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eecdf0;
  }
  c->r[3] = c->r[3] + 4294967198u;
  c->r[5] = c->r[3] << 2;
  c->r[31] = 0x08eecdf0; c->r[4] = c->r[16] + 0u; liblimitlist_08eeb400_f_08eecd48(c);
L_08eecdf0:;
  c->r[31] = LW(c->r[29] + 12u);
L_08eecdf4:;
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void liblimitlist_08eeb400_f_08eece00(CPU *c) {
  TRC(0x08eece00);
  HOOK(0x08eece00);
  c->r[3] = LHU(c->r[4] + 0u);
  c->r[2] = LHU(c->r[5] + 0u);
  c->r[2] = c->r[3] - c->r[2]; return;
}

void liblimitlist_08eeb400_f_08eece10(CPU *c) {
  TRC(0x08eece10);
  HOOK(0x08eece10);
  c->r[6] = c->r[6] + 4294967295u;
  { uint32_t a = c->r[6], b = 0u; (void)a; (void)b; int t_ = (int32_t)a < 0;
    c->r[7] = 0u + 0u; if (t_) goto L_08eece70;
  }
  c->r[4] = c->r[4] & 0xffffu;
  c->r[3] = c->r[7] + c->r[6];
L_08eece24:;
  { uint32_t a = c->r[3], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[2] = (uint32_t)((int32_t)c->r[3] >> 1); if (t_) goto L_08eece34;
  }
  c->r[2] = c->r[3] + 1u;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 1);
L_08eece34:;
  c->r[3] = c->r[2] << 1;
  c->r[3] = c->r[3] + c->r[2];
  c->r[3] = c->r[3] << 2;
  c->r[3] = c->r[5] + c->r[3];
  c->r[3] = LHU(c->r[3] + 0u);
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[4]; goto L_08eece58; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eece74;
  }
L_08eece58:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[6] = c->r[2] + 4294967295u; goto L_08eece64; }
  }
  c->r[7] = c->r[2] + 1u;
L_08eece64:;
  c->r[1] = (int32_t)c->r[6] < (int32_t)c->r[7];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[7] + c->r[6]; goto L_08eece24; }
  }
L_08eece70:;
  c->r[2] = 0u + 4294967295u;
L_08eece74:;
   return;
}

void liblimitlist_08eeb400_f_08eece7c(CPU *c) {
  TRC(0x08eece7c);
  HOOK(0x08eece7c);
  c->r[29] = c->r[29] + 4294967280u;
  c->r[4] = 0x8ef0000u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[4] = c->r[4] + 19664u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eece98; c->r[6] = 0u + 1u; psp_call(c, 0x08ef0a3c);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LBU(c->r[2] + 19664u);
  c->r[7] = 0x8ef0000u;
  c->r[3] = 0u + 1u;
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8ef0000u;
  c->r[4] = 0x8ef0000u;
  SB((c->r[2] + 19664u), c->r[3]);
  c->r[4] = c->r[4] + 18988u;
  c->r[5] = 0u + 39u;
  c->r[6] = 0u + 12u;
  c->r[31] = 0x08eeced4; c->r[7] = c->r[7] + 4294954496u; psp_call(c, 0x08ef0a64);
  c->r[4] = 0x8ef0000u;
  c->r[7] = 0x8ef0000u;
  c->r[4] = c->r[4] + 19500u;
  c->r[5] = 0u + 3u;
  c->r[6] = 0u + 12u;
  c->r[31] = 0x08eecef0; c->r[7] = c->r[7] + 4294954496u; psp_call(c, 0x08ef0a64);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 16u; return;
}

void liblimitlist_08eeb400_f_08eecefc(CPU *c) {
  TRC(0x08eecefc);
  HOOK(0x08eecefc);
  c->r[29] = c->r[29] + 4294967232u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = 0x8ef0000u;
  c->r[5] = LBU(c->r[2] + 19664u);
  c->r[2] = c->r[5] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 0u; goto L_08eed120; }
  }
  c->r[2] = c->r[5] << 24;
  c->r[3] = c->r[2] >> 25;
  c->r[2] = 0u + 3u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8ef0000u; goto L_08eed044; }
  }
  c->r[2] = 0u + 2u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8ef0000u; goto L_08eecfdc; }
  }
  c->r[4] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[4]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[2] + 0u; goto L_08eecf98; }
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eecf54;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[4] + 0u; if (t_) goto L_08eed0fc;
  }
L_08eecf54:;
  c->r[31] = 0x08eecf5c;  liblimitlist_08eeb400_f_08eed1b4(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eed11c;
  }
  c->r[2] = 0x8ef0000u;
  c->r[4] = LBU(c->r[2] + 19664u);
  c->r[3] = 0u + 4294967041u;
  c->r[3] = c->r[4] & c->r[3];
  c->r[4] = c->r[4] << 24;
  c->r[4] = c->r[4] >> 25;
  c->r[4] = c->r[4] + 1u;
  c->r[4] = c->r[4] & 0x7fu;
  c->r[4] = c->r[4] << 1;
  c->r[2] = 0x8ef0000u;
  c->r[3] = c->r[3] | c->r[4];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 19664u), c->r[3]); if (t_) goto L_08eed11c;
  }
L_08eecf98:;
  c->r[31] = 0x08eecfa0;  liblimitlist_08eeb400_f_08eed1b4(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eed11c;
  }
  c->r[2] = 0x8ef0000u;
  c->r[4] = LBU(c->r[2] + 19664u);
  c->r[3] = 0u + 4294967041u;
  c->r[3] = c->r[4] & c->r[3];
  c->r[4] = c->r[4] << 24;
  c->r[4] = c->r[4] >> 25;
  c->r[4] = c->r[4] + 1u;
  c->r[4] = c->r[4] & 0x7fu;
  c->r[4] = c->r[4] << 1;
  c->r[2] = 0x8ef0000u;
  c->r[3] = c->r[3] | c->r[4];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 19664u), c->r[3]); if (t_) goto L_08eed11c;
  }
L_08eecfdc:;
  c->r[4] = LW(c->r[2] + 19724u);
  c->r[2] = 0x130000u;
  c->r[31] = 0x08eecfec; c->r[5] = c->r[2] | 0x2000u; psp_call(c, 0x08ef1e2c);
  c->r[3] = 0x8ef0000u;
  SW((c->r[3] + 19648u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[2] = 0x130000u;
  c->r[5] = c->r[2] | 0x2000u;
  c->r[31] = 0x08eed008; c->r[6] = 0u + 0u; psp_call(c, 0x08ef2b64);
  c->r[3] = 0x8ef0000u;
  SW((c->r[3] + 19728u), c->r[2]);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LBU(c->r[2] + 19664u);
  c->r[3] = 0u + 4294967041u;
  c->r[3] = c->r[4] & c->r[3];
  c->r[4] = c->r[4] << 24;
  c->r[4] = c->r[4] >> 25;
  c->r[4] = c->r[4] + 1u;
  c->r[4] = c->r[4] & 0x7fu;
  c->r[4] = c->r[4] << 1;
  c->r[2] = 0x8ef0000u;
  c->r[3] = c->r[3] | c->r[4];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 19664u), c->r[3]); if (t_) goto L_08eed11c;
  }
L_08eed044:;
  c->r[31] = 0x08eed04c; c->r[4] = LW(c->r[2] + 19728u); psp_call(c, 0x08ef2b74);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eed11c;
  }
  c->r[4] = c->r[29] + 28u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eed064; c->r[6] = 0u + 36u; psp_call(c, 0x08ef0a3c);
  c->r[31] = 0x08eed06c; c->r[4] = 0u | 0x8007u; liblimitlist_08eeb400_f_08eed2ec(c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08eed078; c->r[4] = 0u | 0x8009u; liblimitlist_08eeb400_f_08eed2ec(c);
  SW((c->r[29] + 32u), c->r[2]);
  c->r[31] = 0x08eed084; c->r[4] = 0u | 0x8023u; liblimitlist_08eeb400_f_08eed2ec(c);
  SW((c->r[29] + 36u), c->r[2]);
  c->r[31] = 0x08eed090; c->r[4] = 0u | 0x8011u; liblimitlist_08eeb400_f_08eed2ec(c);
  SW((c->r[29] + 40u), c->r[2]);
  c->r[31] = 0x08eed09c; c->r[4] = 0u | 0x8010u; liblimitlist_08eeb400_f_08eed2ec(c);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[2] = 0x8ef0000u;
  c->r[2] = LW(c->r[2] + 19728u);
  c->r[4] = c->r[29] + 28u;
  c->r[31] = 0x08eed0b4; SW((c->r[29] + 56u), c->r[2]); psp_call(c, 0x08ef2ba4);
  c->r[3] = 0u + 4294967295u;
  c->r[2] = 0x8ef0000u;
  SW((c->r[2] + 19732u), c->r[3]);
  c->r[2] = 0x8ef0000u;
  SW((c->r[2] + 19740u), 0u);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LBU(c->r[2] + 19664u);
  c->r[3] = 0u + 4294967041u;
  c->r[3] = c->r[4] & c->r[3];
  c->r[4] = c->r[4] << 24;
  c->r[4] = c->r[4] >> 25;
  c->r[4] = c->r[4] + 1u;
  c->r[4] = c->r[4] & 0x7fu;
  c->r[4] = c->r[4] << 1;
  c->r[2] = 0x8ef0000u;
  c->r[3] = c->r[3] | c->r[4];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 19664u), c->r[3]); if (t_) goto L_08eed11c;
  }
L_08eed0fc:;
  c->r[3] = 0u & 0x7fu;
  c->r[4] = c->r[3] << 1;
  c->r[3] = 0u + 4294967041u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8ef0000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[3] + 19664u), c->r[4]); if (t_) goto L_08eed120;
  }
L_08eed11c:;
  c->r[2] = 0u + 0u;
L_08eed120:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 64u; return;
}

void liblimitlist_08eeb400_f_08eed12c(CPU *c) {
  TRC(0x08eed12c);
  HOOK(0x08eed12c);
   { liblimitlist_08eeb400_f_08eed134(c); return; }
}

void liblimitlist_08eeb400_f_08eed134(CPU *c) {
  TRC(0x08eed134);
  HOOK(0x08eed134);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  SW((c->r[29] + 4u), c->r[16]);
  c->r[3] = 0x8ef0000u;
  c->r[5] = LW(c->r[3] + 19648u);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eed168;
  }
  c->r[2] = 0x8ef0000u;
  c->r[31] = 0x08eed160; c->r[4] = LW(c->r[2] + 19724u); psp_call(c, 0x08ef1e34);
  c->r[3] = 0x8ef0000u;
  SW((c->r[3] + 19648u), 0u);
L_08eed168:;
  c->r[16] = 0x8ef0000u;
  c->r[17] = 0u + 0u;
  c->r[16] = c->r[16] + 18316u;
L_08eed174:;
  c->r[5] = LW(c->r[16] + 4u);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[17] = c->r[17] + 1u; goto L_08eed194; }
  }
  c->r[2] = 0x8ef0000u;
  c->r[31] = 0x08eed18c; c->r[4] = LW(c->r[2] + 19724u); psp_call(c, 0x08ef1e34);
  SW((c->r[16] + 4u), 0u);
  c->r[17] = c->r[17] + 1u;
L_08eed194:;
  c->r[3] = c->r[17] < 2u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + 12u; if (t_) goto L_08eed174;
  }
  c->r[31] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 16u; return;
}

void liblimitlist_08eeb400_f_08eed1b4(CPU *c) {
  TRC(0x08eed1b4);
  HOOK(0x08eed1b4);
  c->r[29] = c->r[29] + 4294967024u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[3] = c->r[4] & 0xffffu;
  SW((c->r[29] + 8u), c->r[17]);
  c->r[4] = 0x8ef0000u;
  SW((c->r[29] + 4u), c->r[16]);
  c->r[6] = 0u + 4294967295u;
  c->r[5] = 0u + 0u;
  c->r[4] = c->r[4] + 18316u;
L_08eed1d8:;
  c->r[2] = LHU(c->r[4] + 0u);
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[5] = c->r[5] + 1u; goto L_08eed1ec; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[6] = c->r[5] + 0u; if (t_) goto L_08eed1f8;
  }
L_08eed1ec:;
  c->r[2] = c->r[5] < 2u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[4] = c->r[4] + 12u; if (t_) goto L_08eed1d8;
  }
L_08eed1f8:;
  { uint32_t a = c->r[6], b = c->r[3]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    if (t_) { c->r[2] = c->r[6] << 1; goto L_08eed208; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08eed2d8;
  }
L_08eed208:;
  c->r[2] = c->r[2] + c->r[6];
  c->r[3] = c->r[2] << 2;
  c->r[2] = 0x8ef0000u;
  c->r[2] = c->r[2] + 18316u;
  c->r[16] = c->r[2] + c->r[3];
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = LW(c->r[16] + 4u); goto L_08eed22c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08eed2d8;
  }
L_08eed22c:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8ef0000u; goto L_08eed23c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08eed2dc;
  }
L_08eed23c:;
  c->r[2] = LBU(c->r[2] + 19664u);
  c->r[2] = c->r[2] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 0u; goto L_08eed2d8; }
  }
  c->r[31] = 0x08eed254;  psp_call(c, 0x08ef254c);
  c->r[3] = 0x8ef0000u;
  c->r[3] = c->r[3] + 17732u;
  c->r[2] = c->r[3] + c->r[2];
  c->r[6] = LBU(c->r[2] + 0u);
  c->r[5] = LW(c->r[16] + 8u);
  c->r[31] = 0x08eed270; c->r[4] = c->r[29] + 16u; psp_call(c, 0x08ef09fc);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LBU(c->r[2] + 19664u);
  c->r[3] = 0u & 0x1u;
  c->r[5] = c->r[29] + 16u;
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8ef0000u;
  SB((c->r[2] + 19664u), c->r[3]);
  c->r[31] = 0x08eed29c; c->r[4] = 0u + 3u; psp_call(c, 0x08ef1acc);
  c->r[17] = c->r[2] + 0u;
  c->r[2] = 0x8ef0000u;
  c->r[4] = LW(c->r[2] + 19724u);
  c->r[31] = 0x08eed2b0; c->r[5] = c->r[17] + 0u; psp_call(c, 0x08ef1e2c);
  c->r[8] = 0x8ef0000u;
  SW((c->r[16] + 4u), c->r[2]);
  c->r[7] = c->r[17] + 0u;
  c->r[4] = 0u + 3u;
  c->r[5] = c->r[29] + 16u;
  c->r[6] = c->r[2] + 0u;
  c->r[9] = c->r[2] + 0u;
  c->r[31] = 0x08eed2d4; c->r[8] = c->r[8] + 4294956084u; psp_call(c, 0x08ef1a94);
  c->r[2] = 0u + 0u;
L_08eed2d8:;
  c->r[31] = LW(c->r[29] + 12u);
L_08eed2dc:;
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 272u; return;
}

void liblimitlist_08eeb400_f_08eed2ec(CPU *c) {
  TRC(0x08eed2ec);
  HOOK(0x08eed2ec);
  c->r[29] = c->r[29] + 4294967008u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  c->r[17] = c->r[4] & 0xffffu;
  c->r[2] = c->r[17] & 0x8000u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[29] + 0u), c->r[16]); if (t_) goto L_08eed31c;
  }
  c->r[5] = 0x8ef0000u;
  c->r[5] = c->r[5] + 18988u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[6] = 0u + 39u; if (t_) goto L_08eed334;
  }
L_08eed31c:;
  c->r[2] = c->r[17] & 0x1000u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eed334;
  }
  c->r[5] = 0x8ef0000u;
  c->r[5] = c->r[5] + 19500u;
  c->r[6] = 0u + 3u;
L_08eed334:;
  c->r[31] = 0x08eed33c;  liblimitlist_08eeb400_f_08eece10(c);
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    if (t_) { c->r[3] = c->r[2] << 1; goto L_08eed34c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08eed41c;
  }
L_08eed34c:;
  c->r[2] = c->r[3] + c->r[2];
  c->r[2] = c->r[2] << 2;
  c->r[16] = c->r[5] + c->r[2];
  c->r[2] = LW(c->r[16] + 4u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = LHU(c->r[16] + 2u); goto L_08eed36c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08eed420;
  }
L_08eed36c:;
  c->r[31] = 0x08eed374;  liblimitlist_08eeb400_f_08eed1b4(c);
  c->r[18] = c->r[2] + 0u;
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = c->r[17] + 4294934528u; goto L_08eed388; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08eed41c;
  }
L_08eed388:;
  c->r[2] = c->r[2] + 4294967242u;
  c->r[1] = c->r[2] < 2u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eed3e4;
  }
  c->r[5] = 0x8ef0000u;
  c->r[5] = c->r[5] + 19536u;
  c->r[4] = c->r[29] + 24u;
  c->r[3] = 0u + 7u;
L_08eed3a8:;
  c->r[2] = LB(c->r[5] + 0u);
  c->r[3] = c->r[3] + 4294967295u;
  SB((c->r[4] + 0u), c->r[2]);
  c->r[5] = c->r[5] + 1u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = (int32_t)a > 0;
    c->r[4] = c->r[4] + 1u; if (t_) goto L_08eed3a8;
  }
  c->r[31] = 0x08eed3c8;  psp_call(c, 0x08ef253c);
  c->r[2] = c->r[2] + c->r[29];
  c->r[6] = LB(c->r[2] + 24u);
  c->r[5] = LW(c->r[16] + 8u);
  c->r[31] = 0x08eed3dc; c->r[4] = c->r[29] + 32u; psp_call(c, 0x08ef09fc);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = c->r[18] + 0u; if (t_) goto L_08eed40c;
  }
L_08eed3e4:;
  c->r[31] = 0x08eed3ec;  psp_call(c, 0x08ef254c);
  c->r[3] = 0x8ef0000u;
  c->r[3] = c->r[3] + 17732u;
  c->r[2] = c->r[3] + c->r[2];
  c->r[6] = LBU(c->r[2] + 0u);
  c->r[5] = LW(c->r[16] + 8u);
  c->r[31] = 0x08eed408; c->r[4] = c->r[29] + 32u; psp_call(c, 0x08ef09fc);
  c->r[4] = c->r[18] + 0u;
L_08eed40c:;
  c->r[5] = c->r[29] + 32u;
  c->r[31] = 0x08eed418; c->r[6] = 0u + 0u; psp_call(c, 0x08ef1bbc);
  SW((c->r[16] + 4u), c->r[2]);
L_08eed41c:;
  c->r[31] = LW(c->r[29] + 12u);
L_08eed420:;
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 288u; return;
}

void liblimitlist_08eeb400_f_08eed434(CPU *c) {
  TRC(0x08eed434);
  HOOK(0x08eed434);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[16] = (int32_t)0u < (int32_t)c->r[5];
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eed490;
  }
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eed460;
  }
  c->r[5] = c->r[4] + 0u;
  c->r[31] = 0x08eed460; c->r[4] = 0u + 0u; psp_call(c, 0x08ef1bac);
L_08eed460:;
  c->r[2] = 0x8ef0000u;
  c->r[4] = LBU(c->r[2] + 19664u);
  c->r[3] = 0u + 4294967041u;
  c->r[3] = c->r[4] & c->r[3];
  c->r[4] = c->r[4] << 24;
  c->r[4] = c->r[4] >> 25;
  c->r[4] = c->r[4] + 1u;
  c->r[4] = c->r[4] & 0x7fu;
  c->r[4] = c->r[4] << 1;
  c->r[2] = 0x8ef0000u;
  c->r[3] = c->r[3] | c->r[4];
  SB((c->r[2] + 19664u), c->r[3]);
L_08eed490:;
  c->r[3] = 0x8ef0000u;
  c->r[5] = LBU(c->r[3] + 19664u);
  c->r[4] = 0u + 1u;
  c->r[2] = c->r[16] + 0u;
  c->r[3] = 0u + 4294967294u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8ef0000u;
  SB((c->r[3] + 19664u), c->r[4]);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void liblimitlist_08eeb400_f_08eed4c4(CPU *c) {
  TRC(0x08eed4c4);
  HOOK(0x08eed4c4);
  c->r[2] = 0u + 0u; return;
}

void liblimitlist_08eeb400_f_08eed4cc(CPU *c) {
  TRC(0x08eed4cc);
  HOOK(0x08eed4cc);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  SW((c->r[29] + 4u), c->r[16]);
  c->r[17] = c->r[4] + 0u;
  c->r[16] = c->r[5] + 0u;
  c->r[4] = 0x8ef0000u;
  c->r[4] = c->r[4] + 19680u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eed4f8; c->r[6] = 0u + 92u; psp_call(c, 0x08ef0a3c);
  c->r[2] = 0x8ef0000u;
  c->r[5] = LBU(c->r[2] + 19684u);
  c->r[3] = 0u + 4294967292u;
  c->r[4] = c->r[17] & 0x3u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[2] = 0x8ef0000u;
  c->r[3] = c->r[3] | c->r[4];
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
    SB((c->r[2] + 19684u), c->r[3]); if (t_) goto L_08eed574;
  }
  c->r[4] = 0x8ef0000u;
  c->r[4] = c->r[4] + 19544u;
  c->r[5] = 0u + 2u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0x500000u;
  c->r[8] = 0u + 1u;
  c->r[31] = 0x08eed53c; c->r[9] = 0u + 0u; psp_call(c, 0x08ef0b64);
  c->r[3] = 0x8ef0000u;
  c->r[5] = 0x8ef0000u;
  SW((c->r[3] + 19760u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[5] + 19764u;
  c->r[31] = 0x08eed558; c->r[6] = 0u + 0u; psp_call(c, 0x08ef0b6c);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LW(c->r[2] + 19764u);
  c->r[31] = 0x08eed568; c->r[5] = 0x500000u; psp_call(c, 0x08ef1e1c);
  c->r[3] = 0x8ef0000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[3] + 19724u), c->r[2]); if (t_) goto L_08eed57c;
  }
L_08eed574:;
  c->r[2] = 0x8ef0000u;
  SW((c->r[2] + 19724u), c->r[16]);
L_08eed57c:;
  c->r[4] = 0u + 0u;
  c->r[31] = 0x08eed588; c->r[5] = 0u + 16384u; psp_call(c, 0x08ef0b4c);
  c->r[31] = 0x08eed590;  liblimitlist_08eeb400_f_08eece7c(c);
  c->r[31] = 0x08eed598; c->r[4] = 0u + 6u; psp_call(c, 0x08ef2e94);
  c->r[2] = c->r[2] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u + 1u; goto L_08eed5b8; }
  }
  c->r[31] = 0x08eed5ac;  psp_call(c, 0x08ef2dd4);
  c->r[31] = 0x08eed5b4; c->r[4] = 0u + 330u; psp_call(c, 0x08ef2dc4);
  c->r[4] = 0u + 1u;
L_08eed5b8:;
  c->r[31] = 0x08eed5c0;  psp_call(c, 0x08ef272c);
  c->r[31] = 0x08eed5c8; c->r[4] = 0u + 1u; psp_call(c, 0x08ef271c);
  c->r[31] = 0x08eed5d0;  psp_call(c, 0x08ef254c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u + 0u; goto L_08eed5f0; }
  }
  c->r[31] = 0x08eed5e0; c->r[4] = 0u + 1u; psp_call(c, 0x08ef270c);
  c->r[31] = 0x08eed5e8; c->r[4] = 0u + 0u; psp_call(c, 0x08ef273c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08eed604;
  }
L_08eed5f0:;
  c->r[31] = 0x08eed5f8;  psp_call(c, 0x08ef270c);
  c->r[31] = 0x08eed600; c->r[4] = 0u + 1u; psp_call(c, 0x08ef273c);
  c->r[31] = LW(c->r[29] + 12u);
L_08eed604:;
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 16u; return;
}

static void liblimitlist_08eeb400_b_08eed614(CPU *c, uint32_t e_);
void liblimitlist_08eeb400_f_08eed614(CPU *c) { liblimitlist_08eeb400_b_08eed614(c, 0x08eed614); }
void liblimitlist_08eeb400_e_08eed64c(CPU *c) { liblimitlist_08eeb400_b_08eed614(c, 0x08eed64c); }
void liblimitlist_08eeb400_e_08eed694(CPU *c) { liblimitlist_08eeb400_b_08eed614(c, 0x08eed694); }
void liblimitlist_08eeb400_e_08eed6b4(CPU *c) { liblimitlist_08eeb400_b_08eed614(c, 0x08eed6b4); }
void liblimitlist_08eeb400_e_08eed6c4(CPU *c) { liblimitlist_08eeb400_b_08eed614(c, 0x08eed6c4); }
void liblimitlist_08eeb400_e_08eed6d4(CPU *c) { liblimitlist_08eeb400_b_08eed614(c, 0x08eed6d4); }
void liblimitlist_08eeb400_e_08eed6e4(CPU *c) { liblimitlist_08eeb400_b_08eed614(c, 0x08eed6e4); }
void liblimitlist_08eeb400_e_08eed704(CPU *c) { liblimitlist_08eeb400_b_08eed614(c, 0x08eed704); }
static void liblimitlist_08eeb400_b_08eed614(CPU *c, uint32_t e_) {
  TRC(0x08eed614);
  if (e_ == 0x08eed614) HOOK(0x08eed614);
  switch (e_) { case 0x08eed64c: goto L_08eed64c; case 0x08eed694: goto L_08eed694; case 0x08eed6b4: goto L_08eed6b4; case 0x08eed6c4: goto L_08eed6c4; case 0x08eed6d4: goto L_08eed6d4; case 0x08eed6e4: goto L_08eed6e4; case 0x08eed704: goto L_08eed704; default: break; }
L_08eed614:;
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = 0x8ef0000u;
  c->r[2] = LHU(c->r[2] + 19680u);
  c->r[1] = c->r[2] < 8u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 0u; goto L_08eed73c; }
  }
  c->r[3] = 0x8ef0000u;
  c->r[2] = c->r[2] << 2;
  c->r[3] = c->r[3] + 17740u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = LW(c->r[2] + 0u);
  { uint32_t t_ = c->r[2]; 
    switch (t_) {
    case 0x08eed614: goto L_08eed614;
    case 0x08eed64c: goto L_08eed64c;
    case 0x08eed694: goto L_08eed694;
    case 0x08eed6b4: goto L_08eed6b4;
    case 0x08eed6c4: goto L_08eed6c4;
    case 0x08eed6d4: goto L_08eed6d4;
    case 0x08eed6e4: goto L_08eed6e4;
    case 0x08eed704: goto L_08eed704;
    default: psp_call(c, t_); return; }
  }
L_08eed64c:;
  c->r[31] = 0x08eed654;  liblimitlist_08eeb400_f_08eecefc(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eed738;
  }
  c->r[31] = 0x08eed664;  liblimitlist_08eeb400_f_08eee830(c);
  c->r[4] = 0u + 1u;
  c->r[2] = 0x8ef0000u;
  SH((c->r[2] + 19680u), c->r[4]);
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08eed67c; c->r[6] = 0u + 16u; psp_call(c, 0x08ef2d14);
  c->r[31] = 0x08eed684; c->r[4] = 0u + 0u; psp_call(c, 0x08ef21bc);
  c->r[31] = 0x08eed68c; c->r[4] = 0u + 6u; psp_call(c, 0x08ef2de4);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eed738;
  }
L_08eed694:;
  c->r[31] = 0x08eed69c;  psp_call(c, 0x08ef2d24);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eed738;
  }
  c->r[3] = 0u + 2u;
  c->r[2] = 0x8ef0000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 19680u), c->r[3]); if (t_) goto L_08eed738;
  }
L_08eed6b4:;
  c->r[31] = 0x08eed6bc;  liblimitlist_08eeb400_f_08eeeb10(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eed738;
  }
L_08eed6c4:;
  c->r[31] = 0x08eed6cc;  liblimitlist_08eeb400_f_08eef1b4(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eed738;
  }
L_08eed6d4:;
  c->r[31] = 0x08eed6dc;  liblimitlist_08eeb400_f_08ef02fc(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eed738;
  }
L_08eed6e4:;
  c->r[31] = 0x08eed6ec;  psp_call(c, 0x08ef2d24);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eed738;
  }
  c->r[3] = 0u + 7u;
  c->r[2] = 0x8ef0000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 19680u), c->r[3]); if (t_) goto L_08eed738;
  }
L_08eed704:;
  c->r[31] = 0x08eed70c;  liblimitlist_08eeb400_f_08eed748(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eed738;
  }
  c->r[2] = 0x8ef0000u;
  c->r[2] = LBU(c->r[2] + 19685u);
  c->r[2] = c->r[2] << 27;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 1u; goto L_08eed730; }
  }
  c->r[2] = 0u + 2u;
L_08eed730:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08eed740;
  }
L_08eed738:;
  c->r[2] = 0u + 0u;
L_08eed73c:;
  c->r[31] = LW(c->r[29] + 12u);
L_08eed740:;
  c->r[29] = c->r[29] + 16u; return;
}

void liblimitlist_08eeb400_f_08eed748(CPU *c) {
  TRC(0x08eed748);
  HOOK(0x08eed748);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = 0x8ef0000u;
  c->r[3] = LHU(c->r[2] + 19684u);
  c->r[3] = c->r[3] << 22;
  c->r[2] = 0u + 2u;
  c->r[3] = c->r[3] >> 28;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8ef0000u; goto L_08eed830; }
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8ef0000u; goto L_08eed7ec; }
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eed788;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08eed884;
  }
L_08eed788:;
  c->r[31] = 0x08eed790;  liblimitlist_08eeb400_f_08eeeab4(c);
  c->r[31] = 0x08eed798;  liblimitlist_08eeb400_f_08eed12c(c);
  c->r[31] = 0x08eed7a0;  psp_call(c, 0x08ef2bac);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LW(c->r[2] + 19728u);
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eed7b8;
  }
  c->r[31] = 0x08eed7b8;  psp_call(c, 0x08ef2b7c);
L_08eed7b8:;
  c->r[2] = 0x8ef0000u;
  c->r[4] = LHU(c->r[2] + 19684u);
  c->r[3] = 0u + 4294966335u;
  c->r[3] = c->r[4] & c->r[3];
  c->r[4] = c->r[4] << 22;
  c->r[4] = c->r[4] >> 28;
  c->r[4] = c->r[4] + 1u;
  c->r[4] = c->r[4] & 0xfu;
  c->r[4] = c->r[4] << 6;
  c->r[2] = 0x8ef0000u;
  c->r[3] = c->r[3] | c->r[4];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 19684u), c->r[3]); if (t_) goto L_08eed880;
  }
L_08eed7ec:;
  c->r[31] = 0x08eed7f4; c->r[4] = LW(c->r[2] + 19728u); psp_call(c, 0x08ef2b84);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eed880;
  }
  c->r[2] = 0x8ef0000u;
  c->r[4] = LHU(c->r[2] + 19684u);
  c->r[3] = 0u + 4294966335u;
  c->r[3] = c->r[4] & c->r[3];
  c->r[4] = c->r[4] << 22;
  c->r[4] = c->r[4] >> 28;
  c->r[4] = c->r[4] + 1u;
  c->r[4] = c->r[4] & 0xfu;
  c->r[4] = c->r[4] << 6;
  c->r[2] = 0x8ef0000u;
  c->r[3] = c->r[3] | c->r[4];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 19684u), c->r[3]); if (t_) goto L_08eed880;
  }
L_08eed830:;
  c->r[4] = LW(c->r[2] + 19760u);
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08eed854;
  }
  c->r[2] = 0x8ef0000u;
  c->r[31] = 0x08eed848; c->r[5] = LW(c->r[2] + 19764u); psp_call(c, 0x08ef0b74);
  c->r[2] = 0x8ef0000u;
  c->r[31] = 0x08eed854; c->r[4] = LW(c->r[2] + 19760u); psp_call(c, 0x08ef0b7c);
L_08eed854:;
  c->r[2] = 0x8ef0000u;
  c->r[4] = LHU(c->r[2] + 19684u);
  c->r[2] = 0u & 0xfu;
  c->r[3] = c->r[2] << 6;
  c->r[2] = 0u + 4294966335u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8ef0000u;
  SH((c->r[2] + 19684u), c->r[3]);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 1u; if (t_) goto L_08eed884;
  }
L_08eed880:;
  c->r[2] = 0u + 0u;
L_08eed884:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 16u; return;
}

void liblimitlist_08eeb400_f_08eed890(CPU *c) {
  TRC(0x08eed890);
  HOOK(0x08eed890);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  c->r[4] = 0u + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eed8ac; SW((c->r[29] + 4u), c->r[16]); psp_call(c, 0x08ef1e94);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eed8bc; c->r[5] = 0xff000000u; psp_call(c, 0x08ef20bc);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eed8cc; c->r[5] = 0u + 0u; psp_call(c, 0x08ef20cc);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eed8dc; c->r[5] = 0u + 0u; psp_call(c, 0x08ef20c4);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eed8ec; c->r[5] = 0u + 23u; psp_call(c, 0x08ef20d4);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08eed8f8; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08ef1e9c);
  c->r[3] = 0x8ef0000u;
  c->r[4] = LHU(c->r[3] + 19680u);
  c->r[3] = 0u + 7u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08eedab8; }
  }
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eedab4;
  }
  c->r[2] = 0x8ef0000u;
  c->r[2] = LBU(c->r[2] + 19685u);
  c->r[2] = c->r[2] << 28;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 4u; goto L_08eed940; }
  }
  c->r[31] = 0x08eed934;  psp_call(c, 0x08ef2d4c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eedab4;
  }
  c->r[4] = 0u + 4u;
L_08eed940:;
  c->r[31] = 0x08eed948; c->r[5] = 0u + 0u; psp_call(c, 0x08ef1e94);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eed958; c->r[5] = 0u + 9u; psp_call(c, 0x08ef1ed4);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eed968; c->r[5] = 0u + 4u; psp_call(c, 0x08ef1ed4);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eed97c; c->r[6] = 0u + 1u; psp_call(c, 0x08ef1ff4);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eed990; c->r[6] = 0u + 0u; psp_call(c, 0x08ef1fec);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 2u;
  c->r[7] = 0u + 3u;
  c->r[8] = 0u + 0u;
  c->r[31] = 0x08eed9b0; c->r[9] = 0u + 0u; psp_call(c, 0x08ef209c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eed9c0; c->r[5] = 0u + 1u; psp_call(c, 0x08ef1edc);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08eed9cc; c->r[4] = c->r[2] + 0u; liblimitlist_08eeb400_f_08eedac8(c);
  c->r[5] = 0x8ef0000u;
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eed9e0; c->r[5] = c->r[5] + 19732u; psp_call(c, 0x08ef2bd4);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08eed9ec; c->r[4] = c->r[2] + 0u; liblimitlist_08eeb400_f_08eedb84(c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08eed9f8; c->r[4] = c->r[2] + 0u; liblimitlist_08eeb400_f_08eedd60(c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08eeda04; c->r[4] = c->r[2] + 0u; liblimitlist_08eeb400_f_08eedea0(c);
  c->r[3] = 0x8ef0000u;
  c->r[4] = LHU(c->r[3] + 19680u);
  c->r[3] = 0u + 5u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    SW((c->r[29] + 28u), c->r[2]); if (t_) goto L_08eeda2c;
  }
  c->r[3] = 0u + 3u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[2] + 0u; goto L_08eeda30; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeda40;
  }
L_08eeda2c:;
  c->r[4] = c->r[2] + 0u;
L_08eeda30:;
  c->r[31] = 0x08eeda38;  liblimitlist_08eeb400_f_08ef05f4(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[29] + 28u), c->r[2]); if (t_) goto L_08eeda7c;
  }
L_08eeda40:;
  c->r[17] = 0x8ef0000u;
  c->r[4] = 0u | 0x8006u;
  c->r[31] = 0x08eeda50; c->r[17] = c->r[17] + 19698u; liblimitlist_08eeb400_f_08eed2ec(c);
  c->r[31] = 0x08eeda58; c->r[16] = c->r[2] + 0u; psp_call(c, 0x08ef1c0c);
  c->r[5] = LH(c->r[17] + 0u);
  c->r[6] = LH(c->r[17] + 2u);
  c->r[7] = LH(c->r[17] + 4u);
  c->r[8] = LH(c->r[17] + 6u);
  c->r[4] = LW(c->r[29] + 28u);
  c->r[10] = LW(c->r[2] + 0u);
  c->r[31] = 0x08eeda78; c->r[9] = c->r[16] + 0u; liblimitlist_08eeb400_f_08eeb62c(c);
  SW((c->r[29] + 28u), c->r[2]);
L_08eeda7c:;
  c->r[31] = 0x08eeda84; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08ef1e9c);
  c->r[4] = 0u + 5u;
  c->r[31] = 0x08eeda90; c->r[5] = 0u + 0u; psp_call(c, 0x08ef1e94);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eedaa0; c->r[5] = 0u + 1u; psp_call(c, 0x08ef1edc);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08eedaac; c->r[4] = c->r[29] + 28u; psp_call(c, 0x08ef2d34);
  c->r[31] = 0x08eedab4; c->r[4] = LW(c->r[29] + 28u); psp_call(c, 0x08ef1e9c);
L_08eedab4:;
  c->r[31] = LW(c->r[29] + 12u);
L_08eedab8:;
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 32u; return;
}

void liblimitlist_08eeb400_f_08eedac8(CPU *c) {
  TRC(0x08eedac8);
  HOOK(0x08eedac8);
  c->r[29] = c->r[29] + 4294967184u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  c->r[17] = c->r[4] + 0u;
  c->r[4] = 0u | 0x8021u;
  c->r[31] = 0x08eedae4; SW((c->r[29] + 4u), c->r[16]); liblimitlist_08eeb400_f_08eed2ec(c);
  c->r[16] = c->r[2] + 0u;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[29] + 16u; goto L_08eedaf8; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[17] + 0u; if (t_) goto L_08eedb70;
  }
L_08eedaf8:;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eedb04; c->r[6] = 0u + 96u; psp_call(c, 0x08ef0a3c);
  c->r[31] = 0x08eedb0c;  psp_call(c, 0x08ef1c0c);
  c->r[2] = LW(c->r[2] + 0u);
  c->r[4] = c->r[17] + 0u;
  c->r[31] = 0x08eedb1c; SW((c->r[29] + 16u), c->r[2]); psp_call(c, 0x08ef1b94);
  c->r[17] = c->r[2] + 0u;
  c->r[5] = c->r[16] + 0u;
  c->r[4] = c->r[17] + 0u;
  c->r[31] = 0x08eedb30; c->r[6] = c->r[29] + 16u; psp_call(c, 0x08ef1b84);
  c->r[31] = 0x08eedb38; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08ef1b9c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eedb44; c->r[5] = 0u + 4u; psp_call(c, 0x08ef1ed4);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eedb54; c->r[6] = 0u + 1u; psp_call(c, 0x08ef1ff4);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 2u;
  c->r[7] = 0u + 3u;
  c->r[8] = 0u + 0u;
  c->r[31] = 0x08eedb70; c->r[9] = 0u + 0u; psp_call(c, 0x08ef209c);
L_08eedb70:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 112u; return;
}

void liblimitlist_08eeb400_f_08eedb84(CPU *c) {
  TRC(0x08eedb84);
  HOOK(0x08eedb84);
  c->r[29] = c->r[29] + 4294967168u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[18]);
  SW((c->r[29] + 20u), c->r[17]);
  c->r[17] = c->r[4] + 0u;
  c->r[4] = 0u + 4112u;
  c->r[31] = 0x08eedba4; SW((c->r[29] + 16u), c->r[16]); liblimitlist_08eeb400_f_08eed2ec(c);
  c->r[16] = c->r[2] + 0u;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[29] + 32u; goto L_08eedbb8; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[17] + 0u; if (t_) goto L_08eedd48;
  }
L_08eedbb8:;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eedbc4; c->r[6] = 0u + 96u; psp_call(c, 0x08ef0a3c);
  c->r[31] = 0x08eedbcc;  psp_call(c, 0x08ef1c0c);
  c->r[2] = LW(c->r[2] + 0u);
  c->r[4] = c->r[17] + 0u;
  c->r[31] = 0x08eedbdc; SW((c->r[29] + 32u), c->r[2]); psp_call(c, 0x08ef1b94);
  c->r[17] = c->r[2] + 0u;
  c->r[5] = c->r[16] + 0u;
  c->r[4] = c->r[17] + 0u;
  c->r[31] = 0x08eedbf0; c->r[6] = c->r[29] + 32u; psp_call(c, 0x08ef1b84);
  c->r[31] = 0x08eedbf8; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08ef1b9c);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = 0u + 11u;
  c->r[31] = 0x08eedc08; c->r[5] = 0u + 12u; psp_call(c, 0x08ef269c);
  c->r[31] = 0x08eedc10; c->r[4] = 0xff000000u; psp_call(c, 0x08ef26ac);
  c->r[4] = c->r[16] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 26u;
  c->r[7] = 0u + 480u;
  c->r[31] = 0x08eedc28; c->r[8] = 0u + 12u; psp_call(c, 0x08ef2064);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eedc34; c->r[5] = 0u + 2u; psp_call(c, 0x08ef1ed4);
  c->r[17] = 0x8ef0000u;
  c->r[16] = c->r[2] + 0u;
  c->r[18] = 0u + 0u;
  c->r[17] = c->r[17] + 19680u;
L_08eedc44:;
  c->r[31] = 0x08eedc4c;  psp_call(c, 0x08ef254c);
  c->r[3] = c->r[2] << 1;
  c->r[2] = c->r[3] + c->r[2];
  c->r[2] = c->r[18] + c->r[2];
  c->r[3] = c->r[2] << 1;
  c->r[2] = 0x8ef0000u;
  c->r[2] = c->r[2] + 19548u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[3] = LHU(c->r[2] + 0u);
  c->r[2] = 0x8ef0000u;
  c->r[2] = LBU(c->r[2] + 19684u);
  c->r[2] = c->r[2] << 26;
  c->r[2] = c->r[2] >> 28;
  { uint32_t a = c->r[18], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    c->r[4] = 0u + 29u; if (t_) goto L_08eedc88;
  }
  c->r[4] = c->r[4] + 4294967294u;
L_08eedc88:;
  c->r[7] = LHU(c->r[17] + 26u);
  c->r[6] = (uint32_t)(int32_t)(int16_t)c->r[4];
  c->r[5] = (uint32_t)(int32_t)(int16_t)c->r[3];
  c->r[4] = c->r[16] + 0u;
  c->r[8] = 0u + 8u;
  c->r[9] = 0u + 3u;
  c->r[31] = 0x08eedca8; c->r[10] = 0u + 0u; liblimitlist_08eeb400_f_08eeb528(c);
  c->r[16] = c->r[2] + 0u;
  c->r[18] = c->r[18] + 1u;
  c->r[2] = (int32_t)c->r[18] < 3;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 2u; if (t_) goto L_08eedc44;
  }
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08eedcc8; c->r[5] = 0u + 2u; psp_call(c, 0x08ef1edc);
  c->r[16] = c->r[2] + 0u;
  c->r[2] = 0x8ef0000u;
  c->r[3] = LBU(c->r[2] + 19685u);
  c->r[3] = c->r[3] << 29;
  c->r[2] = 0u + 1u;
  c->r[3] = c->r[3] >> 31;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    c->r[17] = 0u + 7u; if (t_) goto L_08eedcec;
  }
  c->r[17] = 0u + 66u;
L_08eedcec:;
  c->r[2] = 0x8ef0000u;
  c->r[2] = LBU(c->r[2] + 19684u);
  c->r[4] = 0u | 0x8007u;
  c->r[2] = c->r[2] << 26;
  c->r[2] = c->r[2] >> 28;
  c->r[31] = 0x08eedd08; c->r[18] = c->r[2] << 1; liblimitlist_08eeb400_f_08eed2ec(c);
  SW((c->r[29] + 0u), c->r[2]);
  c->r[2] = 0x8ef0000u;
  c->r[2] = c->r[2] + 19686u;
  c->r[2] = c->r[2] + c->r[18];
  c->r[8] = LHU(c->r[2] + 0u);
  c->r[4] = c->r[16] + 0u;
  c->r[9] = c->r[17] + 0u;
  c->r[2] = 0x8ef0000u;
  c->r[2] = c->r[2] + 19706u;
  c->r[2] = c->r[2] + c->r[18];
  c->r[10] = LHU(c->r[2] + 0u);
  c->r[5] = 0u + 469u;
  c->r[6] = 0u + 50u;
  c->r[7] = 0u + 192u;
  c->r[31] = 0x08eedd48; c->r[11] = 0u + 2u; liblimitlist_08eeb400_f_08eec9e8(c);
L_08eedd48:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[18] = LW(c->r[29] + 24u);
  c->r[17] = LW(c->r[29] + 20u);
  c->r[16] = LW(c->r[29] + 16u);
  c->r[29] = c->r[29] + 128u; return;
}

void liblimitlist_08eeb400_f_08eedd60(CPU *c) {
  TRC(0x08eedd60);
  HOOK(0x08eedd60);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[16] = c->r[4] + 0u;
  c->r[31] = 0x08eedd78; c->r[4] = 0u + 4098u; liblimitlist_08eeb400_f_08eed2ec(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08eedd88; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[16] + 0u; if (t_) goto L_08eede90;
  }
L_08eedd88:;
  c->r[31] = 0x08eedd90; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08ef1c7c);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08eedda0; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08ef1fa4);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eeddb0; c->r[6] = 0u + 0u; psp_call(c, 0x08ef1fec);
  c->r[5] = 0u + 12u;
  c->r[6] = 0u + 23u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eeddc8; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef1f1c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 148u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 0u;
  c->r[9] = 0u + 20u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eeddec; c->r[11] = 0u + 0u; psp_call(c, 0x08ef1f14);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 467u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 13u;
  c->r[9] = 0u + 20u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eede10; c->r[11] = 0u + 0u; psp_call(c, 0x08ef1f14);
  c->r[6] = 0u + 23u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[7] = 0u + 307u;
  c->r[31] = 0x08eede28; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef1f1c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 160u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 12u;
  c->r[9] = 0u + 20u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eede4c; c->r[11] = 0u + 0u; psp_call(c, 0x08ef1f14);
  c->r[4] = 0u + 14u;
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08eede5c; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08ef269c);
  c->r[31] = 0x08eede64; c->r[4] = 0u + 4294967295u; psp_call(c, 0x08ef26ac);
  c->r[31] = 0x08eede6c; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08ef277c);
  c->r[31] = 0x08eede74;  psp_call(c, 0x08ef22e4);
  c->r[7] = c->r[2] + 0u;
  c->r[4] = 0u + 9984u;
  c->r[5] = 0u + 256u;
  c->r[31] = 0x08eede88; c->r[6] = 0u + 20736u; psp_call(c, 0x08ef26cc);
  c->r[31] = 0x08eede90;  psp_call(c, 0x08ef2784);
L_08eede90:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void liblimitlist_08eeb400_f_08eedea0(CPU *c) {
  TRC(0x08eedea0);
  HOOK(0x08eedea0);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = 0x8ef0000u;
  c->r[2] = LBU(c->r[2] + 19685u);
  c->r[2] = c->r[2] << 29;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eeded0;
  }
  c->r[31] = 0x08eedec8;  liblimitlist_08eeb400_f_08eedee4(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08eededc;
  }
L_08eeded0:;
  c->r[31] = 0x08eeded8;  liblimitlist_08eeb400_f_08eee000(c);
  c->r[31] = LW(c->r[29] + 12u);
L_08eededc:;
  c->r[29] = c->r[29] + 16u; return;
}

void liblimitlist_08eeb400_f_08eedee4(CPU *c) {
  TRC(0x08eedee4);
  HOOK(0x08eedee4);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[21]);
  SW((c->r[29] + 20u), c->r[20]);
  SW((c->r[29] + 16u), c->r[19]);
  SW((c->r[29] + 12u), c->r[18]);
  SW((c->r[29] + 8u), c->r[17]);
  SW((c->r[29] + 4u), c->r[16]);
  c->r[2] = 0x8ef0000u;
  c->r[3] = LBU(c->r[2] + 19684u);
  c->r[21] = 0u + 41u;
  c->r[3] = c->r[3] << 26;
  c->r[2] = 0x8ef0000u;
  c->r[5] = c->r[3] >> 28;
  c->r[2] = c->r[2] + 19686u;
  c->r[6] = c->r[5] << 1;
  c->r[2] = c->r[2] + c->r[6];
  c->r[20] = LHU(c->r[2] + 0u);
  c->r[2] = 0x8ef0000u;
  c->r[2] = c->r[2] + 19706u;
  c->r[2] = c->r[2] + c->r[6];
  c->r[3] = LHU(c->r[2] + 0u);
  c->r[2] = c->r[20] + 7u;
  c->r[2] = (int32_t)c->r[2] < (int32_t)c->r[3];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[7] = 0u + 7u; if (t_) goto L_08eedf54;
  }
  c->r[2] = c->r[3] - c->r[20];
  c->r[7] = c->r[2] & 0xffffu;
L_08eedf54:;
  c->r[18] = c->r[7] & 0xffffu;
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[19] = 0u + 0u; if (t_) goto L_08eedfd8;
  }
  c->r[2] = c->r[5] << 2;
  c->r[5] = 0x8ef0000u;
  c->r[5] = c->r[5] + 19680u;
  c->r[3] = c->r[5] + c->r[6];
  c->r[2] = c->r[5] + c->r[2];
  c->r[17] = c->r[3] + 26u;
  c->r[16] = c->r[2] + 32u;
  c->r[2] = LHU(c->r[17] + 0u);
L_08eedf80:;
  c->r[3] = c->r[20] & 0xffffu;
  c->r[2] = (int32_t)c->r[3] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = c->r[3] << 1; goto L_08eedf98; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[7] = 0u + 0u; if (t_) goto L_08eedfa8;
  }
L_08eedf98:;
  c->r[2] = c->r[2] + c->r[3];
  c->r[3] = c->r[2] << 1;
  c->r[2] = LW(c->r[16] + 0u);
  c->r[7] = c->r[2] + c->r[3];
L_08eedfa8:;
  c->r[5] = 0u + 151u;
  c->r[31] = 0x08eedfb4; c->r[6] = c->r[21] + 0u; liblimitlist_08eeb400_f_08eee1c0(c);
  c->r[4] = c->r[2] + 0u;
  c->r[2] = c->r[20] + 1u;
  c->r[20] = c->r[2] & 0xffffu;
  c->r[2] = c->r[21] + 30u;
  c->r[21] = c->r[2] & 0xffffu;
  c->r[19] = c->r[19] + 1u;
  c->r[2] = (int32_t)c->r[19] < (int32_t)c->r[18];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = LHU(c->r[17] + 0u); goto L_08eedf80; }
  }
L_08eedfd8:;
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

void liblimitlist_08eeb400_f_08eee000(CPU *c) {
  TRC(0x08eee000);
  HOOK(0x08eee000);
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
  c->r[2] = 0x8ef0000u;
  c->r[4] = LBU(c->r[2] + 19684u);
  c->r[3] = 0x8ef0000u;
  c->r[3] = c->r[3] + 19686u;
  c->r[4] = c->r[4] << 26;
  c->r[5] = c->r[4] >> 28;
  c->r[4] = c->r[5] << 1;
  c->r[2] = 0x8ef0000u;
  c->r[3] = c->r[3] + c->r[4];
  c->r[2] = c->r[2] + 19706u;
  c->r[19] = LHU(c->r[3] + 0u);
  c->r[2] = c->r[2] + c->r[4];
  c->r[23] = LHU(c->r[2] + 0u);
  c->r[3] = 0x8ef0000u;
  c->r[3] = c->r[3] + 19680u;
  c->r[2] = c->r[5] << 2;
  c->r[4] = c->r[3] + c->r[4];
  c->r[3] = c->r[3] + c->r[2];
  c->r[2] = c->r[4] + 26u;
  SW((c->r[29] + 68u), c->r[2]);
  c->r[2] = c->r[3] + 32u;
  SW((c->r[29] + 72u), 0u);
  SW((c->r[29] + 64u), c->r[2]);
  c->r[3] = c->r[19] & 0xffffu;
L_08eee098:;
  c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[23];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[21] + 0u; goto L_08eee190; }
  }
  c->r[2] = LHU(c->r[29] + 76u);
  c->r[20] = 0u + 156u;
  c->r[18] = 0u + 0u;
  c->r[30] = c->r[2] + 0u;
  c->r[2] = LW(c->r[29] + 68u);
L_08eee0b8:;
  c->r[2] = LHU(c->r[2] + 0u);
  c->r[2] = (int32_t)c->r[3] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = c->r[19] & 0xffffu; goto L_08eee0d0; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = 0u + 0u; if (t_) goto L_08eee0e8;
  }
L_08eee0d0:;
  c->r[2] = c->r[3] << 1;
  c->r[2] = c->r[2] + c->r[3];
  c->r[3] = c->r[2] << 1;
  c->r[2] = LW(c->r[29] + 64u);
  c->r[2] = LW(c->r[2] + 0u);
  c->r[17] = c->r[2] + c->r[3];
L_08eee0e8:;
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[20] + 28u; goto L_08eee140; }
  }
  c->r[31] = 0x08eee0f8; c->r[4] = 0u | 0x8001u; liblimitlist_08eeb400_f_08eed2ec(c);
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08eee104; c->r[4] = 0u | 0x8002u; liblimitlist_08eeb400_f_08eed2ec(c);
  c->r[22] = c->r[2] + 0u;
  c->r[31] = 0x08eee110; c->r[4] = 0u | 0x8032u; liblimitlist_08eeb400_f_08eed2ec(c);
  c->r[4] = c->r[21] + 0u;
  c->r[9] = c->r[17] + 0u;
  c->r[10] = c->r[16] + 0u;
  c->r[11] = c->r[22] + 0u;
  SW((c->r[29] + 0u), c->r[2]);
  c->r[5] = c->r[20] & 0xffffu;
  c->r[6] = c->r[30] + 0u;
  c->r[7] = 0u + 1u;
  c->r[31] = 0x08eee138; c->r[8] = 0u + 4294967295u; liblimitlist_08eeb400_f_08eec158(c);
  c->r[21] = c->r[2] + 0u;
  c->r[2] = c->r[20] + 28u;
L_08eee140:;
  c->r[20] = c->r[2] & 0xffffu;
  c->r[2] = c->r[19] + 1u;
  c->r[19] = c->r[2] & 0xffffu;
  c->r[1] = (int32_t)c->r[19] < (int32_t)c->r[23];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[3] = c->r[19] + 0u; if (t_) goto L_08eee168;
  }
  c->r[18] = c->r[18] + 1u;
  c->r[2] = (int32_t)c->r[18] < 11;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = LW(c->r[29] + 68u); goto L_08eee0b8; }
  }
L_08eee168:;
  c->r[2] = LHU(c->r[29] + 76u);
  c->r[2] = c->r[2] + 34u;
  SH((c->r[29] + 76u), c->r[2]);
  c->r[2] = LW(c->r[29] + 72u);
  c->r[2] = c->r[2] + 1u;
  SW((c->r[29] + 72u), c->r[2]);
  c->r[2] = (int32_t)c->r[2] < 6;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = c->r[19] & 0xffffu; goto L_08eee098; }
  }
  c->r[2] = c->r[21] + 0u;
L_08eee190:;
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

void liblimitlist_08eeb400_f_08eee1c0(CPU *c) {
  TRC(0x08eee1c0);
  HOOK(0x08eee1c0);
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
  c->r[31] = 0x08eee204; c->r[21] = c->r[7] + 0u; psp_call(c, 0x08ef28d4);
  c->r[20] = c->r[2] & 0xffffu;
  c->r[4] = 0u | 0x8006u;
  c->r[19] = c->r[16] & 0xffffu;
  c->r[31] = 0x08eee218; c->r[17] = c->r[17] & 0xffffu; liblimitlist_08eeb400_f_08eed2ec(c);
  c->r[3] = c->r[17] + 23u;
  c->r[5] = c->r[3] & 0xffffu;
  c->r[3] = c->r[19] << 16;
  c->r[4] = c->r[18] + 0u;
  c->r[5] = c->r[5] | c->r[3];
  c->r[6] = 0u + 318u;
  c->r[7] = c->r[20] + 0u;
  c->r[31] = 0x08eee23c; c->r[8] = c->r[2] + 0u; liblimitlist_08eeb400_f_08eec2d0(c);
  c->r[18] = c->r[2] + 0u;
  c->r[31] = 0x08eee248; c->r[4] = 0u | 0x8001u; liblimitlist_08eeb400_f_08eed2ec(c);
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08eee254; c->r[4] = 0u | 0x8002u; liblimitlist_08eeb400_f_08eed2ec(c);
  c->r[22] = c->r[2] + 0u;
  c->r[31] = 0x08eee260; c->r[4] = 0u | 0x8032u; liblimitlist_08eeb400_f_08eed2ec(c);
  c->r[4] = c->r[18] + 0u;
  c->r[10] = c->r[16] + 0u;
  c->r[11] = c->r[22] + 0u;
  SW((c->r[29] + 0u), c->r[2]);
  c->r[5] = c->r[17] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[7] = 0u + 1u;
  c->r[8] = 0u + 4294967295u;
  c->r[31] = 0x08eee288; c->r[9] = c->r[21] + 0u; liblimitlist_08eeb400_f_08eec158(c);
  c->r[3] = c->r[17] + 29u;
  c->r[17] = c->r[3] & 0xffffu;
  c->r[31] = 0x08eee298; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08ef277c);
  c->r[4] = 0u + 12u;
  c->r[31] = 0x08eee2a4; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08ef269c);
  c->r[31] = 0x08eee2ac; c->r[4] = 0xff000000u; psp_call(c, 0x08ef26ac);
  c->r[31] = 0x08eee2b4;  psp_call(c, 0x08ef254c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = LHU(c->r[21] + 0u); goto L_08eee2d0; }
  }
  c->r[31] = 0x08eee2c4; c->r[4] = 0u + 1u; psp_call(c, 0x08ef274c);
  c->r[31] = 0x08eee2cc; c->r[4] = 0u + 0u; psp_call(c, 0x08ef273c);
  c->r[4] = LHU(c->r[21] + 0u);
L_08eee2d0:;
  c->r[31] = 0x08eee2d8;  psp_call(c, 0x08ef2864);
  c->r[7] = c->r[2] + 0u;
  c->r[16] = c->r[17] & 0xffffu;
  c->r[2] = c->r[19] + 2u;
  c->r[4] = c->r[16] << 6;
  c->r[5] = c->r[2] << 6;
  c->r[31] = 0x08eee2f4; c->r[6] = 0u + 16896u; psp_call(c, 0x08ef26cc);
  c->r[31] = 0x08eee2fc;  psp_call(c, 0x08ef254c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eee314;
  }
  c->r[31] = 0x08eee30c; c->r[4] = 0u + 0u; psp_call(c, 0x08ef274c);
  c->r[31] = 0x08eee314; c->r[4] = 0u + 1u; psp_call(c, 0x08ef273c);
L_08eee314:;
  c->r[31] = 0x08eee31c;  psp_call(c, 0x08ef2784);
  c->r[18] = c->r[2] + 0u;
  c->r[2] = c->r[20] & 0xffffu;
  c->r[2] = c->r[2] + 4294967289u;
  c->r[1] = c->r[2] < 2u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = LHU(c->r[21] + 0u); goto L_08eee3b0; }
  }
  c->r[31] = 0x08eee33c; c->r[4] = LHU(c->r[21] + 0u); psp_call(c, 0x08ef28cc);
  c->r[4] = LHU(c->r[21] + 0u);
  c->r[31] = 0x08eee348; c->r[22] = c->r[2] & 0xffffu; psp_call(c, 0x08ef28bc);
  c->r[3] = c->r[19] + 14u;
  c->r[3] = c->r[3] & 0xffffu;
  c->r[20] = c->r[3] << 16;
  c->r[19] = c->r[2] & 0xffffu;
  c->r[31] = 0x08eee360; c->r[4] = 0u | 0x8007u; liblimitlist_08eeb400_f_08eed2ec(c);
  c->r[5] = c->r[16] | c->r[20];
  c->r[4] = c->r[18] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[31] = 0x08eee374; c->r[7] = c->r[2] + 0u; liblimitlist_08eeb400_f_08eeba68(c);
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08eee380; c->r[4] = 0u | 0x8007u; liblimitlist_08eeb400_f_08eed2ec(c);
  c->r[3] = c->r[17] & 0xffffu;
  c->r[3] = c->r[3] + 18u;
  c->r[3] = c->r[3] & 0xffffu;
  c->r[4] = c->r[16] + 0u;
  c->r[6] = c->r[22] + 0u;
  c->r[5] = c->r[3] | c->r[20];
  c->r[31] = 0x08eee3a0; c->r[7] = c->r[2] + 0u; liblimitlist_08eeb400_f_08eeb9ec(c);
  c->r[16] = c->r[2] + 0u;
  c->r[2] = c->r[17] + 193u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = c->r[2] & 0xffffu; if (t_) goto L_08eee500;
  }
L_08eee3b0:;
  c->r[31] = 0x08eee3b8;  psp_call(c, 0x08ef28b4);
  c->r[4] = LHU(c->r[21] + 0u);
  c->r[31] = 0x08eee3c4; c->r[23] = c->r[2] & 0xffffu; psp_call(c, 0x08ef28bc);
  c->r[4] = LHU(c->r[21] + 0u);
  c->r[31] = 0x08eee3d0; c->r[22] = c->r[2] & 0xffffu; psp_call(c, 0x08ef28f4);
  c->r[4] = LHU(c->r[21] + 0u);
  c->r[2] = c->r[2] & 0xffffu;
  c->r[31] = 0x08eee3e0; SW((c->r[29] + 72u), c->r[2]); psp_call(c, 0x08ef28fc);
  c->r[4] = LHU(c->r[21] + 0u);
  c->r[2] = c->r[2] & 0xffffu;
  c->r[31] = 0x08eee3f0; SW((c->r[29] + 68u), c->r[2]); psp_call(c, 0x08ef28c4);
  c->r[30] = c->r[2] & 0xffffu;
  c->r[2] = c->r[19] + 14u;
  c->r[2] = c->r[2] & 0xffffu;
  c->r[20] = c->r[2] << 16;
  c->r[31] = 0x08eee408; c->r[4] = 0u | 0x8007u; liblimitlist_08eeb400_f_08eed2ec(c);
  c->r[5] = c->r[16] | c->r[20];
  c->r[4] = c->r[18] + 0u;
  c->r[6] = c->r[22] + 0u;
  c->r[31] = 0x08eee41c; c->r[7] = c->r[2] + 0u; liblimitlist_08eeb400_f_08eeba68(c);
  c->r[18] = c->r[2] + 0u;
  c->r[4] = 0u | 0x8007u;
  c->r[31] = 0x08eee42c; c->r[16] = c->r[17] & 0xffffu; liblimitlist_08eeb400_f_08eed2ec(c);
  c->r[3] = c->r[16] + 18u;
  c->r[3] = c->r[3] & 0xffffu;
  c->r[4] = c->r[18] + 0u;
  c->r[6] = c->r[23] + 0u;
  c->r[5] = c->r[3] | c->r[20];
  c->r[31] = 0x08eee448; c->r[7] = c->r[2] + 0u; liblimitlist_08eeb400_f_08eeb940(c);
  c->r[3] = c->r[19] + 16u;
  c->r[3] = c->r[3] & 0xffffu;
  c->r[18] = c->r[3] << 16;
  c->r[19] = c->r[2] + 0u;
  c->r[31] = 0x08eee460; c->r[4] = 0u | 0x8009u; liblimitlist_08eeb400_f_08eed2ec(c);
  c->r[3] = c->r[16] + 37u;
  c->r[3] = c->r[3] & 0xffffu;
  c->r[4] = c->r[19] + 0u;
  c->r[6] = c->r[30] + 0u;
  c->r[5] = c->r[3] | c->r[18];
  c->r[7] = 0xff000000u;
  c->r[31] = 0x08eee480; c->r[8] = c->r[2] + 0u; liblimitlist_08eeb400_f_08eebb34(c);
  c->r[19] = c->r[2] + 0u;
  c->r[31] = 0x08eee48c; c->r[4] = 0u | 0x8009u; liblimitlist_08eeb400_f_08eed2ec(c);
  c->r[3] = LW(c->r[29] + 72u);
  c->r[4] = c->r[19] + 0u;
  c->r[7] = 0u + 3082u;
  c->r[3] = c->r[3] & 0xffffu;
  c->r[5] = c->r[3] << 16;
  c->r[3] = c->r[16] + 73u;
  c->r[3] = c->r[3] & 0xffffu;
  c->r[6] = c->r[3] | c->r[18];
  c->r[8] = 0xff000000u;
  c->r[31] = 0x08eee4b8; c->r[9] = c->r[2] + 0u; liblimitlist_08eeb400_f_08eebc9c(c);
  c->r[19] = c->r[2] + 0u;
  c->r[31] = 0x08eee4c4; c->r[4] = 0u | 0x8009u; liblimitlist_08eeb400_f_08eed2ec(c);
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
  c->r[31] = 0x08eee4f4; c->r[9] = c->r[2] + 0u; liblimitlist_08eeb400_f_08eebc9c(c);
  c->r[16] = c->r[2] + 0u;
  c->r[2] = c->r[17] + 193u;
  c->r[17] = c->r[2] & 0xffffu;
L_08eee500:;
  c->r[2] = 0x8ef0000u;
  c->f[1].u = LW(c->r[2] + 19584u);
  c->r[2] = 0x8ef0000u;
  c->f[0].u = LW(c->r[2] + 19588u);
  SW((c->r[29] + 76u), c->f[1].u);
  c->r[2] = 0x8ef0000u;
  c->f[1].u = LW(c->r[2] + 19592u);
  SW((c->r[29] + 80u), c->f[0].u);
  c->r[2] = 0x8ef0000u;
  c->f[0].u = LW(c->r[2] + 19596u);
  SW((c->r[29] + 84u), c->f[1].u);
  c->r[2] = 0x8ef0000u;
  c->f[1].u = LW(c->r[2] + 19600u);
  SW((c->r[29] + 88u), c->f[0].u);
  c->r[2] = 0x8ef0000u;
  c->f[0].u = LW(c->r[2] + 19604u);
  SW((c->r[29] + 92u), c->f[1].u);
  c->r[2] = 0x8ef0000u;
  c->f[1].u = LW(c->r[2] + 19608u);
  SW((c->r[29] + 96u), c->f[0].u);
  c->r[2] = 0x8ef0000u;
  c->f[0].u = LW(c->r[2] + 19612u);
  SW((c->r[29] + 100u), c->f[1].u);
  c->r[2] = 0x8ef0000u;
  SW((c->r[29] + 104u), c->f[0].u);
  c->f[0].u = LW(c->r[2] + 19616u);
  SW((c->r[29] + 108u), c->f[0].u);
  c->r[31] = 0x08eee574; c->r[4] = LHU(c->r[21] + 0u); psp_call(c, 0x08ef298c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 1u; goto L_08eee664; }
  }
  c->r[4] = 0u + 3u;
  SB((c->r[29] + 88u), c->r[4]);
  SB((c->r[29] + 76u), 0u);
  c->r[31] = 0x08eee590; c->r[19] = 0u + 0u; psp_call(c, 0x08ef232c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[19] = 0u + 0u; goto L_08eee5dc; }
  }
  c->r[18] = LHU(c->r[21] + 0u);
L_08eee59c:;
  c->r[4] = 0u + 3u;
  c->r[31] = 0x08eee5a8; c->r[5] = c->r[19] + 0u; psp_call(c, 0x08ef233c);
  c->r[2] = c->r[2] & 0xffffu;
  { uint32_t a = c->r[18], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u + 3u; goto L_08eee5c4; }
  }
  c->r[2] = LBU(c->r[29] + 96u);
  c->r[2] = c->r[2] + 1u;
  SB((c->r[29] + 96u), c->r[2]);
  c->r[4] = 0u + 3u;
L_08eee5c4:;
  c->r[31] = 0x08eee5cc; c->r[19] = c->r[19] + 1u; psp_call(c, 0x08ef232c);
  c->r[2] = (int32_t)c->r[19] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[18] = LHU(c->r[21] + 0u); goto L_08eee59c; }
  }
  c->r[19] = 0u + 0u;
L_08eee5dc:;
  c->r[31] = 0x08eee5e4;  psp_call(c, 0x08ef2354);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[4] = LHU(c->r[21] + 0u); goto L_08eee64c; }
  }
  c->r[18] = LHU(c->r[21] + 0u);
L_08eee5f0:;
  c->r[31] = 0x08eee5f8; c->r[4] = c->r[19] + 0u; psp_call(c, 0x08ef2364);
  c->r[2] = c->r[2] & 0xffffu;
  { uint32_t a = c->r[18], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[19] = c->r[19] + 1u; goto L_08eee634; }
  }
  c->r[31] = 0x08eee60c; c->r[4] = c->r[19] + 0u; psp_call(c, 0x08ef2374);
  c->r[3] = 0u + 3u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eee630;
  }
  c->r[2] = 0xff000000u;
  c->r[2] = c->r[2] | 0x80ffu;
  c->r[3] = LBU(c->r[29] + 96u);
  SW((c->r[29] + 92u), c->r[2]);
  c->r[2] = c->r[3] + 1u;
  SB((c->r[29] + 96u), c->r[2]);
L_08eee630:;
  c->r[19] = c->r[19] + 1u;
L_08eee634:;
  c->r[31] = 0x08eee63c;  psp_call(c, 0x08ef2354);
  c->r[2] = (int32_t)c->r[19] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[18] = LHU(c->r[21] + 0u); goto L_08eee5f0; }
  }
  c->r[4] = LHU(c->r[21] + 0u);
L_08eee64c:;
  c->r[31] = 0x08eee654;  psp_call(c, 0x08ef225c);
  c->r[3] = LBU(c->r[29] + 96u);
  c->r[2] = c->r[2] - c->r[3];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[29] + 108u), c->r[2]); if (t_) goto L_08eee7c8;
  }
L_08eee664:;
  c->r[31] = 0x08eee66c; c->r[19] = 0u + 0u; psp_call(c, 0x08ef232c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[4] = 0u + 2u; goto L_08eee6b8; }
  }
  c->r[18] = LHU(c->r[21] + 0u);
L_08eee678:;
  c->r[4] = 0u + 1u;
  c->r[31] = 0x08eee684; c->r[5] = c->r[19] + 0u; psp_call(c, 0x08ef233c);
  c->r[2] = c->r[2] & 0xffffu;
  { uint32_t a = c->r[18], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u + 1u; goto L_08eee6a0; }
  }
  c->r[2] = LBU(c->r[29] + 84u);
  c->r[2] = c->r[2] + 1u;
  SB((c->r[29] + 84u), c->r[2]);
  c->r[4] = 0u + 1u;
L_08eee6a0:;
  c->r[31] = 0x08eee6a8; c->r[19] = c->r[19] + 1u; psp_call(c, 0x08ef232c);
  c->r[2] = (int32_t)c->r[19] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[18] = LHU(c->r[21] + 0u); goto L_08eee678; }
  }
  c->r[4] = 0u + 2u;
L_08eee6b8:;
  c->r[31] = 0x08eee6c0; c->r[19] = 0u + 0u; psp_call(c, 0x08ef232c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[19] = 0u + 0u; goto L_08eee70c; }
  }
  c->r[18] = LHU(c->r[21] + 0u);
L_08eee6cc:;
  c->r[4] = 0u + 2u;
  c->r[31] = 0x08eee6d8; c->r[5] = c->r[19] + 0u; psp_call(c, 0x08ef233c);
  c->r[2] = c->r[2] & 0xffffu;
  { uint32_t a = c->r[18], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u + 2u; goto L_08eee6f4; }
  }
  c->r[2] = LBU(c->r[29] + 96u);
  c->r[2] = c->r[2] + 1u;
  SB((c->r[29] + 96u), c->r[2]);
  c->r[4] = 0u + 2u;
L_08eee6f4:;
  c->r[31] = 0x08eee6fc; c->r[19] = c->r[19] + 1u; psp_call(c, 0x08ef232c);
  c->r[2] = (int32_t)c->r[19] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[18] = LHU(c->r[21] + 0u); goto L_08eee6cc; }
  }
  c->r[19] = 0u + 0u;
L_08eee70c:;
  c->r[31] = 0x08eee714;  psp_call(c, 0x08ef2354);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[4] = LHU(c->r[21] + 0u); goto L_08eee7ac; }
  }
  c->r[18] = LHU(c->r[21] + 0u);
L_08eee720:;
  c->r[31] = 0x08eee728; c->r[4] = c->r[19] + 0u; psp_call(c, 0x08ef2364);
  c->r[2] = c->r[2] & 0xffffu;
  { uint32_t a = c->r[18], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[19] = c->r[19] + 1u; goto L_08eee794; }
  }
  c->r[31] = 0x08eee73c; c->r[4] = c->r[19] + 0u; psp_call(c, 0x08ef2374);
  c->r[3] = 0u + 1u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[19] + 0u; goto L_08eee764; }
  }
  c->r[2] = 0xff000000u;
  c->r[2] = c->r[2] | 0x80ffu;
  c->r[3] = LBU(c->r[29] + 84u);
  SW((c->r[29] + 80u), c->r[2]);
  c->r[2] = c->r[3] + 1u;
  SB((c->r[29] + 84u), c->r[2]);
  c->r[4] = c->r[19] + 0u;
L_08eee764:;
  c->r[31] = 0x08eee76c;  psp_call(c, 0x08ef2374);
  c->r[3] = 0u + 2u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eee790;
  }
  c->r[2] = 0xff000000u;
  c->r[2] = c->r[2] | 0x80ffu;
  c->r[3] = LBU(c->r[29] + 96u);
  SW((c->r[29] + 92u), c->r[2]);
  c->r[2] = c->r[3] + 1u;
  SB((c->r[29] + 96u), c->r[2]);
L_08eee790:;
  c->r[19] = c->r[19] + 1u;
L_08eee794:;
  c->r[31] = 0x08eee79c;  psp_call(c, 0x08ef2354);
  c->r[2] = (int32_t)c->r[19] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[18] = LHU(c->r[21] + 0u); goto L_08eee720; }
  }
  c->r[4] = LHU(c->r[21] + 0u);
L_08eee7ac:;
  c->r[31] = 0x08eee7b4;  psp_call(c, 0x08ef225c);
  c->r[4] = LBU(c->r[29] + 84u);
  c->r[3] = LBU(c->r[29] + 96u);
  c->r[2] = c->r[2] - c->r[4];
  c->r[2] = c->r[2] - c->r[3];
  SB((c->r[29] + 108u), c->r[2]);
L_08eee7c8:;
  c->r[31] = 0x08eee7d0; c->r[4] = 0u | 0x8006u; liblimitlist_08eeb400_f_08eed2ec(c);
  c->r[18] = c->r[2] + 0u;
  c->r[31] = 0x08eee7dc; c->r[4] = 0u | 0x800au; liblimitlist_08eeb400_f_08eed2ec(c);
  c->r[3] = c->r[17] & 0xffffu;
  c->r[3] = c->r[3] + 7u;
  c->r[3] = c->r[3] & 0xffffu;
  c->r[5] = c->r[3] | c->r[20];
  c->r[4] = c->r[16] + 0u;
  c->r[7] = c->r[18] + 0u;
  c->r[6] = c->r[29] + 76u;
  c->r[31] = 0x08eee800; c->r[8] = c->r[2] + 0u; liblimitlist_08eeb400_f_08eec4d8(c);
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

void liblimitlist_08eeb400_f_08eee830(CPU *c) {
  TRC(0x08eee830);
  HOOK(0x08eee830);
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
  c->r[31] = 0x08eee860; SW((c->r[29] + 8u), c->r[16]); liblimitlist_08eeb400_f_08eeeab4(c);
  c->r[16] = 0x8ef0000u;
  c->r[18] = 0u + 0u;
  c->r[17] = c->r[29] + 52u;
  c->r[16] = c->r[16] + 19680u;
L_08eee870:;
  c->r[2] = 0x8ef0000u;
  c->r[4] = LW(c->r[2] + 19724u);
  c->r[31] = 0x08eee880; c->r[5] = 0u + 4902u; psp_call(c, 0x08ef1e2c);
  SW((c->r[17] + 0u), c->r[2]);
  c->r[18] = c->r[18] + 1u;
  SH((c->r[16] + 26u), 0u);
  c->r[2] = (int32_t)c->r[18] < 3;
  c->r[17] = c->r[17] + 4u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + 2u; if (t_) goto L_08eee870;
  }
  c->r[16] = 0u + 4007u;
L_08eee8a0:;
  c->r[31] = 0x08eee8a8; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08ef287c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[16] = c->r[16] + 1u; goto L_08eee8fc; }
  }
  c->r[31] = 0x08eee8b8; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08ef2a1c);
  c->r[1] = (int32_t)c->r[2] < 3;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eee8f8;
  }
  c->r[3] = 0x8ef0000u;
  c->r[4] = c->r[2] << 1;
  c->r[3] = c->r[3] + 19680u;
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
L_08eee8f8:;
  c->r[16] = c->r[16] + 1u;
L_08eee8fc:;
  c->r[2] = (int32_t)c->r[16] < 6958;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eee8a0;
  }
  c->r[18] = 0x8ef0000u;
  c->r[16] = 0u + 0u;
  c->r[18] = c->r[18] + 19680u;
  c->r[17] = c->r[29] + 52u;
L_08eee918:;
  c->r[5] = LHU(c->r[18] + 26u);
  c->r[7] = 0x8ef0000u;
  c->r[4] = LW(c->r[17] + 0u);
  c->r[6] = 0u + 2u;
  c->r[31] = 0x08eee930; c->r[7] = c->r[7] + 4294965860u; psp_call(c, 0x08ef0a64);
  c->r[16] = c->r[16] + 1u;
  c->r[2] = (int32_t)c->r[16] < 3;
  c->r[18] = c->r[18] + 2u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 4u; if (t_) goto L_08eee918;
  }
  c->r[22] = 0x8ef0000u;
  c->r[22] = c->r[22] + 19680u;
  c->r[30] = 0u + 0u;
  c->r[23] = c->r[22] + 0u;
  c->r[18] = c->r[29] + 52u;
L_08eee958:;
  c->r[2] = 0x8ef0000u;
  c->r[16] = LHU(c->r[22] + 26u);
  c->r[4] = LW(c->r[2] + 19724u);
  c->r[2] = c->r[16] << 1;
  c->r[2] = c->r[2] + c->r[16];
  c->r[17] = c->r[2] << 1;
  c->r[31] = 0x08eee978; c->r[5] = c->r[17] + 0u; psp_call(c, 0x08ef1e2c);
  c->r[6] = c->r[17] + 0u;
  SW((c->r[23] + 32u), c->r[2]);
  c->r[20] = c->r[2] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eee990; c->r[5] = 0u + 0u; psp_call(c, 0x08ef0a3c);
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[21] = 0u + 0u; if (t_) goto L_08eee9f0;
  }
  c->r[17] = 0u + 0u;
L_08eee99c:;
  c->r[2] = LW(c->r[18] + 0u);
  c->r[2] = c->r[2] + c->r[17];
  c->r[19] = LHU(c->r[2] + 0u);
  c->r[31] = 0x08eee9b0; c->r[4] = 0u | 0x8031u; liblimitlist_08eeb400_f_08eed2ec(c);
  c->r[4] = c->r[19] + 0u;
  c->r[31] = 0x08eee9bc; c->r[5] = c->r[2] + 0u; liblimitlist_08eeb400_f_08eeb400(c);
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
    c->r[20] = c->r[20] + 6u; if (t_) goto L_08eee99c;
  }
L_08eee9f0:;
  c->r[30] = c->r[30] + 1u;
  c->r[2] = (int32_t)c->r[30] < 3;
  c->r[22] = c->r[22] + 2u;
  c->r[23] = c->r[23] + 4u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[18] = c->r[18] + 4u; if (t_) goto L_08eee958;
  }
  c->r[16] = 0u + 0u;
  c->r[17] = c->r[29] + 52u;
L_08eeea10:;
  c->r[2] = 0x8ef0000u;
  c->r[5] = LW(c->r[17] + 0u);
  c->r[31] = 0x08eeea20; c->r[4] = LW(c->r[2] + 19724u); psp_call(c, 0x08ef1e34);
  c->r[16] = c->r[16] + 1u;
  c->r[2] = (int32_t)c->r[16] < 3;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 4u; if (t_) goto L_08eeea10;
  }
  c->r[2] = 0x8ef0000u;
  SH((c->r[2] + 19686u), 0u);
  c->r[2] = 0x8ef0000u;
  SH((c->r[2] + 19692u), 0u);
  c->r[2] = 0x8ef0000u;
  SH((c->r[2] + 19688u), 0u);
  c->r[2] = 0x8ef0000u;
  SH((c->r[2] + 19694u), 0u);
  c->r[2] = 0x8ef0000u;
  SH((c->r[2] + 19690u), 0u);
  c->r[2] = 0x8ef0000u;
  SH((c->r[2] + 19696u), 0u);
  c->r[2] = 0x8ef0000u;
  c->r[2] = LBU(c->r[2] + 19684u);
  c->r[2] = c->r[2] << 26;
  c->r[31] = 0x08eeea74; c->r[4] = c->r[2] >> 28; liblimitlist_08eeb400_f_08eef494(c);
  c->r[31] = 0x08eeea7c;  liblimitlist_08eeb400_f_08eef8bc(c);
  c->r[31] = 0x08eeea84;  liblimitlist_08eeb400_f_08eef994(c);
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

void liblimitlist_08eeb400_f_08eeeab4(CPU *c) {
  TRC(0x08eeeab4);
  HOOK(0x08eeeab4);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  SW((c->r[29] + 4u), c->r[16]);
  c->r[16] = 0x8ef0000u;
  c->r[17] = 0u + 0u;
  c->r[16] = c->r[16] + 19680u;
L_08eeead0:;
  c->r[5] = LW(c->r[16] + 32u);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[17] = c->r[17] + 1u; goto L_08eeeaf0; }
  }
  c->r[2] = 0x8ef0000u;
  c->r[31] = 0x08eeeae8; c->r[4] = LW(c->r[2] + 19724u); psp_call(c, 0x08ef1e34);
  SW((c->r[16] + 32u), 0u);
  c->r[17] = c->r[17] + 1u;
L_08eeeaf0:;
  c->r[3] = (int32_t)c->r[17] < 3;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + 4u; if (t_) goto L_08eeead0;
  }
  c->r[31] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 16u; return;
}

void liblimitlist_08eeb400_f_08eeeb10(CPU *c) {
  TRC(0x08eeeb10);
  HOOK(0x08eeeb10);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  c->r[31] = 0x08eeeb28; SW((c->r[29] + 0u), c->r[16]); psp_call(c, 0x08ef1e64);
  c->r[16] = LW(c->r[2] + 4u);
  c->r[18] = c->r[2] + 0u;
  c->r[4] = 0u + 1u;
  c->r[31] = 0x08eeeb3c; c->r[17] = 0u + 0u; psp_call(c, 0x08ef2544);
  c->r[2] = c->r[2] & 0xffffu;
  c->r[2] = c->r[16] & c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 0u; goto L_08eeebac; }
  }
  c->r[31] = 0x08eeeb54;  liblimitlist_08eeb400_f_08eefaf8(c);
  c->r[4] = c->r[2] & 0xffffu;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eeeb94;
  }
  c->r[4] = 0u + 1u;
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08eeeb70; c->r[6] = 0u + 16u; psp_call(c, 0x08ef2d1c);
  c->r[31] = 0x08eeeb78; c->r[4] = 0u + 600u; psp_call(c, 0x08ef2e34);
  c->r[3] = 0u + 6u;
  c->r[2] = 0x8ef0000u;
  SH((c->r[2] + 19680u), c->r[3]);
  c->r[31] = 0x08eeeb8c; c->r[4] = 0u + 25108u; psp_call(c, 0x08ef2df4);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeefc8;
  }
L_08eeeb94:;
  c->r[31] = 0x08eeeb9c;  liblimitlist_08eeb400_f_08eeff58(c);
  c->r[31] = 0x08eeeba4; c->r[4] = 0u + 25114u; psp_call(c, 0x08ef2df4);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeefc8;
  }
L_08eeebac:;
  c->r[31] = 0x08eeebb4;  psp_call(c, 0x08ef2544);
  c->r[2] = c->r[2] & 0xffffu;
  c->r[2] = c->r[16] & c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[16] & 0x1000u; goto L_08eeec70; }
  }
  c->r[2] = 0x8ef0000u;
  c->r[4] = LBU(c->r[2] + 19684u);
  c->r[3] = 0x8ef0000u;
  c->r[3] = c->r[3] + 19686u;
  c->r[4] = c->r[4] << 26;
  c->r[4] = c->r[4] >> 28;
  c->r[6] = c->r[4] & 0xffu;
  c->r[5] = c->r[6] << 1;
  c->r[3] = c->r[3] + c->r[5];
  c->r[2] = 0x8ef0000u;
  c->r[2] = c->r[2] + 19692u;
  c->r[4] = LHU(c->r[3] + 0u);
  c->r[2] = c->r[2] + c->r[5];
  c->r[3] = LHU(c->r[2] + 0u);
  c->r[2] = 0x8ef0000u;
  c->r[2] = c->r[2] + 19706u;
  c->r[2] = c->r[2] + c->r[5];
  c->r[2] = LHU(c->r[2] + 0u);
  c->r[4] = c->r[4] + c->r[3];
  c->r[2] = (int32_t)c->r[4] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0x8ef0000u; goto L_08eeec24; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08eeec44;
  }
L_08eeec24:;
  c->r[3] = c->r[6] << 2;
  c->r[2] = c->r[2] + 19712u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[3] = c->r[4] << 1;
  c->r[3] = c->r[3] + c->r[4];
  c->r[2] = LW(c->r[2] + 0u);
  c->r[3] = c->r[3] << 1;
  c->r[2] = c->r[2] + c->r[3];
L_08eeec44:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeefc8;
  }
  c->r[3] = 0u + 4u;
  c->r[2] = 0x8ef0000u;
  SH((c->r[2] + 19680u), c->r[3]);
  c->r[2] = 0x8ef0000u;
  SH((c->r[2] + 19682u), 0u);
  c->r[31] = 0x08eeec68; c->r[4] = 0u + 25107u; psp_call(c, 0x08ef2df4);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeefc8;
  }
L_08eeec70:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[16] & 0x100u; goto L_08eeec90; }
  }
  c->r[31] = 0x08eeec80;  liblimitlist_08eeb400_f_08eefdd8(c);
  c->r[31] = 0x08eeec88; c->r[4] = 0u + 25110u; psp_call(c, 0x08ef2df4);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeefc8;
  }
L_08eeec90:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[16] & 0x8200u; goto L_08eeecf8; }
  }
  c->r[2] = 0x8ef0000u;
  c->r[5] = LBU(c->r[2] + 19684u);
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
  c->r[3] = 0x8ef0000u;
  c->r[4] = c->r[4] | c->r[5];
  c->r[2] = 0x8ef0000u;
  SB((c->r[3] + 19684u), c->r[4]);
  c->r[2] = LBU(c->r[2] + 19684u);
  c->r[2] = c->r[2] << 26;
  c->r[31] = 0x08eeece8; c->r[4] = c->r[2] >> 28; liblimitlist_08eeb400_f_08eef494(c);
  c->r[31] = 0x08eeecf0; c->r[4] = 0u + 25115u; psp_call(c, 0x08ef2df4);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = 0u + 1u; if (t_) goto L_08eeefc8;
  }
L_08eeecf8:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[16] & 0x1u; goto L_08eeed60; }
  }
  c->r[2] = 0x8ef0000u;
  c->r[5] = LBU(c->r[2] + 19684u);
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
  c->r[3] = 0x8ef0000u;
  c->r[4] = c->r[4] | c->r[5];
  c->r[2] = 0x8ef0000u;
  SB((c->r[3] + 19684u), c->r[4]);
  c->r[2] = LBU(c->r[2] + 19684u);
  c->r[2] = c->r[2] << 26;
  c->r[31] = 0x08eeed50; c->r[4] = c->r[2] >> 28; liblimitlist_08eeb400_f_08eef494(c);
  c->r[31] = 0x08eeed58; c->r[4] = 0u + 25115u; psp_call(c, 0x08ef2df4);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = 0u + 1u; if (t_) goto L_08eeefc8;
  }
L_08eeed60:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8ef0000u; goto L_08eeef94; }
  }
  c->r[2] = 0x8ef0000u;
  c->r[4] = LBU(c->r[2] + 19684u);
  c->r[3] = 0x8ef0000u;
  c->r[3] = c->r[3] + 19686u;
  c->r[4] = c->r[4] << 26;
  c->r[4] = c->r[4] >> 28;
  c->r[4] = c->r[4] << 1;
  c->r[3] = c->r[3] + c->r[4];
  c->r[4] = LHU(c->r[3] + 0u);
  c->r[2] = 0x8ef0000u;
  c->r[3] = LBU(c->r[2] + 19685u);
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
  c->r[2] = 0x8ef0000u;
  c->r[31] = 0x08eeedcc; SB((c->r[2] + 19685u), c->r[3]); psp_call(c, 0x08ef2df4);
  c->r[2] = 0x8ef0000u;
  c->r[2] = LBU(c->r[2] + 19685u);
  c->r[2] = c->r[2] << 29;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0x8ef0000u; goto L_08eeeea0; }
  }
  c->r[2] = 0u + 1u;
  SH((c->r[29] + 28u), c->r[2]);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LBU(c->r[2] + 19684u);
  c->r[3] = 0x8ef0000u;
  c->r[3] = c->r[3] + 19692u;
  c->r[4] = c->r[4] << 26;
  c->r[4] = c->r[4] >> 28;
  c->r[5] = c->r[4] << 1;
  c->r[3] = c->r[3] + c->r[5];
  c->r[2] = 0x8ef0000u;
  c->r[4] = LHU(c->r[3] + 0u);
  c->r[2] = c->r[2] + 19686u;
  c->r[2] = c->r[2] + c->r[5];
  c->r[3] = LHU(c->r[2] + 0u);
  SH((c->r[29] + 26u), c->r[4]);
  c->r[7] = c->r[29] + 30u;
  c->r[2] = 0x8ef0000u;
  c->r[2] = c->r[2] + 19706u;
  c->r[2] = c->r[2] + c->r[5];
  c->r[6] = LHU(c->r[2] + 0u);
  c->r[4] = c->r[3] + c->r[4];
  c->r[5] = 0u + 1793u;
  c->r[8] = c->r[29] + 28u;
  c->r[31] = 0x08eeee4c; c->r[9] = c->r[29] + 26u; liblimitlist_08eeb400_f_08eefcb4(c);
  c->r[2] = 0x8ef0000u;
  c->r[3] = LBU(c->r[2] + 19684u);
  c->r[5] = LHU(c->r[29] + 30u);
  c->r[4] = LHU(c->r[29] + 26u);
  c->r[3] = c->r[3] << 26;
  c->r[2] = 0x8ef0000u;
  c->r[3] = c->r[3] >> 28;
  c->r[2] = c->r[2] + 19686u;
  c->r[3] = c->r[3] << 1;
  c->r[2] = c->r[2] + c->r[3];
  SH((c->r[2] + 0u), c->r[5]);
  c->r[2] = 0x8ef0000u;
  c->r[3] = LBU(c->r[2] + 19684u);
  c->r[3] = c->r[3] << 26;
  c->r[2] = 0x8ef0000u;
  c->r[3] = c->r[3] >> 28;
  c->r[2] = c->r[2] + 19692u;
  c->r[3] = c->r[3] << 1;
  c->r[2] = c->r[2] + c->r[3];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 0u), c->r[4]); if (t_) goto L_08eeefc8;
  }
L_08eeeea0:;
  c->r[4] = LBU(c->r[2] + 19684u);
  c->r[3] = 0u + 11u;
  c->r[5] = 0u + 1547u;
  c->r[4] = c->r[4] << 26;
  c->r[2] = 0x8ef0000u;
  c->r[4] = c->r[4] >> 28;
  c->r[2] = c->r[2] + 19692u;
  c->r[4] = c->r[4] << 1;
  c->r[2] = c->r[2] + c->r[4];
  c->r[12] = LHU(c->r[2] + 0u);
  c->r[7] = c->r[29] + 30u;
  c->r[8] = c->r[29] + 28u;
  div_(c, (int32_t)c->r[12], (int32_t)c->r[3]);
  c->r[2] = 0x2e8b0000u;
  c->r[11] = c->r[2] | 0xa2e9u;
  c->r[2] = 0x8ef0000u;
  c->r[2] = c->r[2] + 19686u;
  c->r[2] = c->r[2] + c->r[4];
  c->r[10] = c->r[12] >> 31;
  c->r[9] = c->r[29] + 26u;
  c->r[3] = LHU(c->r[2] + 0u);
  c->r[2] = 0x8ef0000u;
  c->r[2] = c->r[2] + 19706u;
  c->r[2] = c->r[2] + c->r[4];
  c->r[6] = LHU(c->r[2] + 0u);
  c->r[4] = c->r[3] + c->r[12];
  c->r[2] = c->hi;
  { int64_t p = (int64_t)(int32_t)c->r[11] * (int32_t)c->r[12]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  SH((c->r[29] + 28u), c->r[2]);
  c->r[2] = c->hi;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 1);
  c->r[2] = c->r[2] + c->r[10];
  c->r[31] = 0x08eeef28; SH((c->r[29] + 26u), c->r[2]); liblimitlist_08eeb400_f_08eefcb4(c);
  c->r[2] = 0x8ef0000u;
  c->r[3] = LBU(c->r[2] + 19684u);
  c->r[4] = LHU(c->r[29] + 30u);
  c->r[5] = LHU(c->r[29] + 28u);
  c->r[3] = c->r[3] << 26;
  c->r[2] = 0x8ef0000u;
  c->r[3] = c->r[3] >> 28;
  c->r[2] = c->r[2] + 19686u;
  c->r[3] = c->r[3] << 1;
  c->r[2] = c->r[2] + c->r[3];
  SH((c->r[2] + 0u), c->r[4]);
  c->r[4] = LHU(c->r[29] + 26u);
  c->r[2] = 0x8ef0000u;
  c->r[2] = LBU(c->r[2] + 19684u);
  c->r[3] = c->r[4] << 2;
  c->r[3] = c->r[3] + c->r[4];
  c->r[3] = c->r[3] << 1;
  c->r[3] = c->r[3] + c->r[4];
  c->r[2] = c->r[2] << 26;
  c->r[4] = c->r[5] + c->r[3];
  c->r[2] = c->r[2] >> 28;
  c->r[3] = c->r[2] << 1;
  c->r[2] = 0x8ef0000u;
  c->r[2] = c->r[2] + 19692u;
  c->r[2] = c->r[2] + c->r[3];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 0u), c->r[4]); if (t_) goto L_08eeefc8;
  }
L_08eeef94:;
  c->r[2] = LBU(c->r[2] + 19685u);
  c->r[2] = c->r[2] << 29;
  c->r[3] = c->r[2] >> 31;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0u + 1u; goto L_08eeefb8; }
  }
  c->r[31] = 0x08eeefb0; c->r[4] = c->r[18] + 0u; liblimitlist_08eeb400_f_08eef4d4(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeefc8;
  }
L_08eeefb8:;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eeefc8;
  }
  c->r[31] = 0x08eeefc8; c->r[4] = c->r[18] + 0u; liblimitlist_08eeb400_f_08eef66c(c);
L_08eeefc8:;
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eef180;
  }
  c->r[2] = 0x8ef0000u;
  c->r[2] = LBU(c->r[2] + 19684u);
  c->r[4] = 0x8ef0000u;
  c->r[3] = 0x8ef0000u;
  c->r[2] = c->r[2] << 26;
  c->r[2] = c->r[2] >> 28;
  c->r[2] = c->r[2] & 0xffu;
  c->r[3] = LBU(c->r[3] + 19685u);
  c->r[4] = c->r[4] + 19686u;
  c->r[2] = c->r[2] << 1;
  c->r[4] = c->r[4] + c->r[2];
  c->r[4] = LHU(c->r[4] + 0u);
  c->r[3] = c->r[3] << 29;
  c->r[3] = c->r[3] >> 31;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    SH((c->r[29] + 24u), c->r[4]); if (t_) goto L_08eef0ac;
  }
  c->r[3] = 0u + 1u;
  SH((c->r[29] + 22u), c->r[3]);
  c->r[3] = 0x8ef0000u;
  c->r[3] = c->r[3] + 19692u;
  c->r[3] = c->r[3] + c->r[2];
  c->r[5] = LHU(c->r[3] + 0u);
  c->r[4] = c->r[4] & 0xffffu;
  c->r[7] = c->r[29] + 24u;
  c->r[3] = 0x8ef0000u;
  c->r[3] = c->r[3] + 19706u;
  c->r[2] = c->r[3] + c->r[2];
  c->r[6] = LHU(c->r[2] + 0u);
  c->r[4] = c->r[4] + c->r[5];
  SH((c->r[29] + 20u), c->r[5]);
  c->r[5] = 0u + 1793u;
  c->r[8] = c->r[29] + 22u;
  c->r[31] = 0x08eef058; c->r[9] = c->r[29] + 20u; liblimitlist_08eeb400_f_08eefcb4(c);
  c->r[2] = 0x8ef0000u;
  c->r[3] = LBU(c->r[2] + 19684u);
  c->r[5] = LHU(c->r[29] + 24u);
  c->r[4] = LHU(c->r[29] + 20u);
  c->r[3] = c->r[3] << 26;
  c->r[2] = 0x8ef0000u;
  c->r[3] = c->r[3] >> 28;
  c->r[2] = c->r[2] + 19686u;
  c->r[3] = c->r[3] << 1;
  c->r[2] = c->r[2] + c->r[3];
  SH((c->r[2] + 0u), c->r[5]);
  c->r[2] = 0x8ef0000u;
  c->r[3] = LBU(c->r[2] + 19684u);
  c->r[3] = c->r[3] << 26;
  c->r[2] = 0x8ef0000u;
  c->r[3] = c->r[3] >> 28;
  c->r[2] = c->r[2] + 19692u;
  c->r[3] = c->r[3] << 1;
  c->r[2] = c->r[2] + c->r[3];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 0u), c->r[4]); if (t_) goto L_08eef180;
  }
L_08eef0ac:;
  c->r[3] = c->r[4] & 0xffffu;
  c->r[4] = 0x8ef0000u;
  c->r[4] = c->r[4] + 19692u;
  c->r[4] = c->r[4] + c->r[2];
  c->r[12] = LHU(c->r[4] + 0u);
  c->r[5] = 0u + 11u;
  c->r[7] = c->r[29] + 24u;
  div_(c, (int32_t)c->r[12], (int32_t)c->r[5]);
  c->r[4] = 0x2e8b0000u;
  c->r[11] = c->r[4] | 0xa2e9u;
  c->r[4] = c->r[3] + c->r[12];
  c->r[3] = 0x8ef0000u;
  c->r[3] = c->r[3] + 19706u;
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
  c->r[31] = 0x08eef118; SH((c->r[29] + 20u), c->r[2]); liblimitlist_08eeb400_f_08eefcb4(c);
  c->r[2] = 0x8ef0000u;
  c->r[3] = LBU(c->r[2] + 19684u);
  c->r[4] = LHU(c->r[29] + 24u);
  c->r[5] = LHU(c->r[29] + 22u);
  c->r[3] = c->r[3] << 26;
  c->r[2] = 0x8ef0000u;
  c->r[3] = c->r[3] >> 28;
  c->r[2] = c->r[2] + 19686u;
  c->r[3] = c->r[3] << 1;
  c->r[2] = c->r[2] + c->r[3];
  SH((c->r[2] + 0u), c->r[4]);
  c->r[4] = LHU(c->r[29] + 20u);
  c->r[2] = 0x8ef0000u;
  c->r[2] = LBU(c->r[2] + 19684u);
  c->r[3] = c->r[4] << 2;
  c->r[3] = c->r[3] + c->r[4];
  c->r[3] = c->r[3] << 1;
  c->r[3] = c->r[3] + c->r[4];
  c->r[2] = c->r[2] << 26;
  c->r[4] = c->r[5] + c->r[3];
  c->r[2] = c->r[2] >> 28;
  c->r[3] = c->r[2] << 1;
  c->r[2] = 0x8ef0000u;
  c->r[2] = c->r[2] + 19692u;
  c->r[2] = c->r[2] + c->r[3];
  SH((c->r[2] + 0u), c->r[4]);
L_08eef180:;
  c->r[31] = 0x08eef188;  liblimitlist_08eeb400_f_08eef8bc(c);
  c->r[31] = 0x08eef190;  liblimitlist_08eeb400_f_08eef994(c);
  c->r[4] = 0x8ef0000u;
  c->r[31] = 0x08eef19c; c->r[4] = c->r[4] + 19732u; liblimitlist_08eeb400_f_08eecd94(c);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 32u; return;
}

void liblimitlist_08eeb400_f_08eef1b4(CPU *c) {
  TRC(0x08eef1b4);
  HOOK(0x08eef1b4);
  c->r[29] = c->r[29] + 4294967200u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  SW((c->r[29] + 16u), c->r[17]);
  SW((c->r[29] + 12u), c->r[16]);
  c->r[3] = 0x8ef0000u;
  c->r[5] = LHU(c->r[3] + 19682u);
  c->r[3] = 0u + 3u;
  { uint32_t a = c->r[5], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eef454;
  }
  c->r[3] = 0u + 2u;
  { uint32_t a = c->r[5], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eef3fc;
  }
  c->r[4] = 0u + 1u;
  { uint32_t a = c->r[5], b = c->r[4]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eef224;
  }
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[5] = 0xff000000u; goto L_08eef208; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 28u); if (t_) goto L_08eef47c;
  }
L_08eef208:;
  c->r[31] = 0x08eef210; c->r[6] = 0u + 16u; psp_call(c, 0x08ef2d1c);
  c->r[2] = 0x8ef0000u;
  c->r[3] = LHU(c->r[2] + 19682u);
  c->r[2] = 0x8ef0000u;
  c->r[3] = c->r[3] + 1u;
  SH((c->r[2] + 19682u), c->r[3]);
L_08eef224:;
  c->r[31] = 0x08eef22c;  psp_call(c, 0x08ef2d24);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eef478;
  }
  c->r[2] = 0x8ef0000u;
  c->r[4] = LBU(c->r[2] + 19684u);
  c->r[3] = 0x8ef0000u;
  c->r[3] = c->r[3] + 19686u;
  c->r[4] = c->r[4] << 26;
  c->r[4] = c->r[4] >> 28;
  c->r[6] = c->r[4] & 0xffu;
  c->r[5] = c->r[6] << 1;
  c->r[3] = c->r[3] + c->r[5];
  c->r[2] = 0x8ef0000u;
  c->r[2] = c->r[2] + 19692u;
  c->r[4] = LHU(c->r[3] + 0u);
  c->r[2] = c->r[2] + c->r[5];
  c->r[3] = LHU(c->r[2] + 0u);
  c->r[2] = 0x8ef0000u;
  c->r[2] = c->r[2] + 19706u;
  c->r[2] = c->r[2] + c->r[5];
  c->r[2] = LHU(c->r[2] + 0u);
  c->r[4] = c->r[4] + c->r[3];
  c->r[2] = (int32_t)c->r[4] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0x8ef0000u; goto L_08eef294; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = 0u + 0u; if (t_) goto L_08eef2b4;
  }
L_08eef294:;
  c->r[3] = c->r[6] << 2;
  c->r[2] = c->r[2] + 19712u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[3] = c->r[4] << 1;
  c->r[3] = c->r[3] + c->r[4];
  c->r[2] = LW(c->r[2] + 0u);
  c->r[3] = c->r[3] << 1;
  c->r[17] = c->r[2] + c->r[3];
L_08eef2b4:;
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u | 0x800cu; goto L_08eef300; }
  }
  c->r[2] = 0x8ef0000u;
  c->r[4] = LBU(c->r[2] + 19685u);
  c->r[5] = 0xff000000u;
  c->r[6] = 0u + 16u;
  c->r[2] = 0u & 0x1u;
  c->r[3] = c->r[2] << 3;
  c->r[2] = 0u + 4294967287u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8ef0000u;
  SB((c->r[2] + 19685u), c->r[3]);
  c->r[31] = 0x08eef2f0; c->r[4] = 0u + 1u; psp_call(c, 0x08ef2d14);
  c->r[4] = 0u + 3u;
  c->r[3] = 0x8ef0000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 19682u), c->r[4]); if (t_) goto L_08eef478;
  }
L_08eef300:;
  c->r[31] = 0x08eef308;  liblimitlist_08eeb400_f_08eed2ec(c);
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08eef314; c->r[4] = 0u | 0x8012u; liblimitlist_08eeb400_f_08eed2ec(c);
  c->r[4] = LHU(c->r[17] + 0u);
  c->r[5] = c->r[16] + 0u;
  c->r[31] = 0x08eef324; c->r[6] = c->r[2] + 0u; psp_call(c, 0x08ef2d3c);
  c->r[31] = 0x08eef32c;  psp_call(c, 0x08ef253c);
  c->r[3] = 0u + 6u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u | 0x8015u; goto L_08eef394; }
  }
  c->r[19] = 0u + 2u;
  c->r[18] = 0u | 0x803cu;
  c->r[17] = c->r[29] + 48u;
  c->r[16] = 0u | 0x803du;
L_08eef348:;
  c->r[31] = 0x08eef350; c->r[4] = c->r[18] & 0xffffu; liblimitlist_08eeb400_f_08eed2ec(c);
  SW((c->r[17] + 0u), c->r[2]);
  c->r[31] = 0x08eef35c; c->r[4] = c->r[16] & 0xffffu; liblimitlist_08eeb400_f_08eed2ec(c);
  c->r[19] = c->r[19] + 1u;
  SW((c->r[17] + 28u), c->r[2]);
  c->r[1] = (int32_t)c->r[19] < 7;
  c->r[18] = c->r[18] + 2u;
  c->r[17] = c->r[17] + 4u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + 2u; if (t_) goto L_08eef348;
  }
  c->r[31] = 0x08eef380; c->r[4] = 0u | 0x8015u; liblimitlist_08eeb400_f_08eed2ec(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eef38c; c->r[5] = c->r[29] + 40u; psp_call(c, 0x08ef2d7c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eef3c4;
  }
L_08eef394:;
  c->r[31] = 0x08eef39c;  liblimitlist_08eeb400_f_08eed2ec(c);
  c->r[17] = c->r[2] + 0u;
  c->r[31] = 0x08eef3a8; c->r[4] = 0u | 0x8036u; liblimitlist_08eeb400_f_08eed2ec(c);
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08eef3b4; c->r[4] = 0u | 0x8037u; liblimitlist_08eeb400_f_08eed2ec(c);
  c->r[4] = c->r[17] + 0u;
  c->r[5] = c->r[16] + 0u;
  c->r[31] = 0x08eef3c4; c->r[6] = c->r[2] + 0u; psp_call(c, 0x08ef2d5c);
L_08eef3c4:;
  c->r[3] = 0x8ef0000u;
  c->r[5] = LBU(c->r[3] + 19685u);
  c->r[4] = 0u + 8u;
  c->r[3] = 0u + 4294967287u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8ef0000u;
  SB((c->r[3] + 19685u), c->r[4]);
  c->r[3] = 0x8ef0000u;
  c->r[4] = LHU(c->r[3] + 19682u);
  c->r[3] = 0x8ef0000u;
  c->r[4] = c->r[4] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 19682u), c->r[4]); if (t_) goto L_08eef478;
  }
L_08eef3fc:;
  c->r[31] = 0x08eef404;  psp_call(c, 0x08ef2d44);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eef478;
  }
  c->r[2] = 0x8ef0000u;
  c->r[4] = LBU(c->r[2] + 19685u);
  c->r[5] = 0xff000000u;
  c->r[6] = 0u + 16u;
  c->r[2] = 0u & 0x1u;
  c->r[3] = c->r[2] << 3;
  c->r[2] = 0u + 4294967287u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8ef0000u;
  SB((c->r[2] + 19685u), c->r[3]);
  c->r[31] = 0x08eef440; c->r[4] = 0u + 1u; psp_call(c, 0x08ef2d14);
  c->r[2] = 0x8ef0000u;
  c->r[3] = LHU(c->r[2] + 19682u);
  c->r[2] = 0x8ef0000u;
  c->r[3] = c->r[3] + 1u;
  SH((c->r[2] + 19682u), c->r[3]);
L_08eef454:;
  c->r[31] = 0x08eef45c;  psp_call(c, 0x08ef2d24);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eef478;
  }
  c->r[3] = 0x8ef0000u;
  SH((c->r[3] + 19682u), 0u);
  c->r[4] = 0u + 2u;
  c->r[3] = 0x8ef0000u;
  SH((c->r[3] + 19680u), c->r[4]);
L_08eef478:;
  c->r[31] = LW(c->r[29] + 28u);
L_08eef47c:;
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 96u; return;
}

void liblimitlist_08eeb400_f_08eef494(CPU *c) {
  TRC(0x08eef494);
  HOOK(0x08eef494);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[16] = c->r[4] + 0u;
  c->r[31] = 0x08eef4ac; c->r[4] = 0u + 4112u; liblimitlist_08eeb400_f_08eed2ec(c);
  c->r[4] = c->r[2] + 0u;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08eef4c8; }
  }
  c->r[6] = c->r[16] + 1u;
  c->r[31] = 0x08eef4c4; c->r[5] = c->r[16] + 0u; psp_call(c, 0x08ef1b2c);
  c->r[31] = LW(c->r[29] + 12u);
L_08eef4c8:;
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void liblimitlist_08eeb400_f_08eef4d4(CPU *c) {
  TRC(0x08eef4d4);
  HOOK(0x08eef4d4);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[3] = 0x8ef0000u;
  c->r[7] = LBU(c->r[3] + 19684u);
  c->r[5] = 0x8ef0000u;
  c->r[8] = 0x8ef0000u;
  c->r[7] = c->r[7] << 26;
  c->r[7] = c->r[7] >> 28;
  c->r[5] = c->r[5] + 19686u;
  c->r[9] = c->r[7] << 1;
  c->r[5] = c->r[5] + c->r[9];
  c->r[8] = c->r[8] + 19706u;
  c->r[3] = 0x8ef0000u;
  c->r[8] = c->r[8] + c->r[9];
  c->r[7] = LHU(c->r[5] + 0u);
  c->r[3] = c->r[3] + 19692u;
  c->r[11] = LW(c->r[4] + 12u);
  c->r[10] = LHU(c->r[8] + 0u);
  c->r[5] = c->r[3] + c->r[9];
  c->r[3] = LHU(c->r[5] + 0u);
  c->r[8] = c->r[11] & 0x40u;
  c->r[6] = 0u + 0u;
  { uint32_t a = c->r[8], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[12] = 0u + 0u; if (t_) goto L_08eef538;
  }
  c->r[12] = c->r[12] + 1u;
L_08eef538:;
  c->r[8] = c->r[11] & 0x10u;
  { uint32_t a = c->r[8], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[9] = c->r[7] + c->r[3]; goto L_08eef54c; }
  }
  c->r[12] = c->r[12] + 4294967295u;
  c->r[9] = c->r[7] + c->r[3];
L_08eef54c:;
  { uint32_t a = c->r[9], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[8] = c->r[10] + 4294967295u; goto L_08eef580; }
  }
  c->r[8] = LW(c->r[4] + 4u);
  c->r[8] = c->r[8] & 0x10u;
  { uint32_t a = c->r[8], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eef57c;
  }
  c->r[4] = (int32_t)c->r[10] < 7;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[7] = 0u + 0u; goto L_08eef574; }
  }
  c->r[7] = c->r[10] + 4294967289u;
L_08eef574:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[8] = 0u + 6u; if (t_) goto L_08eef60c;
  }
L_08eef57c:;
  c->r[8] = c->r[10] + 4294967295u;
L_08eef580:;
  c->r[8] = (int32_t)c->r[9] < (int32_t)c->r[8];
  { uint32_t a = c->r[8], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[8] = c->r[3] + c->r[12]; goto L_08eef5b8; }
  }
  c->r[8] = 0u + 6u;
  { uint32_t a = c->r[3], b = c->r[8]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eef5b4;
  }
  c->r[4] = LW(c->r[4] + 4u);
  c->r[4] = c->r[4] & 0x40u;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eef5b4;
  }
  c->r[8] = 0u + 0u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[7] = 0u + 0u; if (t_) goto L_08eef60c;
  }
L_08eef5b4:;
  c->r[8] = c->r[3] + c->r[12];
L_08eef5b8:;
  { uint32_t a = c->r[8], b = c->r[3]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    if (t_) { c->r[4] = (int32_t)c->r[8] < 7; goto L_08eef5d4; }
  }
  c->r[7] = c->r[7] + c->r[8];
  { uint32_t a = c->r[7], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[7] = 0u + 0u; goto L_08eef5cc; }
  }
L_08eef5cc:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[8] = 0u + 0u; if (t_) goto L_08eef60c;
  }
L_08eef5d4:;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eef60c;
  }
  c->r[1] = (int32_t)c->r[10] < 7;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[7] + c->r[8]; goto L_08eef5f0; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[7] = 0u + 0u; if (t_) goto L_08eef608;
  }
L_08eef5f0:;
  c->r[4] = (int32_t)c->r[4] < (int32_t)c->r[10];
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[8] + 4294967290u; goto L_08eef604; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[7] = c->r[10] + 4294967289u; if (t_) goto L_08eef608;
  }
L_08eef604:;
  c->r[7] = c->r[7] + c->r[4];
L_08eef608:;
  c->r[8] = 0u + 6u;
L_08eef60c:;
  { uint32_t a = c->r[3], b = c->r[8]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eef61c;
  }
  SH((c->r[5] + 0u), c->r[8]);
  c->r[6] = 0u + 1u;
L_08eef61c:;
  c->r[3] = 0x8ef0000u;
  c->r[4] = LBU(c->r[3] + 19684u);
  c->r[4] = c->r[4] << 26;
  c->r[3] = 0x8ef0000u;
  c->r[4] = c->r[4] >> 28;
  c->r[3] = c->r[3] + 19686u;
  c->r[4] = c->r[4] << 1;
  c->r[4] = c->r[3] + c->r[4];
  c->r[3] = LHU(c->r[4] + 0u);
  { uint32_t a = c->r[3], b = c->r[7]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eef650;
  }
  SH((c->r[4] + 0u), c->r[7]);
  c->r[6] = 0u + 1u;
L_08eef650:;
  { uint32_t a = c->r[6], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08eef664; }
  }
  c->r[31] = 0x08eef660; c->r[4] = 0u + 25106u; psp_call(c, 0x08ef2df4);
  c->r[31] = LW(c->r[29] + 12u);
L_08eef664:;
  c->r[29] = c->r[29] + 16u; return;
}

void liblimitlist_08eeb400_f_08eef66c(CPU *c) {
  TRC(0x08eef66c);
  HOOK(0x08eef66c);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[3] = 0x8ef0000u;
  c->r[5] = LBU(c->r[3] + 19684u);
  c->r[10] = LW(c->r[4] + 12u);
  c->r[6] = 0u + 11u;
  c->r[5] = c->r[5] << 26;
  c->r[3] = 0x8ef0000u;
  c->r[5] = c->r[5] >> 28;
  c->r[3] = c->r[3] + 19692u;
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
  c->r[6] = 0x8ef0000u;
  c->r[6] = c->r[6] + 19686u;
  c->r[6] = c->r[6] + c->r[12];
  c->r[7] = LHU(c->r[6] + 0u);
  c->r[16] = c->r[7] + 10u;
  c->r[6] = 0x8ef0000u;
  c->r[6] = c->r[6] + 19706u;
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
    c->r[5] = c->r[3] + c->r[24]; if (t_) goto L_08eef730;
  }
  c->r[12] = c->r[12] + 1u;
L_08eef730:;
  c->r[3] = c->r[10] & 0x10u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[10] & 0x20u; goto L_08eef744; }
  }
  c->r[12] = c->r[12] + 4294967295u;
  c->r[3] = c->r[10] & 0x20u;
L_08eef744:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[10] & 0x80u; goto L_08eef754; }
  }
  c->r[13] = c->r[13] + 1u;
  c->r[3] = c->r[10] & 0x80u;
L_08eef754:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[7] + c->r[13]; goto L_08eef764; }
  }
  c->r[13] = c->r[13] + 4294967295u;
  c->r[3] = c->r[7] + c->r[13];
L_08eef764:;
  c->r[7] = c->r[3] + 11u;
  c->r[3] = 0u + 11u;
  div_(c, (int32_t)c->r[7], (int32_t)c->r[3]);
  c->r[10] = c->r[14] + c->r[6];
  c->r[3] = c->hi;
  { uint32_t a = c->r[10], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[7] = c->r[5] + 4294967295u; goto L_08eef7ac; }
  }
  c->r[7] = LW(c->r[4] + 4u);
  c->r[7] = c->r[7] & 0x10u;
  { uint32_t a = c->r[7], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eef7a8;
  }
  c->r[4] = (int32_t)c->r[5] < 6;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[14] = 0u + 0u; goto L_08eef7a0; }
  }
  c->r[14] = c->r[5] + 4294967290u;
L_08eef7a0:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[6] = 0u + 5u; if (t_) goto L_08eef834;
  }
L_08eef7a8:;
  c->r[7] = c->r[5] + 4294967295u;
L_08eef7ac:;
  c->r[7] = (int32_t)c->r[10] < (int32_t)c->r[7];
  { uint32_t a = c->r[7], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[6] = c->r[6] + c->r[12]; goto L_08eef7e4; }
  }
  c->r[7] = 0u + 5u;
  { uint32_t a = c->r[6], b = c->r[7]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eef7e0;
  }
  c->r[4] = LW(c->r[4] + 4u);
  c->r[4] = c->r[4] & 0x40u;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eef7e0;
  }
  c->r[6] = 0u + 0u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[14] = 0u + 0u; if (t_) goto L_08eef834;
  }
L_08eef7e0:;
  c->r[6] = c->r[6] + c->r[12];
L_08eef7e4:;
  { uint32_t a = c->r[6], b = c->r[3]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    if (t_) { c->r[4] = (int32_t)c->r[6] < 6; goto L_08eef800; }
  }
  c->r[14] = c->r[14] + c->r[6];
  { uint32_t a = c->r[14], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[14] = 0u + 0u; goto L_08eef7f8; }
  }
L_08eef7f8:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[6] = 0u + 0u; if (t_) goto L_08eef834;
  }
L_08eef800:;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[6] << 2; goto L_08eef838; }
  }
  c->r[1] = (int32_t)c->r[5] < 7;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[6] = 0u + 5u; goto L_08eef834; }
  }
  c->r[4] = c->r[14] + c->r[6];
  c->r[4] = (int32_t)c->r[4] < (int32_t)c->r[5];
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[6] + 4294967291u; goto L_08eef82c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[14] = c->r[5] + 4294967290u; if (t_) goto L_08eef830;
  }
L_08eef82c:;
  c->r[14] = c->r[14] + c->r[4];
L_08eef830:;
  c->r[6] = 0u + 5u;
L_08eef834:;
  c->r[4] = c->r[6] << 2;
L_08eef838:;
  c->r[4] = c->r[4] + c->r[6];
  c->r[4] = c->r[4] << 1;
  c->r[4] = c->r[4] + c->r[6];
  c->r[3] = c->r[3] + c->r[4];
  { uint32_t a = c->r[8], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[14] << 2; goto L_08eef85c; }
  }
  SH((c->r[9] + 0u), c->r[3]);
  c->r[11] = 0u + 1u;
  c->r[3] = c->r[14] << 2;
L_08eef85c:;
  c->r[3] = c->r[3] + c->r[14];
  c->r[3] = c->r[3] << 1;
  c->r[5] = c->r[3] + c->r[14];
  c->r[3] = 0x8ef0000u;
  c->r[4] = LBU(c->r[3] + 19684u);
  c->r[4] = c->r[4] << 26;
  c->r[3] = 0x8ef0000u;
  c->r[4] = c->r[4] >> 28;
  c->r[3] = c->r[3] + 19686u;
  c->r[4] = c->r[4] << 1;
  c->r[4] = c->r[3] + c->r[4];
  c->r[3] = LHU(c->r[4] + 0u);
  { uint32_t a = c->r[3], b = c->r[5]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eef89c;
  }
  SH((c->r[4] + 0u), c->r[5]);
  c->r[11] = 0u + 1u;
L_08eef89c:;
  { uint32_t a = c->r[11], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08eef8b0; }
  }
  c->r[31] = 0x08eef8ac; c->r[4] = 0u + 25106u; psp_call(c, 0x08ef2df4);
  c->r[31] = LW(c->r[29] + 12u);
L_08eef8b0:;
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void liblimitlist_08eeb400_f_08eef8bc(CPU *c) {
  TRC(0x08eef8bc);
  HOOK(0x08eef8bc);
  c->r[4] = 0x8ef0000u;
  c->r[6] = LBU(c->r[4] + 19684u);
  c->r[5] = 0x8ef0000u;
  c->r[3] = 0x8ef0000u;
  c->r[4] = 0x8ef0000u;
  c->r[6] = c->r[6] << 26;
  c->r[6] = c->r[6] >> 28;
  c->r[4] = LBU(c->r[4] + 19685u);
  c->r[5] = c->r[5] + 19692u;
  c->r[6] = c->r[6] << 1;
  c->r[5] = c->r[5] + c->r[6];
  c->r[4] = c->r[4] << 29;
  c->r[8] = LHU(c->r[5] + 0u);
  c->r[4] = c->r[4] >> 31;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[3] = c->r[3] + 19698u; if (t_) goto L_08eef92c;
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
    SH((c->r[3] + 6u), c->r[4]); if (t_) goto L_08eef98c;
  }
L_08eef92c:;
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
L_08eef98c:;
   return;
}

void liblimitlist_08eeb400_f_08eef994(CPU *c) {
  TRC(0x08eef994);
  HOOK(0x08eef994);
  c->r[3] = 0x8ef0000u;
  c->r[5] = LBU(c->r[3] + 19684u);
  c->r[4] = 0x8ef0000u;
  c->r[2] = 0x8ef0000u;
  c->r[5] = c->r[5] << 26;
  c->r[5] = c->r[5] >> 28;
  c->r[7] = c->r[5] & 0xffu;
  c->r[4] = c->r[4] + 19686u;
  c->r[6] = c->r[7] << 1;
  c->r[4] = c->r[4] + c->r[6];
  c->r[3] = 0x8ef0000u;
  c->r[3] = c->r[3] + 19692u;
  c->r[5] = LHU(c->r[4] + 0u);
  c->r[3] = c->r[3] + c->r[6];
  c->r[4] = LHU(c->r[3] + 0u);
  c->r[3] = 0x8ef0000u;
  c->r[3] = c->r[3] + 19706u;
  c->r[3] = c->r[3] + c->r[6];
  c->r[3] = LHU(c->r[3] + 0u);
  c->r[5] = c->r[5] + c->r[4];
  c->r[3] = (int32_t)c->r[5] < (int32_t)c->r[3];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[2] = LW(c->r[2] + 19732u); if (t_) goto L_08eef9f8;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[3] = 0u + 0u; if (t_) goto L_08eefa1c;
  }
L_08eef9f8:;
  c->r[3] = 0x8ef0000u;
  c->r[4] = c->r[7] << 2;
  c->r[3] = c->r[3] + 19712u;
  c->r[3] = c->r[3] + c->r[4];
  c->r[4] = c->r[5] << 1;
  c->r[4] = c->r[4] + c->r[5];
  c->r[3] = LW(c->r[3] + 0u);
  c->r[4] = c->r[4] << 1;
  c->r[3] = c->r[3] + c->r[4];
L_08eefa1c:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = LHU(c->r[3] + 0u); goto L_08eefa2c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08eefa5c;
  }
L_08eefa2c:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eefa3c;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08eefa5c;
  }
L_08eefa3c:;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0x8ef0000u; goto L_08eefa4c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08eefa5c;
  }
L_08eefa4c:;
  SW((c->r[2] + 19732u), c->r[3]);
  c->r[2] = 0x8ef0000u;
  SW((c->r[2] + 19740u), 0u);
  c->r[2] = 0u + 1u;
L_08eefa5c:;
   return;
}

void liblimitlist_08eeb400_f_08eefa64(CPU *c) {
  TRC(0x08eefa64);
  HOOK(0x08eefa64);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  SW((c->r[29] + 0u), c->r[16]);
  c->r[18] = c->r[4] + 0u;
  c->r[4] = LHU(c->r[4] + 0u);
  c->r[31] = 0x08eefa88; c->r[17] = c->r[5] + 0u; psp_call(c, 0x08ef28d4);
  c->r[4] = LHU(c->r[17] + 0u);
  c->r[31] = 0x08eefa94; c->r[16] = c->r[2] & 0xffffu; psp_call(c, 0x08ef28d4);
  c->r[3] = c->r[2] & 0xffffu;
  c->r[2] = c->r[16] & 0xffffu;
  c->r[1] = (int32_t)c->r[2] < (int32_t)c->r[3];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[2]; goto L_08eefab0; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 4294967295u; if (t_) goto L_08eefae0;
  }
L_08eefab0:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = LHU(c->r[18] + 0u); goto L_08eefac0; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 1u; if (t_) goto L_08eefae0;
  }
L_08eefac0:;
  c->r[31] = 0x08eefac8;  psp_call(c, 0x08ef2884);
  c->r[4] = LHU(c->r[17] + 0u);
  c->r[31] = 0x08eefad4; c->r[16] = c->r[2] & 0xffffu; psp_call(c, 0x08ef2884);
  c->r[3] = c->r[16] & 0xffffu;
  c->r[2] = c->r[2] & 0xffffu;
  c->r[2] = c->r[3] - c->r[2];
L_08eefae0:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 16u; return;
}

void liblimitlist_08eeb400_f_08eefaf8(CPU *c) {
  TRC(0x08eefaf8);
  HOOK(0x08eefaf8);
  c->r[29] = c->r[29] + 4294966752u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[22]);
  SW((c->r[29] + 20u), c->r[21]);
  SW((c->r[29] + 16u), c->r[20]);
  SW((c->r[29] + 12u), c->r[19]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  SW((c->r[29] + 0u), c->r[16]);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LH(c->r[2] + 19620u);
  c->r[2] = 0x8ef0000u;
  c->r[3] = LH(c->r[2] + 19622u);
  SH((c->r[29] + 32u), c->r[4]);
  c->r[4] = 0u + 0u;
  c->r[2] = 0x8ef0000u;
  c->r[2] = LH(c->r[2] + 19624u);
  SH((c->r[29] + 34u), c->r[3]);
  c->r[31] = 0x08eefb48; SH((c->r[29] + 36u), c->r[2]); psp_call(c, 0x08ef214c);
  c->r[22] = 0u < c->r[2];
  c->r[4] = c->r[29] + 40u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 504u;
  c->r[31] = 0x08eefb60; c->r[21] = 0u + 0u; psp_call(c, 0x08ef0a3c);
  c->r[18] = 0u + 0u;
  c->r[20] = 0u + 0u;
  c->r[17] = c->r[29] + 32u;
L_08eefb6c:;
  c->r[31] = 0x08eefb74; c->r[4] = LHU(c->r[17] + 0u); psp_call(c, 0x08ef232c);
  c->r[16] = c->r[2] + 0u;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[19] = 0u + 0u; if (t_) goto L_08eefbb0;
  }
  c->r[4] = LHU(c->r[17] + 0u);
L_08eefb84:;
  c->r[31] = 0x08eefb8c; c->r[5] = c->r[19] + 0u; psp_call(c, 0x08ef233c);
  c->r[6] = c->r[18] + 0u;
  c->r[5] = c->r[2] & 0xffffu;
  c->r[31] = 0x08eefb9c; c->r[4] = c->r[29] + 40u; liblimitlist_08eeb400_f_08eefc50(c);
  c->r[18] = c->r[2] + 0u;
  c->r[19] = c->r[19] + 1u;
  c->r[2] = (int32_t)c->r[19] < (int32_t)c->r[16];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = LHU(c->r[17] + 0u); goto L_08eefb84; }
  }
L_08eefbb0:;
  c->r[20] = c->r[20] + 1u;
  c->r[2] = (int32_t)c->r[20] < 3;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 2u; if (t_) goto L_08eefb6c;
  }
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[16] = 0u + 0u; if (t_) goto L_08eefc24;
  }
  c->r[17] = c->r[29] + 40u;
L_08eefbcc:;
  c->r[19] = LHU(c->r[17] + 0u);
  c->r[31] = 0x08eefbd8; c->r[4] = c->r[19] + 0u; psp_call(c, 0x08ef2a1c);
  c->r[1] = (int32_t)c->r[2] < 3;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[3] = LHU(c->r[17] + 2u); if (t_) goto L_08eefc14;
  }
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[1] = (int32_t)c->r[2] < (int32_t)c->r[3]; goto L_08eefc04; }
  }
  c->r[21] = c->r[21] + 1u;
  c->r[1] = (int32_t)c->r[22] < (int32_t)c->r[21];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[16] = c->r[16] + 1u; goto L_08eefc18; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[19] + 0u; if (t_) goto L_08eefc28;
  }
L_08eefc04:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eefc14;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[19] + 0u; if (t_) goto L_08eefc28;
  }
L_08eefc14:;
  c->r[16] = c->r[16] + 1u;
L_08eefc18:;
  c->r[2] = (int32_t)c->r[16] < (int32_t)c->r[18];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 4u; if (t_) goto L_08eefbcc;
  }
L_08eefc24:;
  c->r[2] = 0u + 0u;
L_08eefc28:;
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

void liblimitlist_08eeb400_f_08eefc50(CPU *c) {
  TRC(0x08eefc50);
  HOOK(0x08eefc50);
  { uint32_t a = c->r[6], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[8] = 0u + 0u; if (t_) goto L_08eefc94;
  }
  c->r[7] = c->r[4] + 0u;
  c->r[3] = c->r[5] & 0xffffu;
L_08eefc60:;
  c->r[2] = LHU(c->r[7] + 0u);
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[8] = c->r[8] + 1u; goto L_08eefc88; }
  }
  c->r[2] = c->r[8] << 2;
  c->r[4] = c->r[2] + c->r[4];
  c->r[3] = LHU(c->r[4] + 2u);
  c->r[2] = c->r[6] + 0u;
  c->r[3] = c->r[3] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[4] + 2u), c->r[3]); if (t_) goto L_08eefcac;
  }
L_08eefc88:;
  c->r[2] = (int32_t)c->r[8] < (int32_t)c->r[6];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[7] = c->r[7] + 4u; if (t_) goto L_08eefc60;
  }
L_08eefc94:;
  c->r[2] = c->r[6] << 2;
  c->r[4] = c->r[4] + c->r[2];
  SH((c->r[4] + 0u), c->r[5]);
  c->r[3] = 0u + 1u;
  c->r[2] = c->r[6] + 1u;
  SH((c->r[4] + 2u), c->r[3]);
L_08eefcac:;
   return;
}

void liblimitlist_08eeb400_f_08eefcb4(CPU *c) {
  TRC(0x08eefcb4);
  HOOK(0x08eefcb4);
  c->r[3] = c->r[6] & 0xffffu;
  c->r[6] = c->r[5] & 0xffu;
  c->r[5] = c->r[5] & 0xffffu;
  c->r[5] = (c->r[5] >> 8) & 0xffu;
  { int64_t p = (int64_t)(int32_t)c->r[6] * (int32_t)c->r[5]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[12] = LHU(c->r[7] + 0u);
  c->r[1] = (int32_t)c->r[3] < 2;
  c->r[10] = c->lo;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[10] = c->r[10] & 0xffffu; if (t_) goto L_08eefcec;
  }
  SH((c->r[9] + 0u), 0u);
  SH((c->r[8] + 0u), 0u);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[7] + 0u), 0u); if (t_) goto L_08eefdd0;
  }
L_08eefcec:;
  c->r[11] = c->r[10] & 0xffffu;
  c->r[10] = (int32_t)c->r[11] < (int32_t)c->r[3];
  { uint32_t a = c->r[10], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[10] = c->r[12] + c->r[11]; goto L_08eefd04; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[7] + 0u), 0u); if (t_) goto L_08eefd34;
  }
L_08eefd04:;
  c->r[10] = c->r[10] - c->r[6];
  c->r[10] = (int32_t)c->r[10] < (int32_t)c->r[3];
  { uint32_t a = c->r[10], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[10] = LHU(c->r[7] + 0u); goto L_08eefd38; }
  }
  c->r[10] = c->r[3] + c->r[6];
  c->r[10] = c->r[10] + 4294967295u;
  div_(c, (int32_t)c->r[10], (int32_t)c->r[6]);
  c->r[10] = c->lo;
  c->r[10] = c->r[10] - c->r[5];
  { int64_t p = (int64_t)(int32_t)c->r[6] * (int32_t)c->r[10]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[10] = c->lo;
  SH((c->r[7] + 0u), c->r[10]);
L_08eefd34:;
  c->r[10] = LHU(c->r[7] + 0u);
L_08eefd38:;
  { uint32_t a = c->r[12], b = c->r[10]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[10] = (int32_t)c->r[4] < (int32_t)c->r[3]; goto L_08eefd6c; }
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
L_08eefd6c:;
  { uint32_t a = c->r[10], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eefd78;
  }
  c->r[4] = c->r[3] + 4294967295u;
L_08eefd78:;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = (int32_t)a < 0;
     if (t_) goto L_08eefdd0;
  }
  div_(c, (int32_t)c->r[4], (int32_t)c->r[6]);
  c->r[3] = c->lo;
  c->r[10] = c->r[3] & 0xffffu;
  c->r[1] = (int32_t)c->r[10] < (int32_t)c->r[5];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[5] + 4294967295u; goto L_08eefda0; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[7] + 0u), 0u); if (t_) goto L_08eefdb0;
  }
L_08eefda0:;
  c->r[3] = c->r[10] - c->r[3];
  { int64_t p = (int64_t)(int32_t)c->r[6] * (int32_t)c->r[3]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = c->lo;
  SH((c->r[7] + 0u), c->r[3]);
L_08eefdb0:;
  div_(c, (int32_t)c->r[4], (int32_t)c->r[6]);
  c->r[3] = c->hi;
  SH((c->r[8] + 0u), c->r[3]);
  c->r[3] = LHU(c->r[7] + 0u);
  div_(c, (int32_t)c->r[3], (int32_t)c->r[6]);
  c->r[3] = c->lo;
  c->r[3] = c->r[10] - c->r[3];
  SH((c->r[9] + 0u), c->r[3]);
L_08eefdd0:;
   return;
}

void liblimitlist_08eeb400_f_08eefdd8(CPU *c) {
  TRC(0x08eefdd8);
  HOOK(0x08eefdd8);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[4] = 0x8ef0000u;
  SW((c->r[29] + 8u), c->r[17]);
  c->r[4] = c->r[4] + 19772u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 1328u;
  c->r[31] = 0x08eefdfc; SW((c->r[29] + 4u), c->r[16]); psp_call(c, 0x08ef0a3c);
  c->r[17] = 0x8ef0000u;
  c->r[17] = c->r[17] + 20812u;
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
  c->r[2] = 0x8ef0000u;
  c->r[2] = LW(c->r[2] + 19724u);
  c->r[4] = LBU(c->r[17] + 200u);
  c->r[3] = 0u + 2u;
  SW((c->r[17] + 196u), c->r[2]);
  c->r[2] = 0u + 4294967293u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  SB((c->r[17] + 200u), c->r[2]);
  c->r[4] = 0u + 4128u;
  SB((c->r[17] + 84u), 0u);
  c->r[31] = 0x08eefe74; c->r[16] = c->r[17] + 76u; liblimitlist_08eeb400_f_08eed2ec(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eefe80; c->r[5] = 0u + 3u; psp_call(c, 0x08ef2604);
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
  c->r[2] = 0x8ef0000u;
  c->r[2] = c->r[2] + 1600u;
  SW((c->r[17] + 252u), c->r[2]);
  c->r[2] = 0x8ef0000u;
  c->r[4] = c->r[17] + 0u;
  c->r[31] = 0x08eefef4; SH((c->r[2] + 19772u), 0u); psp_call(c, 0x08ef27c4);
  c->r[4] = LH(c->r[16] + 32u);
  c->r[3] = 0u + 480u;
  c->r[4] = c->r[3] - c->r[4];
  { uint32_t a = c->r[4], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[3] = (uint32_t)((int32_t)c->r[4] >> 1); if (t_) goto L_08eeff10;
  }
  c->r[3] = c->r[4] + 1u;
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 1);
L_08eeff10:;
  c->r[4] = LH(c->r[16] + 34u);
  SH((c->r[16] + 12u), c->r[3]);
  c->r[3] = 0u + 272u;
  c->r[4] = c->r[3] - c->r[4];
  { uint32_t a = c->r[4], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[3] = (uint32_t)((int32_t)c->r[4] >> 1); if (t_) goto L_08eeff30;
  }
  c->r[3] = c->r[4] + 1u;
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 1);
L_08eeff30:;
  c->r[3] = c->r[3] + 20u;
  SH((c->r[16] + 14u), c->r[3]);
  c->r[4] = 0u + 3u;
  c->r[3] = 0x8ef0000u;
  SH((c->r[3] + 19680u), c->r[4]);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 16u; return;
}

void liblimitlist_08eeb400_f_08eeff58(CPU *c) {
  TRC(0x08eeff58);
  HOOK(0x08eeff58);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  c->r[18] = c->r[4] + 0u;
  c->r[4] = 0x8ef0000u;
  SW((c->r[29] + 16u), c->r[17]);
  c->r[4] = c->r[4] + 19772u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 1328u;
  c->r[31] = 0x08eeff88; SW((c->r[29] + 12u), c->r[16]); psp_call(c, 0x08ef0a3c);
  c->r[17] = 0x8ef0000u;
  c->r[17] = c->r[17] + 20812u;
  c->r[4] = 0u + 4128u;
  c->r[31] = 0x08eeff9c; c->r[16] = c->r[17] + 76u; liblimitlist_08eeb400_f_08eed2ec(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eeffa8; c->r[5] = 0u + 6u; psp_call(c, 0x08ef2604);
  c->r[18] = c->r[18] & 0xffffu;
  c->r[19] = c->r[2] + 0u;
  c->r[31] = 0x08eeffb8; c->r[4] = c->r[18] + 0u; psp_call(c, 0x08ef2a1c);
  c->r[3] = 0u + 2u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 4128u; goto L_08eefff4; }
  }
  c->r[3] = 0u + 1u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 4128u; goto L_08eeffd8; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = c->r[18] + 0u; if (t_) goto L_08ef0010;
  }
L_08eeffd8:;
  c->r[31] = 0x08eeffe0;  liblimitlist_08eeb400_f_08eed2ec(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eeffec; c->r[5] = 0u + 7u; psp_call(c, 0x08ef2604);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[19] = c->r[2] + 0u; if (t_) goto L_08ef000c;
  }
L_08eefff4:;
  c->r[31] = 0x08eefffc;  liblimitlist_08eeb400_f_08eed2ec(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08ef0008; c->r[5] = 0u + 8u; psp_call(c, 0x08ef2604);
  c->r[19] = c->r[2] + 0u;
L_08ef000c:;
  c->r[4] = c->r[18] + 0u;
L_08ef0010:;
  c->r[31] = 0x08ef0018;  psp_call(c, 0x08ef2864);
  c->r[4] = 0x8ef0000u;
  c->r[5] = c->r[19] + 0u;
  c->r[6] = c->r[2] + 0u;
  c->r[31] = 0x08ef002c; c->r[4] = c->r[4] + 19780u; psp_call(c, 0x08ef25d4);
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
  c->r[2] = 0x8ef0000u;
  c->r[2] = LW(c->r[2] + 19724u);
  c->r[4] = LBU(c->r[17] + 200u);
  c->r[3] = 0u + 2u;
  SW((c->r[17] + 196u), c->r[2]);
  c->r[2] = 0u + 4294967293u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  SB((c->r[17] + 200u), c->r[2]);
  c->r[2] = 0x8ef0000u;
  c->r[2] = c->r[2] + 19780u;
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
  c->r[31] = 0x08ef00f0; SB((c->r[16] + 8u), 0u); psp_call(c, 0x08ef27c4);
  c->r[4] = LH(c->r[16] + 32u);
  c->r[3] = 0u + 480u;
  c->r[4] = c->r[3] - c->r[4];
  { uint32_t a = c->r[4], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[3] = (uint32_t)((int32_t)c->r[4] >> 1); if (t_) goto L_08ef010c;
  }
  c->r[3] = c->r[4] + 1u;
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 1);
L_08ef010c:;
  c->r[4] = LH(c->r[16] + 34u);
  SH((c->r[16] + 12u), c->r[3]);
  c->r[3] = 0u + 272u;
  c->r[4] = c->r[3] - c->r[4];
  { uint32_t a = c->r[4], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[3] = (uint32_t)((int32_t)c->r[4] >> 1); if (t_) goto L_08ef012c;
  }
  c->r[3] = c->r[4] + 1u;
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 1);
L_08ef012c:;
  c->r[3] = c->r[3] + 20u;
  SH((c->r[16] + 14u), c->r[3]);
  c->r[4] = 0u + 3u;
  c->r[3] = 0x8ef0000u;
  SH((c->r[3] + 19772u), c->r[4]);
  c->r[4] = 0u + 5u;
  c->r[3] = 0x8ef0000u;
  SH((c->r[3] + 19680u), c->r[4]);
  c->r[31] = LW(c->r[29] + 28u);
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 32u; return;
}

void liblimitlist_08eeb400_f_08ef0168(CPU *c) {
  TRC(0x08ef0168);
  HOOK(0x08ef0168);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  SW((c->r[29] + 0u), c->r[16]);
  c->r[2] = 0x8ef0000u;
  c->r[2] = LW(c->r[2] + 20804u);
  c->r[18] = 0x8ef0000u;
  c->r[18] = c->r[18] + 20812u;
  c->r[2] = c->r[2] + 2u;
  c->r[4] = c->r[18] + 0u;
  c->r[5] = 0u + 0u;
  c->r[16] = c->r[2] & 0xffffu;
  c->r[6] = 0u + 288u;
  c->r[31] = 0x08ef01a8; c->r[17] = c->r[18] + 76u; psp_call(c, 0x08ef0a3c);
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
  c->r[2] = 0x8ef0000u;
  c->r[2] = LW(c->r[2] + 19724u);
  c->r[4] = LBU(c->r[18] + 200u);
  c->r[3] = 0u + 2u;
  SW((c->r[18] + 196u), c->r[2]);
  c->r[2] = 0u + 4294967293u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  SB((c->r[18] + 200u), c->r[2]);
  c->r[4] = 0u + 4128u;
  c->r[31] = 0x08ef0214; SB((c->r[17] + 8u), 0u); liblimitlist_08eeb400_f_08eed2ec(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08ef0220; c->r[5] = 0u + 4u; psp_call(c, 0x08ef2604);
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
  c->r[2] = 0x8ef0000u;
  c->r[2] = c->r[2] + 1772u;
  SW((c->r[18] + 252u), c->r[2]);
  c->r[3] = 0u + 1u;
  c->r[2] = 0x8ef0000u;
  c->r[4] = c->r[18] + 0u;
  SH((c->r[2] + 19772u), c->r[3]);
  c->r[31] = 0x08ef02a0; SH((c->r[18] + 204u), c->r[16]); psp_call(c, 0x08ef27c4);
  c->r[4] = LH(c->r[17] + 32u);
  c->r[3] = 0u + 480u;
  c->r[4] = c->r[3] - c->r[4];
  { uint32_t a = c->r[4], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[3] = (uint32_t)((int32_t)c->r[4] >> 1); if (t_) goto L_08ef02bc;
  }
  c->r[3] = c->r[4] + 1u;
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 1);
L_08ef02bc:;
  c->r[4] = LH(c->r[17] + 34u);
  SH((c->r[17] + 12u), c->r[3]);
  c->r[3] = 0u + 272u;
  c->r[4] = c->r[3] - c->r[4];
  { uint32_t a = c->r[4], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[3] = (uint32_t)((int32_t)c->r[4] >> 1); if (t_) goto L_08ef02dc;
  }
  c->r[3] = c->r[4] + 1u;
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 1);
L_08ef02dc:;
  c->r[3] = c->r[3] + 20u;
  SH((c->r[17] + 14u), c->r[3]);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 16u; return;
}

void liblimitlist_08eeb400_f_08ef02fc(CPU *c) {
  TRC(0x08ef02fc);
  HOOK(0x08ef02fc);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  SW((c->r[29] + 4u), c->r[16]);
  c->r[3] = 0x8ef0000u;
  c->r[4] = LBU(c->r[3] + 19776u);
  c->r[17] = 0x8ef0000u;
  c->r[3] = c->r[4] & 0x1u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = c->r[17] + 20812u; if (t_) goto L_08ef0454;
  }
  c->r[3] = 0x8ef0000u;
  c->r[6] = LHU(c->r[3] + 19774u);
  c->r[5] = 0u + 3u;
  { uint32_t a = c->r[6], b = c->r[5]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef0428;
  }
  c->r[4] = 0u + 2u;
  { uint32_t a = c->r[6], b = c->r[4]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef03f4;
  }
  c->r[3] = 0u + 1u;
  { uint32_t a = c->r[6], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef038c;
  }
  { uint32_t a = c->r[6], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef0360;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef044c;
  }
L_08ef0360:;
  c->r[5] = 0x8ef0000u;
  c->r[31] = 0x08ef036c; c->r[5] = c->r[5] + 20804u; psp_call(c, 0x08ef2ff4);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08ef05e4; }
  }
  c->r[3] = 0x8ef0000u;
  c->r[4] = LHU(c->r[3] + 19774u);
  c->r[3] = 0x8ef0000u;
  c->r[4] = c->r[4] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 19774u), c->r[4]); if (t_) goto L_08ef044c;
  }
L_08ef038c:;
  c->r[3] = 0x8ef0000u;
  c->r[3] = LW(c->r[3] + 20804u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = c->r[3] << 5; goto L_08ef03ac; }
  }
  c->r[3] = 0x8ef0000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 19774u), c->r[5]); if (t_) goto L_08ef044c;
  }
  c->r[2] = c->r[3] << 5;
L_08ef03ac:;
  c->r[2] = c->r[2] + c->r[3];
  c->r[16] = c->r[2] << 3;
  c->r[2] = 0x8ef0000u;
  c->r[4] = LW(c->r[2] + 19724u);
  c->r[31] = 0x08ef03c4; c->r[5] = c->r[16] + 0u; psp_call(c, 0x08ef1e2c);
  c->r[3] = 0x8ef0000u;
  c->r[6] = c->r[16] + 0u;
  SW((c->r[3] + 20808u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08ef03dc; c->r[5] = 0u + 0u; psp_call(c, 0x08ef0a3c);
  c->r[3] = 0x8ef0000u;
  c->r[4] = LHU(c->r[3] + 19774u);
  c->r[3] = 0x8ef0000u;
  c->r[4] = c->r[4] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 19774u), c->r[4]); if (t_) goto L_08ef044c;
  }
L_08ef03f4:;
  c->r[2] = 0x8ef0000u;
  c->r[4] = LW(c->r[2] + 20808u);
  c->r[5] = 0x8ef0000u;
  c->r[31] = 0x08ef0408; c->r[5] = c->r[5] + 20804u; psp_call(c, 0x08ef2ffc);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef05e0;
  }
  c->r[3] = 0x8ef0000u;
  c->r[4] = LHU(c->r[3] + 19774u);
  c->r[3] = 0x8ef0000u;
  c->r[4] = c->r[4] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 19774u), c->r[4]); if (t_) goto L_08ef044c;
  }
L_08ef0428:;
  c->r[2] = 0x8ef0000u;
  SH((c->r[2] + 19774u), 0u);
  c->r[2] = 0u + 4294967294u;
  c->r[3] = 0u & 0x1u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8ef0000u;
  c->r[31] = 0x08ef044c; SB((c->r[2] + 19776u), c->r[3]); liblimitlist_08eeb400_f_08ef0168(c);
L_08ef044c:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef05e0;
  }
L_08ef0454:;
  c->r[31] = 0x08ef045c; c->r[4] = c->r[17] + 0u; psp_call(c, 0x08ef27d4);
  c->r[16] = c->r[2] + 0u;
  c->r[3] = 0u + 4294967295u;
  { uint32_t a = c->r[16], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef05e0;
  }
  c->r[31] = 0x08ef0474; c->r[4] = c->r[17] + 0u; psp_call(c, 0x08ef27f4);
  c->r[3] = 0x8ef0000u;
  c->r[4] = LHU(c->r[3] + 19772u);
  c->r[3] = 0u + 3u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0u + 2u; goto L_08ef0588; }
  }
  c->r[3] = 0u + 1u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 4294967294u; goto L_08ef0538; }
  }
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef04a4;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef05e0;
  }
L_08ef04a4:;
  { uint32_t a = c->r[16], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef04f4;
  }
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef04bc;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[3] = 0u + 2u; if (t_) goto L_08ef0520;
  }
L_08ef04bc:;
  c->r[2] = 0x8ef0000u;
  c->r[31] = 0x08ef04c8; c->r[4] = LW(c->r[2] + 19724u); psp_call(c, 0x08ef2fec);
  c->r[3] = 0x8ef0000u;
  c->r[5] = LBU(c->r[3] + 19776u);
  c->r[4] = 0u + 1u;
  c->r[3] = 0u + 4294967294u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8ef0000u;
  SB((c->r[3] + 19776u), c->r[4]);
  c->r[3] = 0x8ef0000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 19774u), 0u); if (t_) goto L_08ef05e0;
  }
L_08ef04f4:;
  c->r[31] = 0x08ef04fc;  psp_call(c, 0x08ef22fc);
  c->r[31] = 0x08ef0504;  liblimitlist_08eeb400_f_08eee830(c);
  c->r[3] = 0u + 2u;
  c->r[2] = 0x8ef0000u;
  c->r[31] = 0x08ef0514; SH((c->r[2] + 19680u), c->r[3]); liblimitlist_08eeb400_f_08ef093c(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef05e0;
  }
  c->r[3] = 0u + 2u;
L_08ef0520:;
  c->r[2] = 0x8ef0000u;
  c->r[31] = 0x08ef052c; SH((c->r[2] + 19680u), c->r[3]); liblimitlist_08eeb400_f_08ef093c(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef05e0;
  }
  c->r[2] = 0u + 4294967294u;
L_08ef0538:;
  { uint32_t a = c->r[16], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0u + 2u; goto L_08ef054c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = c->r[16] & 0xffffu; if (t_) goto L_08ef0564;
  }
  c->r[3] = 0u + 2u;
L_08ef054c:;
  c->r[2] = 0x8ef0000u;
  c->r[31] = 0x08ef0558; SH((c->r[2] + 19680u), c->r[3]); liblimitlist_08eeb400_f_08ef093c(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef05e0;
  }
  c->r[4] = c->r[16] & 0xffffu;
L_08ef0564:;
  c->r[31] = 0x08ef056c;  liblimitlist_08eeb400_f_08ef07f8(c);
  c->r[3] = 0u + 2u;
  c->r[2] = 0x8ef0000u;
  c->r[31] = 0x08ef057c; SH((c->r[2] + 19680u), c->r[3]); liblimitlist_08eeb400_f_08ef093c(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef05e0;
  }
  c->r[3] = 0u + 2u;
L_08ef0588:;
  { uint32_t a = c->r[16], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08ef05d0;
  }
  c->r[4] = 0u + 1u;
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08ef05a0; c->r[6] = 0u + 16u; psp_call(c, 0x08ef2d1c);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LBU(c->r[2] + 19685u);
  c->r[3] = 0u + 16u;
  c->r[2] = 0u + 4294967279u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8ef0000u;
  SB((c->r[2] + 19685u), c->r[3]);
  c->r[3] = 0u + 6u;
  c->r[2] = 0x8ef0000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 19680u), c->r[3]); if (t_) goto L_08ef05d8;
  }
L_08ef05d0:;
  c->r[2] = 0x8ef0000u;
  SH((c->r[2] + 19680u), c->r[3]);
L_08ef05d8:;
  c->r[31] = 0x08ef05e0;  liblimitlist_08eeb400_f_08ef093c(c);
L_08ef05e0:;
  c->r[31] = LW(c->r[29] + 12u);
L_08ef05e4:;
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 16u; return;
}

void liblimitlist_08eeb400_f_08ef05f4(CPU *c) {
  TRC(0x08ef05f4);
  HOOK(0x08ef05f4);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = 0x8ef0000u;
  c->r[2] = LBU(c->r[2] + 19776u);
  c->r[2] = c->r[2] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[29] + 28u), c->r[4]); if (t_) goto L_08ef0620;
  }
  c->r[31] = 0x08ef0618;  psp_call(c, 0x08ef3004);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[29] + 28u), c->r[2]); if (t_) goto L_08ef0630;
  }
L_08ef0620:;
  c->r[5] = 0x8ef0000u;
  c->r[4] = c->r[29] + 28u;
  c->r[31] = 0x08ef0630; c->r[5] = c->r[5] + 20812u; psp_call(c, 0x08ef27cc);
L_08ef0630:;
  c->r[2] = LW(c->r[29] + 28u);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 32u; return;
}

void liblimitlist_08eeb400_f_08ef0640(CPU *c) {
  TRC(0x08ef0640);
  HOOK(0x08ef0640);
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
  c->r[31] = 0x08ef0674; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08ef269c);
  c->r[31] = 0x08ef067c; c->r[4] = 0xff000000u; psp_call(c, 0x08ef26ac);
  c->r[31] = 0x08ef0684; c->r[4] = c->r[19] + 0u; psp_call(c, 0x08ef277c);
  c->r[31] = 0x08ef068c; c->r[4] = 0u + 4128u; liblimitlist_08eeb400_f_08eed2ec(c);
  c->r[3] = 0x8ef0000u;
  c->r[4] = c->r[18] << 1;
  c->r[3] = c->r[3] + 19628u;
  c->r[3] = c->r[3] + c->r[4];
  c->r[5] = LHU(c->r[3] + 0u);
  c->r[31] = 0x08ef06a8; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08ef2604);
  c->r[7] = c->r[2] + 0u;
  c->r[2] = 0u + 480u;
  c->r[3] = c->r[17] + 2u;
  c->r[2] = c->r[2] - c->r[16];
  c->r[5] = c->r[3] << 6;
  c->r[4] = c->r[16] << 6;
  c->r[31] = 0x08ef06c8; c->r[6] = c->r[2] << 6; psp_call(c, 0x08ef26cc);
  c->r[31] = 0x08ef06d0;  psp_call(c, 0x08ef2784);
  c->r[31] = LW(c->r[29] + 28u);
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 32u; return;
}

void liblimitlist_08eeb400_f_08ef06ec(CPU *c) {
  TRC(0x08ef06ec);
  HOOK(0x08ef06ec);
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
  c->r[31] = 0x08ef0720; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08ef269c);
  c->r[31] = 0x08ef0728; c->r[4] = 0xff000000u; psp_call(c, 0x08ef26ac);
  c->r[31] = 0x08ef0730; c->r[4] = c->r[19] + 0u; psp_call(c, 0x08ef277c);
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[18], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 4128u; goto L_08ef0774; }
  }
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 23u; goto L_08ef074c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[16] + 2u; if (t_) goto L_08ef07a8;
  }
L_08ef074c:;
  c->r[31] = 0x08ef0754;  psp_call(c, 0x08ef256c);
  c->r[3] = c->r[16] + 2u;
  c->r[4] = c->r[17] << 6;
  c->r[5] = c->r[3] << 6;
  c->r[7] = c->r[2] + 0u;
  c->r[31] = 0x08ef076c; c->r[6] = 0u + 19200u; psp_call(c, 0x08ef26dc);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef07d4;
  }
L_08ef0774:;
  c->r[31] = 0x08ef077c;  liblimitlist_08eeb400_f_08eed2ec(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08ef0788; c->r[5] = 0u + 9u; psp_call(c, 0x08ef2604);
  c->r[3] = c->r[16] + 2u;
  c->r[4] = c->r[17] << 6;
  c->r[5] = c->r[3] << 6;
  c->r[7] = c->r[2] + 0u;
  c->r[31] = 0x08ef07a0; c->r[6] = 0u + 19200u; psp_call(c, 0x08ef26dc);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef07d4;
  }
L_08ef07a8:;
  c->r[5] = c->r[2] << 6;
  c->r[3] = c->r[18] + 4294967294u;
  c->r[2] = c->r[3] << 5;
  c->r[2] = c->r[2] + c->r[3];
  c->r[3] = c->r[2] << 3;
  c->r[2] = 0x8ef0000u;
  c->r[2] = LW(c->r[2] + 20808u);
  c->r[4] = c->r[17] << 6;
  c->r[6] = 0u + 19200u;
  c->r[31] = 0x08ef07d4; c->r[7] = c->r[2] + c->r[3]; psp_call(c, 0x08ef26dc);
L_08ef07d4:;
  c->r[31] = 0x08ef07dc;  psp_call(c, 0x08ef2784);
  c->r[31] = LW(c->r[29] + 28u);
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 32u; return;
}

void liblimitlist_08eeb400_f_08ef07f8(CPU *c) {
  TRC(0x08ef07f8);
  HOOK(0x08ef07f8);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  SW((c->r[29] + 16u), c->r[17]);
  c->r[17] = c->r[4] & 0xffffu;
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a != b;
    SW((c->r[29] + 12u), c->r[16]); if (t_) goto L_08ef0828;
  }
  c->r[31] = 0x08ef0820;  psp_call(c, 0x08ef22fc);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef0914;
  }
L_08ef0828:;
  c->r[16] = 0u + 4007u;
  c->r[4] = c->r[16] & 0xffffu;
L_08ef0830:;
  c->r[31] = 0x08ef0838; c->r[5] = 0u + 3u; psp_call(c, 0x08ef22ec);
  c->r[16] = c->r[16] + 1u;
  c->r[2] = (int32_t)c->r[16] < 6958;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[16] & 0xffffu; goto L_08ef0830; }
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[17], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0x8ef0000u; goto L_08ef08a0; }
  }
  c->r[17] = 0x8ef0000u;
  c->r[16] = 0u + 0u;
  c->r[17] = c->r[17] + 17772u;
L_08ef0860:;
  c->r[5] = LHU(c->r[17] + 2u);
  c->r[31] = 0x08ef086c; c->r[4] = LHU(c->r[17] + 0u); psp_call(c, 0x08ef22ec);
  c->r[16] = c->r[16] + 2u;
  c->r[2] = c->r[16] < 186u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 4u; if (t_) goto L_08ef0860;
  }
  c->r[31] = 0x08ef0884; c->r[4] = 0u + 4128u; liblimitlist_08eeb400_f_08eed2ec(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08ef0890; c->r[5] = 0u + 9u; psp_call(c, 0x08ef2604);
  c->r[31] = 0x08ef0898; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08ef22dc);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef0914;
  }
L_08ef08a0:;
  c->r[4] = LW(c->r[2] + 20808u);
  c->r[2] = c->r[17] << 5;
  c->r[2] = c->r[2] + c->r[17];
  c->r[16] = c->r[2] << 3;
  c->r[2] = c->r[16] + c->r[4];
  c->r[2] = LHU(c->r[2] + 4294967024u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[18] = 0u + 0u; if (t_) goto L_08ef08fc;
  }
  c->r[19] = 0u + 0u;
L_08ef08c4:;
  c->r[2] = c->r[16] + c->r[4];
  c->r[2] = LW(c->r[2] + 4294967028u);
  c->r[2] = c->r[2] + c->r[19];
  c->r[5] = LHU(c->r[2] + 2u);
  c->r[31] = 0x08ef08dc; c->r[4] = LHU(c->r[2] + 0u); psp_call(c, 0x08ef22ec);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LW(c->r[2] + 20808u);
  c->r[18] = c->r[18] + 1u;
  c->r[2] = c->r[16] + c->r[4];
  c->r[2] = LHU(c->r[2] + 4294967024u);
  c->r[2] = (int32_t)c->r[18] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[19] = c->r[19] + 4u; if (t_) goto L_08ef08c4;
  }
L_08ef08fc:;
  c->r[3] = c->r[17] + 4294967294u;
  c->r[2] = c->r[3] << 5;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = c->r[2] << 3;
  c->r[31] = 0x08ef0914; c->r[4] = c->r[4] + c->r[2]; psp_call(c, 0x08ef22dc);
L_08ef0914:;
  c->r[31] = 0x08ef091c;  liblimitlist_08eeb400_f_08eee830(c);
  c->r[31] = LW(c->r[29] + 28u);
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[2] = 0u + 1u;
  c->r[29] = c->r[29] + 32u; return;
}

void liblimitlist_08eeb400_f_08ef093c(CPU *c) {
  TRC(0x08ef093c);
  HOOK(0x08ef093c);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  SW((c->r[29] + 4u), c->r[16]);
  c->r[3] = 0x8ef0000u;
  c->r[3] = LW(c->r[3] + 20808u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08ef09cc; }
  }
  c->r[2] = 0x8ef0000u;
  c->r[2] = LW(c->r[2] + 20804u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[17] = 0u + 0u; if (t_) goto L_08ef09ac;
  }
  c->r[16] = 0u + 0u;
L_08ef0970:;
  c->r[2] = 0x8ef0000u;
  c->r[2] = LW(c->r[2] + 20808u);
  c->r[2] = c->r[2] + c->r[16];
  c->r[5] = LW(c->r[2] + 260u);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef0994;
  }
  c->r[2] = 0x8ef0000u;
  c->r[31] = 0x08ef0994; c->r[4] = LW(c->r[2] + 19724u); psp_call(c, 0x08ef1e34);
L_08ef0994:;
  c->r[2] = 0x8ef0000u;
  c->r[2] = LW(c->r[2] + 20804u);
  c->r[17] = c->r[17] + 1u;
  c->r[2] = (int32_t)c->r[17] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + 264u; if (t_) goto L_08ef0970;
  }
L_08ef09ac:;
  c->r[2] = 0x8ef0000u;
  c->r[4] = LW(c->r[2] + 19724u);
  c->r[2] = 0x8ef0000u;
  c->r[31] = 0x08ef09c0; c->r[5] = LW(c->r[2] + 20808u); psp_call(c, 0x08ef1e34);
  c->r[3] = 0x8ef0000u;
  SW((c->r[3] + 20808u), 0u);
  c->r[31] = LW(c->r[29] + 12u);
L_08ef09cc:;
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 16u; return;
}

typedef struct { uint32_t addr; void (*fn)(CPU *); } FnEntry;
const FnEntry liblimitlist_08eeb400_fns[] = {
  {0x08eeb400, liblimitlist_08eeb400_f_08eeb400},
  {0x08eeb478, liblimitlist_08eeb400_f_08eeb478},
  {0x08eeb4c0, liblimitlist_08eeb400_f_08eeb4c0},
  {0x08eeb4ec, liblimitlist_08eeb400_e_08eeb4ec},
  {0x08eeb4f4, liblimitlist_08eeb400_e_08eeb4f4},
  {0x08eeb4fc, liblimitlist_08eeb400_e_08eeb4fc},
  {0x08eeb504, liblimitlist_08eeb400_e_08eeb504},
  {0x08eeb50c, liblimitlist_08eeb400_e_08eeb50c},
  {0x08eeb514, liblimitlist_08eeb400_e_08eeb514},
  {0x08eeb51c, liblimitlist_08eeb400_e_08eeb51c},
  {0x08eeb528, liblimitlist_08eeb400_f_08eeb528},
  {0x08eeb62c, liblimitlist_08eeb400_f_08eeb62c},
  {0x08eeb8a8, liblimitlist_08eeb400_f_08eeb8a8},
  {0x08eeb940, liblimitlist_08eeb400_f_08eeb940},
  {0x08eeb9ec, liblimitlist_08eeb400_f_08eeb9ec},
  {0x08eeba68, liblimitlist_08eeb400_f_08eeba68},
  {0x08eebb34, liblimitlist_08eeb400_f_08eebb34},
  {0x08eebc9c, liblimitlist_08eeb400_f_08eebc9c},
  {0x08eebfe4, liblimitlist_08eeb400_f_08eebfe4},
  {0x08eec158, liblimitlist_08eeb400_f_08eec158},
  {0x08eec2d0, liblimitlist_08eeb400_f_08eec2d0},
  {0x08eec4d8, liblimitlist_08eeb400_f_08eec4d8},
  {0x08eec754, liblimitlist_08eeb400_f_08eec754},
  {0x08eec9e8, liblimitlist_08eeb400_f_08eec9e8},
  {0x08eecd48, liblimitlist_08eeb400_f_08eecd48},
  {0x08eecd94, liblimitlist_08eeb400_f_08eecd94},
  {0x08eece00, liblimitlist_08eeb400_f_08eece00},
  {0x08eece10, liblimitlist_08eeb400_f_08eece10},
  {0x08eece7c, liblimitlist_08eeb400_f_08eece7c},
  {0x08eecefc, liblimitlist_08eeb400_f_08eecefc},
  {0x08eed12c, liblimitlist_08eeb400_f_08eed12c},
  {0x08eed134, liblimitlist_08eeb400_f_08eed134},
  {0x08eed1b4, liblimitlist_08eeb400_f_08eed1b4},
  {0x08eed2ec, liblimitlist_08eeb400_f_08eed2ec},
  {0x08eed434, liblimitlist_08eeb400_f_08eed434},
  {0x08eed4c4, liblimitlist_08eeb400_f_08eed4c4},
  {0x08eed4cc, liblimitlist_08eeb400_f_08eed4cc},
  {0x08eed614, liblimitlist_08eeb400_f_08eed614},
  {0x08eed64c, liblimitlist_08eeb400_e_08eed64c},
  {0x08eed694, liblimitlist_08eeb400_e_08eed694},
  {0x08eed6b4, liblimitlist_08eeb400_e_08eed6b4},
  {0x08eed6c4, liblimitlist_08eeb400_e_08eed6c4},
  {0x08eed6d4, liblimitlist_08eeb400_e_08eed6d4},
  {0x08eed6e4, liblimitlist_08eeb400_e_08eed6e4},
  {0x08eed704, liblimitlist_08eeb400_e_08eed704},
  {0x08eed748, liblimitlist_08eeb400_f_08eed748},
  {0x08eed890, liblimitlist_08eeb400_f_08eed890},
  {0x08eedac8, liblimitlist_08eeb400_f_08eedac8},
  {0x08eedb84, liblimitlist_08eeb400_f_08eedb84},
  {0x08eedd60, liblimitlist_08eeb400_f_08eedd60},
  {0x08eedea0, liblimitlist_08eeb400_f_08eedea0},
  {0x08eedee4, liblimitlist_08eeb400_f_08eedee4},
  {0x08eee000, liblimitlist_08eeb400_f_08eee000},
  {0x08eee1c0, liblimitlist_08eeb400_f_08eee1c0},
  {0x08eee830, liblimitlist_08eeb400_f_08eee830},
  {0x08eeeab4, liblimitlist_08eeb400_f_08eeeab4},
  {0x08eeeb10, liblimitlist_08eeb400_f_08eeeb10},
  {0x08eef1b4, liblimitlist_08eeb400_f_08eef1b4},
  {0x08eef494, liblimitlist_08eeb400_f_08eef494},
  {0x08eef4d4, liblimitlist_08eeb400_f_08eef4d4},
  {0x08eef66c, liblimitlist_08eeb400_f_08eef66c},
  {0x08eef8bc, liblimitlist_08eeb400_f_08eef8bc},
  {0x08eef994, liblimitlist_08eeb400_f_08eef994},
  {0x08eefa64, liblimitlist_08eeb400_f_08eefa64},
  {0x08eefaf8, liblimitlist_08eeb400_f_08eefaf8},
  {0x08eefc50, liblimitlist_08eeb400_f_08eefc50},
  {0x08eefcb4, liblimitlist_08eeb400_f_08eefcb4},
  {0x08eefdd8, liblimitlist_08eeb400_f_08eefdd8},
  {0x08eeff58, liblimitlist_08eeb400_f_08eeff58},
  {0x08ef0168, liblimitlist_08eeb400_f_08ef0168},
  {0x08ef02fc, liblimitlist_08eeb400_f_08ef02fc},
  {0x08ef05f4, liblimitlist_08eeb400_f_08ef05f4},
  {0x08ef0640, liblimitlist_08eeb400_f_08ef0640},
  {0x08ef06ec, liblimitlist_08eeb400_f_08ef06ec},
  {0x08ef07f8, liblimitlist_08eeb400_f_08ef07f8},
  {0x08ef093c, liblimitlist_08eeb400_f_08ef093c},
};
const unsigned liblimitlist_08eeb400_nfns = 76;
typedef struct { uint32_t stub, nid; const char *lib, *name; } ImportEntry;
const ImportEntry liblimitlist_08eeb400_imports[] = {
  {0x08ef09dc, 0x00d1378f, "libehsys", "nid_00d1378f"},
  {0x08ef09e4, 0x4bdeb2a8, "libehsys", "nid_4bdeb2a8"},
  {0x08ef09ec, 0xd9392ccb, "libehsys", "nid_d9392ccb"},
  {0x08ef09f4, 0xcab439df, "libehsys", "nid_cab439df"},
  {0x08ef09fc, 0x7661e728, "libehsys", "sprintf"},
  {0x08ef0a04, 0x411b4582, "libehsys", "nid_411b4582"},
  {0x08ef0a0c, 0xeb6d20a5, "libehsys", "nid_eb6d20a5"},
  {0x08ef0a14, 0xe13b6dae, "libehsys", "nid_e13b6dae"},
  {0x08ef0a1c, 0x09f5941e, "libehsys", "nid_09f5941e"},
  {0x08ef0a24, 0x481c9ada, "libehsys", "nid_481c9ada"},
  {0x08ef0a2c, 0xb1a37f44, "libehsys", "nid_b1a37f44"},
  {0x08ef0a34, 0xad8af84f, "libehsys", "nid_ad8af84f"},
  {0x08ef0a3c, 0x10f3bb61, "libehsys", "nid_10f3bb61"},
  {0x08ef0a44, 0xb8d7c11e, "libehsys", "nid_b8d7c11e"},
  {0x08ef0a4c, 0xab7592ff, "libehsys", "nid_ab7592ff"},
  {0x08ef0a54, 0x81d0d1f7, "libehsys", "nid_81d0d1f7"},
  {0x08ef0a5c, 0xa48d2592, "libehsys", "nid_a48d2592"},
  {0x08ef0a64, 0x1b00fb95, "libehsys", "nid_1b00fb95"},
  {0x08ef0a6c, 0xe821e845, "libehsys", "nid_e821e845"},
  {0x08ef0a74, 0x27f9052c, "libehsys", "nid_27f9052c"},
  {0x08ef0a7c, 0xec6f1cf2, "libehsys", "nid_ec6f1cf2"},
  {0x08ef0a84, 0xb49a7697, "libehsys", "nid_b49a7697"},
  {0x08ef0a8c, 0x476fd94a, "libehsys", "nid_476fd94a"},
  {0x08ef0a94, 0xc0ab8932, "libehsys", "nid_c0ab8932"},
  {0x08ef0a9c, 0x7ab35214, "libehsys", "nid_7ab35214"},
  {0x08ef0aa4, 0x52df196c, "libehsys", "strlen"},
  {0x08ef0aac, 0x3eb35691, "libehsys", "nid_3eb35691"},
  {0x08ef0ab4, 0x4c0e0274, "libehsys", "nid_4c0e0274"},
  {0x08ef0abc, 0x0d188658, "libehsys", "nid_0d188658"},
  {0x08ef0ac4, 0x60054052, "libehsys", "nid_60054052"},
  {0x08ef0acc, 0xb2eca684, "libehsys", "nid_b2eca684"},
  {0x08ef0ad4, 0x7e66d731, "libehsys", "nid_7e66d731"},
  {0x08ef0adc, 0x977de386, "libehsys", "sceKernelLoadModule"},
  {0x08ef0ae4, 0xb7f46618, "libehsys", "nid_b7f46618"},
  {0x08ef0aec, 0x50f0c1ec, "libehsys", "sceKernelStartModule"},
  {0x08ef0af4, 0xd1ff982a, "libehsys", "sceKernelStopModule"},
  {0x08ef0afc, 0x2e0911aa, "libehsys", "sceKernelUnloadModule"},
  {0x08ef0b04, 0xcc1d3699, "libehsys", "nid_cc1d3699"},
  {0x08ef0b0c, 0x748cbed9, "libehsys", "sceKernelQueryModuleInfo"},
  {0x08ef0b14, 0xf0a26395, "libehsys", "sceKernelGetModuleId"},
  {0x08ef0b1c, 0xd8b73127, "libehsys", "sceKernelGetModuleIdByAddress"},
  {0x08ef0b24, 0x644395e2, "libehsys", "sceKernelGetModuleIdList"},
  {0x08ef0b2c, 0x79d1c3fa, "libehsys", "sceKernelDcacheWritebackAll"},
  {0x08ef0b34, 0xb435dec5, "libehsys", "sceKernelDcacheWritebackInvalidateAll"},
  {0x08ef0b3c, 0x37fb5c42, "libehsys", "sceKernelGetGPI"},
  {0x08ef0b44, 0x13a5abef, "libehsys", "sceKernelPrintf"},
  {0x08ef0b4c, 0xea748e31, "libehsys", "sceKernelChangeCurrentThreadAttr"},
  {0x08ef0b54, 0x369ed59d, "libehsys", "sceKernelGetSystemTimeLow"},
  {0x08ef0b5c, 0x82bc5777, "libehsys", "sceKernelGetSystemTimeWide"},
  {0x08ef0b64, 0xc07bb470, "libehsys", "sceKernelCreateFpl"},
  {0x08ef0b6c, 0xd979e9bf, "libehsys", "sceKernelAllocateFpl"},
  {0x08ef0b74, 0xf6414a71, "libehsys", "sceKernelFreeFpl"},
  {0x08ef0b7c, 0xed1410e0, "libehsys", "sceKernelDeleteFpl"},
  {0x08ef0b84, 0xf919f628, "libehsys", "sceKernelTotalFreeMemSize"},
  {0x08ef0b8c, 0xa291f107, "libehsys", "sceKernelMaxFreeMemSize"},
  {0x08ef0b94, 0xf27a9c51, "libehsys", "sceIoRemove"},
  {0x08ef0b9c, 0x06a70004, "libehsys", "sceIoMkdir"},
  {0x08ef0ba4, 0x1117c65f, "libehsys", "sceIoRmdir"},
  {0x08ef0bac, 0x779103a0, "libehsys", "sceIoRename"},
  {0x08ef0bb4, 0x55f4717d, "libehsys", "sceIoChdir"},
  {0x08ef0bbc, 0x54f5fb11, "libehsys", "sceIoDevctl"},
  {0x08ef0bc4, 0xab96437f, "libehsys", "sceIoSync"},
  {0x08ef0bcc, 0x08bd7374, "libehsys", "sceIoGetDevType"},
  {0x08ef0bd4, 0x109f50bc, "libehsys", "sceIoOpen"},
  {0x08ef0bdc, 0x810c4bc3, "libehsys", "sceIoClose"},
  {0x08ef0be4, 0x63632449, "libehsys", "sceIoIoctl"},
  {0x08ef0bec, 0x27eb27b8, "libehsys", "sceIoLseek"},
  {0x08ef0bf4, 0x68963324, "libehsys", "sceIoLseek32"},
  {0x08ef0bfc, 0x6a638d83, "libehsys", "sceIoRead"},
  {0x08ef0c04, 0x42ec03ac, "libehsys", "sceIoWrite"},
  {0x08ef0c0c, 0x3251ea56, "libehsys", "sceIoPollAsync"},
  {0x08ef0c14, 0xe23eec33, "libehsys", "sceIoWaitAsync"},
  {0x08ef0c1c, 0x35dbd746, "libehsys", "sceIoWaitAsyncCB"},
  {0x08ef0c24, 0xa12a0514, "libehsys", "sceIoSetAsyncCallback"},
  {0x08ef0c2c, 0x89aa9906, "libehsys", "sceIoOpenAsync"},
  {0x08ef0c34, 0xff5940b6, "libehsys", "sceIoCloseAsync"},
  {0x08ef0c3c, 0xe95a012b, "libehsys", "sceIoIoctlAsync"},
  {0x08ef0c44, 0x71b19e77, "libehsys", "sceIoLseekAsync"},
  {0x08ef0c4c, 0x1b385d8f, "libehsys", "sceIoLseek32Async"},
  {0x08ef0c54, 0xa0b5a7c2, "libehsys", "sceIoReadAsync"},
  {0x08ef0c5c, 0x0facab19, "libehsys", "sceIoWriteAsync"},
  {0x08ef0c64, 0xb293727f, "libehsys", "sceIoChangeAsyncPriority"},
  {0x08ef0c6c, 0xe8bc6571, "libehsys", "sceIoCancel"},
  {0x08ef0c74, 0x5c2be2cc, "libehsys", "sceIoGetFdList"},
  {0x08ef0c7c, 0xb29ddf9c, "libehsys", "sceIoDopen"},
  {0x08ef0c84, 0xeb092469, "libehsys", "sceIoDclose"},
  {0x08ef0c8c, 0xe3eb004c, "libehsys", "sceIoDread"},
  {0x08ef0c94, 0xace946e8, "libehsys", "sceIoGetstat"},
  {0x08ef0c9c, 0xe47e40e4, "libehsys", "sceGeEdramGetAddr"},
  {0x08ef0ca4, 0x3624ae78, "libehsys", "nid_3624ae78"},
  {0x08ef0cac, 0x74149c02, "libehsys", "nid_74149c02"},
  {0x08ef0cb4, 0x5f01916f, "libehsys", "nid_5f01916f"},
  {0x08ef0cbc, 0xba8cf6b9, "libehsys", "nid_ba8cf6b9"},
  {0x08ef0cc4, 0x748a3e9a, "libehsys", "nid_748a3e9a"},
  {0x08ef0ccc, 0x96cdbba5, "libehsys", "nid_96cdbba5"},
  {0x08ef0cd4, 0x965ca48b, "libehsys", "nid_965ca48b"},
  {0x08ef0cdc, 0xc346b5c5, "libehsys", "nid_c346b5c5"},
  {0x08ef0ce4, 0xba640d21, "libehsys", "nid_ba640d21"},
  {0x08ef0cec, 0xa109d5df, "libehsys", "nid_a109d5df"},
  {0x08ef0cf4, 0xff4aa179, "libehsys", "nid_ff4aa179"},
  {0x08ef0cfc, 0x14b38e31, "libehsys", "nid_14b38e31"},
  {0x08ef0d04, 0xe8d57dc6, "libehsys", "nid_e8d57dc6"},
  {0x08ef0d0c, 0x0f32aa45, "libehsys", "nid_0f32aa45"},
  {0x08ef0d14, 0xcccc2edc, "libehsys", "nid_cccc2edc"},
  {0x08ef0d1c, 0x9b14983b, "libehsys", "nid_9b14983b"},
  {0x08ef0d24, 0xfbcd6a8f, "libehsys", "nid_fbcd6a8f"},
  {0x08ef0d2c, 0x58f73755, "libehsys", "nid_58f73755"},
  {0x08ef0d34, 0x7e0eadde, "libehsys", "nid_7e0eadde"},
  {0x08ef0d3c, 0x4b4f39fc, "libehsys", "nid_4b4f39fc"},
  {0x08ef0d44, 0xe23d564b, "libehsys", "nid_e23d564b"},
  {0x08ef0d4c, 0x117a6250, "libehsys", "nid_117a6250"},
  {0x08ef0d54, 0x7a69a18e, "libehsys", "nid_7a69a18e"},
  {0x08ef0d5c, 0x9e6d4ff2, "libehsys", "nid_9e6d4ff2"},
  {0x08ef0d64, 0xb2ec763d, "libehsys", "nid_b2ec763d"},
  {0x08ef0d6c, 0xf80c91bb, "libehsys", "nid_f80c91bb"},
  {0x08ef0d74, 0x5071e27a, "libehsys", "nid_5071e27a"},
  {0x08ef0d7c, 0x5bc74146, "libehsys", "nid_5bc74146"},
  {0x08ef0d84, 0x9c6dc914, "libehsys", "nid_9c6dc914"},
  {0x08ef0d8c, 0x0510d59d, "libehsys", "nid_0510d59d"},
  {0x08ef0d94, 0xf3870132, "libehsys", "nid_f3870132"},
  {0x08ef0d9c, 0x9f92f1f7, "libehsys", "nid_9f92f1f7"},
  {0x08ef0da4, 0x71096c1d, "libehsys", "nid_71096c1d"},
  {0x08ef0dac, 0x369f1278, "libehsys", "nid_369f1278"},
  {0x08ef0db4, 0xd9f56690, "libehsys", "nid_d9f56690"},
  {0x08ef0dbc, 0x8f2316e1, "libehsys", "nid_8f2316e1"},
  {0x08ef0dc4, 0xa0547747, "libehsys", "nid_a0547747"},
  {0x08ef0dcc, 0x388d8736, "libehsys", "nid_388d8736"},
  {0x08ef0dd4, 0x05750a7c, "libehsys", "nid_05750a7c"},
  {0x08ef0ddc, 0xe4e2ad90, "libehsys", "nid_e4e2ad90"},
  {0x08ef0de4, 0xcb7dc84f, "libehsys", "nid_cb7dc84f"},
  {0x08ef0dec, 0xfbf63762, "libehsys", "nid_fbf63762"},
  {0x08ef0df4, 0xa79e81d7, "libehsys", "nid_a79e81d7"},
  {0x08ef0dfc, 0xe4a45c4a, "libehsys", "nid_e4a45c4a"},
  {0x08ef0e04, 0x1290e81a, "libehsys", "nid_1290e81a"},
  {0x08ef0e0c, 0xf0e6ee76, "libehsys", "nid_f0e6ee76"},
  {0x08ef0e14, 0x3e91b57c, "libehsys", "nid_3e91b57c"},
  {0x08ef0e1c, 0x178a6887, "libehsys", "nid_178a6887"},
  {0x08ef0e24, 0xe350525e, "libehsys", "nid_e350525e"},
  {0x08ef0e2c, 0x0f2615a4, "libehsys", "nid_0f2615a4"},
  {0x08ef0e34, 0x41810056, "libehsys", "nid_41810056"},
  {0x08ef0e3c, 0x9094a8c2, "libehsys", "nid_9094a8c2"},
  {0x08ef0e44, 0xbc927494, "libehsys", "nid_bc927494"},
  {0x08ef0e4c, 0x53a44c1f, "libehsys", "nid_53a44c1f"},
  {0x08ef0e54, 0xffef73eb, "libehsys", "nid_ffef73eb"},
  {0x08ef0e5c, 0x68522d68, "libehsys", "nid_68522d68"},
  {0x08ef0e64, 0x5c5f727c, "libehsys", "nid_5c5f727c"},
  {0x08ef0e6c, 0x8d9b9a1a, "libehsys", "nid_8d9b9a1a"},
  {0x08ef0e74, 0x5ba364bb, "libehsys", "nid_5ba364bb"},
  {0x08ef0e7c, 0x6768dc54, "libehsys", "nid_6768dc54"},
  {0x08ef0e84, 0xecf09c07, "libehsys", "nid_ecf09c07"},
  {0x08ef0e8c, 0x43e715b7, "libehsys", "nid_43e715b7"},
  {0x08ef0e94, 0x3a4d566b, "libehsys", "nid_3a4d566b"},
  {0x08ef0e9c, 0x3ba5c5cc, "libehsys", "nid_3ba5c5cc"},
  {0x08ef0ea4, 0x16ab1034, "libehsys", "nid_16ab1034"},
  {0x08ef0eac, 0xbdea3115, "libehsys", "nid_bdea3115"},
  {0x08ef0eb4, 0x8053c305, "libehsys", "nid_8053c305"},
  {0x08ef0ebc, 0x9a2224d3, "libehsys", "nid_9a2224d3"},
  {0x08ef0ec4, 0xd4042f7c, "libehsys", "nid_d4042f7c"},
  {0x08ef0ecc, 0x806b7b05, "libehsys", "nid_806b7b05"},
  {0x08ef0ed4, 0x8641512c, "libehsys", "nid_8641512c"},
  {0x08ef0edc, 0x7e5aed26, "libehsys", "nid_7e5aed26"},
  {0x08ef0ee4, 0x7debf6fa, "libehsys", "nid_7debf6fa"},
  {0x08ef0eec, 0xb07562ab, "libehsys", "nid_b07562ab"},
  {0x08ef0ef4, 0xbe7b518f, "libehsys", "nid_be7b518f"},
  {0x08ef0efc, 0xe4ebcee2, "libehsys", "nid_e4ebcee2"},
  {0x08ef0f04, 0x050a7eb0, "libehsys", "nid_050a7eb0"},
  {0x08ef0f0c, 0x29631777, "libehsys", "nid_29631777"},
  {0x08ef0f14, 0xb47bc55f, "libehsys", "nid_b47bc55f"},
  {0x08ef0f1c, 0x4eedc120, "libehsys", "nid_4eedc120"},
  {0x08ef0f24, 0xf99f7ffb, "libehsys", "nid_f99f7ffb"},
  {0x08ef0f2c, 0xa24af273, "libehsys", "nid_a24af273"},
  {0x08ef0f34, 0xe587a0ab, "libehsys", "nid_e587a0ab"},
  {0x08ef0f3c, 0xb8730cb7, "libehsys", "nid_b8730cb7"},
  {0x08ef0f44, 0xb3483885, "libehsys", "nid_b3483885"},
  {0x08ef0f4c, 0xf668966a, "libehsys", "nid_f668966a"},
  {0x08ef0f54, 0xc14ca370, "libehsys", "nid_c14ca370"},
  {0x08ef0f5c, 0xb0b70670, "libehsys", "nid_b0b70670"},
  {0x08ef0f64, 0x59441f22, "libehsys", "nid_59441f22"},
  {0x08ef0f6c, 0x00cd91e3, "libehsys", "nid_00cd91e3"},
  {0x08ef0f74, 0x6fa368ce, "libehsys", "nid_6fa368ce"},
  {0x08ef0f7c, 0x6caa7395, "libehsys", "nid_6caa7395"},
  {0x08ef0f84, 0x420e7db5, "libehsys", "nid_420e7db5"},
  {0x08ef0f8c, 0x85144720, "libehsys", "nid_85144720"},
  {0x08ef0f94, 0x233752d9, "libehsys", "nid_233752d9"},
  {0x08ef0f9c, 0x76ea262b, "libehsys", "nid_76ea262b"},
  {0x08ef0fa4, 0xa898ccb6, "libehsys", "nid_a898ccb6"},
  {0x08ef0fac, 0xce3e50f0, "libehsys", "nid_ce3e50f0"},
  {0x08ef0fb4, 0xc3955def, "libehsys", "nid_c3955def"},
  {0x08ef0fbc, 0x4f22c9aa, "libehsys", "nid_4f22c9aa"},
  {0x08ef0fc4, 0xf2bd0694, "libehsys", "nid_f2bd0694"},
  {0x08ef0fcc, 0xf8cdbcab, "libehsys", "nid_f8cdbcab"},
  {0x08ef0fd4, 0xef9740b0, "libehsys", "nid_ef9740b0"},
  {0x08ef0fdc, 0x5739d1f8, "libehsys", "nid_5739d1f8"},
  {0x08ef0fe4, 0x9efdc9b9, "libehsys", "nid_9efdc9b9"},
  {0x08ef0fec, 0xa3b7a6e9, "libehsys", "nid_a3b7a6e9"},
  {0x08ef0ff4, 0xb08ec132, "libehsys", "nid_b08ec132"},
  {0x08ef0ffc, 0x8634fba0, "libehsys", "nid_8634fba0"},
  {0x08ef1004, 0x286a42ae, "libehsys", "nid_286a42ae"},
  {0x08ef100c, 0x7812bd99, "libehsys", "nid_7812bd99"},
  {0x08ef1014, 0x0089b865, "libehsys", "nid_0089b865"},
  {0x08ef101c, 0x42c464d5, "libehsys", "nid_42c464d5"},
  {0x08ef1024, 0x2eb1bd8b, "libehsys", "nid_2eb1bd8b"},
  {0x08ef102c, 0x8ca1052f, "libehsys", "nid_8ca1052f"},
  {0x08ef1034, 0x8ea5cce1, "libehsys", "nid_8ea5cce1"},
  {0x08ef103c, 0x4258fc8d, "libehsys", "nid_4258fc8d"},
  {0x08ef1044, 0x3e69656b, "libehsys", "nid_3e69656b"},
  {0x08ef104c, 0x32e84473, "libehsys", "nid_32e84473"},
  {0x08ef1054, 0x7e266873, "libehsys", "nid_7e266873"},
  {0x08ef105c, 0x694ea1d3, "libehsys", "nid_694ea1d3"},
  {0x08ef1064, 0xa38aa0e9, "libehsys", "nid_a38aa0e9"},
  {0x08ef106c, 0x0d801700, "libehsys", "nid_0d801700"},
  {0x08ef1074, 0x74161a40, "libehsys", "nid_74161a40"},
  {0x08ef107c, 0xe0d05cda, "libehsys", "nid_e0d05cda"},
  {0x08ef1084, 0x5810b6c0, "libehsys", "nid_5810b6c0"},
  {0x08ef108c, 0xda34fb1a, "libehsys", "nid_da34fb1a"},
  {0x08ef1094, 0x40303f26, "libehsys", "nid_40303f26"},
  {0x08ef109c, 0x8f3d00d1, "libehsys", "nid_8f3d00d1"},
  {0x08ef10a4, 0x307df57a, "libehsys", "nid_307df57a"},
  {0x08ef10ac, 0xe64c3946, "libehsys", "nid_e64c3946"},
  {0x08ef10b4, 0xc0028baa, "libehsys", "nid_c0028baa"},
  {0x08ef10bc, 0xfe3b7eb5, "libehsys", "nid_fe3b7eb5"},
  {0x08ef10c4, 0x9f463359, "libehsys", "nid_9f463359"},
  {0x08ef10cc, 0xf2609482, "libehsys", "nid_f2609482"},
  {0x08ef10d4, 0x2034ffd9, "libehsys", "nid_2034ffd9"},
  {0x08ef10dc, 0xce32b68d, "libehsys", "nid_ce32b68d"},
  {0x08ef10e4, 0x295bf133, "libehsys", "nid_295bf133"},
  {0x08ef10ec, 0xf1ce796c, "libehsys", "nid_f1ce796c"},
  {0x08ef10f4, 0x722a420f, "libehsys", "nid_722a420f"},
  {0x08ef10fc, 0x333f5b0c, "libehsys", "nid_333f5b0c"},
  {0x08ef1104, 0xcfc58802, "libehsys", "nid_cfc58802"},
  {0x08ef110c, 0xcd8623a1, "libehsys", "nid_cd8623a1"},
  {0x08ef1114, 0x6e92cf51, "libehsys", "nid_6e92cf51"},
  {0x08ef111c, 0x7d47e137, "libehsys", "nid_7d47e137"},
  {0x08ef1124, 0x67537638, "libehsys", "nid_67537638"},
  {0x08ef112c, 0x9cf6e52e, "libehsys", "nid_9cf6e52e"},
  {0x08ef1134, 0xde9a11c7, "libehsys", "nid_de9a11c7"},
  {0x08ef113c, 0x75ed958e, "libehsys", "nid_75ed958e"},
  {0x08ef1144, 0x73570699, "libehsys", "nid_73570699"},
  {0x08ef114c, 0x3bbf0bd5, "libehsys", "nid_3bbf0bd5"},
  {0x08ef1154, 0x839df9e1, "libehsys", "nid_839df9e1"},
  {0x08ef115c, 0xeafa1bc0, "libehsys", "nid_eafa1bc0"},
  {0x08ef1164, 0xed06f118, "libehsys", "nid_ed06f118"},
  {0x08ef116c, 0x8049b8df, "libehsys", "nid_8049b8df"},
  {0x08ef1174, 0x1f3aaff2, "libehsys", "nid_1f3aaff2"},
  {0x08ef117c, 0x5341bf3b, "libehsys", "nid_5341bf3b"},
  {0x08ef1184, 0x3a786605, "libehsys", "nid_3a786605"},
  {0x08ef118c, 0xaa6e3aea, "libehsys", "nid_aa6e3aea"},
  {0x08ef1194, 0xd3890ecb, "libehsys", "nid_d3890ecb"},
  {0x08ef119c, 0x15be7861, "libehsys", "nid_15be7861"},
  {0x08ef11a4, 0x310de5c7, "libehsys", "nid_310de5c7"},
  {0x08ef11ac, 0x8b52b60d, "libehsys", "nid_8b52b60d"},
  {0x08ef11b4, 0xe71b4a22, "libehsys", "nid_e71b4a22"},
  {0x08ef11bc, 0xbc1d779c, "libehsys", "nid_bc1d779c"},
  {0x08ef11c4, 0x23e473a6, "libehsys", "nid_23e473a6"},
  {0x08ef11cc, 0x8a435d84, "libehsys", "nid_8a435d84"},
  {0x08ef11d4, 0x37548694, "libehsys", "nid_37548694"},
  {0x08ef11dc, 0x2314bc7b, "libehsys", "nid_2314bc7b"},
  {0x08ef11e4, 0x06f6a476, "libehsys", "nid_06f6a476"},
  {0x08ef11ec, 0x1d267982, "libehsys", "nid_1d267982"},
  {0x08ef11f4, 0xcd1f4251, "libehsys", "nid_cd1f4251"},
  {0x08ef11fc, 0x2c0929fe, "libehsys", "nid_2c0929fe"},
  {0x08ef1204, 0x5fcda4dc, "libehsys", "nid_5fcda4dc"},
  {0x08ef120c, 0x509a66e6, "libehsys", "nid_509a66e6"},
  {0x08ef1214, 0xa8eb39c9, "libehsys", "nid_a8eb39c9"},
  {0x08ef121c, 0xe0786b49, "libehsys", "nid_e0786b49"},
  {0x08ef1224, 0xe27e6e5e, "libehsys", "nid_e27e6e5e"},
  {0x08ef122c, 0x8bfd0b7b, "libehsys", "nid_8bfd0b7b"},
  {0x08ef1234, 0xddee7637, "libehsys", "nid_ddee7637"},
  {0x08ef123c, 0x633c134b, "libehsys", "nid_633c134b"},
  {0x08ef1244, 0xd0b3477a, "libehsys", "nid_d0b3477a"},
  {0x08ef124c, 0xe0277a7d, "libehsys", "nid_e0277a7d"},
  {0x08ef1254, 0xe60a581a, "libehsys", "nid_e60a581a"},
  {0x08ef125c, 0x34796dbe, "libehsys", "nid_34796dbe"},
  {0x08ef1264, 0x6f0f019c, "libehsys", "nid_6f0f019c"},
  {0x08ef126c, 0x5705c256, "libehsys", "nid_5705c256"},
  {0x08ef1274, 0x21f68b7a, "libehsys", "nid_21f68b7a"},
  {0x08ef127c, 0x43ddac30, "libehsys", "nid_43ddac30"},
  {0x08ef1284, 0xbc31ac59, "libehsys", "nid_bc31ac59"},
  {0x08ef128c, 0xf5477bcf, "libehsys", "nid_f5477bcf"},
  {0x08ef1294, 0xba5dc138, "libehsys", "nid_ba5dc138"},
  {0x08ef129c, 0xa025f5d0, "libehsys", "nid_a025f5d0"},
  {0x08ef12a4, 0x8e537509, "libehsys", "nid_8e537509"},
  {0x08ef12ac, 0x006c8ee8, "libehsys", "nid_006c8ee8"},
  {0x08ef12b4, 0x64ce5f24, "libehsys", "nid_64ce5f24"},
  {0x08ef12bc, 0x7bcb8905, "libehsys", "nid_7bcb8905"},
  {0x08ef12c4, 0xaccdb524, "libehsys", "nid_accdb524"},
  {0x08ef12cc, 0xbb54bcfe, "libehsys", "nid_bb54bcfe"},
  {0x08ef12d4, 0x12da0de2, "libehsys", "nid_12da0de2"},
  {0x08ef12dc, 0x538a2a9d, "libehsys", "nid_538a2a9d"},
  {0x08ef12e4, 0x0c27dc4a, "libehsys", "nid_0c27dc4a"},
  {0x08ef12ec, 0x44af2c28, "libehsys", "nid_44af2c28"},
  {0x08ef12f4, 0xf16047db, "libehsys", "nid_f16047db"},
  {0x08ef12fc, 0x29de8d72, "libehsys", "nid_29de8d72"},
  {0x08ef1304, 0x491faf71, "libehsys", "nid_491faf71"},
  {0x08ef130c, 0xbb238b83, "libehsys", "nid_bb238b83"},
  {0x08ef1314, 0xe3a55ece, "libehsys", "nid_e3a55ece"},
  {0x08ef131c, 0xeaf270e3, "libehsys", "nid_eaf270e3"},
  {0x08ef1324, 0x32cb111b, "libehsys", "nid_32cb111b"},
  {0x08ef132c, 0x0a9b32c8, "libehsys", "nid_0a9b32c8"},
  {0x08ef1334, 0xae579b2f, "libehsys", "nid_ae579b2f"},
  {0x08ef133c, 0x94c81ee5, "libehsys", "nid_94c81ee5"},
  {0x08ef1344, 0x65f6cb75, "libehsys", "nid_65f6cb75"},
  {0x08ef134c, 0x42dab93c, "libehsys", "nid_42dab93c"},
  {0x08ef1354, 0xd5a72405, "libehsys", "nid_d5a72405"},
  {0x08ef135c, 0x25392d5a, "libehsys", "nid_25392d5a"},
  {0x08ef1364, 0x56da956a, "libehsys", "nid_56da956a"},
  {0x08ef136c, 0x6a99cce6, "libehsys", "nid_6a99cce6"},
  {0x08ef1374, 0x25d8db5c, "libehsys", "nid_25d8db5c"},
  {0x08ef137c, 0x9cb86ec7, "libehsys", "nid_9cb86ec7"},
  {0x08ef1384, 0x30e4d15e, "libehsys", "nid_30e4d15e"},
  {0x08ef138c, 0x803fc64b, "libehsys", "nid_803fc64b"},
  {0x08ef1394, 0x767de7ab, "libehsys", "nid_767de7ab"},
  {0x08ef139c, 0xc5f4027b, "libehsys", "nid_c5f4027b"},
  {0x08ef13a4, 0x1fe543f1, "libehsys", "nid_1fe543f1"},
  {0x08ef13ac, 0xd8738701, "libehsys", "nid_d8738701"},
  {0x08ef13b4, 0xd3d74a05, "libehsys", "nid_d3d74a05"},
  {0x08ef13bc, 0x3a2f8a0c, "libehsys", "nid_3a2f8a0c"},
  {0x08ef13c4, 0xaa923ec4, "libehsys", "nid_aa923ec4"},
  {0x08ef13cc, 0xfea9d478, "libehsys", "nid_fea9d478"},
  {0x08ef13d4, 0xc2cd822b, "libehsys", "nid_c2cd822b"},
  {0x08ef13dc, 0x67c2a9dd, "libehsys", "nid_67c2a9dd"},
  {0x08ef13e4, 0x500b1756, "libehsys", "nid_500b1756"},
  {0x08ef13ec, 0x29d1b9d5, "libehsys", "nid_29d1b9d5"},
  {0x08ef13f4, 0x13a603eb, "libehsys", "nid_13a603eb"},
  {0x08ef13fc, 0xfd0887c4, "libehsys", "nid_fd0887c4"},
  {0x08ef1404, 0xecaac680, "libehsys", "nid_ecaac680"},
  {0x08ef140c, 0xbe792119, "libehsys", "nid_be792119"},
  {0x08ef1414, 0xbd6a07ae, "libehsys", "nid_bd6a07ae"},
  {0x08ef141c, 0x5de2fcc0, "libehsys", "nid_5de2fcc0"},
  {0x08ef1424, 0x91effdc1, "libehsys", "nid_91effdc1"},
  {0x08ef142c, 0xfab49cc1, "libehsys", "nid_fab49cc1"},
  {0x08ef1434, 0x89ee81bb, "libehsys", "nid_89ee81bb"},
  {0x08ef143c, 0xf293756b, "libehsys", "nid_f293756b"},
  {0x08ef1444, 0xc774a9d5, "libehsys", "nid_c774a9d5"},
  {0x08ef144c, 0xe537ef14, "libehsys", "nid_e537ef14"},
  {0x08ef1454, 0x7c331ae4, "libehsys", "nid_7c331ae4"},
  {0x08ef145c, 0xd697947e, "libehsys", "nid_d697947e"},
  {0x08ef1464, 0xbd585f5e, "libehsys", "nid_bd585f5e"},
  {0x08ef146c, 0xee9a0dec, "libehsys", "nid_ee9a0dec"},
  {0x08ef1474, 0x98709196, "libehsys", "nid_98709196"},
  {0x08ef147c, 0x1192aa93, "libehsys", "nid_1192aa93"},
  {0x08ef1484, 0x29fe3e73, "libehsys", "nid_29fe3e73"},
  {0x08ef148c, 0x3325aa47, "libehsys", "nid_3325aa47"},
  {0x08ef1494, 0x059281d4, "libehsys", "nid_059281d4"},
  {0x08ef149c, 0xb327c8b9, "libehsys", "nid_b327c8b9"},
  {0x08ef14a4, 0x26168205, "libehsys", "nid_26168205"},
  {0x08ef14ac, 0x158364f1, "libehsys", "nid_158364f1"},
  {0x08ef14b4, 0xb0badd91, "libehsys", "nid_b0badd91"},
  {0x08ef14bc, 0xd63c9e95, "libehsys", "nid_d63c9e95"},
  {0x08ef14c4, 0x73918516, "libehsys", "nid_73918516"},
  {0x08ef14cc, 0x37562668, "libehsys", "nid_37562668"},
  {0x08ef14d4, 0x45d54bcf, "libehsys", "nid_45d54bcf"},
  {0x08ef14dc, 0x8b0a8b96, "libehsys", "nid_8b0a8b96"},
  {0x08ef14e4, 0x27511ce0, "libehsys", "nid_27511ce0"},
  {0x08ef14ec, 0x95739712, "libehsys", "nid_95739712"},
  {0x08ef14f4, 0x6786e0ef, "libehsys", "nid_6786e0ef"},
  {0x08ef14fc, 0x10601b88, "libehsys", "nid_10601b88"},
  {0x08ef1504, 0x1b9fdb6f, "libehsys", "nid_1b9fdb6f"},
  {0x08ef150c, 0x533c4c02, "libehsys", "nid_533c4c02"},
  {0x08ef1514, 0xb3b9bf75, "libehsys", "nid_b3b9bf75"},
  {0x08ef151c, 0x2d146ec7, "libehsys", "nid_2d146ec7"},
  {0x08ef1524, 0x5dca22c2, "libehsys", "nid_5dca22c2"},
  {0x08ef152c, 0x5744bfb1, "libehsys", "nid_5744bfb1"},
  {0x08ef1534, 0x187e033e, "libehsys", "nid_187e033e"},
  {0x08ef153c, 0xcf75dbdf, "libehsys", "nid_cf75dbdf"},
  {0x08ef1544, 0xebbbd96e, "libehsys", "nid_ebbbd96e"},
  {0x08ef154c, 0x538d8f89, "libehsys", "nid_538d8f89"},
  {0x08ef1554, 0xe57bb5c2, "libehsys", "nid_e57bb5c2"},
  {0x08ef155c, 0xce2f1a73, "libehsys", "nid_ce2f1a73"},
  {0x08ef1564, 0x732c4f28, "libehsys", "nid_732c4f28"},
  {0x08ef156c, 0x3f998799, "libehsys", "nid_3f998799"},
  {0x08ef1574, 0xa6344995, "libehsys", "nid_a6344995"},
  {0x08ef157c, 0xb693af8e, "libehsys", "nid_b693af8e"},
  {0x08ef1584, 0x7ec5181c, "libehsys", "nid_7ec5181c"},
  {0x08ef158c, 0x1baa2b93, "libehsys", "nid_1baa2b93"},
  {0x08ef1594, 0x32f52cac, "libehsys", "nid_32f52cac"},
  {0x08ef159c, 0x8c23c415, "libehsys", "nid_8c23c415"},
  {0x08ef15a4, 0x9f5f98ab, "libehsys", "nid_9f5f98ab"},
  {0x08ef15ac, 0x660f96f4, "libehsys", "nid_660f96f4"},
  {0x08ef15b4, 0xb079a5d1, "libehsys", "nid_b079a5d1"},
  {0x08ef15bc, 0x9460bd06, "libehsys", "nid_9460bd06"},
  {0x08ef15c4, 0x5c2835de, "libehsys", "nid_5c2835de"},
  {0x08ef15cc, 0x966fbcfa, "libehsys", "nid_966fbcfa"},
  {0x08ef15d4, 0xa2c4e735, "libehsys", "nid_a2c4e735"},
  {0x08ef15dc, 0xe8ea9d7c, "libehsys", "nid_e8ea9d7c"},
  {0x08ef15e4, 0x0ebb4c05, "libehsys", "nid_0ebb4c05"},
  {0x08ef15ec, 0xc87e4924, "libehsys", "nid_c87e4924"},
  {0x08ef15f4, 0xea203626, "libehsys", "nid_ea203626"},
  {0x08ef15fc, 0xb5179384, "libehsys", "nid_b5179384"},
  {0x08ef1604, 0x38401656, "libehsys", "nid_38401656"},
  {0x08ef160c, 0x85ebd3b4, "libehsys", "nid_85ebd3b4"},
  {0x08ef1614, 0x1abdbabf, "libehsys", "nid_1abdbabf"},
  {0x08ef161c, 0x33fdc8ba, "libehsys", "nid_33fdc8ba"},
  {0x08ef1624, 0x94f364ba, "libehsys", "nid_94f364ba"},
  {0x08ef162c, 0x0b93f1fe, "libehsys", "nid_0b93f1fe"},
  {0x08ef1634, 0x01b0c3ee, "libehsys", "nid_01b0c3ee"},
  {0x08ef163c, 0xf99533c5, "libehsys", "nid_f99533c5"},
  {0x08ef1644, 0x31ea10a8, "libehsys", "nid_31ea10a8"},
  {0x08ef164c, 0x633728a5, "libehsys", "nid_633728a5"},
  {0x08ef1654, 0xa27fd171, "libehsys", "nid_a27fd171"},
  {0x08ef165c, 0xce7d2c9e, "libehsys", "nid_ce7d2c9e"},
  {0x08ef1664, 0xb1682e28, "libehsys", "nid_b1682e28"},
  {0x08ef166c, 0x0ecb8e01, "libehsys", "nid_0ecb8e01"},
  {0x08ef1674, 0x5606b326, "libehsys", "nid_5606b326"},
  {0x08ef167c, 0x3e4223fe, "libehsys", "nid_3e4223fe"},
  {0x08ef1684, 0x4877bd68, "libehsys", "nid_4877bd68"},
  {0x08ef168c, 0x4056a4da, "libehsys", "nid_4056a4da"},
  {0x08ef1694, 0xd250640e, "libehsys", "nid_d250640e"},
  {0x08ef169c, 0xf7bced2e, "libehsys", "nid_f7bced2e"},
  {0x08ef16a4, 0xe758a14f, "libehsys", "nid_e758a14f"},
  {0x08ef16ac, 0x89165328, "libehsys", "nid_89165328"},
  {0x08ef16b4, 0xeccb2666, "libehsys", "nid_eccb2666"},
  {0x08ef16bc, 0x6fd8157a, "libehsys", "nid_6fd8157a"},
  {0x08ef16c4, 0xde3afa05, "libehsys", "nid_de3afa05"},
  {0x08ef16cc, 0x58dca3ef, "libehsys", "nid_58dca3ef"},
  {0x08ef16d4, 0xd0df548e, "libehsys", "nid_d0df548e"},
  {0x08ef16dc, 0xf412cf9e, "libehsys", "nid_f412cf9e"},
  {0x08ef16e4, 0x6b7af67c, "libehsys", "nid_6b7af67c"},
  {0x08ef16ec, 0x85f55944, "libehsys", "nid_85f55944"},
  {0x08ef16f4, 0xf7a9960f, "libehsys", "nid_f7a9960f"},
  {0x08ef16fc, 0x4858bc84, "libehsys", "nid_4858bc84"},
  {0x08ef1704, 0x317716e5, "libehsys", "nid_317716e5"},
  {0x08ef170c, 0xfe7bde64, "libehsys", "nid_fe7bde64"},
  {0x08ef1714, 0x5c4e84aa, "libehsys", "nid_5c4e84aa"},
  {0x08ef171c, 0xaf8e6886, "libehsys", "nid_af8e6886"},
  {0x08ef1724, 0x0a0cc3a4, "libehsys", "nid_0a0cc3a4"},
  {0x08ef172c, 0x7d880441, "libehsys", "nid_7d880441"},
  {0x08ef1734, 0xd829d719, "libehsys", "nid_d829d719"},
  {0x08ef173c, 0x6c97c2fd, "libehsys", "nid_6c97c2fd"},
  {0x08ef1744, 0x1c922d69, "libehsys", "nid_1c922d69"},
  {0x08ef174c, 0x880b3b57, "libehsys", "nid_880b3b57"},
  {0x08ef1754, 0xf1c199b4, "libehsys", "nid_f1c199b4"},
  {0x08ef175c, 0xda790d12, "libehsys", "nid_da790d12"},
  {0x08ef1764, 0x26f05781, "libehsys", "nid_26f05781"},
  {0x08ef176c, 0x424598d9, "libehsys", "nid_424598d9"},
  {0x08ef1774, 0x34592a20, "libehsys", "nid_34592a20"},
  {0x08ef177c, 0x711ac797, "libehsys", "nid_711ac797"},
  {0x08ef1784, 0xc012bd05, "libehsys", "nid_c012bd05"},
  {0x08ef178c, 0x8637bcb2, "libehsys", "nid_8637bcb2"},
  {0x08ef1794, 0x8d0ce141, "libehsys", "nid_8d0ce141"},
  {0x08ef179c, 0x6cf80554, "libehsys", "nid_6cf80554"},
  {0x08ef17a4, 0x7a15809d, "libehsys", "nid_7a15809d"},
  {0x08ef17ac, 0xd0c4434b, "libehsys", "nid_d0c4434b"},
  {0x08ef17b4, 0xfb137de8, "libehsys", "nid_fb137de8"},
  {0x08ef17bc, 0x156fe253, "libehsys", "nid_156fe253"},
  {0x08ef17c4, 0xa845c069, "libehsys", "nid_a845c069"},
  {0x08ef17cc, 0x89160df1, "libehsys", "nid_89160df1"},
  {0x08ef17d4, 0xca9896f0, "libehsys", "nid_ca9896f0"},
  {0x08ef17dc, 0xb2da8cc7, "libehsys", "nid_b2da8cc7"},
  {0x08ef17e4, 0xb65a3f92, "libehsys", "nid_b65a3f92"},
  {0x08ef17ec, 0x44653809, "libehsys", "nid_44653809"},
  {0x08ef17f4, 0x45a1ea6f, "libehsys", "nid_45a1ea6f"},
  {0x08ef17fc, 0xb442c776, "libehsys", "nid_b442c776"},
  {0x08ef1804, 0x59a406b3, "libehsys", "nid_59a406b3"},
  {0x08ef180c, 0x0e65f6c2, "libehsys", "nid_0e65f6c2"},
  {0x08ef1814, 0xb4c1c542, "libehsys", "nid_b4c1c542"},
  {0x08ef181c, 0x0962db03, "libehsys", "nid_0962db03"},
  {0x08ef1824, 0x1c2a2a76, "libehsys", "nid_1c2a2a76"},
  {0x08ef182c, 0x6dbcf897, "libehsys", "nid_6dbcf897"},
  {0x08ef1834, 0x1b5b82bc, "libehsys", "nid_1b5b82bc"},
  {0x08ef183c, 0x70cb33be, "libehsys", "nid_70cb33be"},
  {0x08ef1844, 0xdca0dce1, "libehsys", "nid_dca0dce1"},
  {0x08ef184c, 0x50ea4d71, "libehsys", "nid_50ea4d71"},
  {0x08ef1854, 0xca55dbb1, "libehsys", "nid_ca55dbb1"},
  {0x08ef185c, 0x245526ee, "libehsys", "nid_245526ee"},
  {0x08ef1864, 0x1618ec6a, "libehsys", "nid_1618ec6a"},
  {0x08ef186c, 0x8174a2cb, "libehsys", "nid_8174a2cb"},
  {0x08ef1874, 0xf6269b82, "libehsys", "sceUtilityOskInitStart"},
  {0x08ef187c, 0x3dfaeba9, "libehsys", "sceUtilityOskShutdownStart"},
  {0x08ef1884, 0x4b85c861, "libehsys", "sceUtilityOskUpdate"},
  {0x08ef188c, 0xf3f76017, "libehsys", "sceUtilityOskGetStatus"},
  {0x08ef1894, 0x68545e6c, "libehsys", "nid_68545e6c"},
  {0x08ef189c, 0x1d455422, "libehsys", "nid_1d455422"},
  {0x08ef18a4, 0x4758bea5, "libehsys", "nid_4758bea5"},
  {0x08ef18ac, 0xf10973f3, "libehsys", "nid_f10973f3"},
  {0x08ef18b4, 0x184bfa34, "libehsys", "nid_184bfa34"},
  {0x08ef18bc, 0xd186c126, "libehsys", "nid_d186c126"},
  {0x08ef18c4, 0x96b8645e, "libehsys", "nid_96b8645e"},
  {0x08ef18cc, 0x33e7b733, "libehsys", "nid_33e7b733"},
  {0x08ef18d4, 0xc6c9434e, "libehsys", "nid_c6c9434e"},
  {0x08ef18dc, 0x2deb0bea, "libehsys", "nid_2deb0bea"},
  {0x08ef18e4, 0xf71ba998, "libehsys", "nid_f71ba998"},
  {0x08ef18ec, 0x06b206c6, "libehsys", "nid_06b206c6"},
  {0x08ef18f4, 0xb00c5619, "libehsys", "nid_b00c5619"},
  {0x08ef18fc, 0xf3b48627, "libehsys", "nid_f3b48627"},
  {0x08ef1904, 0x611c36fa, "libehsys", "nid_611c36fa"},
  {0x08ef190c, 0xcf89d769, "libehsys", "nid_cf89d769"},
  {0x08ef1914, 0xeccb0942, "libehsys", "nid_eccb0942"},
  {0x08ef191c, 0x67383cd8, "libehsys", "nid_67383cd8"},
  {0x08ef1924, 0x6929be2d, "libehsys", "nid_6929be2d"},
  {0x08ef192c, 0x5fd95b0c, "libehsys", "nid_5fd95b0c"},
  {0x08ef1934, 0xafdbdfec, "libehsys", "nid_afdbdfec"},
  {0x08ef193c, 0x57f7fd6d, "libehsys", "nid_57f7fd6d"},
  {0x08ef1944, 0x6c439d6a, "libehsys", "nid_6c439d6a"},
  {0x08ef194c, 0x873ace30, "libehsys", "nid_873ace30"},
  {0x08ef1954, 0x53636c1d, "libehsys", "nid_53636c1d"},
  {0x08ef195c, 0xe2a5ce8d, "libehsys", "nid_e2a5ce8d"},
  {0x08ef1964, 0xd1c6f209, "libehsys", "nid_d1c6f209"},
  {0x08ef196c, 0x459b889d, "libehsys", "nid_459b889d"},
  {0x08ef1974, 0x03e45fff, "libehsys", "nid_03e45fff"},
  {0x08ef197c, 0x1c2a8edd, "libehsys", "nid_1c2a8edd"},
  {0x08ef1984, 0xd71fa940, "libehsys", "nid_d71fa940"},
  {0x08ef198c, 0x02c26df1, "libehsys", "nid_02c26df1"},
  {0x08ef1994, 0xa22c8f51, "libehsys", "nid_a22c8f51"},
  {0x08ef199c, 0x94982653, "libehsys", "nid_94982653"},
  {0x08ef19a4, 0xd6e0aa6a, "libehsys", "nid_d6e0aa6a"},
  {0x08ef19ac, 0xe5bd286c, "libehsys", "nid_e5bd286c"},
  {0x08ef19b4, 0xd21e2ffa, "libehsys", "nid_d21e2ffa"},
  {0x08ef19bc, 0x1edc6ea5, "libehsys", "nid_1edc6ea5"},
  {0x08ef19c4, 0x25d858b5, "libehsys", "nid_25d858b5"},
  {0x08ef19cc, 0x60f59cff, "libehsys", "nid_60f59cff"},
  {0x08ef19d4, 0x9eab778a, "libehsys", "nid_9eab778a"},
  {0x08ef19dc, 0x04959eb3, "libehsys", "nid_04959eb3"},
  {0x08ef19e4, 0xebd1986b, "libehsys", "nid_ebd1986b"},
  {0x08ef19ec, 0x3765ed01, "libehsys", "nid_3765ed01"},
  {0x08ef19f4, 0x60ba0722, "libehsys", "nid_60ba0722"},
  {0x08ef19fc, 0x54f69cfe, "libehsys", "nid_54f69cfe"},
  {0x08ef1a04, 0x11a11370, "libehsys", "nid_11a11370"},
  {0x08ef1a0c, 0xd0e95bd8, "libehsys", "nid_d0e95bd8"},
  {0x08ef1a14, 0xcb9ccf0b, "libehsys", "nid_cb9ccf0b"},
  {0x08ef1a1c, 0x9f25ae2f, "libehsys", "nid_9f25ae2f"},
  {0x08ef1a24, 0xbb22b13b, "libehsys", "nid_bb22b13b"},
  {0x08ef1a2c, 0x8fb8c0a6, "libehsys", "nid_8fb8c0a6"},
  {0x08ef1a34, 0x0b962fd4, "libehsys", "nid_0b962fd4"},
  {0x08ef1a3c, 0x1c99a7a5, "libehsys", "nid_1c99a7a5"},
  {0x08ef1a44, 0xff360587, "libehsys", "nid_ff360587"},
  {0x08ef1a4c, 0x03649d25, "libehsys", "nid_03649d25"},
  {0x08ef1a54, 0x9e3d774e, "libehsys", "nid_9e3d774e"},
  {0x08ef1a5c, 0x9490e557, "libehsys", "nid_9490e557"},
  {0x08ef1a64, 0xa3ff902d, "libehsys", "nid_a3ff902d"},
  {0x08ef1a6c, 0x0d00f3b7, "libehsys", "nid_0d00f3b7"},
  {0x08ef1a74, 0x9074b94e, "libehsys", "nid_9074b94e"},
  {0x08ef1a7c, 0x7de847a6, "libehsys", "nid_7de847a6"},
  {0x08ef1a84, 0xab8e61ed, "libehsys", "nid_ab8e61ed"},
  {0x08ef1a8c, 0xbf3e9066, "libehsys", "nid_bf3e9066"},
  {0x08ef1a94, 0x8288eebc, "libehsys", "nid_8288eebc"},
  {0x08ef1a9c, 0x38fe0286, "libehsys", "nid_38fe0286"},
  {0x08ef1aa4, 0x46fdda71, "libehsys", "nid_46fdda71"},
  {0x08ef1aac, 0x7b552c34, "libehsys", "nid_7b552c34"},
  {0x08ef1ab4, 0x68728b41, "libehsys", "nid_68728b41"},
  {0x08ef1abc, 0x7c494436, "libehsys", "nid_7c494436"},
  {0x08ef1ac4, 0x2bacad04, "libehsys", "nid_2bacad04"},
  {0x08ef1acc, 0xd2a768f4, "libehsys", "nid_d2a768f4"},
  {0x08ef1ad4, 0xc204e9f8, "libehsys", "nid_c204e9f8"},
  {0x08ef1adc, 0x614c6885, "libehsys", "nid_614c6885"},
  {0x08ef1ae4, 0x7cbfbec2, "libehsys", "nid_7cbfbec2"},
  {0x08ef1aec, 0x2630b590, "libehsys", "nid_2630b590"},
  {0x08ef1af4, 0x87d36544, "libehsys", "nid_87d36544"},
  {0x08ef1afc, 0x4a87215e, "libehsys", "nid_4a87215e"},
  {0x08ef1b04, 0xd2ee9973, "libehsys", "nid_d2ee9973"},
  {0x08ef1b0c, 0x30195ae1, "libehsys", "nid_30195ae1"},
  {0x08ef1b14, 0xfaac7d51, "libehsys", "nid_faac7d51"},
  {0x08ef1b1c, 0x052ce07a, "libehsys", "nid_052ce07a"},
  {0x08ef1b24, 0x42144db8, "libehsys", "nid_42144db8"},
  {0x08ef1b2c, 0x831c5769, "libehsys", "nid_831c5769"},
  {0x08ef1b34, 0x558b2dcb, "libehsys", "nid_558b2dcb"},
  {0x08ef1b3c, 0xce8b1945, "libehsys", "nid_ce8b1945"},
  {0x08ef1b44, 0x28633e5d, "libehsys", "nid_28633e5d"},
  {0x08ef1b4c, 0x2208e292, "libehsys", "nid_2208e292"},
  {0x08ef1b54, 0xec485288, "libehsys", "nid_ec485288"},
  {0x08ef1b5c, 0xf292e199, "libehsys", "nid_f292e199"},
  {0x08ef1b64, 0x438af685, "libehsys", "nid_438af685"},
  {0x08ef1b6c, 0x55f589d0, "libehsys", "nid_55f589d0"},
  {0x08ef1b74, 0xb8770b92, "libehsys", "nid_b8770b92"},
  {0x08ef1b7c, 0x2074ded0, "libehsys", "nid_2074ded0"},
  {0x08ef1b84, 0x7187e0f0, "libehsys", "nid_7187e0f0"},
  {0x08ef1b8c, 0xfdafcf3a, "libehsys", "nid_fdafcf3a"},
  {0x08ef1b94, 0x85f89fe8, "libehsys", "nid_85f89fe8"},
  {0x08ef1b9c, 0x89812d8a, "libehsys", "nid_89812d8a"},
  {0x08ef1ba4, 0x02087ccd, "libehsys", "nid_02087ccd"},
  {0x08ef1bac, 0x4b0dabfa, "libehsys", "nid_4b0dabfa"},
  {0x08ef1bb4, 0xcd1f527f, "libehsys", "nid_cd1f527f"},
  {0x08ef1bbc, 0xc6c15111, "libehsys", "nid_c6c15111"},
  {0x08ef1bc4, 0x130c21dc, "libehsys", "nid_130c21dc"},
  {0x08ef1bcc, 0x5af6dcb3, "libehsys", "nid_5af6dcb3"},
  {0x08ef1bd4, 0x912118bd, "libehsys", "nid_912118bd"},
  {0x08ef1bdc, 0x316d8c28, "libehsys", "nid_316d8c28"},
  {0x08ef1be4, 0xe62edab3, "libehsys", "nid_e62edab3"},
  {0x08ef1bec, 0x45dd9f15, "libehsys", "nid_45dd9f15"},
  {0x08ef1bf4, 0xf87c25ad, "libehsys", "nid_f87c25ad"},
  {0x08ef1bfc, 0x409f7d2c, "libehsys", "nid_409f7d2c"},
  {0x08ef1c04, 0x96e969f2, "libehsys", "nid_96e969f2"},
  {0x08ef1c0c, 0xb2b9fefa, "libehsys", "nid_b2b9fefa"},
  {0x08ef1c14, 0x99deb49a, "libehsys", "nid_99deb49a"},
  {0x08ef1c1c, 0x5de4869f, "libehsys", "nid_5de4869f"},
  {0x08ef1c24, 0xb9064026, "libehsys", "nid_b9064026"},
  {0x08ef1c2c, 0xd7022d7c, "libehsys", "nid_d7022d7c"},
  {0x08ef1c34, 0x7507125a, "libehsys", "nid_7507125a"},
  {0x08ef1c3c, 0x5bc49b88, "libehsys", "nid_5bc49b88"},
  {0x08ef1c44, 0x21b583f8, "libehsys", "nid_21b583f8"},
  {0x08ef1c4c, 0x8010310a, "libehsys", "nid_8010310a"},
  {0x08ef1c54, 0xacd5063a, "libehsys", "nid_acd5063a"},
  {0x08ef1c5c, 0xb779df4a, "libehsys", "nid_b779df4a"},
  {0x08ef1c64, 0xff576f7d, "libehsys", "nid_ff576f7d"},
  {0x08ef1c6c, 0x1f5631fe, "libehsys", "nid_1f5631fe"},
  {0x08ef1c74, 0x5f0e84da, "libehsys", "nid_5f0e84da"},
  {0x08ef1c7c, 0x9ea6989a, "libehsys", "nid_9ea6989a"},
  {0x08ef1c84, 0x8ae6885b, "libehsys", "nid_8ae6885b"},
  {0x08ef1c8c, 0x1673f2b1, "libehsys", "nid_1673f2b1"},
  {0x08ef1c94, 0xe6977584, "libehsys", "nid_e6977584"},
  {0x08ef1c9c, 0x8717d4de, "libehsys", "nid_8717d4de"},
  {0x08ef1ca4, 0xbab43e61, "libehsys", "nid_bab43e61"},
  {0x08ef1cac, 0x58e336a6, "libehsys", "nid_58e336a6"},
  {0x08ef1cb4, 0xd6ffd2f4, "libehsys", "nid_d6ffd2f4"},
  {0x08ef1cbc, 0x07d0f66f, "libehsys", "nid_07d0f66f"},
  {0x08ef1cc4, 0x28cc0242, "libehsys", "nid_28cc0242"},
  {0x08ef1ccc, 0xdeee4b6d, "libehsys", "nid_deee4b6d"},
  {0x08ef1cd4, 0x800176dd, "libehsys", "nid_800176dd"},
  {0x08ef1cdc, 0x3bb325bd, "libehsys", "nid_3bb325bd"},
  {0x08ef1ce4, 0x233752d9, "libehsys", "nid_233752d9"},
  {0x08ef1cec, 0x76ea262b, "libehsys", "nid_76ea262b"},
  {0x08ef1cf4, 0x5b05f797, "libehsys", "nid_5b05f797"},
  {0x08ef1cfc, 0xa898ccb6, "libehsys", "nid_a898ccb6"},
  {0x08ef1d04, 0x63cd43c1, "libehsys", "nid_63cd43c1"},
  {0x08ef1d0c, 0xc3955def, "libehsys", "nid_c3955def"},
  {0x08ef1d14, 0xce3e50f0, "libehsys", "nid_ce3e50f0"},
  {0x08ef1d1c, 0x9efdc9b9, "libehsys", "nid_9efdc9b9"},
  {0x08ef1d24, 0xa3b7a6e9, "libehsys", "nid_a3b7a6e9"},
  {0x08ef1d2c, 0xb08ec132, "libehsys", "nid_b08ec132"},
  {0x08ef1d34, 0x8634fba0, "libehsys", "nid_8634fba0"},
  {0x08ef1d3c, 0x286a42ae, "libehsys", "nid_286a42ae"},
  {0x08ef1d44, 0x7812bd99, "libehsys", "nid_7812bd99"},
  {0x08ef1d4c, 0x0089b865, "libehsys", "nid_0089b865"},
  {0x08ef1d54, 0x42c464d5, "libehsys", "nid_42c464d5"},
  {0x08ef1d5c, 0x2eb1bd8b, "libehsys", "nid_2eb1bd8b"},
  {0x08ef1d64, 0x1507d27d, "libehsys", "nid_1507d27d"},
  {0x08ef1d6c, 0x8ca1052f, "libehsys", "nid_8ca1052f"},
  {0x08ef1d74, 0x8ea5cce1, "libehsys", "nid_8ea5cce1"},
  {0x08ef1d7c, 0xd39ffd19, "libehsys", "nid_d39ffd19"},
  {0x08ef1d84, 0xca9dd7b6, "libehsys", "nid_ca9dd7b6"},
  {0x08ef1d8c, 0x4258fc8d, "libehsys", "nid_4258fc8d"},
  {0x08ef1d94, 0x4f22c9aa, "libehsys", "nid_4f22c9aa"},
  {0x08ef1d9c, 0xf2bd0694, "libehsys", "nid_f2bd0694"},
  {0x08ef1da4, 0xf8cdbcab, "libehsys", "nid_f8cdbcab"},
  {0x08ef1dac, 0xef9740b0, "libehsys", "nid_ef9740b0"},
  {0x08ef1db4, 0x5739d1f8, "libehsys", "nid_5739d1f8"},
  {0x08ef1dbc, 0x7abc8184, "libehsys", "nid_7abc8184"},
  {0x08ef1dc4, 0x3e69656b, "libehsys", "nid_3e69656b"},
  {0x08ef1dcc, 0x247c7989, "libehsys", "nid_247c7989"},
  {0x08ef1dd4, 0x32e84473, "libehsys", "nid_32e84473"},
  {0x08ef1ddc, 0x5cb4b229, "libehsys", "nid_5cb4b229"},
  {0x08ef1de4, 0x7e266873, "libehsys", "nid_7e266873"},
  {0x08ef1dec, 0x8ec74810, "libehsys", "nid_8ec74810"},
  {0x08ef1df4, 0x694ea1d3, "libehsys", "nid_694ea1d3"},
  {0x08ef1dfc, 0x9c0ca1ec, "libehsys", "nid_9c0ca1ec"},
  {0x08ef1e04, 0x9b9f5533, "libehsys", "nid_9b9f5533"},
  {0x08ef1e0c, 0x8e572265, "libehsys", "nid_8e572265"},
  {0x08ef1e14, 0x01aa3558, "libehsys", "nid_01aa3558"},
  {0x08ef1e1c, 0x1856e536, "libehsys", "nid_1856e536"},
  {0x08ef1e24, 0x1078c73b, "libehsys", "nid_1078c73b"},
  {0x08ef1e2c, 0x41aabf28, "libehsys", "nid_41aabf28"},
  {0x08ef1e34, 0x20e340d9, "libehsys", "nid_20e340d9"},
  {0x08ef1e3c, 0xb46025df, "libehsys", "nid_b46025df"},
  {0x08ef1e44, 0x66b4dca8, "libehsys", "nid_66b4dca8"},
  {0x08ef1e4c, 0xc217bed0, "libehsys", "nid_c217bed0"},
  {0x08ef1e54, 0xdbb7b0de, "libehsys", "nid_dbb7b0de"},
  {0x08ef1e5c, 0x374cb8b0, "libehsys", "nid_374cb8b0"},
  {0x08ef1e64, 0xf5e3080c, "libehsys", "nid_f5e3080c"},
  {0x08ef1e6c, 0x21c4f2fa, "libehsys", "nid_21c4f2fa"},
  {0x08ef1e74, 0x552ac0df, "libehsys", "nid_552ac0df"},
  {0x08ef1e7c, 0x68b20872, "libehsys", "nid_68b20872"},
  {0x08ef1e84, 0x0142a243, "libehsys", "nid_0142a243"},
  {0x08ef1e8c, 0x6eac9f12, "libehsys", "nid_6eac9f12"},
  {0x08ef1e94, 0xdfca450b, "libehsys", "nid_dfca450b"},
  {0x08ef1e9c, 0x1ec5342b, "libehsys", "nid_1ec5342b"},
  {0x08ef1ea4, 0x4dfedffa, "libehsys", "nid_4dfedffa"},
  {0x08ef1eac, 0x6f0d36d3, "libehsys", "nid_6f0d36d3"},
  {0x08ef1eb4, 0xbe9d1fff, "libehsys", "nid_be9d1fff"},
  {0x08ef1ebc, 0xd97274b6, "libehsys", "nid_d97274b6"},
  {0x08ef1ec4, 0xecd273e2, "libehsys", "nid_ecd273e2"},
  {0x08ef1ecc, 0xdcfc7586, "libehsys", "nid_dcfc7586"},
  {0x08ef1ed4, 0xf462ee6e, "libehsys", "nid_f462ee6e"},
  {0x08ef1edc, 0x4175e3db, "libehsys", "nid_4175e3db"},
  {0x08ef1ee4, 0x97dd82f2, "libehsys", "nid_97dd82f2"},
  {0x08ef1eec, 0x38d3c19b, "libehsys", "nid_38d3c19b"},
  {0x08ef1ef4, 0x19fd1d86, "libehsys", "nid_19fd1d86"},
  {0x08ef1efc, 0x52d0e999, "libehsys", "nid_52d0e999"},
  {0x08ef1f04, 0x36c112f1, "libehsys", "nid_36c112f1"},
  {0x08ef1f0c, 0x24801b6a, "libehsys", "nid_24801b6a"},
  {0x08ef1f14, 0xfdd168ca, "libehsys", "nid_fdd168ca"},
  {0x08ef1f1c, 0x8ea6b1e7, "libehsys", "nid_8ea6b1e7"},
  {0x08ef1f24, 0x83c0d8ff, "libehsys", "nid_83c0d8ff"},
  {0x08ef1f2c, 0x4b007b53, "libehsys", "nid_4b007b53"},
  {0x08ef1f34, 0xf48e70fb, "libehsys", "nid_f48e70fb"},
  {0x08ef1f3c, 0xf188782b, "libehsys", "nid_f188782b"},
  {0x08ef1f44, 0x717593a3, "libehsys", "nid_717593a3"},
  {0x08ef1f4c, 0x758de09d, "libehsys", "nid_758de09d"},
  {0x08ef1f54, 0xb4136bbb, "libehsys", "nid_b4136bbb"},
  {0x08ef1f5c, 0x0939b6be, "libehsys", "nid_0939b6be"},
  {0x08ef1f64, 0xb56890da, "libehsys", "nid_b56890da"},
  {0x08ef1f6c, 0x23e69878, "libehsys", "nid_23e69878"},
  {0x08ef1f74, 0x16e920b8, "libehsys", "nid_16e920b8"},
  {0x08ef1f7c, 0x4df6d3ab, "libehsys", "nid_4df6d3ab"},
  {0x08ef1f84, 0xb06f0762, "libehsys", "nid_b06f0762"},
  {0x08ef1f8c, 0xcb97e458, "libehsys", "nid_cb97e458"},
  {0x08ef1f94, 0x00f1e005, "libehsys", "nid_00f1e005"},
  {0x08ef1f9c, 0xa19ef6b5, "libehsys", "nid_a19ef6b5"},
  {0x08ef1fa4, 0xcabea834, "libehsys", "nid_cabea834"},
  {0x08ef1fac, 0x890d2bd0, "libehsys", "nid_890d2bd0"},
  {0x08ef1fb4, 0xbc3f77a0, "libehsys", "nid_bc3f77a0"},
  {0x08ef1fbc, 0x11ebe80c, "libehsys", "nid_11ebe80c"},
  {0x08ef1fc4, 0xf0243623, "libehsys", "nid_f0243623"},
  {0x08ef1fcc, 0x5c1aee8e, "libehsys", "nid_5c1aee8e"},
  {0x08ef1fd4, 0xa36635da, "libehsys", "nid_a36635da"},
  {0x08ef1fdc, 0x3de5c8dc, "libehsys", "nid_3de5c8dc"},
  {0x08ef1fe4, 0x572a577b, "libehsys", "nid_572a577b"},
  {0x08ef1fec, 0xe6e4401f, "libehsys", "nid_e6e4401f"},
  {0x08ef1ff4, 0x09794df0, "libehsys", "nid_09794df0"},
  {0x08ef1ffc, 0xf17c5c28, "libehsys", "nid_f17c5c28"},
  {0x08ef2004, 0xcf47636b, "libehsys", "nid_cf47636b"},
  {0x08ef200c, 0x9745a7d1, "libehsys", "nid_9745a7d1"},
  {0x08ef2014, 0x0a3651ef, "libehsys", "nid_0a3651ef"},
  {0x08ef201c, 0x1ce50213, "libehsys", "nid_1ce50213"},
  {0x08ef2024, 0x7b1755cf, "libehsys", "nid_7b1755cf"},
  {0x08ef202c, 0x3e24ace1, "libehsys", "nid_3e24ace1"},
  {0x08ef2034, 0xd5e5a748, "libehsys", "nid_d5e5a748"},
  {0x08ef203c, 0x312d660d, "libehsys", "nid_312d660d"},
  {0x08ef2044, 0xb4f2178b, "libehsys", "nid_b4f2178b"},
  {0x08ef204c, 0xffbc9f88, "libehsys", "nid_ffbc9f88"},
  {0x08ef2054, 0xe32adbc7, "libehsys", "nid_e32adbc7"},
  {0x08ef205c, 0x917cc4d5, "libehsys", "nid_917cc4d5"},
  {0x08ef2064, 0x20560342, "libehsys", "nid_20560342"},
  {0x08ef206c, 0x5f834d2c, "libehsys", "nid_5f834d2c"},
  {0x08ef2074, 0xc8df61cd, "libehsys", "nid_c8df61cd"},
  {0x08ef207c, 0x578bc0a3, "libehsys", "nid_578bc0a3"},
  {0x08ef2084, 0xf566a6a1, "libehsys", "nid_f566a6a1"},
  {0x08ef208c, 0x348f1a33, "libehsys", "nid_348f1a33"},
  {0x08ef2094, 0xc0ab60ef, "libehsys", "nid_c0ab60ef"},
  {0x08ef209c, 0x5cbb9e43, "libehsys", "nid_5cbb9e43"},
  {0x08ef20a4, 0x8a52ec5c, "libehsys", "nid_8a52ec5c"},
  {0x08ef20ac, 0xe599db39, "libehsys", "nid_e599db39"},
  {0x08ef20b4, 0x942e589c, "libehsys", "nid_942e589c"},
  {0x08ef20bc, 0x1d98951b, "libehsys", "nid_1d98951b"},
  {0x08ef20c4, 0x399ac68a, "libehsys", "nid_399ac68a"},
  {0x08ef20cc, 0x42110bf9, "libehsys", "nid_42110bf9"},
  {0x08ef20d4, 0xc62f9eac, "libehsys", "nid_c62f9eac"},
  {0x08ef20dc, 0x60f2ece8, "libehsys", "nid_60f2ece8"},
  {0x08ef20e4, 0x976b2895, "libehsys", "nid_976b2895"},
  {0x08ef20ec, 0xb4471b5e, "libehsys", "nid_b4471b5e"},
  {0x08ef20f4, 0x1e065125, "libehsys", "nid_1e065125"},
  {0x08ef20fc, 0xf020ebbf, "libehsys", "nid_f020ebbf"},
  {0x08ef2104, 0xc2e59a21, "libehsys", "nid_c2e59a21"},
  {0x08ef210c, 0x7abcf8b3, "libehsys", "nid_7abcf8b3"},
  {0x08ef2114, 0xb8b3d402, "libehsys", "nid_b8b3d402"},
  {0x08ef211c, 0x6b6d0ff6, "libehsys", "nid_6b6d0ff6"},
  {0x08ef2124, 0x394264c5, "libehsys", "nid_394264c5"},
  {0x08ef212c, 0x81d1eaa6, "libehsys", "nid_81d1eaa6"},
  {0x08ef2134, 0x1dfa345a, "libehsys", "nid_1dfa345a"},
  {0x08ef213c, 0x022c56d6, "libehsys", "nid_022c56d6"},
  {0x08ef2144, 0x6775b965, "libehsys", "nid_6775b965"},
  {0x08ef214c, 0xe4d6c77a, "libehsys", "nid_e4d6c77a"},
  {0x08ef2154, 0xe9bce3df, "libehsys", "nid_e9bce3df"},
  {0x08ef215c, 0xc21e080f, "libehsys", "nid_c21e080f"},
  {0x08ef2164, 0xcd4589f6, "libehsys", "nid_cd4589f6"},
  {0x08ef216c, 0xd4de5dd8, "libehsys", "nid_d4de5dd8"},
  {0x08ef2174, 0xa200d82d, "libehsys", "nid_a200d82d"},
  {0x08ef217c, 0x1460c6fd, "libehsys", "nid_1460c6fd"},
  {0x08ef2184, 0xe36afca5, "libehsys", "nid_e36afca5"},
  {0x08ef218c, 0x8f7249a7, "libehsys", "nid_8f7249a7"},
  {0x08ef2194, 0x61f58750, "libehsys", "nid_61f58750"},
  {0x08ef219c, 0xd7f13632, "libehsys", "nid_d7f13632"},
  {0x08ef21a4, 0x91376d2d, "libehsys", "nid_91376d2d"},
  {0x08ef21ac, 0x78c5a02e, "libehsys", "nid_78c5a02e"},
  {0x08ef21b4, 0x2eab8c00, "libehsys", "nid_2eab8c00"},
  {0x08ef21bc, 0x13a4081a, "libehsys", "nid_13a4081a"},
  {0x08ef21c4, 0x4433b331, "libehsys", "nid_4433b331"},
  {0x08ef21cc, 0x6b58bfb3, "libehsys", "nid_6b58bfb3"},
  {0x08ef21d4, 0x74510178, "libehsys", "nid_74510178"},
  {0x08ef21dc, 0xd9951d8f, "libehsys", "nid_d9951d8f"},
  {0x08ef21e4, 0xd8a0db10, "libehsys", "nid_d8a0db10"},
  {0x08ef21ec, 0xa045cace, "libehsys", "nid_a045cace"},
  {0x08ef21f4, 0x85734c17, "libehsys", "nid_85734c17"},
  {0x08ef21fc, 0x1bfcc25c, "libehsys", "nid_1bfcc25c"},
  {0x08ef2204, 0x61ae6357, "libehsys", "nid_61ae6357"},
  {0x08ef220c, 0xfce56269, "libehsys", "nid_fce56269"},
  {0x08ef2214, 0x65d67bba, "libehsys", "nid_65d67bba"},
  {0x08ef221c, 0x02d2a1d5, "libehsys", "nid_02d2a1d5"},
  {0x08ef2224, 0x53cf9afd, "libehsys", "nid_53cf9afd"},
  {0x08ef222c, 0xdda84199, "libehsys", "nid_dda84199"},
  {0x08ef2234, 0x27e31ef2, "libehsys", "nid_27e31ef2"},
  {0x08ef223c, 0xa64e402f, "libehsys", "nid_a64e402f"},
  {0x08ef2244, 0x903573c0, "libehsys", "nid_903573c0"},
  {0x08ef224c, 0xf8e2482b, "libehsys", "nid_f8e2482b"},
  {0x08ef2254, 0x8a39914b, "libehsys", "nid_8a39914b"},
  {0x08ef225c, 0xd092d1bd, "libehsys", "nid_d092d1bd"},
  {0x08ef2264, 0x00088736, "libehsys", "nid_00088736"},
  {0x08ef226c, 0xcae5e2ed, "libehsys", "nid_cae5e2ed"},
  {0x08ef2274, 0x1b1e2022, "libehsys", "nid_1b1e2022"},
  {0x08ef227c, 0xcc45e1f2, "libehsys", "nid_cc45e1f2"},
  {0x08ef2284, 0x151eb415, "libehsys", "nid_151eb415"},
  {0x08ef228c, 0xbdc47c35, "libehsys", "nid_bdc47c35"},
  {0x08ef2294, 0xd58272bb, "libehsys", "nid_d58272bb"},
  {0x08ef229c, 0x68cf6f64, "libehsys", "nid_68cf6f64"},
  {0x08ef22a4, 0xae96f73c, "libehsys", "nid_ae96f73c"},
  {0x08ef22ac, 0xace47dfd, "libehsys", "nid_ace47dfd"},
  {0x08ef22b4, 0x50dc296b, "libehsys", "nid_50dc296b"},
  {0x08ef22bc, 0x6e9579cf, "libehsys", "nid_6e9579cf"},
  {0x08ef22c4, 0xffcebf86, "libehsys", "nid_ffcebf86"},
  {0x08ef22cc, 0x68554ba2, "libehsys", "nid_68554ba2"},
  {0x08ef22d4, 0xfc6ba16c, "libehsys", "nid_fc6ba16c"},
  {0x08ef22dc, 0x4cc9fe3d, "libehsys", "nid_4cc9fe3d"},
  {0x08ef22e4, 0x81346db9, "libehsys", "nid_81346db9"},
  {0x08ef22ec, 0x4d5c053e, "libehsys", "nid_4d5c053e"},
  {0x08ef22f4, 0xcda3b5c5, "libehsys", "nid_cda3b5c5"},
  {0x08ef22fc, 0x56e6d6d6, "libehsys", "nid_56e6d6d6"},
  {0x08ef2304, 0xaab1c4e7, "libehsys", "nid_aab1c4e7"},
  {0x08ef230c, 0xcd6a6481, "libehsys", "nid_cd6a6481"},
  {0x08ef2314, 0x40e99abc, "libehsys", "nid_40e99abc"},
  {0x08ef231c, 0x57a463ce, "libehsys", "nid_57a463ce"},
  {0x08ef2324, 0xd5878d44, "libehsys", "nid_d5878d44"},
  {0x08ef232c, 0xad6d520d, "libehsys", "nid_ad6d520d"},
  {0x08ef2334, 0x545d49fe, "libehsys", "nid_545d49fe"},
  {0x08ef233c, 0x6a2345fb, "libehsys", "nid_6a2345fb"},
  {0x08ef2344, 0xbe096ff7, "libehsys", "nid_be096ff7"},
  {0x08ef234c, 0xeb21694b, "libehsys", "nid_eb21694b"},
  {0x08ef2354, 0x1cc1d182, "libehsys", "nid_1cc1d182"},
  {0x08ef235c, 0x2dec1cd4, "libehsys", "nid_2dec1cd4"},
  {0x08ef2364, 0x8d68ad61, "libehsys", "nid_8d68ad61"},
  {0x08ef236c, 0x450c241b, "libehsys", "nid_450c241b"},
  {0x08ef2374, 0xc0e93944, "libehsys", "nid_c0e93944"},
  {0x08ef237c, 0x1fb45976, "libehsys", "nid_1fb45976"},
  {0x08ef2384, 0x8b53c566, "libehsys", "nid_8b53c566"},
  {0x08ef238c, 0x5cacf78d, "libehsys", "nid_5cacf78d"},
  {0x08ef2394, 0x31b68fcb, "libehsys", "nid_31b68fcb"},
  {0x08ef239c, 0x18f53079, "libehsys", "nid_18f53079"},
  {0x08ef23a4, 0x5c7036b0, "libehsys", "nid_5c7036b0"},
  {0x08ef23ac, 0xf1181d60, "libehsys", "nid_f1181d60"},
  {0x08ef23b4, 0x4d7c0efb, "libehsys", "nid_4d7c0efb"},
  {0x08ef23bc, 0xb8d647f6, "libehsys", "nid_b8d647f6"},
  {0x08ef23c4, 0xa8805fd2, "libehsys", "nid_a8805fd2"},
  {0x08ef23cc, 0xf7ba7ff6, "libehsys", "nid_f7ba7ff6"},
  {0x08ef23d4, 0xd44bea3e, "libehsys", "nid_d44bea3e"},
  {0x08ef23dc, 0x4b59d18d, "libehsys", "nid_4b59d18d"},
  {0x08ef23e4, 0xfefd72e8, "libehsys", "nid_fefd72e8"},
  {0x08ef23ec, 0xb834b041, "libehsys", "nid_b834b041"},
  {0x08ef23f4, 0xa5ea6bd8, "libehsys", "nid_a5ea6bd8"},
  {0x08ef23fc, 0x3984aee4, "libehsys", "nid_3984aee4"},
  {0x08ef2404, 0x7790cfc1, "libehsys", "nid_7790cfc1"},
  {0x08ef240c, 0xf2e1778a, "libehsys", "nid_f2e1778a"},
  {0x08ef2414, 0xe60a32b3, "libehsys", "nid_e60a32b3"},
  {0x08ef241c, 0xaacb1683, "libehsys", "nid_aacb1683"},
  {0x08ef2424, 0xefa3ad6c, "libehsys", "nid_efa3ad6c"},
  {0x08ef242c, 0xfd0ce644, "libehsys", "nid_fd0ce644"},
  {0x08ef2434, 0x0edcabed, "libehsys", "nid_0edcabed"},
  {0x08ef243c, 0xd6e88bca, "libehsys", "nid_d6e88bca"},
  {0x08ef2444, 0xbbaefacc, "libehsys", "nid_bbaefacc"},
  {0x08ef244c, 0x085fa98e, "libehsys", "nid_085fa98e"},
  {0x08ef2454, 0x88b6c7f0, "libehsys", "nid_88b6c7f0"},
  {0x08ef245c, 0xf11f0d9a, "libehsys", "nid_f11f0d9a"},
  {0x08ef2464, 0x885e0882, "libehsys", "nid_885e0882"},
  {0x08ef246c, 0x4605e594, "libehsys", "nid_4605e594"},
  {0x08ef2474, 0xd09c2502, "libehsys", "nid_d09c2502"},
  {0x08ef247c, 0xdf779cf3, "libehsys", "nid_df779cf3"},
  {0x08ef2484, 0xf6213dfa, "libehsys", "nid_f6213dfa"},
  {0x08ef248c, 0x9a80bee4, "libehsys", "nid_9a80bee4"},
  {0x08ef2494, 0x4510eca2, "libehsys", "nid_4510eca2"},
  {0x08ef249c, 0x9d535d04, "libehsys", "nid_9d535d04"},
  {0x08ef24a4, 0x91517142, "libehsys", "nid_91517142"},
  {0x08ef24ac, 0x4f570b2c, "libehsys", "nid_4f570b2c"},
  {0x08ef24b4, 0x849c01e1, "libehsys", "nid_849c01e1"},
  {0x08ef24bc, 0xe29eefc7, "libehsys", "nid_e29eefc7"},
  {0x08ef24c4, 0xfdeaea61, "libehsys", "nid_fdeaea61"},
  {0x08ef24cc, 0x5c7705f7, "libehsys", "nid_5c7705f7"},
  {0x08ef24d4, 0xef118849, "libehsys", "nid_ef118849"},
  {0x08ef24dc, 0xccdaed90, "libehsys", "nid_ccdaed90"},
  {0x08ef24e4, 0xd6ed7fc2, "libehsys", "nid_d6ed7fc2"},
  {0x08ef24ec, 0x8a5c1959, "libehsys", "nid_8a5c1959"},
  {0x08ef24f4, 0x85906d69, "libehsys", "nid_85906d69"},
  {0x08ef24fc, 0xb6e8e7ae, "libehsys", "nid_b6e8e7ae"},
  {0x08ef2504, 0x25710975, "libehsys", "nid_25710975"},
  {0x08ef250c, 0x4bf558f1, "libehsys", "nid_4bf558f1"},
  {0x08ef2514, 0x6595a5b3, "libehsys", "nid_6595a5b3"},
  {0x08ef251c, 0x65fa8e18, "libehsys", "nid_65fa8e18"},
  {0x08ef2524, 0x8b6ea5ec, "libehsys", "nid_8b6ea5ec"},
  {0x08ef252c, 0x617b0c6d, "libehsys", "nid_617b0c6d"},
  {0x08ef2534, 0x8060707a, "libehsys", "nid_8060707a"},
  {0x08ef253c, 0x1f190478, "libehsys", "nid_1f190478"},
  {0x08ef2544, 0x8171f765, "libehsys", "nid_8171f765"},
  {0x08ef254c, 0x31454993, "libehsys", "nid_31454993"},
  {0x08ef2554, 0xefff02bf, "libehsys", "nid_efff02bf"},
  {0x08ef255c, 0x1f710553, "libehsys", "nid_1f710553"},
  {0x08ef2564, 0xe292693d, "libehsys", "nid_e292693d"},
  {0x08ef256c, 0x4e4f1811, "libehsys", "nid_4e4f1811"},
  {0x08ef2574, 0x1edfa6c8, "libehsys", "nid_1edfa6c8"},
  {0x08ef257c, 0x99f81e55, "libehsys", "nid_99f81e55"},
  {0x08ef2584, 0x31528de4, "libehsys", "nid_31528de4"},
  {0x08ef258c, 0xe167e1c0, "libehsys", "nid_e167e1c0"},
  {0x08ef2594, 0x5777192d, "libehsys", "nid_5777192d"},
  {0x08ef259c, 0xf3dee95f, "libehsys", "nid_f3dee95f"},
  {0x08ef25a4, 0x82e739a4, "libehsys", "nid_82e739a4"},
  {0x08ef25ac, 0x788cfa4b, "libehsys", "nid_788cfa4b"},
  {0x08ef25b4, 0x025fe238, "libehsys", "nid_025fe238"},
  {0x08ef25bc, 0x3a7e4f65, "libehsys", "nid_3a7e4f65"},
  {0x08ef25c4, 0xed7a3401, "libehsys", "nid_ed7a3401"},
  {0x08ef25cc, 0xeab73341, "libehsys", "nid_eab73341"},
  {0x08ef25d4, 0xe50b9594, "libehsys", "nid_e50b9594"},
  {0x08ef25dc, 0xc8af3744, "libehsys", "nid_c8af3744"},
  {0x08ef25e4, 0xe8869d4f, "libehsys", "nid_e8869d4f"},
  {0x08ef25ec, 0xe9f96a3f, "libehsys", "nid_e9f96a3f"},
  {0x08ef25f4, 0x49445c9f, "libehsys", "nid_49445c9f"},
  {0x08ef25fc, 0x48cef02b, "libehsys", "nid_48cef02b"},
  {0x08ef2604, 0xe58c0fdc, "libehsys", "nid_e58c0fdc"},
  {0x08ef260c, 0x30fecaef, "libehsys", "nid_30fecaef"},
  {0x08ef2614, 0x50b8df28, "libehsys", "nid_50b8df28"},
  {0x08ef261c, 0x5df04f49, "libehsys", "nid_5df04f49"},
  {0x08ef2624, 0x14bffb01, "libehsys", "nid_14bffb01"},
  {0x08ef262c, 0x834a6e13, "libehsys", "nid_834a6e13"},
  {0x08ef2634, 0xd7155bde, "libehsys", "nid_d7155bde"},
  {0x08ef263c, 0xfa53f08c, "libehsys", "nid_fa53f08c"},
  {0x08ef2644, 0xf60a4259, "libehsys", "nid_f60a4259"},
  {0x08ef264c, 0x8ac7e9e7, "libehsys", "nid_8ac7e9e7"},
  {0x08ef2654, 0x6b9df7e8, "libehsys", "nid_6b9df7e8"},
  {0x08ef265c, 0x8867335a, "libehsys", "nid_8867335a"},
  {0x08ef2664, 0x8ec4a14f, "libehsys", "nid_8ec4a14f"},
  {0x08ef266c, 0x4878e980, "libehsys", "nid_4878e980"},
  {0x08ef2674, 0x1285c5d4, "libehsys", "nid_1285c5d4"},
  {0x08ef267c, 0xc87bab32, "libehsys", "nid_c87bab32"},
  {0x08ef2684, 0x213aa351, "libehsys", "nid_213aa351"},
  {0x08ef268c, 0x843dfc9b, "libehsys", "nid_843dfc9b"},
  {0x08ef2694, 0x379a5d54, "libehsys", "nid_379a5d54"},
  {0x08ef269c, 0x942b03d0, "libehsys", "nid_942b03d0"},
  {0x08ef26a4, 0xbbb5d950, "libehsys", "nid_bbb5d950"},
  {0x08ef26ac, 0x60b55a50, "libehsys", "nid_60b55a50"},
  {0x08ef26b4, 0xdd69edfb, "libehsys", "nid_dd69edfb"},
  {0x08ef26bc, 0x66f8e113, "libehsys", "nid_66f8e113"},
  {0x08ef26c4, 0x2fd4863e, "libehsys", "nid_2fd4863e"},
  {0x08ef26cc, 0xb89d38dc, "libehsys", "nid_b89d38dc"},
  {0x08ef26d4, 0x3bb2bac6, "libehsys", "nid_3bb2bac6"},
  {0x08ef26dc, 0x2a36f037, "libehsys", "nid_2a36f037"},
  {0x08ef26e4, 0x5f00a362, "libehsys", "nid_5f00a362"},
  {0x08ef26ec, 0x87a64cc6, "libehsys", "nid_87a64cc6"},
  {0x08ef26f4, 0x63e8c033, "libehsys", "nid_63e8c033"},
  {0x08ef26fc, 0x06380dfa, "libehsys", "nid_06380dfa"},
  {0x08ef2704, 0x0d961646, "libehsys", "nid_0d961646"},
  {0x08ef270c, 0x33ed567b, "libehsys", "nid_33ed567b"},
  {0x08ef2714, 0xd3448d59, "libehsys", "nid_d3448d59"},
  {0x08ef271c, 0x4aa58320, "libehsys", "nid_4aa58320"},
  {0x08ef2724, 0xf96d270d, "libehsys", "nid_f96d270d"},
  {0x08ef272c, 0xc9d9e989, "libehsys", "nid_c9d9e989"},
  {0x08ef2734, 0x2f510b80, "libehsys", "nid_2f510b80"},
  {0x08ef273c, 0xd853f15c, "libehsys", "nid_d853f15c"},
  {0x08ef2744, 0x1d821c84, "libehsys", "nid_1d821c84"},
  {0x08ef274c, 0x0941bac6, "libehsys", "nid_0941bac6"},
  {0x08ef2754, 0x60492d87, "libehsys", "nid_60492d87"},
  {0x08ef275c, 0xc792fa38, "libehsys", "nid_c792fa38"},
  {0x08ef2764, 0x5b08fb0d, "libehsys", "nid_5b08fb0d"},
  {0x08ef276c, 0xab962ae7, "libehsys", "nid_ab962ae7"},
  {0x08ef2774, 0x379bea78, "libehsys", "nid_379bea78"},
  {0x08ef277c, 0xb8ad96ea, "libehsys", "nid_b8ad96ea"},
  {0x08ef2784, 0xa4aff8e6, "libehsys", "nid_a4aff8e6"},
  {0x08ef278c, 0xc81d4e07, "libehsys", "nid_c81d4e07"},
  {0x08ef2794, 0xbf4d5b0c, "libehsys", "nid_bf4d5b0c"},
  {0x08ef279c, 0xb3b5d3cf, "libehsys", "nid_b3b5d3cf"},
  {0x08ef27a4, 0x7b8ef3ec, "libehsys", "nid_7b8ef3ec"},
  {0x08ef27ac, 0x5a023abd, "libehsys", "nid_5a023abd"},
  {0x08ef27b4, 0x28be130b, "libehsys", "nid_28be130b"},
  {0x08ef27bc, 0x826ae59c, "libehsys", "nid_826ae59c"},
  {0x08ef27c4, 0x2012884c, "libehsys", "nid_2012884c"},
  {0x08ef27cc, 0xef9b5d06, "libehsys", "nid_ef9b5d06"},
  {0x08ef27d4, 0x39adda9f, "libehsys", "nid_39adda9f"},
  {0x08ef27dc, 0xe6c7aa85, "libehsys", "nid_e6c7aa85"},
  {0x08ef27e4, 0x30cef747, "libehsys", "nid_30cef747"},
  {0x08ef27ec, 0xb0f320e6, "libehsys", "nid_b0f320e6"},
  {0x08ef27f4, 0xe1139f1a, "libehsys", "nid_e1139f1a"},
  {0x08ef27fc, 0xb7dfd65e, "libehsys", "nid_b7dfd65e"},
  {0x08ef2804, 0x40d6b29d, "libehsys", "nid_40d6b29d"},
  {0x08ef280c, 0x646197ad, "libehsys", "nid_646197ad"},
  {0x08ef2814, 0x5b4dadf5, "libehsys", "nid_5b4dadf5"},
  {0x08ef281c, 0x0190a327, "libehsys", "nid_0190a327"},
  {0x08ef2824, 0x91e5bb91, "libehsys", "nid_91e5bb91"},
  {0x08ef282c, 0x3cd5ef4c, "libehsys", "nid_3cd5ef4c"},
  {0x08ef2834, 0xe1677d35, "libehsys", "nid_e1677d35"},
  {0x08ef283c, 0x85a292d7, "libehsys", "nid_85a292d7"},
  {0x08ef2844, 0xdaec7b62, "libehsys", "nid_daec7b62"},
  {0x08ef284c, 0xdb3a3763, "libehsys", "nid_db3a3763"},
  {0x08ef2854, 0x5836aff1, "libehsys", "nid_5836aff1"},
  {0x08ef285c, 0x4e3bea66, "libehsys", "nid_4e3bea66"},
  {0x08ef2864, 0xad0e1e03, "libehsys", "nid_ad0e1e03"},
  {0x08ef286c, 0xc0214863, "libehsys", "nid_c0214863"},
  {0x08ef2874, 0x465bb899, "libehsys", "nid_465bb899"},
  {0x08ef287c, 0xd53e9dc3, "libehsys", "nid_d53e9dc3"},
  {0x08ef2884, 0xf7c9e0b0, "libehsys", "nid_f7c9e0b0"},
  {0x08ef288c, 0xcb6030cf, "libehsys", "nid_cb6030cf"},
  {0x08ef2894, 0xe3c8f657, "libehsys", "nid_e3c8f657"},
  {0x08ef289c, 0xf2b4771c, "libehsys", "nid_f2b4771c"},
  {0x08ef28a4, 0x375a7f03, "libehsys", "nid_375a7f03"},
  {0x08ef28ac, 0x639a4dde, "libehsys", "nid_639a4dde"},
  {0x08ef28b4, 0x98e07d26, "libehsys", "nid_98e07d26"},
  {0x08ef28bc, 0xe62cce79, "libehsys", "nid_e62cce79"},
  {0x08ef28c4, 0xcf199bae, "libehsys", "nid_cf199bae"},
  {0x08ef28cc, 0xa72d71bf, "libehsys", "nid_a72d71bf"},
  {0x08ef28d4, 0xcc7a2a21, "libehsys", "nid_cc7a2a21"},
  {0x08ef28dc, 0xfcb00a02, "libehsys", "nid_fcb00a02"},
  {0x08ef28e4, 0x747753b8, "libehsys", "nid_747753b8"},
  {0x08ef28ec, 0xf203cf01, "libehsys", "nid_f203cf01"},
  {0x08ef28f4, 0x760919bf, "libehsys", "nid_760919bf"},
  {0x08ef28fc, 0x249f5ad0, "libehsys", "nid_249f5ad0"},
  {0x08ef2904, 0xb2c3ff7e, "libehsys", "nid_b2c3ff7e"},
  {0x08ef290c, 0x6f2c8118, "libehsys", "nid_6f2c8118"},
  {0x08ef2914, 0xe5738c32, "libehsys", "nid_e5738c32"},
  {0x08ef291c, 0xd934bb27, "libehsys", "nid_d934bb27"},
  {0x08ef2924, 0x67312719, "libehsys", "nid_67312719"},
  {0x08ef292c, 0x50266c2e, "libehsys", "nid_50266c2e"},
  {0x08ef2934, 0x0a67ed6c, "libehsys", "nid_0a67ed6c"},
  {0x08ef293c, 0xb92cf901, "libehsys", "nid_b92cf901"},
  {0x08ef2944, 0x84f43a88, "libehsys", "nid_84f43a88"},
  {0x08ef294c, 0x58223517, "libehsys", "nid_58223517"},
  {0x08ef2954, 0xab8cf7cc, "libehsys", "nid_ab8cf7cc"},
  {0x08ef295c, 0xe65115b6, "libehsys", "nid_e65115b6"},
  {0x08ef2964, 0x4db996f6, "libehsys", "nid_4db996f6"},
  {0x08ef296c, 0x6eaf1121, "libehsys", "nid_6eaf1121"},
  {0x08ef2974, 0x46f3c6a2, "libehsys", "nid_46f3c6a2"},
  {0x08ef297c, 0xda1bea24, "libehsys", "nid_da1bea24"},
  {0x08ef2984, 0xa677a57c, "libehsys", "nid_a677a57c"},
  {0x08ef298c, 0x4c4ab33c, "libehsys", "nid_4c4ab33c"},
  {0x08ef2994, 0x7448df81, "libehsys", "nid_7448df81"},
  {0x08ef299c, 0x630446e3, "libehsys", "nid_630446e3"},
  {0x08ef29a4, 0xb6b6e902, "libehsys", "nid_b6b6e902"},
  {0x08ef29ac, 0x534b5f77, "libehsys", "nid_534b5f77"},
  {0x08ef29b4, 0x32cb2b73, "libehsys", "nid_32cb2b73"},
  {0x08ef29bc, 0x0184d16d, "libehsys", "nid_0184d16d"},
  {0x08ef29c4, 0x357fb288, "libehsys", "nid_357fb288"},
  {0x08ef29cc, 0x1192d2c3, "libehsys", "nid_1192d2c3"},
  {0x08ef29d4, 0x6817b19b, "libehsys", "nid_6817b19b"},
  {0x08ef29dc, 0x9d9e0568, "libehsys", "nid_9d9e0568"},
  {0x08ef29e4, 0x9afbebc2, "libehsys", "nid_9afbebc2"},
  {0x08ef29ec, 0xfc940d59, "libehsys", "nid_fc940d59"},
  {0x08ef29f4, 0x05ad6fce, "libehsys", "nid_05ad6fce"},
  {0x08ef29fc, 0x41c38588, "libehsys", "nid_41c38588"},
  {0x08ef2a04, 0x95e50efa, "libehsys", "nid_95e50efa"},
  {0x08ef2a0c, 0x82c67af5, "libehsys", "nid_82c67af5"},
  {0x08ef2a14, 0x184577b1, "libehsys", "nid_184577b1"},
  {0x08ef2a1c, 0xfe91a2ec, "libehsys", "nid_fe91a2ec"},
  {0x08ef2a24, 0x723a097d, "libehsys", "nid_723a097d"},
  {0x08ef2a2c, 0xab8bd7ca, "libehsys", "nid_ab8bd7ca"},
  {0x08ef2a34, 0x4357f16e, "libehsys", "nid_4357f16e"},
  {0x08ef2a3c, 0x389974bf, "libehsys", "nid_389974bf"},
  {0x08ef2a44, 0xe60d8e10, "libehsys", "nid_e60d8e10"},
  {0x08ef2a4c, 0x53c23b57, "libehsys", "nid_53c23b57"},
  {0x08ef2a54, 0x4786aaf9, "libehsys", "nid_4786aaf9"},
  {0x08ef2a5c, 0x5471db90, "libehsys", "nid_5471db90"},
  {0x08ef2a64, 0xc4863568, "libehsys", "nid_c4863568"},
  {0x08ef2a6c, 0x81771688, "libehsys", "nid_81771688"},
  {0x08ef2a74, 0x2f061354, "libehsys", "nid_2f061354"},
  {0x08ef2a7c, 0x86a6704d, "libehsys", "nid_86a6704d"},
  {0x08ef2a84, 0xa8cd2fb9, "libehsys", "nid_a8cd2fb9"},
  {0x08ef2a8c, 0xe1a3f0ea, "libehsys", "nid_e1a3f0ea"},
  {0x08ef2a94, 0x93517477, "libehsys", "nid_93517477"},
  {0x08ef2a9c, 0xb86a0894, "libehsys", "nid_b86a0894"},
  {0x08ef2aa4, 0xc2235bfa, "libehsys", "nid_c2235bfa"},
  {0x08ef2aac, 0x7f43e1a8, "libehsys", "nid_7f43e1a8"},
  {0x08ef2ab4, 0xcfd504da, "libehsys", "nid_cfd504da"},
  {0x08ef2abc, 0x88d0d5b7, "libehsys", "nid_88d0d5b7"},
  {0x08ef2ac4, 0xba08e265, "libehsys", "nid_ba08e265"},
  {0x08ef2acc, 0x9e26b410, "libehsys", "nid_9e26b410"},
  {0x08ef2ad4, 0xfe08b1fc, "libehsys", "nid_fe08b1fc"},
  {0x08ef2adc, 0xfa8128d9, "libehsys", "nid_fa8128d9"},
  {0x08ef2ae4, 0x914562b0, "libehsys", "nid_914562b0"},
  {0x08ef2aec, 0xb1ba3637, "libehsys", "nid_b1ba3637"},
  {0x08ef2af4, 0x57e56fd3, "libehsys", "nid_57e56fd3"},
  {0x08ef2afc, 0xe205d2f6, "libehsys", "nid_e205d2f6"},
  {0x08ef2b04, 0xdcce7aaa, "libehsys", "nid_dcce7aaa"},
  {0x08ef2b0c, 0xe7bedd6e, "libehsys", "nid_e7bedd6e"},
  {0x08ef2b14, 0xcdc79758, "libehsys", "nid_cdc79758"},
  {0x08ef2b1c, 0xb06082bc, "libehsys", "nid_b06082bc"},
  {0x08ef2b24, 0x556194e7, "libehsys", "nid_556194e7"},
  {0x08ef2b2c, 0xbb4f3954, "libehsys", "nid_bb4f3954"},
  {0x08ef2b34, 0x51b8dde5, "libehsys", "nid_51b8dde5"},
  {0x08ef2b3c, 0x551a8ef2, "libehsys", "nid_551a8ef2"},
  {0x08ef2b44, 0x08813e19, "libehsys", "nid_08813e19"},
  {0x08ef2b4c, 0x60abaee7, "libehsys", "nid_60abaee7"},
  {0x08ef2b54, 0xed2013fb, "libehsys", "nid_ed2013fb"},
  {0x08ef2b5c, 0x19c5bde2, "libehsys", "nid_19c5bde2"},
  {0x08ef2b64, 0x291d6262, "libehsys", "nid_291d6262"},
  {0x08ef2b6c, 0x47719795, "libehsys", "nid_47719795"},
  {0x08ef2b74, 0x2717c28c, "libehsys", "nid_2717c28c"},
  {0x08ef2b7c, 0x5dbe93db, "libehsys", "nid_5dbe93db"},
  {0x08ef2b84, 0x101103b3, "libehsys", "nid_101103b3"},
  {0x08ef2b8c, 0x8c5b148e, "libehsys", "nid_8c5b148e"},
  {0x08ef2b94, 0xf96953be, "libehsys", "nid_f96953be"},
  {0x08ef2b9c, 0xb8dda661, "libehsys", "nid_b8dda661"},
  {0x08ef2ba4, 0x1cc5878c, "libehsys", "nid_1cc5878c"},
  {0x08ef2bac, 0xbffba174, "libehsys", "nid_bffba174"},
  {0x08ef2bb4, 0x9cdd0b89, "libehsys", "nid_9cdd0b89"},
  {0x08ef2bbc, 0x0441c9ef, "libehsys", "nid_0441c9ef"},
  {0x08ef2bc4, 0xf8373815, "libehsys", "nid_f8373815"},
  {0x08ef2bcc, 0xd62744b5, "libehsys", "nid_d62744b5"},
  {0x08ef2bd4, 0x680ba5d6, "libehsys", "nid_680ba5d6"},
  {0x08ef2bdc, 0xfd84c4d3, "libehsys", "nid_fd84c4d3"},
  {0x08ef2be4, 0x038c870e, "libehsys", "nid_038c870e"},
  {0x08ef2bec, 0xad222020, "libehsys", "nid_ad222020"},
  {0x08ef2bf4, 0xf568f914, "libehsys", "nid_f568f914"},
  {0x08ef2bfc, 0xe3b314ed, "libehsys", "nid_e3b314ed"},
  {0x08ef2c04, 0x99bb3407, "libehsys", "nid_99bb3407"},
  {0x08ef2c0c, 0xac1335a7, "libehsys", "nid_ac1335a7"},
  {0x08ef2c14, 0xa1c3e280, "libehsys", "nid_a1c3e280"},
  {0x08ef2c1c, 0xae5aae9c, "libehsys", "nid_ae5aae9c"},
  {0x08ef2c24, 0x574e5b18, "libehsys", "nid_574e5b18"},
  {0x08ef2c2c, 0xabfd44c4, "libehsys", "nid_abfd44c4"},
  {0x08ef2c34, 0x0eff46b2, "libehsys", "nid_0eff46b2"},
  {0x08ef2c3c, 0x583628f4, "libehsys", "nid_583628f4"},
  {0x08ef2c44, 0xd29e04b6, "libehsys", "nid_d29e04b6"},
  {0x08ef2c4c, 0x191d0ba3, "libehsys", "nid_191d0ba3"},
  {0x08ef2c54, 0xb7bdc0a5, "libehsys", "nid_b7bdc0a5"},
  {0x08ef2c5c, 0xaca8db56, "libehsys", "nid_aca8db56"},
  {0x08ef2c64, 0x52a444cf, "libehsys", "nid_52a444cf"},
  {0x08ef2c6c, 0x79e8e06c, "libehsys", "nid_79e8e06c"},
  {0x08ef2c74, 0x5e0aa233, "libehsys", "nid_5e0aa233"},
  {0x08ef2c7c, 0x1ef26f3b, "libehsys", "nid_1ef26f3b"},
  {0x08ef2c84, 0x44981b5c, "libehsys", "nid_44981b5c"},
  {0x08ef2c8c, 0x33370f7d, "libehsys", "nid_33370f7d"},
  {0x08ef2c94, 0x72e1bd70, "libehsys", "nid_72e1bd70"},
  {0x08ef2c9c, 0x15af4c89, "libehsys", "nid_15af4c89"},
  {0x08ef2ca4, 0x5c44c1fe, "libehsys", "nid_5c44c1fe"},
  {0x08ef2cac, 0xcbb02452, "libehsys", "nid_cbb02452"},
  {0x08ef2cb4, 0x3e015de5, "libehsys", "nid_3e015de5"},
  {0x08ef2cbc, 0xa86a146d, "libehsys", "nid_a86a146d"},
  {0x08ef2cc4, 0xf1bc43db, "libehsys", "nid_f1bc43db"},
  {0x08ef2ccc, 0x74e51ea4, "libehsys", "nid_74e51ea4"},
  {0x08ef2cd4, 0x90b7d870, "libehsys", "nid_90b7d870"},
  {0x08ef2cdc, 0x7bcfa60e, "libehsys", "nid_7bcfa60e"},
  {0x08ef2ce4, 0x430506cf, "libehsys", "nid_430506cf"},
  {0x08ef2cec, 0x96bc2dc8, "libehsys", "nid_96bc2dc8"},
  {0x08ef2cf4, 0x597cdadd, "libehsys", "nid_597cdadd"},
  {0x08ef2cfc, 0x4e8b47d4, "libehsys", "nid_4e8b47d4"},
  {0x08ef2d04, 0xd767c29f, "libehsys", "nid_d767c29f"},
  {0x08ef2d0c, 0x00b2a17d, "libehsys", "nid_00b2a17d"},
  {0x08ef2d14, 0xd470d0b2, "libehsys", "nid_d470d0b2"},
  {0x08ef2d1c, 0x5998bfd7, "libehsys", "nid_5998bfd7"},
  {0x08ef2d24, 0x450cd6c5, "libehsys", "nid_450cd6c5"},
  {0x08ef2d2c, 0xc721e899, "libehsys", "nid_c721e899"},
  {0x08ef2d34, 0x878ee1d3, "libehsys", "nid_878ee1d3"},
  {0x08ef2d3c, 0x50d6f57b, "libehsys", "nid_50d6f57b"},
  {0x08ef2d44, 0xb779c0df, "libehsys", "nid_b779c0df"},
  {0x08ef2d4c, 0xc1f72ef5, "libehsys", "nid_c1f72ef5"},
  {0x08ef2d54, 0x6d6c9b94, "libehsys", "nid_6d6c9b94"},
  {0x08ef2d5c, 0xa582a8a9, "libehsys", "nid_a582a8a9"},
  {0x08ef2d64, 0x3e4fc8a6, "libehsys", "nid_3e4fc8a6"},
  {0x08ef2d6c, 0xd14d875d, "libehsys", "nid_d14d875d"},
  {0x08ef2d74, 0xd66f81df, "libehsys", "nid_d66f81df"},
  {0x08ef2d7c, 0xcbf086d2, "libehsys", "nid_cbf086d2"},
  {0x08ef2d84, 0xf5d788e4, "libehsys", "nid_f5d788e4"},
  {0x08ef2d8c, 0x7ee06ef8, "libehsys", "nid_7ee06ef8"},
  {0x08ef2d94, 0x088f768a, "libehsys", "nid_088f768a"},
  {0x08ef2d9c, 0x94a4ec34, "libehsys", "nid_94a4ec34"},
  {0x08ef2da4, 0xffa11c10, "libehsys", "nid_ffa11c10"},
  {0x08ef2dac, 0xf5ec30fe, "libehsys", "nid_f5ec30fe"},
  {0x08ef2db4, 0x2e783f70, "libehsys", "nid_2e783f70"},
  {0x08ef2dbc, 0x07bbf7db, "libehsys", "nid_07bbf7db"},
  {0x08ef2dc4, 0xc859d5fe, "libehsys", "nid_c859d5fe"},
  {0x08ef2dcc, 0xd5d33185, "libehsys", "nid_d5d33185"},
  {0x08ef2dd4, 0x74ca1190, "libehsys", "nid_74ca1190"},
  {0x08ef2ddc, 0x6e42ddcd, "libehsys", "nid_6e42ddcd"},
  {0x08ef2de4, 0xbe3756d0, "libehsys", "nid_be3756d0"},
  {0x08ef2dec, 0xc4637433, "libehsys", "nid_c4637433"},
  {0x08ef2df4, 0x2ae3c0ad, "libehsys", "nid_2ae3c0ad"},
  {0x08ef2dfc, 0x8884088b, "libehsys", "nid_8884088b"},
  {0x08ef2e04, 0x5d41f62f, "libehsys", "nid_5d41f62f"},
  {0x08ef2e0c, 0x65da0419, "libehsys", "nid_65da0419"},
  {0x08ef2e14, 0x0d3e2fa6, "libehsys", "nid_0d3e2fa6"},
  {0x08ef2e1c, 0x6dd74ecc, "libehsys", "nid_6dd74ecc"},
  {0x08ef2e24, 0xdf5cb459, "libehsys", "nid_df5cb459"},
  {0x08ef2e2c, 0x3dc5efd8, "libehsys", "nid_3dc5efd8"},
  {0x08ef2e34, 0x6367ae39, "libehsys", "nid_6367ae39"},
  {0x08ef2e3c, 0x29ce6332, "libehsys", "nid_29ce6332"},
  {0x08ef2e44, 0x4b3ef565, "libehsys", "nid_4b3ef565"},
  {0x08ef2e4c, 0x8a309eaf, "libehsys", "nid_8a309eaf"},
  {0x08ef2e54, 0xa84edf3b, "libehsys", "nid_a84edf3b"},
  {0x08ef2e5c, 0xd7d8674a, "libehsys", "nid_d7d8674a"},
  {0x08ef2e64, 0x32cf07d7, "libehsys", "nid_32cf07d7"},
  {0x08ef2e6c, 0x06a1d1d8, "libehsys", "nid_06a1d1d8"},
  {0x08ef2e74, 0x04e1cb0f, "libehsys", "nid_04e1cb0f"},
  {0x08ef2e7c, 0xf6905efa, "libehsys", "nid_f6905efa"},
  {0x08ef2e84, 0xbf62545b, "libehsys", "nid_bf62545b"},
  {0x08ef2e8c, 0x38ddedd1, "libehsys", "nid_38ddedd1"},
  {0x08ef2e94, 0xed17cbac, "libehsys", "nid_ed17cbac"},
  {0x08ef2e9c, 0xaa9913c7, "libehsys", "nid_aa9913c7"},
  {0x08ef2ea4, 0x82b715fd, "libehsys", "nid_82b715fd"},
  {0x08ef2eac, 0x595083e7, "libehsys", "nid_595083e7"},
  {0x08ef2eb4, 0x95817165, "libehsys", "nid_95817165"},
  {0x08ef2ebc, 0xd493b6ce, "libehsys", "nid_d493b6ce"},
  {0x08ef2ec4, 0xa940a7f6, "libehsys", "nid_a940a7f6"},
  {0x08ef2ecc, 0xb445b257, "libehsys", "nid_b445b257"},
  {0x08ef2ed4, 0x75042ab0, "libehsys", "nid_75042ab0"},
  {0x08ef2edc, 0xd319dd3a, "libehsys", "nid_d319dd3a"},
  {0x08ef2ee4, 0x0977a12f, "libehsys", "nid_0977a12f"},
  {0x08ef2eec, 0x82dec529, "libehsys", "nid_82dec529"},
  {0x08ef2ef4, 0xb48a11fb, "libehsys", "nid_b48a11fb"},
  {0x08ef2efc, 0x57018b7c, "libehsys", "nid_57018b7c"},
  {0x08ef2f04, 0xadc53c9f, "libehsys", "nid_adc53c9f"},
  {0x08ef2f0c, 0xec024f5d, "libehsys", "nid_ec024f5d"},
  {0x08ef2f14, 0x6ffa2a28, "libehsys", "nid_6ffa2a28"},
  {0x08ef2f1c, 0x778817a2, "libehsys", "nid_778817a2"},
  {0x08ef2f24, 0xc5bda06e, "libehsys", "nid_c5bda06e"},
  {0x08ef2f2c, 0xc644c679, "libehsys", "nid_c644c679"},
  {0x08ef2f34, 0x2cbacb65, "libehsys", "nid_2cbacb65"},
  {0x08ef2f3c, 0xd14ac828, "libehsys", "nid_d14ac828"},
  {0x08ef2f44, 0x6919fd3f, "libehsys", "nid_6919fd3f"},
  {0x08ef2f4c, 0x71b237ca, "libehsys", "nid_71b237ca"},
  {0x08ef2f54, 0xfc53d253, "libehsys", "nid_fc53d253"},
  {0x08ef2f5c, 0xa94df30b, "libehsys", "nid_a94df30b"},
  {0x08ef2f64, 0x0d3e34b5, "libehsys", "nid_0d3e34b5"},
  {0x08ef2f6c, 0x67953a3e, "libehsys", "nid_67953a3e"},
  {0x08ef2f74, 0xbceb40ed, "libehsys", "nid_bceb40ed"},
  {0x08ef2f7c, 0xd49b6bdd, "libehsys", "nid_d49b6bdd"},
  {0x08ef2f84, 0xff141cc8, "libehsys", "nid_ff141cc8"},
  {0x08ef2f8c, 0x057baf6a, "libehsys", "nid_057baf6a"},
  {0x08ef2f94, 0x93578062, "libehsys", "nid_93578062"},
  {0x08ef2f9c, 0xc978255d, "libehsys", "nid_c978255d"},
  {0x08ef2fa4, 0x6dbe26d9, "libehsys", "nid_6dbe26d9"},
  {0x08ef2fac, 0xef9eff0f, "libehsys", "nid_ef9eff0f"},
  {0x08ef2fb4, 0x3ec38f85, "libehsys", "nid_3ec38f85"},
  {0x08ef2fbc, 0x8852c022, "libehsys", "nid_8852c022"},
  {0x08ef2fc4, 0x56b8600d, "libehsys", "nid_56b8600d"},
  {0x08ef2fcc, 0xad0cfd38, "libehsys", "nid_ad0cfd38"},
  {0x08ef2fd4, 0xc008b2a6, "libehsys", "nid_c008b2a6"},
  {0x08ef2fdc, 0xd6cc2463, "libehsys", "nid_d6cc2463"},
  {0x08ef2fe4, 0xd2b87b2c, "libehsys", "nid_d2b87b2c"},
  {0x08ef2fec, 0x530bb327, "libehsys", "nid_530bb327"},
  {0x08ef2ff4, 0xa93273d2, "libehsys", "nid_a93273d2"},
  {0x08ef2ffc, 0x486ebac0, "libehsys", "nid_486ebac0"},
  {0x08ef3004, 0xf843e20a, "libehsys", "nid_f843e20a"},
  {0x08ef300c, 0xe4867425, "libehsys", "nid_e4867425"},
  {0x08ef3014, 0xd7221d20, "libehsys", "nid_d7221d20"},
  {0x08ef301c, 0x0cef10f0, "libehsys", "nid_0cef10f0"},
  {0x08ef3024, 0x78dfba92, "libehsys", "nid_78dfba92"},
  {0x08ef302c, 0x82249188, "libehsys", "nid_82249188"},
  {0x08ef3034, 0x0ebc2488, "libehsys", "nid_0ebc2488"},
  {0x08ef303c, 0x6ae55e91, "libehsys", "nid_6ae55e91"},
  {0x08ef3044, 0x5e50ee86, "libehsys", "nid_5e50ee86"},
  {0x08ef304c, 0x64597979, "libehsys", "nid_64597979"},
  {0x08ef3054, 0xb722881b, "libehsys", "nid_b722881b"},
  {0x08ef305c, 0xf59f3bd3, "libehsys", "nid_f59f3bd3"},
  {0x08ef3064, 0xba0da4de, "libehsys", "nid_ba0da4de"},
  {0x08ef306c, 0x3f68d487, "libehsys", "nid_3f68d487"},
  {0x08ef3074, 0x090cb0ea, "libehsys", "nid_090cb0ea"},
  {0x08ef307c, 0x173c81df, "libehsys", "nid_173c81df"},
  {0x08ef3084, 0x483efdcb, "libehsys", "nid_483efdcb"},
  {0x08ef308c, 0x776c1664, "libehsys", "nid_776c1664"},
  {0x08ef3094, 0x7135f23b, "libehsys", "nid_7135f23b"},
  {0x08ef309c, 0x958f298f, "libehsys", "nid_958f298f"},
  {0x08ef30a4, 0x0838f3a5, "libehsys", "nid_0838f3a5"},
  {0x08ef30ac, 0x892f5b43, "libehsys", "nid_892f5b43"},
  {0x08ef30b4, 0x70563675, "libehsys", "nid_70563675"},
  {0x08ef30bc, 0x906a916b, "libehsys", "nid_906a916b"},
  {0x08ef30c4, 0xd60cf578, "libehsys", "nid_d60cf578"},
};
const unsigned liblimitlist_08eeb400_nimports = 1246;
const uint32_t liblimitlist_08eeb400_gp = 0x08efcca0, liblimitlist_08eeb400_base = 0x08eeb400;
const uint32_t liblimitlist_08eeb400_memsz = 0x9e90, liblimitlist_08eeb400_textsz = 0x55dc, liblimitlist_08eeb400_datasz = 0x7a4, liblimitlist_08eeb400_bsssz = 0x0;
const char liblimitlist_08eeb400_name[] = "modlimitlist";
typedef struct { uint32_t nid, addr; const char *lib; } ExportEntry;
const ExportEntry liblimitlist_08eeb400_exports[] = {
  {0xf01d73a7, 0x08ef3114, ""},
  {0xe69a45d2, 0x08eed4cc, "liblimitlist"},
  {0x56e1ca7a, 0x08eed614, "liblimitlist"},
  {0x780ba2ad, 0x08eed890, "liblimitlist"},
  {0, 0, 0}
};
const unsigned liblimitlist_08eeb400_nexports = 4;
const uint32_t liblimitlist_08eeb400_entry = 0x08eed4c4;
