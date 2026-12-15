/* gerado por tools/translator/recomp.py - NAO EDITAR */
#include "psp_rt.h"
#pragma GCC diagnostic ignored "-Wunused-label"

void libduelrecord_08eeb400_f_08eeb400(CPU *c);
void libduelrecord_08eeb400_f_08eeb408(CPU *c);
void libduelrecord_08eeb400_f_08eeb4fc(CPU *c);
void libduelrecord_08eeb400_f_08eeb604(CPU *c);
void libduelrecord_08eeb400_f_08eeb68c(CPU *c);
void libduelrecord_08eeb400_f_08eeb6f0(CPU *c);
void libduelrecord_08eeb400_f_08eeb798(CPU *c);
void libduelrecord_08eeb400_f_08eeb7a0(CPU *c);
void libduelrecord_08eeb400_f_08eeb7d8(CPU *c);
void libduelrecord_08eeb400_f_08eeb888(CPU *c);
void libduelrecord_08eeb400_f_08eeb974(CPU *c);
void libduelrecord_08eeb400_f_08eeba04(CPU *c);
void libduelrecord_08eeb400_f_08eeba14(CPU *c);
void libduelrecord_08eeb400_f_08eeba90(CPU *c);
void libduelrecord_08eeb400_f_08eebddc(CPU *c);
void libduelrecord_08eeb400_f_08eebe20(CPU *c);
void libduelrecord_08eeb400_f_08eec100(CPU *c);
void libduelrecord_08eeb400_f_08eec5e8(CPU *c);
void libduelrecord_08eeb400_f_08eec90c(CPU *c);
void libduelrecord_08eeb400_f_08eecb70(CPU *c);
void libduelrecord_08eeb400_f_08eecc80(CPU *c);
void libduelrecord_08eeb400_f_08eecf5c(CPU *c);
void libduelrecord_08eeb400_f_08eed1e0(CPU *c);
void libduelrecord_08eeb400_f_08eed4b0(CPU *c);
void libduelrecord_08eeb400_f_08eedabc(CPU *c);
void libduelrecord_08eeb400_f_08eedce0(CPU *c);
void libduelrecord_08eeb400_f_08eedd9c(CPU *c);

void libduelrecord_08eeb400_f_08eeb400(CPU *c) {
  TRC(0x08eeb400);
  HOOK(0x08eeb400);
  c->r[2] = 0u + 0u; return;
}

void libduelrecord_08eeb400_f_08eeb408(CPU *c) {
  TRC(0x08eeb408);
  HOOK(0x08eeb408);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[16] = c->r[4] + 0u;
  c->r[4] = 0x8ef0000u;
  c->r[4] = c->r[4] + 7168u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eeb42c; c->r[6] = 0u + 52u; psp_call(c, 0x08eedea4);
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0x8ef0000u; goto L_08eeb48c; }
  }
  c->r[4] = 0x8ef0000u;
  c->r[4] = c->r[4] + 6544u;
  c->r[5] = 0u + 2u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0x200000u;
  c->r[8] = 0u + 1u;
  c->r[31] = 0x08eeb454; c->r[9] = 0u + 0u; psp_call(c, 0x08eedfcc);
  c->r[3] = 0x8ef0000u;
  c->r[5] = 0x8ef0000u;
  SW((c->r[3] + 7208u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[5] + 7212u;
  c->r[31] = 0x08eeb470; c->r[6] = 0u + 0u; psp_call(c, 0x08eedfd4);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LW(c->r[2] + 7212u);
  c->r[31] = 0x08eeb480; c->r[5] = 0x200000u; psp_call(c, 0x08eef284);
  c->r[3] = 0x8ef0000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[3] + 7204u), c->r[2]); if (t_) goto L_08eeb490;
  }
L_08eeb48c:;
  SW((c->r[2] + 7204u), c->r[16]);
L_08eeb490:;
  c->r[4] = 0u + 0u;
  c->r[31] = 0x08eeb49c; c->r[5] = 0u + 16384u; psp_call(c, 0x08eedfb4);
  c->r[31] = 0x08eeb4a4;  libduelrecord_08eeb400_f_08eeb68c(c);
  c->r[31] = 0x08eeb4ac; c->r[4] = 0u + 1u; psp_call(c, 0x08eefb94);
  c->r[31] = 0x08eeb4b4; c->r[4] = 0u + 1u; psp_call(c, 0x08eefb84);
  c->r[31] = 0x08eeb4bc;  psp_call(c, 0x08eef9b4);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u + 0u; goto L_08eeb4dc; }
  }
  c->r[31] = 0x08eeb4cc; c->r[4] = 0u + 1u; psp_call(c, 0x08eefb74);
  c->r[31] = 0x08eeb4d4; c->r[4] = 0u + 0u; psp_call(c, 0x08eefba4);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08eeb4f0;
  }
L_08eeb4dc:;
  c->r[31] = 0x08eeb4e4;  psp_call(c, 0x08eefb74);
  c->r[31] = 0x08eeb4ec; c->r[4] = 0u + 1u; psp_call(c, 0x08eefba4);
  c->r[31] = LW(c->r[29] + 12u);
L_08eeb4f0:;
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void libduelrecord_08eeb400_f_08eeb4fc(CPU *c) {
  TRC(0x08eeb4fc);
  HOOK(0x08eeb4fc);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = 0x8ef0000u;
  c->r[3] = LHU(c->r[2] + 7168u);
  c->r[2] = 0u + 4u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeb5dc;
  }
  c->r[2] = 0u + 3u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeb5bc;
  }
  c->r[2] = 0u + 2u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeb5ac;
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeb58c;
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeb54c;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08eeb5f8;
  }
L_08eeb54c:;
  c->r[31] = 0x08eeb554;  libduelrecord_08eeb400_f_08eeb6f0(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeb5f4;
  }
  c->r[31] = 0x08eeb564;  libduelrecord_08eeb400_f_08eed4b0(c);
  c->r[4] = 0u + 1u;
  c->r[2] = 0x8ef0000u;
  SH((c->r[2] + 7168u), c->r[4]);
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08eeb57c; c->r[6] = 0u + 16u; psp_call(c, 0x08ef017c);
  c->r[31] = 0x08eeb584; c->r[4] = 0u + 0u; psp_call(c, 0x08eef624);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeb5f4;
  }
L_08eeb58c:;
  c->r[31] = 0x08eeb594;  psp_call(c, 0x08ef018c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeb5f4;
  }
  c->r[3] = 0u + 2u;
  c->r[2] = 0x8ef0000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 7168u), c->r[3]); if (t_) goto L_08eeb5f4;
  }
L_08eeb5ac:;
  c->r[31] = 0x08eeb5b4;  libduelrecord_08eeb400_f_08eedabc(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeb5f4;
  }
L_08eeb5bc:;
  c->r[31] = 0x08eeb5c4;  psp_call(c, 0x08ef018c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeb5f4;
  }
  c->r[3] = 0u + 4u;
  c->r[2] = 0x8ef0000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 7168u), c->r[3]); if (t_) goto L_08eeb5f4;
  }
L_08eeb5dc:;
  c->r[31] = 0x08eeb5e4;  libduelrecord_08eeb400_f_08eeb604(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeb5f4;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 1u; if (t_) goto L_08eeb5f8;
  }
L_08eeb5f4:;
  c->r[2] = 0u + 0u;
L_08eeb5f8:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 16u; return;
}

void libduelrecord_08eeb400_f_08eeb604(CPU *c) {
  TRC(0x08eeb604);
  HOOK(0x08eeb604);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  c->r[31] = 0x08eeb618; SW((c->r[29] + 4u), c->r[16]); libduelrecord_08eeb400_f_08eeb798(c);
  c->r[16] = 0x8ef0000u;
  c->r[17] = 0u + 0u;
  c->r[16] = c->r[16] + 7168u;
L_08eeb624:;
  c->r[5] = LW(c->r[16] + 20u);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[17] = c->r[17] + 1u; goto L_08eeb640; }
  }
  c->r[2] = 0x8ef0000u;
  c->r[31] = 0x08eeb63c; c->r[4] = LW(c->r[2] + 7204u); psp_call(c, 0x08eef29c);
  c->r[17] = c->r[17] + 1u;
L_08eeb640:;
  c->r[2] = (int32_t)c->r[17] < 3;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + 4u; if (t_) goto L_08eeb624;
  }
  c->r[2] = 0x8ef0000u;
  c->r[4] = LW(c->r[2] + 7208u);
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08eeb678; }
  }
  c->r[2] = 0x8ef0000u;
  c->r[31] = 0x08eeb668; c->r[5] = LW(c->r[2] + 7212u); psp_call(c, 0x08eedfdc);
  c->r[2] = 0x8ef0000u;
  c->r[31] = 0x08eeb674; c->r[4] = LW(c->r[2] + 7208u); psp_call(c, 0x08eedfe4);
  c->r[31] = LW(c->r[29] + 12u);
L_08eeb678:;
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[2] = 0u + 1u;
  c->r[29] = c->r[29] + 16u; return;
}

void libduelrecord_08eeb400_f_08eeb68c(CPU *c) {
  TRC(0x08eeb68c);
  HOOK(0x08eeb68c);
  c->r[29] = c->r[29] + 4294967280u;
  c->r[4] = 0x8ef0000u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[4] = c->r[4] + 7232u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eeb6a8; c->r[6] = 0u + 1u; psp_call(c, 0x08eedea4);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LBU(c->r[2] + 7232u);
  c->r[7] = 0x8ef0000u;
  c->r[3] = 0u + 1u;
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8ef0000u;
  c->r[4] = 0x8ef0000u;
  SB((c->r[2] + 7232u), c->r[3]);
  c->r[4] = c->r[4] + 6588u;
  c->r[5] = 0u + 3u;
  c->r[6] = 0u + 12u;
  c->r[31] = 0x08eeb6e4; c->r[7] = c->r[7] + 4294949380u; psp_call(c, 0x08eedecc);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 16u; return;
}

void libduelrecord_08eeb400_f_08eeb6f0(CPU *c) {
  TRC(0x08eeb6f0);
  HOOK(0x08eeb6f0);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LBU(c->r[2] + 7232u);
  c->r[2] = c->r[4] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 0u; goto L_08eeb78c; }
  }
  c->r[2] = c->r[4] << 24;
  c->r[2] = c->r[2] >> 25;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeb724;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u & 0x7fu; if (t_) goto L_08eeb768;
  }
L_08eeb724:;
  c->r[31] = 0x08eeb72c;  libduelrecord_08eeb400_f_08eeb7d8(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeb788;
  }
  c->r[2] = 0x8ef0000u;
  c->r[4] = LBU(c->r[2] + 7232u);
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
    SB((c->r[2] + 7232u), c->r[3]); if (t_) goto L_08eeb788;
  }
L_08eeb768:;
  c->r[3] = c->r[2] << 1;
  c->r[2] = 0u + 4294967041u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8ef0000u;
  SB((c->r[2] + 7232u), c->r[3]);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 1u; if (t_) goto L_08eeb78c;
  }
L_08eeb788:;
  c->r[2] = 0u + 0u;
L_08eeb78c:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 16u; return;
}

void libduelrecord_08eeb400_f_08eeb798(CPU *c) {
  TRC(0x08eeb798);
  HOOK(0x08eeb798);
   { libduelrecord_08eeb400_f_08eeb7a0(c); return; }
}

void libduelrecord_08eeb400_f_08eeb7a0(CPU *c) {
  TRC(0x08eeb7a0);
  HOOK(0x08eeb7a0);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[3] = 0x8ef0000u;
  c->r[5] = LW(c->r[3] + 7220u);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08eeb7d0; }
  }
  c->r[2] = 0x8ef0000u;
  c->r[31] = 0x08eeb7c4; c->r[4] = LW(c->r[2] + 7204u); psp_call(c, 0x08eef29c);
  c->r[3] = 0x8ef0000u;
  SW((c->r[3] + 7220u), 0u);
  c->r[31] = LW(c->r[29] + 12u);
L_08eeb7d0:;
  c->r[29] = c->r[29] + 16u; return;
}

void libduelrecord_08eeb400_f_08eeb7d8(CPU *c) {
  TRC(0x08eeb7d8);
  HOOK(0x08eeb7d8);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[2] = 0x8ef0000u;
  c->r[2] = LW(c->r[2] + 7220u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8ef0000u; goto L_08eeb7fc; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08eeb87c;
  }
L_08eeb7fc:;
  c->r[4] = LBU(c->r[2] + 7232u);
  c->r[2] = c->r[4] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 0u; goto L_08eeb878; }
  }
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = 0u & 0x1u;
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8ef0000u;
  c->r[5] = 0x8ef0000u;
  SB((c->r[2] + 7232u), c->r[3]);
  c->r[4] = 0u + 3u;
  c->r[31] = 0x08eeb834; c->r[5] = c->r[5] + 6624u; psp_call(c, 0x08eeef34);
  c->r[16] = c->r[2] + 0u;
  c->r[2] = 0x8ef0000u;
  c->r[4] = LW(c->r[2] + 7204u);
  c->r[31] = 0x08eeb848; c->r[5] = c->r[16] + 0u; psp_call(c, 0x08eef294);
  c->r[3] = 0x8ef0000u;
  c->r[5] = 0x8ef0000u;
  c->r[8] = 0x8ef0000u;
  c->r[7] = c->r[16] + 0u;
  SW((c->r[3] + 7220u), c->r[2]);
  c->r[4] = 0u + 3u;
  c->r[5] = c->r[5] + 6624u;
  c->r[6] = c->r[2] + 0u;
  c->r[9] = c->r[2] + 0u;
  c->r[31] = 0x08eeb874; c->r[8] = c->r[8] + 4294949236u; psp_call(c, 0x08eeeefc);
  c->r[2] = 0u + 0u;
L_08eeb878:;
  c->r[31] = LW(c->r[29] + 12u);
L_08eeb87c:;
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void libduelrecord_08eeb400_f_08eeb888(CPU *c) {
  TRC(0x08eeb888);
  HOOK(0x08eeb888);
  c->r[29] = c->r[29] + 4294967008u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[5] = 0x8ef0000u;
  SW((c->r[29] + 8u), c->r[17]);
  c->r[5] = c->r[5] + 6588u;
  c->r[6] = 0u + 3u;
  c->r[7] = 0u + 12u;
  c->r[31] = 0x08eeb8ac; SW((c->r[29] + 4u), c->r[16]); libduelrecord_08eeb400_f_08eeba14(c);
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    if (t_) { c->r[3] = c->r[2] << 1; goto L_08eeb8bc; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08eeb960;
  }
L_08eeb8bc:;
  c->r[2] = c->r[3] + c->r[2];
  c->r[3] = c->r[2] << 2;
  c->r[2] = 0x8ef0000u;
  c->r[2] = c->r[2] + 6588u;
  c->r[16] = c->r[2] + c->r[3];
  c->r[2] = LW(c->r[16] + 4u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeb8e4;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08eeb964;
  }
L_08eeb8e4:;
  c->r[31] = 0x08eeb8ec;  libduelrecord_08eeb400_f_08eeb7d8(c);
  c->r[6] = 0x8ef0000u;
  c->r[17] = c->r[2] + 0u;
  c->r[6] = c->r[6] + 6648u;
  c->r[5] = c->r[29] + 24u;
  c->r[4] = 0u + 3u;
L_08eeb900:;
  c->r[3] = LB(c->r[6] + 0u);
  c->r[2] = LB(c->r[6] + 1u);
  c->r[4] = c->r[4] + 4294967295u;
  SB((c->r[5] + 0u), c->r[3]);
  SB((c->r[5] + 1u), c->r[2]);
  c->r[6] = c->r[6] + 2u;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = (int32_t)a > 0;
    c->r[5] = c->r[5] + 2u; if (t_) goto L_08eeb900;
  }
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eeb930;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08eeb960;
  }
L_08eeb930:;
  c->r[31] = 0x08eeb938;  psp_call(c, 0x08eef9b4);
  c->r[2] = c->r[2] + c->r[29];
  c->r[6] = LB(c->r[2] + 24u);
  c->r[5] = LW(c->r[16] + 8u);
  c->r[31] = 0x08eeb94c; c->r[4] = c->r[29] + 32u; psp_call(c, 0x08eede64);
  c->r[4] = c->r[17] + 0u;
  c->r[5] = c->r[29] + 32u;
  c->r[31] = 0x08eeb95c; c->r[6] = 0u + 0u; psp_call(c, 0x08eef024);
  SW((c->r[16] + 4u), c->r[2]);
L_08eeb960:;
  c->r[31] = LW(c->r[29] + 12u);
L_08eeb964:;
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 288u; return;
}

void libduelrecord_08eeb400_f_08eeb974(CPU *c) {
  TRC(0x08eeb974);
  HOOK(0x08eeb974);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[16] = (int32_t)0u < (int32_t)c->r[5];
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeb9d0;
  }
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeb9a0;
  }
  c->r[5] = c->r[4] + 0u;
  c->r[31] = 0x08eeb9a0; c->r[4] = 0u + 0u; psp_call(c, 0x08eef014);
L_08eeb9a0:;
  c->r[2] = 0x8ef0000u;
  c->r[4] = LBU(c->r[2] + 7232u);
  c->r[3] = 0u + 4294967041u;
  c->r[3] = c->r[4] & c->r[3];
  c->r[4] = c->r[4] << 24;
  c->r[4] = c->r[4] >> 25;
  c->r[4] = c->r[4] + 1u;
  c->r[4] = c->r[4] & 0x7fu;
  c->r[4] = c->r[4] << 1;
  c->r[2] = 0x8ef0000u;
  c->r[3] = c->r[3] | c->r[4];
  SB((c->r[2] + 7232u), c->r[3]);
L_08eeb9d0:;
  c->r[3] = 0x8ef0000u;
  c->r[5] = LBU(c->r[3] + 7232u);
  c->r[4] = 0u + 1u;
  c->r[2] = c->r[16] + 0u;
  c->r[3] = 0u + 4294967294u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8ef0000u;
  SB((c->r[3] + 7232u), c->r[4]);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void libduelrecord_08eeb400_f_08eeba04(CPU *c) {
  TRC(0x08eeba04);
  HOOK(0x08eeba04);
  c->r[3] = LHU(c->r[4] + 0u);
  c->r[2] = LHU(c->r[5] + 0u);
  c->r[2] = c->r[3] - c->r[2]; return;
}

void libduelrecord_08eeb400_f_08eeba14(CPU *c) {
  TRC(0x08eeba14);
  HOOK(0x08eeba14);
  { uint32_t a = c->r[7], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[8] = (uint32_t)((int32_t)c->r[7] >> 1); if (t_) goto L_08eeba24;
  }
  c->r[2] = c->r[7] + 1u;
  c->r[8] = (uint32_t)((int32_t)c->r[2] >> 1);
L_08eeba24:;
  c->r[6] = c->r[6] + 4294967295u;
  { uint32_t a = c->r[6], b = 0u; (void)a; (void)b; int t_ = (int32_t)a < 0;
    c->r[7] = 0u + 0u; if (t_) goto L_08eeba84;
  }
  c->r[4] = c->r[4] & 0xffffu;
  c->r[3] = c->r[7] + c->r[6];
L_08eeba38:;
  { uint32_t a = c->r[3], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[2] = (uint32_t)((int32_t)c->r[3] >> 1); if (t_) goto L_08eeba48;
  }
  c->r[2] = c->r[3] + 1u;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 1);
L_08eeba48:;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[8]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = c->lo;
  c->r[3] = c->r[3] << 1;
  c->r[3] = c->r[5] + c->r[3];
  c->r[3] = LHU(c->r[3] + 0u);
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[4]; goto L_08eeba6c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeba88;
  }
L_08eeba6c:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[6] = c->r[2] + 4294967295u; goto L_08eeba78; }
  }
  c->r[7] = c->r[2] + 1u;
L_08eeba78:;
  c->r[1] = (int32_t)c->r[6] < (int32_t)c->r[7];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[7] + c->r[6]; goto L_08eeba38; }
  }
L_08eeba84:;
  c->r[2] = 0u + 4294967295u;
L_08eeba88:;
   return;
}

void libduelrecord_08eeb400_f_08eeba90(CPU *c) {
  TRC(0x08eeba90);
  HOOK(0x08eeba90);
  c->r[29] = c->r[29] + 4294967248u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  SW((c->r[29] + 16u), c->r[17]);
  c->r[4] = 0u + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eebab4; SW((c->r[29] + 12u), c->r[16]); psp_call(c, 0x08eef2fc);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eebac4; c->r[5] = 0xff000000u; psp_call(c, 0x08eef524);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eebad4; c->r[5] = 0u + 0u; psp_call(c, 0x08eef534);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eebae4; c->r[5] = 0u + 0u; psp_call(c, 0x08eef52c);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eebaf4; c->r[5] = 0u + 23u; psp_call(c, 0x08eef53c);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[31] = 0x08eebb00; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08eef304);
  c->r[3] = 0x8ef0000u;
  c->r[3] = LHU(c->r[3] + 7168u);
  c->r[4] = 0u + 4u;
  { uint32_t a = c->r[3], b = c->r[4]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 28u); goto L_08eebdc4; }
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eebdc0;
  }
  c->r[31] = 0x08eebb24; c->r[5] = 0u + 0u; psp_call(c, 0x08eef2fc);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eebb34; c->r[5] = 0u + 9u; psp_call(c, 0x08eef33c);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eebb44; c->r[5] = 0u + 4u; psp_call(c, 0x08eef33c);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eebb58; c->r[6] = 0u + 1u; psp_call(c, 0x08eef45c);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eebb6c; c->r[6] = 0u + 0u; psp_call(c, 0x08eef454);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 2u;
  c->r[7] = 0u + 3u;
  c->r[8] = 0u + 0u;
  c->r[31] = 0x08eebb8c; c->r[9] = 0u + 0u; psp_call(c, 0x08eef504);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eebb9c; c->r[5] = 0u + 1u; psp_call(c, 0x08eef344);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[31] = 0x08eebba8; c->r[4] = c->r[2] + 0u; libduelrecord_08eeb400_f_08eebddc(c);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[31] = 0x08eebbb4; c->r[4] = c->r[2] + 0u; libduelrecord_08eeb400_f_08eebe20(c);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 23u;
  c->r[7] = 0u + 480u;
  c->r[31] = 0x08eebbd0; c->r[8] = 0u + 249u; libduelrecord_08eeb400_f_08eec100(c);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[2] = 0x8ef0000u;
  c->r[2] = LBU(c->r[2] + 7172u);
  c->r[18] = 0u + 0u;
  c->r[17] = 0u + 0u;
  c->r[4] = c->r[2] & 0xfu;
  c->r[31] = 0x08eebbf0; c->r[19] = 0u + 0u; libduelrecord_08eeb400_f_08eedd9c(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[4] = LW(c->r[29] + 44u); goto L_08eebc84; }
  }
  c->r[16] = 0u + 0u;
L_08eebbfc:;
  c->r[2] = 0x8ef0000u;
  c->r[2] = LBU(c->r[2] + 7172u);
  c->r[3] = 0x8ef0000u;
  c->r[3] = c->r[3] + 7168u;
  c->r[5] = c->r[2] & 0xfu;
  c->r[2] = c->r[5] << 1;
  c->r[4] = c->r[3] + c->r[2];
  c->r[2] = LHU(c->r[4] + 12u);
  c->r[2] = (int32_t)c->r[19] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = c->r[5] << 2; goto L_08eebc34; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08eebc40;
  }
  c->r[2] = c->r[5] << 2;
L_08eebc34:;
  c->r[2] = c->r[3] + c->r[2];
  c->r[2] = LW(c->r[2] + 20u);
  c->r[2] = c->r[2] + c->r[16];
L_08eebc40:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[5] & 0xffu; goto L_08eebc68; }
  }
  c->r[3] = LBU(c->r[2] + 12u);
  c->r[2] = LHU(c->r[4] + 6u);
  c->r[3] = c->r[3] & 0x3fu;
  c->r[1] = (int32_t)c->r[19] < (int32_t)c->r[2];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[18] = c->r[18] + c->r[3]; if (t_) goto L_08eebc64;
  }
  c->r[17] = c->r[17] + c->r[3];
L_08eebc64:;
  c->r[4] = c->r[5] & 0xffu;
L_08eebc68:;
  c->r[16] = c->r[16] + 16u;
  c->r[31] = 0x08eebc74; c->r[19] = c->r[19] + 1u; libduelrecord_08eeb400_f_08eedd9c(c);
  c->r[2] = (int32_t)c->r[19] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eebbfc;
  }
  c->r[4] = LW(c->r[29] + 44u);
L_08eebc84:;
  c->r[8] = c->r[17] + 0u;
  c->r[10] = c->r[18] + 0u;
  c->r[5] = 0u + 468u;
  c->r[6] = 0u + 50u;
  c->r[7] = 0u + 209u;
  c->r[31] = 0x08eebca0; c->r[9] = 0u + 9u; libduelrecord_08eeb400_f_08eed1e0(c);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 41u;
  c->r[7] = 0u + 480u;
  c->r[31] = 0x08eebcbc; c->r[8] = 0u + 227u; psp_call(c, 0x08eef4cc);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eebccc; c->r[5] = 0u + 2u; psp_call(c, 0x08eef33c);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[16] = 0u + 0u;
  c->r[17] = 0u + 0u;
L_08eebcd8:;
  c->r[3] = 0x8ef0000u;
  c->r[3] = LBU(c->r[3] + 7172u);
  c->r[5] = 0x8ef0000u;
  c->r[5] = c->r[5] + 7168u;
  c->r[6] = c->r[3] & 0xfu;
  c->r[3] = c->r[6] << 1;
  c->r[3] = c->r[5] + c->r[3];
  c->r[4] = LHU(c->r[3] + 6u);
  c->r[3] = LHU(c->r[3] + 12u);
  c->r[4] = c->r[4] + c->r[16];
  c->r[1] = (int32_t)c->r[4] < (int32_t)c->r[3];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[2] + 0u; goto L_08eebd7c; }
  }
  c->r[3] = (int32_t)c->r[4] < (int32_t)c->r[3];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = c->r[6] << 2; goto L_08eebd24; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[18] = 0u + 0u; if (t_) goto L_08eebd34;
  }
  c->r[3] = c->r[6] << 2;
L_08eebd24:;
  c->r[3] = c->r[5] + c->r[3];
  c->r[3] = LW(c->r[3] + 20u);
  c->r[4] = c->r[4] << 4;
  c->r[18] = c->r[3] + c->r[4];
L_08eebd34:;
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = (int32_t)c->r[17] < 9; goto L_08eebd70; }
  }
  c->r[3] = c->r[17] << 1;
  c->r[3] = c->r[3] + c->r[17];
  c->r[3] = c->r[3] << 3;
  c->r[6] = c->r[3] + 48u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 4u;
  c->r[31] = 0x08eebd5c; c->r[7] = c->r[18] + 0u; libduelrecord_08eeb400_f_08eec5e8(c);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[3] = LBU(c->r[18] + 12u);
  c->r[3] = c->r[3] & 0x3fu;
  c->r[17] = c->r[17] + c->r[3];
  c->r[3] = (int32_t)c->r[17] < 9;
L_08eebd70:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + 1u; if (t_) goto L_08eebcd8;
  }
  c->r[4] = c->r[2] + 0u;
L_08eebd7c:;
  c->r[31] = 0x08eebd84; c->r[5] = 0u + 2u; psp_call(c, 0x08eef344);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[31] = 0x08eebd90; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08eef304);
  c->r[4] = 0u + 5u;
  c->r[31] = 0x08eebd9c; c->r[5] = 0u + 0u; psp_call(c, 0x08eef2fc);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eebdac; c->r[5] = 0u + 1u; psp_call(c, 0x08eef344);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[31] = 0x08eebdb8; c->r[4] = c->r[29] + 44u; psp_call(c, 0x08ef019c);
  c->r[31] = 0x08eebdc0; c->r[4] = LW(c->r[29] + 44u); psp_call(c, 0x08eef304);
L_08eebdc0:;
  c->r[31] = LW(c->r[29] + 28u);
L_08eebdc4:;
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 48u; return;
}

void libduelrecord_08eeb400_f_08eebddc(CPU *c) {
  TRC(0x08eebddc);
  HOOK(0x08eebddc);
  c->r[29] = c->r[29] + 4294967280u;
  c->r[2] = 0xff600000u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[31] = 0x08eebdf0; c->r[5] = c->r[2] | 0x3b60u; psp_call(c, 0x08eef524);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eebdfc; c->r[5] = 0u + 0u; psp_call(c, 0x08eef534);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eebe08; c->r[5] = 0u + 0u; psp_call(c, 0x08eef52c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eebe14; c->r[5] = 0u + 23u; psp_call(c, 0x08eef53c);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 16u; return;
}

void libduelrecord_08eeb400_f_08eebe20(CPU *c) {
  TRC(0x08eebe20);
  HOOK(0x08eebe20);
  c->r[29] = c->r[29] + 4294967248u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  SW((c->r[29] + 16u), c->r[17]);
  SW((c->r[29] + 12u), c->r[16]);
  c->r[16] = c->r[4] + 0u;
  c->r[31] = 0x08eebe44; c->r[4] = 0u + 4099u; libduelrecord_08eeb400_f_08eeb888(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08eebe54; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[16] + 0u; if (t_) goto L_08eec0e4;
  }
L_08eebe54:;
  c->r[31] = 0x08eebe5c; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08eef0e4);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08eebe6c; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08eef40c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eebe7c; c->r[6] = 0u + 0u; psp_call(c, 0x08eef454);
  c->r[5] = 0u + 12u;
  c->r[6] = 0u + 23u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eebe94; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08eef384);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 0u;
  c->r[9] = 0u + 20u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eebeb8; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 468u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 13u;
  c->r[9] = 0u + 20u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eebedc; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[6] = 0u + 23u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[7] = 0u + 456u;
  c->r[31] = 0x08eebef4; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08eef384);
  c->r[5] = 0u + 12u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = c->r[5] + 0u;
  c->r[9] = 0u + 20u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eebf18; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[4] = 0u + 14u;
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08eebf28; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08eefb04);
  c->r[31] = 0x08eebf30; c->r[4] = 0u + 4128u; libduelrecord_08eeb400_f_08eeb888(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eebf3c; c->r[5] = 0u + 252u; psp_call(c, 0x08eefa6c);
  c->r[31] = 0x08eebf44; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08eefb24);
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 6);
  c->r[17] = c->r[2] + 46u;
  c->r[2] = 0u + 475u;
  c->r[5] = 0u + 4u;
  c->r[6] = 0u + 16u;
  c->r[4] = c->r[16] + 0u;
  c->r[18] = c->r[2] - c->r[17];
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eebf6c; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08eef384);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[18] + 0u;
  c->r[6] = 0u + 3u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 64u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eebf90; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[16] = c->r[18] + c->r[17];
  c->r[5] = c->r[16] + 4294967292u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 3u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 76u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eebfb8; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[6] = 0u + 16u;
  c->r[7] = c->r[17] + 4294967288u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[31] = 0x08eebfd0; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08eef384);
  c->r[5] = c->r[18] + 4u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 3u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 68u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eebff4; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[4] = 0u + 14u;
  c->r[19] = c->r[2] + 0u;
  c->r[31] = 0x08eec004; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08eefb04);
  c->r[31] = 0x08eec00c; c->r[4] = 0u + 4294967295u; psp_call(c, 0x08eefb14);
  c->r[31] = 0x08eec014; c->r[4] = c->r[19] + 0u; psp_call(c, 0x08eefbe4);
  c->r[31] = 0x08eec01c; c->r[4] = 0u + 4128u; libduelrecord_08eeb400_f_08eeb888(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eec028; c->r[5] = 0u + 1u; psp_call(c, 0x08eefa6c);
  c->r[7] = c->r[2] + 0u;
  c->r[4] = 0u + 512u;
  c->r[5] = 0u + 256u;
  c->r[31] = 0x08eec03c; c->r[6] = 0u + 30208u; psp_call(c, 0x08eefb34);
  c->r[2] = 0x8ef0000u;
  c->r[3] = LH(c->r[2] + 6656u);
  c->r[7] = c->r[29] + 44u;
  c->r[5] = 0u + 256u;
  c->r[2] = 0x8ef0000u;
  c->r[2] = LH(c->r[2] + 6658u);
  SH((c->r[29] + 44u), c->r[3]);
  c->r[3] = c->r[16] + 4294967283u;
  SH((c->r[29] + 46u), c->r[2]);
  c->r[2] = 0u + 480u;
  c->r[2] = c->r[2] - c->r[3];
  c->r[4] = c->r[3] << 6;
  c->r[31] = 0x08eec074; c->r[6] = c->r[2] << 6; psp_call(c, 0x08eefb34);
  c->r[4] = 0u + 12u;
  c->r[31] = 0x08eec080; c->r[5] = 0u + 14u; psp_call(c, 0x08eefb04);
  c->r[2] = 0x8ef0000u;
  c->r[6] = LBU(c->r[2] + 7173u);
  c->r[4] = c->r[16] + 4294967274u;
  c->r[5] = 0u + 4u;
  c->r[7] = 0u + 3u;
  c->r[8] = 0u + 9u;
  c->r[31] = 0x08eec0a0; c->r[9] = 0u + 0u; libduelrecord_08eeb400_f_08eecb70(c);
  c->r[4] = 0u + 14u;
  c->r[31] = 0x08eec0ac; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08eefb04);
  c->r[31] = 0x08eec0b4; c->r[4] = 0u + 4128u; libduelrecord_08eeb400_f_08eeb888(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eec0c0; c->r[5] = 0u + 252u; psp_call(c, 0x08eefa6c);
  c->r[3] = c->r[18] + 1u;
  c->r[4] = c->r[3] << 6;
  c->r[3] = c->r[17] + 4294967254u;
  c->r[6] = c->r[3] << 6;
  c->r[7] = c->r[2] + 0u;
  c->r[31] = 0x08eec0dc; c->r[5] = 0u + 256u; psp_call(c, 0x08eefb44);
  c->r[31] = 0x08eec0e4;  psp_call(c, 0x08eefbec);
L_08eec0e4:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 48u; return;
}

void libduelrecord_08eeb400_f_08eec100(CPU *c) {
  TRC(0x08eec100);
  HOOK(0x08eec100);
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
  c->r[16] = c->r[4] + 0u;
  c->r[21] = c->r[5] + 0u;
  c->r[20] = c->r[6] + 0u;
  c->r[30] = c->r[7] + 0u;
  c->r[18] = c->r[8] + 0u;
  c->r[31] = 0x08eec148; c->r[4] = 0u + 4098u; libduelrecord_08eeb400_f_08eeb888(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    SW((c->r[29] + 60u), c->r[2]); if (t_) goto L_08eec158;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[16] + 0u; if (t_) goto L_08eec5b8;
  }
L_08eec158:;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08eec164; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08eef0e4);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08eec174; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08eef40c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eec184; c->r[6] = 0u + 0u; psp_call(c, 0x08eef454);
  c->r[3] = 0x8ef0000u;
  c->r[3] = LBU(c->r[3] + 7172u);
  c->r[5] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[2] = c->r[3] & 0xfu;
  c->r[16] = c->r[2] << 5;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[8] = c->r[5] + 0u;
  c->r[31] = 0x08eec1b0; c->r[17] = c->r[20] + 15u; psp_call(c, 0x08eef384);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[17] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 64u;
  c->r[9] = c->r[16] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec1d4; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[3] = c->r[20] + c->r[18];
  c->r[19] = c->r[3] + 4294967290u;
  c->r[9] = c->r[16] + 11u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 64u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec200; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[5] = 0u + 14u;
  c->r[6] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eec218; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08eef384);
  c->r[3] = c->r[21] + c->r[30];
  c->r[22] = c->r[3] + 4294967282u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[22] + 0u;
  c->r[6] = c->r[17] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 98u;
  c->r[9] = c->r[16] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec244; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[9] = c->r[16] + 26u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[22] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 98u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec268; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[6] = 0u + 6u;
  c->r[7] = c->r[30] + 4294967276u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[31] = 0x08eec280; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08eef384);
  c->r[5] = c->r[21] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[17] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 70u;
  c->r[9] = c->r[16] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec2a4; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[6] = c->r[19] + 0u;
  c->r[5] = c->r[21] + 6u;
  c->r[9] = c->r[16] + 11u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 70u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec2c8; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[5] = 0u + 6u;
  c->r[8] = c->r[18] + 4294967269u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 1u;
  c->r[31] = 0x08eec2e0; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08eef384);
  c->r[6] = c->r[17] + 6u;
  c->r[9] = c->r[16] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 64u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec304; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[5] = 0u + 14u;
  c->r[8] = c->r[18] + 4294967269u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 1u;
  c->r[31] = 0x08eec31c; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08eef384);
  c->r[5] = c->r[22] + 0u;
  c->r[6] = c->r[17] + 6u;
  c->r[9] = c->r[16] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 98u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec340; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[5] = 0u + 1u;
  c->r[8] = c->r[18] + 4294967269u;
  c->r[7] = c->r[30] + 4294967276u;
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eec358; c->r[6] = c->r[5] + 0u; psp_call(c, 0x08eef384);
  c->r[6] = c->r[17] + 6u;
  c->r[9] = c->r[16] + 6u;
  c->r[5] = c->r[21] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 70u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec37c; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[4] = 0u + 13u;
  SW((c->r[29] + 56u), c->r[2]);
  c->r[31] = 0x08eec38c; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08eefb04);
  c->r[2] = 0x8ef0000u;
  c->r[2] = LBU(c->r[2] + 7172u);
  c->r[2] = c->r[2] << 24;
  c->r[2] = c->r[2] >> 28;
  c->r[3] = c->r[2] & 0xffu;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[18] = 0u + 0u; if (t_) goto L_08eec5b4;
  }
  c->r[17] = 0u + 0u;
L_08eec3ac:;
  c->r[2] = c->r[3] - c->r[18];
  div_(c, (int32_t)c->r[30], (int32_t)c->r[2]);
  c->r[23] = 0u + 0u;
  c->r[16] = c->lo;
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[30] = c->r[30] - c->r[16]; if (t_) goto L_08eec3cc;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[19] = 0u + 0u; if (t_) goto L_08eec3d0;
  }
L_08eec3cc:;
  c->r[19] = 0u + 16u;
L_08eec3d0:;
  c->r[2] = c->r[3] + 4294967295u;
  { uint32_t a = c->r[18], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[22] = 0u + 32u; goto L_08eec3e0; }
  }
  c->r[22] = 0u + 48u;
L_08eec3e0:;
  c->r[2] = 0x8ef0000u;
  c->r[2] = LBU(c->r[2] + 7172u);
  c->r[2] = c->r[2] & 0xfu;
  { uint32_t a = c->r[18], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = LW(c->r[29] + 56u); goto L_08eec414; }
  }
  c->r[4] = LW(c->r[29] + 56u);
  c->r[31] = 0x08eec400; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08eef40c);
  SW((c->r[29] + 52u), c->r[2]);
  c->r[31] = 0x08eec40c; c->r[4] = 0u + 4294967295u; psp_call(c, 0x08eefb14);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = LW(c->r[29] + 52u); if (t_) goto L_08eec440;
  }
L_08eec414:;
  c->r[2] = 0x80ff0000u;
  c->r[5] = c->r[2] | 0xffffu;
  c->r[19] = c->r[19] + 8u;
  c->r[22] = c->r[22] + 8u;
  c->r[31] = 0x08eec42c; c->r[23] = 0u + 2u; psp_call(c, 0x08eef40c);
  SW((c->r[29] + 52u), c->r[2]);
  c->r[2] = 0xff800000u;
  c->r[31] = 0x08eec43c; c->r[4] = c->r[2] | 0x8080u; psp_call(c, 0x08eefb14);
  c->r[4] = LW(c->r[29] + 52u);
L_08eec440:;
  c->r[31] = 0x08eec448; c->r[5] = LW(c->r[29] + 60u); psp_call(c, 0x08eef0e4);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eec458; c->r[6] = 0u + 0u; psp_call(c, 0x08eef454);
  c->r[5] = 0u + 8u;
  c->r[6] = 0u + 18u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eec470; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08eef384);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = c->r[19] + 0u;
  c->r[9] = c->r[17] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec494; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[3] = c->r[21] + c->r[16];
  c->r[8] = c->r[22] + 0u;
  c->r[5] = c->r[3] + 4294967288u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[7] = 0u + 0u;
  c->r[9] = c->r[17] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec4bc; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[6] = 0u + 18u;
  c->r[7] = c->r[16] + 4294967280u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[31] = 0x08eec4d4; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08eef384);
  c->r[8] = c->r[19] + 4u;
  c->r[5] = c->r[21] + 8u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[7] = 0u + 0u;
  c->r[9] = c->r[17] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec4f8; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[3] = 0x8ef0000u;
  c->r[3] = LBU(c->r[3] + 7172u);
  c->r[3] = c->r[3] & 0xfu;
  { uint32_t a = c->r[18], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[2] + 0u; goto L_08eec534; }
  }
  c->r[6] = c->r[20] + c->r[23];
  c->r[7] = c->r[16] + 4294967288u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[31] = 0x08eec524; c->r[8] = 0u + 13u; psp_call(c, 0x08eef4cc);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eec530; c->r[5] = 0u + 2u; psp_call(c, 0x08eef33c);
  c->r[4] = c->r[2] + 0u;
L_08eec534:;
  c->r[31] = 0x08eec53c;  psp_call(c, 0x08eefbe4);
  c->r[31] = 0x08eec544; c->r[4] = 0u + 4128u; libduelrecord_08eeb400_f_08eeb888(c);
  c->r[5] = c->r[18] + 269u;
  c->r[31] = 0x08eec550; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08eefa6c);
  c->r[7] = c->r[2] + 0u;
  c->r[2] = c->r[21] + 4u;
  c->r[4] = c->r[2] << 6;
  c->r[2] = c->r[20] + 3u;
  c->r[2] = c->r[2] + c->r[23];
  c->r[5] = c->r[2] << 6;
  c->r[2] = c->r[16] + 4294967288u;
  c->r[31] = 0x08eec574; c->r[6] = c->r[2] << 6; psp_call(c, 0x08eefb34);
  c->r[31] = 0x08eec57c;  psp_call(c, 0x08eefbec);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eec588; c->r[5] = 0u + 2u; psp_call(c, 0x08eef344);
  SW((c->r[29] + 56u), c->r[2]);
  c->r[2] = 0x8ef0000u;
  c->r[2] = LBU(c->r[2] + 7172u);
  c->r[18] = c->r[18] + 1u;
  c->r[21] = c->r[21] + c->r[16];
  c->r[2] = c->r[2] << 24;
  c->r[2] = c->r[2] >> 28;
  c->r[3] = c->r[2] & 0xffu;
  c->r[2] = (int32_t)c->r[18] < (int32_t)c->r[3];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 32u; if (t_) goto L_08eec3ac;
  }
L_08eec5b4:;
  c->r[2] = LW(c->r[29] + 56u);
L_08eec5b8:;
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

void libduelrecord_08eeb400_f_08eec5e8(CPU *c) {
  TRC(0x08eec5e8);
  HOOK(0x08eec5e8);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[22]);
  SW((c->r[29] + 20u), c->r[21]);
  SW((c->r[29] + 16u), c->r[20]);
  SW((c->r[29] + 12u), c->r[19]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  SW((c->r[29] + 0u), c->r[16]);
  c->r[16] = c->r[4] + 0u;
  c->r[21] = c->r[5] + 0u;
  c->r[20] = c->r[6] + 0u;
  c->r[19] = c->r[7] + 0u;
  c->r[31] = 0x08eec624; c->r[4] = 0u + 4099u; libduelrecord_08eeb400_f_08eeb888(c);
  c->r[18] = c->r[2] + 0u;
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08eec638; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[16] + 0u; if (t_) goto L_08eec8e4;
  }
L_08eec638:;
  c->r[31] = 0x08eec640; c->r[5] = c->r[18] + 0u; psp_call(c, 0x08eef0e4);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08eec650; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08eef40c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eec660; c->r[6] = 0u + 0u; psp_call(c, 0x08eef454);
  c->r[5] = 0u + 12u;
  c->r[6] = 0u + 21u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eec678; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08eef384);
  c->r[6] = c->r[20] + 1u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 0u;
  c->r[9] = 0u + 43u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec69c; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[5] = c->r[21] + 28u;
  c->r[6] = c->r[20] + 1u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 13u;
  c->r[9] = 0u + 43u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec6c0; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[6] = 0u + 21u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[7] = 0u + 16u;
  c->r[31] = 0x08eec6d8; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08eef384);
  c->r[5] = c->r[21] + 12u;
  c->r[6] = c->r[20] + 1u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 12u;
  c->r[9] = 0u + 43u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec6fc; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[3] = LBU(c->r[19] + 12u);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 42u;
  c->r[3] = c->r[3] & 0x3fu;
  c->r[2] = c->r[3] << 1;
  c->r[2] = c->r[2] + c->r[3];
  c->r[17] = c->r[2] << 3;
  c->r[8] = c->r[17] + 4294967295u;
  c->r[6] = c->r[20] + 0u;
  c->r[31] = 0x08eec728; c->r[7] = 0u + 419u; libduelrecord_08eeb400_f_08eec90c(c);
  c->r[31] = 0x08eec730; c->r[16] = c->r[2] + 0u; psp_call(c, 0x08eef9b4);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u + 384u; goto L_08eec748; }
  }
  c->r[31] = 0x08eec740; c->r[4] = 0u + 640u; psp_call(c, 0x08eefbd4);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = c->r[16] + 0u; if (t_) goto L_08eec754;
  }
L_08eec748:;
  c->r[31] = 0x08eec750;  psp_call(c, 0x08eefbd4);
  c->r[4] = c->r[16] + 0u;
L_08eec754:;
  c->r[31] = 0x08eec75c;  psp_call(c, 0x08eefbe4);
  c->r[4] = 0u + 12u;
  c->r[31] = 0x08eec768; c->r[5] = 0u + 14u; psp_call(c, 0x08eefb04);
  c->r[31] = 0x08eec770; c->r[4] = 0u + 4294967295u; psp_call(c, 0x08eefb14);
  c->r[2] = LHU(c->r[19] + 2u);
  c->r[4] = c->r[21] + 25u;
  c->r[5] = c->r[20] + 4u;
  c->r[7] = 0u + 3u;
  c->r[8] = 0u + 8u;
  c->r[6] = c->r[2] + 1u;
  c->r[31] = 0x08eec790; c->r[9] = 0u + 1u; libduelrecord_08eeb400_f_08eecb70(c);
  c->r[4] = 0u + 14u;
  c->r[31] = 0x08eec79c; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08eefb04);
  c->r[31] = 0x08eec7a4; c->r[4] = 0xff000000u; psp_call(c, 0x08eefb14);
  c->r[2] = LBU(c->r[19] + 4u);
  c->r[2] = c->r[2] << 30;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[16] = 0u + 408u; goto L_08eec7bc; }
  }
  c->r[16] = 0u + 330u;
L_08eec7bc:;
  c->r[31] = 0x08eec7c4; c->r[4] = 0u + 4128u; libduelrecord_08eeb400_f_08eeb888(c);
  c->r[22] = c->r[2] + 0u;
  c->r[2] = 0x8ef0000u;
  c->r[2] = LBU(c->r[2] + 7172u);
  c->r[5] = LHU(c->r[19] + 0u);
  c->r[31] = 0x08eec7dc; c->r[4] = c->r[2] & 0xfu; libduelrecord_08eeb400_f_08eedce0(c);
  c->r[4] = c->r[22] + 0u;
  c->r[31] = 0x08eec7e8; c->r[5] = c->r[2] & 0xffffu; psp_call(c, 0x08eefa6c);
  c->r[8] = c->r[2] + 0u;
  c->r[2] = c->r[21] + 47u;
  c->r[4] = c->r[2] << 6;
  c->r[3] = c->r[17] + 4294967289u;
  c->r[2] = c->r[20] + 4u;
  c->r[6] = c->r[16] << 6;
  c->r[7] = c->r[3] << 6;
  c->r[5] = c->r[2] << 6;
  c->r[31] = 0x08eec810; c->r[9] = 0u + 4294967295u; psp_call(c, 0x08eefb3c);
  c->r[31] = 0x08eec818; c->r[4] = 0u + 0u; psp_call(c, 0x08eefbd4);
  c->r[31] = 0x08eec820;  psp_call(c, 0x08eefbec);
  c->r[16] = c->r[2] + 0u;
  c->r[2] = LBU(c->r[19] + 4u);
  c->r[2] = c->r[2] << 30;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = LBU(c->r[19] + 4u); goto L_08eec854; }
  }
  c->r[4] = c->r[16] + 0u;
  c->r[5] = c->r[21] + 383u;
  c->r[6] = c->r[20] + 5u;
  c->r[31] = 0x08eec84c; c->r[7] = c->r[19] + 0u; libduelrecord_08eeb400_f_08eecc80(c);
  c->r[16] = c->r[2] + 0u;
  c->r[2] = LBU(c->r[19] + 4u);
L_08eec854:;
  c->r[2] = c->r[2] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[16] + 0u; goto L_08eec8e4; }
  }
  c->r[31] = 0x08eec868;  psp_call(c, 0x08eef074);
  c->r[2] = LW(c->r[2] + 0u);
  c->r[2] = (c->r[2] >> 3) & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eec8e0;
  }
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08eec884; c->r[5] = c->r[18] + 0u; psp_call(c, 0x08eef0e4);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eec890; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08eef40c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eec8a0; c->r[6] = 0u + 0u; psp_call(c, 0x08eef454);
  c->r[5] = 0u + 22u;
  c->r[6] = 0u + 10u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eec8b8; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08eef384);
  c->r[5] = c->r[21] + 433u;
  c->r[6] = c->r[20] + 2u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 13u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec8dc; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[16] = c->r[2] + 0u;
L_08eec8e0:;
  c->r[2] = c->r[16] + 0u;
L_08eec8e4:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[22] = LW(c->r[29] + 24u);
  c->r[21] = LW(c->r[29] + 20u);
  c->r[20] = LW(c->r[29] + 16u);
  c->r[19] = LW(c->r[29] + 12u);
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 32u; return;
}

void libduelrecord_08eeb400_f_08eec90c(CPU *c) {
  TRC(0x08eec90c);
  HOOK(0x08eec90c);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[21]);
  SW((c->r[29] + 20u), c->r[20]);
  SW((c->r[29] + 16u), c->r[19]);
  SW((c->r[29] + 12u), c->r[18]);
  SW((c->r[29] + 8u), c->r[17]);
  SW((c->r[29] + 4u), c->r[16]);
  c->r[16] = c->r[4] + 0u;
  c->r[20] = c->r[5] + 0u;
  c->r[19] = c->r[6] + 0u;
  c->r[18] = c->r[7] + 0u;
  c->r[17] = c->r[8] + 0u;
  c->r[31] = 0x08eec948; c->r[4] = 0u + 4099u; libduelrecord_08eeb400_f_08eeb888(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08eec958; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[16] + 0u; if (t_) goto L_08eecb4c;
  }
L_08eec958:;
  c->r[31] = 0x08eec960; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08eef0e4);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08eec970; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08eef40c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eec980; c->r[6] = 0u + 0u; psp_call(c, 0x08eef454);
  c->r[5] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eec998; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08eef384);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[20] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 25u;
  c->r[9] = 0u + 47u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec9bc; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[3] = c->r[19] + c->r[17];
  c->r[16] = c->r[3] + 4294967290u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[20] + 0u;
  c->r[6] = c->r[16] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 25u;
  c->r[9] = 0u + 58u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec9e8; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[5] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eeca00; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08eef384);
  c->r[3] = c->r[20] + c->r[18];
  c->r[21] = c->r[3] + 4294967290u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 36u;
  c->r[9] = 0u + 47u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eeca2c; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[16] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 36u;
  c->r[9] = 0u + 58u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eeca50; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[6] = 0u + 6u;
  c->r[7] = c->r[18] + 4294967284u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[31] = 0x08eeca68; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08eef384);
  c->r[5] = c->r[20] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 31u;
  c->r[9] = 0u + 47u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eeca8c; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[6] = c->r[16] + 0u;
  c->r[5] = c->r[20] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 31u;
  c->r[9] = 0u + 58u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eecab0; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[5] = 0u + 6u;
  c->r[8] = c->r[17] + 4294967284u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 1u;
  c->r[31] = 0x08eecac8; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08eef384);
  c->r[6] = c->r[19] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[20] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 25u;
  c->r[9] = 0u + 53u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eecaec; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[19] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 36u;
  c->r[9] = 0u + 53u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eecb10; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[5] = 0u + 1u;
  c->r[7] = c->r[18] + 4294967284u;
  c->r[8] = c->r[17] + 4294967284u;
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eecb28; c->r[6] = c->r[5] + 0u; psp_call(c, 0x08eef384);
  c->r[5] = c->r[20] + 6u;
  c->r[6] = c->r[19] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 31u;
  c->r[9] = 0u + 53u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eecb4c; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
L_08eecb4c:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[21] = LW(c->r[29] + 24u);
  c->r[20] = LW(c->r[29] + 20u);
  c->r[19] = LW(c->r[29] + 16u);
  c->r[18] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 32u; return;
}

void libduelrecord_08eeb400_f_08eecb70(CPU *c) {
  TRC(0x08eecb70);
  HOOK(0x08eecb70);
  c->r[29] = c->r[29] + 4294967232u;
  SW((c->r[29] + 44u), c->r[31]);
  SW((c->r[29] + 40u), c->r[30]);
  SW((c->r[29] + 36u), c->r[23]);
  SW((c->r[29] + 32u), c->r[22]);
  SW((c->r[29] + 28u), c->r[21]);
  SW((c->r[29] + 24u), c->r[20]);
  SW((c->r[29] + 20u), c->r[19]);
  SW((c->r[29] + 16u), c->r[18]);
  c->r[21] = c->r[4] + 0u;
  SW((c->r[29] + 12u), c->r[17]);
  c->r[4] = c->r[29] + 60u;
  SW((c->r[29] + 8u), c->r[16]);
  c->r[20] = c->r[6] + 0u;
  c->r[22] = c->r[9] + 0u;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[3] = 0u + 4u; if (t_) goto L_08eecbc4;
  }
L_08eecbb4:;
  SB((c->r[4] + 0u), 0u);
  c->r[3] = c->r[3] + 4294967295u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[4] = c->r[4] + 1u; if (t_) goto L_08eecbb4;
  }
L_08eecbc4:;
  c->r[17] = c->r[7] & 0xffffu;
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[19] = 0u + 0u; if (t_) goto L_08eecc50;
  }
  c->r[16] = c->r[8] & 0xffffu;
  c->r[23] = c->r[5] << 6;
  c->r[18] = c->r[21] << 6;
  c->r[30] = c->r[16] << 6;
  c->r[2] = 0u + 10u;
L_08eecbe4:;
  div_(c, (int32_t)c->r[20], (int32_t)c->r[2]);
  c->r[4] = c->r[18] + 0u;
  c->r[5] = c->r[23] + 0u;
  c->r[7] = c->r[29] + 60u;
  c->r[2] = 0u + 480u;
  c->r[2] = c->r[2] - c->r[21];
  c->r[6] = c->r[2] << 6;
  c->r[2] = c->hi;
  c->r[2] = c->r[2] + 48u;
  c->r[31] = 0x08eecc10; SH((c->r[29] + 60u), c->r[2]); psp_call(c, 0x08eefb34);
  c->r[3] = 0x66660000u;
  c->r[3] = c->r[3] | 0x6667u;
  { int64_t p = (int64_t)(int32_t)c->r[3] * (int32_t)c->r[20]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[4] = c->r[20] >> 31;
  c->r[18] = c->r[18] - c->r[30];
  c->r[21] = c->r[21] - c->r[16];
  c->r[3] = c->hi;
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 2);
  { uint32_t a = c->r[22], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[20] = c->r[3] + c->r[4]; if (t_) goto L_08eecc40;
  }
  { uint32_t a = c->r[20], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 44u); goto L_08eecc54; }
  }
L_08eecc40:;
  c->r[19] = c->r[19] + 1u;
  c->r[3] = (int32_t)c->r[19] < (int32_t)c->r[17];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0u + 10u; goto L_08eecbe4; }
  }
L_08eecc50:;
  c->r[31] = LW(c->r[29] + 44u);
L_08eecc54:;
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

void libduelrecord_08eeb400_f_08eecc80(CPU *c) {
  TRC(0x08eecc80);
  HOOK(0x08eecc80);
  c->r[29] = c->r[29] + 4294967248u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  SW((c->r[29] + 16u), c->r[17]);
  SW((c->r[29] + 12u), c->r[16]);
  c->r[19] = c->r[4] + 0u;
  c->r[18] = c->r[5] + 0u;
  c->r[17] = c->r[6] + 0u;
  c->r[16] = c->r[7] + 0u;
  c->r[31] = 0x08eeccb0; c->r[4] = 0u + 4099u; libduelrecord_08eeb400_f_08eeb888(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[19] + 0u; goto L_08eeccc0; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[19] + 0u; if (t_) goto L_08eecf40;
  }
L_08eeccc0:;
  c->r[31] = 0x08eeccc8; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08eef0e4);
  c->r[19] = c->r[2] + 0u;
  c->r[4] = c->r[19] + 0u;
  c->r[31] = 0x08eeccd8; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08eef40c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eecce8; c->r[6] = 0u + 0u; psp_call(c, 0x08eef454);
  c->r[5] = 0u + 12u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eecd00; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08eef384);
  c->r[6] = c->r[17] + 1u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[18] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 0u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eecd24; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[5] = 0u + 4u;
  c->r[6] = 0u + 13u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eecd3c; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08eef384);
  c->r[5] = c->r[18] + 13u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[17] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 64u;
  c->r[9] = 0u + 16u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eecd60; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[5] = c->r[18] + 67u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[17] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 76u;
  c->r[9] = 0u + 16u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eecd84; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[6] = 0u + 13u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[7] = 0u + 50u;
  c->r[31] = 0x08eecd9c; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08eef384);
  c->r[5] = c->r[18] + 17u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[17] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 68u;
  c->r[9] = 0u + 16u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eecdc0; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[31] = 0x08eecdc8; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08eefbe4);
  c->r[31] = 0x08eecdd0; c->r[4] = 0u + 4294967295u; psp_call(c, 0x08eefb14);
  c->r[2] = LW(c->r[16] + 8u);
  c->r[1] = 0x3b9a0000u;
  c->r[1] = c->r[1] | 0xca00u;
  c->r[1] = (int32_t)c->r[2] < (int32_t)c->r[1];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eecdf4;
  }
  c->r[2] = 0x3b9a0000u;
  c->r[2] = c->r[2] | 0xc9ffu;
  SW((c->r[16] + 8u), c->r[2]);
L_08eecdf4:;
  c->r[2] = 0x8ef0000u;
  c->r[2] = LBU(c->r[2] + 7172u);
  c->r[2] = c->r[2] & 0xfu;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = LW(c->r[16] + 8u); goto L_08eeced0; }
  }
  c->r[3] = LHU(c->r[16] + 0u);
  c->r[2] = 0u + 37u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eececc;
  }
  c->r[2] = 0x8ef0000u;
  c->r[4] = LH(c->r[2] + 6660u);
  c->r[5] = 0u + 14u;
  c->r[2] = 0x8ef0000u;
  c->r[3] = LH(c->r[2] + 6662u);
  SH((c->r[29] + 44u), c->r[4]);
  SH((c->r[29] + 46u), c->r[3]);
  c->r[3] = LW(c->r[16] + 8u);
  c->r[2] = 0u + 60u;
  div_(c, (int32_t)c->r[3], (int32_t)c->r[2]);
  c->r[19] = c->hi;
  c->r[31] = 0x08eece4c; c->r[4] = 0u + 12u; psp_call(c, 0x08eefb04);
  c->r[6] = c->r[19] + 0u;
  c->r[4] = c->r[18] + 61u;
  c->r[5] = c->r[17] + 0u;
  c->r[7] = 0u + 2u;
  c->r[8] = 0u + 9u;
  c->r[31] = 0x08eece68; c->r[9] = 0u + 1u; libduelrecord_08eeb400_f_08eecb70(c);
  c->r[3] = c->r[18] + 46u;
  c->r[2] = 0u + 480u;
  c->r[2] = c->r[2] - c->r[3];
  c->r[4] = c->r[3] << 6;
  c->r[5] = c->r[17] << 6;
  c->r[6] = c->r[2] << 6;
  c->r[31] = 0x08eece88; c->r[7] = c->r[29] + 44u; psp_call(c, 0x08eefb34);
  c->r[6] = LW(c->r[16] + 8u);
  c->r[2] = 0x88880000u;
  c->r[2] = c->r[2] | 0x8889u;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[6]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = c->r[6] >> 31;
  c->r[4] = c->r[18] + 34u;
  c->r[5] = c->r[17] + 0u;
  c->r[7] = 0u + 2u;
  c->r[2] = c->hi;
  c->r[2] = c->r[2] + c->r[6];
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 5);
  c->r[8] = 0u + 9u;
  c->r[9] = 0u + 0u;
  c->r[31] = 0x08eecec4; c->r[6] = c->r[2] + c->r[3]; libduelrecord_08eeb400_f_08eecb70(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eecf38;
  }
L_08eececc:;
  c->r[2] = LW(c->r[16] + 8u);
L_08eeced0:;
  c->r[1] = 0xf0000u;
  c->r[1] = c->r[1] | 0x4240u;
  c->r[1] = (int32_t)c->r[2] < (int32_t)c->r[1];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u + 12u; goto L_08eecf14; }
  }
  c->r[4] = 0u + 8u;
  c->r[31] = 0x08eecef0; c->r[5] = 0u + 14u; psp_call(c, 0x08eefb04);
  c->r[6] = LW(c->r[16] + 8u);
  c->r[4] = c->r[18] + 64u;
  c->r[5] = c->r[17] + 0u;
  c->r[7] = 0u + 9u;
  c->r[8] = 0u + 6u;
  c->r[31] = 0x08eecf0c; c->r[9] = 0u + 0u; libduelrecord_08eeb400_f_08eecb70(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eecf38;
  }
L_08eecf14:;
  c->r[31] = 0x08eecf1c; c->r[5] = 0u + 14u; psp_call(c, 0x08eefb04);
  c->r[6] = LW(c->r[16] + 8u);
  c->r[4] = c->r[18] + 61u;
  c->r[5] = c->r[17] + 0u;
  c->r[7] = 0u + 6u;
  c->r[8] = 0u + 9u;
  c->r[31] = 0x08eecf38; c->r[9] = 0u + 0u; libduelrecord_08eeb400_f_08eecb70(c);
L_08eecf38:;
  c->r[31] = 0x08eecf40;  psp_call(c, 0x08eefbec);
L_08eecf40:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 48u; return;
}

void libduelrecord_08eeb400_f_08eecf5c(CPU *c) {
  TRC(0x08eecf5c);
  HOOK(0x08eecf5c);
  c->r[29] = c->r[29] + 4294967248u;
  SW((c->r[29] + 44u), c->r[31]);
  SW((c->r[29] + 40u), c->r[23]);
  SW((c->r[29] + 36u), c->r[22]);
  SW((c->r[29] + 32u), c->r[21]);
  SW((c->r[29] + 28u), c->r[20]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  SW((c->r[29] + 16u), c->r[17]);
  SW((c->r[29] + 12u), c->r[16]);
  c->r[19] = c->r[8] + 0u;
  c->r[3] = c->r[7] & 0xffu;
  c->r[2] = 0u + 1u;
  c->r[21] = c->r[5] + 0u;
  c->r[20] = c->r[6] + 0u;
  c->r[18] = c->r[9] + 0u;
  c->r[22] = c->r[10] + 0u;
  c->r[23] = c->r[11] + 0u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[19] >> 1; if (t_) goto L_08eecfb4;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = 0u + 8u; if (t_) goto L_08eecfb8;
  }
L_08eecfb4:;
  c->r[17] = 0u + 0u;
L_08eecfb8:;
  c->r[31] = 0x08eecfc0; c->r[5] = LW(c->r[29] + 48u); psp_call(c, 0x08eef0e4);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eecfd0; c->r[6] = 0u + 0u; psp_call(c, 0x08eef454);
  { uint32_t a = c->r[22], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eed020;
  }
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eecfe4; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08eef40c);
  c->r[5] = 0u + 8u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eecffc; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08eef384);
  c->r[9] = c->r[17] + 48u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 46u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eed020; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
L_08eed020:;
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { divu_(c, c->r[23], c->r[19]); goto L_08eed030; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 44u); if (t_) goto L_08eed1b8;
  }
L_08eed030:;
  c->r[3] = c->hi;
  c->r[1] = c->r[3] < c->r[16];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[19] - c->r[3]; goto L_08eed098; }
  }
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = (int32_t)a < 0;
    if (t_) { c->r[4] = c->r[3] >> 1; goto L_08eed054; }
  }
  c->f[0].u = c->r[3];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[1].f = (float)c->f[0].i; if (t_) goto L_08eed068;
  }
L_08eed054:;
  c->r[3] = c->r[3] & 0x1u;
  c->r[4] = c->r[4] | c->r[3];
  c->f[0].u = c->r[4];
  c->f[1].f = (float)c->f[0].i;
  c->f[1].f = c->f[1].f + c->f[1].f;
L_08eed068:;
  { uint32_t a = c->r[16], b = c->r[2]; (void)a; (void)b; int t_ = (int32_t)a < 0;
    if (t_) { c->r[4] = c->r[16] >> 1; goto L_08eed07c; }
  }
  c->f[0].u = c->r[16];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[0].f = (float)c->f[0].i; if (t_) goto L_08eed090;
  }
L_08eed07c:;
  c->r[3] = c->r[16] & 0x1u;
  c->r[4] = c->r[4] | c->r[3];
  c->f[0].u = c->r[4];
  c->f[0].f = (float)c->f[0].i;
  c->f[0].f = c->f[0].f + c->f[0].f;
L_08eed090:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[1].f = c->f[1].f / c->f[0].f; if (t_) goto L_08eed0ec;
  }
L_08eed098:;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = (int32_t)a < 0;
    if (t_) { c->r[4] = c->r[3] >> 1; goto L_08eed0ac; }
  }
  c->f[0].u = c->r[3];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[1].f = (float)c->f[0].i; if (t_) goto L_08eed0c0;
  }
L_08eed0ac:;
  c->r[3] = c->r[3] & 0x1u;
  c->r[4] = c->r[4] | c->r[3];
  c->f[0].u = c->r[4];
  c->f[1].f = (float)c->f[0].i;
  c->f[1].f = c->f[1].f + c->f[1].f;
L_08eed0c0:;
  { uint32_t a = c->r[16], b = c->r[2]; (void)a; (void)b; int t_ = (int32_t)a < 0;
    if (t_) { c->r[4] = c->r[16] >> 1; goto L_08eed0d4; }
  }
  c->f[0].u = c->r[16];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[0].f = (float)c->f[0].i; if (t_) goto L_08eed0e8;
  }
L_08eed0d4:;
  c->r[3] = c->r[16] & 0x1u;
  c->r[4] = c->r[4] | c->r[3];
  c->f[0].u = c->r[4];
  c->f[0].f = (float)c->f[0].i;
  c->f[0].f = c->f[0].f + c->f[0].f;
L_08eed0e8:;
  c->f[1].f = c->f[1].f / c->f[0].f;
L_08eed0ec:;
  c->f[0].u = 0u;
  { float a = c->f[1].f, b = c->f[0].f; c->cc = a<b; }
  { uint32_t a = c->r[8], b = c->r[2]; (void)a; (void)b; int t_ = !c->cc;
    if (t_) { c->r[3] = 0x3f800000u; goto L_08eed108; }
  }
  c->f[1].u = c->f[0].u;
  c->r[3] = 0x3f800000u;
L_08eed108:;
  c->f[0].u = c->r[3];
  { float a = c->f[1].f, b = c->f[0].f; c->cc = a<=b||isunordered(a,b); }
  { uint32_t a = c->r[8], b = c->r[3]; (void)a; (void)b; int t_ = c->cc;
    if (t_) { c->r[3] = 0x437f0000u; goto L_08eed124; }
  }
  c->f[1].u = c->f[0].u;
  c->r[3] = 0x437f0000u;
L_08eed124:;
  c->f[0].u = c->r[3];
  c->f[1].f = c->f[0].f * c->f[1].f;
  c->r[3] = 0x4f000000u;
  c->f[0].u = c->r[3];
  { float a = c->f[0].f, b = c->f[1].f; c->cc = a<=b; }
  { uint32_t a = c->r[8], b = c->r[3]; (void)a; (void)b; int t_ = c->cc;
    if (t_) { c->f[0].f = c->f[1].f - c->f[0].f; goto L_08eed150; }
  }
  c->f[0].i = f2i_(c->f[1].f, 1);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[3] = c->f[0].u; if (t_) goto L_08eed160;
  }
L_08eed150:;
  c->r[3] = 0u + 4294934528u;
  c->f[0].i = f2i_(c->f[0].f, 1);
  c->r[4] = c->f[0].u;
  c->r[3] = c->r[4] | c->r[3];
L_08eed160:;
  c->r[4] = c->r[3] << 24;
  c->r[3] = 0xff0000u;
  c->r[3] = c->r[3] | 0xffffu;
  c->r[5] = c->r[4] | c->r[3];
  c->r[31] = 0x08eed178; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08eef40c);
  c->r[5] = 0u + 8u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eed190; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08eef384);
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[9] = c->r[17] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 46u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eed1b4; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[31] = LW(c->r[29] + 44u);
L_08eed1b8:;
  c->r[23] = LW(c->r[29] + 40u);
  c->r[22] = LW(c->r[29] + 36u);
  c->r[21] = LW(c->r[29] + 32u);
  c->r[20] = LW(c->r[29] + 28u);
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 48u; return;
}

void libduelrecord_08eeb400_f_08eed1e0(CPU *c) {
  TRC(0x08eed1e0);
  HOOK(0x08eed1e0);
  c->r[29] = c->r[29] + 4294967232u;
  SW((c->r[29] + 60u), c->r[31]);
  SW((c->r[29] + 56u), c->r[30]);
  SW((c->r[29] + 52u), c->r[23]);
  SW((c->r[29] + 48u), c->r[22]);
  SW((c->r[29] + 44u), c->r[21]);
  SW((c->r[29] + 40u), c->r[20]);
  SW((c->r[29] + 36u), c->r[19]);
  SW((c->r[29] + 32u), c->r[18]);
  SW((c->r[29] + 28u), c->r[17]);
  c->r[23] = c->r[4] + 0u;
  c->r[19] = c->r[7] + 0u;
  c->r[21] = c->r[5] + 0u;
  c->r[20] = c->r[6] + 0u;
  c->r[18] = c->r[8] + 0u;
  c->r[22] = c->r[9] + 0u;
  c->r[17] = c->r[10] + 0u;
  c->r[4] = 0u + 4099u;
  SW((c->r[29] + 24u), c->r[16]);
  c->r[31] = 0x08eed234; c->r[30] = c->r[19] + 4294967294u; libduelrecord_08eeb400_f_08eeb888(c);
  c->r[16] = c->r[2] + 0u;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[1] = (int32_t)c->r[17] < (int32_t)c->r[18]; goto L_08eed248; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[23] + 0u; if (t_) goto L_08eed480;
  }
L_08eed248:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { { int64_t p = (int64_t)(int32_t)c->r[22] * (int32_t)c->r[30]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); } goto L_08eed258; }
  }
  c->r[18] = c->r[17] + 0u;
  { int64_t p = (int64_t)(int32_t)c->r[22] * (int32_t)c->r[30]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
L_08eed258:;
  c->r[3] = c->r[17] + c->r[22];
  c->r[2] = 0u + 10u;
  c->r[4] = c->lo;
  div_(c, (int32_t)c->r[4], (int32_t)c->r[3]);
  c->r[3] = c->lo;
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[22] = (int32_t)c->r[3] > (int32_t)c->r[2] ? c->r[3] : c->r[2]; if (t_) goto L_08eed27c;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[30] = 0u + 0u; if (t_) goto L_08eed2a0;
  }
L_08eed27c:;
  c->r[2] = c->r[30] - c->r[22];
  { int64_t p = (int64_t)(int32_t)c->r[18] * (int32_t)c->r[2]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = c->lo;
  div_(c, (int32_t)c->r[3], (int32_t)c->r[17]);
  c->r[2] = c->r[19] + 4294967294u;
  c->r[2] = c->r[2] - c->r[22];
  c->r[3] = c->lo;
  c->r[3] = (int32_t)c->r[3] > (int32_t)0u ? c->r[3] : 0u;
  c->r[30] = (int32_t)c->r[3] < (int32_t)c->r[2] ? c->r[3] : c->r[2];
L_08eed2a0:;
  c->r[4] = c->r[23] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eed2b0; c->r[6] = 0u + 0u; psp_call(c, 0x08eef454);
  c->r[23] = c->r[2] + 0u;
  c->r[4] = c->r[23] + 0u;
  c->r[31] = 0x08eed2c0; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08eef40c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eed2cc; c->r[5] = c->r[16] + 0u; psp_call(c, 0x08eef0e4);
  c->r[5] = 0u + 8u;
  c->r[6] = 0u + 5u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eed2e4; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08eef384);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 55u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eed308; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[23] = c->r[20] + c->r[19];
  c->r[6] = c->r[23] + 4294967291u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 55u;
  c->r[9] = 0u + 15u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eed330; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[5] = 0u + 8u;
  c->r[8] = c->r[19] + 4294967286u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 5u;
  c->r[31] = 0x08eed348; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08eef384);
  c->r[6] = c->r[20] + 5u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 55u;
  c->r[9] = 0u + 5u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eed36c; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[5] = 0u + 4u;
  c->r[6] = 0u + 5u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eed384; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08eef384);
  c->r[19] = c->r[20] + c->r[30];
  c->r[5] = c->r[21] + 2u;
  c->r[6] = c->r[19] + 2u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 55u;
  c->r[9] = 0u + 20u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eed3ac; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[3] = c->r[19] + 4294967293u;
  c->r[5] = c->r[21] + 2u;
  c->r[6] = c->r[22] + c->r[3];
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 55u;
  c->r[9] = 0u + 35u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eed3d4; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[5] = 0u + 4u;
  c->r[8] = c->r[22] + 4294967286u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 5u;
  c->r[31] = 0x08eed3ec; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08eef384);
  c->r[6] = c->r[19] + 7u;
  c->r[5] = c->r[21] + 2u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 55u;
  c->r[9] = 0u + 25u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eed410; c->r[11] = 0u + 0u; psp_call(c, 0x08eef37c);
  c->r[31] = 0x08eed418; c->r[22] = c->r[2] + 0u; psp_call(c, 0x08eef074);
  c->r[31] = 0x08eed420; c->r[19] = LW(c->r[2] + 4u); psp_call(c, 0x08eef074);
  SW((c->r[29] + 0u), c->r[16]);
  c->r[11] = LW(c->r[2] + 0u);
  c->r[6] = c->r[20] + 4294967289u;
  c->r[4] = c->r[22] + 0u;
  c->r[8] = c->r[19] + 0u;
  c->r[9] = (int32_t)0u < (int32_t)c->r[18];
  c->r[5] = c->r[21] + 0u;
  c->r[7] = 0u + 0u;
  c->r[31] = 0x08eed448; c->r[10] = 0u + 1u; libduelrecord_08eeb400_f_08eecf5c(c);
  c->r[31] = 0x08eed450; c->r[20] = c->r[2] + 0u; psp_call(c, 0x08eef074);
  c->r[31] = 0x08eed458; c->r[19] = LW(c->r[2] + 4u); psp_call(c, 0x08eef074);
  SW((c->r[29] + 0u), c->r[16]);
  c->r[11] = LW(c->r[2] + 0u);
  c->r[7] = 0u + 1u;
  c->r[9] = (int32_t)c->r[18] < (int32_t)c->r[17];
  c->r[6] = c->r[23] + 2u;
  c->r[4] = c->r[20] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[8] = c->r[19] + 0u;
  c->r[31] = 0x08eed480; c->r[10] = c->r[7] + 0u; libduelrecord_08eeb400_f_08eecf5c(c);
L_08eed480:;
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
  c->r[29] = c->r[29] + 64u; return;
}

void libduelrecord_08eeb400_f_08eed4b0(CPU *c) {
  TRC(0x08eed4b0);
  HOOK(0x08eed4b0);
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
  c->r[31] = 0x08eed4e0; SW((c->r[29] + 8u), c->r[16]); psp_call(c, 0x08eef6a4);
  c->r[3] = 0x8ef0000u;
  c->r[4] = 0u + 14u;
  SW((c->r[3] + 7200u), c->r[2]);
  c->r[31] = 0x08eed4f4; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08eefb04);
  c->r[31] = 0x08eed4fc;  psp_call(c, 0x08eefb2c);
  c->r[23] = c->r[2] + 0u;
  c->r[2] = 0x8ef0000u;
  c->r[4] = LW(c->r[2] + 7204u);
  c->r[5] = 0u + 640u;
  c->r[19] = 0u + 0u;
  c->r[20] = 0u + 0u;
  c->r[31] = 0x08eed51c; c->r[18] = 0u + 0u; psp_call(c, 0x08eef294);
  SW((c->r[29] + 60u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eed530; c->r[6] = 0u + 640u; psp_call(c, 0x08eedea4);
  c->r[16] = LW(c->r[29] + 60u);
  c->r[17] = 0x8ef0000u;
  c->r[30] = 0u + 0u;
  c->r[21] = 0u + 0u;
  c->r[17] = c->r[17] + 6664u;
  c->r[22] = 0u + 0u;
L_08eed548:;
  c->r[2] = LBU(c->r[17] + 0u);
  c->r[2] = c->r[2] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[21] = c->r[21] + 1u; goto L_08eed63c; }
  }
  SH((c->r[16] + 0u), c->r[21]);
  SH((c->r[16] + 2u), c->r[18]);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LW(c->r[2] + 7200u);
  c->r[3] = LBU(c->r[16] + 4u);
  c->r[20] = c->r[20] + 1u;
  c->r[2] = 0u + 4294967294u;
  c->r[4] = c->r[4] + c->r[21];
  c->r[2] = c->r[3] & c->r[2];
  c->r[3] = LBU(c->r[4] + 160u);
  c->r[3] = c->r[3] & 0x1u;
  c->r[2] = c->r[2] | c->r[3];
  SB((c->r[16] + 4u), c->r[2]);
  c->r[2] = LBU(c->r[16] + 4u);
  c->r[2] = c->r[2] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[18] = c->r[18] + 1u; if (t_) goto L_08eed5ac;
  }
  c->r[2] = 0x8ef0000u;
  c->r[2] = LW(c->r[2] + 7200u);
  c->r[2] = c->r[2] + c->r[21];
  SB((c->r[2] + 160u), 0u);
L_08eed5ac:;
  c->r[4] = LBU(c->r[16] + 4u);
  c->r[2] = 0u + 4294967293u;
  c->r[3] = 0u + 2u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  SB((c->r[16] + 4u), c->r[2]);
  c->r[2] = 0x8ef0000u;
  c->r[2] = LW(c->r[2] + 7200u);
  c->r[4] = 0u + 4128u;
  c->r[2] = c->r[2] + c->r[22];
  c->r[2] = LW(c->r[2] + 0u);
  c->r[31] = 0x08eed5e0; SW((c->r[16] + 8u), c->r[2]); libduelrecord_08eeb400_f_08eeb888(c);
  SW((c->r[29] + 48u), c->r[2]);
  c->r[5] = c->r[21] & 0xffffu;
  c->r[31] = 0x08eed5f0; c->r[4] = 0u + 0u; libduelrecord_08eeb400_f_08eedce0(c);
  c->r[4] = LW(c->r[29] + 48u);
  c->r[31] = 0x08eed5fc; c->r[5] = c->r[2] & 0xffffu; psp_call(c, 0x08eefa6c);
  c->r[4] = 0u + 21120u;
  c->r[31] = 0x08eed608; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08eefb5c);
  c->r[2] = c->r[2] + 64u;
  div_(c, (int32_t)c->r[2], (int32_t)c->r[23]);
  c->r[4] = LBU(c->r[16] + 12u);
  c->r[30] = c->r[30] + 1u;
  c->r[19] = c->r[19] + 1u;
  c->r[2] = c->lo;
  c->r[3] = c->r[2] & 0x3fu;
  c->r[2] = 0u + 4294967232u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  SB((c->r[16] + 12u), c->r[2]);
  c->r[16] = c->r[16] + 16u;
  c->r[21] = c->r[21] + 1u;
L_08eed63c:;
  c->r[2] = (int32_t)c->r[21] < 40;
  c->r[17] = c->r[17] + 2u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[22] = c->r[22] + 4u; if (t_) goto L_08eed548;
  }
  c->r[2] = LW(c->r[29] + 60u);
  c->r[3] = 0x8ef0000u;
  SW((c->r[3] + 7188u), c->r[2]);
  c->r[2] = 0x8ef0000u;
  SH((c->r[2] + 7180u), c->r[30]);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LW(c->r[2] + 7204u);
  c->r[31] = 0x08eed670; c->r[5] = 0u + 1888u; psp_call(c, 0x08eef294);
  SW((c->r[29] + 52u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eed684; c->r[6] = 0u + 1888u; psp_call(c, 0x08eedea4);
  c->r[18] = LW(c->r[29] + 52u);
  c->r[21] = 0x8ef0000u;
  c->r[22] = 0u + 0u;
  c->r[17] = 0u + 0u;
  c->r[16] = 0u + 0u;
  c->r[21] = c->r[21] + 6912u;
L_08eed69c:;
  c->r[2] = LBU(c->r[21] + 0u);
  c->r[2] = c->r[2] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[16] = c->r[16] + 1u; goto L_08eed7a4; }
  }
  SH((c->r[18] + 2u), c->r[17]);
  c->r[2] = 0x8ef0000u;
  c->r[2] = LW(c->r[2] + 7200u);
  c->r[20] = c->r[20] + 1u;
  c->r[2] = c->r[2] + c->r[16];
  c->r[2] = LBU(c->r[2] + 288u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = c->r[17] + 1u; if (t_) goto L_08eed7a0;
  }
  SH((c->r[18] + 0u), c->r[16]);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LW(c->r[2] + 7200u);
  c->r[3] = LBU(c->r[18] + 4u);
  c->r[2] = 0u + 4294967294u;
  c->r[4] = c->r[4] + c->r[16];
  c->r[2] = c->r[3] & c->r[2];
  c->r[3] = LBU(c->r[4] + 288u);
  c->r[3] = c->r[3] ^ 0x1u;
  c->r[3] = c->r[3] < 1u;
  c->r[2] = c->r[2] | c->r[3];
  SB((c->r[18] + 4u), c->r[2]);
  c->r[2] = LBU(c->r[18] + 4u);
  c->r[2] = c->r[2] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u & 0x1u; goto L_08eed724; }
  }
  c->r[2] = 0x8ef0000u;
  c->r[2] = LW(c->r[2] + 7200u);
  c->r[3] = 0u + 2u;
  c->r[2] = c->r[2] + c->r[16];
  SB((c->r[2] + 288u), c->r[3]);
  c->r[2] = 0u & 0x1u;
L_08eed724:;
  c->r[3] = c->r[2] << 1;
  c->r[4] = LBU(c->r[18] + 4u);
  c->r[2] = 0u + 4294967293u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  SB((c->r[18] + 4u), c->r[2]);
  c->r[4] = 0u + 4128u;
  c->r[31] = 0x08eed748; SW((c->r[18] + 8u), 0u); libduelrecord_08eeb400_f_08eeb888(c);
  c->r[30] = c->r[2] + 0u;
  c->r[5] = c->r[16] & 0xffffu;
  c->r[31] = 0x08eed758; c->r[4] = 0u + 2u; libduelrecord_08eeb400_f_08eedce0(c);
  c->r[4] = c->r[30] + 0u;
  c->r[31] = 0x08eed764; c->r[5] = c->r[2] & 0xffffu; psp_call(c, 0x08eefa6c);
  c->r[4] = 0u + 26112u;
  c->r[31] = 0x08eed770; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08eefb5c);
  c->r[2] = c->r[2] + 64u;
  div_(c, (int32_t)c->r[2], (int32_t)c->r[23]);
  c->r[4] = LBU(c->r[18] + 12u);
  c->r[19] = c->r[19] + 1u;
  c->r[22] = c->r[22] + 1u;
  c->r[2] = c->lo;
  c->r[3] = c->r[2] & 0x3fu;
  c->r[2] = 0u + 4294967232u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  SB((c->r[18] + 12u), c->r[2]);
  c->r[18] = c->r[18] + 16u;
L_08eed7a0:;
  c->r[16] = c->r[16] + 1u;
L_08eed7a4:;
  c->r[2] = (int32_t)c->r[16] < 118;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[21] = c->r[21] + 2u; if (t_) goto L_08eed69c;
  }
  c->r[2] = LW(c->r[29] + 52u);
  c->r[3] = 0x8ef0000u;
  SW((c->r[3] + 7196u), c->r[2]);
  c->r[2] = 0x8ef0000u;
  SH((c->r[2] + 7184u), c->r[22]);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LW(c->r[2] + 7204u);
  c->r[31] = 0x08eed7d4; c->r[5] = 0u + 1328u; psp_call(c, 0x08eef294);
  SW((c->r[29] + 56u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eed7e8; c->r[6] = 0u + 1328u; psp_call(c, 0x08eedea4);
  c->r[17] = LW(c->r[29] + 56u);
  c->r[18] = 0x8ef0000u;
  c->r[30] = 0u + 0u;
  c->r[22] = 0u + 0u;
  c->r[16] = 0u + 0u;
  c->r[18] = c->r[18] + 6744u;
L_08eed800:;
  c->r[2] = LBU(c->r[18] + 0u);
  c->r[2] = c->r[2] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[16] = c->r[16] + 1u; goto L_08eed9e8; }
  }
  SH((c->r[17] + 2u), c->r[22]);
  c->r[2] = 0x8ef0000u;
  c->r[2] = LW(c->r[2] + 7200u);
  c->r[20] = c->r[20] + 1u;
  c->r[2] = c->r[2] + c->r[16];
  c->r[2] = LBU(c->r[2] + 204u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[22] = c->r[22] + 1u; if (t_) goto L_08eed9e4;
  }
  SH((c->r[17] + 0u), c->r[16]);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LW(c->r[2] + 7200u);
  c->r[3] = LBU(c->r[17] + 4u);
  c->r[2] = 0u + 4294967294u;
  c->r[4] = c->r[4] + c->r[16];
  c->r[2] = c->r[3] & c->r[2];
  c->r[3] = LBU(c->r[4] + 204u);
  c->r[3] = c->r[3] ^ 0x1u;
  c->r[3] = c->r[3] < 1u;
  c->r[2] = c->r[2] | c->r[3];
  SB((c->r[17] + 4u), c->r[2]);
  c->r[2] = LBU(c->r[17] + 4u);
  c->r[2] = c->r[2] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[5] = LBU(c->r[17] + 4u); goto L_08eed888; }
  }
  c->r[2] = 0x8ef0000u;
  c->r[2] = LW(c->r[2] + 7200u);
  c->r[3] = 0u + 2u;
  c->r[2] = c->r[2] + c->r[16];
  SB((c->r[2] + 204u), c->r[3]);
  c->r[5] = LBU(c->r[17] + 4u);
L_08eed888:;
  c->r[2] = 0u & 0x1u;
  c->r[3] = c->r[2] << 1;
  c->r[4] = 0u + 4294967293u;
  c->r[2] = c->r[5] & c->r[4];
  c->r[2] = c->r[2] | c->r[3];
  SB((c->r[17] + 4u), c->r[2]);
  c->r[21] = 0u + 2u;
  { uint32_t a = c->r[16], b = c->r[21]; (void)a; (void)b; int t_ = a == b;
    SW((c->r[17] + 8u), 0u); if (t_) goto L_08eed93c;
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[16], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eed914;
  }
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eed8c8;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = 0u + 4128u; if (t_) goto L_08eed960;
  }
L_08eed8c8:;
  c->r[31] = 0x08eed8d0; c->r[4] = c->r[21] + 0u; psp_call(c, 0x08eef914);
  c->r[3] = 0u + 3u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[21] = c->r[21] + 1u; goto L_08eed8ec; }
  }
  c->r[2] = LW(c->r[17] + 8u);
  c->r[2] = c->r[2] + 1u;
  SW((c->r[17] + 8u), c->r[2]);
  c->r[21] = c->r[21] + 1u;
L_08eed8ec:;
  c->r[2] = (int32_t)c->r[21] < 152;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eed8c8;
  }
  c->r[4] = LBU(c->r[17] + 4u);
  c->r[2] = 0u + 4294967293u;
  c->r[3] = 0u + 2u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[17] + 4u), c->r[2]); if (t_) goto L_08eed95c;
  }
L_08eed914:;
  c->r[31] = 0x08eed91c;  psp_call(c, 0x08eef66c);
  SW((c->r[17] + 8u), c->r[2]);
  c->r[4] = LBU(c->r[17] + 4u);
  c->r[2] = 0u + 4294967293u;
  c->r[3] = 0u + 2u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[17] + 4u), c->r[2]); if (t_) goto L_08eed95c;
  }
L_08eed93c:;
  c->r[2] = 0x8ef0000u;
  c->r[2] = LHU(c->r[2] + 7184u);
  c->r[3] = 0u + 2u;
  SW((c->r[17] + 8u), c->r[2]);
  c->r[2] = LBU(c->r[17] + 4u);
  c->r[2] = c->r[2] & c->r[4];
  c->r[2] = c->r[2] | c->r[3];
  SB((c->r[17] + 4u), c->r[2]);
L_08eed95c:;
  c->r[4] = 0u + 4128u;
L_08eed960:;
  c->r[31] = 0x08eed968;  libduelrecord_08eeb400_f_08eeb888(c);
  c->r[21] = c->r[2] + 0u;
  c->r[5] = c->r[16] & 0xffffu;
  c->r[31] = 0x08eed978; c->r[4] = 0u + 1u; libduelrecord_08eeb400_f_08eedce0(c);
  c->r[4] = c->r[21] + 0u;
  c->r[31] = 0x08eed984; c->r[5] = c->r[2] & 0xffffu; psp_call(c, 0x08eefa6c);
  c->r[3] = LBU(c->r[17] + 4u);
  c->r[3] = c->r[3] << 30;
  c->r[3] = c->r[3] >> 31;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 26112u; goto L_08eed9ac; }
  }
  c->r[4] = 0u + 21120u;
  c->r[31] = 0x08eed9a4; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08eefb5c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[2] + 64u; if (t_) goto L_08eed9b8;
  }
L_08eed9ac:;
  c->r[31] = 0x08eed9b4; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08eefb5c);
  c->r[2] = c->r[2] + 64u;
L_08eed9b8:;
  div_(c, (int32_t)c->r[2], (int32_t)c->r[23]);
  c->r[4] = LBU(c->r[17] + 12u);
  c->r[30] = c->r[30] + 1u;
  c->r[19] = c->r[19] + 1u;
  c->r[2] = c->lo;
  c->r[3] = c->r[2] & 0x3fu;
  c->r[2] = 0u + 4294967232u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  SB((c->r[17] + 12u), c->r[2]);
  c->r[17] = c->r[17] + 16u;
L_08eed9e4:;
  c->r[16] = c->r[16] + 1u;
L_08eed9e8:;
  c->r[2] = (int32_t)c->r[16] < 83;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[18] = c->r[18] + 2u; if (t_) goto L_08eed800;
  }
  c->r[2] = LW(c->r[29] + 56u);
  c->r[3] = 0x8ef0000u;
  SW((c->r[3] + 7192u), c->r[2]);
  c->r[2] = 0x8ef0000u;
  SH((c->r[2] + 7182u), c->r[30]);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LBU(c->r[2] + 7172u);
  c->r[3] = 0u + 48u;
  c->r[2] = 0u + 4294967055u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8ef0000u;
  SB((c->r[2] + 7172u), c->r[3]);
  c->r[31] = 0x08eeda30; c->r[4] = 0u + 7u; psp_call(c, 0x08eef5b4);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = c->r[19] << 2; goto L_08eeda6c; }
  }
  c->r[3] = 0x8ef0000u;
  c->r[5] = LBU(c->r[3] + 7172u);
  c->r[4] = 0u + 4294967055u;
  c->r[4] = c->r[5] & c->r[4];
  c->r[5] = c->r[5] << 24;
  c->r[5] = c->r[5] >> 28;
  c->r[5] = c->r[5] + 255u;
  c->r[5] = c->r[5] & 0xfu;
  c->r[5] = c->r[5] << 4;
  c->r[3] = 0x8ef0000u;
  c->r[4] = c->r[4] | c->r[5];
  SB((c->r[3] + 7172u), c->r[4]);
  c->r[3] = c->r[19] << 2;
L_08eeda6c:;
  c->r[4] = c->r[3] + c->r[19];
  c->r[3] = c->r[4] << 2;
  c->r[3] = c->r[4] + c->r[3];
  c->r[3] = c->r[3] << 2;
  div_(c, (int32_t)c->r[3], (int32_t)c->r[20]);
  c->r[4] = c->lo;
  c->r[3] = 0x8ef0000u;
  SB((c->r[3] + 7173u), c->r[4]);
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

void libduelrecord_08eeb400_f_08eedabc(CPU *c) {
  TRC(0x08eedabc);
  HOOK(0x08eedabc);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[31] = 0x08eedacc; SW((c->r[29] + 8u), c->r[16]); psp_call(c, 0x08eef2cc);
  c->r[6] = LW(c->r[2] + 4u);
  c->r[3] = c->r[6] & 0x6000u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = c->r[2] + 0u; if (t_) goto L_08eedb08;
  }
  c->r[4] = 0u + 1u;
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08eedaec; c->r[6] = 0u + 16u; psp_call(c, 0x08ef0184);
  c->r[3] = 0u + 3u;
  c->r[2] = 0x8ef0000u;
  SH((c->r[2] + 7168u), c->r[3]);
  c->r[31] = 0x08eedb00; c->r[4] = 0u + 25108u; psp_call(c, 0x08ef025c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08eedcd4;
  }
L_08eedb08:;
  c->r[3] = c->r[6] & 0x180u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[6] & 0x8220u; goto L_08eedb60; }
  }
  c->r[2] = 0x8ef0000u;
  c->r[6] = LBU(c->r[2] + 7172u);
  c->r[3] = 0u + 4294967280u;
  c->r[4] = c->r[6] << 24;
  c->r[5] = c->r[4] >> 28;
  c->r[4] = c->r[6] & 0xfu;
  c->r[4] = c->r[4] + c->r[5];
  c->r[4] = c->r[4] + 4294967295u;
  div_(c, (int32_t)c->r[4], (int32_t)c->r[5]);
  c->r[3] = c->r[6] & c->r[3];
  c->r[2] = 0x8ef0000u;
  c->r[5] = c->hi;
  c->r[5] = c->r[5] & 0xfu;
  c->r[3] = c->r[3] | c->r[5];
  c->r[4] = 0u + 25115u;
  c->r[31] = 0x08eedb58; SB((c->r[2] + 7172u), c->r[3]); psp_call(c, 0x08ef025c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eedcd0;
  }
L_08eedb60:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = LW(c->r[16] + 12u); goto L_08eedbb0; }
  }
  c->r[2] = 0x8ef0000u;
  c->r[6] = LBU(c->r[2] + 7172u);
  c->r[3] = 0u + 4294967280u;
  c->r[4] = c->r[6] & 0xfu;
  c->r[5] = c->r[4] + 1u;
  c->r[4] = c->r[6] << 24;
  c->r[4] = c->r[4] >> 28;
  div_(c, (int32_t)c->r[5], (int32_t)c->r[4]);
  c->r[3] = c->r[6] & c->r[3];
  c->r[2] = 0x8ef0000u;
  c->r[5] = c->hi;
  c->r[5] = c->r[5] & 0xfu;
  c->r[3] = c->r[3] | c->r[5];
  c->r[4] = 0u + 25115u;
  c->r[31] = 0x08eedba8; SB((c->r[2] + 7172u), c->r[3]); psp_call(c, 0x08ef025c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eedcd0;
  }
L_08eedbb0:;
  c->r[3] = c->r[4] & 0x10u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[4] & 0x40u; goto L_08eedc54; }
  }
  c->r[3] = 0x8ef0000u;
  c->r[4] = LBU(c->r[3] + 7172u);
  c->r[3] = 0x8ef0000u;
  c->r[4] = c->r[4] & 0xfu;
  c->r[3] = c->r[3] + 7174u;
  c->r[5] = c->r[4] << 1;
  c->r[5] = c->r[3] + c->r[5];
  c->r[3] = LHU(c->r[5] + 0u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[3] = c->r[6] & 0x10u; goto L_08eedbfc; }
  }
  c->r[2] = c->r[3] + 4294967295u;
  SH((c->r[5] + 0u), c->r[2]);
  c->r[31] = 0x08eedbf4; c->r[4] = 0u + 25106u; psp_call(c, 0x08ef025c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eedcd0;
  }
L_08eedbfc:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eedcd0;
  }
  c->r[31] = 0x08eedc0c;  libduelrecord_08eeb400_f_08eedd9c(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08eedcd0;
  }
  c->r[2] = 0x8ef0000u;
  c->r[2] = LBU(c->r[2] + 7172u);
  c->r[31] = 0x08eedc24; c->r[4] = c->r[2] & 0xfu; libduelrecord_08eeb400_f_08eedd9c(c);
  c->r[3] = 0x8ef0000u;
  c->r[5] = LBU(c->r[3] + 7172u);
  c->r[4] = 0u + 25106u;
  c->r[3] = 0x8ef0000u;
  c->r[5] = c->r[5] & 0xfu;
  c->r[3] = c->r[3] + 7174u;
  c->r[5] = c->r[5] << 1;
  c->r[3] = c->r[3] + c->r[5];
  c->r[31] = 0x08eedc4c; SH((c->r[3] + 0u), c->r[2]); psp_call(c, 0x08ef025c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eedcd0;
  }
L_08eedc54:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eedcd0;
  }
  c->r[2] = 0x8ef0000u;
  c->r[2] = LBU(c->r[2] + 7172u);
  c->r[31] = 0x08eedc6c; c->r[4] = c->r[2] & 0xfu; libduelrecord_08eeb400_f_08eedd9c(c);
  c->r[3] = 0x8ef0000u;
  c->r[4] = LBU(c->r[3] + 7172u);
  c->r[3] = 0x8ef0000u;
  c->r[4] = c->r[4] & 0xfu;
  c->r[3] = c->r[3] + 7174u;
  c->r[4] = c->r[4] << 1;
  c->r[4] = c->r[3] + c->r[4];
  c->r[3] = LHU(c->r[4] + 0u);
  c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[2];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = LW(c->r[16] + 4u); goto L_08eedcb0; }
  }
  c->r[2] = c->r[3] + 1u;
  SH((c->r[4] + 0u), c->r[2]);
  c->r[31] = 0x08eedca8; c->r[4] = 0u + 25106u; psp_call(c, 0x08ef025c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eedcd0;
  }
L_08eedcb0:;
  c->r[3] = c->r[3] & 0x40u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eedcd0;
  }
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08eedcd0;
  }
  SH((c->r[4] + 0u), 0u);
  c->r[31] = 0x08eedcd0; c->r[4] = 0u + 25106u; psp_call(c, 0x08ef025c);
L_08eedcd0:;
  c->r[31] = LW(c->r[29] + 12u);
L_08eedcd4:;
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void libduelrecord_08eeb400_f_08eedce0(CPU *c) {
  TRC(0x08eedce0);
  HOOK(0x08eedce0);
  c->r[3] = c->r[4] & 0xffffu;
  c->r[2] = 0u + 2u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[5] & 0xffffu; goto L_08eedd64; }
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[5] & 0xffffu; goto L_08eedd38; }
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[5] & 0xffffu; goto L_08eedd0c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08eedd94;
  }
L_08eedd0c:;
  c->r[1] = (int32_t)c->r[2] < 40;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eedd90;
  }
  c->r[3] = c->r[2] << 1;
  c->r[2] = 0x8ef0000u;
  c->r[2] = c->r[2] + 6664u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = LHU(c->r[2] + 0u);
  c->r[2] = c->r[2] << 16;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[2] >> 17; if (t_) goto L_08eedd94;
  }
L_08eedd38:;
  c->r[1] = (int32_t)c->r[2] < 83;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eedd90;
  }
  c->r[3] = c->r[2] << 1;
  c->r[2] = 0x8ef0000u;
  c->r[2] = c->r[2] + 6744u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = LHU(c->r[2] + 0u);
  c->r[2] = c->r[2] << 16;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[2] >> 17; if (t_) goto L_08eedd94;
  }
L_08eedd64:;
  c->r[1] = (int32_t)c->r[2] < 117;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eedd90;
  }
  c->r[3] = c->r[2] << 1;
  c->r[2] = 0x8ef0000u;
  c->r[2] = c->r[2] + 6912u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = LHU(c->r[2] + 0u);
  c->r[2] = c->r[2] << 16;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[2] >> 17; if (t_) goto L_08eedd94;
  }
L_08eedd90:;
  c->r[2] = 0u + 0u;
L_08eedd94:;
   return;
}

void libduelrecord_08eeb400_f_08eedd9c(CPU *c) {
  TRC(0x08eedd9c);
  HOOK(0x08eedd9c);
  c->r[4] = c->r[4] & 0xffffu;
  c->r[2] = 0x8ef0000u;
  c->r[3] = c->r[4] << 1;
  c->r[2] = c->r[2] + 7180u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[5] = LHU(c->r[2] + 0u);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = (int32_t)a > 0;
    if (t_) { c->r[7] = 0u + 0u; goto L_08eeddc4; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08eede3c;
  }
L_08eeddc4:;
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[6] = 0u + 0u; if (t_) goto L_08eede2c;
  }
  c->r[2] = 0x8ef0000u;
  c->r[3] = c->r[4] << 2;
  c->r[2] = c->r[2] + 7168u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[4] = c->r[2] + 20u;
  c->r[2] = c->r[5] - c->r[7];
L_08eedde4:;
  c->r[3] = c->r[2] + 4294967295u;
  c->r[2] = (int32_t)c->r[3] < (int32_t)c->r[5];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = LW(c->r[4] + 0u); goto L_08eeddfc; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08eede04;
  }
L_08eeddfc:;
  c->r[3] = c->r[3] << 4;
  c->r[2] = c->r[2] + c->r[3];
L_08eede04:;
  c->r[2] = LBU(c->r[2] + 12u);
  c->r[2] = c->r[2] & 0x3fu;
  c->r[6] = c->r[6] + c->r[2];
  c->r[1] = (int32_t)c->r[6] < 10;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eede2c;
  }
  c->r[7] = c->r[7] + 1u;
  c->r[2] = (int32_t)c->r[7] < (int32_t)c->r[5];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = c->r[5] - c->r[7]; goto L_08eedde4; }
  }
L_08eede2c:;
  { uint32_t a = c->r[5], b = c->r[7]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = c->r[5] - c->r[7]; goto L_08eede3c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08eede3c;
  }
L_08eede3c:;
   return;
}

typedef struct { uint32_t addr; void (*fn)(CPU *); } FnEntry;
const FnEntry libduelrecord_08eeb400_fns[] = {
  {0x08eeb400, libduelrecord_08eeb400_f_08eeb400},
  {0x08eeb408, libduelrecord_08eeb400_f_08eeb408},
  {0x08eeb4fc, libduelrecord_08eeb400_f_08eeb4fc},
  {0x08eeb604, libduelrecord_08eeb400_f_08eeb604},
  {0x08eeb68c, libduelrecord_08eeb400_f_08eeb68c},
  {0x08eeb6f0, libduelrecord_08eeb400_f_08eeb6f0},
  {0x08eeb798, libduelrecord_08eeb400_f_08eeb798},
  {0x08eeb7a0, libduelrecord_08eeb400_f_08eeb7a0},
  {0x08eeb7d8, libduelrecord_08eeb400_f_08eeb7d8},
  {0x08eeb888, libduelrecord_08eeb400_f_08eeb888},
  {0x08eeb974, libduelrecord_08eeb400_f_08eeb974},
  {0x08eeba04, libduelrecord_08eeb400_f_08eeba04},
  {0x08eeba14, libduelrecord_08eeb400_f_08eeba14},
  {0x08eeba90, libduelrecord_08eeb400_f_08eeba90},
  {0x08eebddc, libduelrecord_08eeb400_f_08eebddc},
  {0x08eebe20, libduelrecord_08eeb400_f_08eebe20},
  {0x08eec100, libduelrecord_08eeb400_f_08eec100},
  {0x08eec5e8, libduelrecord_08eeb400_f_08eec5e8},
  {0x08eec90c, libduelrecord_08eeb400_f_08eec90c},
  {0x08eecb70, libduelrecord_08eeb400_f_08eecb70},
  {0x08eecc80, libduelrecord_08eeb400_f_08eecc80},
  {0x08eecf5c, libduelrecord_08eeb400_f_08eecf5c},
  {0x08eed1e0, libduelrecord_08eeb400_f_08eed1e0},
  {0x08eed4b0, libduelrecord_08eeb400_f_08eed4b0},
  {0x08eedabc, libduelrecord_08eeb400_f_08eedabc},
  {0x08eedce0, libduelrecord_08eeb400_f_08eedce0},
  {0x08eedd9c, libduelrecord_08eeb400_f_08eedd9c},
};
const unsigned libduelrecord_08eeb400_nfns = 27;
typedef struct { uint32_t stub, nid; const char *lib, *name; } ImportEntry;
const ImportEntry libduelrecord_08eeb400_imports[] = {
  {0x08eede44, 0x00d1378f, "libehsys", "nid_00d1378f"},
  {0x08eede4c, 0x4bdeb2a8, "libehsys", "nid_4bdeb2a8"},
  {0x08eede54, 0xd9392ccb, "libehsys", "nid_d9392ccb"},
  {0x08eede5c, 0xcab439df, "libehsys", "nid_cab439df"},
  {0x08eede64, 0x7661e728, "libehsys", "sprintf"},
  {0x08eede6c, 0x411b4582, "libehsys", "nid_411b4582"},
  {0x08eede74, 0xeb6d20a5, "libehsys", "nid_eb6d20a5"},
  {0x08eede7c, 0xe13b6dae, "libehsys", "nid_e13b6dae"},
  {0x08eede84, 0x09f5941e, "libehsys", "nid_09f5941e"},
  {0x08eede8c, 0x481c9ada, "libehsys", "nid_481c9ada"},
  {0x08eede94, 0xb1a37f44, "libehsys", "nid_b1a37f44"},
  {0x08eede9c, 0xad8af84f, "libehsys", "nid_ad8af84f"},
  {0x08eedea4, 0x10f3bb61, "libehsys", "nid_10f3bb61"},
  {0x08eedeac, 0xb8d7c11e, "libehsys", "nid_b8d7c11e"},
  {0x08eedeb4, 0xab7592ff, "libehsys", "nid_ab7592ff"},
  {0x08eedebc, 0x81d0d1f7, "libehsys", "nid_81d0d1f7"},
  {0x08eedec4, 0xa48d2592, "libehsys", "nid_a48d2592"},
  {0x08eedecc, 0x1b00fb95, "libehsys", "nid_1b00fb95"},
  {0x08eeded4, 0xe821e845, "libehsys", "nid_e821e845"},
  {0x08eededc, 0x27f9052c, "libehsys", "nid_27f9052c"},
  {0x08eedee4, 0xec6f1cf2, "libehsys", "nid_ec6f1cf2"},
  {0x08eedeec, 0xb49a7697, "libehsys", "nid_b49a7697"},
  {0x08eedef4, 0x476fd94a, "libehsys", "nid_476fd94a"},
  {0x08eedefc, 0xc0ab8932, "libehsys", "nid_c0ab8932"},
  {0x08eedf04, 0x7ab35214, "libehsys", "nid_7ab35214"},
  {0x08eedf0c, 0x52df196c, "libehsys", "strlen"},
  {0x08eedf14, 0x3eb35691, "libehsys", "nid_3eb35691"},
  {0x08eedf1c, 0x4c0e0274, "libehsys", "nid_4c0e0274"},
  {0x08eedf24, 0x0d188658, "libehsys", "nid_0d188658"},
  {0x08eedf2c, 0x60054052, "libehsys", "nid_60054052"},
  {0x08eedf34, 0xb2eca684, "libehsys", "nid_b2eca684"},
  {0x08eedf3c, 0x7e66d731, "libehsys", "nid_7e66d731"},
  {0x08eedf44, 0x977de386, "libehsys", "sceKernelLoadModule"},
  {0x08eedf4c, 0xb7f46618, "libehsys", "nid_b7f46618"},
  {0x08eedf54, 0x50f0c1ec, "libehsys", "sceKernelStartModule"},
  {0x08eedf5c, 0xd1ff982a, "libehsys", "sceKernelStopModule"},
  {0x08eedf64, 0x2e0911aa, "libehsys", "sceKernelUnloadModule"},
  {0x08eedf6c, 0xcc1d3699, "libehsys", "nid_cc1d3699"},
  {0x08eedf74, 0x748cbed9, "libehsys", "sceKernelQueryModuleInfo"},
  {0x08eedf7c, 0xf0a26395, "libehsys", "sceKernelGetModuleId"},
  {0x08eedf84, 0xd8b73127, "libehsys", "sceKernelGetModuleIdByAddress"},
  {0x08eedf8c, 0x644395e2, "libehsys", "sceKernelGetModuleIdList"},
  {0x08eedf94, 0x79d1c3fa, "libehsys", "sceKernelDcacheWritebackAll"},
  {0x08eedf9c, 0xb435dec5, "libehsys", "sceKernelDcacheWritebackInvalidateAll"},
  {0x08eedfa4, 0x37fb5c42, "libehsys", "sceKernelGetGPI"},
  {0x08eedfac, 0x13a5abef, "libehsys", "sceKernelPrintf"},
  {0x08eedfb4, 0xea748e31, "libehsys", "sceKernelChangeCurrentThreadAttr"},
  {0x08eedfbc, 0x369ed59d, "libehsys", "sceKernelGetSystemTimeLow"},
  {0x08eedfc4, 0x82bc5777, "libehsys", "sceKernelGetSystemTimeWide"},
  {0x08eedfcc, 0xc07bb470, "libehsys", "sceKernelCreateFpl"},
  {0x08eedfd4, 0xd979e9bf, "libehsys", "sceKernelAllocateFpl"},
  {0x08eedfdc, 0xf6414a71, "libehsys", "sceKernelFreeFpl"},
  {0x08eedfe4, 0xed1410e0, "libehsys", "sceKernelDeleteFpl"},
  {0x08eedfec, 0xf919f628, "libehsys", "sceKernelTotalFreeMemSize"},
  {0x08eedff4, 0xa291f107, "libehsys", "sceKernelMaxFreeMemSize"},
  {0x08eedffc, 0xf27a9c51, "libehsys", "sceIoRemove"},
  {0x08eee004, 0x06a70004, "libehsys", "sceIoMkdir"},
  {0x08eee00c, 0x1117c65f, "libehsys", "sceIoRmdir"},
  {0x08eee014, 0x779103a0, "libehsys", "sceIoRename"},
  {0x08eee01c, 0x55f4717d, "libehsys", "sceIoChdir"},
  {0x08eee024, 0x54f5fb11, "libehsys", "sceIoDevctl"},
  {0x08eee02c, 0xab96437f, "libehsys", "sceIoSync"},
  {0x08eee034, 0x08bd7374, "libehsys", "sceIoGetDevType"},
  {0x08eee03c, 0x109f50bc, "libehsys", "sceIoOpen"},
  {0x08eee044, 0x810c4bc3, "libehsys", "sceIoClose"},
  {0x08eee04c, 0x63632449, "libehsys", "sceIoIoctl"},
  {0x08eee054, 0x27eb27b8, "libehsys", "sceIoLseek"},
  {0x08eee05c, 0x68963324, "libehsys", "sceIoLseek32"},
  {0x08eee064, 0x6a638d83, "libehsys", "sceIoRead"},
  {0x08eee06c, 0x42ec03ac, "libehsys", "sceIoWrite"},
  {0x08eee074, 0x3251ea56, "libehsys", "sceIoPollAsync"},
  {0x08eee07c, 0xe23eec33, "libehsys", "sceIoWaitAsync"},
  {0x08eee084, 0x35dbd746, "libehsys", "sceIoWaitAsyncCB"},
  {0x08eee08c, 0xa12a0514, "libehsys", "sceIoSetAsyncCallback"},
  {0x08eee094, 0x89aa9906, "libehsys", "sceIoOpenAsync"},
  {0x08eee09c, 0xff5940b6, "libehsys", "sceIoCloseAsync"},
  {0x08eee0a4, 0xe95a012b, "libehsys", "sceIoIoctlAsync"},
  {0x08eee0ac, 0x71b19e77, "libehsys", "sceIoLseekAsync"},
  {0x08eee0b4, 0x1b385d8f, "libehsys", "sceIoLseek32Async"},
  {0x08eee0bc, 0xa0b5a7c2, "libehsys", "sceIoReadAsync"},
  {0x08eee0c4, 0x0facab19, "libehsys", "sceIoWriteAsync"},
  {0x08eee0cc, 0xb293727f, "libehsys", "sceIoChangeAsyncPriority"},
  {0x08eee0d4, 0xe8bc6571, "libehsys", "sceIoCancel"},
  {0x08eee0dc, 0x5c2be2cc, "libehsys", "sceIoGetFdList"},
  {0x08eee0e4, 0xb29ddf9c, "libehsys", "sceIoDopen"},
  {0x08eee0ec, 0xeb092469, "libehsys", "sceIoDclose"},
  {0x08eee0f4, 0xe3eb004c, "libehsys", "sceIoDread"},
  {0x08eee0fc, 0xace946e8, "libehsys", "sceIoGetstat"},
  {0x08eee104, 0xe47e40e4, "libehsys", "sceGeEdramGetAddr"},
  {0x08eee10c, 0x3624ae78, "libehsys", "nid_3624ae78"},
  {0x08eee114, 0x74149c02, "libehsys", "nid_74149c02"},
  {0x08eee11c, 0x5f01916f, "libehsys", "nid_5f01916f"},
  {0x08eee124, 0xba8cf6b9, "libehsys", "nid_ba8cf6b9"},
  {0x08eee12c, 0x748a3e9a, "libehsys", "nid_748a3e9a"},
  {0x08eee134, 0x96cdbba5, "libehsys", "nid_96cdbba5"},
  {0x08eee13c, 0x965ca48b, "libehsys", "nid_965ca48b"},
  {0x08eee144, 0xc346b5c5, "libehsys", "nid_c346b5c5"},
  {0x08eee14c, 0xba640d21, "libehsys", "nid_ba640d21"},
  {0x08eee154, 0xa109d5df, "libehsys", "nid_a109d5df"},
  {0x08eee15c, 0xff4aa179, "libehsys", "nid_ff4aa179"},
  {0x08eee164, 0x14b38e31, "libehsys", "nid_14b38e31"},
  {0x08eee16c, 0xe8d57dc6, "libehsys", "nid_e8d57dc6"},
  {0x08eee174, 0x0f32aa45, "libehsys", "nid_0f32aa45"},
  {0x08eee17c, 0xcccc2edc, "libehsys", "nid_cccc2edc"},
  {0x08eee184, 0x9b14983b, "libehsys", "nid_9b14983b"},
  {0x08eee18c, 0xfbcd6a8f, "libehsys", "nid_fbcd6a8f"},
  {0x08eee194, 0x58f73755, "libehsys", "nid_58f73755"},
  {0x08eee19c, 0x7e0eadde, "libehsys", "nid_7e0eadde"},
  {0x08eee1a4, 0x4b4f39fc, "libehsys", "nid_4b4f39fc"},
  {0x08eee1ac, 0xe23d564b, "libehsys", "nid_e23d564b"},
  {0x08eee1b4, 0x117a6250, "libehsys", "nid_117a6250"},
  {0x08eee1bc, 0x7a69a18e, "libehsys", "nid_7a69a18e"},
  {0x08eee1c4, 0x9e6d4ff2, "libehsys", "nid_9e6d4ff2"},
  {0x08eee1cc, 0xb2ec763d, "libehsys", "nid_b2ec763d"},
  {0x08eee1d4, 0xf80c91bb, "libehsys", "nid_f80c91bb"},
  {0x08eee1dc, 0x5071e27a, "libehsys", "nid_5071e27a"},
  {0x08eee1e4, 0x5bc74146, "libehsys", "nid_5bc74146"},
  {0x08eee1ec, 0x9c6dc914, "libehsys", "nid_9c6dc914"},
  {0x08eee1f4, 0x0510d59d, "libehsys", "nid_0510d59d"},
  {0x08eee1fc, 0xf3870132, "libehsys", "nid_f3870132"},
  {0x08eee204, 0x9f92f1f7, "libehsys", "nid_9f92f1f7"},
  {0x08eee20c, 0x71096c1d, "libehsys", "nid_71096c1d"},
  {0x08eee214, 0x369f1278, "libehsys", "nid_369f1278"},
  {0x08eee21c, 0xd9f56690, "libehsys", "nid_d9f56690"},
  {0x08eee224, 0x8f2316e1, "libehsys", "nid_8f2316e1"},
  {0x08eee22c, 0xa0547747, "libehsys", "nid_a0547747"},
  {0x08eee234, 0x388d8736, "libehsys", "nid_388d8736"},
  {0x08eee23c, 0x05750a7c, "libehsys", "nid_05750a7c"},
  {0x08eee244, 0xe4e2ad90, "libehsys", "nid_e4e2ad90"},
  {0x08eee24c, 0xcb7dc84f, "libehsys", "nid_cb7dc84f"},
  {0x08eee254, 0xfbf63762, "libehsys", "nid_fbf63762"},
  {0x08eee25c, 0xa79e81d7, "libehsys", "nid_a79e81d7"},
  {0x08eee264, 0xe4a45c4a, "libehsys", "nid_e4a45c4a"},
  {0x08eee26c, 0x1290e81a, "libehsys", "nid_1290e81a"},
  {0x08eee274, 0xf0e6ee76, "libehsys", "nid_f0e6ee76"},
  {0x08eee27c, 0x3e91b57c, "libehsys", "nid_3e91b57c"},
  {0x08eee284, 0x178a6887, "libehsys", "nid_178a6887"},
  {0x08eee28c, 0xe350525e, "libehsys", "nid_e350525e"},
  {0x08eee294, 0x0f2615a4, "libehsys", "nid_0f2615a4"},
  {0x08eee29c, 0x41810056, "libehsys", "nid_41810056"},
  {0x08eee2a4, 0x9094a8c2, "libehsys", "nid_9094a8c2"},
  {0x08eee2ac, 0xbc927494, "libehsys", "nid_bc927494"},
  {0x08eee2b4, 0x53a44c1f, "libehsys", "nid_53a44c1f"},
  {0x08eee2bc, 0xffef73eb, "libehsys", "nid_ffef73eb"},
  {0x08eee2c4, 0x68522d68, "libehsys", "nid_68522d68"},
  {0x08eee2cc, 0x5c5f727c, "libehsys", "nid_5c5f727c"},
  {0x08eee2d4, 0x8d9b9a1a, "libehsys", "nid_8d9b9a1a"},
  {0x08eee2dc, 0x5ba364bb, "libehsys", "nid_5ba364bb"},
  {0x08eee2e4, 0x6768dc54, "libehsys", "nid_6768dc54"},
  {0x08eee2ec, 0xecf09c07, "libehsys", "nid_ecf09c07"},
  {0x08eee2f4, 0x43e715b7, "libehsys", "nid_43e715b7"},
  {0x08eee2fc, 0x3a4d566b, "libehsys", "nid_3a4d566b"},
  {0x08eee304, 0x3ba5c5cc, "libehsys", "nid_3ba5c5cc"},
  {0x08eee30c, 0x16ab1034, "libehsys", "nid_16ab1034"},
  {0x08eee314, 0xbdea3115, "libehsys", "nid_bdea3115"},
  {0x08eee31c, 0x8053c305, "libehsys", "nid_8053c305"},
  {0x08eee324, 0x9a2224d3, "libehsys", "nid_9a2224d3"},
  {0x08eee32c, 0xd4042f7c, "libehsys", "nid_d4042f7c"},
  {0x08eee334, 0x806b7b05, "libehsys", "nid_806b7b05"},
  {0x08eee33c, 0x8641512c, "libehsys", "nid_8641512c"},
  {0x08eee344, 0x7e5aed26, "libehsys", "nid_7e5aed26"},
  {0x08eee34c, 0x7debf6fa, "libehsys", "nid_7debf6fa"},
  {0x08eee354, 0xb07562ab, "libehsys", "nid_b07562ab"},
  {0x08eee35c, 0xbe7b518f, "libehsys", "nid_be7b518f"},
  {0x08eee364, 0xe4ebcee2, "libehsys", "nid_e4ebcee2"},
  {0x08eee36c, 0x050a7eb0, "libehsys", "nid_050a7eb0"},
  {0x08eee374, 0x29631777, "libehsys", "nid_29631777"},
  {0x08eee37c, 0xb47bc55f, "libehsys", "nid_b47bc55f"},
  {0x08eee384, 0x4eedc120, "libehsys", "nid_4eedc120"},
  {0x08eee38c, 0xf99f7ffb, "libehsys", "nid_f99f7ffb"},
  {0x08eee394, 0xa24af273, "libehsys", "nid_a24af273"},
  {0x08eee39c, 0xe587a0ab, "libehsys", "nid_e587a0ab"},
  {0x08eee3a4, 0xb8730cb7, "libehsys", "nid_b8730cb7"},
  {0x08eee3ac, 0xb3483885, "libehsys", "nid_b3483885"},
  {0x08eee3b4, 0xf668966a, "libehsys", "nid_f668966a"},
  {0x08eee3bc, 0xc14ca370, "libehsys", "nid_c14ca370"},
  {0x08eee3c4, 0xb0b70670, "libehsys", "nid_b0b70670"},
  {0x08eee3cc, 0x59441f22, "libehsys", "nid_59441f22"},
  {0x08eee3d4, 0x00cd91e3, "libehsys", "nid_00cd91e3"},
  {0x08eee3dc, 0x6fa368ce, "libehsys", "nid_6fa368ce"},
  {0x08eee3e4, 0x6caa7395, "libehsys", "nid_6caa7395"},
  {0x08eee3ec, 0x420e7db5, "libehsys", "nid_420e7db5"},
  {0x08eee3f4, 0x85144720, "libehsys", "nid_85144720"},
  {0x08eee3fc, 0x233752d9, "libehsys", "nid_233752d9"},
  {0x08eee404, 0x76ea262b, "libehsys", "nid_76ea262b"},
  {0x08eee40c, 0xa898ccb6, "libehsys", "nid_a898ccb6"},
  {0x08eee414, 0xce3e50f0, "libehsys", "nid_ce3e50f0"},
  {0x08eee41c, 0xc3955def, "libehsys", "nid_c3955def"},
  {0x08eee424, 0x4f22c9aa, "libehsys", "nid_4f22c9aa"},
  {0x08eee42c, 0xf2bd0694, "libehsys", "nid_f2bd0694"},
  {0x08eee434, 0xf8cdbcab, "libehsys", "nid_f8cdbcab"},
  {0x08eee43c, 0xef9740b0, "libehsys", "nid_ef9740b0"},
  {0x08eee444, 0x5739d1f8, "libehsys", "nid_5739d1f8"},
  {0x08eee44c, 0x9efdc9b9, "libehsys", "nid_9efdc9b9"},
  {0x08eee454, 0xa3b7a6e9, "libehsys", "nid_a3b7a6e9"},
  {0x08eee45c, 0xb08ec132, "libehsys", "nid_b08ec132"},
  {0x08eee464, 0x8634fba0, "libehsys", "nid_8634fba0"},
  {0x08eee46c, 0x286a42ae, "libehsys", "nid_286a42ae"},
  {0x08eee474, 0x7812bd99, "libehsys", "nid_7812bd99"},
  {0x08eee47c, 0x0089b865, "libehsys", "nid_0089b865"},
  {0x08eee484, 0x42c464d5, "libehsys", "nid_42c464d5"},
  {0x08eee48c, 0x2eb1bd8b, "libehsys", "nid_2eb1bd8b"},
  {0x08eee494, 0x8ca1052f, "libehsys", "nid_8ca1052f"},
  {0x08eee49c, 0x8ea5cce1, "libehsys", "nid_8ea5cce1"},
  {0x08eee4a4, 0x4258fc8d, "libehsys", "nid_4258fc8d"},
  {0x08eee4ac, 0x3e69656b, "libehsys", "nid_3e69656b"},
  {0x08eee4b4, 0x32e84473, "libehsys", "nid_32e84473"},
  {0x08eee4bc, 0x7e266873, "libehsys", "nid_7e266873"},
  {0x08eee4c4, 0x694ea1d3, "libehsys", "nid_694ea1d3"},
  {0x08eee4cc, 0xa38aa0e9, "libehsys", "nid_a38aa0e9"},
  {0x08eee4d4, 0x0d801700, "libehsys", "nid_0d801700"},
  {0x08eee4dc, 0x74161a40, "libehsys", "nid_74161a40"},
  {0x08eee4e4, 0xe0d05cda, "libehsys", "nid_e0d05cda"},
  {0x08eee4ec, 0x5810b6c0, "libehsys", "nid_5810b6c0"},
  {0x08eee4f4, 0xda34fb1a, "libehsys", "nid_da34fb1a"},
  {0x08eee4fc, 0x40303f26, "libehsys", "nid_40303f26"},
  {0x08eee504, 0x8f3d00d1, "libehsys", "nid_8f3d00d1"},
  {0x08eee50c, 0x307df57a, "libehsys", "nid_307df57a"},
  {0x08eee514, 0xe64c3946, "libehsys", "nid_e64c3946"},
  {0x08eee51c, 0xc0028baa, "libehsys", "nid_c0028baa"},
  {0x08eee524, 0xfe3b7eb5, "libehsys", "nid_fe3b7eb5"},
  {0x08eee52c, 0x9f463359, "libehsys", "nid_9f463359"},
  {0x08eee534, 0xf2609482, "libehsys", "nid_f2609482"},
  {0x08eee53c, 0x2034ffd9, "libehsys", "nid_2034ffd9"},
  {0x08eee544, 0xce32b68d, "libehsys", "nid_ce32b68d"},
  {0x08eee54c, 0x295bf133, "libehsys", "nid_295bf133"},
  {0x08eee554, 0xf1ce796c, "libehsys", "nid_f1ce796c"},
  {0x08eee55c, 0x722a420f, "libehsys", "nid_722a420f"},
  {0x08eee564, 0x333f5b0c, "libehsys", "nid_333f5b0c"},
  {0x08eee56c, 0xcfc58802, "libehsys", "nid_cfc58802"},
  {0x08eee574, 0xcd8623a1, "libehsys", "nid_cd8623a1"},
  {0x08eee57c, 0x6e92cf51, "libehsys", "nid_6e92cf51"},
  {0x08eee584, 0x7d47e137, "libehsys", "nid_7d47e137"},
  {0x08eee58c, 0x67537638, "libehsys", "nid_67537638"},
  {0x08eee594, 0x9cf6e52e, "libehsys", "nid_9cf6e52e"},
  {0x08eee59c, 0xde9a11c7, "libehsys", "nid_de9a11c7"},
  {0x08eee5a4, 0x75ed958e, "libehsys", "nid_75ed958e"},
  {0x08eee5ac, 0x73570699, "libehsys", "nid_73570699"},
  {0x08eee5b4, 0x3bbf0bd5, "libehsys", "nid_3bbf0bd5"},
  {0x08eee5bc, 0x839df9e1, "libehsys", "nid_839df9e1"},
  {0x08eee5c4, 0xeafa1bc0, "libehsys", "nid_eafa1bc0"},
  {0x08eee5cc, 0xed06f118, "libehsys", "nid_ed06f118"},
  {0x08eee5d4, 0x8049b8df, "libehsys", "nid_8049b8df"},
  {0x08eee5dc, 0x1f3aaff2, "libehsys", "nid_1f3aaff2"},
  {0x08eee5e4, 0x5341bf3b, "libehsys", "nid_5341bf3b"},
  {0x08eee5ec, 0x3a786605, "libehsys", "nid_3a786605"},
  {0x08eee5f4, 0xaa6e3aea, "libehsys", "nid_aa6e3aea"},
  {0x08eee5fc, 0xd3890ecb, "libehsys", "nid_d3890ecb"},
  {0x08eee604, 0x15be7861, "libehsys", "nid_15be7861"},
  {0x08eee60c, 0x310de5c7, "libehsys", "nid_310de5c7"},
  {0x08eee614, 0x8b52b60d, "libehsys", "nid_8b52b60d"},
  {0x08eee61c, 0xe71b4a22, "libehsys", "nid_e71b4a22"},
  {0x08eee624, 0xbc1d779c, "libehsys", "nid_bc1d779c"},
  {0x08eee62c, 0x23e473a6, "libehsys", "nid_23e473a6"},
  {0x08eee634, 0x8a435d84, "libehsys", "nid_8a435d84"},
  {0x08eee63c, 0x37548694, "libehsys", "nid_37548694"},
  {0x08eee644, 0x2314bc7b, "libehsys", "nid_2314bc7b"},
  {0x08eee64c, 0x06f6a476, "libehsys", "nid_06f6a476"},
  {0x08eee654, 0x1d267982, "libehsys", "nid_1d267982"},
  {0x08eee65c, 0xcd1f4251, "libehsys", "nid_cd1f4251"},
  {0x08eee664, 0x2c0929fe, "libehsys", "nid_2c0929fe"},
  {0x08eee66c, 0x5fcda4dc, "libehsys", "nid_5fcda4dc"},
  {0x08eee674, 0x509a66e6, "libehsys", "nid_509a66e6"},
  {0x08eee67c, 0xa8eb39c9, "libehsys", "nid_a8eb39c9"},
  {0x08eee684, 0xe0786b49, "libehsys", "nid_e0786b49"},
  {0x08eee68c, 0xe27e6e5e, "libehsys", "nid_e27e6e5e"},
  {0x08eee694, 0x8bfd0b7b, "libehsys", "nid_8bfd0b7b"},
  {0x08eee69c, 0xddee7637, "libehsys", "nid_ddee7637"},
  {0x08eee6a4, 0x633c134b, "libehsys", "nid_633c134b"},
  {0x08eee6ac, 0xd0b3477a, "libehsys", "nid_d0b3477a"},
  {0x08eee6b4, 0xe0277a7d, "libehsys", "nid_e0277a7d"},
  {0x08eee6bc, 0xe60a581a, "libehsys", "nid_e60a581a"},
  {0x08eee6c4, 0x34796dbe, "libehsys", "nid_34796dbe"},
  {0x08eee6cc, 0x6f0f019c, "libehsys", "nid_6f0f019c"},
  {0x08eee6d4, 0x5705c256, "libehsys", "nid_5705c256"},
  {0x08eee6dc, 0x21f68b7a, "libehsys", "nid_21f68b7a"},
  {0x08eee6e4, 0x43ddac30, "libehsys", "nid_43ddac30"},
  {0x08eee6ec, 0xbc31ac59, "libehsys", "nid_bc31ac59"},
  {0x08eee6f4, 0xf5477bcf, "libehsys", "nid_f5477bcf"},
  {0x08eee6fc, 0xba5dc138, "libehsys", "nid_ba5dc138"},
  {0x08eee704, 0xa025f5d0, "libehsys", "nid_a025f5d0"},
  {0x08eee70c, 0x8e537509, "libehsys", "nid_8e537509"},
  {0x08eee714, 0x006c8ee8, "libehsys", "nid_006c8ee8"},
  {0x08eee71c, 0x64ce5f24, "libehsys", "nid_64ce5f24"},
  {0x08eee724, 0x7bcb8905, "libehsys", "nid_7bcb8905"},
  {0x08eee72c, 0xaccdb524, "libehsys", "nid_accdb524"},
  {0x08eee734, 0xbb54bcfe, "libehsys", "nid_bb54bcfe"},
  {0x08eee73c, 0x12da0de2, "libehsys", "nid_12da0de2"},
  {0x08eee744, 0x538a2a9d, "libehsys", "nid_538a2a9d"},
  {0x08eee74c, 0x0c27dc4a, "libehsys", "nid_0c27dc4a"},
  {0x08eee754, 0x44af2c28, "libehsys", "nid_44af2c28"},
  {0x08eee75c, 0xf16047db, "libehsys", "nid_f16047db"},
  {0x08eee764, 0x29de8d72, "libehsys", "nid_29de8d72"},
  {0x08eee76c, 0x491faf71, "libehsys", "nid_491faf71"},
  {0x08eee774, 0xbb238b83, "libehsys", "nid_bb238b83"},
  {0x08eee77c, 0xe3a55ece, "libehsys", "nid_e3a55ece"},
  {0x08eee784, 0xeaf270e3, "libehsys", "nid_eaf270e3"},
  {0x08eee78c, 0x32cb111b, "libehsys", "nid_32cb111b"},
  {0x08eee794, 0x0a9b32c8, "libehsys", "nid_0a9b32c8"},
  {0x08eee79c, 0xae579b2f, "libehsys", "nid_ae579b2f"},
  {0x08eee7a4, 0x94c81ee5, "libehsys", "nid_94c81ee5"},
  {0x08eee7ac, 0x65f6cb75, "libehsys", "nid_65f6cb75"},
  {0x08eee7b4, 0x42dab93c, "libehsys", "nid_42dab93c"},
  {0x08eee7bc, 0xd5a72405, "libehsys", "nid_d5a72405"},
  {0x08eee7c4, 0x25392d5a, "libehsys", "nid_25392d5a"},
  {0x08eee7cc, 0x56da956a, "libehsys", "nid_56da956a"},
  {0x08eee7d4, 0x6a99cce6, "libehsys", "nid_6a99cce6"},
  {0x08eee7dc, 0x25d8db5c, "libehsys", "nid_25d8db5c"},
  {0x08eee7e4, 0x9cb86ec7, "libehsys", "nid_9cb86ec7"},
  {0x08eee7ec, 0x30e4d15e, "libehsys", "nid_30e4d15e"},
  {0x08eee7f4, 0x803fc64b, "libehsys", "nid_803fc64b"},
  {0x08eee7fc, 0x767de7ab, "libehsys", "nid_767de7ab"},
  {0x08eee804, 0xc5f4027b, "libehsys", "nid_c5f4027b"},
  {0x08eee80c, 0x1fe543f1, "libehsys", "nid_1fe543f1"},
  {0x08eee814, 0xd8738701, "libehsys", "nid_d8738701"},
  {0x08eee81c, 0xd3d74a05, "libehsys", "nid_d3d74a05"},
  {0x08eee824, 0x3a2f8a0c, "libehsys", "nid_3a2f8a0c"},
  {0x08eee82c, 0xaa923ec4, "libehsys", "nid_aa923ec4"},
  {0x08eee834, 0xfea9d478, "libehsys", "nid_fea9d478"},
  {0x08eee83c, 0xc2cd822b, "libehsys", "nid_c2cd822b"},
  {0x08eee844, 0x67c2a9dd, "libehsys", "nid_67c2a9dd"},
  {0x08eee84c, 0x500b1756, "libehsys", "nid_500b1756"},
  {0x08eee854, 0x29d1b9d5, "libehsys", "nid_29d1b9d5"},
  {0x08eee85c, 0x13a603eb, "libehsys", "nid_13a603eb"},
  {0x08eee864, 0xfd0887c4, "libehsys", "nid_fd0887c4"},
  {0x08eee86c, 0xecaac680, "libehsys", "nid_ecaac680"},
  {0x08eee874, 0xbe792119, "libehsys", "nid_be792119"},
  {0x08eee87c, 0xbd6a07ae, "libehsys", "nid_bd6a07ae"},
  {0x08eee884, 0x5de2fcc0, "libehsys", "nid_5de2fcc0"},
  {0x08eee88c, 0x91effdc1, "libehsys", "nid_91effdc1"},
  {0x08eee894, 0xfab49cc1, "libehsys", "nid_fab49cc1"},
  {0x08eee89c, 0x89ee81bb, "libehsys", "nid_89ee81bb"},
  {0x08eee8a4, 0xf293756b, "libehsys", "nid_f293756b"},
  {0x08eee8ac, 0xc774a9d5, "libehsys", "nid_c774a9d5"},
  {0x08eee8b4, 0xe537ef14, "libehsys", "nid_e537ef14"},
  {0x08eee8bc, 0x7c331ae4, "libehsys", "nid_7c331ae4"},
  {0x08eee8c4, 0xd697947e, "libehsys", "nid_d697947e"},
  {0x08eee8cc, 0xbd585f5e, "libehsys", "nid_bd585f5e"},
  {0x08eee8d4, 0xee9a0dec, "libehsys", "nid_ee9a0dec"},
  {0x08eee8dc, 0x98709196, "libehsys", "nid_98709196"},
  {0x08eee8e4, 0x1192aa93, "libehsys", "nid_1192aa93"},
  {0x08eee8ec, 0x29fe3e73, "libehsys", "nid_29fe3e73"},
  {0x08eee8f4, 0x3325aa47, "libehsys", "nid_3325aa47"},
  {0x08eee8fc, 0x059281d4, "libehsys", "nid_059281d4"},
  {0x08eee904, 0xb327c8b9, "libehsys", "nid_b327c8b9"},
  {0x08eee90c, 0x26168205, "libehsys", "nid_26168205"},
  {0x08eee914, 0x158364f1, "libehsys", "nid_158364f1"},
  {0x08eee91c, 0xb0badd91, "libehsys", "nid_b0badd91"},
  {0x08eee924, 0xd63c9e95, "libehsys", "nid_d63c9e95"},
  {0x08eee92c, 0x73918516, "libehsys", "nid_73918516"},
  {0x08eee934, 0x37562668, "libehsys", "nid_37562668"},
  {0x08eee93c, 0x45d54bcf, "libehsys", "nid_45d54bcf"},
  {0x08eee944, 0x8b0a8b96, "libehsys", "nid_8b0a8b96"},
  {0x08eee94c, 0x27511ce0, "libehsys", "nid_27511ce0"},
  {0x08eee954, 0x95739712, "libehsys", "nid_95739712"},
  {0x08eee95c, 0x6786e0ef, "libehsys", "nid_6786e0ef"},
  {0x08eee964, 0x10601b88, "libehsys", "nid_10601b88"},
  {0x08eee96c, 0x1b9fdb6f, "libehsys", "nid_1b9fdb6f"},
  {0x08eee974, 0x533c4c02, "libehsys", "nid_533c4c02"},
  {0x08eee97c, 0xb3b9bf75, "libehsys", "nid_b3b9bf75"},
  {0x08eee984, 0x2d146ec7, "libehsys", "nid_2d146ec7"},
  {0x08eee98c, 0x5dca22c2, "libehsys", "nid_5dca22c2"},
  {0x08eee994, 0x5744bfb1, "libehsys", "nid_5744bfb1"},
  {0x08eee99c, 0x187e033e, "libehsys", "nid_187e033e"},
  {0x08eee9a4, 0xcf75dbdf, "libehsys", "nid_cf75dbdf"},
  {0x08eee9ac, 0xebbbd96e, "libehsys", "nid_ebbbd96e"},
  {0x08eee9b4, 0x538d8f89, "libehsys", "nid_538d8f89"},
  {0x08eee9bc, 0xe57bb5c2, "libehsys", "nid_e57bb5c2"},
  {0x08eee9c4, 0xce2f1a73, "libehsys", "nid_ce2f1a73"},
  {0x08eee9cc, 0x732c4f28, "libehsys", "nid_732c4f28"},
  {0x08eee9d4, 0x3f998799, "libehsys", "nid_3f998799"},
  {0x08eee9dc, 0xa6344995, "libehsys", "nid_a6344995"},
  {0x08eee9e4, 0xb693af8e, "libehsys", "nid_b693af8e"},
  {0x08eee9ec, 0x7ec5181c, "libehsys", "nid_7ec5181c"},
  {0x08eee9f4, 0x1baa2b93, "libehsys", "nid_1baa2b93"},
  {0x08eee9fc, 0x32f52cac, "libehsys", "nid_32f52cac"},
  {0x08eeea04, 0x8c23c415, "libehsys", "nid_8c23c415"},
  {0x08eeea0c, 0x9f5f98ab, "libehsys", "nid_9f5f98ab"},
  {0x08eeea14, 0x660f96f4, "libehsys", "nid_660f96f4"},
  {0x08eeea1c, 0xb079a5d1, "libehsys", "nid_b079a5d1"},
  {0x08eeea24, 0x9460bd06, "libehsys", "nid_9460bd06"},
  {0x08eeea2c, 0x5c2835de, "libehsys", "nid_5c2835de"},
  {0x08eeea34, 0x966fbcfa, "libehsys", "nid_966fbcfa"},
  {0x08eeea3c, 0xa2c4e735, "libehsys", "nid_a2c4e735"},
  {0x08eeea44, 0xe8ea9d7c, "libehsys", "nid_e8ea9d7c"},
  {0x08eeea4c, 0x0ebb4c05, "libehsys", "nid_0ebb4c05"},
  {0x08eeea54, 0xc87e4924, "libehsys", "nid_c87e4924"},
  {0x08eeea5c, 0xea203626, "libehsys", "nid_ea203626"},
  {0x08eeea64, 0xb5179384, "libehsys", "nid_b5179384"},
  {0x08eeea6c, 0x38401656, "libehsys", "nid_38401656"},
  {0x08eeea74, 0x85ebd3b4, "libehsys", "nid_85ebd3b4"},
  {0x08eeea7c, 0x1abdbabf, "libehsys", "nid_1abdbabf"},
  {0x08eeea84, 0x33fdc8ba, "libehsys", "nid_33fdc8ba"},
  {0x08eeea8c, 0x94f364ba, "libehsys", "nid_94f364ba"},
  {0x08eeea94, 0x0b93f1fe, "libehsys", "nid_0b93f1fe"},
  {0x08eeea9c, 0x01b0c3ee, "libehsys", "nid_01b0c3ee"},
  {0x08eeeaa4, 0xf99533c5, "libehsys", "nid_f99533c5"},
  {0x08eeeaac, 0x31ea10a8, "libehsys", "nid_31ea10a8"},
  {0x08eeeab4, 0x633728a5, "libehsys", "nid_633728a5"},
  {0x08eeeabc, 0xa27fd171, "libehsys", "nid_a27fd171"},
  {0x08eeeac4, 0xce7d2c9e, "libehsys", "nid_ce7d2c9e"},
  {0x08eeeacc, 0xb1682e28, "libehsys", "nid_b1682e28"},
  {0x08eeead4, 0x0ecb8e01, "libehsys", "nid_0ecb8e01"},
  {0x08eeeadc, 0x5606b326, "libehsys", "nid_5606b326"},
  {0x08eeeae4, 0x3e4223fe, "libehsys", "nid_3e4223fe"},
  {0x08eeeaec, 0x4877bd68, "libehsys", "nid_4877bd68"},
  {0x08eeeaf4, 0x4056a4da, "libehsys", "nid_4056a4da"},
  {0x08eeeafc, 0xd250640e, "libehsys", "nid_d250640e"},
  {0x08eeeb04, 0xf7bced2e, "libehsys", "nid_f7bced2e"},
  {0x08eeeb0c, 0xe758a14f, "libehsys", "nid_e758a14f"},
  {0x08eeeb14, 0x89165328, "libehsys", "nid_89165328"},
  {0x08eeeb1c, 0xeccb2666, "libehsys", "nid_eccb2666"},
  {0x08eeeb24, 0x6fd8157a, "libehsys", "nid_6fd8157a"},
  {0x08eeeb2c, 0xde3afa05, "libehsys", "nid_de3afa05"},
  {0x08eeeb34, 0x58dca3ef, "libehsys", "nid_58dca3ef"},
  {0x08eeeb3c, 0xd0df548e, "libehsys", "nid_d0df548e"},
  {0x08eeeb44, 0xf412cf9e, "libehsys", "nid_f412cf9e"},
  {0x08eeeb4c, 0x6b7af67c, "libehsys", "nid_6b7af67c"},
  {0x08eeeb54, 0x85f55944, "libehsys", "nid_85f55944"},
  {0x08eeeb5c, 0xf7a9960f, "libehsys", "nid_f7a9960f"},
  {0x08eeeb64, 0x4858bc84, "libehsys", "nid_4858bc84"},
  {0x08eeeb6c, 0x317716e5, "libehsys", "nid_317716e5"},
  {0x08eeeb74, 0xfe7bde64, "libehsys", "nid_fe7bde64"},
  {0x08eeeb7c, 0x5c4e84aa, "libehsys", "nid_5c4e84aa"},
  {0x08eeeb84, 0xaf8e6886, "libehsys", "nid_af8e6886"},
  {0x08eeeb8c, 0x0a0cc3a4, "libehsys", "nid_0a0cc3a4"},
  {0x08eeeb94, 0x7d880441, "libehsys", "nid_7d880441"},
  {0x08eeeb9c, 0xd829d719, "libehsys", "nid_d829d719"},
  {0x08eeeba4, 0x6c97c2fd, "libehsys", "nid_6c97c2fd"},
  {0x08eeebac, 0x1c922d69, "libehsys", "nid_1c922d69"},
  {0x08eeebb4, 0x880b3b57, "libehsys", "nid_880b3b57"},
  {0x08eeebbc, 0xf1c199b4, "libehsys", "nid_f1c199b4"},
  {0x08eeebc4, 0xda790d12, "libehsys", "nid_da790d12"},
  {0x08eeebcc, 0x26f05781, "libehsys", "nid_26f05781"},
  {0x08eeebd4, 0x424598d9, "libehsys", "nid_424598d9"},
  {0x08eeebdc, 0x34592a20, "libehsys", "nid_34592a20"},
  {0x08eeebe4, 0x711ac797, "libehsys", "nid_711ac797"},
  {0x08eeebec, 0xc012bd05, "libehsys", "nid_c012bd05"},
  {0x08eeebf4, 0x8637bcb2, "libehsys", "nid_8637bcb2"},
  {0x08eeebfc, 0x8d0ce141, "libehsys", "nid_8d0ce141"},
  {0x08eeec04, 0x6cf80554, "libehsys", "nid_6cf80554"},
  {0x08eeec0c, 0x7a15809d, "libehsys", "nid_7a15809d"},
  {0x08eeec14, 0xd0c4434b, "libehsys", "nid_d0c4434b"},
  {0x08eeec1c, 0xfb137de8, "libehsys", "nid_fb137de8"},
  {0x08eeec24, 0x156fe253, "libehsys", "nid_156fe253"},
  {0x08eeec2c, 0xa845c069, "libehsys", "nid_a845c069"},
  {0x08eeec34, 0x89160df1, "libehsys", "nid_89160df1"},
  {0x08eeec3c, 0xca9896f0, "libehsys", "nid_ca9896f0"},
  {0x08eeec44, 0xb2da8cc7, "libehsys", "nid_b2da8cc7"},
  {0x08eeec4c, 0xb65a3f92, "libehsys", "nid_b65a3f92"},
  {0x08eeec54, 0x44653809, "libehsys", "nid_44653809"},
  {0x08eeec5c, 0x45a1ea6f, "libehsys", "nid_45a1ea6f"},
  {0x08eeec64, 0xb442c776, "libehsys", "nid_b442c776"},
  {0x08eeec6c, 0x59a406b3, "libehsys", "nid_59a406b3"},
  {0x08eeec74, 0x0e65f6c2, "libehsys", "nid_0e65f6c2"},
  {0x08eeec7c, 0xb4c1c542, "libehsys", "nid_b4c1c542"},
  {0x08eeec84, 0x0962db03, "libehsys", "nid_0962db03"},
  {0x08eeec8c, 0x1c2a2a76, "libehsys", "nid_1c2a2a76"},
  {0x08eeec94, 0x6dbcf897, "libehsys", "nid_6dbcf897"},
  {0x08eeec9c, 0x1b5b82bc, "libehsys", "nid_1b5b82bc"},
  {0x08eeeca4, 0x70cb33be, "libehsys", "nid_70cb33be"},
  {0x08eeecac, 0xdca0dce1, "libehsys", "nid_dca0dce1"},
  {0x08eeecb4, 0x50ea4d71, "libehsys", "nid_50ea4d71"},
  {0x08eeecbc, 0xca55dbb1, "libehsys", "nid_ca55dbb1"},
  {0x08eeecc4, 0x245526ee, "libehsys", "nid_245526ee"},
  {0x08eeeccc, 0x1618ec6a, "libehsys", "nid_1618ec6a"},
  {0x08eeecd4, 0x8174a2cb, "libehsys", "nid_8174a2cb"},
  {0x08eeecdc, 0xf6269b82, "libehsys", "sceUtilityOskInitStart"},
  {0x08eeece4, 0x3dfaeba9, "libehsys", "sceUtilityOskShutdownStart"},
  {0x08eeecec, 0x4b85c861, "libehsys", "sceUtilityOskUpdate"},
  {0x08eeecf4, 0xf3f76017, "libehsys", "sceUtilityOskGetStatus"},
  {0x08eeecfc, 0x68545e6c, "libehsys", "nid_68545e6c"},
  {0x08eeed04, 0x1d455422, "libehsys", "nid_1d455422"},
  {0x08eeed0c, 0x4758bea5, "libehsys", "nid_4758bea5"},
  {0x08eeed14, 0xf10973f3, "libehsys", "nid_f10973f3"},
  {0x08eeed1c, 0x184bfa34, "libehsys", "nid_184bfa34"},
  {0x08eeed24, 0xd186c126, "libehsys", "nid_d186c126"},
  {0x08eeed2c, 0x96b8645e, "libehsys", "nid_96b8645e"},
  {0x08eeed34, 0x33e7b733, "libehsys", "nid_33e7b733"},
  {0x08eeed3c, 0xc6c9434e, "libehsys", "nid_c6c9434e"},
  {0x08eeed44, 0x2deb0bea, "libehsys", "nid_2deb0bea"},
  {0x08eeed4c, 0xf71ba998, "libehsys", "nid_f71ba998"},
  {0x08eeed54, 0x06b206c6, "libehsys", "nid_06b206c6"},
  {0x08eeed5c, 0xb00c5619, "libehsys", "nid_b00c5619"},
  {0x08eeed64, 0xf3b48627, "libehsys", "nid_f3b48627"},
  {0x08eeed6c, 0x611c36fa, "libehsys", "nid_611c36fa"},
  {0x08eeed74, 0xcf89d769, "libehsys", "nid_cf89d769"},
  {0x08eeed7c, 0xeccb0942, "libehsys", "nid_eccb0942"},
  {0x08eeed84, 0x67383cd8, "libehsys", "nid_67383cd8"},
  {0x08eeed8c, 0x6929be2d, "libehsys", "nid_6929be2d"},
  {0x08eeed94, 0x5fd95b0c, "libehsys", "nid_5fd95b0c"},
  {0x08eeed9c, 0xafdbdfec, "libehsys", "nid_afdbdfec"},
  {0x08eeeda4, 0x57f7fd6d, "libehsys", "nid_57f7fd6d"},
  {0x08eeedac, 0x6c439d6a, "libehsys", "nid_6c439d6a"},
  {0x08eeedb4, 0x873ace30, "libehsys", "nid_873ace30"},
  {0x08eeedbc, 0x53636c1d, "libehsys", "nid_53636c1d"},
  {0x08eeedc4, 0xe2a5ce8d, "libehsys", "nid_e2a5ce8d"},
  {0x08eeedcc, 0xd1c6f209, "libehsys", "nid_d1c6f209"},
  {0x08eeedd4, 0x459b889d, "libehsys", "nid_459b889d"},
  {0x08eeeddc, 0x03e45fff, "libehsys", "nid_03e45fff"},
  {0x08eeede4, 0x1c2a8edd, "libehsys", "nid_1c2a8edd"},
  {0x08eeedec, 0xd71fa940, "libehsys", "nid_d71fa940"},
  {0x08eeedf4, 0x02c26df1, "libehsys", "nid_02c26df1"},
  {0x08eeedfc, 0xa22c8f51, "libehsys", "nid_a22c8f51"},
  {0x08eeee04, 0x94982653, "libehsys", "nid_94982653"},
  {0x08eeee0c, 0xd6e0aa6a, "libehsys", "nid_d6e0aa6a"},
  {0x08eeee14, 0xe5bd286c, "libehsys", "nid_e5bd286c"},
  {0x08eeee1c, 0xd21e2ffa, "libehsys", "nid_d21e2ffa"},
  {0x08eeee24, 0x1edc6ea5, "libehsys", "nid_1edc6ea5"},
  {0x08eeee2c, 0x25d858b5, "libehsys", "nid_25d858b5"},
  {0x08eeee34, 0x60f59cff, "libehsys", "nid_60f59cff"},
  {0x08eeee3c, 0x9eab778a, "libehsys", "nid_9eab778a"},
  {0x08eeee44, 0x04959eb3, "libehsys", "nid_04959eb3"},
  {0x08eeee4c, 0xebd1986b, "libehsys", "nid_ebd1986b"},
  {0x08eeee54, 0x3765ed01, "libehsys", "nid_3765ed01"},
  {0x08eeee5c, 0x60ba0722, "libehsys", "nid_60ba0722"},
  {0x08eeee64, 0x54f69cfe, "libehsys", "nid_54f69cfe"},
  {0x08eeee6c, 0x11a11370, "libehsys", "nid_11a11370"},
  {0x08eeee74, 0xd0e95bd8, "libehsys", "nid_d0e95bd8"},
  {0x08eeee7c, 0xcb9ccf0b, "libehsys", "nid_cb9ccf0b"},
  {0x08eeee84, 0x9f25ae2f, "libehsys", "nid_9f25ae2f"},
  {0x08eeee8c, 0xbb22b13b, "libehsys", "nid_bb22b13b"},
  {0x08eeee94, 0x8fb8c0a6, "libehsys", "nid_8fb8c0a6"},
  {0x08eeee9c, 0x0b962fd4, "libehsys", "nid_0b962fd4"},
  {0x08eeeea4, 0x1c99a7a5, "libehsys", "nid_1c99a7a5"},
  {0x08eeeeac, 0xff360587, "libehsys", "nid_ff360587"},
  {0x08eeeeb4, 0x03649d25, "libehsys", "nid_03649d25"},
  {0x08eeeebc, 0x9e3d774e, "libehsys", "nid_9e3d774e"},
  {0x08eeeec4, 0x9490e557, "libehsys", "nid_9490e557"},
  {0x08eeeecc, 0xa3ff902d, "libehsys", "nid_a3ff902d"},
  {0x08eeeed4, 0x0d00f3b7, "libehsys", "nid_0d00f3b7"},
  {0x08eeeedc, 0x9074b94e, "libehsys", "nid_9074b94e"},
  {0x08eeeee4, 0x7de847a6, "libehsys", "nid_7de847a6"},
  {0x08eeeeec, 0xab8e61ed, "libehsys", "nid_ab8e61ed"},
  {0x08eeeef4, 0xbf3e9066, "libehsys", "nid_bf3e9066"},
  {0x08eeeefc, 0x8288eebc, "libehsys", "nid_8288eebc"},
  {0x08eeef04, 0x38fe0286, "libehsys", "nid_38fe0286"},
  {0x08eeef0c, 0x46fdda71, "libehsys", "nid_46fdda71"},
  {0x08eeef14, 0x7b552c34, "libehsys", "nid_7b552c34"},
  {0x08eeef1c, 0x68728b41, "libehsys", "nid_68728b41"},
  {0x08eeef24, 0x7c494436, "libehsys", "nid_7c494436"},
  {0x08eeef2c, 0x2bacad04, "libehsys", "nid_2bacad04"},
  {0x08eeef34, 0xd2a768f4, "libehsys", "nid_d2a768f4"},
  {0x08eeef3c, 0xc204e9f8, "libehsys", "nid_c204e9f8"},
  {0x08eeef44, 0x614c6885, "libehsys", "nid_614c6885"},
  {0x08eeef4c, 0x7cbfbec2, "libehsys", "nid_7cbfbec2"},
  {0x08eeef54, 0x2630b590, "libehsys", "nid_2630b590"},
  {0x08eeef5c, 0x87d36544, "libehsys", "nid_87d36544"},
  {0x08eeef64, 0x4a87215e, "libehsys", "nid_4a87215e"},
  {0x08eeef6c, 0xd2ee9973, "libehsys", "nid_d2ee9973"},
  {0x08eeef74, 0x30195ae1, "libehsys", "nid_30195ae1"},
  {0x08eeef7c, 0xfaac7d51, "libehsys", "nid_faac7d51"},
  {0x08eeef84, 0x052ce07a, "libehsys", "nid_052ce07a"},
  {0x08eeef8c, 0x42144db8, "libehsys", "nid_42144db8"},
  {0x08eeef94, 0x831c5769, "libehsys", "nid_831c5769"},
  {0x08eeef9c, 0x558b2dcb, "libehsys", "nid_558b2dcb"},
  {0x08eeefa4, 0xce8b1945, "libehsys", "nid_ce8b1945"},
  {0x08eeefac, 0x28633e5d, "libehsys", "nid_28633e5d"},
  {0x08eeefb4, 0x2208e292, "libehsys", "nid_2208e292"},
  {0x08eeefbc, 0xec485288, "libehsys", "nid_ec485288"},
  {0x08eeefc4, 0xf292e199, "libehsys", "nid_f292e199"},
  {0x08eeefcc, 0x438af685, "libehsys", "nid_438af685"},
  {0x08eeefd4, 0x55f589d0, "libehsys", "nid_55f589d0"},
  {0x08eeefdc, 0xb8770b92, "libehsys", "nid_b8770b92"},
  {0x08eeefe4, 0x2074ded0, "libehsys", "nid_2074ded0"},
  {0x08eeefec, 0x7187e0f0, "libehsys", "nid_7187e0f0"},
  {0x08eeeff4, 0xfdafcf3a, "libehsys", "nid_fdafcf3a"},
  {0x08eeeffc, 0x85f89fe8, "libehsys", "nid_85f89fe8"},
  {0x08eef004, 0x89812d8a, "libehsys", "nid_89812d8a"},
  {0x08eef00c, 0x02087ccd, "libehsys", "nid_02087ccd"},
  {0x08eef014, 0x4b0dabfa, "libehsys", "nid_4b0dabfa"},
  {0x08eef01c, 0xcd1f527f, "libehsys", "nid_cd1f527f"},
  {0x08eef024, 0xc6c15111, "libehsys", "nid_c6c15111"},
  {0x08eef02c, 0x130c21dc, "libehsys", "nid_130c21dc"},
  {0x08eef034, 0x5af6dcb3, "libehsys", "nid_5af6dcb3"},
  {0x08eef03c, 0x912118bd, "libehsys", "nid_912118bd"},
  {0x08eef044, 0x316d8c28, "libehsys", "nid_316d8c28"},
  {0x08eef04c, 0xe62edab3, "libehsys", "nid_e62edab3"},
  {0x08eef054, 0x45dd9f15, "libehsys", "nid_45dd9f15"},
  {0x08eef05c, 0xf87c25ad, "libehsys", "nid_f87c25ad"},
  {0x08eef064, 0x409f7d2c, "libehsys", "nid_409f7d2c"},
  {0x08eef06c, 0x96e969f2, "libehsys", "nid_96e969f2"},
  {0x08eef074, 0xb2b9fefa, "libehsys", "nid_b2b9fefa"},
  {0x08eef07c, 0x99deb49a, "libehsys", "nid_99deb49a"},
  {0x08eef084, 0x5de4869f, "libehsys", "nid_5de4869f"},
  {0x08eef08c, 0xb9064026, "libehsys", "nid_b9064026"},
  {0x08eef094, 0xd7022d7c, "libehsys", "nid_d7022d7c"},
  {0x08eef09c, 0x7507125a, "libehsys", "nid_7507125a"},
  {0x08eef0a4, 0x5bc49b88, "libehsys", "nid_5bc49b88"},
  {0x08eef0ac, 0x21b583f8, "libehsys", "nid_21b583f8"},
  {0x08eef0b4, 0x8010310a, "libehsys", "nid_8010310a"},
  {0x08eef0bc, 0xacd5063a, "libehsys", "nid_acd5063a"},
  {0x08eef0c4, 0xb779df4a, "libehsys", "nid_b779df4a"},
  {0x08eef0cc, 0xff576f7d, "libehsys", "nid_ff576f7d"},
  {0x08eef0d4, 0x1f5631fe, "libehsys", "nid_1f5631fe"},
  {0x08eef0dc, 0x5f0e84da, "libehsys", "nid_5f0e84da"},
  {0x08eef0e4, 0x9ea6989a, "libehsys", "nid_9ea6989a"},
  {0x08eef0ec, 0x8ae6885b, "libehsys", "nid_8ae6885b"},
  {0x08eef0f4, 0x1673f2b1, "libehsys", "nid_1673f2b1"},
  {0x08eef0fc, 0xe6977584, "libehsys", "nid_e6977584"},
  {0x08eef104, 0x8717d4de, "libehsys", "nid_8717d4de"},
  {0x08eef10c, 0xbab43e61, "libehsys", "nid_bab43e61"},
  {0x08eef114, 0x58e336a6, "libehsys", "nid_58e336a6"},
  {0x08eef11c, 0xd6ffd2f4, "libehsys", "nid_d6ffd2f4"},
  {0x08eef124, 0x07d0f66f, "libehsys", "nid_07d0f66f"},
  {0x08eef12c, 0x28cc0242, "libehsys", "nid_28cc0242"},
  {0x08eef134, 0xdeee4b6d, "libehsys", "nid_deee4b6d"},
  {0x08eef13c, 0x800176dd, "libehsys", "nid_800176dd"},
  {0x08eef144, 0x3bb325bd, "libehsys", "nid_3bb325bd"},
  {0x08eef14c, 0x233752d9, "libehsys", "nid_233752d9"},
  {0x08eef154, 0x76ea262b, "libehsys", "nid_76ea262b"},
  {0x08eef15c, 0x5b05f797, "libehsys", "nid_5b05f797"},
  {0x08eef164, 0xa898ccb6, "libehsys", "nid_a898ccb6"},
  {0x08eef16c, 0x63cd43c1, "libehsys", "nid_63cd43c1"},
  {0x08eef174, 0xc3955def, "libehsys", "nid_c3955def"},
  {0x08eef17c, 0xce3e50f0, "libehsys", "nid_ce3e50f0"},
  {0x08eef184, 0x9efdc9b9, "libehsys", "nid_9efdc9b9"},
  {0x08eef18c, 0xa3b7a6e9, "libehsys", "nid_a3b7a6e9"},
  {0x08eef194, 0xb08ec132, "libehsys", "nid_b08ec132"},
  {0x08eef19c, 0x8634fba0, "libehsys", "nid_8634fba0"},
  {0x08eef1a4, 0x286a42ae, "libehsys", "nid_286a42ae"},
  {0x08eef1ac, 0x7812bd99, "libehsys", "nid_7812bd99"},
  {0x08eef1b4, 0x0089b865, "libehsys", "nid_0089b865"},
  {0x08eef1bc, 0x42c464d5, "libehsys", "nid_42c464d5"},
  {0x08eef1c4, 0x2eb1bd8b, "libehsys", "nid_2eb1bd8b"},
  {0x08eef1cc, 0x1507d27d, "libehsys", "nid_1507d27d"},
  {0x08eef1d4, 0x8ca1052f, "libehsys", "nid_8ca1052f"},
  {0x08eef1dc, 0x8ea5cce1, "libehsys", "nid_8ea5cce1"},
  {0x08eef1e4, 0xd39ffd19, "libehsys", "nid_d39ffd19"},
  {0x08eef1ec, 0xca9dd7b6, "libehsys", "nid_ca9dd7b6"},
  {0x08eef1f4, 0x4258fc8d, "libehsys", "nid_4258fc8d"},
  {0x08eef1fc, 0x4f22c9aa, "libehsys", "nid_4f22c9aa"},
  {0x08eef204, 0xf2bd0694, "libehsys", "nid_f2bd0694"},
  {0x08eef20c, 0xf8cdbcab, "libehsys", "nid_f8cdbcab"},
  {0x08eef214, 0xef9740b0, "libehsys", "nid_ef9740b0"},
  {0x08eef21c, 0x5739d1f8, "libehsys", "nid_5739d1f8"},
  {0x08eef224, 0x7abc8184, "libehsys", "nid_7abc8184"},
  {0x08eef22c, 0x3e69656b, "libehsys", "nid_3e69656b"},
  {0x08eef234, 0x247c7989, "libehsys", "nid_247c7989"},
  {0x08eef23c, 0x32e84473, "libehsys", "nid_32e84473"},
  {0x08eef244, 0x5cb4b229, "libehsys", "nid_5cb4b229"},
  {0x08eef24c, 0x7e266873, "libehsys", "nid_7e266873"},
  {0x08eef254, 0x8ec74810, "libehsys", "nid_8ec74810"},
  {0x08eef25c, 0x694ea1d3, "libehsys", "nid_694ea1d3"},
  {0x08eef264, 0x9c0ca1ec, "libehsys", "nid_9c0ca1ec"},
  {0x08eef26c, 0x9b9f5533, "libehsys", "nid_9b9f5533"},
  {0x08eef274, 0x8e572265, "libehsys", "nid_8e572265"},
  {0x08eef27c, 0x01aa3558, "libehsys", "nid_01aa3558"},
  {0x08eef284, 0x1856e536, "libehsys", "nid_1856e536"},
  {0x08eef28c, 0x1078c73b, "libehsys", "nid_1078c73b"},
  {0x08eef294, 0x41aabf28, "libehsys", "nid_41aabf28"},
  {0x08eef29c, 0x20e340d9, "libehsys", "nid_20e340d9"},
  {0x08eef2a4, 0xb46025df, "libehsys", "nid_b46025df"},
  {0x08eef2ac, 0x66b4dca8, "libehsys", "nid_66b4dca8"},
  {0x08eef2b4, 0xc217bed0, "libehsys", "nid_c217bed0"},
  {0x08eef2bc, 0xdbb7b0de, "libehsys", "nid_dbb7b0de"},
  {0x08eef2c4, 0x374cb8b0, "libehsys", "nid_374cb8b0"},
  {0x08eef2cc, 0xf5e3080c, "libehsys", "nid_f5e3080c"},
  {0x08eef2d4, 0x21c4f2fa, "libehsys", "nid_21c4f2fa"},
  {0x08eef2dc, 0x552ac0df, "libehsys", "nid_552ac0df"},
  {0x08eef2e4, 0x68b20872, "libehsys", "nid_68b20872"},
  {0x08eef2ec, 0x0142a243, "libehsys", "nid_0142a243"},
  {0x08eef2f4, 0x6eac9f12, "libehsys", "nid_6eac9f12"},
  {0x08eef2fc, 0xdfca450b, "libehsys", "nid_dfca450b"},
  {0x08eef304, 0x1ec5342b, "libehsys", "nid_1ec5342b"},
  {0x08eef30c, 0x4dfedffa, "libehsys", "nid_4dfedffa"},
  {0x08eef314, 0x6f0d36d3, "libehsys", "nid_6f0d36d3"},
  {0x08eef31c, 0xbe9d1fff, "libehsys", "nid_be9d1fff"},
  {0x08eef324, 0xd97274b6, "libehsys", "nid_d97274b6"},
  {0x08eef32c, 0xecd273e2, "libehsys", "nid_ecd273e2"},
  {0x08eef334, 0xdcfc7586, "libehsys", "nid_dcfc7586"},
  {0x08eef33c, 0xf462ee6e, "libehsys", "nid_f462ee6e"},
  {0x08eef344, 0x4175e3db, "libehsys", "nid_4175e3db"},
  {0x08eef34c, 0x97dd82f2, "libehsys", "nid_97dd82f2"},
  {0x08eef354, 0x38d3c19b, "libehsys", "nid_38d3c19b"},
  {0x08eef35c, 0x19fd1d86, "libehsys", "nid_19fd1d86"},
  {0x08eef364, 0x52d0e999, "libehsys", "nid_52d0e999"},
  {0x08eef36c, 0x36c112f1, "libehsys", "nid_36c112f1"},
  {0x08eef374, 0x24801b6a, "libehsys", "nid_24801b6a"},
  {0x08eef37c, 0xfdd168ca, "libehsys", "nid_fdd168ca"},
  {0x08eef384, 0x8ea6b1e7, "libehsys", "nid_8ea6b1e7"},
  {0x08eef38c, 0x83c0d8ff, "libehsys", "nid_83c0d8ff"},
  {0x08eef394, 0x4b007b53, "libehsys", "nid_4b007b53"},
  {0x08eef39c, 0xf48e70fb, "libehsys", "nid_f48e70fb"},
  {0x08eef3a4, 0xf188782b, "libehsys", "nid_f188782b"},
  {0x08eef3ac, 0x717593a3, "libehsys", "nid_717593a3"},
  {0x08eef3b4, 0x758de09d, "libehsys", "nid_758de09d"},
  {0x08eef3bc, 0xb4136bbb, "libehsys", "nid_b4136bbb"},
  {0x08eef3c4, 0x0939b6be, "libehsys", "nid_0939b6be"},
  {0x08eef3cc, 0xb56890da, "libehsys", "nid_b56890da"},
  {0x08eef3d4, 0x23e69878, "libehsys", "nid_23e69878"},
  {0x08eef3dc, 0x16e920b8, "libehsys", "nid_16e920b8"},
  {0x08eef3e4, 0x4df6d3ab, "libehsys", "nid_4df6d3ab"},
  {0x08eef3ec, 0xb06f0762, "libehsys", "nid_b06f0762"},
  {0x08eef3f4, 0xcb97e458, "libehsys", "nid_cb97e458"},
  {0x08eef3fc, 0x00f1e005, "libehsys", "nid_00f1e005"},
  {0x08eef404, 0xa19ef6b5, "libehsys", "nid_a19ef6b5"},
  {0x08eef40c, 0xcabea834, "libehsys", "nid_cabea834"},
  {0x08eef414, 0x890d2bd0, "libehsys", "nid_890d2bd0"},
  {0x08eef41c, 0xbc3f77a0, "libehsys", "nid_bc3f77a0"},
  {0x08eef424, 0x11ebe80c, "libehsys", "nid_11ebe80c"},
  {0x08eef42c, 0xf0243623, "libehsys", "nid_f0243623"},
  {0x08eef434, 0x5c1aee8e, "libehsys", "nid_5c1aee8e"},
  {0x08eef43c, 0xa36635da, "libehsys", "nid_a36635da"},
  {0x08eef444, 0x3de5c8dc, "libehsys", "nid_3de5c8dc"},
  {0x08eef44c, 0x572a577b, "libehsys", "nid_572a577b"},
  {0x08eef454, 0xe6e4401f, "libehsys", "nid_e6e4401f"},
  {0x08eef45c, 0x09794df0, "libehsys", "nid_09794df0"},
  {0x08eef464, 0xf17c5c28, "libehsys", "nid_f17c5c28"},
  {0x08eef46c, 0xcf47636b, "libehsys", "nid_cf47636b"},
  {0x08eef474, 0x9745a7d1, "libehsys", "nid_9745a7d1"},
  {0x08eef47c, 0x0a3651ef, "libehsys", "nid_0a3651ef"},
  {0x08eef484, 0x1ce50213, "libehsys", "nid_1ce50213"},
  {0x08eef48c, 0x7b1755cf, "libehsys", "nid_7b1755cf"},
  {0x08eef494, 0x3e24ace1, "libehsys", "nid_3e24ace1"},
  {0x08eef49c, 0xd5e5a748, "libehsys", "nid_d5e5a748"},
  {0x08eef4a4, 0x312d660d, "libehsys", "nid_312d660d"},
  {0x08eef4ac, 0xb4f2178b, "libehsys", "nid_b4f2178b"},
  {0x08eef4b4, 0xffbc9f88, "libehsys", "nid_ffbc9f88"},
  {0x08eef4bc, 0xe32adbc7, "libehsys", "nid_e32adbc7"},
  {0x08eef4c4, 0x917cc4d5, "libehsys", "nid_917cc4d5"},
  {0x08eef4cc, 0x20560342, "libehsys", "nid_20560342"},
  {0x08eef4d4, 0x5f834d2c, "libehsys", "nid_5f834d2c"},
  {0x08eef4dc, 0xc8df61cd, "libehsys", "nid_c8df61cd"},
  {0x08eef4e4, 0x578bc0a3, "libehsys", "nid_578bc0a3"},
  {0x08eef4ec, 0xf566a6a1, "libehsys", "nid_f566a6a1"},
  {0x08eef4f4, 0x348f1a33, "libehsys", "nid_348f1a33"},
  {0x08eef4fc, 0xc0ab60ef, "libehsys", "nid_c0ab60ef"},
  {0x08eef504, 0x5cbb9e43, "libehsys", "nid_5cbb9e43"},
  {0x08eef50c, 0x8a52ec5c, "libehsys", "nid_8a52ec5c"},
  {0x08eef514, 0xe599db39, "libehsys", "nid_e599db39"},
  {0x08eef51c, 0x942e589c, "libehsys", "nid_942e589c"},
  {0x08eef524, 0x1d98951b, "libehsys", "nid_1d98951b"},
  {0x08eef52c, 0x399ac68a, "libehsys", "nid_399ac68a"},
  {0x08eef534, 0x42110bf9, "libehsys", "nid_42110bf9"},
  {0x08eef53c, 0xc62f9eac, "libehsys", "nid_c62f9eac"},
  {0x08eef544, 0x60f2ece8, "libehsys", "nid_60f2ece8"},
  {0x08eef54c, 0x976b2895, "libehsys", "nid_976b2895"},
  {0x08eef554, 0xb4471b5e, "libehsys", "nid_b4471b5e"},
  {0x08eef55c, 0x1e065125, "libehsys", "nid_1e065125"},
  {0x08eef564, 0xf020ebbf, "libehsys", "nid_f020ebbf"},
  {0x08eef56c, 0xc2e59a21, "libehsys", "nid_c2e59a21"},
  {0x08eef574, 0x7abcf8b3, "libehsys", "nid_7abcf8b3"},
  {0x08eef57c, 0xb8b3d402, "libehsys", "nid_b8b3d402"},
  {0x08eef584, 0x6b6d0ff6, "libehsys", "nid_6b6d0ff6"},
  {0x08eef58c, 0x394264c5, "libehsys", "nid_394264c5"},
  {0x08eef594, 0x81d1eaa6, "libehsys", "nid_81d1eaa6"},
  {0x08eef59c, 0x1dfa345a, "libehsys", "nid_1dfa345a"},
  {0x08eef5a4, 0x022c56d6, "libehsys", "nid_022c56d6"},
  {0x08eef5ac, 0x6775b965, "libehsys", "nid_6775b965"},
  {0x08eef5b4, 0xe4d6c77a, "libehsys", "nid_e4d6c77a"},
  {0x08eef5bc, 0xe9bce3df, "libehsys", "nid_e9bce3df"},
  {0x08eef5c4, 0xc21e080f, "libehsys", "nid_c21e080f"},
  {0x08eef5cc, 0xcd4589f6, "libehsys", "nid_cd4589f6"},
  {0x08eef5d4, 0xd4de5dd8, "libehsys", "nid_d4de5dd8"},
  {0x08eef5dc, 0xa200d82d, "libehsys", "nid_a200d82d"},
  {0x08eef5e4, 0x1460c6fd, "libehsys", "nid_1460c6fd"},
  {0x08eef5ec, 0xe36afca5, "libehsys", "nid_e36afca5"},
  {0x08eef5f4, 0x8f7249a7, "libehsys", "nid_8f7249a7"},
  {0x08eef5fc, 0x61f58750, "libehsys", "nid_61f58750"},
  {0x08eef604, 0xd7f13632, "libehsys", "nid_d7f13632"},
  {0x08eef60c, 0x91376d2d, "libehsys", "nid_91376d2d"},
  {0x08eef614, 0x78c5a02e, "libehsys", "nid_78c5a02e"},
  {0x08eef61c, 0x2eab8c00, "libehsys", "nid_2eab8c00"},
  {0x08eef624, 0x13a4081a, "libehsys", "nid_13a4081a"},
  {0x08eef62c, 0x4433b331, "libehsys", "nid_4433b331"},
  {0x08eef634, 0x6b58bfb3, "libehsys", "nid_6b58bfb3"},
  {0x08eef63c, 0x74510178, "libehsys", "nid_74510178"},
  {0x08eef644, 0xd9951d8f, "libehsys", "nid_d9951d8f"},
  {0x08eef64c, 0xd8a0db10, "libehsys", "nid_d8a0db10"},
  {0x08eef654, 0xa045cace, "libehsys", "nid_a045cace"},
  {0x08eef65c, 0x85734c17, "libehsys", "nid_85734c17"},
  {0x08eef664, 0x1bfcc25c, "libehsys", "nid_1bfcc25c"},
  {0x08eef66c, 0x61ae6357, "libehsys", "nid_61ae6357"},
  {0x08eef674, 0xfce56269, "libehsys", "nid_fce56269"},
  {0x08eef67c, 0x65d67bba, "libehsys", "nid_65d67bba"},
  {0x08eef684, 0x02d2a1d5, "libehsys", "nid_02d2a1d5"},
  {0x08eef68c, 0x53cf9afd, "libehsys", "nid_53cf9afd"},
  {0x08eef694, 0xdda84199, "libehsys", "nid_dda84199"},
  {0x08eef69c, 0x27e31ef2, "libehsys", "nid_27e31ef2"},
  {0x08eef6a4, 0xa64e402f, "libehsys", "nid_a64e402f"},
  {0x08eef6ac, 0x903573c0, "libehsys", "nid_903573c0"},
  {0x08eef6b4, 0xf8e2482b, "libehsys", "nid_f8e2482b"},
  {0x08eef6bc, 0x8a39914b, "libehsys", "nid_8a39914b"},
  {0x08eef6c4, 0xd092d1bd, "libehsys", "nid_d092d1bd"},
  {0x08eef6cc, 0x00088736, "libehsys", "nid_00088736"},
  {0x08eef6d4, 0xcae5e2ed, "libehsys", "nid_cae5e2ed"},
  {0x08eef6dc, 0x1b1e2022, "libehsys", "nid_1b1e2022"},
  {0x08eef6e4, 0xcc45e1f2, "libehsys", "nid_cc45e1f2"},
  {0x08eef6ec, 0x151eb415, "libehsys", "nid_151eb415"},
  {0x08eef6f4, 0xbdc47c35, "libehsys", "nid_bdc47c35"},
  {0x08eef6fc, 0xd58272bb, "libehsys", "nid_d58272bb"},
  {0x08eef704, 0x68cf6f64, "libehsys", "nid_68cf6f64"},
  {0x08eef70c, 0xae96f73c, "libehsys", "nid_ae96f73c"},
  {0x08eef714, 0xace47dfd, "libehsys", "nid_ace47dfd"},
  {0x08eef71c, 0x50dc296b, "libehsys", "nid_50dc296b"},
  {0x08eef724, 0x6e9579cf, "libehsys", "nid_6e9579cf"},
  {0x08eef72c, 0xffcebf86, "libehsys", "nid_ffcebf86"},
  {0x08eef734, 0x68554ba2, "libehsys", "nid_68554ba2"},
  {0x08eef73c, 0xfc6ba16c, "libehsys", "nid_fc6ba16c"},
  {0x08eef744, 0x4cc9fe3d, "libehsys", "nid_4cc9fe3d"},
  {0x08eef74c, 0x81346db9, "libehsys", "nid_81346db9"},
  {0x08eef754, 0x4d5c053e, "libehsys", "nid_4d5c053e"},
  {0x08eef75c, 0xcda3b5c5, "libehsys", "nid_cda3b5c5"},
  {0x08eef764, 0x56e6d6d6, "libehsys", "nid_56e6d6d6"},
  {0x08eef76c, 0xaab1c4e7, "libehsys", "nid_aab1c4e7"},
  {0x08eef774, 0xcd6a6481, "libehsys", "nid_cd6a6481"},
  {0x08eef77c, 0x40e99abc, "libehsys", "nid_40e99abc"},
  {0x08eef784, 0x57a463ce, "libehsys", "nid_57a463ce"},
  {0x08eef78c, 0xd5878d44, "libehsys", "nid_d5878d44"},
  {0x08eef794, 0xad6d520d, "libehsys", "nid_ad6d520d"},
  {0x08eef79c, 0x545d49fe, "libehsys", "nid_545d49fe"},
  {0x08eef7a4, 0x6a2345fb, "libehsys", "nid_6a2345fb"},
  {0x08eef7ac, 0xbe096ff7, "libehsys", "nid_be096ff7"},
  {0x08eef7b4, 0xeb21694b, "libehsys", "nid_eb21694b"},
  {0x08eef7bc, 0x1cc1d182, "libehsys", "nid_1cc1d182"},
  {0x08eef7c4, 0x2dec1cd4, "libehsys", "nid_2dec1cd4"},
  {0x08eef7cc, 0x8d68ad61, "libehsys", "nid_8d68ad61"},
  {0x08eef7d4, 0x450c241b, "libehsys", "nid_450c241b"},
  {0x08eef7dc, 0xc0e93944, "libehsys", "nid_c0e93944"},
  {0x08eef7e4, 0x1fb45976, "libehsys", "nid_1fb45976"},
  {0x08eef7ec, 0x8b53c566, "libehsys", "nid_8b53c566"},
  {0x08eef7f4, 0x5cacf78d, "libehsys", "nid_5cacf78d"},
  {0x08eef7fc, 0x31b68fcb, "libehsys", "nid_31b68fcb"},
  {0x08eef804, 0x18f53079, "libehsys", "nid_18f53079"},
  {0x08eef80c, 0x5c7036b0, "libehsys", "nid_5c7036b0"},
  {0x08eef814, 0xf1181d60, "libehsys", "nid_f1181d60"},
  {0x08eef81c, 0x4d7c0efb, "libehsys", "nid_4d7c0efb"},
  {0x08eef824, 0xb8d647f6, "libehsys", "nid_b8d647f6"},
  {0x08eef82c, 0xa8805fd2, "libehsys", "nid_a8805fd2"},
  {0x08eef834, 0xf7ba7ff6, "libehsys", "nid_f7ba7ff6"},
  {0x08eef83c, 0xd44bea3e, "libehsys", "nid_d44bea3e"},
  {0x08eef844, 0x4b59d18d, "libehsys", "nid_4b59d18d"},
  {0x08eef84c, 0xfefd72e8, "libehsys", "nid_fefd72e8"},
  {0x08eef854, 0xb834b041, "libehsys", "nid_b834b041"},
  {0x08eef85c, 0xa5ea6bd8, "libehsys", "nid_a5ea6bd8"},
  {0x08eef864, 0x3984aee4, "libehsys", "nid_3984aee4"},
  {0x08eef86c, 0x7790cfc1, "libehsys", "nid_7790cfc1"},
  {0x08eef874, 0xf2e1778a, "libehsys", "nid_f2e1778a"},
  {0x08eef87c, 0xe60a32b3, "libehsys", "nid_e60a32b3"},
  {0x08eef884, 0xaacb1683, "libehsys", "nid_aacb1683"},
  {0x08eef88c, 0xefa3ad6c, "libehsys", "nid_efa3ad6c"},
  {0x08eef894, 0xfd0ce644, "libehsys", "nid_fd0ce644"},
  {0x08eef89c, 0x0edcabed, "libehsys", "nid_0edcabed"},
  {0x08eef8a4, 0xd6e88bca, "libehsys", "nid_d6e88bca"},
  {0x08eef8ac, 0xbbaefacc, "libehsys", "nid_bbaefacc"},
  {0x08eef8b4, 0x085fa98e, "libehsys", "nid_085fa98e"},
  {0x08eef8bc, 0x88b6c7f0, "libehsys", "nid_88b6c7f0"},
  {0x08eef8c4, 0xf11f0d9a, "libehsys", "nid_f11f0d9a"},
  {0x08eef8cc, 0x885e0882, "libehsys", "nid_885e0882"},
  {0x08eef8d4, 0x4605e594, "libehsys", "nid_4605e594"},
  {0x08eef8dc, 0xd09c2502, "libehsys", "nid_d09c2502"},
  {0x08eef8e4, 0xdf779cf3, "libehsys", "nid_df779cf3"},
  {0x08eef8ec, 0xf6213dfa, "libehsys", "nid_f6213dfa"},
  {0x08eef8f4, 0x9a80bee4, "libehsys", "nid_9a80bee4"},
  {0x08eef8fc, 0x4510eca2, "libehsys", "nid_4510eca2"},
  {0x08eef904, 0x9d535d04, "libehsys", "nid_9d535d04"},
  {0x08eef90c, 0x91517142, "libehsys", "nid_91517142"},
  {0x08eef914, 0x4f570b2c, "libehsys", "nid_4f570b2c"},
  {0x08eef91c, 0x849c01e1, "libehsys", "nid_849c01e1"},
  {0x08eef924, 0xe29eefc7, "libehsys", "nid_e29eefc7"},
  {0x08eef92c, 0xfdeaea61, "libehsys", "nid_fdeaea61"},
  {0x08eef934, 0x5c7705f7, "libehsys", "nid_5c7705f7"},
  {0x08eef93c, 0xef118849, "libehsys", "nid_ef118849"},
  {0x08eef944, 0xccdaed90, "libehsys", "nid_ccdaed90"},
  {0x08eef94c, 0xd6ed7fc2, "libehsys", "nid_d6ed7fc2"},
  {0x08eef954, 0x8a5c1959, "libehsys", "nid_8a5c1959"},
  {0x08eef95c, 0x85906d69, "libehsys", "nid_85906d69"},
  {0x08eef964, 0xb6e8e7ae, "libehsys", "nid_b6e8e7ae"},
  {0x08eef96c, 0x25710975, "libehsys", "nid_25710975"},
  {0x08eef974, 0x4bf558f1, "libehsys", "nid_4bf558f1"},
  {0x08eef97c, 0x6595a5b3, "libehsys", "nid_6595a5b3"},
  {0x08eef984, 0x65fa8e18, "libehsys", "nid_65fa8e18"},
  {0x08eef98c, 0x8b6ea5ec, "libehsys", "nid_8b6ea5ec"},
  {0x08eef994, 0x617b0c6d, "libehsys", "nid_617b0c6d"},
  {0x08eef99c, 0x8060707a, "libehsys", "nid_8060707a"},
  {0x08eef9a4, 0x1f190478, "libehsys", "nid_1f190478"},
  {0x08eef9ac, 0x8171f765, "libehsys", "nid_8171f765"},
  {0x08eef9b4, 0x31454993, "libehsys", "nid_31454993"},
  {0x08eef9bc, 0xefff02bf, "libehsys", "nid_efff02bf"},
  {0x08eef9c4, 0x1f710553, "libehsys", "nid_1f710553"},
  {0x08eef9cc, 0xe292693d, "libehsys", "nid_e292693d"},
  {0x08eef9d4, 0x4e4f1811, "libehsys", "nid_4e4f1811"},
  {0x08eef9dc, 0x1edfa6c8, "libehsys", "nid_1edfa6c8"},
  {0x08eef9e4, 0x99f81e55, "libehsys", "nid_99f81e55"},
  {0x08eef9ec, 0x31528de4, "libehsys", "nid_31528de4"},
  {0x08eef9f4, 0xe167e1c0, "libehsys", "nid_e167e1c0"},
  {0x08eef9fc, 0x5777192d, "libehsys", "nid_5777192d"},
  {0x08eefa04, 0xf3dee95f, "libehsys", "nid_f3dee95f"},
  {0x08eefa0c, 0x82e739a4, "libehsys", "nid_82e739a4"},
  {0x08eefa14, 0x788cfa4b, "libehsys", "nid_788cfa4b"},
  {0x08eefa1c, 0x025fe238, "libehsys", "nid_025fe238"},
  {0x08eefa24, 0x3a7e4f65, "libehsys", "nid_3a7e4f65"},
  {0x08eefa2c, 0xed7a3401, "libehsys", "nid_ed7a3401"},
  {0x08eefa34, 0xeab73341, "libehsys", "nid_eab73341"},
  {0x08eefa3c, 0xe50b9594, "libehsys", "nid_e50b9594"},
  {0x08eefa44, 0xc8af3744, "libehsys", "nid_c8af3744"},
  {0x08eefa4c, 0xe8869d4f, "libehsys", "nid_e8869d4f"},
  {0x08eefa54, 0xe9f96a3f, "libehsys", "nid_e9f96a3f"},
  {0x08eefa5c, 0x49445c9f, "libehsys", "nid_49445c9f"},
  {0x08eefa64, 0x48cef02b, "libehsys", "nid_48cef02b"},
  {0x08eefa6c, 0xe58c0fdc, "libehsys", "nid_e58c0fdc"},
  {0x08eefa74, 0x30fecaef, "libehsys", "nid_30fecaef"},
  {0x08eefa7c, 0x50b8df28, "libehsys", "nid_50b8df28"},
  {0x08eefa84, 0x5df04f49, "libehsys", "nid_5df04f49"},
  {0x08eefa8c, 0x14bffb01, "libehsys", "nid_14bffb01"},
  {0x08eefa94, 0x834a6e13, "libehsys", "nid_834a6e13"},
  {0x08eefa9c, 0xd7155bde, "libehsys", "nid_d7155bde"},
  {0x08eefaa4, 0xfa53f08c, "libehsys", "nid_fa53f08c"},
  {0x08eefaac, 0xf60a4259, "libehsys", "nid_f60a4259"},
  {0x08eefab4, 0x8ac7e9e7, "libehsys", "nid_8ac7e9e7"},
  {0x08eefabc, 0x6b9df7e8, "libehsys", "nid_6b9df7e8"},
  {0x08eefac4, 0x8867335a, "libehsys", "nid_8867335a"},
  {0x08eefacc, 0x8ec4a14f, "libehsys", "nid_8ec4a14f"},
  {0x08eefad4, 0x4878e980, "libehsys", "nid_4878e980"},
  {0x08eefadc, 0x1285c5d4, "libehsys", "nid_1285c5d4"},
  {0x08eefae4, 0xc87bab32, "libehsys", "nid_c87bab32"},
  {0x08eefaec, 0x213aa351, "libehsys", "nid_213aa351"},
  {0x08eefaf4, 0x843dfc9b, "libehsys", "nid_843dfc9b"},
  {0x08eefafc, 0x379a5d54, "libehsys", "nid_379a5d54"},
  {0x08eefb04, 0x942b03d0, "libehsys", "nid_942b03d0"},
  {0x08eefb0c, 0xbbb5d950, "libehsys", "nid_bbb5d950"},
  {0x08eefb14, 0x60b55a50, "libehsys", "nid_60b55a50"},
  {0x08eefb1c, 0xdd69edfb, "libehsys", "nid_dd69edfb"},
  {0x08eefb24, 0x66f8e113, "libehsys", "nid_66f8e113"},
  {0x08eefb2c, 0x2fd4863e, "libehsys", "nid_2fd4863e"},
  {0x08eefb34, 0xb89d38dc, "libehsys", "nid_b89d38dc"},
  {0x08eefb3c, 0x3bb2bac6, "libehsys", "nid_3bb2bac6"},
  {0x08eefb44, 0x2a36f037, "libehsys", "nid_2a36f037"},
  {0x08eefb4c, 0x5f00a362, "libehsys", "nid_5f00a362"},
  {0x08eefb54, 0x87a64cc6, "libehsys", "nid_87a64cc6"},
  {0x08eefb5c, 0x63e8c033, "libehsys", "nid_63e8c033"},
  {0x08eefb64, 0x06380dfa, "libehsys", "nid_06380dfa"},
  {0x08eefb6c, 0x0d961646, "libehsys", "nid_0d961646"},
  {0x08eefb74, 0x33ed567b, "libehsys", "nid_33ed567b"},
  {0x08eefb7c, 0xd3448d59, "libehsys", "nid_d3448d59"},
  {0x08eefb84, 0x4aa58320, "libehsys", "nid_4aa58320"},
  {0x08eefb8c, 0xf96d270d, "libehsys", "nid_f96d270d"},
  {0x08eefb94, 0xc9d9e989, "libehsys", "nid_c9d9e989"},
  {0x08eefb9c, 0x2f510b80, "libehsys", "nid_2f510b80"},
  {0x08eefba4, 0xd853f15c, "libehsys", "nid_d853f15c"},
  {0x08eefbac, 0x1d821c84, "libehsys", "nid_1d821c84"},
  {0x08eefbb4, 0x0941bac6, "libehsys", "nid_0941bac6"},
  {0x08eefbbc, 0x60492d87, "libehsys", "nid_60492d87"},
  {0x08eefbc4, 0xc792fa38, "libehsys", "nid_c792fa38"},
  {0x08eefbcc, 0x5b08fb0d, "libehsys", "nid_5b08fb0d"},
  {0x08eefbd4, 0xab962ae7, "libehsys", "nid_ab962ae7"},
  {0x08eefbdc, 0x379bea78, "libehsys", "nid_379bea78"},
  {0x08eefbe4, 0xb8ad96ea, "libehsys", "nid_b8ad96ea"},
  {0x08eefbec, 0xa4aff8e6, "libehsys", "nid_a4aff8e6"},
  {0x08eefbf4, 0xc81d4e07, "libehsys", "nid_c81d4e07"},
  {0x08eefbfc, 0xbf4d5b0c, "libehsys", "nid_bf4d5b0c"},
  {0x08eefc04, 0xb3b5d3cf, "libehsys", "nid_b3b5d3cf"},
  {0x08eefc0c, 0x7b8ef3ec, "libehsys", "nid_7b8ef3ec"},
  {0x08eefc14, 0x5a023abd, "libehsys", "nid_5a023abd"},
  {0x08eefc1c, 0x28be130b, "libehsys", "nid_28be130b"},
  {0x08eefc24, 0x826ae59c, "libehsys", "nid_826ae59c"},
  {0x08eefc2c, 0x2012884c, "libehsys", "nid_2012884c"},
  {0x08eefc34, 0xef9b5d06, "libehsys", "nid_ef9b5d06"},
  {0x08eefc3c, 0x39adda9f, "libehsys", "nid_39adda9f"},
  {0x08eefc44, 0xe6c7aa85, "libehsys", "nid_e6c7aa85"},
  {0x08eefc4c, 0x30cef747, "libehsys", "nid_30cef747"},
  {0x08eefc54, 0xb0f320e6, "libehsys", "nid_b0f320e6"},
  {0x08eefc5c, 0xe1139f1a, "libehsys", "nid_e1139f1a"},
  {0x08eefc64, 0xb7dfd65e, "libehsys", "nid_b7dfd65e"},
  {0x08eefc6c, 0x40d6b29d, "libehsys", "nid_40d6b29d"},
  {0x08eefc74, 0x646197ad, "libehsys", "nid_646197ad"},
  {0x08eefc7c, 0x5b4dadf5, "libehsys", "nid_5b4dadf5"},
  {0x08eefc84, 0x0190a327, "libehsys", "nid_0190a327"},
  {0x08eefc8c, 0x91e5bb91, "libehsys", "nid_91e5bb91"},
  {0x08eefc94, 0x3cd5ef4c, "libehsys", "nid_3cd5ef4c"},
  {0x08eefc9c, 0xe1677d35, "libehsys", "nid_e1677d35"},
  {0x08eefca4, 0x85a292d7, "libehsys", "nid_85a292d7"},
  {0x08eefcac, 0xdaec7b62, "libehsys", "nid_daec7b62"},
  {0x08eefcb4, 0xdb3a3763, "libehsys", "nid_db3a3763"},
  {0x08eefcbc, 0x5836aff1, "libehsys", "nid_5836aff1"},
  {0x08eefcc4, 0x4e3bea66, "libehsys", "nid_4e3bea66"},
  {0x08eefccc, 0xad0e1e03, "libehsys", "nid_ad0e1e03"},
  {0x08eefcd4, 0xc0214863, "libehsys", "nid_c0214863"},
  {0x08eefcdc, 0x465bb899, "libehsys", "nid_465bb899"},
  {0x08eefce4, 0xd53e9dc3, "libehsys", "nid_d53e9dc3"},
  {0x08eefcec, 0xf7c9e0b0, "libehsys", "nid_f7c9e0b0"},
  {0x08eefcf4, 0xcb6030cf, "libehsys", "nid_cb6030cf"},
  {0x08eefcfc, 0xe3c8f657, "libehsys", "nid_e3c8f657"},
  {0x08eefd04, 0xf2b4771c, "libehsys", "nid_f2b4771c"},
  {0x08eefd0c, 0x375a7f03, "libehsys", "nid_375a7f03"},
  {0x08eefd14, 0x639a4dde, "libehsys", "nid_639a4dde"},
  {0x08eefd1c, 0x98e07d26, "libehsys", "nid_98e07d26"},
  {0x08eefd24, 0xe62cce79, "libehsys", "nid_e62cce79"},
  {0x08eefd2c, 0xcf199bae, "libehsys", "nid_cf199bae"},
  {0x08eefd34, 0xa72d71bf, "libehsys", "nid_a72d71bf"},
  {0x08eefd3c, 0xcc7a2a21, "libehsys", "nid_cc7a2a21"},
  {0x08eefd44, 0xfcb00a02, "libehsys", "nid_fcb00a02"},
  {0x08eefd4c, 0x747753b8, "libehsys", "nid_747753b8"},
  {0x08eefd54, 0xf203cf01, "libehsys", "nid_f203cf01"},
  {0x08eefd5c, 0x760919bf, "libehsys", "nid_760919bf"},
  {0x08eefd64, 0x249f5ad0, "libehsys", "nid_249f5ad0"},
  {0x08eefd6c, 0xb2c3ff7e, "libehsys", "nid_b2c3ff7e"},
  {0x08eefd74, 0x6f2c8118, "libehsys", "nid_6f2c8118"},
  {0x08eefd7c, 0xe5738c32, "libehsys", "nid_e5738c32"},
  {0x08eefd84, 0xd934bb27, "libehsys", "nid_d934bb27"},
  {0x08eefd8c, 0x67312719, "libehsys", "nid_67312719"},
  {0x08eefd94, 0x50266c2e, "libehsys", "nid_50266c2e"},
  {0x08eefd9c, 0x0a67ed6c, "libehsys", "nid_0a67ed6c"},
  {0x08eefda4, 0xb92cf901, "libehsys", "nid_b92cf901"},
  {0x08eefdac, 0x84f43a88, "libehsys", "nid_84f43a88"},
  {0x08eefdb4, 0x58223517, "libehsys", "nid_58223517"},
  {0x08eefdbc, 0xab8cf7cc, "libehsys", "nid_ab8cf7cc"},
  {0x08eefdc4, 0xe65115b6, "libehsys", "nid_e65115b6"},
  {0x08eefdcc, 0x4db996f6, "libehsys", "nid_4db996f6"},
  {0x08eefdd4, 0x6eaf1121, "libehsys", "nid_6eaf1121"},
  {0x08eefddc, 0x46f3c6a2, "libehsys", "nid_46f3c6a2"},
  {0x08eefde4, 0xda1bea24, "libehsys", "nid_da1bea24"},
  {0x08eefdec, 0xa677a57c, "libehsys", "nid_a677a57c"},
  {0x08eefdf4, 0x4c4ab33c, "libehsys", "nid_4c4ab33c"},
  {0x08eefdfc, 0x7448df81, "libehsys", "nid_7448df81"},
  {0x08eefe04, 0x630446e3, "libehsys", "nid_630446e3"},
  {0x08eefe0c, 0xb6b6e902, "libehsys", "nid_b6b6e902"},
  {0x08eefe14, 0x534b5f77, "libehsys", "nid_534b5f77"},
  {0x08eefe1c, 0x32cb2b73, "libehsys", "nid_32cb2b73"},
  {0x08eefe24, 0x0184d16d, "libehsys", "nid_0184d16d"},
  {0x08eefe2c, 0x357fb288, "libehsys", "nid_357fb288"},
  {0x08eefe34, 0x1192d2c3, "libehsys", "nid_1192d2c3"},
  {0x08eefe3c, 0x6817b19b, "libehsys", "nid_6817b19b"},
  {0x08eefe44, 0x9d9e0568, "libehsys", "nid_9d9e0568"},
  {0x08eefe4c, 0x9afbebc2, "libehsys", "nid_9afbebc2"},
  {0x08eefe54, 0xfc940d59, "libehsys", "nid_fc940d59"},
  {0x08eefe5c, 0x05ad6fce, "libehsys", "nid_05ad6fce"},
  {0x08eefe64, 0x41c38588, "libehsys", "nid_41c38588"},
  {0x08eefe6c, 0x95e50efa, "libehsys", "nid_95e50efa"},
  {0x08eefe74, 0x82c67af5, "libehsys", "nid_82c67af5"},
  {0x08eefe7c, 0x184577b1, "libehsys", "nid_184577b1"},
  {0x08eefe84, 0xfe91a2ec, "libehsys", "nid_fe91a2ec"},
  {0x08eefe8c, 0x723a097d, "libehsys", "nid_723a097d"},
  {0x08eefe94, 0xab8bd7ca, "libehsys", "nid_ab8bd7ca"},
  {0x08eefe9c, 0x4357f16e, "libehsys", "nid_4357f16e"},
  {0x08eefea4, 0x389974bf, "libehsys", "nid_389974bf"},
  {0x08eefeac, 0xe60d8e10, "libehsys", "nid_e60d8e10"},
  {0x08eefeb4, 0x53c23b57, "libehsys", "nid_53c23b57"},
  {0x08eefebc, 0x4786aaf9, "libehsys", "nid_4786aaf9"},
  {0x08eefec4, 0x5471db90, "libehsys", "nid_5471db90"},
  {0x08eefecc, 0xc4863568, "libehsys", "nid_c4863568"},
  {0x08eefed4, 0x81771688, "libehsys", "nid_81771688"},
  {0x08eefedc, 0x2f061354, "libehsys", "nid_2f061354"},
  {0x08eefee4, 0x86a6704d, "libehsys", "nid_86a6704d"},
  {0x08eefeec, 0xa8cd2fb9, "libehsys", "nid_a8cd2fb9"},
  {0x08eefef4, 0xe1a3f0ea, "libehsys", "nid_e1a3f0ea"},
  {0x08eefefc, 0x93517477, "libehsys", "nid_93517477"},
  {0x08eeff04, 0xb86a0894, "libehsys", "nid_b86a0894"},
  {0x08eeff0c, 0xc2235bfa, "libehsys", "nid_c2235bfa"},
  {0x08eeff14, 0x7f43e1a8, "libehsys", "nid_7f43e1a8"},
  {0x08eeff1c, 0xcfd504da, "libehsys", "nid_cfd504da"},
  {0x08eeff24, 0x88d0d5b7, "libehsys", "nid_88d0d5b7"},
  {0x08eeff2c, 0xba08e265, "libehsys", "nid_ba08e265"},
  {0x08eeff34, 0x9e26b410, "libehsys", "nid_9e26b410"},
  {0x08eeff3c, 0xfe08b1fc, "libehsys", "nid_fe08b1fc"},
  {0x08eeff44, 0xfa8128d9, "libehsys", "nid_fa8128d9"},
  {0x08eeff4c, 0x914562b0, "libehsys", "nid_914562b0"},
  {0x08eeff54, 0xb1ba3637, "libehsys", "nid_b1ba3637"},
  {0x08eeff5c, 0x57e56fd3, "libehsys", "nid_57e56fd3"},
  {0x08eeff64, 0xe205d2f6, "libehsys", "nid_e205d2f6"},
  {0x08eeff6c, 0xdcce7aaa, "libehsys", "nid_dcce7aaa"},
  {0x08eeff74, 0xe7bedd6e, "libehsys", "nid_e7bedd6e"},
  {0x08eeff7c, 0xcdc79758, "libehsys", "nid_cdc79758"},
  {0x08eeff84, 0xb06082bc, "libehsys", "nid_b06082bc"},
  {0x08eeff8c, 0x556194e7, "libehsys", "nid_556194e7"},
  {0x08eeff94, 0xbb4f3954, "libehsys", "nid_bb4f3954"},
  {0x08eeff9c, 0x51b8dde5, "libehsys", "nid_51b8dde5"},
  {0x08eeffa4, 0x551a8ef2, "libehsys", "nid_551a8ef2"},
  {0x08eeffac, 0x08813e19, "libehsys", "nid_08813e19"},
  {0x08eeffb4, 0x60abaee7, "libehsys", "nid_60abaee7"},
  {0x08eeffbc, 0xed2013fb, "libehsys", "nid_ed2013fb"},
  {0x08eeffc4, 0x19c5bde2, "libehsys", "nid_19c5bde2"},
  {0x08eeffcc, 0x291d6262, "libehsys", "nid_291d6262"},
  {0x08eeffd4, 0x47719795, "libehsys", "nid_47719795"},
  {0x08eeffdc, 0x2717c28c, "libehsys", "nid_2717c28c"},
  {0x08eeffe4, 0x5dbe93db, "libehsys", "nid_5dbe93db"},
  {0x08eeffec, 0x101103b3, "libehsys", "nid_101103b3"},
  {0x08eefff4, 0x8c5b148e, "libehsys", "nid_8c5b148e"},
  {0x08eefffc, 0xf96953be, "libehsys", "nid_f96953be"},
  {0x08ef0004, 0xb8dda661, "libehsys", "nid_b8dda661"},
  {0x08ef000c, 0x1cc5878c, "libehsys", "nid_1cc5878c"},
  {0x08ef0014, 0xbffba174, "libehsys", "nid_bffba174"},
  {0x08ef001c, 0x9cdd0b89, "libehsys", "nid_9cdd0b89"},
  {0x08ef0024, 0x0441c9ef, "libehsys", "nid_0441c9ef"},
  {0x08ef002c, 0xf8373815, "libehsys", "nid_f8373815"},
  {0x08ef0034, 0xd62744b5, "libehsys", "nid_d62744b5"},
  {0x08ef003c, 0x680ba5d6, "libehsys", "nid_680ba5d6"},
  {0x08ef0044, 0xfd84c4d3, "libehsys", "nid_fd84c4d3"},
  {0x08ef004c, 0x038c870e, "libehsys", "nid_038c870e"},
  {0x08ef0054, 0xad222020, "libehsys", "nid_ad222020"},
  {0x08ef005c, 0xf568f914, "libehsys", "nid_f568f914"},
  {0x08ef0064, 0xe3b314ed, "libehsys", "nid_e3b314ed"},
  {0x08ef006c, 0x99bb3407, "libehsys", "nid_99bb3407"},
  {0x08ef0074, 0xac1335a7, "libehsys", "nid_ac1335a7"},
  {0x08ef007c, 0xa1c3e280, "libehsys", "nid_a1c3e280"},
  {0x08ef0084, 0xae5aae9c, "libehsys", "nid_ae5aae9c"},
  {0x08ef008c, 0x574e5b18, "libehsys", "nid_574e5b18"},
  {0x08ef0094, 0xabfd44c4, "libehsys", "nid_abfd44c4"},
  {0x08ef009c, 0x0eff46b2, "libehsys", "nid_0eff46b2"},
  {0x08ef00a4, 0x583628f4, "libehsys", "nid_583628f4"},
  {0x08ef00ac, 0xd29e04b6, "libehsys", "nid_d29e04b6"},
  {0x08ef00b4, 0x191d0ba3, "libehsys", "nid_191d0ba3"},
  {0x08ef00bc, 0xb7bdc0a5, "libehsys", "nid_b7bdc0a5"},
  {0x08ef00c4, 0xaca8db56, "libehsys", "nid_aca8db56"},
  {0x08ef00cc, 0x52a444cf, "libehsys", "nid_52a444cf"},
  {0x08ef00d4, 0x79e8e06c, "libehsys", "nid_79e8e06c"},
  {0x08ef00dc, 0x5e0aa233, "libehsys", "nid_5e0aa233"},
  {0x08ef00e4, 0x1ef26f3b, "libehsys", "nid_1ef26f3b"},
  {0x08ef00ec, 0x44981b5c, "libehsys", "nid_44981b5c"},
  {0x08ef00f4, 0x33370f7d, "libehsys", "nid_33370f7d"},
  {0x08ef00fc, 0x72e1bd70, "libehsys", "nid_72e1bd70"},
  {0x08ef0104, 0x15af4c89, "libehsys", "nid_15af4c89"},
  {0x08ef010c, 0x5c44c1fe, "libehsys", "nid_5c44c1fe"},
  {0x08ef0114, 0xcbb02452, "libehsys", "nid_cbb02452"},
  {0x08ef011c, 0x3e015de5, "libehsys", "nid_3e015de5"},
  {0x08ef0124, 0xa86a146d, "libehsys", "nid_a86a146d"},
  {0x08ef012c, 0xf1bc43db, "libehsys", "nid_f1bc43db"},
  {0x08ef0134, 0x74e51ea4, "libehsys", "nid_74e51ea4"},
  {0x08ef013c, 0x90b7d870, "libehsys", "nid_90b7d870"},
  {0x08ef0144, 0x7bcfa60e, "libehsys", "nid_7bcfa60e"},
  {0x08ef014c, 0x430506cf, "libehsys", "nid_430506cf"},
  {0x08ef0154, 0x96bc2dc8, "libehsys", "nid_96bc2dc8"},
  {0x08ef015c, 0x597cdadd, "libehsys", "nid_597cdadd"},
  {0x08ef0164, 0x4e8b47d4, "libehsys", "nid_4e8b47d4"},
  {0x08ef016c, 0xd767c29f, "libehsys", "nid_d767c29f"},
  {0x08ef0174, 0x00b2a17d, "libehsys", "nid_00b2a17d"},
  {0x08ef017c, 0xd470d0b2, "libehsys", "nid_d470d0b2"},
  {0x08ef0184, 0x5998bfd7, "libehsys", "nid_5998bfd7"},
  {0x08ef018c, 0x450cd6c5, "libehsys", "nid_450cd6c5"},
  {0x08ef0194, 0xc721e899, "libehsys", "nid_c721e899"},
  {0x08ef019c, 0x878ee1d3, "libehsys", "nid_878ee1d3"},
  {0x08ef01a4, 0x50d6f57b, "libehsys", "nid_50d6f57b"},
  {0x08ef01ac, 0xb779c0df, "libehsys", "nid_b779c0df"},
  {0x08ef01b4, 0xc1f72ef5, "libehsys", "nid_c1f72ef5"},
  {0x08ef01bc, 0x6d6c9b94, "libehsys", "nid_6d6c9b94"},
  {0x08ef01c4, 0xa582a8a9, "libehsys", "nid_a582a8a9"},
  {0x08ef01cc, 0x3e4fc8a6, "libehsys", "nid_3e4fc8a6"},
  {0x08ef01d4, 0xd14d875d, "libehsys", "nid_d14d875d"},
  {0x08ef01dc, 0xd66f81df, "libehsys", "nid_d66f81df"},
  {0x08ef01e4, 0xcbf086d2, "libehsys", "nid_cbf086d2"},
  {0x08ef01ec, 0xf5d788e4, "libehsys", "nid_f5d788e4"},
  {0x08ef01f4, 0x7ee06ef8, "libehsys", "nid_7ee06ef8"},
  {0x08ef01fc, 0x088f768a, "libehsys", "nid_088f768a"},
  {0x08ef0204, 0x94a4ec34, "libehsys", "nid_94a4ec34"},
  {0x08ef020c, 0xffa11c10, "libehsys", "nid_ffa11c10"},
  {0x08ef0214, 0xf5ec30fe, "libehsys", "nid_f5ec30fe"},
  {0x08ef021c, 0x2e783f70, "libehsys", "nid_2e783f70"},
  {0x08ef0224, 0x07bbf7db, "libehsys", "nid_07bbf7db"},
  {0x08ef022c, 0xc859d5fe, "libehsys", "nid_c859d5fe"},
  {0x08ef0234, 0xd5d33185, "libehsys", "nid_d5d33185"},
  {0x08ef023c, 0x74ca1190, "libehsys", "nid_74ca1190"},
  {0x08ef0244, 0x6e42ddcd, "libehsys", "nid_6e42ddcd"},
  {0x08ef024c, 0xbe3756d0, "libehsys", "nid_be3756d0"},
  {0x08ef0254, 0xc4637433, "libehsys", "nid_c4637433"},
  {0x08ef025c, 0x2ae3c0ad, "libehsys", "nid_2ae3c0ad"},
  {0x08ef0264, 0x8884088b, "libehsys", "nid_8884088b"},
  {0x08ef026c, 0x5d41f62f, "libehsys", "nid_5d41f62f"},
  {0x08ef0274, 0x65da0419, "libehsys", "nid_65da0419"},
  {0x08ef027c, 0x0d3e2fa6, "libehsys", "nid_0d3e2fa6"},
  {0x08ef0284, 0x6dd74ecc, "libehsys", "nid_6dd74ecc"},
  {0x08ef028c, 0xdf5cb459, "libehsys", "nid_df5cb459"},
  {0x08ef0294, 0x3dc5efd8, "libehsys", "nid_3dc5efd8"},
  {0x08ef029c, 0x6367ae39, "libehsys", "nid_6367ae39"},
  {0x08ef02a4, 0x29ce6332, "libehsys", "nid_29ce6332"},
  {0x08ef02ac, 0x4b3ef565, "libehsys", "nid_4b3ef565"},
  {0x08ef02b4, 0x8a309eaf, "libehsys", "nid_8a309eaf"},
  {0x08ef02bc, 0xa84edf3b, "libehsys", "nid_a84edf3b"},
  {0x08ef02c4, 0xd7d8674a, "libehsys", "nid_d7d8674a"},
  {0x08ef02cc, 0x32cf07d7, "libehsys", "nid_32cf07d7"},
  {0x08ef02d4, 0x06a1d1d8, "libehsys", "nid_06a1d1d8"},
  {0x08ef02dc, 0x04e1cb0f, "libehsys", "nid_04e1cb0f"},
  {0x08ef02e4, 0xf6905efa, "libehsys", "nid_f6905efa"},
  {0x08ef02ec, 0xbf62545b, "libehsys", "nid_bf62545b"},
  {0x08ef02f4, 0x38ddedd1, "libehsys", "nid_38ddedd1"},
  {0x08ef02fc, 0xed17cbac, "libehsys", "nid_ed17cbac"},
  {0x08ef0304, 0xaa9913c7, "libehsys", "nid_aa9913c7"},
  {0x08ef030c, 0x82b715fd, "libehsys", "nid_82b715fd"},
  {0x08ef0314, 0x595083e7, "libehsys", "nid_595083e7"},
  {0x08ef031c, 0x95817165, "libehsys", "nid_95817165"},
  {0x08ef0324, 0xd493b6ce, "libehsys", "nid_d493b6ce"},
  {0x08ef032c, 0xa940a7f6, "libehsys", "nid_a940a7f6"},
  {0x08ef0334, 0xb445b257, "libehsys", "nid_b445b257"},
  {0x08ef033c, 0x75042ab0, "libehsys", "nid_75042ab0"},
  {0x08ef0344, 0xd319dd3a, "libehsys", "nid_d319dd3a"},
  {0x08ef034c, 0x0977a12f, "libehsys", "nid_0977a12f"},
  {0x08ef0354, 0x82dec529, "libehsys", "nid_82dec529"},
  {0x08ef035c, 0xb48a11fb, "libehsys", "nid_b48a11fb"},
  {0x08ef0364, 0x57018b7c, "libehsys", "nid_57018b7c"},
  {0x08ef036c, 0xadc53c9f, "libehsys", "nid_adc53c9f"},
  {0x08ef0374, 0xec024f5d, "libehsys", "nid_ec024f5d"},
  {0x08ef037c, 0x6ffa2a28, "libehsys", "nid_6ffa2a28"},
  {0x08ef0384, 0x778817a2, "libehsys", "nid_778817a2"},
  {0x08ef038c, 0xc5bda06e, "libehsys", "nid_c5bda06e"},
  {0x08ef0394, 0xc644c679, "libehsys", "nid_c644c679"},
  {0x08ef039c, 0x2cbacb65, "libehsys", "nid_2cbacb65"},
  {0x08ef03a4, 0xd14ac828, "libehsys", "nid_d14ac828"},
  {0x08ef03ac, 0x6919fd3f, "libehsys", "nid_6919fd3f"},
  {0x08ef03b4, 0x71b237ca, "libehsys", "nid_71b237ca"},
  {0x08ef03bc, 0xfc53d253, "libehsys", "nid_fc53d253"},
  {0x08ef03c4, 0xa94df30b, "libehsys", "nid_a94df30b"},
  {0x08ef03cc, 0x0d3e34b5, "libehsys", "nid_0d3e34b5"},
  {0x08ef03d4, 0x67953a3e, "libehsys", "nid_67953a3e"},
  {0x08ef03dc, 0xbceb40ed, "libehsys", "nid_bceb40ed"},
  {0x08ef03e4, 0xd49b6bdd, "libehsys", "nid_d49b6bdd"},
  {0x08ef03ec, 0xff141cc8, "libehsys", "nid_ff141cc8"},
  {0x08ef03f4, 0x057baf6a, "libehsys", "nid_057baf6a"},
  {0x08ef03fc, 0x93578062, "libehsys", "nid_93578062"},
  {0x08ef0404, 0xc978255d, "libehsys", "nid_c978255d"},
  {0x08ef040c, 0x6dbe26d9, "libehsys", "nid_6dbe26d9"},
  {0x08ef0414, 0xef9eff0f, "libehsys", "nid_ef9eff0f"},
  {0x08ef041c, 0x3ec38f85, "libehsys", "nid_3ec38f85"},
  {0x08ef0424, 0x8852c022, "libehsys", "nid_8852c022"},
  {0x08ef042c, 0x56b8600d, "libehsys", "nid_56b8600d"},
  {0x08ef0434, 0xad0cfd38, "libehsys", "nid_ad0cfd38"},
  {0x08ef043c, 0xc008b2a6, "libehsys", "nid_c008b2a6"},
  {0x08ef0444, 0xd6cc2463, "libehsys", "nid_d6cc2463"},
  {0x08ef044c, 0xd2b87b2c, "libehsys", "nid_d2b87b2c"},
  {0x08ef0454, 0x530bb327, "libehsys", "nid_530bb327"},
  {0x08ef045c, 0xa93273d2, "libehsys", "nid_a93273d2"},
  {0x08ef0464, 0x486ebac0, "libehsys", "nid_486ebac0"},
  {0x08ef046c, 0xf843e20a, "libehsys", "nid_f843e20a"},
  {0x08ef0474, 0xe4867425, "libehsys", "nid_e4867425"},
  {0x08ef047c, 0xd7221d20, "libehsys", "nid_d7221d20"},
  {0x08ef0484, 0x0cef10f0, "libehsys", "nid_0cef10f0"},
  {0x08ef048c, 0x78dfba92, "libehsys", "nid_78dfba92"},
  {0x08ef0494, 0x82249188, "libehsys", "nid_82249188"},
  {0x08ef049c, 0x0ebc2488, "libehsys", "nid_0ebc2488"},
  {0x08ef04a4, 0x6ae55e91, "libehsys", "nid_6ae55e91"},
  {0x08ef04ac, 0x5e50ee86, "libehsys", "nid_5e50ee86"},
  {0x08ef04b4, 0x64597979, "libehsys", "nid_64597979"},
  {0x08ef04bc, 0xb722881b, "libehsys", "nid_b722881b"},
  {0x08ef04c4, 0xf59f3bd3, "libehsys", "nid_f59f3bd3"},
  {0x08ef04cc, 0xba0da4de, "libehsys", "nid_ba0da4de"},
  {0x08ef04d4, 0x3f68d487, "libehsys", "nid_3f68d487"},
  {0x08ef04dc, 0x090cb0ea, "libehsys", "nid_090cb0ea"},
  {0x08ef04e4, 0x173c81df, "libehsys", "nid_173c81df"},
  {0x08ef04ec, 0x483efdcb, "libehsys", "nid_483efdcb"},
  {0x08ef04f4, 0x776c1664, "libehsys", "nid_776c1664"},
  {0x08ef04fc, 0x7135f23b, "libehsys", "nid_7135f23b"},
  {0x08ef0504, 0x958f298f, "libehsys", "nid_958f298f"},
  {0x08ef050c, 0x0838f3a5, "libehsys", "nid_0838f3a5"},
  {0x08ef0514, 0x892f5b43, "libehsys", "nid_892f5b43"},
  {0x08ef051c, 0x70563675, "libehsys", "nid_70563675"},
  {0x08ef0524, 0x906a916b, "libehsys", "nid_906a916b"},
  {0x08ef052c, 0xd60cf578, "libehsys", "nid_d60cf578"},
};
const unsigned libduelrecord_08eeb400_nimports = 1246;
const uint32_t libduelrecord_08eeb400_gp = 0x08ef9be0, libduelrecord_08eeb400_base = 0x08eeb400;
const uint32_t libduelrecord_08eeb400_memsz = 0x6890, libduelrecord_08eeb400_textsz = 0x2a44, libduelrecord_08eeb400_datasz = 0x27c, libduelrecord_08eeb400_bsssz = 0x0;
const char libduelrecord_08eeb400_name[] = "modduelrecord";
typedef struct { uint32_t nid, addr; const char *lib; } ExportEntry;
const ExportEntry libduelrecord_08eeb400_exports[] = {
  {0xf01d73a7, 0x08ef057c, ""},
  {0x6adb95db, 0x08eeb408, "libduelrecord"},
  {0x420f9405, 0x08eeb4fc, "libduelrecord"},
  {0x8d53dc42, 0x08eeba90, "libduelrecord"},
  {0, 0, 0}
};
const unsigned libduelrecord_08eeb400_nexports = 4;
const uint32_t libduelrecord_08eeb400_entry = 0x08eeb400;
