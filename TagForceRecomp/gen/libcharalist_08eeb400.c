/* gerado por tools/translator/recomp.py - NAO EDITAR */
#include "psp_rt.h"
#pragma GCC diagnostic ignored "-Wunused-label"

void libcharalist_08eeb400_f_08eeb400(CPU *c);
void libcharalist_08eeb400_f_08eeb498(CPU *c);
void libcharalist_08eeb400_f_08eeb540(CPU *c);
void libcharalist_08eeb400_f_08eeb578(CPU *c);
void libcharalist_08eeb400_f_08eeb644(CPU *c);
void libcharalist_08eeb400_f_08eeb6f4(CPU *c);
void libcharalist_08eeb400_f_08eeb7e0(CPU *c);
void libcharalist_08eeb400_f_08eeba5c(CPU *c);
void libcharalist_08eeb400_f_08eebacc(CPU *c);
void libcharalist_08eeb400_f_08eebb5c(CPU *c);
void libcharalist_08eeb400_f_08eebb84(CPU *c);
void libcharalist_08eeb400_f_08eebb94(CPU *c);
void libcharalist_08eeb400_f_08eebc10(CPU *c);
void libcharalist_08eeb400_f_08eebc30(CPU *c);
void libcharalist_08eeb400_f_08eebe4c(CPU *c);
void libcharalist_08eeb400_f_08eebfec(CPU *c);
void libcharalist_08eeb400_f_08eec120(CPU *c);
void libcharalist_08eeb400_f_08eec2f8(CPU *c);
void libcharalist_08eeb400_f_08eec320(CPU *c);
void libcharalist_08eeb400_f_08eec348(CPU *c);
void libcharalist_08eeb400_f_08eec754(CPU *c);
void libcharalist_08eeb400_f_08eec798(CPU *c);
void libcharalist_08eeb400_f_08eecc54(CPU *c);
void libcharalist_08eeb400_f_08eecdec(CPU *c);
void libcharalist_08eeb400_f_08eed224(CPU *c);
void libcharalist_08eeb400_f_08eed554(CPU *c);
void libcharalist_08eeb400_f_08eed69c(CPU *c);
void libcharalist_08eeb400_f_08eed764(CPU *c);
void libcharalist_08eeb400_f_08eed9f0(CPU *c);
void libcharalist_08eeb400_f_08eeda98(CPU *c);
void libcharalist_08eeb400_f_08eedc98(CPU *c);
void libcharalist_08eeb400_f_08eedf1c(CPU *c);
void libcharalist_08eeb400_f_08eee220(CPU *c);
void libcharalist_08eeb400_f_08eee36c(CPU *c);
void libcharalist_08eeb400_f_08eee430(CPU *c);
void libcharalist_08eeb400_f_08eee7d8(CPU *c);
void libcharalist_08eeb400_f_08eeebd0(CPU *c);
void libcharalist_08eeb400_f_08eeed8c(CPU *c);
void libcharalist_08eeb400_f_08eef050(CPU *c);
void libcharalist_08eeb400_f_08eef158(CPU *c);
void libcharalist_08eeb400_f_08eef368(CPU *c);
void libcharalist_08eeb400_f_08eef664(CPU *c);
void libcharalist_08eeb400_f_08eefc44(CPU *c);
void libcharalist_08eeb400_f_08ef059c(CPU *c);
void libcharalist_08eeb400_f_08ef0c1c(CPU *c);
void libcharalist_08eeb400_f_08ef0d14(CPU *c);
void libcharalist_08eeb400_f_08ef0f8c(CPU *c);
void libcharalist_08eeb400_f_08ef1054(CPU *c);
void libcharalist_08eeb400_f_08ef130c(CPU *c);
void libcharalist_08eeb400_f_08ef16d8(CPU *c);
void libcharalist_08eeb400_e_08eebe84(CPU *c);
void libcharalist_08eeb400_e_08eebf08(CPU *c);
void libcharalist_08eeb400_e_08eebf28(CPU *c);
void libcharalist_08eeb400_e_08eebf38(CPU *c);
void libcharalist_08eeb400_e_08eebf48(CPU *c);
void libcharalist_08eeb400_e_08eebf8c(CPU *c);
void libcharalist_08eeb400_e_08eebfac(CPU *c);

void libcharalist_08eeb400_f_08eeb400(CPU *c) {
  TRC(0x08eeb400);
  HOOK(0x08eeb400);
  c->r[29] = c->r[29] + 4294967280u;
  c->r[4] = 0x8ef0000u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[4] = c->r[4] + 25232u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eeb41c; c->r[6] = 0u + 1u; psp_call(c, 0x08ef17ac);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LBU(c->r[2] + 25232u);
  c->r[3] = 0u + 1u;
  c->r[5] = 0u + 0u;
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8ef0000u;
  c->r[4] = 0x8ef0000u;
  SB((c->r[2] + 25232u), c->r[3]);
  c->r[4] = c->r[4] + 24228u;
  c->r[31] = 0x08eeb450; c->r[6] = 0u + 1004u; psp_call(c, 0x08ef17ac);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LBU(c->r[2] + 24228u);
  c->r[7] = 0x8ef0000u;
  c->r[3] = 0u + 1u;
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8ef0000u;
  c->r[4] = 0x8ef0000u;
  SB((c->r[2] + 24228u), c->r[3]);
  c->r[4] = c->r[4] + 21320u;
  c->r[5] = 0u + 9u;
  c->r[6] = 0u + 12u;
  c->r[31] = 0x08eeb48c; c->r[7] = c->r[7] + 4294949764u; psp_call(c, 0x08ef17d4);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcharalist_08eeb400_f_08eeb498(CPU *c) {
  TRC(0x08eeb498);
  HOOK(0x08eeb498);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LBU(c->r[2] + 25232u);
  c->r[2] = c->r[4] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 0u; goto L_08eeb534; }
  }
  c->r[2] = c->r[4] << 24;
  c->r[2] = c->r[2] >> 25;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeb4cc;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u & 0x7fu; if (t_) goto L_08eeb510;
  }
L_08eeb4cc:;
  c->r[31] = 0x08eeb4d4;  libcharalist_08eeb400_f_08eeb644(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeb530;
  }
  c->r[2] = 0x8ef0000u;
  c->r[4] = LBU(c->r[2] + 25232u);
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
    SB((c->r[2] + 25232u), c->r[3]); if (t_) goto L_08eeb530;
  }
L_08eeb510:;
  c->r[3] = c->r[2] << 1;
  c->r[2] = 0u + 4294967041u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8ef0000u;
  SB((c->r[2] + 25232u), c->r[3]);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 1u; if (t_) goto L_08eeb534;
  }
L_08eeb530:;
  c->r[2] = 0u + 0u;
L_08eeb534:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcharalist_08eeb400_f_08eeb540(CPU *c) {
  TRC(0x08eeb540);
  HOOK(0x08eeb540);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[31] = 0x08eeb550;  psp_call(c, 0x08ef285c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeb560;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08eeb56c;
  }
L_08eeb560:;
  c->r[31] = 0x08eeb568;  libcharalist_08eeb400_f_08eeb578(c);
  c->r[2] = 0u + 1u;
L_08eeb56c:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcharalist_08eeb400_f_08eeb578(CPU *c) {
  TRC(0x08eeb578);
  HOOK(0x08eeb578);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  SW((c->r[29] + 16u), c->r[17]);
  SW((c->r[29] + 12u), c->r[16]);
  c->r[3] = 0x8ef0000u;
  c->r[5] = LW(c->r[3] + 24224u);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeb5b4;
  }
  c->r[2] = 0x8ef0000u;
  c->r[31] = 0x08eeb5ac; c->r[4] = LW(c->r[2] + 25308u); psp_call(c, 0x08ef2ba4);
  c->r[3] = 0x8ef0000u;
  SW((c->r[3] + 24224u), 0u);
L_08eeb5b4:;
  c->r[18] = 0x8ef0000u;
  c->r[16] = 0u + 0u;
  c->r[18] = c->r[18] + 24228u;
L_08eeb5c0:;
  c->r[19] = 0u + 0u;
  c->r[17] = c->r[18] + 0u;
L_08eeb5c8:;
  c->r[5] = LW(c->r[17] + 4u);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[19] = c->r[19] + 1u; goto L_08eeb5e8; }
  }
  c->r[2] = 0x8ef0000u;
  c->r[31] = 0x08eeb5e0; c->r[4] = LW(c->r[2] + 25308u); psp_call(c, 0x08ef2ba4);
  SW((c->r[17] + 4u), 0u);
  c->r[19] = c->r[19] + 1u;
L_08eeb5e8:;
  c->r[3] = (int32_t)c->r[19] < 3;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 4u; if (t_) goto L_08eeb5c8;
  }
  c->r[16] = c->r[16] + 1u;
  c->r[3] = (int32_t)c->r[16] < 41;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[18] = c->r[18] + 12u; if (t_) goto L_08eeb5c0;
  }
  c->r[3] = 0x8ef0000u;
  c->r[5] = LW(c->r[3] + 25220u);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 28u); goto L_08eeb62c; }
  }
  c->r[2] = 0x8ef0000u;
  c->r[31] = 0x08eeb620; c->r[4] = LW(c->r[2] + 25308u); psp_call(c, 0x08ef2ba4);
  c->r[3] = 0x8ef0000u;
  SW((c->r[3] + 25220u), 0u);
  c->r[31] = LW(c->r[29] + 28u);
L_08eeb62c:;
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 32u; return;
}

void libcharalist_08eeb400_f_08eeb644(CPU *c) {
  TRC(0x08eeb644);
  HOOK(0x08eeb644);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[2] = 0x8ef0000u;
  c->r[2] = LW(c->r[2] + 24224u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8ef0000u; goto L_08eeb668; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08eeb6e8;
  }
L_08eeb668:;
  c->r[4] = LBU(c->r[2] + 25232u);
  c->r[2] = c->r[4] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 0u; goto L_08eeb6e4; }
  }
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = 0u & 0x1u;
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8ef0000u;
  c->r[5] = 0x8ef0000u;
  SB((c->r[2] + 25232u), c->r[3]);
  c->r[4] = 0u + 3u;
  c->r[31] = 0x08eeb6a0; c->r[5] = c->r[5] + 21428u; psp_call(c, 0x08ef283c);
  c->r[16] = c->r[2] + 0u;
  c->r[2] = 0x8ef0000u;
  c->r[4] = LW(c->r[2] + 25308u);
  c->r[31] = 0x08eeb6b4; c->r[5] = c->r[16] + 0u; psp_call(c, 0x08ef2b9c);
  c->r[3] = 0x8ef0000u;
  c->r[5] = 0x8ef0000u;
  c->r[8] = 0x8ef0000u;
  c->r[7] = c->r[16] + 0u;
  SW((c->r[3] + 24224u), c->r[2]);
  c->r[4] = 0u + 3u;
  c->r[5] = c->r[5] + 21428u;
  c->r[6] = c->r[2] + 0u;
  c->r[9] = c->r[2] + 0u;
  c->r[31] = 0x08eeb6e0; c->r[8] = c->r[8] + 4294949580u; psp_call(c, 0x08ef2804);
  c->r[2] = 0u + 0u;
L_08eeb6e4:;
  c->r[31] = LW(c->r[29] + 12u);
L_08eeb6e8:;
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcharalist_08eeb400_f_08eeb6f4(CPU *c) {
  TRC(0x08eeb6f4);
  HOOK(0x08eeb6f4);
  c->r[29] = c->r[29] + 4294967008u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[5] = 0x8ef0000u;
  SW((c->r[29] + 8u), c->r[17]);
  c->r[5] = c->r[5] + 21320u;
  c->r[6] = 0u + 9u;
  c->r[7] = 0u + 12u;
  c->r[31] = 0x08eeb718; SW((c->r[29] + 4u), c->r[16]); libcharalist_08eeb400_f_08eebb94(c);
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    if (t_) { c->r[3] = c->r[2] << 1; goto L_08eeb728; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08eeb7cc;
  }
L_08eeb728:;
  c->r[2] = c->r[3] + c->r[2];
  c->r[3] = c->r[2] << 2;
  c->r[2] = 0x8ef0000u;
  c->r[2] = c->r[2] + 21320u;
  c->r[16] = c->r[2] + c->r[3];
  c->r[2] = LW(c->r[16] + 4u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeb750;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08eeb7d0;
  }
L_08eeb750:;
  c->r[31] = 0x08eeb758;  libcharalist_08eeb400_f_08eeb644(c);
  c->r[6] = 0x8ef0000u;
  c->r[17] = c->r[2] + 0u;
  c->r[6] = c->r[6] + 21452u;
  c->r[5] = c->r[29] + 24u;
  c->r[4] = 0u + 3u;
L_08eeb76c:;
  c->r[3] = LB(c->r[6] + 0u);
  c->r[2] = LB(c->r[6] + 1u);
  c->r[4] = c->r[4] + 4294967295u;
  SB((c->r[5] + 0u), c->r[3]);
  SB((c->r[5] + 1u), c->r[2]);
  c->r[6] = c->r[6] + 2u;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = (int32_t)a > 0;
    c->r[5] = c->r[5] + 2u; if (t_) goto L_08eeb76c;
  }
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eeb79c;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08eeb7cc;
  }
L_08eeb79c:;
  c->r[31] = 0x08eeb7a4;  psp_call(c, 0x08ef32bc);
  c->r[2] = c->r[2] + c->r[29];
  c->r[6] = LB(c->r[2] + 24u);
  c->r[5] = LW(c->r[16] + 8u);
  c->r[31] = 0x08eeb7b8; c->r[4] = c->r[29] + 32u; psp_call(c, 0x08ef176c);
  c->r[4] = c->r[17] + 0u;
  c->r[5] = c->r[29] + 32u;
  c->r[31] = 0x08eeb7c8; c->r[6] = 0u + 0u; psp_call(c, 0x08ef292c);
  SW((c->r[16] + 4u), c->r[2]);
L_08eeb7cc:;
  c->r[31] = LW(c->r[29] + 12u);
L_08eeb7d0:;
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 288u; return;
}

void libcharalist_08eeb400_f_08eeb7e0(CPU *c) {
  TRC(0x08eeb7e0);
  HOOK(0x08eeb7e0);
  c->r[29] = c->r[29] + 4294967008u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[22]);
  SW((c->r[29] + 20u), c->r[21]);
  SW((c->r[29] + 16u), c->r[20]);
  SW((c->r[29] + 12u), c->r[19]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  SW((c->r[29] + 0u), c->r[16]);
  c->r[2] = 0x8ef0000u;
  c->r[2] = LBU(c->r[2] + 24228u);
  c->r[19] = 0x8ef0000u;
  c->r[21] = c->r[5] + 0u;
  c->r[2] = c->r[2] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[19] = c->r[19] + 24228u; if (t_) goto L_08eeb828;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08eeba34;
  }
L_08eeb828:;
  c->r[2] = LBU(c->r[4] + 3u);
  c->r[2] = c->r[2] << 29;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = LHU(c->r[4] + 0u); goto L_08eeb844; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08eeba34;
  }
L_08eeb844:;
  c->r[2] = LHU(c->r[19] + 988u);
  c->r[4] = LW(c->r[4] + 8u);
  c->r[18] = c->r[3] & 0x3ffu;
  c->r[2] = c->r[2] & 0xfffu;
  c->r[3] = LBU(c->r[4] + 0u);
  c->r[3] = c->r[3] << 28;
  c->r[3] = c->r[3] >> 30;
  { uint32_t a = c->r[18], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[3] & 0xffffu; if (t_) goto L_08eeb894;
  }
  c->r[2] = LBU(c->r[19] + 989u);
  c->r[3] = c->r[17] & 0xffffu;
  c->r[2] = c->r[2] << 25;
  c->r[2] = c->r[2] >> 29;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = c->r[17] & 0xffffu; goto L_08eeb898; }
  }
  c->r[2] = c->r[21] & 0xffffu;
  c->r[2] = c->r[2] << 2;
  c->r[2] = c->r[2] + c->r[19];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = LW(c->r[2] + 996u); if (t_) goto L_08eeba34;
  }
L_08eeb894:;
  c->r[2] = c->r[17] & 0xffffu;
L_08eeb898:;
  c->r[16] = c->r[2] << 2;
  c->r[3] = c->r[18] & 0xffffu;
  c->r[2] = c->r[3] << 1;
  c->r[2] = c->r[2] + c->r[3];
  c->r[22] = c->r[2] << 2;
  c->r[2] = c->r[22] + c->r[19];
  c->r[2] = c->r[16] + c->r[2];
  c->r[20] = LW(c->r[2] + 4u);
  { uint32_t a = c->r[20], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[16] + c->r[4]; goto L_08eeb9b0; }
  }
  c->r[5] = LW(c->r[2] + 496u);
  c->r[31] = 0x08eeb8cc; c->r[4] = c->r[20] + 0u; psp_call(c, 0x08ef2854);
  c->r[5] = LW(c->r[19] + 992u);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = c->r[2] + 0u; if (t_) goto L_08eeb8e4;
  }
  c->r[2] = 0x8ef0000u;
  c->r[31] = 0x08eeb8e4; c->r[4] = LW(c->r[2] + 25308u); psp_call(c, 0x08ef2ba4);
L_08eeb8e4:;
  c->r[2] = 0x8ef0000u;
  c->r[4] = LW(c->r[2] + 25308u);
  c->r[31] = 0x08eeb8f4; c->r[5] = c->r[16] + 0u; psp_call(c, 0x08ef2b9c);
  c->r[5] = c->r[16] + 0u;
  c->r[6] = c->r[20] + 0u;
  SW((c->r[19] + 992u), c->r[2]);
  c->r[31] = 0x08eeb908; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08ef2844);
  c->r[16] = LW(c->r[19] + 992u);
  c->r[4] = 0u + 0u;
  c->r[31] = 0x08eeb918; c->r[5] = c->r[16] + 0u; psp_call(c, 0x08ef291c);
  c->r[5] = 0x8ef0000u;
  c->r[4] = c->r[16] + 0u;
  c->r[5] = c->r[5] + 21460u;
  c->r[31] = 0x08eeb92c; c->r[6] = 0u + 0u; psp_call(c, 0x08ef292c);
  c->r[5] = 0x8ef0000u;
  c->r[4] = c->r[16] + 0u;
  SW((c->r[19] + 996u), c->r[2]);
  c->r[5] = c->r[5] + 21472u;
  c->r[31] = 0x08eeb944; c->r[6] = 0u + 0u; psp_call(c, 0x08ef292c);
  c->r[4] = LW(c->r[19] + 996u);
  SW((c->r[19] + 1000u), c->r[2]);
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eeb958; c->r[6] = 0u + 1u; psp_call(c, 0x08ef289c);
  c->r[4] = LW(c->r[19] + 1000u);
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eeb968; c->r[6] = 0u + 1u; psp_call(c, 0x08ef289c);
  c->r[7] = LHU(c->r[19] + 988u);
  c->r[5] = 0u + 4294963200u;
  c->r[2] = c->r[17] & 0x7u;
  c->r[6] = c->r[18] & 0xfffu;
  c->r[5] = c->r[7] & c->r[5];
  c->r[5] = c->r[5] | c->r[6];
  SH((c->r[19] + 988u), c->r[5]);
  c->r[5] = LBU(c->r[19] + 989u);
  c->r[4] = c->r[2] << 4;
  c->r[3] = 0u + 4294967183u;
  c->r[2] = c->r[21] & 0xffffu;
  c->r[3] = c->r[5] & c->r[3];
  c->r[2] = c->r[2] << 2;
  c->r[3] = c->r[3] | c->r[4];
  c->r[2] = c->r[2] + c->r[19];
  SB((c->r[19] + 989u), c->r[3]);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = LW(c->r[2] + 996u); if (t_) goto L_08eeba34;
  }
L_08eeb9b0:;
  c->r[6] = LW(c->r[2] + 4u);
  c->r[5] = 0x8ef0000u;
  c->r[4] = c->r[29] + 32u;
  c->r[31] = 0x08eeb9c4; c->r[5] = c->r[5] + 21484u; psp_call(c, 0x08ef176c);
  c->r[4] = 0u + 3u;
  c->r[31] = 0x08eeb9d0; c->r[5] = c->r[29] + 32u; psp_call(c, 0x08ef283c);
  c->r[3] = c->r[22] + c->r[19];
  c->r[3] = c->r[16] + c->r[3];
  c->r[16] = c->r[2] + 0u;
  SW((c->r[3] + 496u), c->r[16]);
  c->r[4] = LBU(c->r[19] + 0u);
  c->r[17] = c->r[3] + 4u;
  c->r[2] = 0u + 4294967294u;
  c->r[3] = 0u & 0x1u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  SB((c->r[19] + 0u), c->r[2]);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LW(c->r[2] + 25308u);
  c->r[31] = 0x08eeba0c; c->r[5] = c->r[16] + 0u; psp_call(c, 0x08ef2b9c);
  c->r[8] = 0x8ef0000u;
  SW((c->r[17] + 0u), c->r[2]);
  c->r[6] = c->r[2] + 0u;
  c->r[7] = c->r[16] + 0u;
  c->r[4] = 0u + 3u;
  c->r[5] = c->r[29] + 32u;
  c->r[8] = c->r[8] + 4294949724u;
  c->r[31] = 0x08eeba30; c->r[9] = 0u + 0u; psp_call(c, 0x08ef2804);
  c->r[2] = 0u + 0u;
L_08eeba34:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[22] = LW(c->r[29] + 24u);
  c->r[21] = LW(c->r[29] + 20u);
  c->r[20] = LW(c->r[29] + 16u);
  c->r[19] = LW(c->r[29] + 12u);
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 288u; return;
}

void libcharalist_08eeb400_f_08eeba5c(CPU *c) {
  TRC(0x08eeba5c);
  HOOK(0x08eeba5c);
  c->r[29] = c->r[29] + 4294967024u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  c->r[18] = c->r[4] + 0u;
  c->r[17] = c->r[5] + 0u;
  c->r[31] = 0x08eeba7c; SW((c->r[29] + 0u), c->r[16]); libcharalist_08eeb400_f_08eeb644(c);
  c->r[16] = c->r[2] + 0u;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[5] = 0x8ef0000u; goto L_08eeba90; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08eebab4;
  }
L_08eeba90:;
  c->r[6] = c->r[18] & 0xffffu;
  c->r[7] = c->r[17] & 0xffffu;
  c->r[4] = c->r[29] + 16u;
  c->r[31] = 0x08eebaa4; c->r[5] = c->r[5] + 21512u; psp_call(c, 0x08ef176c);
  c->r[4] = c->r[16] + 0u;
  c->r[5] = c->r[29] + 16u;
  c->r[31] = 0x08eebab4; c->r[6] = 0u + 0u; psp_call(c, 0x08ef292c);
L_08eebab4:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 272u; return;
}

void libcharalist_08eeb400_f_08eebacc(CPU *c) {
  TRC(0x08eebacc);
  HOOK(0x08eebacc);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[16] = (int32_t)0u < (int32_t)c->r[5];
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eebb28;
  }
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eebaf8;
  }
  c->r[5] = c->r[4] + 0u;
  c->r[31] = 0x08eebaf8; c->r[4] = 0u + 0u; psp_call(c, 0x08ef291c);
L_08eebaf8:;
  c->r[2] = 0x8ef0000u;
  c->r[4] = LBU(c->r[2] + 25232u);
  c->r[3] = 0u + 4294967041u;
  c->r[3] = c->r[4] & c->r[3];
  c->r[4] = c->r[4] << 24;
  c->r[4] = c->r[4] >> 25;
  c->r[4] = c->r[4] + 1u;
  c->r[4] = c->r[4] & 0x7fu;
  c->r[4] = c->r[4] << 1;
  c->r[2] = 0x8ef0000u;
  c->r[3] = c->r[3] | c->r[4];
  SB((c->r[2] + 25232u), c->r[3]);
L_08eebb28:;
  c->r[3] = 0x8ef0000u;
  c->r[5] = LBU(c->r[3] + 25232u);
  c->r[4] = 0u + 1u;
  c->r[2] = c->r[16] + 0u;
  c->r[3] = 0u + 4294967294u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8ef0000u;
  SB((c->r[3] + 25232u), c->r[4]);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcharalist_08eeb400_f_08eebb5c(CPU *c) {
  TRC(0x08eebb5c);
  HOOK(0x08eebb5c);
  c->r[2] = (int32_t)0u < (int32_t)c->r[5];
  c->r[3] = 0x8ef0000u;
  c->r[5] = LBU(c->r[3] + 24228u);
  c->r[4] = 0u + 1u;
  c->r[3] = 0u + 4294967294u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8ef0000u;
  SB((c->r[3] + 24228u), c->r[4]); return;
}

void libcharalist_08eeb400_f_08eebb84(CPU *c) {
  TRC(0x08eebb84);
  HOOK(0x08eebb84);
  c->r[3] = LHU(c->r[4] + 0u);
  c->r[2] = LHU(c->r[5] + 0u);
  c->r[2] = c->r[3] - c->r[2]; return;
}

void libcharalist_08eeb400_f_08eebb94(CPU *c) {
  TRC(0x08eebb94);
  HOOK(0x08eebb94);
  { uint32_t a = c->r[7], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[8] = (uint32_t)((int32_t)c->r[7] >> 1); if (t_) goto L_08eebba4;
  }
  c->r[2] = c->r[7] + 1u;
  c->r[8] = (uint32_t)((int32_t)c->r[2] >> 1);
L_08eebba4:;
  c->r[6] = c->r[6] + 4294967295u;
  { uint32_t a = c->r[6], b = 0u; (void)a; (void)b; int t_ = (int32_t)a < 0;
    c->r[7] = 0u + 0u; if (t_) goto L_08eebc04;
  }
  c->r[4] = c->r[4] & 0xffffu;
  c->r[3] = c->r[7] + c->r[6];
L_08eebbb8:;
  { uint32_t a = c->r[3], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[2] = (uint32_t)((int32_t)c->r[3] >> 1); if (t_) goto L_08eebbc8;
  }
  c->r[2] = c->r[3] + 1u;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 1);
L_08eebbc8:;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[8]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = c->lo;
  c->r[3] = c->r[3] << 1;
  c->r[3] = c->r[5] + c->r[3];
  c->r[3] = LHU(c->r[3] + 0u);
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[4]; goto L_08eebbec; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eebc08;
  }
L_08eebbec:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[6] = c->r[2] + 4294967295u; goto L_08eebbf8; }
  }
  c->r[7] = c->r[2] + 1u;
L_08eebbf8:;
  c->r[1] = (int32_t)c->r[6] < (int32_t)c->r[7];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[7] + c->r[6]; goto L_08eebbb8; }
  }
L_08eebc04:;
  c->r[2] = 0u + 4294967295u;
L_08eebc08:;
   return;
}

void libcharalist_08eeb400_f_08eebc10(CPU *c) {
  TRC(0x08eebc10);
  HOOK(0x08eebc10);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[31] = 0x08eebc20;  psp_call(c, 0x08ef2ee4);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[2] = 0u + 0u;
  c->r[29] = c->r[29] + 16u; return;
}

void libcharalist_08eeb400_f_08eebc30(CPU *c) {
  TRC(0x08eebc30);
  HOOK(0x08eebc30);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  SW((c->r[29] + 4u), c->r[16]);
  c->r[17] = c->r[4] + 0u;
  c->r[16] = c->r[5] + 0u;
  c->r[4] = 0x8ef0000u;
  c->r[4] = c->r[4] + 25248u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eebc5c; c->r[6] = 0u + 384u; psp_call(c, 0x08ef17ac);
  c->r[3] = c->r[17] & 0xffffu;
  c->r[2] = 0u + 4u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8ef0000u; goto L_08eebcc0; }
  }
  c->r[2] = 0u + 3u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[2] & 0xfu; goto L_08eebc80; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0x8ef0000u; if (t_) goto L_08eebd00;
  }
L_08eebc80:;
  c->r[2] = 0x8ef0000u;
  c->r[5] = LBU(c->r[2] + 25248u);
  c->r[3] = 0u + 4294967280u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[2] = 0x8ef0000u;
  c->r[3] = c->r[3] | c->r[4];
  SB((c->r[2] + 25248u), c->r[3]);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LBU(c->r[2] + 25248u);
  c->r[3] = 0u + 32u;
  c->r[2] = 0u + 4294967247u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8ef0000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 25248u), c->r[3]); if (t_) goto L_08eebd1c;
  }
L_08eebcc0:;
  c->r[4] = LBU(c->r[2] + 25248u);
  c->r[3] = 0u + 3u;
  c->r[2] = 0u + 4294967280u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8ef0000u;
  SB((c->r[2] + 25248u), c->r[3]);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LBU(c->r[2] + 25248u);
  c->r[3] = 0u + 48u;
  c->r[2] = 0u + 4294967247u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8ef0000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 25248u), c->r[3]); if (t_) goto L_08eebd1c;
  }
L_08eebd00:;
  c->r[5] = LBU(c->r[2] + 25248u);
  c->r[3] = 0u + 4294967280u;
  c->r[4] = c->r[17] & 0xfu;
  c->r[3] = c->r[5] & c->r[3];
  c->r[2] = 0x8ef0000u;
  c->r[3] = c->r[3] | c->r[4];
  SB((c->r[2] + 25248u), c->r[3]);
L_08eebd1c:;
  c->r[3] = 0u + 4294967295u;
  c->r[2] = 0x8ef0000u;
  SW((c->r[2] + 25300u), c->r[3]);
  c->r[2] = 0x8ef0000u;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
    SW((c->r[2] + 25304u), c->r[3]); if (t_) goto L_08eebd8c;
  }
  c->r[4] = 0x8ef0000u;
  c->r[4] = c->r[4] + 21544u;
  c->r[5] = 0u + 2u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0x800000u;
  c->r[8] = 0u + 1u;
  c->r[31] = 0x08eebd54; c->r[9] = 0u + 0u; psp_call(c, 0x08ef18d4);
  c->r[3] = 0x8ef0000u;
  c->r[5] = 0x8ef0000u;
  SW((c->r[3] + 25312u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[5] + 25316u;
  c->r[31] = 0x08eebd70; c->r[6] = 0u + 0u; psp_call(c, 0x08ef18dc);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LW(c->r[2] + 25316u);
  c->r[31] = 0x08eebd80; c->r[5] = 0x800000u; psp_call(c, 0x08ef2b8c);
  c->r[3] = 0x8ef0000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[3] + 25308u), c->r[2]); if (t_) goto L_08eebd94;
  }
L_08eebd8c:;
  c->r[2] = 0x8ef0000u;
  SW((c->r[2] + 25308u), c->r[16]);
L_08eebd94:;
  c->r[4] = 0u + 0u;
  c->r[31] = 0x08eebda0; c->r[5] = 0u + 16384u; psp_call(c, 0x08ef18bc);
  c->r[31] = 0x08eebda8;  libcharalist_08eeb400_f_08eeb400(c);
  c->r[2] = 0x8ef0000u;
  c->r[3] = LBU(c->r[2] + 25248u);
  c->r[2] = 0u + 1u;
  c->r[3] = c->r[3] & 0xfu;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eebdd0;
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eebdd0;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = 0u + 1u; if (t_) goto L_08eebdf0;
  }
L_08eebdd0:;
  c->r[31] = 0x08eebdd8;  psp_call(c, 0x08ef3b44);
  c->r[31] = 0x08eebde0; c->r[4] = 0u + 330u; psp_call(c, 0x08ef3b34);
  c->r[3] = 0u + 4294967295u;
  c->r[2] = 0x8ef0000u;
  SW((c->r[2] + 25328u), c->r[3]);
  c->r[4] = 0u + 1u;
L_08eebdf0:;
  c->r[31] = 0x08eebdf8;  psp_call(c, 0x08ef349c);
  c->r[31] = 0x08eebe00; c->r[4] = 0u + 1u; psp_call(c, 0x08ef348c);
  c->r[31] = 0x08eebe08;  psp_call(c, 0x08ef32bc);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u + 0u; goto L_08eebe28; }
  }
  c->r[31] = 0x08eebe18; c->r[4] = 0u + 1u; psp_call(c, 0x08ef347c);
  c->r[31] = 0x08eebe20; c->r[4] = 0u + 0u; psp_call(c, 0x08ef34ac);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08eebe3c;
  }
L_08eebe28:;
  c->r[31] = 0x08eebe30;  psp_call(c, 0x08ef347c);
  c->r[31] = 0x08eebe38; c->r[4] = 0u + 1u; psp_call(c, 0x08ef34ac);
  c->r[31] = LW(c->r[29] + 12u);
L_08eebe3c:;
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 16u; return;
}

static void libcharalist_08eeb400_b_08eebe4c(CPU *c, uint32_t e_);
void libcharalist_08eeb400_f_08eebe4c(CPU *c) { libcharalist_08eeb400_b_08eebe4c(c, 0x08eebe4c); }
void libcharalist_08eeb400_e_08eebe84(CPU *c) { libcharalist_08eeb400_b_08eebe4c(c, 0x08eebe84); }
void libcharalist_08eeb400_e_08eebf08(CPU *c) { libcharalist_08eeb400_b_08eebe4c(c, 0x08eebf08); }
void libcharalist_08eeb400_e_08eebf28(CPU *c) { libcharalist_08eeb400_b_08eebe4c(c, 0x08eebf28); }
void libcharalist_08eeb400_e_08eebf38(CPU *c) { libcharalist_08eeb400_b_08eebe4c(c, 0x08eebf38); }
void libcharalist_08eeb400_e_08eebf48(CPU *c) { libcharalist_08eeb400_b_08eebe4c(c, 0x08eebf48); }
void libcharalist_08eeb400_e_08eebf8c(CPU *c) { libcharalist_08eeb400_b_08eebe4c(c, 0x08eebf8c); }
void libcharalist_08eeb400_e_08eebfac(CPU *c) { libcharalist_08eeb400_b_08eebe4c(c, 0x08eebfac); }
static void libcharalist_08eeb400_b_08eebe4c(CPU *c, uint32_t e_) {
  TRC(0x08eebe4c);
  if (e_ == 0x08eebe4c) HOOK(0x08eebe4c);
  switch (e_) { case 0x08eebe84: goto L_08eebe84; case 0x08eebf08: goto L_08eebf08; case 0x08eebf28: goto L_08eebf28; case 0x08eebf38: goto L_08eebf38; case 0x08eebf48: goto L_08eebf48; case 0x08eebf8c: goto L_08eebf8c; case 0x08eebfac: goto L_08eebfac; default: break; }
L_08eebe4c:;
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = 0x8ef0000u;
  c->r[2] = LHU(c->r[2] + 25250u);
  c->r[1] = c->r[2] < 7u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 0u; goto L_08eebfe0; }
  }
  c->r[3] = 0x8ef0000u;
  c->r[2] = c->r[2] << 2;
  c->r[3] = c->r[3] + 21168u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = LW(c->r[2] + 0u);
  { uint32_t t_ = c->r[2]; 
    switch (t_) {
    case 0x08eebe4c: goto L_08eebe4c;
    case 0x08eebe84: goto L_08eebe84;
    case 0x08eebf08: goto L_08eebf08;
    case 0x08eebf28: goto L_08eebf28;
    case 0x08eebf38: goto L_08eebf38;
    case 0x08eebf48: goto L_08eebf48;
    case 0x08eebf8c: goto L_08eebf8c;
    case 0x08eebfac: goto L_08eebfac;
    default: psp_call(c, t_); return; }
  }
L_08eebe84:;
  c->r[31] = 0x08eebe8c;  libcharalist_08eeb400_f_08eeb498(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eebfdc;
  }
  c->r[31] = 0x08eebe9c;  libcharalist_08eeb400_f_08eef368(c);
  c->r[4] = 0u + 1u;
  c->r[2] = 0x8ef0000u;
  SH((c->r[2] + 25250u), c->r[4]);
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08eebeb4; c->r[6] = 0u + 16u; psp_call(c, 0x08ef3a84);
  c->r[31] = 0x08eebebc; c->r[4] = 0u + 0u; psp_call(c, 0x08ef2f2c);
  c->r[2] = 0x8ef0000u;
  c->r[3] = LBU(c->r[2] + 25248u);
  c->r[2] = 0u + 1u;
  c->r[3] = c->r[3] & 0xfu;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 6u; goto L_08eebee8; }
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eebee4;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = 0u + 0u; if (t_) goto L_08eebef4;
  }
L_08eebee4:;
  c->r[4] = 0u + 6u;
L_08eebee8:;
  c->r[31] = 0x08eebef0;  psp_call(c, 0x08ef3b54);
  c->r[4] = 0u + 0u;
L_08eebef4:;
  c->r[31] = 0x08eebefc;  psp_call(c, 0x08ef3b0c);
  c->r[3] = 0x8ef0000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 25336u), c->r[2]); if (t_) goto L_08eebfdc;
  }
L_08eebf08:;
  c->r[31] = 0x08eebf10;  psp_call(c, 0x08ef3a94);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eebfdc;
  }
  c->r[3] = 0u + 2u;
  c->r[2] = 0x8ef0000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 25250u), c->r[3]); if (t_) goto L_08eebfdc;
  }
L_08eebf28:;
  c->r[31] = 0x08eebf30;  libcharalist_08eeb400_f_08eef664(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eebfdc;
  }
L_08eebf38:;
  c->r[31] = 0x08eebf40;  libcharalist_08eeb400_f_08eefc44(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eebfdc;
  }
L_08eebf48:;
  c->r[2] = 0x8ef0000u;
  c->r[4] = LHU(c->r[2] + 25320u);
  c->r[2] = 0x8ef0000u;
  c->r[3] = c->r[4] + 1u;
  c->r[1] = (int32_t)c->r[4] < 17;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    SH((c->r[2] + 25320u), c->r[3]); if (t_) goto L_08eebfdc;
  }
  c->r[4] = 0u + 1u;
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08eebf74; c->r[6] = 0u + 16u; psp_call(c, 0x08ef3a8c);
  c->r[2] = 0x8ef0000u;
  SH((c->r[2] + 25320u), 0u);
  c->r[3] = 0u + 5u;
  c->r[2] = 0x8ef0000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 25250u), c->r[3]); if (t_) goto L_08eebfdc;
  }
L_08eebf8c:;
  c->r[31] = 0x08eebf94;  psp_call(c, 0x08ef3a94);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eebfdc;
  }
  c->r[3] = 0u + 6u;
  c->r[2] = 0x8ef0000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 25250u), c->r[3]); if (t_) goto L_08eebfdc;
  }
L_08eebfac:;
  c->r[31] = 0x08eebfb4;  libcharalist_08eeb400_f_08eebfec(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eebfdc;
  }
  c->r[2] = 0x8ef0000u;
  c->r[2] = LBU(c->r[2] + 25296u);
  c->r[2] = c->r[2] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 1u; goto L_08eebfd4; }
  }
  c->r[2] = 0u + 2u;
L_08eebfd4:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08eebfe4;
  }
L_08eebfdc:;
  c->r[2] = 0u + 0u;
L_08eebfe0:;
  c->r[31] = LW(c->r[29] + 12u);
L_08eebfe4:;
  c->r[29] = c->r[29] + 16u; return;
}

void libcharalist_08eeb400_f_08eebfec(CPU *c) {
  TRC(0x08eebfec);
  HOOK(0x08eebfec);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[20]);
  SW((c->r[29] + 20u), c->r[19]);
  SW((c->r[29] + 16u), c->r[18]);
  SW((c->r[29] + 12u), c->r[17]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[2] = 0x8ef0000u;
  c->r[3] = LBU(c->r[2] + 25248u);
  c->r[2] = 0u + 2u;
  c->r[3] = c->r[3] & 0xfu;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eec038;
  }
  c->r[31] = 0x08eec028;  libcharalist_08eeb400_f_08eeb540(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eec038;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08eec100;
  }
L_08eec038:;
  c->r[18] = 0x8ef0000u;
  c->r[18] = c->r[18] + 25248u;
  c->r[20] = 0u + 0u;
  c->r[17] = c->r[18] + 0u;
L_08eec048:;
  c->r[3] = LHU(c->r[18] + 22u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[19] = 0u + 0u; if (t_) goto L_08eec0a8;
  }
  c->r[16] = 0u + 0u;
L_08eec058:;
  c->r[2] = (int32_t)c->r[19] < (int32_t)c->r[3];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = LW(c->r[17] + 28u); goto L_08eec06c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[3] = 0u + 0u; if (t_) goto L_08eec070;
  }
L_08eec06c:;
  c->r[3] = c->r[2] + c->r[16];
L_08eec070:;
  c->r[2] = LBU(c->r[3] + 3u);
  c->r[2] = c->r[2] << 29;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = LHU(c->r[18] + 22u); goto L_08eec098; }
  }
  c->r[2] = 0x8ef0000u;
  c->r[4] = LW(c->r[2] + 25308u);
  c->r[31] = 0x08eec094; c->r[5] = LW(c->r[3] + 8u); psp_call(c, 0x08ef2ba4);
  c->r[3] = LHU(c->r[18] + 22u);
L_08eec098:;
  c->r[19] = c->r[19] + 1u;
  c->r[2] = (int32_t)c->r[19] < (int32_t)c->r[3];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + 16u; if (t_) goto L_08eec058;
  }
L_08eec0a8:;
  c->r[5] = LW(c->r[17] + 28u);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[20] = c->r[20] + 1u; goto L_08eec0c4; }
  }
  c->r[2] = 0x8ef0000u;
  c->r[31] = 0x08eec0c0; c->r[4] = LW(c->r[2] + 25308u); psp_call(c, 0x08ef2ba4);
  c->r[20] = c->r[20] + 1u;
L_08eec0c4:;
  c->r[2] = (int32_t)c->r[20] < 3;
  c->r[18] = c->r[18] + 2u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 4u; if (t_) goto L_08eec048;
  }
  c->r[2] = 0x8ef0000u;
  c->r[4] = LW(c->r[2] + 25312u);
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[2] = 0u + 1u; goto L_08eec100; }
  }
  c->r[2] = 0x8ef0000u;
  c->r[31] = 0x08eec0f0; c->r[5] = LW(c->r[2] + 25316u); psp_call(c, 0x08ef18e4);
  c->r[2] = 0x8ef0000u;
  c->r[31] = 0x08eec0fc; c->r[4] = LW(c->r[2] + 25312u); psp_call(c, 0x08ef18ec);
  c->r[2] = 0u + 1u;
L_08eec100:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[20] = LW(c->r[29] + 24u);
  c->r[19] = LW(c->r[29] + 20u);
  c->r[18] = LW(c->r[29] + 16u);
  c->r[17] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 32u; return;
}

void libcharalist_08eeb400_f_08eec120(CPU *c) {
  TRC(0x08eec120);
  HOOK(0x08eec120);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[16] = c->r[4] + 0u;
  c->r[4] = 0x8ef0000u;
  c->r[4] = c->r[4] + 25248u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eec144; c->r[6] = 0u + 384u; psp_call(c, 0x08ef17ac);
  c->r[2] = 0x8ef0000u;
  SW((c->r[2] + 25308u), c->r[16]);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LBU(c->r[2] + 25248u);
  c->r[3] = 0u + 2u;
  c->r[2] = 0u + 4294967280u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8ef0000u;
  SB((c->r[2] + 25248u), c->r[3]);
  c->r[3] = 0u + 4294967295u;
  c->r[2] = 0x8ef0000u;
  SW((c->r[2] + 25300u), c->r[3]);
  c->r[2] = 0x8ef0000u;
  c->r[31] = 0x08eec184; SW((c->r[2] + 25304u), c->r[3]); libcharalist_08eeb400_f_08eef368(c);
  c->r[5] = 0x8ef0000u;
  c->r[16] = 0u + 0u;
  c->r[6] = 0u + 0u;
  c->r[5] = c->r[5] + 25248u;
  c->r[4] = 0u + 1u;
L_08eec198:;
  c->r[3] = LHU(c->r[5] + 22u);
  { uint32_t a = c->r[6], b = c->r[4]; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + c->r[3]; if (t_) goto L_08eec1ac;
  }
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = (int32_t)a > 0;
     if (t_) goto L_08eec1bc;
  }
L_08eec1ac:;
  c->r[6] = c->r[6] + 1u;
  c->r[3] = (int32_t)c->r[6] < 3;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[5] = c->r[5] + 2u; if (t_) goto L_08eec198;
  }
L_08eec1bc:;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = (int32_t)a > 0;
     if (t_) goto L_08eec1d8;
  }
  c->r[3] = 0x8ef0000u;
  SW((c->r[3] + 25300u), 0u);
  c->r[3] = 0x8ef0000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[3] + 25304u), 0u); if (t_) goto L_08eec2e8;
  }
L_08eec1d8:;
  c->r[31] = 0x08eec1e0;  psp_call(c, 0x08ef2edc);
  div_(c, (int32_t)c->r[2], (int32_t)c->r[16]);
  c->r[5] = 0x8ef0000u;
  c->r[4] = 0u + 0u;
  c->r[5] = c->r[5] + 25248u;
  c->r[6] = c->hi;
L_08eec1f4:;
  c->r[3] = LHU(c->r[5] + 22u);
  c->r[2] = (int32_t)c->r[6] < (int32_t)c->r[3];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eec218;
  }
  c->r[4] = c->r[4] + 1u;
  c->r[2] = (int32_t)c->r[4] < 3;
  c->r[6] = c->r[6] - c->r[3];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[5] = c->r[5] + 2u; if (t_) goto L_08eec1f4;
  }
L_08eec218:;
  c->r[2] = 0x8ef0000u;
  c->r[3] = c->r[4] << 1;
  c->r[2] = c->r[2] + 25270u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = LHU(c->r[2] + 0u);
  c->r[2] = (int32_t)c->r[6] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0x8ef0000u; goto L_08eec240; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = 0u + 0u; if (t_) goto L_08eec258;
  }
L_08eec240:;
  c->r[4] = c->r[4] << 2;
  c->r[2] = c->r[2] + 25276u;
  c->r[2] = c->r[2] + c->r[4];
  c->r[2] = LW(c->r[2] + 0u);
  c->r[3] = c->r[6] << 4;
  c->r[16] = c->r[2] + c->r[3];
L_08eec258:;
  c->r[4] = LHU(c->r[16] + 0u);
  c->r[2] = 0x8ef0000u;
  c->r[3] = 0x8ef0000u;
  SW((c->r[2] + 25304u), 0u);
  c->r[2] = c->r[4] & 0x3ffu;
  SW((c->r[3] + 25300u), c->r[2]);
  c->r[2] = LBU(c->r[16] + 3u);
  c->r[2] = c->r[2] << 29;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eec2e0;
  }
  c->r[2] = LW(c->r[16] + 8u);
  c->r[3] = LBU(c->r[2] + 0u);
  c->r[2] = c->r[3] & 0x3u;
  c->r[1] = (int32_t)c->r[2] < 2;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = c->r[3] << 26; goto L_08eec2c4; }
  }
  c->r[31] = 0x08eec2a4;  psp_call(c, 0x08ef2edc);
  c->r[4] = LW(c->r[16] + 8u);
  c->r[3] = 0x8ef0000u;
  c->r[4] = LBU(c->r[4] + 0u);
  c->r[4] = c->r[4] & 0x3u;
  div_(c, (int32_t)c->r[2], (int32_t)c->r[4]);
  c->r[2] = c->hi;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[3] + 25304u), c->r[2]); if (t_) goto L_08eec2e0;
  }
L_08eec2c4:;
  c->r[2] = c->r[2] >> 30;
  c->r[2] = c->r[2] & 0xffu;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eec2e0;
  }
  c->r[3] = c->r[2] & 0xffu;
  c->r[2] = 0x8ef0000u;
  SW((c->r[2] + 25304u), c->r[3]);
L_08eec2e0:;
  c->r[31] = 0x08eec2e8;  libcharalist_08eeb400_f_08eebfec(c);
L_08eec2e8:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcharalist_08eeb400_f_08eec2f8(CPU *c) {
  TRC(0x08eec2f8);
  HOOK(0x08eec2f8);
  c->r[2] = 0x8ef0000u;
  c->r[2] = LBU(c->r[2] + 25296u);
  c->r[2] = c->r[2] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8ef0000u; goto L_08eec314; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 4294967295u; if (t_) goto L_08eec318;
  }
L_08eec314:;
  c->r[2] = LW(c->r[2] + 25300u);
L_08eec318:;
   return;
}

void libcharalist_08eeb400_f_08eec320(CPU *c) {
  TRC(0x08eec320);
  HOOK(0x08eec320);
  c->r[2] = 0x8ef0000u;
  c->r[2] = LBU(c->r[2] + 25296u);
  c->r[2] = c->r[2] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8ef0000u; goto L_08eec33c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 4294967295u; if (t_) goto L_08eec340;
  }
L_08eec33c:;
  c->r[2] = LW(c->r[2] + 25304u);
L_08eec340:;
   return;
}

void libcharalist_08eeb400_f_08eec348(CPU *c) {
  TRC(0x08eec348);
  HOOK(0x08eec348);
  c->r[29] = c->r[29] + 4294967248u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[22]);
  SW((c->r[29] + 20u), c->r[21]);
  SW((c->r[29] + 16u), c->r[20]);
  SW((c->r[29] + 12u), c->r[19]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  c->r[21] = 0u + 1u;
  c->r[4] = 0u + 0u;
  c->r[5] = 0u + 0u;
  SW((c->r[29] + 0u), c->r[16]);
  c->r[31] = 0x08eec380; c->r[20] = c->r[21] + 0u; psp_call(c, 0x08ef2c04);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eec390; c->r[5] = 0xff000000u; psp_call(c, 0x08ef2e2c);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eec3a0; c->r[5] = 0u + 0u; psp_call(c, 0x08ef2e3c);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eec3b0; c->r[5] = 0u + 0u; psp_call(c, 0x08ef2e34);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eec3c0; c->r[5] = 0u + 23u; psp_call(c, 0x08ef2e44);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[31] = 0x08eec3cc; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08ef2c0c);
  c->r[3] = 0x8ef0000u;
  c->r[4] = LHU(c->r[3] + 25250u);
  c->r[3] = 0u + 6u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 28u); goto L_08eec730; }
  }
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eec72c;
  }
  c->r[4] = 0u + 4u;
  c->r[31] = 0x08eec3f4; c->r[5] = 0u + 0u; psp_call(c, 0x08ef2c04);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eec404; c->r[5] = 0u + 9u; psp_call(c, 0x08ef2c44);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eec414; c->r[5] = 0u + 4u; psp_call(c, 0x08ef2c44);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eec428; c->r[6] = c->r[21] + 0u; psp_call(c, 0x08ef2d64);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eec43c; c->r[6] = 0u + 0u; psp_call(c, 0x08ef2d5c);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 2u;
  c->r[7] = 0u + 3u;
  c->r[8] = 0u + 0u;
  c->r[31] = 0x08eec45c; c->r[9] = 0u + 0u; psp_call(c, 0x08ef2e0c);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eec46c; c->r[5] = c->r[21] + 0u; psp_call(c, 0x08ef2c4c);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[31] = 0x08eec478; c->r[4] = c->r[2] + 0u; libcharalist_08eeb400_f_08eec754(c);
  c->r[3] = 0x8ef0000u;
  c->r[4] = LBU(c->r[3] + 25248u);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[19] = 0u + 316u;
  c->r[3] = 0u + 2u;
  c->r[4] = c->r[4] & 0xfu;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    c->r[22] = 0u + 11u; if (t_) goto L_08eec4e4;
  }
  c->r[3] = 0u + 3u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[19] = c->r[19] + 101u; goto L_08eec4dc; }
  }
  c->r[3] = c->r[21] + 0u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[2] + 0u; goto L_08eec4c4; }
  }
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eec4c0;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = c->r[19] + 20u; if (t_) goto L_08eec4f0;
  }
L_08eec4c0:;
  c->r[4] = c->r[2] + 0u;
L_08eec4c4:;
  c->r[31] = 0x08eec4cc; c->r[19] = c->r[19] + 144u; libcharalist_08eeb400_f_08eee220(c);
  SW((c->r[29] + 44u), c->r[2]);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[22] = 0u + 23u; if (t_) goto L_08eec4ec;
  }
  c->r[19] = c->r[19] + 101u;
L_08eec4dc:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[20] = 0u + 0u; if (t_) goto L_08eec4ec;
  }
L_08eec4e4:;
  c->r[19] = c->r[19] + 43u;
  c->r[21] = 0u + 0u;
L_08eec4ec:;
  c->r[17] = c->r[19] + 20u;
L_08eec4f0:;
  c->r[3] = 0u + 480u;
  c->r[3] = c->r[3] - c->r[17];
  { uint32_t a = c->r[3], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[16] = (uint32_t)((int32_t)c->r[3] >> 1); if (t_) goto L_08eec508;
  }
  c->r[3] = c->r[3] + 1u;
  c->r[16] = (uint32_t)((int32_t)c->r[3] >> 1);
L_08eec508:;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[16] + 0u;
  c->r[6] = c->r[22] + 0u;
  c->r[7] = c->r[17] + 0u;
  c->r[31] = 0x08eec520; c->r[8] = 0u + 249u; libcharalist_08eeb400_f_08eec798(c);
  c->r[3] = c->r[16] + c->r[17];
  c->r[5] = c->r[3] + 4294967284u;
  c->r[3] = 0x8ef0000u;
  c->r[4] = LBU(c->r[3] + 25254u);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[6] = c->r[22] + 27u;
  c->r[3] = 0x8ef0000u;
  c->r[4] = c->r[4] & 0x3u;
  c->r[3] = c->r[3] + 25256u;
  c->r[4] = c->r[4] << 1;
  c->r[3] = c->r[3] + c->r[4];
  c->r[8] = LHU(c->r[3] + 0u);
  c->r[7] = 0u + 209u;
  c->r[9] = 0u + 4u;
  c->r[3] = 0x8ef0000u;
  c->r[3] = c->r[3] + 25270u;
  c->r[3] = c->r[3] + c->r[4];
  c->r[10] = LHU(c->r[3] + 0u);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eec574; c->r[11] = 0u + 1u; libcharalist_08eeb400_f_08eedf1c(c);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[18] = 0u + 0u;
  c->r[17] = c->r[22] + 20u;
L_08eec580:;
  c->r[3] = 0x8ef0000u;
  c->r[3] = LBU(c->r[3] + 25254u);
  c->r[6] = 0x8ef0000u;
  c->r[6] = c->r[6] + 25248u;
  c->r[7] = c->r[3] & 0x3u;
  c->r[3] = c->r[7] << 1;
  c->r[3] = c->r[6] + c->r[3];
  c->r[4] = LHU(c->r[3] + 8u);
  c->r[3] = LHU(c->r[3] + 22u);
  c->r[4] = c->r[4] + c->r[18];
  c->r[1] = (int32_t)c->r[4] < (int32_t)c->r[3];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eec608;
  }
  c->r[3] = (int32_t)c->r[4] < (int32_t)c->r[3];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[5] = c->r[16] + 5u; if (t_) goto L_08eec5c8;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[10] = 0u + 0u; if (t_) goto L_08eec5dc;
  }
L_08eec5c8:;
  c->r[3] = c->r[7] << 2;
  c->r[3] = c->r[6] + c->r[3];
  c->r[3] = LW(c->r[3] + 28u);
  c->r[4] = c->r[4] << 4;
  c->r[10] = c->r[3] + c->r[4];
L_08eec5dc:;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[17] + 0u;
  c->r[7] = c->r[19] + 0u;
  c->r[8] = c->r[21] + 0u;
  c->r[31] = 0x08eec5f4; c->r[9] = c->r[20] + 0u; libcharalist_08eeb400_f_08eecc54(c);
  c->r[18] = c->r[18] + 1u;
  c->r[3] = (int32_t)c->r[18] < 4;
  SW((c->r[29] + 44u), c->r[2]);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 56u; if (t_) goto L_08eec580;
  }
L_08eec608:;
  c->r[3] = 0x8ef0000u;
  c->r[4] = LHU(c->r[3] + 25250u);
  c->r[3] = 0u + 3u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eec624;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eec674;
  }
L_08eec624:;
  c->r[3] = 0x8ef0000u;
  c->r[5] = LHU(c->r[3] + 25322u);
  c->r[4] = c->r[5] << 1;
  c->r[3] = 0x2aaa0000u;
  c->r[4] = c->r[4] + c->r[5];
  c->r[3] = c->r[3] | 0xaaabu;
  c->r[4] = c->r[4] << 6;
  { int64_t p = (int64_t)(int32_t)c->r[3] * (int32_t)c->r[4]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = c->r[4] >> 31;
  c->r[4] = c->r[2] + 0u;
  c->r[2] = c->hi;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 1);
  c->r[2] = c->r[2] + c->r[3];
  c->r[31] = 0x08eec660; c->r[5] = c->r[2] & 0xffu; libcharalist_08eeb400_f_08eee36c(c);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[31] = 0x08eec66c; c->r[4] = c->r[2] + 0u; libcharalist_08eeb400_f_08eee430(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[29] + 44u), c->r[2]); if (t_) goto L_08eec6f0;
  }
L_08eec674:;
  c->r[3] = 0x8ef0000u;
  c->r[5] = LBU(c->r[3] + 25254u);
  c->r[4] = 0x8ef0000u;
  c->r[4] = c->r[4] + 25262u;
  c->r[5] = c->r[5] & 0x3u;
  c->r[5] = c->r[5] << 1;
  c->r[4] = c->r[4] + c->r[5];
  c->r[3] = 0x8ef0000u;
  c->r[3] = c->r[3] + 25256u;
  c->r[6] = LHU(c->r[4] + 0u);
  c->r[3] = c->r[3] + c->r[5];
  c->r[4] = LHU(c->r[3] + 0u);
  c->r[3] = 0x8ef0000u;
  c->r[3] = c->r[3] + 25270u;
  c->r[3] = c->r[3] + c->r[5];
  c->r[3] = LHU(c->r[3] + 0u);
  c->r[4] = c->r[4] + c->r[6];
  c->r[1] = (int32_t)c->r[4] < (int32_t)c->r[3];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[2] + 0u; goto L_08eec6f4; }
  }
  c->r[3] = c->r[6] << 3;
  c->r[3] = c->r[3] - c->r[6];
  c->r[4] = c->r[22] + 20u;
  c->r[3] = c->r[3] << 3;
  c->r[6] = c->r[4] + c->r[3];
  c->r[5] = c->r[16] + 6u;
  c->r[7] = c->r[19] + 4294967294u;
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eec6ec; c->r[8] = 0u + 54u; libcharalist_08eeb400_f_08eed764(c);
  SW((c->r[29] + 44u), c->r[2]);
L_08eec6f0:;
  c->r[4] = c->r[2] + 0u;
L_08eec6f4:;
  c->r[31] = 0x08eec6fc;  psp_call(c, 0x08ef2c0c);
  c->r[4] = 0u + 5u;
  c->r[31] = 0x08eec708; c->r[5] = 0u + 0u; psp_call(c, 0x08ef2c04);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eec718; c->r[5] = 0u + 1u; psp_call(c, 0x08ef2c4c);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[31] = 0x08eec724; c->r[4] = c->r[29] + 44u; psp_call(c, 0x08ef3aa4);
  c->r[31] = 0x08eec72c; c->r[4] = LW(c->r[29] + 44u); psp_call(c, 0x08ef2c0c);
L_08eec72c:;
  c->r[31] = LW(c->r[29] + 28u);
L_08eec730:;
  c->r[22] = LW(c->r[29] + 24u);
  c->r[21] = LW(c->r[29] + 20u);
  c->r[20] = LW(c->r[29] + 16u);
  c->r[19] = LW(c->r[29] + 12u);
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 48u; return;
}

void libcharalist_08eeb400_f_08eec754(CPU *c) {
  TRC(0x08eec754);
  HOOK(0x08eec754);
  c->r[29] = c->r[29] + 4294967280u;
  c->r[2] = 0xff380000u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[31] = 0x08eec768; c->r[5] = c->r[2] | 0x3b60u; psp_call(c, 0x08ef2e2c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eec774; c->r[5] = 0u + 0u; psp_call(c, 0x08ef2e3c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eec780; c->r[5] = 0u + 0u; psp_call(c, 0x08ef2e34);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eec78c; c->r[5] = 0u + 23u; psp_call(c, 0x08ef2e44);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcharalist_08eeb400_f_08eec798(CPU *c) {
  TRC(0x08eec798);
  HOOK(0x08eec798);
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
  c->r[31] = 0x08eec7e0; c->r[4] = 0u + 4098u; libcharalist_08eeb400_f_08eeb6f4(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    SW((c->r[29] + 60u), c->r[2]); if (t_) goto L_08eec7f0;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[16] + 0u; if (t_) goto L_08eecc24;
  }
L_08eec7f0:;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08eec7fc; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08ef29ec);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08eec80c; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08ef2d14);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eec81c; c->r[6] = 0u + 0u; psp_call(c, 0x08ef2d5c);
  c->r[3] = 0x8ef0000u;
  c->r[3] = LBU(c->r[3] + 25254u);
  c->r[5] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[2] = c->r[3] & 0x3u;
  c->r[16] = c->r[2] << 5;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[8] = c->r[5] + 0u;
  c->r[31] = 0x08eec848; c->r[17] = c->r[20] + 15u; psp_call(c, 0x08ef2c8c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[17] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 64u;
  c->r[9] = c->r[16] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec86c; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[3] = c->r[20] + c->r[18];
  c->r[19] = c->r[3] + 4294967290u;
  c->r[9] = c->r[16] + 11u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 64u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec898; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[5] = 0u + 14u;
  c->r[6] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eec8b0; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[3] = c->r[21] + c->r[30];
  c->r[22] = c->r[3] + 4294967282u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[22] + 0u;
  c->r[6] = c->r[17] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 98u;
  c->r[9] = c->r[16] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec8dc; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[9] = c->r[16] + 26u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[22] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 98u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec900; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[6] = 0u + 6u;
  c->r[7] = c->r[30] + 4294967276u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[31] = 0x08eec918; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[5] = c->r[21] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[17] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 70u;
  c->r[9] = c->r[16] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec93c; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[6] = c->r[19] + 0u;
  c->r[5] = c->r[21] + 6u;
  c->r[9] = c->r[16] + 11u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 70u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec960; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[5] = 0u + 6u;
  c->r[8] = c->r[18] + 4294967269u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 1u;
  c->r[31] = 0x08eec978; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[6] = c->r[17] + 6u;
  c->r[9] = c->r[16] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 64u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec99c; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[5] = 0u + 14u;
  c->r[8] = c->r[18] + 4294967269u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 1u;
  c->r[31] = 0x08eec9b4; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[5] = c->r[22] + 0u;
  c->r[6] = c->r[17] + 6u;
  c->r[9] = c->r[16] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 98u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec9d8; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[5] = 0u + 1u;
  c->r[8] = c->r[18] + 4294967269u;
  c->r[7] = c->r[30] + 4294967276u;
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eec9f0; c->r[6] = c->r[5] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[6] = c->r[17] + 6u;
  c->r[9] = c->r[16] + 6u;
  c->r[5] = c->r[21] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 70u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eeca14; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[4] = 0u + 13u;
  SW((c->r[29] + 56u), c->r[2]);
  c->r[31] = 0x08eeca24; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08ef340c);
  c->r[18] = 0u + 0u;
  c->r[17] = 0u + 0u;
L_08eeca2c:;
  c->r[2] = 0u + 3u;
  c->r[2] = c->r[2] - c->r[18];
  div_(c, (int32_t)c->r[30], (int32_t)c->r[2]);
  c->r[23] = 0u + 0u;
  c->r[16] = c->lo;
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[30] = c->r[30] - c->r[16]; if (t_) goto L_08eeca50;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[19] = 0u + 0u; if (t_) goto L_08eeca54;
  }
L_08eeca50:;
  c->r[19] = 0u + 16u;
L_08eeca54:;
  c->r[2] = 0u + 2u;
  { uint32_t a = c->r[18], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[22] = 0u + 32u; goto L_08eeca64; }
  }
  c->r[22] = 0u + 48u;
L_08eeca64:;
  c->r[2] = 0x8ef0000u;
  c->r[2] = LBU(c->r[2] + 25254u);
  c->r[2] = c->r[2] & 0x3u;
  { uint32_t a = c->r[18], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = LW(c->r[29] + 56u); goto L_08eeca98; }
  }
  c->r[4] = LW(c->r[29] + 56u);
  c->r[31] = 0x08eeca84; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08ef2d14);
  SW((c->r[29] + 52u), c->r[2]);
  c->r[31] = 0x08eeca90; c->r[4] = 0u + 4294967295u; psp_call(c, 0x08ef341c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = LW(c->r[29] + 52u); if (t_) goto L_08eecac4;
  }
L_08eeca98:;
  c->r[2] = 0x80ff0000u;
  c->r[5] = c->r[2] | 0xffffu;
  c->r[19] = c->r[19] + 8u;
  c->r[22] = c->r[22] + 8u;
  c->r[31] = 0x08eecab0; c->r[23] = 0u + 2u; psp_call(c, 0x08ef2d14);
  SW((c->r[29] + 52u), c->r[2]);
  c->r[2] = 0xff800000u;
  c->r[31] = 0x08eecac0; c->r[4] = c->r[2] | 0x8080u; psp_call(c, 0x08ef341c);
  c->r[4] = LW(c->r[29] + 52u);
L_08eecac4:;
  c->r[31] = 0x08eecacc; c->r[5] = LW(c->r[29] + 60u); psp_call(c, 0x08ef29ec);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eecadc; c->r[6] = 0u + 0u; psp_call(c, 0x08ef2d5c);
  c->r[5] = 0u + 8u;
  c->r[6] = 0u + 18u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eecaf4; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = c->r[19] + 0u;
  c->r[9] = c->r[17] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eecb18; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[3] = c->r[21] + c->r[16];
  c->r[8] = c->r[22] + 0u;
  c->r[5] = c->r[3] + 4294967288u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[7] = 0u + 0u;
  c->r[9] = c->r[17] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eecb40; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[6] = 0u + 18u;
  c->r[7] = c->r[16] + 4294967280u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[31] = 0x08eecb58; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[8] = c->r[19] + 4u;
  c->r[5] = c->r[21] + 8u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[7] = 0u + 0u;
  c->r[9] = c->r[17] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eecb7c; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[3] = 0x8ef0000u;
  c->r[3] = LBU(c->r[3] + 25254u);
  c->r[3] = c->r[3] & 0x3u;
  { uint32_t a = c->r[18], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[2] + 0u; goto L_08eecbb8; }
  }
  c->r[6] = c->r[20] + c->r[23];
  c->r[7] = c->r[16] + 4294967288u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[31] = 0x08eecba8; c->r[8] = 0u + 13u; psp_call(c, 0x08ef2dd4);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eecbb4; c->r[5] = 0u + 2u; psp_call(c, 0x08ef2c44);
  c->r[4] = c->r[2] + 0u;
L_08eecbb8:;
  c->r[31] = 0x08eecbc0;  psp_call(c, 0x08ef34ec);
  c->r[31] = 0x08eecbc8; c->r[4] = 0u + 4128u; libcharalist_08eeb400_f_08eeb6f4(c);
  c->r[5] = c->r[18] + 96u;
  c->r[31] = 0x08eecbd4; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08ef3374);
  c->r[7] = c->r[2] + 0u;
  c->r[2] = c->r[21] + 4u;
  c->r[4] = c->r[2] << 6;
  c->r[2] = c->r[20] + 3u;
  c->r[2] = c->r[2] + c->r[23];
  c->r[5] = c->r[2] << 6;
  c->r[2] = c->r[16] + 4294967288u;
  c->r[31] = 0x08eecbf8; c->r[6] = c->r[2] << 6; psp_call(c, 0x08ef343c);
  c->r[31] = 0x08eecc00;  psp_call(c, 0x08ef34f4);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eecc0c; c->r[5] = 0u + 2u; psp_call(c, 0x08ef2c4c);
  c->r[18] = c->r[18] + 1u;
  c->r[3] = (int32_t)c->r[18] < 3;
  c->r[21] = c->r[21] + c->r[16];
  SW((c->r[29] + 56u), c->r[2]);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 32u; if (t_) goto L_08eeca2c;
  }
L_08eecc24:;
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

void libcharalist_08eeb400_f_08eecc54(CPU *c) {
  TRC(0x08eecc54);
  HOOK(0x08eecc54);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[22]);
  SW((c->r[29] + 20u), c->r[21]);
  SW((c->r[29] + 16u), c->r[20]);
  SW((c->r[29] + 12u), c->r[19]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  SW((c->r[29] + 0u), c->r[16]);
  c->r[21] = c->r[4] + 0u;
  c->r[20] = c->r[5] + 0u;
  c->r[19] = c->r[6] + 0u;
  c->r[18] = c->r[7] + 0u;
  c->r[17] = c->r[8] + 0u;
  c->r[22] = c->r[9] + 0u;
  c->r[16] = c->r[10] + 0u;
  c->r[31] = 0x08eecc9c; c->r[4] = 0u + 4099u; libcharalist_08eeb400_f_08eeb6f4(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[21] + 0u; goto L_08eeccac; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[21] + 0u; if (t_) goto L_08eecdc4;
  }
L_08eeccac:;
  c->r[31] = 0x08eeccb4; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08ef29ec);
  c->r[21] = c->r[2] + 0u;
  c->r[4] = c->r[21] + 0u;
  c->r[31] = 0x08eeccc4; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08ef2d14);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eeccd4; c->r[6] = 0u + 0u; psp_call(c, 0x08ef2d5c);
  c->r[5] = 0u + 8u;
  c->r[6] = 0u + 55u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eeccec; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[20] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 212u;
  c->r[9] = 0u + 73u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eecd10; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[3] = c->r[20] + c->r[18];
  c->r[5] = c->r[3] + 4294967288u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 228u;
  c->r[9] = 0u + 73u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eecd38; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[6] = 0u + 55u;
  c->r[7] = c->r[18] + 4294967280u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[31] = 0x08eecd50; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[5] = c->r[20] + 8u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 220u;
  c->r[9] = 0u + 73u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eecd74; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[5] = c->r[20] + 6u;
  c->r[6] = c->r[19] + 4u;
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eecd88; c->r[7] = c->r[16] + 0u; libcharalist_08eeb400_f_08eecdec(c);
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[18] = c->r[20] + 309u; if (t_) goto L_08eecda8;
  }
  c->r[5] = c->r[18] + 3u;
  c->r[6] = c->r[19] + 5u;
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eecda4; c->r[7] = c->r[16] + 0u; libcharalist_08eeb400_f_08eed224(c);
  c->r[18] = c->r[18] + 101u;
L_08eecda8:;
  { uint32_t a = c->r[22], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eecdc4;
  }
  c->r[5] = c->r[18] + 2u;
  c->r[6] = c->r[19] + 5u;
  c->r[7] = c->r[16] + 0u;
  c->r[31] = 0x08eecdc4; c->r[4] = c->r[2] + 0u; libcharalist_08eeb400_f_08eed554(c);
L_08eecdc4:;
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

void libcharalist_08eeb400_f_08eecdec(CPU *c) {
  TRC(0x08eecdec);
  HOOK(0x08eecdec);
  c->r[29] = c->r[29] + 4294967216u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[20]);
  SW((c->r[29] + 20u), c->r[19]);
  SW((c->r[29] + 16u), c->r[18]);
  SW((c->r[29] + 12u), c->r[17]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[16] = c->r[4] + 0u;
  c->r[20] = c->r[5] + 0u;
  c->r[19] = c->r[6] + 0u;
  c->r[18] = c->r[7] + 0u;
  c->r[31] = 0x08eece20; c->r[4] = 0u + 4099u; libcharalist_08eeb400_f_08eeb6f4(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08eece30; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[16] + 0u; if (t_) goto L_08eed204;
  }
L_08eece30:;
  c->r[31] = 0x08eece38; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08ef29ec);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08eece48; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08ef2d14);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eece58; c->r[6] = 0u + 0u; psp_call(c, 0x08ef2d5c);
  c->r[3] = LBU(c->r[18] + 3u);
  c->r[3] = c->r[3] << 29;
  c->r[3] = c->r[3] >> 31;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = LBU(c->r[18] + 8u); goto L_08eece88; }
  }
  c->r[4] = LW(c->r[18] + 8u);
  c->r[3] = LBU(c->r[4] + 0u);
  c->r[3] = c->r[3] << 28;
  c->r[3] = c->r[3] >> 30;
  c->r[3] = c->r[3] + c->r[4];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = LBU(c->r[3] + 16u); if (t_) goto L_08eece8c;
  }
L_08eece88:;
  c->r[16] = c->r[3] & 0x7u;
L_08eece8c:;
  c->r[5] = 0u + 100u;
  c->r[6] = 0u + 46u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eecea4; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[20] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 0u;
  c->r[9] = 0u + 81u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eecec8; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[5] = 0u + 1u;
  c->r[6] = 0u + 30u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eecee0; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[5] = c->r[20] + 100u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 100u;
  c->r[9] = 0u + 81u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eecf04; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[5] = c->r[20] + 302u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 102u;
  c->r[9] = 0u + 81u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eecf28; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[6] = 0u + 30u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[7] = 0u + 201u;
  c->r[31] = 0x08eecf40; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[5] = c->r[20] + 101u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 101u;
  c->r[9] = 0u + 81u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eecf64; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[17] = c->r[2] + 0u;
  c->r[4] = 0u + 11u;
  c->r[31] = 0x08eecf74; c->r[5] = 0u + 13u; psp_call(c, 0x08ef340c);
  c->r[31] = 0x08eecf7c; c->r[4] = 0u + 4294967295u; psp_call(c, 0x08ef341c);
  c->r[31] = 0x08eecf84; c->r[4] = c->r[17] + 0u; psp_call(c, 0x08ef34ec);
  c->r[6] = 0x8ef0000u;
  c->r[6] = c->r[6] + 21564u;
  c->r[5] = c->r[29] + 64u;
  c->r[4] = 0u + 4u;
L_08eecf94:;
  c->r[3] = LH(c->r[6] + 0u);
  c->r[2] = LH(c->r[6] + 2u);
  c->r[4] = c->r[4] + 4294967295u;
  SH((c->r[5] + 0u), c->r[3]);
  SH((c->r[5] + 2u), c->r[2]);
  c->r[6] = c->r[6] + 4u;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = (int32_t)a > 0;
    c->r[5] = c->r[5] + 4u; if (t_) goto L_08eecf94;
  }
  c->r[2] = LHU(c->r[18] + 2u);
  c->r[4] = c->r[29] + 32u;
  c->r[5] = c->r[29] + 64u;
  c->r[31] = 0x08eecfc8; c->r[6] = c->r[2] & 0x3ffu; psp_call(c, 0x08ef3344);
  c->r[2] = c->r[20] + 52u;
  c->r[17] = c->r[2] << 6;
  c->r[5] = c->r[19] << 6;
  c->r[4] = c->r[17] + 0u;
  c->r[6] = 0u + 2880u;
  c->r[31] = 0x08eecfe4; c->r[7] = c->r[29] + 32u; psp_call(c, 0x08ef343c);
  c->r[31] = 0x08eecfec; c->r[4] = 0xff000000u; psp_call(c, 0x08ef341c);
  c->r[4] = 0u + 13u;
  c->r[31] = 0x08eecff8; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08ef340c);
  c->r[31] = 0x08eed000; c->r[4] = 0u + 4128u; libcharalist_08eeb400_f_08eeb6f4(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eed00c; c->r[5] = 0u + 1u; psp_call(c, 0x08ef3374);
  c->r[7] = c->r[2] + 0u;
  c->r[2] = c->r[19] + 15u;
  c->r[5] = c->r[2] << 6;
  c->r[4] = c->r[17] + 0u;
  c->r[31] = 0x08eed024; c->r[6] = 0u + 2880u; psp_call(c, 0x08ef344c);
  c->r[31] = 0x08eed02c; c->r[4] = 0u + 4128u; libcharalist_08eeb400_f_08eeb6f4(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eed038; c->r[5] = 0u + 2u; psp_call(c, 0x08ef3374);
  c->r[7] = c->r[2] + 0u;
  c->r[2] = c->r[19] + 32u;
  c->r[4] = c->r[17] + 0u;
  c->r[5] = c->r[2] << 6;
  c->r[31] = 0x08eed050; c->r[6] = 0u + 2880u; psp_call(c, 0x08ef344c);
  c->r[4] = 0u + 16u;
  c->r[31] = 0x08eed05c; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08ef340c);
  c->r[2] = LHU(c->r[18] + 0u);
  c->r[4] = c->r[20] + 106u;
  c->r[5] = c->r[19] + 13u;
  c->r[6] = 0u + 200u;
  c->r[31] = 0x08eed074; c->r[7] = c->r[2] & 0x3ffu; libcharalist_08eeb400_f_08eed9f0(c);
  c->r[31] = 0x08eed07c;  psp_call(c, 0x08ef34f4);
  c->r[4] = 0u + 13u;
  c->r[17] = c->r[2] + 0u;
  c->r[31] = 0x08eed08c; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08ef340c);
  c->r[8] = c->r[16] & 0xffffu;
  c->r[4] = c->r[17] + 0u;
  c->r[5] = c->r[20] + 100u;
  c->r[6] = c->r[19] + 30u;
  c->r[31] = 0x08eed0a4; c->r[7] = 0u + 6u; libcharalist_08eeb400_f_08eeda98(c);
  c->r[7] = 0u + 40u;
  c->r[5] = c->r[20] + 3u;
  c->r[6] = c->r[19] + 3u;
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eed0bc; c->r[8] = c->r[7] + 0u; psp_call(c, 0x08ef2dd4);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eed0c8; c->r[5] = 0u + 2u; psp_call(c, 0x08ef2c44);
  c->r[16] = c->r[2] + 0u;
  c->r[2] = LBU(c->r[18] + 3u);
  c->r[2] = c->r[2] << 29;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u + 4102u; goto L_08eed1c0; }
  }
  c->r[2] = LW(c->r[18] + 8u);
  c->r[5] = c->r[20] + 3u;
  c->r[6] = c->r[19] + 3u;
  c->r[4] = LHU(c->r[2] + 0u);
  c->r[3] = LBU(c->r[2] + 0u);
  c->r[4] = c->r[4] << 17;
  c->r[2] = 0x8ef0000u;
  c->r[2] = LHU(c->r[2] + 25250u);
  c->r[3] = c->r[3] << 28;
  c->r[4] = c->r[4] >> 24;
  c->r[2] = c->r[2] ^ 0x4u;
  c->r[3] = c->r[3] >> 30;
  c->r[8] = c->r[2] < 1u;
  { uint32_t a = c->r[8], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = c->r[4] + c->r[3]; if (t_) goto L_08eed134;
  }
  c->r[3] = LHU(c->r[18] + 0u);
  c->r[2] = 0x8ef0000u;
  c->r[2] = LW(c->r[2] + 25300u);
  c->r[3] = c->r[3] & 0x3ffu;
  c->r[8] = c->r[3] ^ c->r[2];
  c->r[8] = c->r[8] < 1u;
L_08eed134:;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08eed140; c->r[7] = c->r[17] + 0u; libcharalist_08eeb400_f_08eef050(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eed14c; c->r[5] = 0u + 2u; psp_call(c, 0x08ef2c4c);
  c->r[3] = LW(c->r[18] + 8u);
  c->r[3] = LBU(c->r[3] + 0u);
  c->r[3] = c->r[3] << 28;
  c->r[3] = c->r[3] >> 30;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[3] = LW(c->r[18] + 8u); goto L_08eed180; }
  }
  c->r[5] = c->r[20] + 4294967290u;
  c->r[6] = c->r[19] + 35u;
  c->r[7] = c->r[17] + 4294967295u;
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eed17c; c->r[8] = 0u + 0u; libcharalist_08eeb400_f_08eef158(c);
  c->r[3] = LW(c->r[18] + 8u);
L_08eed180:;
  c->r[5] = LBU(c->r[3] + 0u);
  c->r[3] = c->r[5] << 28;
  c->r[4] = c->r[3] >> 30;
  c->r[3] = c->r[5] & 0x3u;
  c->r[3] = c->r[3] + 4294967295u;
  c->r[1] = (int32_t)c->r[4] < (int32_t)c->r[3];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eed204;
  }
  c->r[5] = c->r[20] + 37u;
  c->r[6] = c->r[19] + 35u;
  c->r[7] = c->r[17] + 1u;
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eed1b8; c->r[8] = 0u + 1u; libcharalist_08eeb400_f_08eef158(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eed204;
  }
L_08eed1c0:;
  c->r[31] = 0x08eed1c8;  libcharalist_08eeb400_f_08eeb6f4(c);
  c->r[17] = c->r[2] + 0u;
  c->r[31] = 0x08eed1d4; c->r[4] = 0u + 4103u; libcharalist_08eeb400_f_08eeb6f4(c);
  c->r[3] = LHU(c->r[18] + 0u);
  c->r[6] = c->r[20] + 4294967294u;
  c->r[7] = c->r[19] + 4294967292u;
  c->r[4] = c->r[16] + 0u;
  c->r[9] = c->r[17] + 0u;
  c->r[8] = 0u + 100u;
  c->r[5] = c->r[3] & 0x3ffu;
  c->r[31] = 0x08eed1f8; c->r[10] = c->r[2] + 0u; libcharalist_08eeb400_f_08ef130c(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eed204; c->r[5] = 0u + 2u; psp_call(c, 0x08ef2c4c);
L_08eed204:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[20] = LW(c->r[29] + 24u);
  c->r[19] = LW(c->r[29] + 20u);
  c->r[18] = LW(c->r[29] + 16u);
  c->r[17] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 80u; return;
}

void libcharalist_08eeb400_f_08eed224(CPU *c) {
  TRC(0x08eed224);
  HOOK(0x08eed224);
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
  c->r[16] = c->r[4] + 0u;
  c->r[22] = c->r[5] + 0u;
  c->r[21] = c->r[6] + 0u;
  c->r[23] = c->r[7] + 0u;
  c->r[31] = 0x08eed264; c->r[4] = 0u + 4099u; libcharalist_08eeb400_f_08eeb6f4(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08eed278; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[16] + 0u; if (t_) goto L_08eed528;
  }
  c->r[4] = c->r[16] + 0u;
L_08eed278:;
  c->r[31] = 0x08eed280; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08ef29ec);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08eed290; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08ef2d14);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eed2a0; c->r[6] = 0u + 0u; psp_call(c, 0x08ef2d5c);
  c->r[5] = 0u + 98u;
  c->r[6] = 0u + 46u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eed2b8; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[22] + 0u;
  c->r[6] = c->r[21] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 64u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eed2dc; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[16] = c->r[2] + 0u;
  c->r[2] = LHU(c->r[23] + 0u);
  c->r[31] = 0x08eed2ec; c->r[4] = c->r[2] & 0x3ffu; psp_call(c, 0x08ef321c);
  c->r[19] = 0u + 1u;
  { uint32_t a = c->r[2], b = c->r[19]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[20] = 0u + 0u; goto L_08eed318; }
  }
  c->r[19] = 0u + 2u;
  { uint32_t a = c->r[2], b = c->r[19]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eed314;
  }
  c->r[19] = 0u + 3u;
  { uint32_t a = c->r[2], b = c->r[19]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eed314;
  }
  c->r[19] = 0u + 0u;
L_08eed314:;
  c->r[20] = 0u + 0u;
L_08eed318:;
  { uint32_t a = c->r[19], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08eed37c;
  }
  c->r[18] = 0u + 64u;
  c->r[17] = c->r[22] + 0u;
L_08eed328:;
  c->r[5] = 0u + 30u;
  c->r[6] = 0u + 28u;
  c->r[4] = c->r[16] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eed340; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[17] + 0u;
  c->r[6] = c->r[21] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = c->r[18] + 0u;
  c->r[9] = 0u + 46u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eed364; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[16] = c->r[2] + 0u;
  c->r[20] = c->r[20] + 1u;
  c->r[2] = (int32_t)c->r[20] < (int32_t)c->r[19];
  c->r[18] = c->r[18] + 34u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 34u; if (t_) goto L_08eed328;
  }
L_08eed37c:;
  c->r[2] = 0x8ef0000u;
  c->r[3] = LBU(c->r[2] + 25248u);
  c->r[2] = 0u + 1u;
  c->r[3] = c->r[3] & 0xfu;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[5] = 0u + 1u; goto L_08eed488; }
  }
  c->r[2] = LHU(c->r[23] + 0u);
  c->r[31] = 0x08eed3a0; c->r[4] = c->r[2] & 0x3ffu; psp_call(c, 0x08ef320c);
  c->r[3] = 0u + 1u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eed484;
  }
  c->r[2] = LHU(c->r[23] + 0u);
  c->r[31] = 0x08eed3b8; c->r[4] = c->r[2] & 0x3ffu; psp_call(c, 0x08ef3234);
  c->r[4] = c->r[2] & 0xffffu;
  c->r[2] = c->r[4] << 1;
  c->r[2] = c->r[2] + c->r[4];
  c->r[3] = c->r[2] << 5;
  c->r[2] = 0x10620000u;
  c->r[2] = c->r[2] | 0x4dd3u;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[3]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[2] = c->hi;
  c->r[3] = c->r[3] >> 31;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 9);
  c->r[7] = c->r[2] + c->r[3];
  { uint32_t a = c->r[7], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[2] = c->r[16] + 0u; goto L_08eed528; }
  }
  c->r[1] = (int32_t)c->r[4] < 8000;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[5] = 0u + 12u; goto L_08eed420; }
  }
  c->r[4] = c->r[16] + 0u;
  c->r[5] = c->r[22] + 1u;
  c->r[6] = c->r[21] + 30u;
  c->r[31] = 0x08eed40c; c->r[8] = 0u + 16u; psp_call(c, 0x08ef2dd4);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eed418; c->r[5] = 0u + 2u; psp_call(c, 0x08ef2c44);
  c->r[16] = c->r[2] + 0u;
  c->r[5] = 0u + 12u;
L_08eed420:;
  c->r[4] = c->r[16] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eed434; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[17] = c->r[22] + 1u;
  c->r[16] = 0u + 0u;
L_08eed43c:;
  c->r[6] = c->r[21] + 32u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[17] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 206u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eed460; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[16] = c->r[16] + 1u;
  c->r[3] = (int32_t)c->r[16] < 8;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 12u; if (t_) goto L_08eed43c;
  }
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eed47c; c->r[5] = 0u + 2u; psp_call(c, 0x08ef2c4c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = c->r[2] + 0u; if (t_) goto L_08eed524;
  }
L_08eed484:;
  c->r[5] = 0u + 1u;
L_08eed488:;
  c->r[6] = 0u + 14u;
  c->r[4] = c->r[16] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eed49c; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[6] = c->r[21] + 30u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[22] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 164u;
  c->r[9] = 0u + 46u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eed4c0; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[5] = c->r[22] + 97u;
  c->r[6] = c->r[21] + 30u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 166u;
  c->r[9] = 0u + 46u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eed4e4; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[6] = 0u + 14u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[7] = 0u + 96u;
  c->r[31] = 0x08eed4fc; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[5] = c->r[22] + 1u;
  c->r[6] = c->r[21] + 30u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 165u;
  c->r[9] = 0u + 46u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eed520; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[16] = c->r[2] + 0u;
L_08eed524:;
  c->r[2] = c->r[16] + 0u;
L_08eed528:;
  c->r[31] = LW(c->r[29] + 44u);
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

void libcharalist_08eeb400_f_08eed554(CPU *c) {
  TRC(0x08eed554);
  HOOK(0x08eed554);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  SW((c->r[29] + 16u), c->r[17]);
  SW((c->r[29] + 12u), c->r[16]);
  c->r[18] = c->r[4] + 0u;
  c->r[17] = c->r[5] + 0u;
  c->r[16] = c->r[6] + 0u;
  c->r[19] = c->r[7] + 0u;
  c->r[31] = 0x08eed584; c->r[4] = 0u + 4099u; libcharalist_08eeb400_f_08eeb6f4(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[18] + 0u; goto L_08eed594; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[18] + 0u; if (t_) goto L_08eed680;
  }
L_08eed594:;
  c->r[31] = 0x08eed59c; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08ef29ec);
  c->r[18] = c->r[2] + 0u;
  c->r[4] = c->r[18] + 0u;
  c->r[31] = 0x08eed5ac; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08ef2d14);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eed5bc; c->r[6] = 0u + 0u; psp_call(c, 0x08ef2d5c);
  c->r[5] = 0u + 41u;
  c->r[6] = 0u + 46u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eed5d4; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[17] + 0u;
  c->r[6] = c->r[16] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 164u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eed5f8; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[18] = c->r[2] + 0u;
  c->r[4] = 0u + 10u;
  c->r[31] = 0x08eed608; c->r[5] = 0u + 12u; psp_call(c, 0x08ef340c);
  c->r[31] = 0x08eed610; c->r[4] = 0xff000000u; psp_call(c, 0x08ef341c);
  c->r[31] = 0x08eed618; c->r[4] = c->r[18] + 0u; psp_call(c, 0x08ef34ec);
  c->r[2] = LHU(c->r[19] + 0u);
  c->r[4] = 0u + 0u;
  c->r[31] = 0x08eed628; c->r[5] = c->r[2] & 0x3ffu; psp_call(c, 0x08ef2fbc);
  c->r[6] = c->r[2] & 0xffffu;
  c->r[4] = c->r[17] + 39u;
  c->r[31] = 0x08eed638; c->r[5] = c->r[16] + 0u; libcharalist_08eeb400_f_08eed69c(c);
  c->r[2] = LHU(c->r[19] + 0u);
  c->r[4] = 0u + 1u;
  c->r[31] = 0x08eed648; c->r[5] = c->r[2] & 0x3ffu; psp_call(c, 0x08ef2fbc);
  c->r[6] = c->r[2] & 0xffffu;
  c->r[4] = c->r[17] + 39u;
  c->r[31] = 0x08eed658; c->r[5] = c->r[16] + 15u; libcharalist_08eeb400_f_08eed69c(c);
  c->r[2] = LHU(c->r[19] + 0u);
  c->r[4] = 0u + 2u;
  c->r[31] = 0x08eed668; c->r[5] = c->r[2] & 0x3ffu; psp_call(c, 0x08ef2fbc);
  c->r[6] = c->r[2] & 0xffffu;
  c->r[4] = c->r[17] + 39u;
  c->r[31] = 0x08eed678; c->r[5] = c->r[16] + 30u; libcharalist_08eeb400_f_08eed69c(c);
  c->r[31] = 0x08eed680;  psp_call(c, 0x08ef34f4);
L_08eed680:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 32u; return;
}

void libcharalist_08eeb400_f_08eed69c(CPU *c) {
  TRC(0x08eed69c);
  HOOK(0x08eed69c);
  c->r[29] = c->r[29] + 4294967248u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  SW((c->r[29] + 16u), c->r[17]);
  c->r[3] = c->r[29] + 44u;
  SW((c->r[29] + 12u), c->r[16]);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 4u; if (t_) goto L_08eed6d0;
  }
L_08eed6c0:;
  SB((c->r[3] + 0u), 0u);
  c->r[2] = c->r[2] + 4294967295u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[3] = c->r[3] + 1u; if (t_) goto L_08eed6c0;
  }
L_08eed6d0:;
  c->r[1] = (int32_t)c->r[6] < 1000;
  c->r[19] = c->r[4] + 0u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[18] = c->r[6] + 0u; if (t_) goto L_08eed6e4;
  }
  c->r[18] = 0u + 999u;
L_08eed6e4:;
  c->r[17] = c->r[4] << 6;
  c->r[16] = c->r[5] << 6;
  c->r[2] = 0u + 10u;
L_08eed6f0:;
  div_(c, (int32_t)c->r[18], (int32_t)c->r[2]);
  c->r[17] = c->r[17] + 4294966784u;
  c->r[19] = c->r[19] + 4294967288u;
  c->r[4] = c->r[17] + 0u;
  c->r[5] = c->r[16] + 0u;
  c->r[7] = c->r[29] + 44u;
  c->r[2] = 0u + 480u;
  c->r[2] = c->r[2] - c->r[19];
  c->r[6] = c->r[2] << 6;
  c->r[2] = c->hi;
  c->r[2] = c->r[2] + 48u;
  c->r[31] = 0x08eed724; SH((c->r[29] + 44u), c->r[2]); psp_call(c, 0x08ef343c);
  c->r[3] = 0x66660000u;
  c->r[3] = c->r[3] | 0x6667u;
  { int64_t p = (int64_t)(int32_t)c->r[3] * (int32_t)c->r[18]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[4] = c->r[18] >> 31;
  c->r[3] = c->hi;
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 2);
  c->r[18] = c->r[3] + c->r[4];
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = (int32_t)a > 0;
    if (t_) { c->r[2] = 0u + 10u; goto L_08eed6f0; }
  }
  c->r[31] = LW(c->r[29] + 28u);
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 48u; return;
}

void libcharalist_08eeb400_f_08eed764(CPU *c) {
  TRC(0x08eed764);
  HOOK(0x08eed764);
  c->r[29] = c->r[29] + 4294967232u;
  SW((c->r[29] + 44u), c->r[31]);
  SW((c->r[29] + 40u), c->r[30]);
  SW((c->r[29] + 36u), c->r[23]);
  SW((c->r[29] + 32u), c->r[22]);
  SW((c->r[29] + 28u), c->r[21]);
  SW((c->r[29] + 24u), c->r[20]);
  SW((c->r[29] + 20u), c->r[19]);
  SW((c->r[29] + 16u), c->r[18]);
  c->r[18] = c->r[4] + 0u;
  SW((c->r[29] + 12u), c->r[17]);
  c->r[21] = c->r[5] + 0u;
  c->r[20] = c->r[6] + 0u;
  SW((c->r[29] + 60u), c->r[7]);
  c->r[30] = c->r[8] + 0u;
  c->r[4] = 0u + 4099u;
  c->r[31] = 0x08eed7ac; SW((c->r[29] + 8u), c->r[16]); libcharalist_08eeb400_f_08eeb6f4(c);
  c->r[16] = c->r[2] + 0u;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eed7c0;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[18] + 0u; if (t_) goto L_08eed9c0;
  }
L_08eed7c0:;
  c->r[31] = 0x08eed7c8;  psp_call(c, 0x08ef297c);
  c->r[2] = LW(c->r[2] + 0u);
  c->r[4] = c->r[18] + 0u;
  c->r[5] = 0u + 4294967295u;
  c->r[2] = (c->r[2] >> 3) & 0x1u;
  c->r[31] = 0x08eed7e0; c->r[17] = c->r[2] << 1; psp_call(c, 0x08ef2d14);
  c->r[18] = c->r[2] + 0u;
  c->r[4] = c->r[18] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eed7f4; c->r[6] = 0u + 0u; psp_call(c, 0x08ef2d5c);
  c->r[5] = c->r[16] + 0u;
  c->r[31] = 0x08eed800; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08ef29ec);
  c->r[5] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eed818; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08ef2c8c);
  { uint32_t a = c->r[17], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[16] = (uint32_t)((int32_t)c->r[17] >> 1); if (t_) goto L_08eed828;
  }
  c->r[3] = c->r[17] + 1u;
  c->r[16] = (uint32_t)((int32_t)c->r[3] >> 1);
L_08eed828:;
  c->r[3] = c->r[20] + 4294967292u;
  c->r[19] = c->r[3] - c->r[16];
  c->r[3] = c->r[21] + 4294967292u;
  c->r[18] = c->r[3] - c->r[16];
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[18] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 25u;
  c->r[9] = 0u + 20u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eed85c; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[3] = LW(c->r[29] + 60u);
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[3] = c->r[21] + c->r[3];
  c->r[3] = c->r[3] + 4294967294u;
  c->r[23] = c->r[16] + c->r[3];
  c->r[5] = c->r[23] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 40u;
  c->r[9] = 0u + 20u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eed890; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[3] = c->r[20] + c->r[30];
  c->r[3] = c->r[3] + 4294967294u;
  c->r[22] = c->r[16] + c->r[3];
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[18] + 0u;
  c->r[6] = c->r[22] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 25u;
  c->r[9] = 0u + 41u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eed8c0; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[23] + 0u;
  c->r[6] = c->r[22] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 40u;
  c->r[9] = 0u + 41u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eed8e4; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[3] = c->r[30] + c->r[17];
  c->r[5] = 0u + 6u;
  c->r[8] = c->r[3] + 4294967292u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 1u;
  c->r[31] = 0x08eed900; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[3] = c->r[20] + 2u;
  c->r[20] = c->r[3] - c->r[16];
  c->r[5] = c->r[18] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 25u;
  c->r[9] = 0u + 26u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eed92c; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[5] = c->r[23] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 40u;
  c->r[9] = 0u + 26u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eed950; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[3] = LW(c->r[29] + 60u);
  c->r[6] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[3] = c->r[3] + c->r[17];
  c->r[7] = c->r[3] + 4294967292u;
  c->r[5] = 0u + 1u;
  c->r[31] = 0x08eed970; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[3] = c->r[21] + 2u;
  c->r[16] = c->r[3] - c->r[16];
  c->r[6] = c->r[19] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[16] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 31u;
  c->r[9] = 0u + 20u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eed99c; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[5] = c->r[16] + 0u;
  c->r[6] = c->r[22] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 31u;
  c->r[9] = 0u + 41u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eed9c0; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
L_08eed9c0:;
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

void libcharalist_08eeb400_f_08eed9f0(CPU *c) {
  TRC(0x08eed9f0);
  HOOK(0x08eed9f0);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[20]);
  SW((c->r[29] + 20u), c->r[19]);
  SW((c->r[29] + 16u), c->r[18]);
  SW((c->r[29] + 12u), c->r[17]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[19] = c->r[4] + 0u;
  c->r[18] = c->r[5] + 0u;
  c->r[17] = c->r[6] + 0u;
  c->r[31] = 0x08eeda20; c->r[16] = c->r[7] + 0u; psp_call(c, 0x08ef32bc);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[5] = c->r[16] & 0xffffu; goto L_08eeda54; }
  }
  c->r[31] = 0x08eeda30;  psp_call(c, 0x08ef3434);
  c->r[20] = c->r[2] + 0u;
  c->r[31] = 0x08eeda3c; c->r[4] = 0u + 1u; psp_call(c, 0x08ef34cc);
  c->r[31] = 0x08eeda44;  psp_call(c, 0x08ef3434);
  c->r[2] = c->r[2] - c->r[20];
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 6);
  c->r[18] = c->r[18] - c->r[2];
  c->r[5] = c->r[16] & 0xffffu;
L_08eeda54:;
  c->r[31] = 0x08eeda5c; c->r[4] = 0u + 0u; psp_call(c, 0x08ef3204);
  c->r[4] = c->r[19] << 6;
  c->r[5] = c->r[18] << 6;
  c->r[6] = c->r[17] << 6;
  c->r[31] = 0x08eeda70; c->r[7] = c->r[2] + 0u; psp_call(c, 0x08ef344c);
  c->r[31] = 0x08eeda78; c->r[4] = 0u + 0u; psp_call(c, 0x08ef34cc);
  c->r[31] = LW(c->r[29] + 28u);
  c->r[20] = LW(c->r[29] + 24u);
  c->r[19] = LW(c->r[29] + 20u);
  c->r[18] = LW(c->r[29] + 16u);
  c->r[17] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 32u; return;
}

void libcharalist_08eeb400_f_08eeda98(CPU *c) {
  TRC(0x08eeda98);
  HOOK(0x08eeda98);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[20]);
  SW((c->r[29] + 20u), c->r[19]);
  SW((c->r[29] + 16u), c->r[18]);
  SW((c->r[29] + 12u), c->r[17]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[20] = c->r[4] + 0u;
  c->r[19] = c->r[5] + 0u;
  c->r[18] = c->r[6] + 0u;
  c->r[17] = c->r[7] + 0u;
  c->r[16] = c->r[8] + 0u;
  c->r[31] = 0x08eedad0; c->r[4] = 0u + 4099u; libcharalist_08eeb400_f_08eeb6f4(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[20] + 0u; goto L_08eedae0; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[20] + 0u; if (t_) goto L_08eedc78;
  }
L_08eedae0:;
  c->r[31] = 0x08eedae8; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08ef29ec);
  c->r[20] = c->r[2] + 0u;
  c->r[4] = c->r[20] + 0u;
  c->r[31] = 0x08eedaf8; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08ef2d14);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eedb08; c->r[6] = 0u + 0u; psp_call(c, 0x08ef2d5c);
  c->r[4] = c->r[16] & 0xffffu;
  c->r[3] = 0u + 3u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[2] + 0u; goto L_08eedb60; }
  }
  c->r[3] = 0u + 2u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[2] + 0u; goto L_08eedb4c; }
  }
  c->r[3] = 0u + 1u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[2] + 0u; goto L_08eedb38; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = c->r[2] + 0u; if (t_) goto L_08eedb70;
  }
L_08eedb38:;
  c->r[2] = 0xff7e0000u;
  c->r[31] = 0x08eedb44; c->r[5] = c->r[2] | 0x7fffu; psp_call(c, 0x08ef2d14);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[5] = 0u + 1u; if (t_) goto L_08eedb80;
  }
L_08eedb4c:;
  c->r[2] = 0xff870000u;
  c->r[31] = 0x08eedb58; c->r[5] = c->r[2] | 0xe9f5u; psp_call(c, 0x08ef2d14);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eedb7c;
  }
L_08eedb60:;
  c->r[31] = 0x08eedb68; c->r[5] = 0u + 4294946720u; psp_call(c, 0x08ef2d14);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eedb7c;
  }
L_08eedb70:;
  c->r[2] = 0xffa70000u;
  c->r[31] = 0x08eedb7c; c->r[5] = c->r[2] | 0xd2e9u; psp_call(c, 0x08ef2d14);
L_08eedb7c:;
  c->r[5] = 0u + 1u;
L_08eedb80:;
  c->r[6] = 0u + 16u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eedb94; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[19] + 0u;
  c->r[6] = c->r[18] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 100u;
  c->r[9] = 0u + 111u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eedbb8; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[5] = c->r[19] + 202u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[18] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 102u;
  c->r[9] = 0u + 111u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eedbdc; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[6] = 0u + 16u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[7] = 0u + 201u;
  c->r[31] = 0x08eedbf4; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[5] = c->r[19] + 1u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[18] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 101u;
  c->r[9] = 0u + 111u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eedc18; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[31] = 0x08eedc20; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08ef34ec);
  c->r[4] = 0u + 13u;
  c->r[31] = 0x08eedc2c; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08ef340c);
  c->r[31] = 0x08eedc34; c->r[4] = 0u + 4128u; libcharalist_08eeb400_f_08eeb6f4(c);
  c->r[3] = c->r[16] & 0xffffu;
  c->r[4] = c->r[3] << 1;
  c->r[3] = 0x8ef0000u;
  c->r[3] = c->r[3] + 21548u;
  c->r[3] = c->r[3] + c->r[4];
  c->r[5] = LHU(c->r[3] + 0u);
  c->r[31] = 0x08eedc54; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08ef3374);
  c->r[3] = c->r[19] + c->r[17];
  c->r[4] = c->r[3] << 6;
  c->r[3] = c->r[18] + 2u;
  c->r[5] = c->r[3] << 6;
  c->r[7] = c->r[2] + 0u;
  c->r[31] = 0x08eedc70; c->r[6] = 0u + 12800u; psp_call(c, 0x08ef343c);
  c->r[31] = 0x08eedc78;  psp_call(c, 0x08ef34f4);
L_08eedc78:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[20] = LW(c->r[29] + 24u);
  c->r[19] = LW(c->r[29] + 20u);
  c->r[18] = LW(c->r[29] + 16u);
  c->r[17] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 32u; return;
}

void libcharalist_08eeb400_f_08eedc98(CPU *c) {
  TRC(0x08eedc98);
  HOOK(0x08eedc98);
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
    c->r[16] = c->r[19] >> 1; if (t_) goto L_08eedcf0;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = 0u + 8u; if (t_) goto L_08eedcf4;
  }
L_08eedcf0:;
  c->r[17] = 0u + 0u;
L_08eedcf4:;
  c->r[31] = 0x08eedcfc; c->r[5] = LW(c->r[29] + 48u); psp_call(c, 0x08ef29ec);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eedd0c; c->r[6] = 0u + 0u; psp_call(c, 0x08ef2d5c);
  { uint32_t a = c->r[22], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eedd5c;
  }
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eedd20; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08ef2d14);
  c->r[5] = 0u + 8u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eedd38; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[9] = c->r[17] + 48u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 46u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eedd5c; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
L_08eedd5c:;
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { divu_(c, c->r[23], c->r[19]); goto L_08eedd6c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 44u); if (t_) goto L_08eedef4;
  }
L_08eedd6c:;
  c->r[3] = c->hi;
  c->r[1] = c->r[3] < c->r[16];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[19] - c->r[3]; goto L_08eeddd4; }
  }
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = (int32_t)a < 0;
    if (t_) { c->r[4] = c->r[3] >> 1; goto L_08eedd90; }
  }
  c->f[0].u = c->r[3];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[1].f = (float)c->f[0].i; if (t_) goto L_08eedda4;
  }
L_08eedd90:;
  c->r[3] = c->r[3] & 0x1u;
  c->r[4] = c->r[4] | c->r[3];
  c->f[0].u = c->r[4];
  c->f[1].f = (float)c->f[0].i;
  c->f[1].f = c->f[1].f + c->f[1].f;
L_08eedda4:;
  { uint32_t a = c->r[16], b = c->r[2]; (void)a; (void)b; int t_ = (int32_t)a < 0;
    if (t_) { c->r[4] = c->r[16] >> 1; goto L_08eeddb8; }
  }
  c->f[0].u = c->r[16];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[0].f = (float)c->f[0].i; if (t_) goto L_08eeddcc;
  }
L_08eeddb8:;
  c->r[3] = c->r[16] & 0x1u;
  c->r[4] = c->r[4] | c->r[3];
  c->f[0].u = c->r[4];
  c->f[0].f = (float)c->f[0].i;
  c->f[0].f = c->f[0].f + c->f[0].f;
L_08eeddcc:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[1].f = c->f[1].f / c->f[0].f; if (t_) goto L_08eede28;
  }
L_08eeddd4:;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = (int32_t)a < 0;
    if (t_) { c->r[4] = c->r[3] >> 1; goto L_08eedde8; }
  }
  c->f[0].u = c->r[3];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[1].f = (float)c->f[0].i; if (t_) goto L_08eeddfc;
  }
L_08eedde8:;
  c->r[3] = c->r[3] & 0x1u;
  c->r[4] = c->r[4] | c->r[3];
  c->f[0].u = c->r[4];
  c->f[1].f = (float)c->f[0].i;
  c->f[1].f = c->f[1].f + c->f[1].f;
L_08eeddfc:;
  { uint32_t a = c->r[16], b = c->r[2]; (void)a; (void)b; int t_ = (int32_t)a < 0;
    if (t_) { c->r[4] = c->r[16] >> 1; goto L_08eede10; }
  }
  c->f[0].u = c->r[16];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[0].f = (float)c->f[0].i; if (t_) goto L_08eede24;
  }
L_08eede10:;
  c->r[3] = c->r[16] & 0x1u;
  c->r[4] = c->r[4] | c->r[3];
  c->f[0].u = c->r[4];
  c->f[0].f = (float)c->f[0].i;
  c->f[0].f = c->f[0].f + c->f[0].f;
L_08eede24:;
  c->f[1].f = c->f[1].f / c->f[0].f;
L_08eede28:;
  c->f[0].u = 0u;
  { float a = c->f[1].f, b = c->f[0].f; c->cc = a<b; }
  { uint32_t a = c->r[8], b = c->r[2]; (void)a; (void)b; int t_ = !c->cc;
    if (t_) { c->r[3] = 0x3f800000u; goto L_08eede44; }
  }
  c->f[1].u = c->f[0].u;
  c->r[3] = 0x3f800000u;
L_08eede44:;
  c->f[0].u = c->r[3];
  { float a = c->f[1].f, b = c->f[0].f; c->cc = a<=b||isunordered(a,b); }
  { uint32_t a = c->r[8], b = c->r[3]; (void)a; (void)b; int t_ = c->cc;
    if (t_) { c->r[3] = 0x437f0000u; goto L_08eede60; }
  }
  c->f[1].u = c->f[0].u;
  c->r[3] = 0x437f0000u;
L_08eede60:;
  c->f[0].u = c->r[3];
  c->f[1].f = c->f[0].f * c->f[1].f;
  c->r[3] = 0x4f000000u;
  c->f[0].u = c->r[3];
  { float a = c->f[0].f, b = c->f[1].f; c->cc = a<=b; }
  { uint32_t a = c->r[8], b = c->r[3]; (void)a; (void)b; int t_ = c->cc;
    if (t_) { c->f[0].f = c->f[1].f - c->f[0].f; goto L_08eede8c; }
  }
  c->f[0].i = f2i_(c->f[1].f, 1);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[3] = c->f[0].u; if (t_) goto L_08eede9c;
  }
L_08eede8c:;
  c->r[3] = 0u + 4294934528u;
  c->f[0].i = f2i_(c->f[0].f, 1);
  c->r[4] = c->f[0].u;
  c->r[3] = c->r[4] | c->r[3];
L_08eede9c:;
  c->r[4] = c->r[3] << 24;
  c->r[3] = 0xff0000u;
  c->r[3] = c->r[3] | 0xffffu;
  c->r[5] = c->r[4] | c->r[3];
  c->r[31] = 0x08eedeb4; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08ef2d14);
  c->r[5] = 0u + 8u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eedecc; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[9] = c->r[17] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 46u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eedef0; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[31] = LW(c->r[29] + 44u);
L_08eedef4:;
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

void libcharalist_08eeb400_f_08eedf1c(CPU *c) {
  TRC(0x08eedf1c);
  HOOK(0x08eedf1c);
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
  c->r[23] = c->r[4] + 0u;
  c->r[19] = c->r[7] + 0u;
  c->r[21] = c->r[5] + 0u;
  c->r[20] = c->r[6] + 0u;
  SW((c->r[29] + 76u), c->r[8]);
  c->r[18] = c->r[9] + 0u;
  c->r[17] = c->r[10] + 0u;
  SW((c->r[29] + 72u), c->r[11]);
  c->r[4] = 0u + 4099u;
  SW((c->r[29] + 24u), c->r[16]);
  c->r[31] = 0x08eedf74; c->r[30] = c->r[19] + 4294967294u; libcharalist_08eeb400_f_08eeb6f4(c);
  c->r[22] = c->r[2] + 0u;
  { uint32_t a = c->r[22], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[1] = (int32_t)c->r[18] < (int32_t)c->r[17]; goto L_08eedf88; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[23] + 0u; if (t_) goto L_08eee1f0;
  }
L_08eedf88:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { { int64_t p = (int64_t)(int32_t)c->r[18] * (int32_t)c->r[30]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); } goto L_08eedf9c; }
  }
  c->r[16] = c->r[30] + 0u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[29] + 68u), 0u); if (t_) goto L_08eedfe0;
  }
L_08eedf9c:;
  c->r[2] = 0u + 10u;
  c->r[3] = c->r[17] - c->r[18];
  c->r[4] = c->lo;
  div_(c, (int32_t)c->r[4], (int32_t)c->r[17]);
  c->r[4] = c->lo;
  c->r[16] = (int32_t)c->r[4] > (int32_t)c->r[2] ? c->r[4] : c->r[2];
  c->r[2] = LW(c->r[29] + 76u);
  c->r[4] = c->r[30] - c->r[16];
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[4]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[4] = c->lo;
  div_(c, (int32_t)c->r[4], (int32_t)c->r[3]);
  c->r[2] = c->r[30] + 0u;
  c->r[2] = c->r[2] - c->r[16];
  c->r[3] = c->lo;
  c->r[3] = (int32_t)c->r[3] > (int32_t)0u ? c->r[3] : 0u;
  c->r[2] = (int32_t)c->r[3] < (int32_t)c->r[2] ? c->r[3] : c->r[2];
  SW((c->r[29] + 68u), c->r[2]);
L_08eedfe0:;
  c->r[4] = c->r[23] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eedff0; c->r[6] = 0u + 0u; psp_call(c, 0x08ef2d5c);
  c->r[23] = c->r[2] + 0u;
  c->r[4] = c->r[23] + 0u;
  c->r[31] = 0x08eee000; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08ef2d14);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eee00c; c->r[5] = c->r[22] + 0u; psp_call(c, 0x08ef29ec);
  c->r[5] = 0u + 8u;
  c->r[6] = 0u + 5u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eee024; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 55u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eee048; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[30] = c->r[20] + c->r[19];
  c->r[6] = c->r[30] + 4294967291u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 55u;
  c->r[9] = 0u + 15u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eee070; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[5] = 0u + 8u;
  c->r[8] = c->r[19] + 4294967286u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 5u;
  c->r[31] = 0x08eee088; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[6] = c->r[20] + 5u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 55u;
  c->r[9] = 0u + 5u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eee0ac; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[5] = 0u + 4u;
  c->r[6] = 0u + 5u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eee0c4; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[3] = LW(c->r[29] + 72u);
  c->r[5] = c->r[21] + 2u;
  c->r[7] = 0u + 0u;
  c->r[19] = c->r[3] & 0x1u;
  c->r[3] = LW(c->r[29] + 68u);
  c->r[4] = c->r[19] + 1u;
  c->r[8] = 0u + 55u;
  c->r[23] = c->r[20] + c->r[3];
  c->r[3] = c->r[4] << 2;
  c->r[3] = c->r[3] + c->r[4];
  c->r[6] = c->r[23] + 2u;
  c->r[9] = c->r[3] << 2;
  c->r[4] = c->r[2] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eee104; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[3] = c->r[19] << 2;
  c->r[3] = c->r[3] + c->r[19];
  c->r[19] = c->r[3] << 2;
  c->r[3] = c->r[23] + 4294967293u;
  c->r[5] = c->r[21] + 2u;
  c->r[6] = c->r[16] + c->r[3];
  c->r[9] = c->r[19] + 35u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 55u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eee138; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[5] = 0u + 4u;
  c->r[8] = c->r[16] + 4294967286u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 5u;
  c->r[31] = 0x08eee150; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[6] = c->r[23] + 7u;
  c->r[9] = c->r[19] + 25u;
  c->r[5] = c->r[21] + 2u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 55u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eee174; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[31] = 0x08eee17c; c->r[19] = c->r[2] + 0u; psp_call(c, 0x08ef297c);
  c->r[31] = 0x08eee184; c->r[16] = LW(c->r[2] + 4u); psp_call(c, 0x08ef297c);
  SW((c->r[29] + 0u), c->r[22]);
  c->r[3] = LW(c->r[29] + 76u);
  c->r[11] = LW(c->r[2] + 0u);
  c->r[6] = c->r[20] + 4294967289u;
  c->r[4] = c->r[19] + 0u;
  c->r[8] = c->r[16] + 0u;
  c->r[9] = (int32_t)0u < (int32_t)c->r[3];
  c->r[5] = c->r[21] + 0u;
  c->r[7] = 0u + 0u;
  c->r[31] = 0x08eee1b0; c->r[10] = 0u + 1u; libcharalist_08eeb400_f_08eedc98(c);
  c->r[31] = 0x08eee1b8; c->r[19] = c->r[2] + 0u; psp_call(c, 0x08ef297c);
  c->r[31] = 0x08eee1c0; c->r[16] = LW(c->r[2] + 4u); psp_call(c, 0x08ef297c);
  c->r[3] = LW(c->r[29] + 76u);
  SW((c->r[29] + 0u), c->r[22]);
  c->r[4] = c->r[17] - c->r[18];
  c->r[9] = (int32_t)c->r[3] < (int32_t)c->r[4];
  c->r[7] = 0u + 1u;
  c->r[11] = LW(c->r[2] + 0u);
  c->r[6] = c->r[30] + 2u;
  c->r[4] = c->r[19] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[8] = c->r[16] + 0u;
  c->r[31] = 0x08eee1f0; c->r[10] = c->r[7] + 0u; libcharalist_08eeb400_f_08eedc98(c);
L_08eee1f0:;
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

void libcharalist_08eeb400_f_08eee220(CPU *c) {
  TRC(0x08eee220);
  HOOK(0x08eee220);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[16] = c->r[4] + 0u;
  c->r[31] = 0x08eee238; c->r[4] = 0u + 4099u; libcharalist_08eeb400_f_08eeb6f4(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08eee248; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[16] + 0u; if (t_) goto L_08eee35c;
  }
L_08eee248:;
  c->r[31] = 0x08eee250; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08ef29ec);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08eee260; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08ef2d14);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eee270; c->r[6] = 0u + 0u; psp_call(c, 0x08ef2d5c);
  c->r[5] = 0u + 12u;
  c->r[6] = 0u + 23u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eee288; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 0u;
  c->r[9] = 0u + 20u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eee2ac; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 468u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 13u;
  c->r[9] = 0u + 20u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eee2d0; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[6] = 0u + 23u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[7] = 0u + 456u;
  c->r[31] = 0x08eee2e8; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[5] = 0u + 12u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = c->r[5] + 0u;
  c->r[9] = 0u + 20u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eee30c; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[4] = 0u + 14u;
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08eee31c; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08ef340c);
  c->r[31] = 0x08eee324; c->r[4] = 0u + 4294967295u; psp_call(c, 0x08ef341c);
  c->r[31] = 0x08eee32c; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08ef34ec);
  c->r[31] = 0x08eee334; c->r[4] = 0u + 4128u; libcharalist_08eeb400_f_08eeb6f4(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eee340; c->r[5] = 0u + 3u; psp_call(c, 0x08ef3374);
  c->r[7] = c->r[2] + 0u;
  c->r[4] = 0u + 512u;
  c->r[5] = 0u + 256u;
  c->r[31] = 0x08eee354; c->r[6] = 0u + 30208u; psp_call(c, 0x08ef343c);
  c->r[31] = 0x08eee35c;  psp_call(c, 0x08ef34f4);
L_08eee35c:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcharalist_08eeb400_f_08eee36c(CPU *c) {
  TRC(0x08eee36c);
  HOOK(0x08eee36c);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[16] = c->r[5] + 0u;
  c->r[31] = 0x08eee384; c->r[5] = 0u + 1u; psp_call(c, 0x08ef2c4c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eee390; c->r[5] = 0u + 9u; psp_call(c, 0x08ef2c4c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 4u;
  c->r[31] = 0x08eee3a0; c->r[6] = 0u + 0u; psp_call(c, 0x08ef2d64);
  c->r[3] = c->r[16] & 0xffu;
  c->r[5] = c->r[3] << 24;
  c->r[31] = 0x08eee3b0; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08ef2d14);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 480u;
  c->r[31] = 0x08eee3c8; c->r[8] = 0u + 272u; psp_call(c, 0x08ef2c8c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 0u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eee3ec; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eee3f8; c->r[5] = 0u + 9u; psp_call(c, 0x08ef2c44);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eee408; c->r[6] = 0u + 1u; psp_call(c, 0x08ef2d64);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eee414; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08ef2d14);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eee420; c->r[5] = 0u + 1u; psp_call(c, 0x08ef2c44);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcharalist_08eeb400_f_08eee430(CPU *c) {
  TRC(0x08eee430);
  HOOK(0x08eee430);
  c->r[29] = c->r[29] + 4294967248u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[20]);
  SW((c->r[29] + 20u), c->r[19]);
  SW((c->r[29] + 16u), c->r[18]);
  SW((c->r[29] + 12u), c->r[17]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[2] = 0x8ef0000u;
  c->r[5] = LBU(c->r[2] + 25254u);
  c->r[3] = 0x8ef0000u;
  c->r[3] = c->r[3] + 25256u;
  c->r[7] = c->r[5] & 0x3u;
  c->r[6] = c->r[7] << 1;
  c->r[3] = c->r[3] + c->r[6];
  c->r[2] = 0x8ef0000u;
  c->r[2] = c->r[2] + 25262u;
  c->r[5] = LHU(c->r[3] + 0u);
  c->r[2] = c->r[2] + c->r[6];
  c->r[3] = LHU(c->r[2] + 0u);
  c->r[2] = 0x8ef0000u;
  c->r[2] = c->r[2] + 25270u;
  c->r[2] = c->r[2] + c->r[6];
  c->r[2] = LHU(c->r[2] + 0u);
  c->r[3] = c->r[5] + c->r[3];
  c->r[2] = (int32_t)c->r[3] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0x8ef0000u; goto L_08eee4a4; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = 0u + 0u; if (t_) goto L_08eee4bc;
  }
L_08eee4a4:;
  c->r[5] = c->r[7] << 2;
  c->r[2] = c->r[2] + 25276u;
  c->r[2] = c->r[2] + c->r[5];
  c->r[2] = LW(c->r[2] + 0u);
  c->r[3] = c->r[3] << 4;
  c->r[17] = c->r[2] + c->r[3];
L_08eee4bc:;
  c->r[2] = 0x8ef0000u;
  c->r[3] = LH(c->r[2] + 21580u);
  c->r[5] = c->r[17] + 0u;
  c->r[2] = 0x8ef0000u;
  c->r[2] = LH(c->r[2] + 21582u);
  SH((c->r[29] + 44u), c->r[3]);
  c->r[31] = 0x08eee4dc; SH((c->r[29] + 46u), c->r[2]); libcharalist_08eeb400_f_08eeebd0(c);
  c->r[4] = c->r[2] + 0u;
  c->r[2] = 0x8ef0000u;
  c->r[3] = LHU(c->r[2] + 25322u);
  c->r[1] = (int32_t)c->r[3] < 12;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[19] = 0u + 8u; if (t_) goto L_08eee528;
  }
  c->r[2] = 0u + 12u;
  c->r[3] = c->r[2] - c->r[3];
  c->r[2] = 0u + 299u;
  { int64_t p = (int64_t)(int32_t)c->r[3] * (int32_t)c->r[2]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[2] = 0x2aaa0000u;
  c->r[3] = c->lo;
  c->r[2] = c->r[2] | 0xaaabu;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[3]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[2] = c->hi;
  c->r[3] = c->r[3] >> 31;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 1);
  c->r[2] = c->r[2] + c->r[3];
  c->r[19] = c->r[19] - c->r[2];
L_08eee528:;
  c->r[5] = c->r[19] + 0u;
  c->r[31] = 0x08eee534; c->r[6] = 0u + 34u; libcharalist_08eeb400_f_08eee7d8(c);
  c->r[4] = 0u + 14u;
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08eee544; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08ef340c);
  c->r[31] = 0x08eee54c; c->r[4] = 0u + 4294967295u; psp_call(c, 0x08ef341c);
  c->r[31] = 0x08eee554; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08ef34ec);
  c->r[31] = 0x08eee55c; c->r[4] = 0u + 4128u; libcharalist_08eeb400_f_08eeb6f4(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eee568; c->r[5] = 0u + 10u; psp_call(c, 0x08ef3374);
  c->r[7] = c->r[2] + 0u;
  c->r[3] = c->r[19] + 7u;
  c->r[2] = 0u + 480u;
  c->r[2] = c->r[2] - c->r[3];
  c->r[18] = c->r[2] << 6;
  c->r[16] = c->r[3] << 6;
  c->r[4] = c->r[16] + 0u;
  c->r[5] = 0u + 3072u;
  c->r[31] = 0x08eee590; c->r[6] = c->r[18] + 0u; psp_call(c, 0x08ef343c);
  c->r[31] = 0x08eee598;  psp_call(c, 0x08ef3504);
  c->r[20] = c->r[2] + 0u;
  c->r[31] = 0x08eee5a4; c->r[4] = 0u + 4128u; libcharalist_08eeb400_f_08eeb6f4(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eee5b0; c->r[5] = 0u + 11u; psp_call(c, 0x08ef3374);
  c->r[4] = c->r[16] + 0u;
  c->r[6] = c->r[18] + 0u;
  c->r[7] = c->r[2] + 0u;
  c->r[31] = 0x08eee5c4; c->r[5] = 0u + 4096u; psp_call(c, 0x08ef343c);
  c->r[31] = 0x08eee5cc;  psp_call(c, 0x08ef3504);
  c->r[1] = (int32_t)c->r[20] < (int32_t)c->r[2];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[20] + 0u; goto L_08eee5e8; }
  }
  c->r[31] = 0x08eee5e0;  psp_call(c, 0x08ef3504);
  c->r[20] = c->r[2] + 0u;
  c->r[4] = c->r[20] + 0u;
L_08eee5e8:;
  c->r[5] = 0u + 3008u;
  c->r[6] = 0u + 2048u;
  c->r[31] = 0x08eee5f8; c->r[7] = c->r[29] + 44u; psp_call(c, 0x08ef343c);
  c->r[4] = c->r[20] + 0u;
  c->r[5] = 0u + 4096u;
  c->r[6] = 0u + 2048u;
  c->r[31] = 0x08eee60c; c->r[7] = c->r[29] + 44u; psp_call(c, 0x08ef343c);
  c->r[31] = 0x08eee614;  psp_call(c, 0x08ef3504);
  c->r[4] = 0u + 16u;
  c->r[16] = (uint32_t)((int32_t)c->r[2] >> 6);
  c->r[31] = 0x08eee624; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08ef340c);
  c->r[2] = LHU(c->r[17] + 0u);
  c->r[4] = c->r[16] + 7u;
  c->r[5] = 0u + 46u;
  c->r[6] = 0u + 200u;
  c->r[31] = 0x08eee63c; c->r[7] = c->r[2] & 0x3ffu; libcharalist_08eeb400_f_08eed9f0(c);
  c->r[4] = 0u + 14u;
  c->r[31] = 0x08eee648; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08ef340c);
  c->r[2] = 0xff160000u;
  c->r[31] = 0x08eee654; c->r[4] = c->r[2] | 0x3a4au; psp_call(c, 0x08ef341c);
  c->r[31] = 0x08eee65c;  psp_call(c, 0x08ef34f4);
  c->r[3] = LW(c->r[17] + 8u);
  c->r[18] = c->r[2] + 0u;
  c->r[2] = LBU(c->r[3] + 0u);
  c->r[2] = c->r[2] << 28;
  c->r[2] = c->r[2] >> 30;
  c->r[2] = c->r[2] << 2;
  c->r[2] = c->r[2] + c->r[3];
  c->r[20] = LW(c->r[2] + 20u);
  { uint32_t a = c->r[20], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0xff000000u; goto L_08eee75c; }
  }
  c->r[31] = 0x08eee68c;  psp_call(c, 0x08ef32bc);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[18] + 0u; goto L_08eee6a0; }
  }
  c->r[31] = 0x08eee69c; c->r[4] = 0u + 1u; psp_call(c, 0x08ef34cc);
  c->r[4] = c->r[18] + 0u;
L_08eee6a0:;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 85u;
  c->r[7] = 0u + 480u;
  c->r[31] = 0x08eee6b4; c->r[8] = 0u + 153u; psp_call(c, 0x08ef2dd4);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eee6c0; c->r[5] = 0u + 2u; psp_call(c, 0x08ef2c44);
  c->r[31] = 0x08eee6c8; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08ef34ec);
  c->r[2] = c->r[19] + 11u;
  c->r[4] = c->r[2] << 6;
  c->r[2] = 0x8ef0000u;
  c->r[3] = LW(c->r[2] + 25288u);
  c->r[5] = 0u + 5440u;
  c->r[8] = c->r[20] + 0u;
  c->r[2] = 0x8ef0000u;
  c->r[2] = LW(c->r[2] + 25292u);
  c->r[5] = c->r[5] - c->r[3];
  c->r[6] = 0u + 16768u;
  c->r[7] = c->r[2] + 9792u;
  c->r[31] = 0x08eee6fc; c->r[9] = 0u + 4294967295u; psp_call(c, 0x08ef3444);
  c->r[31] = 0x08eee704;  psp_call(c, 0x08ef34f4);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eee710; c->r[5] = 0u + 2u; psp_call(c, 0x08ef2c4c);
  c->r[3] = 0x8ef0000u;
  c->r[8] = LW(c->r[3] + 25288u);
  c->r[5] = c->r[19] + 274u;
  c->r[4] = c->r[2] + 0u;
  c->r[3] = 0x8ef0000u;
  c->r[3] = LW(c->r[3] + 25292u);
  c->r[6] = 0u + 91u;
  c->r[7] = 0u + 141u;
  c->r[10] = c->r[3] + 9792u;
  c->r[9] = 0u + 9792u;
  c->r[31] = 0x08eee740; c->r[11] = 0u + 0u; libcharalist_08eeb400_f_08eedf1c(c);
  c->r[31] = 0x08eee748; c->r[18] = c->r[2] + 0u; psp_call(c, 0x08ef32bc);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eee758;
  }
  c->r[31] = 0x08eee758; c->r[4] = 0u + 0u; psp_call(c, 0x08ef34cc);
L_08eee758:;
  c->r[4] = 0xff000000u;
L_08eee75c:;
  c->r[31] = 0x08eee764;  psp_call(c, 0x08ef341c);
  c->r[3] = LW(c->r[17] + 8u);
  c->r[5] = c->r[16] + 4u;
  c->r[4] = c->r[18] + 0u;
  c->r[2] = LBU(c->r[3] + 0u);
  c->r[6] = 0u + 62u;
  c->r[2] = c->r[2] << 28;
  c->r[2] = c->r[2] >> 30;
  c->r[2] = c->r[2] + c->r[3];
  c->r[8] = LBU(c->r[2] + 16u);
  c->r[31] = 0x08eee790; c->r[7] = 0u + 3u; libcharalist_08eeb400_f_08eeda98(c);
  c->r[3] = LW(c->r[17] + 8u);
  c->r[3] = LBU(c->r[3] + 0u);
  c->r[3] = c->r[3] << 25;
  c->r[3] = c->r[3] >> 31;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 28u); goto L_08eee7bc; }
  }
  c->r[3] = 0x8ef0000u;
  c->r[5] = LHU(c->r[3] + 25268u);
  c->r[31] = 0x08eee7b8; c->r[4] = c->r[2] + 0u; libcharalist_08eeb400_f_08eeed8c(c);
  c->r[31] = LW(c->r[29] + 28u);
L_08eee7bc:;
  c->r[20] = LW(c->r[29] + 24u);
  c->r[19] = LW(c->r[29] + 20u);
  c->r[18] = LW(c->r[29] + 16u);
  c->r[17] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 48u; return;
}

void libcharalist_08eeb400_f_08eee7d8(CPU *c) {
  TRC(0x08eee7d8);
  HOOK(0x08eee7d8);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  SW((c->r[29] + 0u), c->r[16]);
  c->r[18] = c->r[4] + 0u;
  c->r[17] = c->r[5] + 0u;
  c->r[16] = c->r[6] + 0u;
  c->r[31] = 0x08eee800; c->r[4] = 0u + 4099u; libcharalist_08eeb400_f_08eeb6f4(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[18] + 0u; goto L_08eee810; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[18] + 0u; if (t_) goto L_08eeebb8;
  }
L_08eee810:;
  c->r[31] = 0x08eee818; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08ef29ec);
  c->r[18] = c->r[2] + 0u;
  c->r[4] = c->r[18] + 0u;
  c->r[31] = 0x08eee828; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08ef2d14);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eee838; c->r[6] = 0u + 0u; psp_call(c, 0x08ef2d5c);
  c->r[5] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eee850; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[17] + 0u;
  c->r[6] = c->r[16] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 236u;
  c->r[9] = 0u + 82u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eee874; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[5] = c->r[17] + 285u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[16] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 250u;
  c->r[9] = 0u + 82u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eee898; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[6] = c->r[16] + 210u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[17] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 236u;
  c->r[9] = 0u + 96u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eee8bc; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[5] = c->r[17] + 285u;
  c->r[6] = c->r[16] + 210u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 250u;
  c->r[9] = 0u + 96u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eee8e0; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[6] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[7] = 0u + 279u;
  c->r[31] = 0x08eee8f8; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[5] = c->r[17] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[16] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 242u;
  c->r[9] = 0u + 82u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eee91c; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[5] = c->r[17] + 6u;
  c->r[6] = c->r[16] + 210u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 242u;
  c->r[9] = 0u + 96u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eee940; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[5] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 1u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eee958; c->r[8] = 0u + 204u; psp_call(c, 0x08ef2c8c);
  c->r[6] = c->r[16] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[17] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 236u;
  c->r[9] = 0u + 88u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eee97c; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[5] = c->r[17] + 285u;
  c->r[6] = c->r[16] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 250u;
  c->r[9] = 0u + 88u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eee9a0; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[5] = 0u + 1u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = 0u + 279u;
  c->r[31] = 0x08eee9b8; c->r[8] = 0u + 204u; psp_call(c, 0x08ef2c8c);
  c->r[5] = c->r[17] + 6u;
  c->r[6] = c->r[16] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 242u;
  c->r[9] = 0u + 88u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eee9dc; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[5] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[8] = c->r[5] + 0u;
  c->r[17] = c->r[17] + 5u;
  c->r[31] = 0x08eee9fc; c->r[16] = c->r[16] + 45u; psp_call(c, 0x08ef2c8c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[17] + 0u;
  c->r[6] = c->r[16] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 236u;
  c->r[9] = 0u + 102u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eeea20; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[6] = c->r[16] + 159u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[17] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 236u;
  c->r[9] = 0u + 116u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eeea44; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[5] = 0u + 12u;
  c->r[6] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eeea5c; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[5] = c->r[17] + 268u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[16] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 244u;
  c->r[9] = 0u + 102u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eeea80; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[5] = c->r[17] + 268u;
  c->r[6] = c->r[16] + 159u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 244u;
  c->r[9] = 0u + 116u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eeeaa4; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[6] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[7] = 0u + 262u;
  c->r[31] = 0x08eeeabc; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[5] = c->r[17] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[16] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 242u;
  c->r[9] = 0u + 102u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eeeae0; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[5] = c->r[17] + 6u;
  c->r[6] = c->r[16] + 159u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 242u;
  c->r[9] = 0u + 116u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eeeb04; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[5] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 1u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eeeb1c; c->r[8] = 0u + 153u; psp_call(c, 0x08ef2c8c);
  c->r[6] = c->r[16] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[17] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 236u;
  c->r[9] = 0u + 108u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eeeb40; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[5] = 0u + 12u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 1u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eeeb58; c->r[8] = 0u + 153u; psp_call(c, 0x08ef2c8c);
  c->r[5] = c->r[17] + 268u;
  c->r[6] = c->r[16] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 244u;
  c->r[9] = 0u + 108u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eeeb7c; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[5] = 0u + 1u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = 0u + 262u;
  c->r[31] = 0x08eeeb94; c->r[8] = 0u + 153u; psp_call(c, 0x08ef2c8c);
  c->r[5] = c->r[17] + 6u;
  c->r[6] = c->r[16] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 242u;
  c->r[9] = 0u + 108u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eeebb8; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
L_08eeebb8:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcharalist_08eeb400_f_08eeebd0(CPU *c) {
  TRC(0x08eeebd0);
  HOOK(0x08eeebd0);
  c->r[29] = c->r[29] + 4294967168u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  c->r[18] = c->r[5] + 0u;
  c->r[19] = c->r[4] + 0u;
  SW((c->r[29] + 16u), c->r[17]);
  c->r[4] = c->r[18] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eeebfc; SW((c->r[29] + 12u), c->r[16]); libcharalist_08eeb400_f_08eeb7e0(c);
  c->r[17] = c->r[2] + 0u;
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[18] + 0u; goto L_08eeec10; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[19] + 0u; if (t_) goto L_08eeed70;
  }
L_08eeec10:;
  c->r[31] = 0x08eeec18; c->r[5] = 0u + 1u; libcharalist_08eeb400_f_08eeb7e0(c);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[29] + 32u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eeec2c; c->r[6] = 0u + 96u; psp_call(c, 0x08ef17ac);
  c->r[31] = 0x08eeec34;  psp_call(c, 0x08ef297c);
  c->r[4] = LW(c->r[2] + 0u);
  c->r[3] = 0x10000u;
  c->r[2] = 0x8ef0000u;
  c->r[2] = LBU(c->r[2] + 25326u);
  SW((c->r[29] + 32u), c->r[4]);
  c->r[2] = c->r[2] & 0x3u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[29] + 44u), c->r[3]); if (t_) goto L_08eeec78;
  }
  c->r[2] = c->r[3] | 0x4u;
  SW((c->r[29] + 44u), c->r[2]);
  c->r[2] = 0x8ef0000u;
  c->r[3] = LBU(c->r[2] + 25327u);
  c->r[2] = 0u + 255u;
  SW((c->r[29] + 104u), c->r[2]);
  SW((c->r[29] + 108u), c->r[3]);
  SW((c->r[29] + 100u), c->r[2]);
  SW((c->r[29] + 96u), c->r[2]);
L_08eeec78:;
  c->r[3] = LHU(c->r[18] + 0u);
  c->r[2] = 0u + 400u;
  c->r[4] = c->r[3] & 0x3ffu;
  c->r[3] = 0u + 17u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    c->r[6] = 0u + 250u; if (t_) goto L_08eeec98;
  }
  c->r[2] = 0u + 520u;
  c->r[6] = 0u + 495u;
L_08eeec98:;
  c->r[3] = 0x8ef0000u;
  c->r[5] = LHU(c->r[3] + 25322u);
  { int64_t p = (int64_t)(int32_t)c->r[5] * (int32_t)c->r[6]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = 0x2aaa0000u;
  c->r[4] = c->r[3] | 0xaaabu;
  c->r[3] = 0x8ef0000u;
  c->r[3] = LHU(c->r[3] + 25324u);
  c->r[5] = c->lo;
  { int64_t p = (int64_t)(int32_t)c->r[4] * (int32_t)c->r[5]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[4] = c->hi;
  c->r[5] = c->r[5] >> 31;
  c->r[4] = (uint32_t)((int32_t)c->r[4] >> 1);
  c->r[5] = c->r[4] + c->r[5];
  c->r[1] = (int32_t)c->r[5] < (int32_t)c->r[3];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[5]; goto L_08eeecfc; }
  }
  c->r[4] = c->r[3] + 4294967276u;
  c->r[1] = (int32_t)c->r[4] < (int32_t)c->r[5];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0x8ef0000u; goto L_08eeecf4; }
  }
  c->r[3] = 0x8ef0000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 25324u), c->r[5]); if (t_) goto L_08eeed24;
  }
L_08eeecf4:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 25324u), c->r[4]); if (t_) goto L_08eeed24;
  }
L_08eeecfc:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeed24;
  }
  c->r[4] = c->r[3] + 20u;
  c->r[1] = (int32_t)c->r[5] < (int32_t)c->r[4];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0x8ef0000u; goto L_08eeed20; }
  }
  c->r[3] = 0x8ef0000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 25324u), c->r[5]); if (t_) goto L_08eeed24;
  }
L_08eeed20:;
  SH((c->r[3] + 25324u), c->r[4]);
L_08eeed24:;
  c->r[3] = 0x8ef0000u;
  c->r[3] = LHU(c->r[3] + 25324u);
  c->r[4] = c->r[19] + 0u;
  c->r[2] = c->r[2] - c->r[3];
  c->f[0].u = c->r[2];
  c->f[0].f = (float)c->f[0].i;
  c->r[31] = 0x08eeed44; SW((c->r[29] + 52u), c->f[0].u); psp_call(c, 0x08ef2904);
  c->r[19] = c->r[2] + 0u;
  c->r[5] = c->r[17] + 0u;
  c->r[4] = c->r[19] + 0u;
  c->r[31] = 0x08eeed58; c->r[6] = c->r[29] + 32u; psp_call(c, 0x08ef28f4);
  c->r[5] = c->r[16] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eeed68; c->r[6] = c->r[29] + 32u; psp_call(c, 0x08ef28f4);
  c->r[31] = 0x08eeed70; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08ef290c);
L_08eeed70:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 128u; return;
}

void libcharalist_08eeb400_f_08eeed8c(CPU *c) {
  TRC(0x08eeed8c);
  HOOK(0x08eeed8c);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  SW((c->r[29] + 16u), c->r[17]);
  SW((c->r[29] + 12u), c->r[16]);
  c->r[16] = c->r[4] + 0u;
  c->r[19] = c->r[5] + 0u;
  c->r[31] = 0x08eeedb4; c->r[4] = 0u + 4104u; libcharalist_08eeb400_f_08eeb6f4(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08eeedc4; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[16] + 0u; if (t_) goto L_08eef034;
  }
L_08eeedc4:;
  c->r[31] = 0x08eeedcc; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08ef29ec);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08eeeddc; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08ef2d14);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eeedec; c->r[6] = 0u + 0u; psp_call(c, 0x08ef2d5c);
  c->r[3] = 0x8ef0000u;
  c->r[4] = LHU(c->r[3] + 25322u);
  c->r[1] = (int32_t)c->r[4] < 12;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = 0u + 252u; if (t_) goto L_08eeee34;
  }
  c->r[3] = 0u + 12u;
  c->r[4] = c->r[3] - c->r[4];
  c->r[3] = c->r[4] << 2;
  c->r[3] = c->r[3] + c->r[4];
  c->r[4] = c->r[3] << 2;
  c->r[3] = 0x2aaa0000u;
  c->r[3] = c->r[3] | 0xaaabu;
  { int64_t p = (int64_t)(int32_t)c->r[3] * (int32_t)c->r[4]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = c->hi;
  c->r[4] = c->r[4] >> 31;
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 1);
  c->r[3] = c->r[3] + c->r[4];
  c->r[17] = c->r[17] + c->r[3];
L_08eeee34:;
  c->r[5] = 0u + 64u;
  c->r[6] = 0u + 20u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eeee4c; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[18] = 0u + 0u;
  c->r[16] = 0u + 0u;
L_08eeee54:;
  c->r[3] = c->r[18] & 0x1u;
  c->r[8] = c->r[3] << 6;
  c->r[4] = (uint32_t)((int32_t)c->r[18] >> 1);
  c->r[3] = c->r[4] << 2;
  c->r[3] = c->r[3] + c->r[4];
  c->r[9] = c->r[3] << 2;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[16] + 0u;
  c->r[6] = c->r[17] + 0u;
  c->r[7] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eeee88; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[18] = c->r[18] + 1u;
  c->r[3] = (int32_t)c->r[18] < 4;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + 64u; if (t_) goto L_08eeee54;
  }
  c->r[5] = 0u + 42u;
  c->r[6] = 0u + 20u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eeeeb0; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[5] = c->r[18] << 6;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[17] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 0u;
  c->r[9] = 0u + 40u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eeeed4; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[31] = 0x08eeeedc; c->r[16] = c->r[2] + 0u; psp_call(c, 0x08ef297c);
  c->r[2] = LW(c->r[2] + 0u);
  c->r[2] = (c->r[2] >> 3) & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeef8c;
  }
  { uint32_t a = c->r[19], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08eeef34;
  }
  c->r[5] = 0u + 6u;
  c->r[6] = 0u + 10u;
  c->r[4] = c->r[16] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eeef0c; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[6] = c->r[17] + 4u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 101u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 42u;
  c->r[9] = 0u + 44u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eeef30; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[16] = c->r[2] + 0u;
L_08eeef34:;
  c->r[2] = 0x8ef0000u;
  c->r[2] = LHU(c->r[2] + 25340u);
  c->r[2] = c->r[2] + 4294967295u;
  c->r[1] = (int32_t)c->r[19] < (int32_t)c->r[2];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeef8c;
  }
  c->r[5] = 0u + 6u;
  c->r[6] = 0u + 10u;
  c->r[4] = c->r[16] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eeef64; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[6] = c->r[17] + 4u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 289u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 48u;
  c->r[9] = 0u + 44u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eeef88; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[16] = c->r[2] + 0u;
L_08eeef8c:;
  c->r[2] = 0x8ef0000u;
  c->r[2] = LBU(c->r[2] + 25332u);
  c->r[2] = c->r[2] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 11u; goto L_08eeefa8; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[16] + 0u; if (t_) goto L_08eef034;
  }
L_08eeefa8:;
  c->r[31] = 0x08eeefb0; c->r[5] = 0u + 14u; psp_call(c, 0x08ef340c);
  c->r[31] = 0x08eeefb8; c->r[4] = 0xff000000u; psp_call(c, 0x08ef341c);
  c->r[31] = 0x08eeefc0; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08ef34ec);
  c->r[5] = c->r[17] + 3u;
  c->r[6] = c->r[19] + 1u;
  c->r[31] = 0x08eeefd0; c->r[4] = 0u + 96u; libcharalist_08eeb400_f_08eed69c(c);
  c->r[4] = 0u + 14u;
  c->r[31] = 0x08eeefdc; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08ef340c);
  c->r[31] = 0x08eeefe4; c->r[4] = 0u + 4128u; libcharalist_08eeb400_f_08eeb6f4(c);
  c->r[3] = 0x8ef0000u;
  c->r[4] = c->r[19] << 1;
  c->r[3] = c->r[3] + 25342u;
  c->r[3] = c->r[3] + c->r[4];
  c->r[5] = LHU(c->r[3] + 0u);
  c->r[4] = c->r[2] + 0u;
  c->r[3] = 0x8ef0000u;
  c->r[3] = c->r[3] + 21584u;
  c->r[2] = c->r[5] << 1;
  c->r[2] = c->r[3] + c->r[2];
  c->r[31] = 0x08eef014; c->r[5] = LHU(c->r[2] + 0u); psp_call(c, 0x08ef3374);
  c->r[3] = c->r[17] + 3u;
  c->r[5] = c->r[3] << 6;
  c->r[7] = c->r[2] + 0u;
  c->r[4] = 0u + 7168u;
  c->r[31] = 0x08eef02c; c->r[6] = 0u + 11008u; psp_call(c, 0x08ef344c);
  c->r[31] = 0x08eef034;  psp_call(c, 0x08ef34f4);
L_08eef034:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 32u; return;
}

void libcharalist_08eeb400_f_08eef050(CPU *c) {
  TRC(0x08eef050);
  HOOK(0x08eef050);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  SW((c->r[29] + 16u), c->r[17]);
  SW((c->r[29] + 12u), c->r[16]);
  c->r[19] = c->r[4] + 0u;
  c->r[18] = c->r[5] + 0u;
  c->r[17] = c->r[6] + 0u;
  { uint32_t a = c->r[8], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[7] + 0u; if (t_) goto L_08eef08c;
  }
  c->r[31] = 0x08eef084; c->r[4] = 0u + 4100u; libcharalist_08eeb400_f_08eeb6f4(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eef094;
  }
L_08eef08c:;
  c->r[31] = 0x08eef094; c->r[4] = 0u + 4101u; libcharalist_08eeb400_f_08eeb6f4(c);
L_08eef094:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[19] + 0u; goto L_08eef0a4; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[19] + 0u; if (t_) goto L_08eef13c;
  }
L_08eef0a4:;
  c->r[31] = 0x08eef0ac; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08ef29ec);
  c->r[19] = c->r[2] + 0u;
  c->r[4] = c->r[19] + 0u;
  c->r[31] = 0x08eef0bc; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08ef2d14);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eef0cc; c->r[6] = 0u + 0u; psp_call(c, 0x08ef2d5c);
  c->r[5] = 0u + 40u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eef0e4; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08ef2c8c);
  { uint32_t a = c->r[16], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[4] = c->r[16] & 0x7u; if (t_) goto L_08eef0f8;
  }
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[4] << 2; goto L_08eef0fc; }
  }
  c->r[4] = c->r[4] + 4294967288u;
L_08eef0f8:;
  c->r[3] = c->r[4] << 2;
L_08eef0fc:;
  c->r[3] = c->r[3] + c->r[4];
  c->r[8] = c->r[3] << 3;
  { uint32_t a = c->r[16], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[4] = (uint32_t)((int32_t)c->r[16] >> 3); if (t_) goto L_08eef114;
  }
  c->r[3] = c->r[16] + 7u;
  c->r[4] = (uint32_t)((int32_t)c->r[3] >> 3);
L_08eef114:;
  c->r[3] = c->r[4] << 2;
  c->r[3] = c->r[3] + c->r[4];
  c->r[5] = c->r[18] + 0u;
  c->r[6] = c->r[17] + 0u;
  c->r[9] = c->r[3] << 3;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eef13c; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
L_08eef13c:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 32u; return;
}

void libcharalist_08eeb400_f_08eef158(CPU *c) {
  TRC(0x08eef158);
  HOOK(0x08eef158);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[20]);
  SW((c->r[29] + 20u), c->r[19]);
  SW((c->r[29] + 16u), c->r[18]);
  SW((c->r[29] + 12u), c->r[17]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[16] = c->r[4] + 0u;
  c->r[20] = c->r[5] + 0u;
  c->r[19] = c->r[6] + 0u;
  c->r[18] = c->r[7] + 0u;
  c->r[17] = c->r[8] + 0u;
  c->r[31] = 0x08eef190; c->r[4] = 0u + 4099u; libcharalist_08eeb400_f_08eeb6f4(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08eef1a0; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[16] + 0u; if (t_) goto L_08eef348;
  }
L_08eef1a0:;
  c->r[31] = 0x08eef1a8; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08ef29ec);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08eef1b8; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08ef2d14);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eef1c8; c->r[6] = 0u + 0u; psp_call(c, 0x08ef2d5c);
  c->r[5] = 0u + 13u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eef1e0; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[20] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 230u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eef204; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[31] = 0x08eef20c; c->r[16] = c->r[2] + 0u; psp_call(c, 0x08ef297c);
  c->r[2] = LW(c->r[2] + 0u);
  c->r[2] = (c->r[2] >> 3) & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 4100u; goto L_08eef2a8; }
  }
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[5] = 0u + 8u; goto L_08eef268; }
  }
  c->r[5] = 0u + 8u;
  c->r[6] = 0u + 11u;
  c->r[4] = c->r[16] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eef23c; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[5] = c->r[20] + 12u;
  c->r[6] = c->r[19] + 1u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 205u;
  c->r[9] = 0u + 16u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eef260; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = c->r[2] + 0u; if (t_) goto L_08eef2a4;
  }
L_08eef268:;
  c->r[6] = 0u + 11u;
  c->r[4] = c->r[16] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eef27c; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[5] = c->r[20] + 4294967288u;
  c->r[6] = c->r[19] + 1u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 213u;
  c->r[9] = 0u + 16u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eef2a0; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[16] = c->r[2] + 0u;
L_08eef2a4:;
  c->r[4] = 0u + 4100u;
L_08eef2a8:;
  c->r[31] = 0x08eef2b0;  libcharalist_08eeb400_f_08eeb6f4(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08eef2c0; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[16] + 0u; if (t_) goto L_08eef348;
  }
L_08eef2c0:;
  c->r[31] = 0x08eef2c8; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08ef29ec);
  c->r[5] = 0u + 1u;
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eef2d8; c->r[6] = c->r[5] + 0u; psp_call(c, 0x08ef2d5c);
  c->r[5] = 0u + 40u;
  c->r[7] = 0u + 10u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[31] = 0x08eef2f0; c->r[8] = c->r[7] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[5] = c->r[20] + 1u;
  c->r[6] = c->r[19] + 1u;
  { uint32_t a = c->r[18], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[4] = c->r[18] & 0x7u; if (t_) goto L_08eef30c;
  }
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[4] << 2; goto L_08eef310; }
  }
  c->r[4] = c->r[4] + 4294967288u;
L_08eef30c:;
  c->r[3] = c->r[4] << 2;
L_08eef310:;
  c->r[3] = c->r[3] + c->r[4];
  c->r[8] = c->r[3] << 3;
  { uint32_t a = c->r[18], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[4] = (uint32_t)((int32_t)c->r[18] >> 3); if (t_) goto L_08eef328;
  }
  c->r[3] = c->r[18] + 7u;
  c->r[4] = (uint32_t)((int32_t)c->r[3] >> 3);
L_08eef328:;
  c->r[3] = c->r[4] << 2;
  c->r[3] = c->r[3] + c->r[4];
  c->r[9] = c->r[3] << 3;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eef348; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
L_08eef348:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[20] = LW(c->r[29] + 24u);
  c->r[19] = LW(c->r[29] + 20u);
  c->r[18] = LW(c->r[29] + 16u);
  c->r[17] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 32u; return;
}

void libcharalist_08eeb400_f_08eef368(CPU *c) {
  TRC(0x08eef368);
  HOOK(0x08eef368);
  c->r[29] = c->r[29] + 4294967248u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  SW((c->r[29] + 0u), c->r[16]);
  c->r[18] = 0u + 0u;
  c->r[17] = c->r[29] + 36u;
  c->r[16] = c->r[29] + 24u;
L_08eef388:;
  c->r[2] = 0x8ef0000u;
  c->r[4] = LW(c->r[2] + 25308u);
  c->r[31] = 0x08eef398; c->r[5] = 0u + 608u; psp_call(c, 0x08ef2b9c);
  SW((c->r[17] + 0u), c->r[2]);
  c->r[18] = c->r[18] + 1u;
  SW((c->r[16] + 0u), 0u);
  c->r[2] = (int32_t)c->r[18] < 3;
  c->r[17] = c->r[17] + 4u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + 4u; if (t_) goto L_08eef388;
  }
  c->r[18] = 0u + 1u;
  c->r[16] = 0u + 2u;
  c->r[4] = c->r[16] + 0u;
L_08eef3c0:;
  SW((c->r[29] + 20u), 0u);
  c->r[31] = 0x08eef3cc; c->r[17] = 0u + 0u; psp_call(c, 0x08ef320c);
  c->r[3] = 0u + 2u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[16] & 0xffffu; goto L_08eef3f0; }
  }
  c->r[3] = 0u + 1u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eef3ec;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = c->r[16] + 0u; if (t_) goto L_08eef40c;
  }
L_08eef3ec:;
  c->r[4] = c->r[16] & 0xffffu;
L_08eef3f0:;
  c->r[31] = 0x08eef3f8;  libcharalist_08eeb400_f_08ef16d8(c);
  c->r[2] = LBU(c->r[2] + 1u);
  c->r[2] = c->r[2] << 27;
  c->r[2] = c->r[2] >> 29;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[29] + 20u), c->r[2]); if (t_) goto L_08eef414;
  }
L_08eef40c:;
  c->r[31] = 0x08eef414; c->r[5] = c->r[29] + 20u; psp_call(c, 0x08ef32e4);
L_08eef414:;
  c->r[2] = LW(c->r[29] + 20u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[16] = c->r[16] + 1u; goto L_08eef57c; }
  }
  c->r[1] = (int32_t)c->r[2] < 7;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eef578;
  }
  c->r[2] = 0x8ef0000u;
  c->r[3] = LBU(c->r[2] + 25248u);
  c->r[2] = 0u + 2u;
  c->r[3] = c->r[3] & 0xfu;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08eef4d0; }
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eef4cc;
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eef4cc;
  }
  c->r[2] = 0u + 3u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08eef46c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eef4e8;
  }
L_08eef46c:;
  c->r[31] = 0x08eef474;  psp_call(c, 0x08ef321c);
  c->r[4] = 0u + 1u;
  { uint32_t a = c->r[2], b = c->r[4]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8ef0000u; goto L_08eef4ac; }
  }
  c->r[3] = 0u + 2u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[17] = 0u + 1u; goto L_08eef4e8; }
  }
  c->r[3] = 0u + 3u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eef4a0;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eef4e8;
  }
L_08eef4a0:;
  c->r[17] = 0u + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eef4e8;
  }
L_08eef4ac:;
  c->r[3] = LBU(c->r[2] + 25248u);
  c->r[3] = c->r[3] << 26;
  c->r[2] = 0u + 2u;
  c->r[3] = c->r[3] >> 30;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eef4e8;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = c->r[4] + 0u; if (t_) goto L_08eef4e8;
  }
L_08eef4cc:;
  c->r[4] = c->r[16] + 0u;
L_08eef4d0:;
  c->r[31] = 0x08eef4d8;  psp_call(c, 0x08ef322c);
  c->r[2] = LHU(c->r[2] + 2u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08eef4e8;
  }
  c->r[17] = 0u + 1u;
L_08eef4e8:;
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[18] = c->r[18] + 1u; goto L_08eef578; }
  }
  c->r[31] = 0x08eef4f8; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08ef320c);
  c->r[3] = 0u + 2u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = LW(c->r[29] + 28u); goto L_08eef538; }
  }
  c->r[3] = 0u + 1u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = LW(c->r[29] + 24u); goto L_08eef518; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = LW(c->r[29] + 32u); if (t_) goto L_08eef558;
  }
L_08eef518:;
  c->r[2] = LW(c->r[29] + 36u);
  c->r[3] = c->r[4] << 2;
  c->r[3] = c->r[2] + c->r[3];
  c->r[2] = c->r[4] + 1u;
  SH((c->r[3] + 0u), c->r[18]);
  SW((c->r[29] + 24u), c->r[2]);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 2u), c->r[16]); if (t_) goto L_08eef574;
  }
L_08eef538:;
  c->r[2] = LW(c->r[29] + 40u);
  c->r[3] = c->r[4] << 2;
  c->r[3] = c->r[2] + c->r[3];
  c->r[2] = c->r[4] + 1u;
  SH((c->r[3] + 0u), c->r[18]);
  SW((c->r[29] + 28u), c->r[2]);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 2u), c->r[16]); if (t_) goto L_08eef574;
  }
L_08eef558:;
  c->r[2] = LW(c->r[29] + 44u);
  c->r[3] = c->r[4] << 2;
  c->r[3] = c->r[2] + c->r[3];
  c->r[2] = c->r[4] + 1u;
  SH((c->r[3] + 0u), c->r[18]);
  SW((c->r[29] + 32u), c->r[2]);
  SH((c->r[3] + 2u), c->r[16]);
L_08eef574:;
  c->r[18] = c->r[18] + 1u;
L_08eef578:;
  c->r[16] = c->r[16] + 1u;
L_08eef57c:;
  c->r[2] = (int32_t)c->r[16] < 152;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08eef3c0; }
  }
  c->r[17] = 0x8ef0000u;
  c->r[16] = 0u + 0u;
  c->r[18] = c->r[29] + 24u;
  c->r[17] = c->r[17] + 25248u;
L_08eef598:;
  c->r[2] = LW(c->r[18] + 0u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[5] = c->r[2] << 4; goto L_08eef5ac; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[17] + 28u), 0u); if (t_) goto L_08eef5bc;
  }
L_08eef5ac:;
  c->r[2] = 0x8ef0000u;
  c->r[31] = 0x08eef5b8; c->r[4] = LW(c->r[2] + 25308u); psp_call(c, 0x08ef2b9c);
  SW((c->r[17] + 28u), c->r[2]);
L_08eef5bc:;
  c->r[16] = c->r[16] + 1u;
  c->r[2] = (int32_t)c->r[16] < 3;
  c->r[18] = c->r[18] + 4u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 4u; if (t_) goto L_08eef598;
  }
  c->r[2] = 0x8ef0000u;
  c->r[4] = LW(c->r[2] + 25276u);
  c->r[5] = LW(c->r[29] + 36u);
  c->r[31] = 0x08eef5e4; c->r[6] = LHU(c->r[29] + 24u); libcharalist_08eeb400_f_08ef059c(c);
  c->r[3] = 0x8ef0000u;
  SH((c->r[3] + 25270u), c->r[2]);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LW(c->r[2] + 25280u);
  c->r[5] = LW(c->r[29] + 40u);
  c->r[31] = 0x08eef600; c->r[6] = LHU(c->r[29] + 28u); libcharalist_08eeb400_f_08ef059c(c);
  c->r[3] = 0x8ef0000u;
  SH((c->r[3] + 25272u), c->r[2]);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LW(c->r[2] + 25284u);
  c->r[5] = LW(c->r[29] + 44u);
  c->r[31] = 0x08eef61c; c->r[6] = LHU(c->r[29] + 32u); libcharalist_08eeb400_f_08ef0c1c(c);
  c->r[3] = 0x8ef0000u;
  SH((c->r[3] + 25274u), c->r[2]);
  c->r[16] = 0u + 0u;
  c->r[17] = c->r[29] + 36u;
L_08eef62c:;
  c->r[2] = 0x8ef0000u;
  c->r[5] = LW(c->r[17] + 0u);
  c->r[31] = 0x08eef63c; c->r[4] = LW(c->r[2] + 25308u); psp_call(c, 0x08ef2ba4);
  c->r[16] = c->r[16] + 1u;
  c->r[3] = (int32_t)c->r[16] < 3;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 4u; if (t_) goto L_08eef62c;
  }
  c->r[31] = LW(c->r[29] + 12u);
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 48u; return;
}

void libcharalist_08eeb400_f_08eef664(CPU *c) {
  TRC(0x08eef664);
  HOOK(0x08eef664);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[20]);
  SW((c->r[29] + 20u), c->r[19]);
  SW((c->r[29] + 16u), c->r[18]);
  SW((c->r[29] + 12u), c->r[17]);
  c->r[31] = 0x08eef684; SW((c->r[29] + 8u), c->r[16]); psp_call(c, 0x08ef2bd4);
  c->r[17] = LW(c->r[2] + 4u);
  c->r[18] = c->r[2] + 0u;
  c->r[31] = 0x08eef694; c->r[4] = 0u + 1u; psp_call(c, 0x08ef32b4);
  c->r[2] = c->r[2] & 0xffffu;
  c->r[2] = c->r[17] & c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 0u; goto L_08eef740; }
  }
  c->r[4] = 0u + 1u;
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08eef6b4; c->r[6] = 0u + 16u; psp_call(c, 0x08ef3a8c);
  c->r[3] = 0u + 5u;
  c->r[2] = 0x8ef0000u;
  SH((c->r[2] + 25250u), c->r[3]);
  c->r[31] = 0x08eef6c8; c->r[4] = 0u + 25108u; psp_call(c, 0x08ef3b64);
  c->r[3] = 0x8ef0000u;
  c->r[4] = LBU(c->r[3] + 25248u);
  c->r[3] = 0u + 1u;
  c->r[4] = c->r[4] & 0xfu;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 600u; goto L_08eef730; }
  }
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eef72c;
  }
  c->r[3] = 0u + 2u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eef708;
  }
  c->r[3] = 0u + 3u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eef708;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 28u); if (t_) goto L_08eefc28;
  }
L_08eef708:;
  c->r[3] = 0x8ef0000u;
  c->r[5] = LBU(c->r[3] + 25296u);
  c->r[4] = 0u + 1u;
  c->r[3] = 0u + 4294967294u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8ef0000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[3] + 25296u), c->r[4]); if (t_) goto L_08eefc24;
  }
L_08eef72c:;
  c->r[4] = 0u + 600u;
L_08eef730:;
  c->r[31] = 0x08eef738;  psp_call(c, 0x08ef3ba4);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eefc24;
  }
L_08eef740:;
  c->r[31] = 0x08eef748;  psp_call(c, 0x08ef32b4);
  c->r[3] = c->r[2] & 0xffffu;
  c->r[3] = c->r[17] & c->r[3];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[17] & 0x100u; goto L_08eef91c; }
  }
  c->r[3] = 0x8ef0000u;
  c->r[5] = LBU(c->r[3] + 25254u);
  c->r[4] = 0x8ef0000u;
  c->r[4] = c->r[4] + 25256u;
  c->r[7] = c->r[5] & 0x3u;
  c->r[6] = c->r[7] << 1;
  c->r[4] = c->r[4] + c->r[6];
  c->r[3] = 0x8ef0000u;
  c->r[3] = c->r[3] + 25262u;
  c->r[5] = LHU(c->r[4] + 0u);
  c->r[3] = c->r[3] + c->r[6];
  c->r[4] = LHU(c->r[3] + 0u);
  c->r[3] = 0x8ef0000u;
  c->r[3] = c->r[3] + 25270u;
  c->r[3] = c->r[3] + c->r[6];
  c->r[3] = LHU(c->r[3] + 0u);
  c->r[4] = c->r[5] + c->r[4];
  c->r[3] = (int32_t)c->r[4] < (int32_t)c->r[3];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = 0x8ef0000u; goto L_08eef7b0; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[5] = 0u + 0u; if (t_) goto L_08eef7c8;
  }
L_08eef7b0:;
  c->r[5] = c->r[7] << 2;
  c->r[3] = c->r[3] + 25276u;
  c->r[3] = c->r[3] + c->r[5];
  c->r[3] = LW(c->r[3] + 0u);
  c->r[4] = c->r[4] << 4;
  c->r[5] = c->r[3] + c->r[4];
L_08eef7c8:;
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 25109u; goto L_08eef90c; }
  }
  c->r[3] = 0x8ef0000u;
  c->r[4] = LBU(c->r[3] + 25248u);
  c->r[3] = 0u + 2u;
  c->r[4] = c->r[4] & 0xfu;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = LHU(c->r[5] + 0u); goto L_08eef880; }
  }
  c->r[3] = 0u + 3u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = LHU(c->r[5] + 0u); goto L_08eef848; }
  }
  c->r[3] = 0u + 1u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = LBU(c->r[5] + 3u); goto L_08eef814; }
  }
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eef810;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eefc24;
  }
L_08eef810:;
  c->r[3] = LBU(c->r[5] + 3u);
L_08eef814:;
  c->r[3] = c->r[3] << 29;
  c->r[3] = c->r[3] >> 31;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eefc24;
  }
  c->r[3] = 0u + 3u;
  c->r[2] = 0x8ef0000u;
  SH((c->r[2] + 25250u), c->r[3]);
  c->r[2] = 0x8ef0000u;
  SH((c->r[2] + 25252u), 0u);
  c->r[31] = 0x08eef840; c->r[4] = 0u + 25107u; psp_call(c, 0x08ef3b64);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eefc24;
  }
L_08eef848:;
  c->r[2] = 0x8ef0000u;
  c->r[3] = 0x8ef0000u;
  SW((c->r[2] + 25304u), 0u);
  c->r[2] = c->r[4] & 0x3ffu;
  SW((c->r[3] + 25300u), c->r[2]);
  c->r[2] = 0x8ef0000u;
  SH((c->r[2] + 25320u), 0u);
  c->r[3] = 0u + 4u;
  c->r[2] = 0x8ef0000u;
  SH((c->r[2] + 25250u), c->r[3]);
  c->r[31] = 0x08eef878; c->r[4] = 0u + 25107u; psp_call(c, 0x08ef3b64);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eefc24;
  }
L_08eef880:;
  c->r[2] = 0x8ef0000u;
  c->r[3] = 0x8ef0000u;
  SW((c->r[2] + 25304u), 0u);
  c->r[2] = c->r[4] & 0x3ffu;
  SW((c->r[3] + 25300u), c->r[2]);
  c->r[2] = LBU(c->r[5] + 3u);
  c->r[2] = c->r[2] << 29;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eef8e8;
  }
  c->r[2] = LW(c->r[5] + 8u);
  c->r[3] = LBU(c->r[2] + 0u);
  c->r[2] = c->r[3] << 28;
  c->r[4] = c->r[2] >> 30;
  c->r[2] = c->r[3] & 0x3u;
  c->r[1] = (int32_t)c->r[4] < (int32_t)c->r[2];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eef8e8;
  }
  c->r[2] = c->r[3] << 26;
  c->r[3] = c->r[2] >> 30;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0x8ef0000u; goto L_08eef8e4; }
  }
  c->r[2] = 0x8ef0000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[2] + 25304u), c->r[4]); if (t_) goto L_08eef8e8;
  }
L_08eef8e4:;
  SW((c->r[2] + 25304u), c->r[3]);
L_08eef8e8:;
  c->r[2] = 0x8ef0000u;
  SH((c->r[2] + 25320u), 0u);
  c->r[3] = 0u + 4u;
  c->r[2] = 0x8ef0000u;
  SH((c->r[2] + 25250u), c->r[3]);
  c->r[31] = 0x08eef904; c->r[4] = 0u + 25107u; psp_call(c, 0x08ef3b64);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eefc24;
  }
L_08eef90c:;
  c->r[31] = 0x08eef914;  psp_call(c, 0x08ef3b64);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eefc24;
  }
L_08eef91c:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[17] & 0x8200u; goto L_08eef968; }
  }
  c->r[2] = 0x8ef0000u;
  c->r[5] = LBU(c->r[2] + 25254u);
  c->r[4] = 0u + 3u;
  c->r[2] = 0u + 4294967292u;
  c->r[3] = c->r[5] & c->r[2];
  c->r[2] = c->r[5] & 0x3u;
  c->r[2] = c->r[2] + 2u;
  div_(c, (int32_t)c->r[2], (int32_t)c->r[4]);
  c->r[5] = c->hi;
  c->r[5] = c->r[5] & 0x3u;
  c->r[2] = 0x8ef0000u;
  c->r[3] = c->r[3] | c->r[5];
  c->r[4] = 0u + 25115u;
  c->r[31] = 0x08eef960; SB((c->r[2] + 25254u), c->r[3]); psp_call(c, 0x08ef3b64);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eefc24;
  }
L_08eef968:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0x8ef0000u; goto L_08eef9b4; }
  }
  c->r[2] = 0x8ef0000u;
  c->r[5] = LBU(c->r[2] + 25254u);
  c->r[4] = 0u + 3u;
  c->r[2] = 0u + 4294967292u;
  c->r[3] = c->r[5] & c->r[2];
  c->r[2] = c->r[5] & 0x3u;
  c->r[2] = c->r[2] + 1u;
  div_(c, (int32_t)c->r[2], (int32_t)c->r[4]);
  c->r[5] = c->hi;
  c->r[5] = c->r[5] & 0x3u;
  c->r[2] = 0x8ef0000u;
  c->r[3] = c->r[3] | c->r[5];
  c->r[4] = 0u + 25115u;
  c->r[31] = 0x08eef9ac; SB((c->r[2] + 25254u), c->r[3]); psp_call(c, 0x08ef3b64);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eefc24;
  }
L_08eef9b4:;
  c->r[5] = LBU(c->r[3] + 25254u);
  c->r[4] = 0x8ef0000u;
  c->r[4] = c->r[4] + 25256u;
  c->r[3] = 0x8ef0000u;
  c->r[7] = c->r[5] & 0x3u;
  c->r[5] = c->r[7] << 1;
  c->r[3] = c->r[3] + 25262u;
  c->r[3] = c->r[3] + c->r[5];
  c->r[19] = LHU(c->r[3] + 0u);
  c->r[4] = c->r[4] + c->r[5];
  c->r[20] = LHU(c->r[4] + 0u);
  c->r[3] = 0x8ef0000u;
  c->r[3] = c->r[3] + 25270u;
  c->r[3] = c->r[3] + c->r[5];
  c->r[16] = LHU(c->r[3] + 0u);
  c->r[6] = c->r[20] + c->r[19];
  c->r[3] = (int32_t)c->r[6] < (int32_t)c->r[16];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = 0x8ef0000u; goto L_08eefa08; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[5] = 0u + 0u; if (t_) goto L_08eefa20;
  }
L_08eefa08:;
  c->r[4] = c->r[7] << 2;
  c->r[3] = c->r[3] + 25276u;
  c->r[3] = c->r[3] + c->r[4];
  c->r[3] = LW(c->r[3] + 0u);
  c->r[4] = c->r[6] << 4;
  c->r[5] = c->r[3] + c->r[4];
L_08eefa20:;
  c->r[4] = LW(c->r[18] + 12u);
  c->r[3] = c->r[4] & 0x10u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[4] & 0x40u; goto L_08eefa98; }
  }
  { uint32_t a = c->r[6], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[3] = c->r[17] & 0x10u; goto L_08eefa68; }
  }
  { uint32_t a = c->r[19], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08eefa48;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[19] = c->r[19] + 4294967295u; if (t_) goto L_08eefa54;
  }
L_08eefa48:;
  { uint32_t a = c->r[20], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[4] = 0u + 25106u; goto L_08eefa58; }
  }
  c->r[20] = c->r[20] + 4294967295u;
L_08eefa54:;
  c->r[4] = 0u + 25106u;
L_08eefa58:;
  c->r[31] = 0x08eefa60;  psp_call(c, 0x08ef3b64);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[3] = c->r[20] + c->r[19]; if (t_) goto L_08eefbd0;
  }
L_08eefa68:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eefbcc;
  }
  c->r[1] = (int32_t)c->r[16] < 5;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[19] = 0u + 3u; goto L_08eefa84; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[19] = c->r[16] + 4294967295u; if (t_) goto L_08eefa88;
  }
L_08eefa84:;
  c->r[20] = c->r[16] + 4294967292u;
L_08eefa88:;
  c->r[31] = 0x08eefa90; c->r[4] = 0u + 25106u; psp_call(c, 0x08ef3b64);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eefbcc;
  }
L_08eefa98:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[4] & 0x80u; goto L_08eefaf0; }
  }
  c->r[3] = c->r[16] + 4294967295u;
  c->r[1] = (int32_t)c->r[6] < (int32_t)c->r[3];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[17] & 0x40u; goto L_08eefad0; }
  }
  c->r[1] = (int32_t)c->r[19] < 3;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[20] = c->r[20] + 1u; goto L_08eefac0; }
  }
  c->r[19] = c->r[19] + 1u;
L_08eefac0:;
  c->r[31] = 0x08eefac8; c->r[4] = 0u + 25106u; psp_call(c, 0x08ef3b64);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eefbcc;
  }
L_08eefad0:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eefbcc;
  }
  c->r[4] = 0u + 25106u;
  c->r[20] = 0u + 0u;
  c->r[31] = 0x08eefae8; c->r[19] = 0u + 0u; psp_call(c, 0x08ef3b64);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eefbcc;
  }
L_08eefaf0:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[4] & 0x20u; goto L_08eefb5c; }
  }
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eefbcc;
  }
  c->r[3] = LBU(c->r[5] + 3u);
  c->r[3] = c->r[3] << 29;
  c->r[3] = c->r[3] >> 31;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eefbcc;
  }
  c->r[5] = LW(c->r[5] + 8u);
  c->r[4] = LBU(c->r[5] + 0u);
  c->r[3] = c->r[4] << 28;
  c->r[3] = c->r[3] >> 30;
  c->r[3] = c->r[3] & 0xffu;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08eefbcc;
  }
  c->r[2] = c->r[3] + 255u;
  c->r[2] = c->r[2] & 0x3u;
  c->r[3] = c->r[2] << 2;
  c->r[2] = 0u + 4294967283u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  SB((c->r[5] + 0u), c->r[2]);
  c->r[31] = 0x08eefb54; c->r[4] = 0u + 25106u; psp_call(c, 0x08ef3b64);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eefbcc;
  }
L_08eefb5c:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eefbcc;
  }
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eefbcc;
  }
  c->r[3] = LBU(c->r[5] + 3u);
  c->r[3] = c->r[3] << 29;
  c->r[3] = c->r[3] >> 31;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eefbcc;
  }
  c->r[6] = LW(c->r[5] + 8u);
  c->r[5] = LBU(c->r[6] + 0u);
  c->r[3] = c->r[5] << 28;
  c->r[3] = c->r[3] >> 30;
  c->r[4] = c->r[3] & 0xffu;
  c->r[3] = c->r[5] & 0x3u;
  c->r[3] = c->r[3] + 4294967295u;
  c->r[1] = (int32_t)c->r[4] < (int32_t)c->r[3];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eefbcc;
  }
  c->r[2] = c->r[4] + 1u;
  c->r[2] = c->r[2] & 0x3u;
  c->r[3] = c->r[2] << 2;
  c->r[2] = 0u + 4294967283u;
  c->r[2] = c->r[5] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  SB((c->r[6] + 0u), c->r[2]);
  c->r[31] = 0x08eefbcc; c->r[4] = 0u + 25106u; psp_call(c, 0x08ef3b64);
L_08eefbcc:;
  c->r[3] = c->r[20] + c->r[19];
L_08eefbd0:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = (int32_t)a < 0;
     if (t_) goto L_08eefc24;
  }
  c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[16];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eefc24;
  }
  c->r[3] = 0x8ef0000u;
  c->r[5] = LBU(c->r[3] + 25254u);
  c->r[4] = 0x8ef0000u;
  c->r[4] = c->r[4] + 25256u;
  c->r[5] = c->r[5] & 0x3u;
  c->r[5] = c->r[5] << 1;
  c->r[4] = c->r[4] + c->r[5];
  c->r[3] = 0x8ef0000u;
  SH((c->r[4] + 0u), c->r[20]);
  c->r[4] = LBU(c->r[3] + 25254u);
  c->r[3] = 0x8ef0000u;
  c->r[4] = c->r[4] & 0x3u;
  c->r[3] = c->r[3] + 25262u;
  c->r[4] = c->r[4] << 1;
  c->r[3] = c->r[3] + c->r[4];
  SH((c->r[3] + 0u), c->r[19]);
L_08eefc24:;
  c->r[31] = LW(c->r[29] + 28u);
L_08eefc28:;
  c->r[20] = LW(c->r[29] + 24u);
  c->r[19] = LW(c->r[29] + 20u);
  c->r[18] = LW(c->r[29] + 16u);
  c->r[17] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 32u; return;
}

void libcharalist_08eeb400_f_08eefc44(CPU *c) {
  TRC(0x08eefc44);
  HOOK(0x08eefc44);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  SW((c->r[29] + 0u), c->r[16]);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LBU(c->r[2] + 25254u);
  c->r[3] = 0x8ef0000u;
  c->r[3] = c->r[3] + 25256u;
  c->r[6] = c->r[4] & 0x3u;
  c->r[5] = c->r[6] << 1;
  c->r[3] = c->r[3] + c->r[5];
  c->r[2] = 0x8ef0000u;
  c->r[2] = c->r[2] + 25262u;
  c->r[4] = LHU(c->r[3] + 0u);
  c->r[2] = c->r[2] + c->r[5];
  c->r[3] = LHU(c->r[2] + 0u);
  c->r[2] = 0x8ef0000u;
  c->r[2] = c->r[2] + 25270u;
  c->r[2] = c->r[2] + c->r[5];
  c->r[2] = LHU(c->r[2] + 0u);
  c->r[3] = c->r[4] + c->r[3];
  c->r[2] = (int32_t)c->r[3] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0x8ef0000u; goto L_08eefcb0; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = 0u + 0u; if (t_) goto L_08eefcc8;
  }
L_08eefcb0:;
  c->r[4] = c->r[6] << 2;
  c->r[2] = c->r[2] + 25276u;
  c->r[2] = c->r[2] + c->r[4];
  c->r[2] = LW(c->r[2] + 0u);
  c->r[3] = c->r[3] << 4;
  c->r[16] = c->r[2] + c->r[3];
L_08eefcc8:;
  c->r[31] = 0x08eefcd0;  psp_call(c, 0x08ef2bd4);
  c->r[3] = 0x8ef0000u;
  c->r[3] = LBU(c->r[3] + 25332u);
  c->r[3] = c->r[3] & 0x1u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = c->r[2] + 0u; if (t_) goto L_08eefd18;
  }
  c->r[2] = 0x8ef0000u;
  c->r[31] = 0x08eefcf0; c->r[4] = LW(c->r[2] + 25328u); psp_call(c, 0x08ef3c0c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eefd18;
  }
  c->r[3] = 0x8ef0000u;
  c->r[5] = LBU(c->r[3] + 25332u);
  c->r[4] = 0u & 0x1u;
  c->r[3] = 0u + 4294967294u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8ef0000u;
  SB((c->r[3] + 25332u), c->r[4]);
L_08eefd18:;
  c->r[3] = 0x8ef0000u;
  c->r[6] = LBU(c->r[3] + 25338u);
  c->r[9] = c->r[6] & 0x3u;
  { uint32_t a = c->r[9], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eefe70;
  }
  c->r[3] = 0x8ef0000u;
  c->r[4] = LHU(c->r[3] + 25336u);
  c->r[5] = 0x8ef0000u;
  c->r[3] = 0x55550000u;
  c->r[3] = c->r[3] | 0x5556u;
  { int64_t p = (int64_t)(int32_t)c->r[3] * (int32_t)c->r[4]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[8] = c->r[4] >> 31;
  c->r[3] = 0x8ef0000u;
  c->r[7] = LHU(c->r[3] + 25320u);
  c->r[7] = c->r[7] + 1u;
  SH((c->r[5] + 25320u), c->r[7]);
  c->r[3] = c->hi;
  c->r[5] = 0u + 2u;
  { uint32_t a = c->r[9], b = c->r[5]; (void)a; (void)b; int t_ = a == b;
    c->r[3] = c->r[3] + c->r[8]; if (t_) goto L_08eefdf8;
  }
  c->r[5] = 0u + 1u;
  { uint32_t a = c->r[9], b = c->r[5]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8ef0000u; goto L_08eefd7c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eefe70;
  }
L_08eefd7c:;
  c->r[5] = LHU(c->r[2] + 25320u);
  c->r[1] = (int32_t)c->r[5] < 13;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = c->r[4] - c->r[3]; goto L_08eefdac; }
  }
  c->r[5] = c->r[3] + 0u;
  c->r[2] = 0u + 4294967292u;
  c->r[3] = 0u & 0x3u;
  c->r[2] = c->r[6] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8ef0000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 25338u), c->r[3]); if (t_) goto L_08eefde4;
  }
L_08eefdac:;
  { int64_t p = (int64_t)(int32_t)c->r[5] * (int32_t)c->r[2]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[2] = 0x2aaa0000u;
  c->r[5] = c->lo;
  c->r[2] = c->r[2] | 0xaaabu;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[5]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[2] = c->hi;
  c->r[5] = c->r[5] >> 31;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 1);
  c->r[2] = c->r[2] + c->r[5];
  c->r[5] = c->r[4] - c->r[2];
  c->r[1] = (int32_t)c->r[5] < (int32_t)c->r[3];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 0u; goto L_08eefde8; }
  }
  c->r[5] = c->r[3] + 0u;
L_08eefde4:;
  c->r[4] = 0u + 0u;
L_08eefde8:;
  c->r[31] = 0x08eefdf0;  psp_call(c, 0x08ef3b14);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eefe70;
  }
L_08eefdf8:;
  c->r[2] = 0x8ef0000u;
  c->r[5] = LHU(c->r[2] + 25320u);
  c->r[1] = (int32_t)c->r[5] < 13;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = c->r[4] - c->r[3]; goto L_08eefe2c; }
  }
  c->r[2] = 0u + 4294967292u;
  c->r[3] = 0u & 0x3u;
  c->r[2] = c->r[6] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8ef0000u;
  c->r[5] = c->r[4] + 0u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 25338u), c->r[3]); if (t_) goto L_08eefe64;
  }
L_08eefe2c:;
  { int64_t p = (int64_t)(int32_t)c->r[5] * (int32_t)c->r[2]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[2] = 0x2aaa0000u;
  c->r[5] = c->lo;
  c->r[2] = c->r[2] | 0xaaabu;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[5]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[2] = c->hi;
  c->r[5] = c->r[5] >> 31;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 1);
  c->r[2] = c->r[2] + c->r[5];
  c->r[5] = c->r[3] + c->r[2];
  c->r[1] = (int32_t)c->r[4] < (int32_t)c->r[5];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 0u; goto L_08eefe68; }
  }
  c->r[5] = c->r[4] + 0u;
L_08eefe64:;
  c->r[4] = 0u + 0u;
L_08eefe68:;
  c->r[31] = 0x08eefe70;  psp_call(c, 0x08ef3b14);
L_08eefe70:;
  c->r[3] = 0x8ef0000u;
  c->r[5] = LHU(c->r[3] + 25252u);
  c->r[3] = 0u + 4u;
  { uint32_t a = c->r[5], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0x8ef0000u; goto L_08ef0514; }
  }
  c->r[3] = 0u + 3u;
  { uint32_t a = c->r[5], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8ef0000u; goto L_08ef0070; }
  }
  c->r[3] = 0u + 2u;
  { uint32_t a = c->r[5], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0x8ef0000u; goto L_08ef0034; }
  }
  c->r[3] = 0u + 1u;
  { uint32_t a = c->r[5], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0x8ef0000u; goto L_08eefffc; }
  }
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0x8ef0000u; goto L_08eefeb8; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08ef0588;
  }
L_08eefeb8:;
  c->r[3] = LBU(c->r[3] + 25332u);
  c->r[3] = c->r[3] & 0x1u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08ef0584;
  }
  c->r[2] = 0x8ef0000u;
  SH((c->r[2] + 25268u), 0u);
  c->r[2] = 0x8ef0000u;
  SH((c->r[2] + 25320u), 0u);
  c->r[2] = 0x8ef0000u;
  SH((c->r[2] + 25322u), 0u);
  c->r[2] = 0x8ef0000u;
  SH((c->r[2] + 25324u), 0u);
  c->r[31] = 0x08eefef0; c->r[4] = c->r[16] + 0u; libcharalist_08eeb400_f_08ef0f8c(c);
  c->r[3] = LW(c->r[16] + 8u);
  c->r[3] = LBU(c->r[3] + 0u);
  c->r[3] = c->r[3] << 25;
  c->r[3] = c->r[3] >> 31;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0x8ef0000u; goto L_08eeffe8; }
  }
  c->r[31] = 0x08eeff10;  psp_call(c, 0x08ef3be4);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08ef0584;
  }
  c->r[6] = LW(c->r[16] + 8u);
  c->r[5] = LBU(c->r[6] + 0u);
  c->r[3] = c->r[5] << 28;
  c->r[3] = c->r[3] >> 30;
  c->r[3] = c->r[3] + c->r[6];
  c->r[4] = LBU(c->r[3] + 32u);
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = c->r[4] << 1; goto L_08eeff54; }
  }
  c->r[3] = 0u & 0x1u;
  c->r[4] = c->r[3] << 6;
  c->r[3] = 0u + 4294967231u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[3] = c->r[3] | c->r[4];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[6] + 0u), c->r[3]); if (t_) goto L_08eeffd0;
  }
L_08eeff54:;
  c->r[3] = c->r[3] + c->r[4];
  c->r[4] = c->r[3] << 1;
  c->r[3] = 0x8ef0000u;
  c->r[3] = c->r[3] + 21832u;
  c->r[17] = c->r[3] + c->r[4];
  c->r[3] = 0x8ef0000u;
  c->r[4] = LW(c->r[3] + 25328u);
  c->r[3] = LHU(c->r[17] + 0u);
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeffd0;
  }
  { uint32_t a = c->r[4], b = c->r[2]; (void)a; (void)b; int t_ = (int32_t)a < 0;
    if (t_) { c->r[4] = LHU(c->r[17] + 0u); goto L_08eeff90; }
  }
  c->r[31] = 0x08eeff8c;  psp_call(c, 0x08ef3b3c);
  c->r[4] = LHU(c->r[17] + 0u);
L_08eeff90:;
  c->r[31] = 0x08eeff98;  psp_call(c, 0x08ef3b34);
  c->r[3] = LHU(c->r[17] + 0u);
  c->r[2] = 0x8ef0000u;
  c->r[4] = c->r[16] + 0u;
  SW((c->r[2] + 25328u), c->r[3]);
  c->r[2] = 0x8ef0000u;
  c->r[5] = LBU(c->r[2] + 25332u);
  c->r[3] = 0u + 1u;
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[5] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8ef0000u;
  SB((c->r[2] + 25332u), c->r[3]);
  c->r[31] = 0x08eeffd0; c->r[5] = 0u + 0u; libcharalist_08eeb400_f_08ef1054(c);
L_08eeffd0:;
  c->r[3] = 0x8ef0000u;
  c->r[4] = LHU(c->r[3] + 25252u);
  c->r[3] = 0x8ef0000u;
  c->r[4] = c->r[4] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 25252u), c->r[4]); if (t_) goto L_08ef0584;
  }
L_08eeffe8:;
  c->r[4] = LHU(c->r[3] + 25252u);
  c->r[3] = 0x8ef0000u;
  c->r[4] = c->r[4] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 25252u), c->r[4]); if (t_) goto L_08ef0584;
  }
L_08eefffc:;
  c->r[4] = LHU(c->r[3] + 25320u);
  c->r[3] = 0x8ef0000u;
  c->r[4] = c->r[4] + 1u;
  SH((c->r[3] + 25320u), c->r[4]);
  c->r[3] = c->r[4] & 0xffffu;
  c->r[3] = (int32_t)c->r[3] < 2;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08ef0584;
  }
  c->r[3] = 0x8ef0000u;
  SH((c->r[3] + 25320u), 0u);
  c->r[4] = c->r[5] + 1u;
  c->r[3] = 0x8ef0000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 25252u), c->r[4]); if (t_) goto L_08ef0584;
  }
L_08ef0034:;
  c->r[4] = LHU(c->r[3] + 25322u);
  c->r[3] = 0x8ef0000u;
  c->r[4] = c->r[4] + 1u;
  SH((c->r[3] + 25322u), c->r[4]);
  c->r[3] = c->r[4] & 0xffffu;
  c->r[3] = (int32_t)c->r[3] < 12;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08ef0584;
  }
  c->r[4] = c->r[5] + 1u;
  c->r[5] = 0u + 12u;
  c->r[3] = 0x8ef0000u;
  SH((c->r[3] + 25322u), c->r[5]);
  c->r[3] = 0x8ef0000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 25252u), c->r[4]); if (t_) goto L_08ef0584;
  }
L_08ef0070:;
  c->r[4] = LBU(c->r[2] + 25326u);
  c->r[3] = c->r[4] & 0x3u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 1u; goto L_08ef014c; }
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0u + 2u; goto L_08ef00e4; }
  }
  c->r[2] = 0x8ef0000u;
  c->r[2] = LBU(c->r[2] + 25327u);
  c->r[1] = (int32_t)c->r[2] < 49;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[2] + 4294967280u; goto L_08ef00d8; }
  }
  c->r[31] = 0x08ef00a8;  libcharalist_08eeb400_f_08ef0d14(c);
  c->r[3] = 0u + 32u;
  c->r[2] = 0x8ef0000u;
  SB((c->r[2] + 25327u), c->r[3]);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LBU(c->r[2] + 25326u);
  c->r[3] = 0u + 2u;
  c->r[2] = 0u + 4294967292u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8ef0000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 25326u), c->r[3]); if (t_) goto L_08ef0148;
  }
L_08ef00d8:;
  c->r[2] = 0x8ef0000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 25327u), c->r[3]); if (t_) goto L_08ef0148;
  }
L_08ef00e4:;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0u + 4294967292u; goto L_08ef0134; }
  }
  c->r[2] = 0x8ef0000u;
  c->r[3] = LBU(c->r[2] + 25327u);
  c->r[2] = (int32_t)c->r[3] < 239;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = c->r[3] + 16u; goto L_08ef0128; }
  }
  c->r[3] = 0u + 255u;
  c->r[2] = 0x8ef0000u;
  SB((c->r[2] + 25327u), c->r[3]);
  c->r[2] = 0u + 4294967292u;
  c->r[3] = 0u & 0x3u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8ef0000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 25326u), c->r[3]); if (t_) goto L_08ef0148;
  }
L_08ef0128:;
  c->r[2] = 0x8ef0000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 25327u), c->r[3]); if (t_) goto L_08ef0148;
  }
L_08ef0134:;
  c->r[3] = 0u & 0x3u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8ef0000u;
  SB((c->r[2] + 25326u), c->r[3]);
L_08ef0148:;
  c->r[4] = 0u + 1u;
L_08ef014c:;
  c->r[31] = 0x08ef0154;  psp_call(c, 0x08ef32b4);
  c->r[3] = LW(c->r[17] + 4u);
  c->r[4] = c->r[2] & 0xffffu;
  c->r[3] = c->r[3] & c->r[4];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0x8ef0000u; goto L_08ef01c8; }
  }
  c->r[2] = 0x8ef0000u;
  c->r[3] = LHU(c->r[2] + 25252u);
  c->r[4] = 0u + 25108u;
  c->r[2] = 0x8ef0000u;
  c->r[3] = c->r[3] + 1u;
  c->r[31] = 0x08ef0184; SH((c->r[2] + 25252u), c->r[3]); psp_call(c, 0x08ef3b64);
  c->r[2] = 0x8ef0000u;
  c->r[18] = LHU(c->r[2] + 25336u);
  c->r[31] = 0x08ef0194; c->r[4] = 0u + 0u; psp_call(c, 0x08ef318c);
  { uint32_t a = c->r[18], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[5] = LW(c->r[16] + 8u); goto L_08ef02b8; }
  }
  c->r[3] = 0x8ef0000u;
  c->r[5] = LBU(c->r[3] + 25338u);
  c->r[4] = 0u + 2u;
  c->r[3] = 0u + 4294967292u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8ef0000u;
  SB((c->r[3] + 25338u), c->r[4]);
  c->r[3] = 0x8ef0000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 25320u), 0u); if (t_) goto L_08ef02b4;
  }
L_08ef01c8:;
  c->r[4] = LBU(c->r[3] + 25326u);
  c->r[3] = c->r[4] & 0x3u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = LW(c->r[17] + 20u); goto L_08ef0220; }
  }
  c->r[3] = LW(c->r[17] + 12u);
  c->r[3] = c->r[3] & 0x8000u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef021c;
  }
  c->r[2] = 0u + 4294967292u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = 0u + 1u;
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8ef0000u;
  SB((c->r[2] + 25326u), c->r[3]);
  c->r[3] = 0u + 239u;
  c->r[2] = 0x8ef0000u;
  SB((c->r[2] + 25327u), c->r[3]);
  c->r[31] = 0x08ef0214; c->r[4] = 0u + 25115u; psp_call(c, 0x08ef3b64);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef02b4;
  }
L_08ef021c:;
  c->r[4] = LW(c->r[17] + 20u);
L_08ef0220:;
  c->r[1] = (int32_t)c->r[4] < 159;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[5] = 0u + 0u; if (t_) goto L_08ef0238;
  }
  c->r[3] = c->r[4] + 4294967138u;
  c->r[3] = c->r[3] << 2;
  c->r[5] = c->r[5] + c->r[3];
L_08ef0238:;
  c->r[1] = (int32_t)c->r[4] < 98;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = LW(c->r[17] + 0u); goto L_08ef0254; }
  }
  c->r[3] = c->r[4] + 4294967198u;
  c->r[3] = c->r[3] << 2;
  c->r[5] = c->r[5] + c->r[3];
  c->r[4] = LW(c->r[17] + 0u);
L_08ef0254:;
  c->r[3] = c->r[4] & 0x10u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[4] & 0x40u; goto L_08ef0268; }
  }
  c->r[5] = c->r[5] + 4294967168u;
  c->r[3] = c->r[4] & 0x40u;
L_08ef0268:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef0274;
  }
  c->r[5] = c->r[5] + 128u;
L_08ef0274:;
  c->r[3] = 0x8ef0000u;
  c->r[3] = LW(c->r[3] + 25288u);
  c->r[5] = c->r[3] + c->r[5];
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = (int32_t)a > 0;
    if (t_) { c->r[3] = 0x8ef0000u; goto L_08ef0294; }
  }
  c->r[3] = 0x8ef0000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[3] + 25288u), 0u); if (t_) goto L_08ef02b4;
  }
L_08ef0294:;
  c->r[4] = LW(c->r[3] + 25292u);
  c->r[3] = c->r[5] < c->r[4];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = 0x8ef0000u; goto L_08ef02b0; }
  }
  c->r[3] = 0x8ef0000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[3] + 25288u), c->r[4]); if (t_) goto L_08ef02b4;
  }
L_08ef02b0:;
  SW((c->r[3] + 25288u), c->r[5]);
L_08ef02b4:;
  c->r[5] = LW(c->r[16] + 8u);
L_08ef02b8:;
  c->r[4] = LBU(c->r[5] + 0u);
  c->r[3] = c->r[4] << 25;
  c->r[3] = c->r[3] >> 31;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef0584;
  }
  c->r[2] = c->r[4] << 28;
  c->r[2] = c->r[2] >> 30;
  c->r[2] = c->r[2] + c->r[5];
  c->r[3] = LBU(c->r[2] + 32u);
  c->r[2] = 0x8ef0000u;
  c->r[18] = LHU(c->r[2] + 25268u);
  c->r[2] = c->r[3] << 1;
  c->r[2] = c->r[2] + c->r[3];
  c->r[3] = c->r[2] << 1;
  c->r[2] = 0x8ef0000u;
  c->r[2] = c->r[2] + 21832u;
  c->r[16] = c->r[2] + c->r[3];
  c->r[2] = 0x8ef0000u;
  c->r[2] = LBU(c->r[2] + 25332u);
  c->r[2] = c->r[2] << 30;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 0u; goto L_08ef0358; }
  }
  c->r[31] = 0x08ef031c;  psp_call(c, 0x08ef3be4);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08ef0354;
  }
  c->r[2] = 0x8ef0000u;
  c->r[31] = 0x08ef0330; c->r[4] = LHU(c->r[2] + 25334u); psp_call(c, 0x08ef3b64);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LBU(c->r[2] + 25332u);
  c->r[2] = 0u & 0x1u;
  c->r[3] = c->r[2] << 1;
  c->r[2] = 0u + 4294967293u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8ef0000u;
  SB((c->r[2] + 25332u), c->r[3]);
L_08ef0354:;
  c->r[4] = 0u + 0u;
L_08ef0358:;
  c->r[31] = 0x08ef0360;  psp_call(c, 0x08ef32b4);
  c->r[3] = LW(c->r[17] + 4u);
  c->r[4] = c->r[2] & 0xffffu;
  c->r[3] = c->r[3] & c->r[4];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = LW(c->r[17] + 12u); goto L_08ef0468; }
  }
  c->r[3] = 0x8ef0000u;
  c->r[3] = LHU(c->r[3] + 25340u);
  c->r[1] = (int32_t)c->r[18] < (int32_t)c->r[3];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef04ec;
  }
  c->r[31] = 0x08ef0390;  psp_call(c, 0x08ef3bcc);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LBU(c->r[2] + 25332u);
  c->r[2] = 0u & 0x1u;
  c->r[3] = c->r[2] << 1;
  c->r[2] = 0u + 4294967293u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8ef0000u;
  SB((c->r[2] + 25332u), c->r[3]);
  c->r[2] = 0x8ef0000u;
  c->r[3] = c->r[18] << 1;
  c->r[2] = c->r[2] + 25342u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[4] = LHU(c->r[2] + 0u);
  c->r[3] = 0x8ef0000u;
  c->r[3] = c->r[3] + 22364u;
  c->r[4] = c->r[4] << 2;
  c->r[17] = c->r[3] + c->r[4];
  c->r[2] = LHU(c->r[16] + 2u);
  c->r[3] = LH(c->r[17] + 0u);
  c->r[31] = 0x08ef03e8; c->r[4] = c->r[3] + c->r[2]; psp_call(c, 0x08ef3b64);
  c->r[4] = LH(c->r[17] + 2u);
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = (int32_t)a < 0;
     if (t_) goto L_08ef0424;
  }
  c->r[2] = 0x8ef0000u;
  c->r[3] = LHU(c->r[16] + 2u);
  c->r[5] = LBU(c->r[2] + 25332u);
  c->r[3] = c->r[4] + c->r[3];
  c->r[2] = 0u + 4294967293u;
  c->r[4] = 0u + 2u;
  c->r[2] = c->r[5] & c->r[2];
  c->r[4] = c->r[2] | c->r[4];
  c->r[2] = 0x8ef0000u;
  SB((c->r[2] + 25332u), c->r[4]);
  c->r[2] = 0x8ef0000u;
  SH((c->r[2] + 25334u), c->r[3]);
L_08ef0424:;
  c->r[2] = 0x8ef0000u;
  c->r[16] = LHU(c->r[2] + 25336u);
  c->r[31] = 0x08ef0434; c->r[4] = 0u + 0u; psp_call(c, 0x08ef318c);
  { uint32_t a = c->r[16], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08ef04ec;
  }
  c->r[3] = 0x8ef0000u;
  c->r[5] = LBU(c->r[3] + 25338u);
  c->r[4] = 0u + 1u;
  c->r[3] = 0u + 4294967292u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8ef0000u;
  SB((c->r[3] + 25338u), c->r[4]);
  c->r[3] = 0x8ef0000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 25320u), 0u); if (t_) goto L_08ef04ec;
  }
L_08ef0468:;
  c->r[3] = c->r[4] & 0x100u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[4] & 0x200u; goto L_08ef0488; }
  }
  c->r[1] = (int32_t)c->r[18] < 10;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[18] = c->r[18] + 4294967286u; goto L_08ef04ec; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[18] = 0u + 0u; if (t_) goto L_08ef04ec;
  }
L_08ef0488:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[4] & 0x80u; goto L_08ef04b0; }
  }
  c->r[3] = 0x8ef0000u;
  c->r[4] = LHU(c->r[3] + 25340u);
  c->r[3] = c->r[4] + 4294967286u;
  c->r[3] = (int32_t)c->r[18] < (int32_t)c->r[3];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[18] = c->r[18] + 10u; goto L_08ef04ec; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[18] = c->r[4] + 4294967295u; if (t_) goto L_08ef04ec;
  }
L_08ef04b0:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[4] & 0x20u; goto L_08ef04c8; }
  }
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08ef04ec;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[18] = c->r[18] + 4294967295u; if (t_) goto L_08ef04ec;
  }
L_08ef04c8:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef04ec;
  }
  c->r[3] = 0x8ef0000u;
  c->r[3] = LHU(c->r[3] + 25340u);
  c->r[3] = c->r[3] + 4294967295u;
  c->r[1] = (int32_t)c->r[18] < (int32_t)c->r[3];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef04ec;
  }
  c->r[18] = c->r[18] + 1u;
L_08ef04ec:;
  c->r[3] = 0x8ef0000u;
  c->r[3] = LHU(c->r[3] + 25268u);
  { uint32_t a = c->r[3], b = c->r[18]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef0584;
  }
  c->r[2] = 0x8ef0000u;
  SH((c->r[2] + 25268u), c->r[18]);
  c->r[31] = 0x08ef050c; c->r[4] = 0u + 25106u; psp_call(c, 0x08ef3b64);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef0584;
  }
L_08ef0514:;
  c->r[5] = LHU(c->r[3] + 25322u);
  c->r[3] = 0x8ef0000u;
  c->r[4] = c->r[5] + 4294967295u;
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = (int32_t)a > 0;
    SH((c->r[3] + 25322u), c->r[4]); if (t_) goto L_08ef0584;
  }
  c->r[2] = 0x8ef0000u;
  c->r[5] = LHU(c->r[2] + 25336u);
  c->r[31] = 0x08ef0538; c->r[4] = 0u + 0u; psp_call(c, 0x08ef3b14);
  c->r[3] = 0x8ef0000u;
  c->r[5] = LBU(c->r[3] + 25338u);
  c->r[4] = 0u & 0x3u;
  c->r[3] = 0u + 4294967292u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8ef0000u;
  SB((c->r[3] + 25338u), c->r[4]);
  c->r[3] = 0x8ef0000u;
  SH((c->r[3] + 25320u), 0u);
  c->r[3] = 0x8ef0000u;
  SH((c->r[3] + 25322u), 0u);
  c->r[3] = 0x8ef0000u;
  SH((c->r[3] + 25324u), 0u);
  c->r[3] = 0x8ef0000u;
  SH((c->r[3] + 25252u), 0u);
  c->r[4] = 0u + 2u;
  c->r[3] = 0x8ef0000u;
  SH((c->r[3] + 25250u), c->r[4]);
L_08ef0584:;
  c->r[31] = LW(c->r[29] + 12u);
L_08ef0588:;
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcharalist_08eeb400_f_08ef059c(CPU *c) {
  TRC(0x08ef059c);
  HOOK(0x08ef059c);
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
  c->r[2] = c->r[6] & 0xffffu;
  SW((c->r[29] + 8u), c->r[16]);
  SW((c->r[29] + 76u), c->r[4]);
  SW((c->r[29] + 48u), c->r[2]);
  SW((c->r[29] + 72u), 0u);
  SW((c->r[29] + 68u), 0u);
  SW((c->r[29] + 64u), 0u);
  SH((c->r[29] + 60u), 0u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    SW((c->r[29] + 56u), 0u); if (t_) goto L_08ef0900;
  }
  SW((c->r[29] + 52u), c->r[5]);
  c->r[2] = LW(c->r[29] + 52u);
L_08ef05f4:;
  c->r[30] = LHU(c->r[2] + 2u);
  c->r[31] = 0x08ef0600; c->r[4] = c->r[30] + 0u; libcharalist_08eeb400_f_08ef16d8(c);
  c->r[17] = c->r[2] + 0u;
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = LW(c->r[29] + 52u); goto L_08ef08d8; }
  }
  c->r[2] = 0x8ef0000u;
  c->r[4] = LW(c->r[2] + 25308u);
  c->r[31] = 0x08ef061c; c->r[5] = 0u + 40u; psp_call(c, 0x08ef2b9c);
  c->r[20] = c->r[2] + 0u;
  c->r[4] = c->r[20] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08ef0630; c->r[6] = 0u + 40u; psp_call(c, 0x08ef17ac);
  c->r[5] = LBU(c->r[17] + 1u);
  c->r[2] = 0x8ef0000u;
  c->r[2] = LBU(c->r[2] + 25248u);
  c->r[3] = c->r[5] << 25;
  c->r[3] = c->r[3] >> 30;
  c->r[16] = c->r[3] & 0xffffu;
  c->r[4] = c->r[2] & 0xfu;
  c->r[3] = 0u + 2u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[5] << 24; goto L_08ef06c0; }
  }
  c->r[2] = 0u + 3u;
  { uint32_t a = c->r[4], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[16] = 0u + 1u; goto L_08ef06e4; }
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[4], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef0680;
  }
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef0680;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[22] = c->r[16] & 0xffffu; if (t_) goto L_08ef06e8;
  }
L_08ef0680:;
  c->r[31] = 0x08ef0688;  psp_call(c, 0x08ef32ac);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08ef06e4;
  }
  c->r[31] = 0x08ef0698; c->r[4] = c->r[30] & 0xffffu; psp_call(c, 0x08ef321c);
  c->r[3] = 0u + 3u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08ef06e4;
  }
  c->r[4] = LBU(c->r[20] + 0u);
  c->r[2] = 0u + 4294967231u;
  c->r[3] = 0u + 64u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[20] + 0u), c->r[2]); if (t_) goto L_08ef06e4;
  }
L_08ef06c0:;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = c->r[16] & 0xffffu; goto L_08ef06d4; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = 0u + 1u; if (t_) goto L_08ef06e4;
  }
L_08ef06d4:;
  c->r[1] = (int32_t)c->r[2] < 3;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08ef06e4;
  }
  c->r[16] = c->r[3] & 0xffffu;
L_08ef06e4:;
  c->r[22] = c->r[16] & 0xffffu;
L_08ef06e8:;
  { uint32_t a = c->r[22], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[2] = (int32_t)c->r[22] < 2; goto L_08ef06fc; }
  }
  c->r[2] = LW(c->r[17] + 4u);
  SW((c->r[20] + 4u), c->r[2]);
  c->r[2] = (int32_t)c->r[22] < 2;
L_08ef06fc:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = (int32_t)c->r[22] < 3; goto L_08ef0710; }
  }
  c->r[2] = LW(c->r[17] + 8u);
  SW((c->r[20] + 8u), c->r[2]);
  c->r[2] = (int32_t)c->r[22] < 3;
L_08ef0710:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = LBU(c->r[20] + 0u); goto L_08ef0724; }
  }
  c->r[2] = LW(c->r[17] + 12u);
  SW((c->r[20] + 12u), c->r[2]);
  c->r[4] = LBU(c->r[20] + 0u);
L_08ef0724:;
  c->r[2] = 0u + 4294967292u;
  c->r[3] = c->r[16] & 0x3u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  c->r[21] = 0u + 0u;
  { uint32_t a = c->r[22], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    SB((c->r[20] + 0u), c->r[2]); if (t_) goto L_08ef07cc;
  }
  c->r[3] = c->r[30] & 0xffffu;
  c->r[2] = c->r[3] << 1;
  c->r[2] = c->r[2] + c->r[3];
  c->r[4] = c->r[2] << 1;
  c->r[2] = 0x8ef0000u;
  c->r[2] = c->r[2] + 22116u;
  c->r[18] = c->r[2] + c->r[4];
  c->r[2] = 0x8ef0000u;
  c->r[3] = c->r[3] << 2;
  c->r[2] = c->r[2] + 22860u;
  c->r[19] = c->r[20] + 0u;
  c->r[23] = c->r[2] + c->r[3];
L_08ef0770:;
  c->r[2] = LBU(c->r[17] + 1u);
  c->r[16] = c->r[20] + c->r[21];
  c->r[4] = 0u + 4128u;
  c->r[2] = c->r[2] << 27;
  c->r[2] = c->r[2] >> 29;
  c->r[31] = 0x08ef078c; SB((c->r[16] + 16u), c->r[2]); libcharalist_08eeb400_f_08eeb6f4(c);
  c->r[5] = LHU(c->r[23] + 0u);
  c->r[31] = 0x08ef0798; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08ef3374);
  SW((c->r[19] + 20u), c->r[2]);
  c->r[2] = LBU(c->r[20] + 0u);
  c->r[2] = c->r[2] << 25;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[21] = c->r[21] + 1u; goto L_08ef07bc; }
  }
  c->r[2] = LHU(c->r[18] + 0u);
  SB((c->r[16] + 32u), c->r[2]);
  c->r[21] = c->r[21] + 1u;
L_08ef07bc:;
  c->r[2] = (int32_t)c->r[21] < (int32_t)c->r[22];
  c->r[19] = c->r[19] + 4u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[18] = c->r[18] + 2u; if (t_) goto L_08ef0770;
  }
L_08ef07cc:;
  c->r[2] = c->r[30] & 0xffffu;
  c->r[3] = c->r[2] << 2;
  c->r[2] = 0x8ef0000u;
  c->r[2] = c->r[2] + 22860u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[16] = LHU(c->r[2] + 2u);
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = LBU(c->r[17] + 16u); goto L_08ef0808; }
  }
  c->r[31] = 0x08ef07f4; c->r[4] = 0u + 4128u; libcharalist_08eeb400_f_08eeb6f4(c);
  c->r[5] = c->r[16] & 0xffffu;
  c->r[31] = 0x08ef0800; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08ef3374);
  SW((c->r[20] + 24u), c->r[2]);
  c->r[3] = LBU(c->r[17] + 16u);
L_08ef0808:;
  c->r[4] = LHU(c->r[20] + 0u);
  c->r[2] = 0u + 4294934655u;
  c->r[3] = c->r[3] << 7;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  SH((c->r[20] + 0u), c->r[2]);
  c->r[3] = c->r[30] & 0xffffu;
  c->r[2] = 0u + 14u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 6u; goto L_08ef085c; }
  }
  c->r[2] = 0u + 16u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { SW((c->r[29] + 64u), c->r[20]); goto L_08ef0860; }
  }
  c->r[2] = 0u + 24u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { SW((c->r[29] + 68u), c->r[20]); goto L_08ef0860; }
  }
  c->r[2] = 0u + 6u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { SW((c->r[29] + 72u), c->r[20]); goto L_08ef0860; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = LHU(c->r[29] + 60u); if (t_) goto L_08ef0864;
  }
L_08ef085c:;
  SB((c->r[20] + 17u), c->r[2]);
L_08ef0860:;
  c->r[2] = LHU(c->r[29] + 60u);
L_08ef0864:;
  c->r[6] = 0u + 4294966272u;
  c->r[4] = c->r[30] & 0x3ffu;
  c->r[2] = c->r[2] + 0u;
  c->r[3] = c->r[2] << 4;
  c->r[2] = LW(c->r[29] + 76u);
  c->r[7] = c->r[2] + c->r[3];
  c->r[3] = LHU(c->r[7] + 0u);
  c->r[2] = 0u & 0x1u;
  c->r[3] = c->r[3] & c->r[6];
  c->r[3] = c->r[3] | c->r[4];
  c->r[4] = c->r[2] << 2;
  c->r[2] = LW(c->r[29] + 52u);
  SH((c->r[7] + 0u), c->r[3]);
  c->r[3] = 0u + 4294967291u;
  c->r[5] = LHU(c->r[2] + 0u);
  c->r[2] = LHU(c->r[7] + 2u);
  c->r[5] = c->r[5] & 0x3ffu;
  c->r[2] = c->r[2] & c->r[6];
  c->r[2] = c->r[2] | c->r[5];
  SH((c->r[7] + 2u), c->r[2]);
  c->r[2] = LHU(c->r[29] + 60u);
  c->r[5] = LBU(c->r[7] + 3u);
  c->r[2] = c->r[2] + 1u;
  SH((c->r[29] + 60u), c->r[2]);
  c->r[2] = c->r[5] & c->r[3];
  c->r[2] = c->r[2] | c->r[4];
  SB((c->r[7] + 3u), c->r[2]);
  SW((c->r[7] + 8u), c->r[20]);
  c->r[2] = LW(c->r[29] + 52u);
L_08ef08d8:;
  c->r[2] = c->r[2] + 4u;
  SW((c->r[29] + 52u), c->r[2]);
  c->r[2] = LW(c->r[29] + 56u);
  c->r[2] = c->r[2] + 1u;
  SW((c->r[29] + 56u), c->r[2]);
  c->r[3] = c->r[2] + 0u;
  c->r[2] = LW(c->r[29] + 48u);
  c->r[2] = (int32_t)c->r[3] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = LW(c->r[29] + 52u); goto L_08ef05f4; }
  }
L_08ef0900:;
  c->r[2] = LW(c->r[29] + 72u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = LW(c->r[29] + 68u); goto L_08ef0a18; }
  }
  c->r[31] = 0x08ef0914; c->r[4] = 0u + 4u; psp_call(c, 0x08ef2ebc);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 6u; goto L_08ef0944; }
  }
  c->r[2] = LW(c->r[29] + 72u);
  c->r[2] = LBU(c->r[2] + 0u);
  c->r[2] = c->r[2] & 0x3u;
  c->r[2] = (int32_t)c->r[2] < 2;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08ef0a14;
  }
  c->r[2] = LW(c->r[29] + 72u);
  c->r[3] = 0u + 3u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 17u), c->r[3]); if (t_) goto L_08ef0a14;
  }
L_08ef0944:;
  c->r[31] = 0x08ef094c;  libcharalist_08eeb400_f_08ef16d8(c);
  c->r[4] = LW(c->r[2] + 8u);
  c->r[3] = 0u + 3u;
  c->r[2] = LW(c->r[29] + 72u);
  SW((c->r[2] + 4u), c->r[4]);
  SB((c->r[2] + 16u), c->r[3]);
  c->r[3] = LW(c->r[2] + 24u);
  SW((c->r[2] + 20u), c->r[3]);
  c->r[2] = LBU(c->r[2] + 0u);
  c->r[2] = c->r[2] << 25;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = LW(c->r[29] + 72u); goto L_08ef098c; }
  }
  c->r[2] = LW(c->r[29] + 72u);
  c->r[3] = LBU(c->r[2] + 33u);
  SB((c->r[2] + 32u), c->r[3]);
  c->r[2] = LW(c->r[29] + 72u);
L_08ef098c:;
  c->r[3] = 0u + 16u;
  c->r[4] = LHU(c->r[2] + 0u);
  c->r[2] = 0u + 4294934655u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[4] = c->r[4] << 17;
  c->r[4] = c->r[4] >> 24;
  c->r[4] = c->r[4] + 1u;
  c->r[4] = c->r[4] & 0xffu;
  c->r[4] = c->r[4] << 7;
  c->r[4] = c->r[2] | c->r[4];
  c->r[2] = LW(c->r[29] + 72u);
  SH((c->r[2] + 0u), c->r[4]);
  c->r[4] = LBU(c->r[2] + 0u);
  c->r[2] = 0u + 4294967247u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = LW(c->r[29] + 72u);
  SB((c->r[2] + 0u), c->r[3]);
  c->r[2] = LBU(c->r[2] + 0u);
  c->r[2] = c->r[2] & 0x3u;
  c->r[2] = (int32_t)c->r[2] < 2;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = LW(c->r[29] + 72u); goto L_08ef09f8; }
  }
  c->r[2] = LW(c->r[29] + 72u);
  SW((c->r[2] + 8u), 0u);
  SW((c->r[2] + 24u), 0u);
  c->r[2] = LW(c->r[29] + 72u);
L_08ef09f8:;
  c->r[3] = 0u + 1u;
  c->r[4] = LBU(c->r[2] + 0u);
  c->r[2] = 0u + 4294967292u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = LW(c->r[29] + 72u);
  SB((c->r[2] + 0u), c->r[3]);
L_08ef0a14:;
  c->r[2] = LW(c->r[29] + 68u);
L_08ef0a18:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = LW(c->r[29] + 64u); goto L_08ef0afc; }
  }
  c->r[31] = 0x08ef0a28; c->r[4] = 0u + 5u; psp_call(c, 0x08ef2ebc);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08ef0af8;
  }
  c->r[31] = 0x08ef0a38; c->r[4] = 0u + 24u; libcharalist_08eeb400_f_08ef16d8(c);
  c->r[3] = LW(c->r[2] + 8u);
  c->r[2] = LW(c->r[29] + 68u);
  SW((c->r[2] + 4u), c->r[3]);
  c->r[3] = LW(c->r[2] + 24u);
  SW((c->r[2] + 20u), c->r[3]);
  c->r[2] = LBU(c->r[2] + 0u);
  c->r[2] = c->r[2] << 25;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = LW(c->r[29] + 68u); goto L_08ef0a70; }
  }
  c->r[2] = LW(c->r[29] + 68u);
  c->r[3] = LBU(c->r[2] + 33u);
  SB((c->r[2] + 32u), c->r[3]);
  c->r[2] = LW(c->r[29] + 68u);
L_08ef0a70:;
  c->r[3] = 0u + 16u;
  c->r[4] = LHU(c->r[2] + 0u);
  c->r[2] = 0u + 4294934655u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[4] = c->r[4] << 17;
  c->r[4] = c->r[4] >> 24;
  c->r[4] = c->r[4] + 1u;
  c->r[4] = c->r[4] & 0xffu;
  c->r[4] = c->r[4] << 7;
  c->r[4] = c->r[2] | c->r[4];
  c->r[2] = LW(c->r[29] + 68u);
  SH((c->r[2] + 0u), c->r[4]);
  c->r[4] = LBU(c->r[2] + 0u);
  c->r[2] = 0u + 4294967247u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = LW(c->r[29] + 68u);
  SB((c->r[2] + 0u), c->r[3]);
  c->r[2] = LBU(c->r[2] + 0u);
  c->r[2] = c->r[2] & 0x3u;
  c->r[2] = (int32_t)c->r[2] < 2;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = LW(c->r[29] + 68u); goto L_08ef0adc; }
  }
  c->r[2] = LW(c->r[29] + 68u);
  SW((c->r[2] + 8u), 0u);
  SW((c->r[2] + 24u), 0u);
  c->r[2] = LW(c->r[29] + 68u);
L_08ef0adc:;
  c->r[3] = 0u + 1u;
  c->r[4] = LBU(c->r[2] + 0u);
  c->r[2] = 0u + 4294967292u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = LW(c->r[29] + 68u);
  SB((c->r[2] + 0u), c->r[3]);
L_08ef0af8:;
  c->r[2] = LW(c->r[29] + 64u);
L_08ef0afc:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = LHU(c->r[29] + 60u); goto L_08ef0bec; }
  }
  c->r[31] = 0x08ef0b0c; c->r[4] = 0u + 6u; psp_call(c, 0x08ef2ebc);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 16u; goto L_08ef0b3c; }
  }
  c->r[2] = LW(c->r[29] + 64u);
  c->r[2] = LBU(c->r[2] + 0u);
  c->r[2] = c->r[2] & 0x3u;
  c->r[2] = (int32_t)c->r[2] < 2;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08ef0be8;
  }
  c->r[2] = LW(c->r[29] + 64u);
  c->r[3] = 0u + 6u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 17u), c->r[3]); if (t_) goto L_08ef0be8;
  }
L_08ef0b3c:;
  c->r[31] = 0x08ef0b44;  libcharalist_08eeb400_f_08ef16d8(c);
  c->r[4] = LW(c->r[2] + 8u);
  c->r[3] = 0u + 6u;
  c->r[5] = 0u + 4294934655u;
  c->r[2] = LW(c->r[29] + 64u);
  SW((c->r[2] + 4u), c->r[4]);
  SB((c->r[2] + 16u), c->r[3]);
  c->r[6] = LW(c->r[2] + 24u);
  c->r[3] = 0u + 4294967247u;
  c->r[4] = 0u + 16u;
  SW((c->r[2] + 20u), c->r[6]);
  c->r[6] = LHU(c->r[2] + 0u);
  c->r[2] = c->r[6] & c->r[5];
  c->r[5] = c->r[6] << 17;
  c->r[5] = c->r[5] >> 24;
  c->r[5] = c->r[5] + 1u;
  c->r[5] = c->r[5] & 0xffu;
  c->r[5] = c->r[5] << 7;
  c->r[5] = c->r[2] | c->r[5];
  c->r[2] = LW(c->r[29] + 64u);
  SH((c->r[2] + 0u), c->r[5]);
  c->r[2] = LBU(c->r[2] + 0u);
  c->r[2] = c->r[2] & c->r[3];
  c->r[3] = c->r[2] | c->r[4];
  c->r[2] = LW(c->r[29] + 64u);
  SB((c->r[2] + 0u), c->r[3]);
  c->r[2] = LBU(c->r[2] + 0u);
  c->r[2] = c->r[2] & 0x3u;
  c->r[2] = (int32_t)c->r[2] < 2;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = LW(c->r[29] + 64u); goto L_08ef0bcc; }
  }
  c->r[2] = LW(c->r[29] + 64u);
  SW((c->r[2] + 8u), 0u);
  SW((c->r[2] + 24u), 0u);
  c->r[2] = LW(c->r[29] + 64u);
L_08ef0bcc:;
  c->r[3] = 0u + 1u;
  c->r[4] = LBU(c->r[2] + 0u);
  c->r[2] = 0u + 4294967292u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = LW(c->r[29] + 64u);
  SB((c->r[2] + 0u), c->r[3]);
L_08ef0be8:;
  c->r[2] = LHU(c->r[29] + 60u);
L_08ef0bec:;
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

void libcharalist_08eeb400_f_08ef0c1c(CPU *c) {
  TRC(0x08ef0c1c);
  HOOK(0x08ef0c1c);
  c->r[29] = c->r[29] + 4294967248u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[21]);
  SW((c->r[29] + 20u), c->r[20]);
  SW((c->r[29] + 16u), c->r[19]);
  SW((c->r[29] + 12u), c->r[18]);
  SW((c->r[29] + 8u), c->r[17]);
  c->r[17] = c->r[6] & 0xffffu;
  SW((c->r[29] + 4u), c->r[16]);
  c->r[21] = c->r[4] + 0u;
  c->r[20] = 0u + 0u;
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[19] = 0u + 0u; if (t_) goto L_08ef0cec;
  }
  c->r[18] = c->r[5] + 0u;
L_08ef0c54:;
  c->r[2] = c->r[20] & 0xffffu;
  c->r[2] = c->r[2] << 4;
  c->r[16] = c->r[21] + c->r[2];
  c->r[4] = LHU(c->r[18] + 2u);
  c->r[2] = LHU(c->r[16] + 0u);
  c->r[6] = 0u + 4294966272u;
  c->r[3] = c->r[4] & 0x3ffu;
  c->r[2] = c->r[2] & c->r[6];
  c->r[2] = c->r[2] | c->r[3];
  SH((c->r[16] + 0u), c->r[2]);
  c->r[5] = LHU(c->r[18] + 0u);
  c->r[2] = LHU(c->r[16] + 2u);
  c->r[3] = 0u + 4u;
  c->r[5] = c->r[5] & 0x3ffu;
  c->r[2] = c->r[2] & c->r[6];
  c->r[2] = c->r[2] | c->r[5];
  SH((c->r[16] + 2u), c->r[2]);
  c->r[6] = LBU(c->r[16] + 3u);
  c->r[2] = 0u + 4294967291u;
  c->r[5] = c->r[29] + 44u;
  c->r[2] = c->r[6] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  c->r[31] = 0x08ef0cb4; SB((c->r[16] + 3u), c->r[2]); psp_call(c, 0x08ef32e4);
  SH((c->r[16] + 10u), c->r[2]);
  c->r[3] = LW(c->r[29] + 44u);
  c->r[4] = LBU(c->r[16] + 8u);
  c->r[2] = 0u + 4294967288u;
  c->r[3] = c->r[3] & 0x7u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  SB((c->r[16] + 8u), c->r[2]);
  c->r[2] = c->r[20] + 1u;
  c->r[20] = c->r[2] & 0xffffu;
  c->r[19] = c->r[19] + 1u;
  c->r[2] = (int32_t)c->r[19] < (int32_t)c->r[17];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[18] = c->r[18] + 4u; if (t_) goto L_08ef0c54;
  }
L_08ef0cec:;
  c->r[2] = c->r[20] + 0u;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[21] = LW(c->r[29] + 24u);
  c->r[20] = LW(c->r[29] + 20u);
  c->r[19] = LW(c->r[29] + 16u);
  c->r[18] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 48u; return;
}

void libcharalist_08eeb400_f_08ef0d14(CPU *c) {
  TRC(0x08ef0d14);
  HOOK(0x08ef0d14);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  SW((c->r[29] + 16u), c->r[17]);
  SW((c->r[29] + 12u), c->r[16]);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LBU(c->r[2] + 25254u);
  c->r[3] = 0x8ef0000u;
  c->r[3] = c->r[3] + 25256u;
  c->r[6] = c->r[4] & 0x3u;
  c->r[5] = c->r[6] << 1;
  c->r[3] = c->r[3] + c->r[5];
  c->r[2] = 0x8ef0000u;
  c->r[2] = c->r[2] + 25262u;
  c->r[4] = LHU(c->r[3] + 0u);
  c->r[2] = c->r[2] + c->r[5];
  c->r[3] = LHU(c->r[2] + 0u);
  c->r[2] = 0x8ef0000u;
  c->r[2] = c->r[2] + 25270u;
  c->r[2] = c->r[2] + c->r[5];
  c->r[2] = LHU(c->r[2] + 0u);
  c->r[3] = c->r[4] + c->r[3];
  c->r[2] = (int32_t)c->r[3] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0x8ef0000u; goto L_08ef0d84; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[19] = 0u + 0u; if (t_) goto L_08ef0d9c;
  }
L_08ef0d84:;
  c->r[4] = c->r[6] << 2;
  c->r[2] = c->r[2] + 25276u;
  c->r[2] = c->r[2] + c->r[4];
  c->r[2] = LW(c->r[2] + 0u);
  c->r[3] = c->r[3] << 4;
  c->r[19] = c->r[2] + c->r[3];
L_08ef0d9c:;
  c->r[4] = c->r[19] + 0u;
  c->r[31] = 0x08ef0da8; c->r[5] = 0u + 0u; libcharalist_08eeb400_f_08eeb7e0(c);
  c->r[16] = c->r[2] + 0u;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 28u); goto L_08ef0f74; }
  }
  c->r[31] = 0x08ef0dbc; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08ef28a4);
  c->r[17] = c->r[2] + 0u;
  c->r[31] = 0x08ef0dc8; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08ef28b4);
  c->r[4] = c->r[17] + 15u;
  c->r[3] = 0u + 15u;
  div_(c, (int32_t)c->r[4], (int32_t)c->r[3]);
  c->r[3] = c->hi;
  c->r[18] = c->r[4] - c->r[3];
  c->r[2] = (int32_t)c->r[18] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08ef0df0; }
  }
  c->r[18] = 0u + 0u;
  c->r[4] = c->r[16] + 0u;
L_08ef0df0:;
  c->r[16] = c->r[18] + 1u;
  c->r[5] = c->r[18] + 0u;
  c->r[31] = 0x08ef0e00; c->r[6] = c->r[16] + 0u; psp_call(c, 0x08ef289c);
  c->r[4] = c->r[19] + 0u;
  c->r[31] = 0x08ef0e0c; c->r[5] = 0u + 1u; libcharalist_08eeb400_f_08eeb7e0(c);
  c->r[6] = c->r[16] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08ef0e1c; c->r[5] = c->r[18] + 0u; psp_call(c, 0x08ef289c);
  c->r[5] = LW(c->r[19] + 8u);
  c->r[3] = LBU(c->r[5] + 0u);
  c->r[3] = c->r[3] << 25;
  c->r[3] = c->r[3] >> 31;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef0f70;
  }
  c->r[4] = LHU(c->r[19] + 0u);
  c->r[3] = 0u + 13u;
  c->r[17] = 0u + 4294967295u;
  c->r[4] = c->r[4] & 0x3ffu;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    c->r[16] = 0u + 0u; if (t_) goto L_08ef0ea0;
  }
  c->r[3] = 0u + 12u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = LBU(c->r[5] + 32u); goto L_08ef0e60; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef0ee0;
  }
L_08ef0e60:;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = 0u + 44u; goto L_08ef0e84; }
  }
  c->r[3] = 0u + 30u;
  { uint32_t a = c->r[18], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08ef0e80;
  }
  c->r[17] = 0u + 44u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = 0u + 1u; if (t_) goto L_08ef0ee0;
  }
L_08ef0e80:;
  c->r[3] = 0u + 44u;
L_08ef0e84:;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08ef0ee0;
  }
  c->r[3] = 0u + 30u;
  { uint32_t a = c->r[18], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef0ee0;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = 0u + 12u; if (t_) goto L_08ef0ee0;
  }
L_08ef0ea0:;
  c->r[4] = LBU(c->r[5] + 32u);
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = 0u + 41u; goto L_08ef0ec8; }
  }
  c->r[3] = 0u + 45u;
  { uint32_t a = c->r[18], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08ef0ec4;
  }
  c->r[17] = 0u + 41u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = 0u + 1u; if (t_) goto L_08ef0ee0;
  }
L_08ef0ec4:;
  c->r[3] = 0u + 41u;
L_08ef0ec8:;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08ef0ee0;
  }
  c->r[3] = 0u + 45u;
  { uint32_t a = c->r[18], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef0ee0;
  }
  c->r[17] = 0u + 13u;
L_08ef0ee0:;
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = (int32_t)a < 0;
     if (t_) goto L_08ef0f70;
  }
  c->r[31] = 0x08ef0ef0; SB((c->r[5] + 32u), c->r[17]); psp_call(c, 0x08ef3bcc);
  c->r[3] = 0x8ef0000u;
  c->r[4] = LW(c->r[3] + 25328u);
  c->r[3] = c->r[17] << 1;
  c->r[3] = c->r[3] + c->r[17];
  c->r[5] = c->r[3] << 1;
  c->r[3] = 0x8ef0000u;
  c->r[3] = c->r[3] + 21832u;
  c->r[17] = c->r[3] + c->r[5];
  c->r[3] = LHU(c->r[17] + 0u);
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef0f70;
  }
  { uint32_t a = c->r[4], b = c->r[2]; (void)a; (void)b; int t_ = (int32_t)a < 0;
    if (t_) { c->r[4] = LHU(c->r[17] + 0u); goto L_08ef0f30; }
  }
  c->r[31] = 0x08ef0f2c;  psp_call(c, 0x08ef3b3c);
  c->r[4] = LHU(c->r[17] + 0u);
L_08ef0f30:;
  c->r[31] = 0x08ef0f38;  psp_call(c, 0x08ef3b34);
  c->r[3] = LHU(c->r[17] + 0u);
  c->r[2] = 0x8ef0000u;
  c->r[4] = c->r[19] + 0u;
  SW((c->r[2] + 25328u), c->r[3]);
  c->r[2] = 0x8ef0000u;
  c->r[6] = LBU(c->r[2] + 25332u);
  c->r[3] = 0u + 1u;
  c->r[5] = c->r[16] + 0u;
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[6] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8ef0000u;
  c->r[31] = 0x08ef0f70; SB((c->r[2] + 25332u), c->r[3]); libcharalist_08eeb400_f_08ef1054(c);
L_08ef0f70:;
  c->r[31] = LW(c->r[29] + 28u);
L_08ef0f74:;
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 32u; return;
}

void libcharalist_08eeb400_f_08ef0f8c(CPU *c) {
  TRC(0x08ef0f8c);
  HOOK(0x08ef0f8c);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  c->r[17] = c->r[4] + 0u;
  c->r[31] = 0x08ef0fa4; SW((c->r[29] + 4u), c->r[16]); psp_call(c, 0x08ef3474);
  c->r[16] = c->r[2] & 0xffffu;
  c->r[31] = 0x08ef0fb0; c->r[4] = 0u + 1u; psp_call(c, 0x08ef349c);
  c->r[31] = 0x08ef0fb8;  psp_call(c, 0x08ef32bc);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u + 1u; goto L_08ef0fd8; }
  }
  c->r[31] = 0x08ef0fc8; c->r[4] = 0u + 1u; psp_call(c, 0x08ef34cc);
  c->r[31] = 0x08ef0fd0; c->r[4] = 0u + 1u; psp_call(c, 0x08ef347c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = 0u + 14u; if (t_) goto L_08ef0fe4;
  }
L_08ef0fd8:;
  c->r[31] = 0x08ef0fe0;  psp_call(c, 0x08ef34ac);
  c->r[4] = 0u + 14u;
L_08ef0fe4:;
  c->r[31] = 0x08ef0fec; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08ef340c);
  c->r[3] = LW(c->r[17] + 8u);
  c->r[2] = LBU(c->r[3] + 0u);
  c->r[2] = c->r[2] << 28;
  c->r[2] = c->r[2] >> 30;
  c->r[2] = c->r[2] << 2;
  c->r[2] = c->r[2] + c->r[3];
  c->r[5] = LW(c->r[2] + 20u);
  c->r[31] = 0x08ef1010; c->r[4] = 0u + 16768u; psp_call(c, 0x08ef3464);
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08ef101c; c->r[16] = c->r[2] + 0u; psp_call(c, 0x08ef346c);
  c->r[4] = c->r[16] + 4294957504u;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[3] = 0x8ef0000u; goto L_08ef1034; }
  }
  c->r[3] = 0x8ef0000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[3] + 25292u), c->r[4]); if (t_) goto L_08ef1038;
  }
L_08ef1034:;
  SW((c->r[3] + 25292u), 0u);
L_08ef1038:;
  c->r[3] = 0x8ef0000u;
  SW((c->r[3] + 25288u), 0u);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcharalist_08eeb400_f_08ef1054(CPU *c) {
  TRC(0x08ef1054);
  HOOK(0x08ef1054);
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
  c->r[3] = LBU(c->r[4] + 3u);
  c->r[6] = LHU(c->r[4] + 0u);
  c->r[3] = c->r[3] << 29;
  c->r[3] = c->r[3] >> 31;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[7] = c->r[6] & 0x3ffu; if (t_) goto L_08ef12dc;
  }
  c->r[4] = LW(c->r[4] + 8u);
  c->r[3] = c->r[7] & 0xffffu;
  c->r[2] = 0u + 31u;
  c->r[4] = LBU(c->r[4] + 0u);
  c->r[4] = c->r[4] << 28;
  c->r[4] = c->r[4] >> 30;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    c->r[6] = c->r[4] & 0xffffu; if (t_) goto L_08ef113c;
  }
  c->r[2] = 0u + 16u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[6] = 0u + 0u; goto L_08ef1140; }
  }
  c->r[2] = 0u + 14u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef113c;
  }
  c->r[2] = 0u + 11u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef113c;
  }
  c->r[2] = 0u + 13u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef112c;
  }
  c->r[2] = 0u + 12u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef111c;
  }
  c->r[2] = 0u + 18u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[6] & 0xffffu; goto L_08ef1108; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = c->r[7] + 0u; if (t_) goto L_08ef1144;
  }
L_08ef1108:;
  c->r[2] = 0u + 2u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08ef1140;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[6] = 0u + 1u; if (t_) goto L_08ef1140;
  }
L_08ef111c:;
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef1140;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[7] = 0u + 44u; if (t_) goto L_08ef1140;
  }
L_08ef112c:;
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef1140;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[7] = 0u + 41u; if (t_) goto L_08ef1140;
  }
L_08ef113c:;
  c->r[6] = 0u + 0u;
L_08ef1140:;
  c->r[4] = c->r[7] + 0u;
L_08ef1144:;
  c->r[31] = 0x08ef114c; c->r[5] = c->r[6] + 0u; libcharalist_08eeb400_f_08eeba5c(c);
  c->r[19] = c->r[2] + 0u;
  { uint32_t a = c->r[19], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 44u); goto L_08ef12e0; }
  }
  c->r[2] = 0x8ef0000u;
  c->r[2] = c->r[2] + 22364u;
  c->r[30] = 0u + 0u;
  SW((c->r[29] + 60u), 0u);
  SW((c->r[29] + 56u), c->r[2]);
  c->r[2] = LW(c->r[29] + 56u);
L_08ef1170:;
  c->r[4] = 0u + 1u;
  c->r[5] = 0u + 0u;
  c->r[23] = LH(c->r[2] + 0u);
  c->r[16] = LH(c->r[2] + 2u);
  c->r[7] = c->r[19] + 0u;
  c->r[31] = 0x08ef118c; c->r[6] = c->r[23] & 0xffffu; psp_call(c, 0x08ef32fc);
  c->r[17] = c->r[2] & 0xffffu;
  c->r[6] = c->r[16] & 0xffffu;
  c->r[4] = 0u + 1u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08ef11a4; c->r[7] = c->r[19] + 0u; psp_call(c, 0x08ef32fc);
  c->r[3] = c->r[2] & 0xffffu;
  { uint32_t a = c->r[17], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = LW(c->r[29] + 56u); goto L_08ef12ac; }
  }
  c->r[22] = c->r[30] & 0xffffu;
  { uint32_t a = c->r[22], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[18] = 0u + 0u; if (t_) goto L_08ef127c;
  }
  c->r[17] = 0x8ef0000u;
  c->r[17] = c->r[17] + 25248u;
L_08ef11c4:;
  c->r[3] = LHU(c->r[17] + 94u);
  c->r[2] = 0x8ef0000u;
  c->r[2] = c->r[2] + 22364u;
  c->r[3] = c->r[3] << 2;
  c->r[2] = c->r[2] + c->r[3];
  c->r[20] = LH(c->r[2] + 0u);
  c->r[21] = LH(c->r[2] + 2u);
  c->r[6] = c->r[23] & 0xffffu;
  c->r[4] = 0u + 1u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08ef11f4; c->r[7] = c->r[19] + 0u; psp_call(c, 0x08ef32fc);
  c->r[6] = c->r[20] & 0xffffu;
  c->r[20] = c->r[2] & 0xffffu;
  c->r[4] = 0u + 1u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08ef120c; c->r[7] = c->r[19] + 0u; psp_call(c, 0x08ef32fc);
  c->r[3] = c->r[2] & 0xffffu;
  { uint32_t a = c->r[20], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[18] = c->r[18] + 1u; goto L_08ef1270; }
  }
  { uint32_t a = c->r[16], b = c->r[21]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef127c;
  }
  c->r[3] = 0u + 4294967295u;
  { uint32_t a = c->r[16], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef126c;
  }
  { uint32_t a = c->r[21], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef126c;
  }
  c->r[6] = c->r[16] & 0xffffu;
  c->r[4] = 0u + 1u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08ef1248; c->r[7] = c->r[19] + 0u; psp_call(c, 0x08ef32fc);
  c->r[6] = c->r[21] & 0xffffu;
  c->r[20] = c->r[2] & 0xffffu;
  c->r[4] = 0u + 1u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08ef1260; c->r[7] = c->r[19] + 0u; psp_call(c, 0x08ef32fc);
  c->r[3] = c->r[2] & 0xffffu;
  { uint32_t a = c->r[20], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef127c;
  }
L_08ef126c:;
  c->r[18] = c->r[18] + 1u;
L_08ef1270:;
  c->r[3] = (int32_t)c->r[18] < (int32_t)c->r[22];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 2u; if (t_) goto L_08ef11c4;
  }
L_08ef127c:;
  { uint32_t a = c->r[18], b = c->r[22]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08ef12a8;
  }
  c->r[3] = c->r[30] & 0xffffu;
  c->r[4] = c->r[3] << 1;
  c->r[3] = 0x8ef0000u;
  c->r[3] = c->r[3] + 25248u;
  c->r[4] = c->r[3] + c->r[4];
  c->r[3] = LW(c->r[29] + 60u);
  SH((c->r[4] + 94u), c->r[3]);
  c->r[3] = c->r[30] + 1u;
  c->r[30] = c->r[3] & 0xffffu;
L_08ef12a8:;
  c->r[3] = LW(c->r[29] + 56u);
L_08ef12ac:;
  c->r[3] = c->r[3] + 4u;
  SW((c->r[29] + 56u), c->r[3]);
  c->r[3] = LW(c->r[29] + 60u);
  c->r[3] = c->r[3] + 1u;
  SW((c->r[29] + 60u), c->r[3]);
  c->r[3] = (int32_t)c->r[3] < 124;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = LW(c->r[29] + 56u); goto L_08ef1170; }
  }
  c->r[3] = 0x8ef0000u;
  SH((c->r[3] + 25340u), c->r[30]);
  c->r[3] = 0x8ef0000u;
  SH((c->r[3] + 25268u), 0u);
L_08ef12dc:;
  c->r[31] = LW(c->r[29] + 44u);
L_08ef12e0:;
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

void libcharalist_08eeb400_f_08ef130c(CPU *c) {
  TRC(0x08ef130c);
  HOOK(0x08ef130c);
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
  c->r[30] = c->r[9] + 0u;
  SW((c->r[29] + 8u), c->r[16]);
  c->r[21] = c->r[4] + 0u;
  c->r[20] = c->r[6] + 0u;
  c->r[22] = c->r[7] + 0u;
  c->r[19] = c->r[8] + 0u;
  c->r[23] = c->r[10] + 0u;
  { uint32_t a = c->r[30], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[18] = 0u + 0u; if (t_) goto L_08ef1360;
  }
  { uint32_t a = c->r[23], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[5] & 0xffffu; goto L_08ef1368; }
  }
L_08ef1360:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[21] + 0u; if (t_) goto L_08ef16a8;
  }
L_08ef1368:;
  c->r[31] = 0x08ef1370; c->r[5] = 0u + 0u; psp_call(c, 0x08ef32e4);
  c->r[3] = 0u + 1012u;
  c->r[16] = 0u + 0u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    c->r[17] = 0u + 0u; if (t_) goto L_08ef1410;
  }
  c->r[3] = 0u + 1011u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[16] = 0u + 168u; goto L_08ef1408; }
  }
  c->r[3] = 0u + 1010u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[17] = 0u + 204u; goto L_08ef13fc; }
  }
  c->r[3] = 0u + 1009u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[17] = 0u + 153u; goto L_08ef13f0; }
  }
  c->r[3] = 0u + 1008u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[17] = 0u + 102u; goto L_08ef13e4; }
  }
  c->r[3] = 0u + 1007u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[17] = 0u + 51u; goto L_08ef13d8; }
  }
  c->r[3] = 0u + 1000u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[16] = 0u + 84u; goto L_08ef13d0; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = c->r[2] + 0u; if (t_) goto L_08ef1420;
  }
L_08ef13d0:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[18] = 0u + 1u; if (t_) goto L_08ef1438;
  }
L_08ef13d8:;
  c->r[16] = 0u + 84u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[18] = 0u + 1u; if (t_) goto L_08ef1438;
  }
L_08ef13e4:;
  c->r[16] = 0u + 84u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[18] = 0u + 1u; if (t_) goto L_08ef1438;
  }
L_08ef13f0:;
  c->r[16] = 0u + 84u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[18] = 0u + 1u; if (t_) goto L_08ef1438;
  }
L_08ef13fc:;
  c->r[16] = 0u + 84u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[18] = 0u + 1u; if (t_) goto L_08ef1438;
  }
L_08ef1408:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[18] = 0u + 1u; if (t_) goto L_08ef1438;
  }
L_08ef1410:;
  c->r[17] = 0u + 51u;
  c->r[16] = 0u + 168u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[18] = 0u + 1u; if (t_) goto L_08ef1438;
  }
L_08ef1420:;
  c->r[31] = 0x08ef1428; c->r[5] = c->r[29] + 60u; psp_call(c, 0x08ef32f4);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[21] + 0u; goto L_08ef143c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[21] + 0u; if (t_) goto L_08ef16a8;
  }
L_08ef1438:;
  c->r[4] = c->r[21] + 0u;
L_08ef143c:;
  c->r[31] = 0x08ef1444; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08ef2d14);
  c->r[21] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[4] = c->r[21] + 0u;
  c->r[31] = 0x08ef1458; c->r[6] = c->r[5] + 0u; psp_call(c, 0x08ef2d5c);
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[5] = c->r[23] + 0u; goto L_08ef1524; }
  }
  c->r[5] = c->r[23] + 0u;
  c->r[31] = 0x08ef146c; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08ef29ec);
  c->r[3] = c->r[19] << 4;
  c->r[4] = c->r[3] + c->r[19];
  c->r[3] = c->r[4] << 2;
  c->r[4] = c->r[3] - c->r[4];
  c->r[3] = 0x51eb0000u;
  c->r[6] = c->r[3] | 0x851fu;
  { int64_t p = (int64_t)(int32_t)c->r[6] * (int32_t)c->r[4]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[5] = c->r[4] >> 31;
  c->r[3] = c->r[19] << 3;
  c->r[4] = c->r[3] - c->r[19];
  c->r[3] = c->r[4] << 2;
  c->r[3] = c->r[3] - c->r[4];
  c->r[4] = c->hi;
  c->r[3] = c->r[3] << 2;
  { int64_t p = (int64_t)(int32_t)c->r[6] * (int32_t)c->r[3]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[4] = (uint32_t)((int32_t)c->r[4] >> 5);
  c->r[7] = c->r[4] + c->r[5];
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 51u;
  c->r[2] = c->hi;
  c->r[3] = c->r[3] >> 31;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 5);
  c->r[8] = c->r[2] + c->r[3];
  c->r[31] = 0x08ef14d0; c->r[6] = 0u + 84u; psp_call(c, 0x08ef2c8c);
  c->r[3] = c->r[19] << 1;
  c->r[3] = c->r[3] + c->r[19];
  c->r[4] = c->r[3] << 1;
  c->r[3] = 0x51eb0000u;
  c->r[3] = c->r[3] | 0x851fu;
  { int64_t p = (int64_t)(int32_t)c->r[3] * (int32_t)c->r[4]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[5] = c->r[20] + 0u;
  c->r[8] = c->r[17] + 0u;
  c->r[9] = c->r[16] + 0u;
  c->r[7] = 0u + 0u;
  c->r[3] = c->r[4] >> 31;
  c->r[4] = c->r[2] + 0u;
  c->r[2] = c->hi;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 5);
  c->r[2] = c->r[2] + c->r[3];
  c->r[10] = 0u + 0u;
  c->r[6] = c->r[22] - c->r[2];
  c->r[31] = 0x08ef151c; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 44u); if (t_) goto L_08ef16ac;
  }
L_08ef1524:;
  c->r[31] = 0x08ef152c; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08ef29ec);
  c->r[3] = c->r[19] << 4;
  c->r[4] = c->r[3] + c->r[19];
  c->r[3] = c->r[4] << 2;
  c->r[4] = c->r[3] - c->r[4];
  c->r[3] = 0x51eb0000u;
  c->r[7] = c->r[3] | 0x851fu;
  { int64_t p = (int64_t)(int32_t)c->r[7] * (int32_t)c->r[4]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[6] = c->r[4] >> 31;
  c->r[5] = c->r[19] << 6;
  c->r[3] = c->r[5] >> 31;
  c->r[4] = c->r[2] + 0u;
  c->r[2] = c->hi;
  { int64_t p = (int64_t)(int32_t)c->r[7] * (int32_t)c->r[5]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 5);
  c->r[16] = c->r[2] + c->r[6];
  c->r[6] = 0u + 64u;
  c->r[2] = c->hi;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 5);
  c->r[5] = 0u + 51u;
  c->r[8] = c->r[2] + c->r[3];
  c->r[31] = 0x08ef1584; c->r[7] = c->r[16] + 0u; psp_call(c, 0x08ef2c8c);
  c->r[3] = 0x51eb0000u;
  c->r[4] = c->r[19] << 4;
  c->r[3] = c->r[3] | 0x851fu;
  { int64_t p = (int64_t)(int32_t)c->r[3] * (int32_t)c->r[4]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[6] = c->r[4] >> 31;
  c->r[5] = c->r[20] + 0u;
  c->r[7] = 0u + 0u;
  c->r[9] = 0u + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[2] = c->hi;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 5);
  c->r[2] = c->r[2] + c->r[6];
  c->r[3] = LBU(c->r[29] + 61u);
  c->r[6] = c->r[22] + c->r[2];
  c->r[10] = 0u + 0u;
  c->r[2] = c->r[3] << 4;
  c->r[3] = c->r[2] + c->r[3];
  c->r[2] = c->r[3] << 2;
  c->r[8] = c->r[2] - c->r[3];
  c->r[31] = 0x08ef15d8; c->r[11] = 0u + 0u; psp_call(c, 0x08ef2c84);
  c->r[3] = LBU(c->r[29] + 62u);
  c->r[5] = c->r[30] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 0u;
  c->r[9] = c->r[3] & 0xfu;
  c->r[7] = 0u + 0u;
  c->r[31] = 0x08ef15f8; c->r[8] = 0u + 0u; psp_call(c, 0x08ef2a04);
  c->r[3] = c->r[19] << 2;
  c->r[4] = c->r[3] + c->r[19];
  c->r[3] = c->r[4] << 2;
  c->r[3] = c->r[4] + c->r[3];
  c->r[4] = c->r[3] << 1;
  c->r[3] = 0x51eb0000u;
  c->r[3] = c->r[3] | 0x851fu;
  { int64_t p = (int64_t)(int32_t)c->r[3] * (int32_t)c->r[4]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[7] = c->r[16] + 0u;
  c->r[5] = 0u + 51u;
  c->r[6] = 0u + 50u;
  c->r[3] = c->r[4] >> 31;
  c->r[4] = c->r[2] + 0u;
  c->r[2] = c->hi;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 5);
  c->r[31] = 0x08ef163c; c->r[8] = c->r[2] + c->r[3]; psp_call(c, 0x08ef2c8c);
  c->r[12] = LBU(c->r[29] + 60u);
  c->r[4] = 0u + 5u;
  c->r[3] = 0x66660000u;
  div_(c, (int32_t)c->r[12], (int32_t)c->r[4]);
  c->r[8] = c->r[3] | 0x6667u;
  c->r[3] = c->r[12] >> 31;
  c->r[5] = c->r[20] + 0u;
  c->r[6] = c->r[22] + 0u;
  c->r[7] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[11] = 0u + 0u;
  c->r[9] = c->hi;
  { int64_t p = (int64_t)(int32_t)c->r[8] * (int32_t)c->r[12]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[4] = c->r[2] + 0u;
  c->r[2] = c->r[9] << 4;
  c->r[8] = c->r[2] + c->r[9];
  c->r[2] = c->r[8] << 2;
  c->r[8] = c->r[2] - c->r[8];
  c->r[2] = c->hi;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 1);
  c->r[3] = c->r[2] + c->r[3];
  c->r[2] = c->r[3] << 2;
  c->r[3] = c->r[2] + c->r[3];
  c->r[2] = c->r[3] << 2;
  c->r[2] = c->r[3] + c->r[2];
  c->r[31] = 0x08ef16a8; c->r[9] = c->r[2] << 1; psp_call(c, 0x08ef2c84);
L_08ef16a8:;
  c->r[31] = LW(c->r[29] + 44u);
L_08ef16ac:;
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

void libcharalist_08eeb400_f_08ef16d8(CPU *c) {
  TRC(0x08ef16d8);
  HOOK(0x08ef16d8);
  c->r[6] = c->r[4] & 0xffffu;
  c->r[8] = 0u + 0u;
  c->r[7] = 0u + 40u;
  c->r[4] = 0x8ef0000u;
  c->r[4] = c->r[4] + 23212u;
  c->r[2] = c->r[8] + c->r[7];
L_08ef16f0:;
  { uint32_t a = c->r[2], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[5] = (uint32_t)((int32_t)c->r[2] >> 1); if (t_) goto L_08ef1700;
  }
  c->r[2] = c->r[2] + 1u;
  c->r[5] = (uint32_t)((int32_t)c->r[2] >> 1);
L_08ef1700:;
  c->r[2] = c->r[5] << 1;
  c->r[2] = c->r[2] + c->r[5];
  c->r[2] = c->r[2] << 3;
  c->r[2] = c->r[4] + c->r[2];
  c->r[3] = LHU(c->r[2] + 0u);
  c->r[3] = c->r[3] & 0x3ffu;
  { uint32_t a = c->r[3], b = c->r[6]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[6]; goto L_08ef1728; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08ef1744;
  }
L_08ef1728:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[7] = c->r[5] + 4294967295u; goto L_08ef1734; }
  }
  c->r[8] = c->r[5] + 1u;
L_08ef1734:;
  c->r[1] = (int32_t)c->r[7] < (int32_t)c->r[8];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[8] + c->r[7]; goto L_08ef16f0; }
  }
  c->r[2] = 0u + 0u;
L_08ef1744:;
   return;
}

typedef struct { uint32_t addr; void (*fn)(CPU *); } FnEntry;
const FnEntry libcharalist_08eeb400_fns[] = {
  {0x08eeb400, libcharalist_08eeb400_f_08eeb400},
  {0x08eeb498, libcharalist_08eeb400_f_08eeb498},
  {0x08eeb540, libcharalist_08eeb400_f_08eeb540},
  {0x08eeb578, libcharalist_08eeb400_f_08eeb578},
  {0x08eeb644, libcharalist_08eeb400_f_08eeb644},
  {0x08eeb6f4, libcharalist_08eeb400_f_08eeb6f4},
  {0x08eeb7e0, libcharalist_08eeb400_f_08eeb7e0},
  {0x08eeba5c, libcharalist_08eeb400_f_08eeba5c},
  {0x08eebacc, libcharalist_08eeb400_f_08eebacc},
  {0x08eebb5c, libcharalist_08eeb400_f_08eebb5c},
  {0x08eebb84, libcharalist_08eeb400_f_08eebb84},
  {0x08eebb94, libcharalist_08eeb400_f_08eebb94},
  {0x08eebc10, libcharalist_08eeb400_f_08eebc10},
  {0x08eebc30, libcharalist_08eeb400_f_08eebc30},
  {0x08eebe4c, libcharalist_08eeb400_f_08eebe4c},
  {0x08eebe84, libcharalist_08eeb400_e_08eebe84},
  {0x08eebf08, libcharalist_08eeb400_e_08eebf08},
  {0x08eebf28, libcharalist_08eeb400_e_08eebf28},
  {0x08eebf38, libcharalist_08eeb400_e_08eebf38},
  {0x08eebf48, libcharalist_08eeb400_e_08eebf48},
  {0x08eebf8c, libcharalist_08eeb400_e_08eebf8c},
  {0x08eebfac, libcharalist_08eeb400_e_08eebfac},
  {0x08eebfec, libcharalist_08eeb400_f_08eebfec},
  {0x08eec120, libcharalist_08eeb400_f_08eec120},
  {0x08eec2f8, libcharalist_08eeb400_f_08eec2f8},
  {0x08eec320, libcharalist_08eeb400_f_08eec320},
  {0x08eec348, libcharalist_08eeb400_f_08eec348},
  {0x08eec754, libcharalist_08eeb400_f_08eec754},
  {0x08eec798, libcharalist_08eeb400_f_08eec798},
  {0x08eecc54, libcharalist_08eeb400_f_08eecc54},
  {0x08eecdec, libcharalist_08eeb400_f_08eecdec},
  {0x08eed224, libcharalist_08eeb400_f_08eed224},
  {0x08eed554, libcharalist_08eeb400_f_08eed554},
  {0x08eed69c, libcharalist_08eeb400_f_08eed69c},
  {0x08eed764, libcharalist_08eeb400_f_08eed764},
  {0x08eed9f0, libcharalist_08eeb400_f_08eed9f0},
  {0x08eeda98, libcharalist_08eeb400_f_08eeda98},
  {0x08eedc98, libcharalist_08eeb400_f_08eedc98},
  {0x08eedf1c, libcharalist_08eeb400_f_08eedf1c},
  {0x08eee220, libcharalist_08eeb400_f_08eee220},
  {0x08eee36c, libcharalist_08eeb400_f_08eee36c},
  {0x08eee430, libcharalist_08eeb400_f_08eee430},
  {0x08eee7d8, libcharalist_08eeb400_f_08eee7d8},
  {0x08eeebd0, libcharalist_08eeb400_f_08eeebd0},
  {0x08eeed8c, libcharalist_08eeb400_f_08eeed8c},
  {0x08eef050, libcharalist_08eeb400_f_08eef050},
  {0x08eef158, libcharalist_08eeb400_f_08eef158},
  {0x08eef368, libcharalist_08eeb400_f_08eef368},
  {0x08eef664, libcharalist_08eeb400_f_08eef664},
  {0x08eefc44, libcharalist_08eeb400_f_08eefc44},
  {0x08ef059c, libcharalist_08eeb400_f_08ef059c},
  {0x08ef0c1c, libcharalist_08eeb400_f_08ef0c1c},
  {0x08ef0d14, libcharalist_08eeb400_f_08ef0d14},
  {0x08ef0f8c, libcharalist_08eeb400_f_08ef0f8c},
  {0x08ef1054, libcharalist_08eeb400_f_08ef1054},
  {0x08ef130c, libcharalist_08eeb400_f_08ef130c},
  {0x08ef16d8, libcharalist_08eeb400_f_08ef16d8},
};
const unsigned libcharalist_08eeb400_nfns = 57;
typedef struct { uint32_t stub, nid; const char *lib, *name; } ImportEntry;
const ImportEntry libcharalist_08eeb400_imports[] = {
  {0x08ef174c, 0x00d1378f, "libehsys", "nid_00d1378f"},
  {0x08ef1754, 0x4bdeb2a8, "libehsys", "nid_4bdeb2a8"},
  {0x08ef175c, 0xd9392ccb, "libehsys", "nid_d9392ccb"},
  {0x08ef1764, 0xcab439df, "libehsys", "nid_cab439df"},
  {0x08ef176c, 0x7661e728, "libehsys", "sprintf"},
  {0x08ef1774, 0x411b4582, "libehsys", "nid_411b4582"},
  {0x08ef177c, 0xeb6d20a5, "libehsys", "nid_eb6d20a5"},
  {0x08ef1784, 0xe13b6dae, "libehsys", "nid_e13b6dae"},
  {0x08ef178c, 0x09f5941e, "libehsys", "nid_09f5941e"},
  {0x08ef1794, 0x481c9ada, "libehsys", "nid_481c9ada"},
  {0x08ef179c, 0xb1a37f44, "libehsys", "nid_b1a37f44"},
  {0x08ef17a4, 0xad8af84f, "libehsys", "nid_ad8af84f"},
  {0x08ef17ac, 0x10f3bb61, "libehsys", "nid_10f3bb61"},
  {0x08ef17b4, 0xb8d7c11e, "libehsys", "nid_b8d7c11e"},
  {0x08ef17bc, 0xab7592ff, "libehsys", "nid_ab7592ff"},
  {0x08ef17c4, 0x81d0d1f7, "libehsys", "nid_81d0d1f7"},
  {0x08ef17cc, 0xa48d2592, "libehsys", "nid_a48d2592"},
  {0x08ef17d4, 0x1b00fb95, "libehsys", "nid_1b00fb95"},
  {0x08ef17dc, 0xe821e845, "libehsys", "nid_e821e845"},
  {0x08ef17e4, 0x27f9052c, "libehsys", "nid_27f9052c"},
  {0x08ef17ec, 0xec6f1cf2, "libehsys", "nid_ec6f1cf2"},
  {0x08ef17f4, 0xb49a7697, "libehsys", "nid_b49a7697"},
  {0x08ef17fc, 0x476fd94a, "libehsys", "nid_476fd94a"},
  {0x08ef1804, 0xc0ab8932, "libehsys", "nid_c0ab8932"},
  {0x08ef180c, 0x7ab35214, "libehsys", "nid_7ab35214"},
  {0x08ef1814, 0x52df196c, "libehsys", "strlen"},
  {0x08ef181c, 0x3eb35691, "libehsys", "nid_3eb35691"},
  {0x08ef1824, 0x4c0e0274, "libehsys", "nid_4c0e0274"},
  {0x08ef182c, 0x0d188658, "libehsys", "nid_0d188658"},
  {0x08ef1834, 0x60054052, "libehsys", "nid_60054052"},
  {0x08ef183c, 0xb2eca684, "libehsys", "nid_b2eca684"},
  {0x08ef1844, 0x7e66d731, "libehsys", "nid_7e66d731"},
  {0x08ef184c, 0x977de386, "libehsys", "sceKernelLoadModule"},
  {0x08ef1854, 0xb7f46618, "libehsys", "nid_b7f46618"},
  {0x08ef185c, 0x50f0c1ec, "libehsys", "sceKernelStartModule"},
  {0x08ef1864, 0xd1ff982a, "libehsys", "sceKernelStopModule"},
  {0x08ef186c, 0x2e0911aa, "libehsys", "sceKernelUnloadModule"},
  {0x08ef1874, 0xcc1d3699, "libehsys", "nid_cc1d3699"},
  {0x08ef187c, 0x748cbed9, "libehsys", "sceKernelQueryModuleInfo"},
  {0x08ef1884, 0xf0a26395, "libehsys", "sceKernelGetModuleId"},
  {0x08ef188c, 0xd8b73127, "libehsys", "sceKernelGetModuleIdByAddress"},
  {0x08ef1894, 0x644395e2, "libehsys", "sceKernelGetModuleIdList"},
  {0x08ef189c, 0x79d1c3fa, "libehsys", "sceKernelDcacheWritebackAll"},
  {0x08ef18a4, 0xb435dec5, "libehsys", "sceKernelDcacheWritebackInvalidateAll"},
  {0x08ef18ac, 0x37fb5c42, "libehsys", "sceKernelGetGPI"},
  {0x08ef18b4, 0x13a5abef, "libehsys", "sceKernelPrintf"},
  {0x08ef18bc, 0xea748e31, "libehsys", "sceKernelChangeCurrentThreadAttr"},
  {0x08ef18c4, 0x369ed59d, "libehsys", "sceKernelGetSystemTimeLow"},
  {0x08ef18cc, 0x82bc5777, "libehsys", "sceKernelGetSystemTimeWide"},
  {0x08ef18d4, 0xc07bb470, "libehsys", "sceKernelCreateFpl"},
  {0x08ef18dc, 0xd979e9bf, "libehsys", "sceKernelAllocateFpl"},
  {0x08ef18e4, 0xf6414a71, "libehsys", "sceKernelFreeFpl"},
  {0x08ef18ec, 0xed1410e0, "libehsys", "sceKernelDeleteFpl"},
  {0x08ef18f4, 0xf919f628, "libehsys", "sceKernelTotalFreeMemSize"},
  {0x08ef18fc, 0xa291f107, "libehsys", "sceKernelMaxFreeMemSize"},
  {0x08ef1904, 0xf27a9c51, "libehsys", "sceIoRemove"},
  {0x08ef190c, 0x06a70004, "libehsys", "sceIoMkdir"},
  {0x08ef1914, 0x1117c65f, "libehsys", "sceIoRmdir"},
  {0x08ef191c, 0x779103a0, "libehsys", "sceIoRename"},
  {0x08ef1924, 0x55f4717d, "libehsys", "sceIoChdir"},
  {0x08ef192c, 0x54f5fb11, "libehsys", "sceIoDevctl"},
  {0x08ef1934, 0xab96437f, "libehsys", "sceIoSync"},
  {0x08ef193c, 0x08bd7374, "libehsys", "sceIoGetDevType"},
  {0x08ef1944, 0x109f50bc, "libehsys", "sceIoOpen"},
  {0x08ef194c, 0x810c4bc3, "libehsys", "sceIoClose"},
  {0x08ef1954, 0x63632449, "libehsys", "sceIoIoctl"},
  {0x08ef195c, 0x27eb27b8, "libehsys", "sceIoLseek"},
  {0x08ef1964, 0x68963324, "libehsys", "sceIoLseek32"},
  {0x08ef196c, 0x6a638d83, "libehsys", "sceIoRead"},
  {0x08ef1974, 0x42ec03ac, "libehsys", "sceIoWrite"},
  {0x08ef197c, 0x3251ea56, "libehsys", "sceIoPollAsync"},
  {0x08ef1984, 0xe23eec33, "libehsys", "sceIoWaitAsync"},
  {0x08ef198c, 0x35dbd746, "libehsys", "sceIoWaitAsyncCB"},
  {0x08ef1994, 0xa12a0514, "libehsys", "sceIoSetAsyncCallback"},
  {0x08ef199c, 0x89aa9906, "libehsys", "sceIoOpenAsync"},
  {0x08ef19a4, 0xff5940b6, "libehsys", "sceIoCloseAsync"},
  {0x08ef19ac, 0xe95a012b, "libehsys", "sceIoIoctlAsync"},
  {0x08ef19b4, 0x71b19e77, "libehsys", "sceIoLseekAsync"},
  {0x08ef19bc, 0x1b385d8f, "libehsys", "sceIoLseek32Async"},
  {0x08ef19c4, 0xa0b5a7c2, "libehsys", "sceIoReadAsync"},
  {0x08ef19cc, 0x0facab19, "libehsys", "sceIoWriteAsync"},
  {0x08ef19d4, 0xb293727f, "libehsys", "sceIoChangeAsyncPriority"},
  {0x08ef19dc, 0xe8bc6571, "libehsys", "sceIoCancel"},
  {0x08ef19e4, 0x5c2be2cc, "libehsys", "sceIoGetFdList"},
  {0x08ef19ec, 0xb29ddf9c, "libehsys", "sceIoDopen"},
  {0x08ef19f4, 0xeb092469, "libehsys", "sceIoDclose"},
  {0x08ef19fc, 0xe3eb004c, "libehsys", "sceIoDread"},
  {0x08ef1a04, 0xace946e8, "libehsys", "sceIoGetstat"},
  {0x08ef1a0c, 0xe47e40e4, "libehsys", "sceGeEdramGetAddr"},
  {0x08ef1a14, 0x3624ae78, "libehsys", "nid_3624ae78"},
  {0x08ef1a1c, 0x74149c02, "libehsys", "nid_74149c02"},
  {0x08ef1a24, 0x5f01916f, "libehsys", "nid_5f01916f"},
  {0x08ef1a2c, 0xba8cf6b9, "libehsys", "nid_ba8cf6b9"},
  {0x08ef1a34, 0x748a3e9a, "libehsys", "nid_748a3e9a"},
  {0x08ef1a3c, 0x96cdbba5, "libehsys", "nid_96cdbba5"},
  {0x08ef1a44, 0x965ca48b, "libehsys", "nid_965ca48b"},
  {0x08ef1a4c, 0xc346b5c5, "libehsys", "nid_c346b5c5"},
  {0x08ef1a54, 0xba640d21, "libehsys", "nid_ba640d21"},
  {0x08ef1a5c, 0xa109d5df, "libehsys", "nid_a109d5df"},
  {0x08ef1a64, 0xff4aa179, "libehsys", "nid_ff4aa179"},
  {0x08ef1a6c, 0x14b38e31, "libehsys", "nid_14b38e31"},
  {0x08ef1a74, 0xe8d57dc6, "libehsys", "nid_e8d57dc6"},
  {0x08ef1a7c, 0x0f32aa45, "libehsys", "nid_0f32aa45"},
  {0x08ef1a84, 0xcccc2edc, "libehsys", "nid_cccc2edc"},
  {0x08ef1a8c, 0x9b14983b, "libehsys", "nid_9b14983b"},
  {0x08ef1a94, 0xfbcd6a8f, "libehsys", "nid_fbcd6a8f"},
  {0x08ef1a9c, 0x58f73755, "libehsys", "nid_58f73755"},
  {0x08ef1aa4, 0x7e0eadde, "libehsys", "nid_7e0eadde"},
  {0x08ef1aac, 0x4b4f39fc, "libehsys", "nid_4b4f39fc"},
  {0x08ef1ab4, 0xe23d564b, "libehsys", "nid_e23d564b"},
  {0x08ef1abc, 0x117a6250, "libehsys", "nid_117a6250"},
  {0x08ef1ac4, 0x7a69a18e, "libehsys", "nid_7a69a18e"},
  {0x08ef1acc, 0x9e6d4ff2, "libehsys", "nid_9e6d4ff2"},
  {0x08ef1ad4, 0xb2ec763d, "libehsys", "nid_b2ec763d"},
  {0x08ef1adc, 0xf80c91bb, "libehsys", "nid_f80c91bb"},
  {0x08ef1ae4, 0x5071e27a, "libehsys", "nid_5071e27a"},
  {0x08ef1aec, 0x5bc74146, "libehsys", "nid_5bc74146"},
  {0x08ef1af4, 0x9c6dc914, "libehsys", "nid_9c6dc914"},
  {0x08ef1afc, 0x0510d59d, "libehsys", "nid_0510d59d"},
  {0x08ef1b04, 0xf3870132, "libehsys", "nid_f3870132"},
  {0x08ef1b0c, 0x9f92f1f7, "libehsys", "nid_9f92f1f7"},
  {0x08ef1b14, 0x71096c1d, "libehsys", "nid_71096c1d"},
  {0x08ef1b1c, 0x369f1278, "libehsys", "nid_369f1278"},
  {0x08ef1b24, 0xd9f56690, "libehsys", "nid_d9f56690"},
  {0x08ef1b2c, 0x8f2316e1, "libehsys", "nid_8f2316e1"},
  {0x08ef1b34, 0xa0547747, "libehsys", "nid_a0547747"},
  {0x08ef1b3c, 0x388d8736, "libehsys", "nid_388d8736"},
  {0x08ef1b44, 0x05750a7c, "libehsys", "nid_05750a7c"},
  {0x08ef1b4c, 0xe4e2ad90, "libehsys", "nid_e4e2ad90"},
  {0x08ef1b54, 0xcb7dc84f, "libehsys", "nid_cb7dc84f"},
  {0x08ef1b5c, 0xfbf63762, "libehsys", "nid_fbf63762"},
  {0x08ef1b64, 0xa79e81d7, "libehsys", "nid_a79e81d7"},
  {0x08ef1b6c, 0xe4a45c4a, "libehsys", "nid_e4a45c4a"},
  {0x08ef1b74, 0x1290e81a, "libehsys", "nid_1290e81a"},
  {0x08ef1b7c, 0xf0e6ee76, "libehsys", "nid_f0e6ee76"},
  {0x08ef1b84, 0x3e91b57c, "libehsys", "nid_3e91b57c"},
  {0x08ef1b8c, 0x178a6887, "libehsys", "nid_178a6887"},
  {0x08ef1b94, 0xe350525e, "libehsys", "nid_e350525e"},
  {0x08ef1b9c, 0x0f2615a4, "libehsys", "nid_0f2615a4"},
  {0x08ef1ba4, 0x41810056, "libehsys", "nid_41810056"},
  {0x08ef1bac, 0x9094a8c2, "libehsys", "nid_9094a8c2"},
  {0x08ef1bb4, 0xbc927494, "libehsys", "nid_bc927494"},
  {0x08ef1bbc, 0x53a44c1f, "libehsys", "nid_53a44c1f"},
  {0x08ef1bc4, 0xffef73eb, "libehsys", "nid_ffef73eb"},
  {0x08ef1bcc, 0x68522d68, "libehsys", "nid_68522d68"},
  {0x08ef1bd4, 0x5c5f727c, "libehsys", "nid_5c5f727c"},
  {0x08ef1bdc, 0x8d9b9a1a, "libehsys", "nid_8d9b9a1a"},
  {0x08ef1be4, 0x5ba364bb, "libehsys", "nid_5ba364bb"},
  {0x08ef1bec, 0x6768dc54, "libehsys", "nid_6768dc54"},
  {0x08ef1bf4, 0xecf09c07, "libehsys", "nid_ecf09c07"},
  {0x08ef1bfc, 0x43e715b7, "libehsys", "nid_43e715b7"},
  {0x08ef1c04, 0x3a4d566b, "libehsys", "nid_3a4d566b"},
  {0x08ef1c0c, 0x3ba5c5cc, "libehsys", "nid_3ba5c5cc"},
  {0x08ef1c14, 0x16ab1034, "libehsys", "nid_16ab1034"},
  {0x08ef1c1c, 0xbdea3115, "libehsys", "nid_bdea3115"},
  {0x08ef1c24, 0x8053c305, "libehsys", "nid_8053c305"},
  {0x08ef1c2c, 0x9a2224d3, "libehsys", "nid_9a2224d3"},
  {0x08ef1c34, 0xd4042f7c, "libehsys", "nid_d4042f7c"},
  {0x08ef1c3c, 0x806b7b05, "libehsys", "nid_806b7b05"},
  {0x08ef1c44, 0x8641512c, "libehsys", "nid_8641512c"},
  {0x08ef1c4c, 0x7e5aed26, "libehsys", "nid_7e5aed26"},
  {0x08ef1c54, 0x7debf6fa, "libehsys", "nid_7debf6fa"},
  {0x08ef1c5c, 0xb07562ab, "libehsys", "nid_b07562ab"},
  {0x08ef1c64, 0xbe7b518f, "libehsys", "nid_be7b518f"},
  {0x08ef1c6c, 0xe4ebcee2, "libehsys", "nid_e4ebcee2"},
  {0x08ef1c74, 0x050a7eb0, "libehsys", "nid_050a7eb0"},
  {0x08ef1c7c, 0x29631777, "libehsys", "nid_29631777"},
  {0x08ef1c84, 0xb47bc55f, "libehsys", "nid_b47bc55f"},
  {0x08ef1c8c, 0x4eedc120, "libehsys", "nid_4eedc120"},
  {0x08ef1c94, 0xf99f7ffb, "libehsys", "nid_f99f7ffb"},
  {0x08ef1c9c, 0xa24af273, "libehsys", "nid_a24af273"},
  {0x08ef1ca4, 0xe587a0ab, "libehsys", "nid_e587a0ab"},
  {0x08ef1cac, 0xb8730cb7, "libehsys", "nid_b8730cb7"},
  {0x08ef1cb4, 0xb3483885, "libehsys", "nid_b3483885"},
  {0x08ef1cbc, 0xf668966a, "libehsys", "nid_f668966a"},
  {0x08ef1cc4, 0xc14ca370, "libehsys", "nid_c14ca370"},
  {0x08ef1ccc, 0xb0b70670, "libehsys", "nid_b0b70670"},
  {0x08ef1cd4, 0x59441f22, "libehsys", "nid_59441f22"},
  {0x08ef1cdc, 0x00cd91e3, "libehsys", "nid_00cd91e3"},
  {0x08ef1ce4, 0x6fa368ce, "libehsys", "nid_6fa368ce"},
  {0x08ef1cec, 0x6caa7395, "libehsys", "nid_6caa7395"},
  {0x08ef1cf4, 0x420e7db5, "libehsys", "nid_420e7db5"},
  {0x08ef1cfc, 0x85144720, "libehsys", "nid_85144720"},
  {0x08ef1d04, 0x233752d9, "libehsys", "nid_233752d9"},
  {0x08ef1d0c, 0x76ea262b, "libehsys", "nid_76ea262b"},
  {0x08ef1d14, 0xa898ccb6, "libehsys", "nid_a898ccb6"},
  {0x08ef1d1c, 0xce3e50f0, "libehsys", "nid_ce3e50f0"},
  {0x08ef1d24, 0xc3955def, "libehsys", "nid_c3955def"},
  {0x08ef1d2c, 0x4f22c9aa, "libehsys", "nid_4f22c9aa"},
  {0x08ef1d34, 0xf2bd0694, "libehsys", "nid_f2bd0694"},
  {0x08ef1d3c, 0xf8cdbcab, "libehsys", "nid_f8cdbcab"},
  {0x08ef1d44, 0xef9740b0, "libehsys", "nid_ef9740b0"},
  {0x08ef1d4c, 0x5739d1f8, "libehsys", "nid_5739d1f8"},
  {0x08ef1d54, 0x9efdc9b9, "libehsys", "nid_9efdc9b9"},
  {0x08ef1d5c, 0xa3b7a6e9, "libehsys", "nid_a3b7a6e9"},
  {0x08ef1d64, 0xb08ec132, "libehsys", "nid_b08ec132"},
  {0x08ef1d6c, 0x8634fba0, "libehsys", "nid_8634fba0"},
  {0x08ef1d74, 0x286a42ae, "libehsys", "nid_286a42ae"},
  {0x08ef1d7c, 0x7812bd99, "libehsys", "nid_7812bd99"},
  {0x08ef1d84, 0x0089b865, "libehsys", "nid_0089b865"},
  {0x08ef1d8c, 0x42c464d5, "libehsys", "nid_42c464d5"},
  {0x08ef1d94, 0x2eb1bd8b, "libehsys", "nid_2eb1bd8b"},
  {0x08ef1d9c, 0x8ca1052f, "libehsys", "nid_8ca1052f"},
  {0x08ef1da4, 0x8ea5cce1, "libehsys", "nid_8ea5cce1"},
  {0x08ef1dac, 0x4258fc8d, "libehsys", "nid_4258fc8d"},
  {0x08ef1db4, 0x3e69656b, "libehsys", "nid_3e69656b"},
  {0x08ef1dbc, 0x32e84473, "libehsys", "nid_32e84473"},
  {0x08ef1dc4, 0x7e266873, "libehsys", "nid_7e266873"},
  {0x08ef1dcc, 0x694ea1d3, "libehsys", "nid_694ea1d3"},
  {0x08ef1dd4, 0xa38aa0e9, "libehsys", "nid_a38aa0e9"},
  {0x08ef1ddc, 0x0d801700, "libehsys", "nid_0d801700"},
  {0x08ef1de4, 0x74161a40, "libehsys", "nid_74161a40"},
  {0x08ef1dec, 0xe0d05cda, "libehsys", "nid_e0d05cda"},
  {0x08ef1df4, 0x5810b6c0, "libehsys", "nid_5810b6c0"},
  {0x08ef1dfc, 0xda34fb1a, "libehsys", "nid_da34fb1a"},
  {0x08ef1e04, 0x40303f26, "libehsys", "nid_40303f26"},
  {0x08ef1e0c, 0x8f3d00d1, "libehsys", "nid_8f3d00d1"},
  {0x08ef1e14, 0x307df57a, "libehsys", "nid_307df57a"},
  {0x08ef1e1c, 0xe64c3946, "libehsys", "nid_e64c3946"},
  {0x08ef1e24, 0xc0028baa, "libehsys", "nid_c0028baa"},
  {0x08ef1e2c, 0xfe3b7eb5, "libehsys", "nid_fe3b7eb5"},
  {0x08ef1e34, 0x9f463359, "libehsys", "nid_9f463359"},
  {0x08ef1e3c, 0xf2609482, "libehsys", "nid_f2609482"},
  {0x08ef1e44, 0x2034ffd9, "libehsys", "nid_2034ffd9"},
  {0x08ef1e4c, 0xce32b68d, "libehsys", "nid_ce32b68d"},
  {0x08ef1e54, 0x295bf133, "libehsys", "nid_295bf133"},
  {0x08ef1e5c, 0xf1ce796c, "libehsys", "nid_f1ce796c"},
  {0x08ef1e64, 0x722a420f, "libehsys", "nid_722a420f"},
  {0x08ef1e6c, 0x333f5b0c, "libehsys", "nid_333f5b0c"},
  {0x08ef1e74, 0xcfc58802, "libehsys", "nid_cfc58802"},
  {0x08ef1e7c, 0xcd8623a1, "libehsys", "nid_cd8623a1"},
  {0x08ef1e84, 0x6e92cf51, "libehsys", "nid_6e92cf51"},
  {0x08ef1e8c, 0x7d47e137, "libehsys", "nid_7d47e137"},
  {0x08ef1e94, 0x67537638, "libehsys", "nid_67537638"},
  {0x08ef1e9c, 0x9cf6e52e, "libehsys", "nid_9cf6e52e"},
  {0x08ef1ea4, 0xde9a11c7, "libehsys", "nid_de9a11c7"},
  {0x08ef1eac, 0x75ed958e, "libehsys", "nid_75ed958e"},
  {0x08ef1eb4, 0x73570699, "libehsys", "nid_73570699"},
  {0x08ef1ebc, 0x3bbf0bd5, "libehsys", "nid_3bbf0bd5"},
  {0x08ef1ec4, 0x839df9e1, "libehsys", "nid_839df9e1"},
  {0x08ef1ecc, 0xeafa1bc0, "libehsys", "nid_eafa1bc0"},
  {0x08ef1ed4, 0xed06f118, "libehsys", "nid_ed06f118"},
  {0x08ef1edc, 0x8049b8df, "libehsys", "nid_8049b8df"},
  {0x08ef1ee4, 0x1f3aaff2, "libehsys", "nid_1f3aaff2"},
  {0x08ef1eec, 0x5341bf3b, "libehsys", "nid_5341bf3b"},
  {0x08ef1ef4, 0x3a786605, "libehsys", "nid_3a786605"},
  {0x08ef1efc, 0xaa6e3aea, "libehsys", "nid_aa6e3aea"},
  {0x08ef1f04, 0xd3890ecb, "libehsys", "nid_d3890ecb"},
  {0x08ef1f0c, 0x15be7861, "libehsys", "nid_15be7861"},
  {0x08ef1f14, 0x310de5c7, "libehsys", "nid_310de5c7"},
  {0x08ef1f1c, 0x8b52b60d, "libehsys", "nid_8b52b60d"},
  {0x08ef1f24, 0xe71b4a22, "libehsys", "nid_e71b4a22"},
  {0x08ef1f2c, 0xbc1d779c, "libehsys", "nid_bc1d779c"},
  {0x08ef1f34, 0x23e473a6, "libehsys", "nid_23e473a6"},
  {0x08ef1f3c, 0x8a435d84, "libehsys", "nid_8a435d84"},
  {0x08ef1f44, 0x37548694, "libehsys", "nid_37548694"},
  {0x08ef1f4c, 0x2314bc7b, "libehsys", "nid_2314bc7b"},
  {0x08ef1f54, 0x06f6a476, "libehsys", "nid_06f6a476"},
  {0x08ef1f5c, 0x1d267982, "libehsys", "nid_1d267982"},
  {0x08ef1f64, 0xcd1f4251, "libehsys", "nid_cd1f4251"},
  {0x08ef1f6c, 0x2c0929fe, "libehsys", "nid_2c0929fe"},
  {0x08ef1f74, 0x5fcda4dc, "libehsys", "nid_5fcda4dc"},
  {0x08ef1f7c, 0x509a66e6, "libehsys", "nid_509a66e6"},
  {0x08ef1f84, 0xa8eb39c9, "libehsys", "nid_a8eb39c9"},
  {0x08ef1f8c, 0xe0786b49, "libehsys", "nid_e0786b49"},
  {0x08ef1f94, 0xe27e6e5e, "libehsys", "nid_e27e6e5e"},
  {0x08ef1f9c, 0x8bfd0b7b, "libehsys", "nid_8bfd0b7b"},
  {0x08ef1fa4, 0xddee7637, "libehsys", "nid_ddee7637"},
  {0x08ef1fac, 0x633c134b, "libehsys", "nid_633c134b"},
  {0x08ef1fb4, 0xd0b3477a, "libehsys", "nid_d0b3477a"},
  {0x08ef1fbc, 0xe0277a7d, "libehsys", "nid_e0277a7d"},
  {0x08ef1fc4, 0xe60a581a, "libehsys", "nid_e60a581a"},
  {0x08ef1fcc, 0x34796dbe, "libehsys", "nid_34796dbe"},
  {0x08ef1fd4, 0x6f0f019c, "libehsys", "nid_6f0f019c"},
  {0x08ef1fdc, 0x5705c256, "libehsys", "nid_5705c256"},
  {0x08ef1fe4, 0x21f68b7a, "libehsys", "nid_21f68b7a"},
  {0x08ef1fec, 0x43ddac30, "libehsys", "nid_43ddac30"},
  {0x08ef1ff4, 0xbc31ac59, "libehsys", "nid_bc31ac59"},
  {0x08ef1ffc, 0xf5477bcf, "libehsys", "nid_f5477bcf"},
  {0x08ef2004, 0xba5dc138, "libehsys", "nid_ba5dc138"},
  {0x08ef200c, 0xa025f5d0, "libehsys", "nid_a025f5d0"},
  {0x08ef2014, 0x8e537509, "libehsys", "nid_8e537509"},
  {0x08ef201c, 0x006c8ee8, "libehsys", "nid_006c8ee8"},
  {0x08ef2024, 0x64ce5f24, "libehsys", "nid_64ce5f24"},
  {0x08ef202c, 0x7bcb8905, "libehsys", "nid_7bcb8905"},
  {0x08ef2034, 0xaccdb524, "libehsys", "nid_accdb524"},
  {0x08ef203c, 0xbb54bcfe, "libehsys", "nid_bb54bcfe"},
  {0x08ef2044, 0x12da0de2, "libehsys", "nid_12da0de2"},
  {0x08ef204c, 0x538a2a9d, "libehsys", "nid_538a2a9d"},
  {0x08ef2054, 0x0c27dc4a, "libehsys", "nid_0c27dc4a"},
  {0x08ef205c, 0x44af2c28, "libehsys", "nid_44af2c28"},
  {0x08ef2064, 0xf16047db, "libehsys", "nid_f16047db"},
  {0x08ef206c, 0x29de8d72, "libehsys", "nid_29de8d72"},
  {0x08ef2074, 0x491faf71, "libehsys", "nid_491faf71"},
  {0x08ef207c, 0xbb238b83, "libehsys", "nid_bb238b83"},
  {0x08ef2084, 0xe3a55ece, "libehsys", "nid_e3a55ece"},
  {0x08ef208c, 0xeaf270e3, "libehsys", "nid_eaf270e3"},
  {0x08ef2094, 0x32cb111b, "libehsys", "nid_32cb111b"},
  {0x08ef209c, 0x0a9b32c8, "libehsys", "nid_0a9b32c8"},
  {0x08ef20a4, 0xae579b2f, "libehsys", "nid_ae579b2f"},
  {0x08ef20ac, 0x94c81ee5, "libehsys", "nid_94c81ee5"},
  {0x08ef20b4, 0x65f6cb75, "libehsys", "nid_65f6cb75"},
  {0x08ef20bc, 0x42dab93c, "libehsys", "nid_42dab93c"},
  {0x08ef20c4, 0xd5a72405, "libehsys", "nid_d5a72405"},
  {0x08ef20cc, 0x25392d5a, "libehsys", "nid_25392d5a"},
  {0x08ef20d4, 0x56da956a, "libehsys", "nid_56da956a"},
  {0x08ef20dc, 0x6a99cce6, "libehsys", "nid_6a99cce6"},
  {0x08ef20e4, 0x25d8db5c, "libehsys", "nid_25d8db5c"},
  {0x08ef20ec, 0x9cb86ec7, "libehsys", "nid_9cb86ec7"},
  {0x08ef20f4, 0x30e4d15e, "libehsys", "nid_30e4d15e"},
  {0x08ef20fc, 0x803fc64b, "libehsys", "nid_803fc64b"},
  {0x08ef2104, 0x767de7ab, "libehsys", "nid_767de7ab"},
  {0x08ef210c, 0xc5f4027b, "libehsys", "nid_c5f4027b"},
  {0x08ef2114, 0x1fe543f1, "libehsys", "nid_1fe543f1"},
  {0x08ef211c, 0xd8738701, "libehsys", "nid_d8738701"},
  {0x08ef2124, 0xd3d74a05, "libehsys", "nid_d3d74a05"},
  {0x08ef212c, 0x3a2f8a0c, "libehsys", "nid_3a2f8a0c"},
  {0x08ef2134, 0xaa923ec4, "libehsys", "nid_aa923ec4"},
  {0x08ef213c, 0xfea9d478, "libehsys", "nid_fea9d478"},
  {0x08ef2144, 0xc2cd822b, "libehsys", "nid_c2cd822b"},
  {0x08ef214c, 0x67c2a9dd, "libehsys", "nid_67c2a9dd"},
  {0x08ef2154, 0x500b1756, "libehsys", "nid_500b1756"},
  {0x08ef215c, 0x29d1b9d5, "libehsys", "nid_29d1b9d5"},
  {0x08ef2164, 0x13a603eb, "libehsys", "nid_13a603eb"},
  {0x08ef216c, 0xfd0887c4, "libehsys", "nid_fd0887c4"},
  {0x08ef2174, 0xecaac680, "libehsys", "nid_ecaac680"},
  {0x08ef217c, 0xbe792119, "libehsys", "nid_be792119"},
  {0x08ef2184, 0xbd6a07ae, "libehsys", "nid_bd6a07ae"},
  {0x08ef218c, 0x5de2fcc0, "libehsys", "nid_5de2fcc0"},
  {0x08ef2194, 0x91effdc1, "libehsys", "nid_91effdc1"},
  {0x08ef219c, 0xfab49cc1, "libehsys", "nid_fab49cc1"},
  {0x08ef21a4, 0x89ee81bb, "libehsys", "nid_89ee81bb"},
  {0x08ef21ac, 0xf293756b, "libehsys", "nid_f293756b"},
  {0x08ef21b4, 0xc774a9d5, "libehsys", "nid_c774a9d5"},
  {0x08ef21bc, 0xe537ef14, "libehsys", "nid_e537ef14"},
  {0x08ef21c4, 0x7c331ae4, "libehsys", "nid_7c331ae4"},
  {0x08ef21cc, 0xd697947e, "libehsys", "nid_d697947e"},
  {0x08ef21d4, 0xbd585f5e, "libehsys", "nid_bd585f5e"},
  {0x08ef21dc, 0xee9a0dec, "libehsys", "nid_ee9a0dec"},
  {0x08ef21e4, 0x98709196, "libehsys", "nid_98709196"},
  {0x08ef21ec, 0x1192aa93, "libehsys", "nid_1192aa93"},
  {0x08ef21f4, 0x29fe3e73, "libehsys", "nid_29fe3e73"},
  {0x08ef21fc, 0x3325aa47, "libehsys", "nid_3325aa47"},
  {0x08ef2204, 0x059281d4, "libehsys", "nid_059281d4"},
  {0x08ef220c, 0xb327c8b9, "libehsys", "nid_b327c8b9"},
  {0x08ef2214, 0x26168205, "libehsys", "nid_26168205"},
  {0x08ef221c, 0x158364f1, "libehsys", "nid_158364f1"},
  {0x08ef2224, 0xb0badd91, "libehsys", "nid_b0badd91"},
  {0x08ef222c, 0xd63c9e95, "libehsys", "nid_d63c9e95"},
  {0x08ef2234, 0x73918516, "libehsys", "nid_73918516"},
  {0x08ef223c, 0x37562668, "libehsys", "nid_37562668"},
  {0x08ef2244, 0x45d54bcf, "libehsys", "nid_45d54bcf"},
  {0x08ef224c, 0x8b0a8b96, "libehsys", "nid_8b0a8b96"},
  {0x08ef2254, 0x27511ce0, "libehsys", "nid_27511ce0"},
  {0x08ef225c, 0x95739712, "libehsys", "nid_95739712"},
  {0x08ef2264, 0x6786e0ef, "libehsys", "nid_6786e0ef"},
  {0x08ef226c, 0x10601b88, "libehsys", "nid_10601b88"},
  {0x08ef2274, 0x1b9fdb6f, "libehsys", "nid_1b9fdb6f"},
  {0x08ef227c, 0x533c4c02, "libehsys", "nid_533c4c02"},
  {0x08ef2284, 0xb3b9bf75, "libehsys", "nid_b3b9bf75"},
  {0x08ef228c, 0x2d146ec7, "libehsys", "nid_2d146ec7"},
  {0x08ef2294, 0x5dca22c2, "libehsys", "nid_5dca22c2"},
  {0x08ef229c, 0x5744bfb1, "libehsys", "nid_5744bfb1"},
  {0x08ef22a4, 0x187e033e, "libehsys", "nid_187e033e"},
  {0x08ef22ac, 0xcf75dbdf, "libehsys", "nid_cf75dbdf"},
  {0x08ef22b4, 0xebbbd96e, "libehsys", "nid_ebbbd96e"},
  {0x08ef22bc, 0x538d8f89, "libehsys", "nid_538d8f89"},
  {0x08ef22c4, 0xe57bb5c2, "libehsys", "nid_e57bb5c2"},
  {0x08ef22cc, 0xce2f1a73, "libehsys", "nid_ce2f1a73"},
  {0x08ef22d4, 0x732c4f28, "libehsys", "nid_732c4f28"},
  {0x08ef22dc, 0x3f998799, "libehsys", "nid_3f998799"},
  {0x08ef22e4, 0xa6344995, "libehsys", "nid_a6344995"},
  {0x08ef22ec, 0xb693af8e, "libehsys", "nid_b693af8e"},
  {0x08ef22f4, 0x7ec5181c, "libehsys", "nid_7ec5181c"},
  {0x08ef22fc, 0x1baa2b93, "libehsys", "nid_1baa2b93"},
  {0x08ef2304, 0x32f52cac, "libehsys", "nid_32f52cac"},
  {0x08ef230c, 0x8c23c415, "libehsys", "nid_8c23c415"},
  {0x08ef2314, 0x9f5f98ab, "libehsys", "nid_9f5f98ab"},
  {0x08ef231c, 0x660f96f4, "libehsys", "nid_660f96f4"},
  {0x08ef2324, 0xb079a5d1, "libehsys", "nid_b079a5d1"},
  {0x08ef232c, 0x9460bd06, "libehsys", "nid_9460bd06"},
  {0x08ef2334, 0x5c2835de, "libehsys", "nid_5c2835de"},
  {0x08ef233c, 0x966fbcfa, "libehsys", "nid_966fbcfa"},
  {0x08ef2344, 0xa2c4e735, "libehsys", "nid_a2c4e735"},
  {0x08ef234c, 0xe8ea9d7c, "libehsys", "nid_e8ea9d7c"},
  {0x08ef2354, 0x0ebb4c05, "libehsys", "nid_0ebb4c05"},
  {0x08ef235c, 0xc87e4924, "libehsys", "nid_c87e4924"},
  {0x08ef2364, 0xea203626, "libehsys", "nid_ea203626"},
  {0x08ef236c, 0xb5179384, "libehsys", "nid_b5179384"},
  {0x08ef2374, 0x38401656, "libehsys", "nid_38401656"},
  {0x08ef237c, 0x85ebd3b4, "libehsys", "nid_85ebd3b4"},
  {0x08ef2384, 0x1abdbabf, "libehsys", "nid_1abdbabf"},
  {0x08ef238c, 0x33fdc8ba, "libehsys", "nid_33fdc8ba"},
  {0x08ef2394, 0x94f364ba, "libehsys", "nid_94f364ba"},
  {0x08ef239c, 0x0b93f1fe, "libehsys", "nid_0b93f1fe"},
  {0x08ef23a4, 0x01b0c3ee, "libehsys", "nid_01b0c3ee"},
  {0x08ef23ac, 0xf99533c5, "libehsys", "nid_f99533c5"},
  {0x08ef23b4, 0x31ea10a8, "libehsys", "nid_31ea10a8"},
  {0x08ef23bc, 0x633728a5, "libehsys", "nid_633728a5"},
  {0x08ef23c4, 0xa27fd171, "libehsys", "nid_a27fd171"},
  {0x08ef23cc, 0xce7d2c9e, "libehsys", "nid_ce7d2c9e"},
  {0x08ef23d4, 0xb1682e28, "libehsys", "nid_b1682e28"},
  {0x08ef23dc, 0x0ecb8e01, "libehsys", "nid_0ecb8e01"},
  {0x08ef23e4, 0x5606b326, "libehsys", "nid_5606b326"},
  {0x08ef23ec, 0x3e4223fe, "libehsys", "nid_3e4223fe"},
  {0x08ef23f4, 0x4877bd68, "libehsys", "nid_4877bd68"},
  {0x08ef23fc, 0x4056a4da, "libehsys", "nid_4056a4da"},
  {0x08ef2404, 0xd250640e, "libehsys", "nid_d250640e"},
  {0x08ef240c, 0xf7bced2e, "libehsys", "nid_f7bced2e"},
  {0x08ef2414, 0xe758a14f, "libehsys", "nid_e758a14f"},
  {0x08ef241c, 0x89165328, "libehsys", "nid_89165328"},
  {0x08ef2424, 0xeccb2666, "libehsys", "nid_eccb2666"},
  {0x08ef242c, 0x6fd8157a, "libehsys", "nid_6fd8157a"},
  {0x08ef2434, 0xde3afa05, "libehsys", "nid_de3afa05"},
  {0x08ef243c, 0x58dca3ef, "libehsys", "nid_58dca3ef"},
  {0x08ef2444, 0xd0df548e, "libehsys", "nid_d0df548e"},
  {0x08ef244c, 0xf412cf9e, "libehsys", "nid_f412cf9e"},
  {0x08ef2454, 0x6b7af67c, "libehsys", "nid_6b7af67c"},
  {0x08ef245c, 0x85f55944, "libehsys", "nid_85f55944"},
  {0x08ef2464, 0xf7a9960f, "libehsys", "nid_f7a9960f"},
  {0x08ef246c, 0x4858bc84, "libehsys", "nid_4858bc84"},
  {0x08ef2474, 0x317716e5, "libehsys", "nid_317716e5"},
  {0x08ef247c, 0xfe7bde64, "libehsys", "nid_fe7bde64"},
  {0x08ef2484, 0x5c4e84aa, "libehsys", "nid_5c4e84aa"},
  {0x08ef248c, 0xaf8e6886, "libehsys", "nid_af8e6886"},
  {0x08ef2494, 0x0a0cc3a4, "libehsys", "nid_0a0cc3a4"},
  {0x08ef249c, 0x7d880441, "libehsys", "nid_7d880441"},
  {0x08ef24a4, 0xd829d719, "libehsys", "nid_d829d719"},
  {0x08ef24ac, 0x6c97c2fd, "libehsys", "nid_6c97c2fd"},
  {0x08ef24b4, 0x1c922d69, "libehsys", "nid_1c922d69"},
  {0x08ef24bc, 0x880b3b57, "libehsys", "nid_880b3b57"},
  {0x08ef24c4, 0xf1c199b4, "libehsys", "nid_f1c199b4"},
  {0x08ef24cc, 0xda790d12, "libehsys", "nid_da790d12"},
  {0x08ef24d4, 0x26f05781, "libehsys", "nid_26f05781"},
  {0x08ef24dc, 0x424598d9, "libehsys", "nid_424598d9"},
  {0x08ef24e4, 0x34592a20, "libehsys", "nid_34592a20"},
  {0x08ef24ec, 0x711ac797, "libehsys", "nid_711ac797"},
  {0x08ef24f4, 0xc012bd05, "libehsys", "nid_c012bd05"},
  {0x08ef24fc, 0x8637bcb2, "libehsys", "nid_8637bcb2"},
  {0x08ef2504, 0x8d0ce141, "libehsys", "nid_8d0ce141"},
  {0x08ef250c, 0x6cf80554, "libehsys", "nid_6cf80554"},
  {0x08ef2514, 0x7a15809d, "libehsys", "nid_7a15809d"},
  {0x08ef251c, 0xd0c4434b, "libehsys", "nid_d0c4434b"},
  {0x08ef2524, 0xfb137de8, "libehsys", "nid_fb137de8"},
  {0x08ef252c, 0x156fe253, "libehsys", "nid_156fe253"},
  {0x08ef2534, 0xa845c069, "libehsys", "nid_a845c069"},
  {0x08ef253c, 0x89160df1, "libehsys", "nid_89160df1"},
  {0x08ef2544, 0xca9896f0, "libehsys", "nid_ca9896f0"},
  {0x08ef254c, 0xb2da8cc7, "libehsys", "nid_b2da8cc7"},
  {0x08ef2554, 0xb65a3f92, "libehsys", "nid_b65a3f92"},
  {0x08ef255c, 0x44653809, "libehsys", "nid_44653809"},
  {0x08ef2564, 0x45a1ea6f, "libehsys", "nid_45a1ea6f"},
  {0x08ef256c, 0xb442c776, "libehsys", "nid_b442c776"},
  {0x08ef2574, 0x59a406b3, "libehsys", "nid_59a406b3"},
  {0x08ef257c, 0x0e65f6c2, "libehsys", "nid_0e65f6c2"},
  {0x08ef2584, 0xb4c1c542, "libehsys", "nid_b4c1c542"},
  {0x08ef258c, 0x0962db03, "libehsys", "nid_0962db03"},
  {0x08ef2594, 0x1c2a2a76, "libehsys", "nid_1c2a2a76"},
  {0x08ef259c, 0x6dbcf897, "libehsys", "nid_6dbcf897"},
  {0x08ef25a4, 0x1b5b82bc, "libehsys", "nid_1b5b82bc"},
  {0x08ef25ac, 0x70cb33be, "libehsys", "nid_70cb33be"},
  {0x08ef25b4, 0xdca0dce1, "libehsys", "nid_dca0dce1"},
  {0x08ef25bc, 0x50ea4d71, "libehsys", "nid_50ea4d71"},
  {0x08ef25c4, 0xca55dbb1, "libehsys", "nid_ca55dbb1"},
  {0x08ef25cc, 0x245526ee, "libehsys", "nid_245526ee"},
  {0x08ef25d4, 0x1618ec6a, "libehsys", "nid_1618ec6a"},
  {0x08ef25dc, 0x8174a2cb, "libehsys", "nid_8174a2cb"},
  {0x08ef25e4, 0xf6269b82, "libehsys", "sceUtilityOskInitStart"},
  {0x08ef25ec, 0x3dfaeba9, "libehsys", "sceUtilityOskShutdownStart"},
  {0x08ef25f4, 0x4b85c861, "libehsys", "sceUtilityOskUpdate"},
  {0x08ef25fc, 0xf3f76017, "libehsys", "sceUtilityOskGetStatus"},
  {0x08ef2604, 0x68545e6c, "libehsys", "nid_68545e6c"},
  {0x08ef260c, 0x1d455422, "libehsys", "nid_1d455422"},
  {0x08ef2614, 0x4758bea5, "libehsys", "nid_4758bea5"},
  {0x08ef261c, 0xf10973f3, "libehsys", "nid_f10973f3"},
  {0x08ef2624, 0x184bfa34, "libehsys", "nid_184bfa34"},
  {0x08ef262c, 0xd186c126, "libehsys", "nid_d186c126"},
  {0x08ef2634, 0x96b8645e, "libehsys", "nid_96b8645e"},
  {0x08ef263c, 0x33e7b733, "libehsys", "nid_33e7b733"},
  {0x08ef2644, 0xc6c9434e, "libehsys", "nid_c6c9434e"},
  {0x08ef264c, 0x2deb0bea, "libehsys", "nid_2deb0bea"},
  {0x08ef2654, 0xf71ba998, "libehsys", "nid_f71ba998"},
  {0x08ef265c, 0x06b206c6, "libehsys", "nid_06b206c6"},
  {0x08ef2664, 0xb00c5619, "libehsys", "nid_b00c5619"},
  {0x08ef266c, 0xf3b48627, "libehsys", "nid_f3b48627"},
  {0x08ef2674, 0x611c36fa, "libehsys", "nid_611c36fa"},
  {0x08ef267c, 0xcf89d769, "libehsys", "nid_cf89d769"},
  {0x08ef2684, 0xeccb0942, "libehsys", "nid_eccb0942"},
  {0x08ef268c, 0x67383cd8, "libehsys", "nid_67383cd8"},
  {0x08ef2694, 0x6929be2d, "libehsys", "nid_6929be2d"},
  {0x08ef269c, 0x5fd95b0c, "libehsys", "nid_5fd95b0c"},
  {0x08ef26a4, 0xafdbdfec, "libehsys", "nid_afdbdfec"},
  {0x08ef26ac, 0x57f7fd6d, "libehsys", "nid_57f7fd6d"},
  {0x08ef26b4, 0x6c439d6a, "libehsys", "nid_6c439d6a"},
  {0x08ef26bc, 0x873ace30, "libehsys", "nid_873ace30"},
  {0x08ef26c4, 0x53636c1d, "libehsys", "nid_53636c1d"},
  {0x08ef26cc, 0xe2a5ce8d, "libehsys", "nid_e2a5ce8d"},
  {0x08ef26d4, 0xd1c6f209, "libehsys", "nid_d1c6f209"},
  {0x08ef26dc, 0x459b889d, "libehsys", "nid_459b889d"},
  {0x08ef26e4, 0x03e45fff, "libehsys", "nid_03e45fff"},
  {0x08ef26ec, 0x1c2a8edd, "libehsys", "nid_1c2a8edd"},
  {0x08ef26f4, 0xd71fa940, "libehsys", "nid_d71fa940"},
  {0x08ef26fc, 0x02c26df1, "libehsys", "nid_02c26df1"},
  {0x08ef2704, 0xa22c8f51, "libehsys", "nid_a22c8f51"},
  {0x08ef270c, 0x94982653, "libehsys", "nid_94982653"},
  {0x08ef2714, 0xd6e0aa6a, "libehsys", "nid_d6e0aa6a"},
  {0x08ef271c, 0xe5bd286c, "libehsys", "nid_e5bd286c"},
  {0x08ef2724, 0xd21e2ffa, "libehsys", "nid_d21e2ffa"},
  {0x08ef272c, 0x1edc6ea5, "libehsys", "nid_1edc6ea5"},
  {0x08ef2734, 0x25d858b5, "libehsys", "nid_25d858b5"},
  {0x08ef273c, 0x60f59cff, "libehsys", "nid_60f59cff"},
  {0x08ef2744, 0x9eab778a, "libehsys", "nid_9eab778a"},
  {0x08ef274c, 0x04959eb3, "libehsys", "nid_04959eb3"},
  {0x08ef2754, 0xebd1986b, "libehsys", "nid_ebd1986b"},
  {0x08ef275c, 0x3765ed01, "libehsys", "nid_3765ed01"},
  {0x08ef2764, 0x60ba0722, "libehsys", "nid_60ba0722"},
  {0x08ef276c, 0x54f69cfe, "libehsys", "nid_54f69cfe"},
  {0x08ef2774, 0x11a11370, "libehsys", "nid_11a11370"},
  {0x08ef277c, 0xd0e95bd8, "libehsys", "nid_d0e95bd8"},
  {0x08ef2784, 0xcb9ccf0b, "libehsys", "nid_cb9ccf0b"},
  {0x08ef278c, 0x9f25ae2f, "libehsys", "nid_9f25ae2f"},
  {0x08ef2794, 0xbb22b13b, "libehsys", "nid_bb22b13b"},
  {0x08ef279c, 0x8fb8c0a6, "libehsys", "nid_8fb8c0a6"},
  {0x08ef27a4, 0x0b962fd4, "libehsys", "nid_0b962fd4"},
  {0x08ef27ac, 0x1c99a7a5, "libehsys", "nid_1c99a7a5"},
  {0x08ef27b4, 0xff360587, "libehsys", "nid_ff360587"},
  {0x08ef27bc, 0x03649d25, "libehsys", "nid_03649d25"},
  {0x08ef27c4, 0x9e3d774e, "libehsys", "nid_9e3d774e"},
  {0x08ef27cc, 0x9490e557, "libehsys", "nid_9490e557"},
  {0x08ef27d4, 0xa3ff902d, "libehsys", "nid_a3ff902d"},
  {0x08ef27dc, 0x0d00f3b7, "libehsys", "nid_0d00f3b7"},
  {0x08ef27e4, 0x9074b94e, "libehsys", "nid_9074b94e"},
  {0x08ef27ec, 0x7de847a6, "libehsys", "nid_7de847a6"},
  {0x08ef27f4, 0xab8e61ed, "libehsys", "nid_ab8e61ed"},
  {0x08ef27fc, 0xbf3e9066, "libehsys", "nid_bf3e9066"},
  {0x08ef2804, 0x8288eebc, "libehsys", "nid_8288eebc"},
  {0x08ef280c, 0x38fe0286, "libehsys", "nid_38fe0286"},
  {0x08ef2814, 0x46fdda71, "libehsys", "nid_46fdda71"},
  {0x08ef281c, 0x7b552c34, "libehsys", "nid_7b552c34"},
  {0x08ef2824, 0x68728b41, "libehsys", "nid_68728b41"},
  {0x08ef282c, 0x7c494436, "libehsys", "nid_7c494436"},
  {0x08ef2834, 0x2bacad04, "libehsys", "nid_2bacad04"},
  {0x08ef283c, 0xd2a768f4, "libehsys", "nid_d2a768f4"},
  {0x08ef2844, 0xc204e9f8, "libehsys", "nid_c204e9f8"},
  {0x08ef284c, 0x614c6885, "libehsys", "nid_614c6885"},
  {0x08ef2854, 0x7cbfbec2, "libehsys", "nid_7cbfbec2"},
  {0x08ef285c, 0x2630b590, "libehsys", "nid_2630b590"},
  {0x08ef2864, 0x87d36544, "libehsys", "nid_87d36544"},
  {0x08ef286c, 0x4a87215e, "libehsys", "nid_4a87215e"},
  {0x08ef2874, 0xd2ee9973, "libehsys", "nid_d2ee9973"},
  {0x08ef287c, 0x30195ae1, "libehsys", "nid_30195ae1"},
  {0x08ef2884, 0xfaac7d51, "libehsys", "nid_faac7d51"},
  {0x08ef288c, 0x052ce07a, "libehsys", "nid_052ce07a"},
  {0x08ef2894, 0x42144db8, "libehsys", "nid_42144db8"},
  {0x08ef289c, 0x831c5769, "libehsys", "nid_831c5769"},
  {0x08ef28a4, 0x558b2dcb, "libehsys", "nid_558b2dcb"},
  {0x08ef28ac, 0xce8b1945, "libehsys", "nid_ce8b1945"},
  {0x08ef28b4, 0x28633e5d, "libehsys", "nid_28633e5d"},
  {0x08ef28bc, 0x2208e292, "libehsys", "nid_2208e292"},
  {0x08ef28c4, 0xec485288, "libehsys", "nid_ec485288"},
  {0x08ef28cc, 0xf292e199, "libehsys", "nid_f292e199"},
  {0x08ef28d4, 0x438af685, "libehsys", "nid_438af685"},
  {0x08ef28dc, 0x55f589d0, "libehsys", "nid_55f589d0"},
  {0x08ef28e4, 0xb8770b92, "libehsys", "nid_b8770b92"},
  {0x08ef28ec, 0x2074ded0, "libehsys", "nid_2074ded0"},
  {0x08ef28f4, 0x7187e0f0, "libehsys", "nid_7187e0f0"},
  {0x08ef28fc, 0xfdafcf3a, "libehsys", "nid_fdafcf3a"},
  {0x08ef2904, 0x85f89fe8, "libehsys", "nid_85f89fe8"},
  {0x08ef290c, 0x89812d8a, "libehsys", "nid_89812d8a"},
  {0x08ef2914, 0x02087ccd, "libehsys", "nid_02087ccd"},
  {0x08ef291c, 0x4b0dabfa, "libehsys", "nid_4b0dabfa"},
  {0x08ef2924, 0xcd1f527f, "libehsys", "nid_cd1f527f"},
  {0x08ef292c, 0xc6c15111, "libehsys", "nid_c6c15111"},
  {0x08ef2934, 0x130c21dc, "libehsys", "nid_130c21dc"},
  {0x08ef293c, 0x5af6dcb3, "libehsys", "nid_5af6dcb3"},
  {0x08ef2944, 0x912118bd, "libehsys", "nid_912118bd"},
  {0x08ef294c, 0x316d8c28, "libehsys", "nid_316d8c28"},
  {0x08ef2954, 0xe62edab3, "libehsys", "nid_e62edab3"},
  {0x08ef295c, 0x45dd9f15, "libehsys", "nid_45dd9f15"},
  {0x08ef2964, 0xf87c25ad, "libehsys", "nid_f87c25ad"},
  {0x08ef296c, 0x409f7d2c, "libehsys", "nid_409f7d2c"},
  {0x08ef2974, 0x96e969f2, "libehsys", "nid_96e969f2"},
  {0x08ef297c, 0xb2b9fefa, "libehsys", "nid_b2b9fefa"},
  {0x08ef2984, 0x99deb49a, "libehsys", "nid_99deb49a"},
  {0x08ef298c, 0x5de4869f, "libehsys", "nid_5de4869f"},
  {0x08ef2994, 0xb9064026, "libehsys", "nid_b9064026"},
  {0x08ef299c, 0xd7022d7c, "libehsys", "nid_d7022d7c"},
  {0x08ef29a4, 0x7507125a, "libehsys", "nid_7507125a"},
  {0x08ef29ac, 0x5bc49b88, "libehsys", "nid_5bc49b88"},
  {0x08ef29b4, 0x21b583f8, "libehsys", "nid_21b583f8"},
  {0x08ef29bc, 0x8010310a, "libehsys", "nid_8010310a"},
  {0x08ef29c4, 0xacd5063a, "libehsys", "nid_acd5063a"},
  {0x08ef29cc, 0xb779df4a, "libehsys", "nid_b779df4a"},
  {0x08ef29d4, 0xff576f7d, "libehsys", "nid_ff576f7d"},
  {0x08ef29dc, 0x1f5631fe, "libehsys", "nid_1f5631fe"},
  {0x08ef29e4, 0x5f0e84da, "libehsys", "nid_5f0e84da"},
  {0x08ef29ec, 0x9ea6989a, "libehsys", "nid_9ea6989a"},
  {0x08ef29f4, 0x8ae6885b, "libehsys", "nid_8ae6885b"},
  {0x08ef29fc, 0x1673f2b1, "libehsys", "nid_1673f2b1"},
  {0x08ef2a04, 0xe6977584, "libehsys", "nid_e6977584"},
  {0x08ef2a0c, 0x8717d4de, "libehsys", "nid_8717d4de"},
  {0x08ef2a14, 0xbab43e61, "libehsys", "nid_bab43e61"},
  {0x08ef2a1c, 0x58e336a6, "libehsys", "nid_58e336a6"},
  {0x08ef2a24, 0xd6ffd2f4, "libehsys", "nid_d6ffd2f4"},
  {0x08ef2a2c, 0x07d0f66f, "libehsys", "nid_07d0f66f"},
  {0x08ef2a34, 0x28cc0242, "libehsys", "nid_28cc0242"},
  {0x08ef2a3c, 0xdeee4b6d, "libehsys", "nid_deee4b6d"},
  {0x08ef2a44, 0x800176dd, "libehsys", "nid_800176dd"},
  {0x08ef2a4c, 0x3bb325bd, "libehsys", "nid_3bb325bd"},
  {0x08ef2a54, 0x233752d9, "libehsys", "nid_233752d9"},
  {0x08ef2a5c, 0x76ea262b, "libehsys", "nid_76ea262b"},
  {0x08ef2a64, 0x5b05f797, "libehsys", "nid_5b05f797"},
  {0x08ef2a6c, 0xa898ccb6, "libehsys", "nid_a898ccb6"},
  {0x08ef2a74, 0x63cd43c1, "libehsys", "nid_63cd43c1"},
  {0x08ef2a7c, 0xc3955def, "libehsys", "nid_c3955def"},
  {0x08ef2a84, 0xce3e50f0, "libehsys", "nid_ce3e50f0"},
  {0x08ef2a8c, 0x9efdc9b9, "libehsys", "nid_9efdc9b9"},
  {0x08ef2a94, 0xa3b7a6e9, "libehsys", "nid_a3b7a6e9"},
  {0x08ef2a9c, 0xb08ec132, "libehsys", "nid_b08ec132"},
  {0x08ef2aa4, 0x8634fba0, "libehsys", "nid_8634fba0"},
  {0x08ef2aac, 0x286a42ae, "libehsys", "nid_286a42ae"},
  {0x08ef2ab4, 0x7812bd99, "libehsys", "nid_7812bd99"},
  {0x08ef2abc, 0x0089b865, "libehsys", "nid_0089b865"},
  {0x08ef2ac4, 0x42c464d5, "libehsys", "nid_42c464d5"},
  {0x08ef2acc, 0x2eb1bd8b, "libehsys", "nid_2eb1bd8b"},
  {0x08ef2ad4, 0x1507d27d, "libehsys", "nid_1507d27d"},
  {0x08ef2adc, 0x8ca1052f, "libehsys", "nid_8ca1052f"},
  {0x08ef2ae4, 0x8ea5cce1, "libehsys", "nid_8ea5cce1"},
  {0x08ef2aec, 0xd39ffd19, "libehsys", "nid_d39ffd19"},
  {0x08ef2af4, 0xca9dd7b6, "libehsys", "nid_ca9dd7b6"},
  {0x08ef2afc, 0x4258fc8d, "libehsys", "nid_4258fc8d"},
  {0x08ef2b04, 0x4f22c9aa, "libehsys", "nid_4f22c9aa"},
  {0x08ef2b0c, 0xf2bd0694, "libehsys", "nid_f2bd0694"},
  {0x08ef2b14, 0xf8cdbcab, "libehsys", "nid_f8cdbcab"},
  {0x08ef2b1c, 0xef9740b0, "libehsys", "nid_ef9740b0"},
  {0x08ef2b24, 0x5739d1f8, "libehsys", "nid_5739d1f8"},
  {0x08ef2b2c, 0x7abc8184, "libehsys", "nid_7abc8184"},
  {0x08ef2b34, 0x3e69656b, "libehsys", "nid_3e69656b"},
  {0x08ef2b3c, 0x247c7989, "libehsys", "nid_247c7989"},
  {0x08ef2b44, 0x32e84473, "libehsys", "nid_32e84473"},
  {0x08ef2b4c, 0x5cb4b229, "libehsys", "nid_5cb4b229"},
  {0x08ef2b54, 0x7e266873, "libehsys", "nid_7e266873"},
  {0x08ef2b5c, 0x8ec74810, "libehsys", "nid_8ec74810"},
  {0x08ef2b64, 0x694ea1d3, "libehsys", "nid_694ea1d3"},
  {0x08ef2b6c, 0x9c0ca1ec, "libehsys", "nid_9c0ca1ec"},
  {0x08ef2b74, 0x9b9f5533, "libehsys", "nid_9b9f5533"},
  {0x08ef2b7c, 0x8e572265, "libehsys", "nid_8e572265"},
  {0x08ef2b84, 0x01aa3558, "libehsys", "nid_01aa3558"},
  {0x08ef2b8c, 0x1856e536, "libehsys", "nid_1856e536"},
  {0x08ef2b94, 0x1078c73b, "libehsys", "nid_1078c73b"},
  {0x08ef2b9c, 0x41aabf28, "libehsys", "nid_41aabf28"},
  {0x08ef2ba4, 0x20e340d9, "libehsys", "nid_20e340d9"},
  {0x08ef2bac, 0xb46025df, "libehsys", "nid_b46025df"},
  {0x08ef2bb4, 0x66b4dca8, "libehsys", "nid_66b4dca8"},
  {0x08ef2bbc, 0xc217bed0, "libehsys", "nid_c217bed0"},
  {0x08ef2bc4, 0xdbb7b0de, "libehsys", "nid_dbb7b0de"},
  {0x08ef2bcc, 0x374cb8b0, "libehsys", "nid_374cb8b0"},
  {0x08ef2bd4, 0xf5e3080c, "libehsys", "nid_f5e3080c"},
  {0x08ef2bdc, 0x21c4f2fa, "libehsys", "nid_21c4f2fa"},
  {0x08ef2be4, 0x552ac0df, "libehsys", "nid_552ac0df"},
  {0x08ef2bec, 0x68b20872, "libehsys", "nid_68b20872"},
  {0x08ef2bf4, 0x0142a243, "libehsys", "nid_0142a243"},
  {0x08ef2bfc, 0x6eac9f12, "libehsys", "nid_6eac9f12"},
  {0x08ef2c04, 0xdfca450b, "libehsys", "nid_dfca450b"},
  {0x08ef2c0c, 0x1ec5342b, "libehsys", "nid_1ec5342b"},
  {0x08ef2c14, 0x4dfedffa, "libehsys", "nid_4dfedffa"},
  {0x08ef2c1c, 0x6f0d36d3, "libehsys", "nid_6f0d36d3"},
  {0x08ef2c24, 0xbe9d1fff, "libehsys", "nid_be9d1fff"},
  {0x08ef2c2c, 0xd97274b6, "libehsys", "nid_d97274b6"},
  {0x08ef2c34, 0xecd273e2, "libehsys", "nid_ecd273e2"},
  {0x08ef2c3c, 0xdcfc7586, "libehsys", "nid_dcfc7586"},
  {0x08ef2c44, 0xf462ee6e, "libehsys", "nid_f462ee6e"},
  {0x08ef2c4c, 0x4175e3db, "libehsys", "nid_4175e3db"},
  {0x08ef2c54, 0x97dd82f2, "libehsys", "nid_97dd82f2"},
  {0x08ef2c5c, 0x38d3c19b, "libehsys", "nid_38d3c19b"},
  {0x08ef2c64, 0x19fd1d86, "libehsys", "nid_19fd1d86"},
  {0x08ef2c6c, 0x52d0e999, "libehsys", "nid_52d0e999"},
  {0x08ef2c74, 0x36c112f1, "libehsys", "nid_36c112f1"},
  {0x08ef2c7c, 0x24801b6a, "libehsys", "nid_24801b6a"},
  {0x08ef2c84, 0xfdd168ca, "libehsys", "nid_fdd168ca"},
  {0x08ef2c8c, 0x8ea6b1e7, "libehsys", "nid_8ea6b1e7"},
  {0x08ef2c94, 0x83c0d8ff, "libehsys", "nid_83c0d8ff"},
  {0x08ef2c9c, 0x4b007b53, "libehsys", "nid_4b007b53"},
  {0x08ef2ca4, 0xf48e70fb, "libehsys", "nid_f48e70fb"},
  {0x08ef2cac, 0xf188782b, "libehsys", "nid_f188782b"},
  {0x08ef2cb4, 0x717593a3, "libehsys", "nid_717593a3"},
  {0x08ef2cbc, 0x758de09d, "libehsys", "nid_758de09d"},
  {0x08ef2cc4, 0xb4136bbb, "libehsys", "nid_b4136bbb"},
  {0x08ef2ccc, 0x0939b6be, "libehsys", "nid_0939b6be"},
  {0x08ef2cd4, 0xb56890da, "libehsys", "nid_b56890da"},
  {0x08ef2cdc, 0x23e69878, "libehsys", "nid_23e69878"},
  {0x08ef2ce4, 0x16e920b8, "libehsys", "nid_16e920b8"},
  {0x08ef2cec, 0x4df6d3ab, "libehsys", "nid_4df6d3ab"},
  {0x08ef2cf4, 0xb06f0762, "libehsys", "nid_b06f0762"},
  {0x08ef2cfc, 0xcb97e458, "libehsys", "nid_cb97e458"},
  {0x08ef2d04, 0x00f1e005, "libehsys", "nid_00f1e005"},
  {0x08ef2d0c, 0xa19ef6b5, "libehsys", "nid_a19ef6b5"},
  {0x08ef2d14, 0xcabea834, "libehsys", "nid_cabea834"},
  {0x08ef2d1c, 0x890d2bd0, "libehsys", "nid_890d2bd0"},
  {0x08ef2d24, 0xbc3f77a0, "libehsys", "nid_bc3f77a0"},
  {0x08ef2d2c, 0x11ebe80c, "libehsys", "nid_11ebe80c"},
  {0x08ef2d34, 0xf0243623, "libehsys", "nid_f0243623"},
  {0x08ef2d3c, 0x5c1aee8e, "libehsys", "nid_5c1aee8e"},
  {0x08ef2d44, 0xa36635da, "libehsys", "nid_a36635da"},
  {0x08ef2d4c, 0x3de5c8dc, "libehsys", "nid_3de5c8dc"},
  {0x08ef2d54, 0x572a577b, "libehsys", "nid_572a577b"},
  {0x08ef2d5c, 0xe6e4401f, "libehsys", "nid_e6e4401f"},
  {0x08ef2d64, 0x09794df0, "libehsys", "nid_09794df0"},
  {0x08ef2d6c, 0xf17c5c28, "libehsys", "nid_f17c5c28"},
  {0x08ef2d74, 0xcf47636b, "libehsys", "nid_cf47636b"},
  {0x08ef2d7c, 0x9745a7d1, "libehsys", "nid_9745a7d1"},
  {0x08ef2d84, 0x0a3651ef, "libehsys", "nid_0a3651ef"},
  {0x08ef2d8c, 0x1ce50213, "libehsys", "nid_1ce50213"},
  {0x08ef2d94, 0x7b1755cf, "libehsys", "nid_7b1755cf"},
  {0x08ef2d9c, 0x3e24ace1, "libehsys", "nid_3e24ace1"},
  {0x08ef2da4, 0xd5e5a748, "libehsys", "nid_d5e5a748"},
  {0x08ef2dac, 0x312d660d, "libehsys", "nid_312d660d"},
  {0x08ef2db4, 0xb4f2178b, "libehsys", "nid_b4f2178b"},
  {0x08ef2dbc, 0xffbc9f88, "libehsys", "nid_ffbc9f88"},
  {0x08ef2dc4, 0xe32adbc7, "libehsys", "nid_e32adbc7"},
  {0x08ef2dcc, 0x917cc4d5, "libehsys", "nid_917cc4d5"},
  {0x08ef2dd4, 0x20560342, "libehsys", "nid_20560342"},
  {0x08ef2ddc, 0x5f834d2c, "libehsys", "nid_5f834d2c"},
  {0x08ef2de4, 0xc8df61cd, "libehsys", "nid_c8df61cd"},
  {0x08ef2dec, 0x578bc0a3, "libehsys", "nid_578bc0a3"},
  {0x08ef2df4, 0xf566a6a1, "libehsys", "nid_f566a6a1"},
  {0x08ef2dfc, 0x348f1a33, "libehsys", "nid_348f1a33"},
  {0x08ef2e04, 0xc0ab60ef, "libehsys", "nid_c0ab60ef"},
  {0x08ef2e0c, 0x5cbb9e43, "libehsys", "nid_5cbb9e43"},
  {0x08ef2e14, 0x8a52ec5c, "libehsys", "nid_8a52ec5c"},
  {0x08ef2e1c, 0xe599db39, "libehsys", "nid_e599db39"},
  {0x08ef2e24, 0x942e589c, "libehsys", "nid_942e589c"},
  {0x08ef2e2c, 0x1d98951b, "libehsys", "nid_1d98951b"},
  {0x08ef2e34, 0x399ac68a, "libehsys", "nid_399ac68a"},
  {0x08ef2e3c, 0x42110bf9, "libehsys", "nid_42110bf9"},
  {0x08ef2e44, 0xc62f9eac, "libehsys", "nid_c62f9eac"},
  {0x08ef2e4c, 0x60f2ece8, "libehsys", "nid_60f2ece8"},
  {0x08ef2e54, 0x976b2895, "libehsys", "nid_976b2895"},
  {0x08ef2e5c, 0xb4471b5e, "libehsys", "nid_b4471b5e"},
  {0x08ef2e64, 0x1e065125, "libehsys", "nid_1e065125"},
  {0x08ef2e6c, 0xf020ebbf, "libehsys", "nid_f020ebbf"},
  {0x08ef2e74, 0xc2e59a21, "libehsys", "nid_c2e59a21"},
  {0x08ef2e7c, 0x7abcf8b3, "libehsys", "nid_7abcf8b3"},
  {0x08ef2e84, 0xb8b3d402, "libehsys", "nid_b8b3d402"},
  {0x08ef2e8c, 0x6b6d0ff6, "libehsys", "nid_6b6d0ff6"},
  {0x08ef2e94, 0x394264c5, "libehsys", "nid_394264c5"},
  {0x08ef2e9c, 0x81d1eaa6, "libehsys", "nid_81d1eaa6"},
  {0x08ef2ea4, 0x1dfa345a, "libehsys", "nid_1dfa345a"},
  {0x08ef2eac, 0x022c56d6, "libehsys", "nid_022c56d6"},
  {0x08ef2eb4, 0x6775b965, "libehsys", "nid_6775b965"},
  {0x08ef2ebc, 0xe4d6c77a, "libehsys", "nid_e4d6c77a"},
  {0x08ef2ec4, 0xe9bce3df, "libehsys", "nid_e9bce3df"},
  {0x08ef2ecc, 0xc21e080f, "libehsys", "nid_c21e080f"},
  {0x08ef2ed4, 0xcd4589f6, "libehsys", "nid_cd4589f6"},
  {0x08ef2edc, 0xd4de5dd8, "libehsys", "nid_d4de5dd8"},
  {0x08ef2ee4, 0xa200d82d, "libehsys", "nid_a200d82d"},
  {0x08ef2eec, 0x1460c6fd, "libehsys", "nid_1460c6fd"},
  {0x08ef2ef4, 0xe36afca5, "libehsys", "nid_e36afca5"},
  {0x08ef2efc, 0x8f7249a7, "libehsys", "nid_8f7249a7"},
  {0x08ef2f04, 0x61f58750, "libehsys", "nid_61f58750"},
  {0x08ef2f0c, 0xd7f13632, "libehsys", "nid_d7f13632"},
  {0x08ef2f14, 0x91376d2d, "libehsys", "nid_91376d2d"},
  {0x08ef2f1c, 0x78c5a02e, "libehsys", "nid_78c5a02e"},
  {0x08ef2f24, 0x2eab8c00, "libehsys", "nid_2eab8c00"},
  {0x08ef2f2c, 0x13a4081a, "libehsys", "nid_13a4081a"},
  {0x08ef2f34, 0x4433b331, "libehsys", "nid_4433b331"},
  {0x08ef2f3c, 0x6b58bfb3, "libehsys", "nid_6b58bfb3"},
  {0x08ef2f44, 0x74510178, "libehsys", "nid_74510178"},
  {0x08ef2f4c, 0xd9951d8f, "libehsys", "nid_d9951d8f"},
  {0x08ef2f54, 0xd8a0db10, "libehsys", "nid_d8a0db10"},
  {0x08ef2f5c, 0xa045cace, "libehsys", "nid_a045cace"},
  {0x08ef2f64, 0x85734c17, "libehsys", "nid_85734c17"},
  {0x08ef2f6c, 0x1bfcc25c, "libehsys", "nid_1bfcc25c"},
  {0x08ef2f74, 0x61ae6357, "libehsys", "nid_61ae6357"},
  {0x08ef2f7c, 0xfce56269, "libehsys", "nid_fce56269"},
  {0x08ef2f84, 0x65d67bba, "libehsys", "nid_65d67bba"},
  {0x08ef2f8c, 0x02d2a1d5, "libehsys", "nid_02d2a1d5"},
  {0x08ef2f94, 0x53cf9afd, "libehsys", "nid_53cf9afd"},
  {0x08ef2f9c, 0xdda84199, "libehsys", "nid_dda84199"},
  {0x08ef2fa4, 0x27e31ef2, "libehsys", "nid_27e31ef2"},
  {0x08ef2fac, 0xa64e402f, "libehsys", "nid_a64e402f"},
  {0x08ef2fb4, 0x903573c0, "libehsys", "nid_903573c0"},
  {0x08ef2fbc, 0xf8e2482b, "libehsys", "nid_f8e2482b"},
  {0x08ef2fc4, 0x8a39914b, "libehsys", "nid_8a39914b"},
  {0x08ef2fcc, 0xd092d1bd, "libehsys", "nid_d092d1bd"},
  {0x08ef2fd4, 0x00088736, "libehsys", "nid_00088736"},
  {0x08ef2fdc, 0xcae5e2ed, "libehsys", "nid_cae5e2ed"},
  {0x08ef2fe4, 0x1b1e2022, "libehsys", "nid_1b1e2022"},
  {0x08ef2fec, 0xcc45e1f2, "libehsys", "nid_cc45e1f2"},
  {0x08ef2ff4, 0x151eb415, "libehsys", "nid_151eb415"},
  {0x08ef2ffc, 0xbdc47c35, "libehsys", "nid_bdc47c35"},
  {0x08ef3004, 0xd58272bb, "libehsys", "nid_d58272bb"},
  {0x08ef300c, 0x68cf6f64, "libehsys", "nid_68cf6f64"},
  {0x08ef3014, 0xae96f73c, "libehsys", "nid_ae96f73c"},
  {0x08ef301c, 0xace47dfd, "libehsys", "nid_ace47dfd"},
  {0x08ef3024, 0x50dc296b, "libehsys", "nid_50dc296b"},
  {0x08ef302c, 0x6e9579cf, "libehsys", "nid_6e9579cf"},
  {0x08ef3034, 0xffcebf86, "libehsys", "nid_ffcebf86"},
  {0x08ef303c, 0x68554ba2, "libehsys", "nid_68554ba2"},
  {0x08ef3044, 0xfc6ba16c, "libehsys", "nid_fc6ba16c"},
  {0x08ef304c, 0x4cc9fe3d, "libehsys", "nid_4cc9fe3d"},
  {0x08ef3054, 0x81346db9, "libehsys", "nid_81346db9"},
  {0x08ef305c, 0x4d5c053e, "libehsys", "nid_4d5c053e"},
  {0x08ef3064, 0xcda3b5c5, "libehsys", "nid_cda3b5c5"},
  {0x08ef306c, 0x56e6d6d6, "libehsys", "nid_56e6d6d6"},
  {0x08ef3074, 0xaab1c4e7, "libehsys", "nid_aab1c4e7"},
  {0x08ef307c, 0xcd6a6481, "libehsys", "nid_cd6a6481"},
  {0x08ef3084, 0x40e99abc, "libehsys", "nid_40e99abc"},
  {0x08ef308c, 0x57a463ce, "libehsys", "nid_57a463ce"},
  {0x08ef3094, 0xd5878d44, "libehsys", "nid_d5878d44"},
  {0x08ef309c, 0xad6d520d, "libehsys", "nid_ad6d520d"},
  {0x08ef30a4, 0x545d49fe, "libehsys", "nid_545d49fe"},
  {0x08ef30ac, 0x6a2345fb, "libehsys", "nid_6a2345fb"},
  {0x08ef30b4, 0xbe096ff7, "libehsys", "nid_be096ff7"},
  {0x08ef30bc, 0xeb21694b, "libehsys", "nid_eb21694b"},
  {0x08ef30c4, 0x1cc1d182, "libehsys", "nid_1cc1d182"},
  {0x08ef30cc, 0x2dec1cd4, "libehsys", "nid_2dec1cd4"},
  {0x08ef30d4, 0x8d68ad61, "libehsys", "nid_8d68ad61"},
  {0x08ef30dc, 0x450c241b, "libehsys", "nid_450c241b"},
  {0x08ef30e4, 0xc0e93944, "libehsys", "nid_c0e93944"},
  {0x08ef30ec, 0x1fb45976, "libehsys", "nid_1fb45976"},
  {0x08ef30f4, 0x8b53c566, "libehsys", "nid_8b53c566"},
  {0x08ef30fc, 0x5cacf78d, "libehsys", "nid_5cacf78d"},
  {0x08ef3104, 0x31b68fcb, "libehsys", "nid_31b68fcb"},
  {0x08ef310c, 0x18f53079, "libehsys", "nid_18f53079"},
  {0x08ef3114, 0x5c7036b0, "libehsys", "nid_5c7036b0"},
  {0x08ef311c, 0xf1181d60, "libehsys", "nid_f1181d60"},
  {0x08ef3124, 0x4d7c0efb, "libehsys", "nid_4d7c0efb"},
  {0x08ef312c, 0xb8d647f6, "libehsys", "nid_b8d647f6"},
  {0x08ef3134, 0xa8805fd2, "libehsys", "nid_a8805fd2"},
  {0x08ef313c, 0xf7ba7ff6, "libehsys", "nid_f7ba7ff6"},
  {0x08ef3144, 0xd44bea3e, "libehsys", "nid_d44bea3e"},
  {0x08ef314c, 0x4b59d18d, "libehsys", "nid_4b59d18d"},
  {0x08ef3154, 0xfefd72e8, "libehsys", "nid_fefd72e8"},
  {0x08ef315c, 0xb834b041, "libehsys", "nid_b834b041"},
  {0x08ef3164, 0xa5ea6bd8, "libehsys", "nid_a5ea6bd8"},
  {0x08ef316c, 0x3984aee4, "libehsys", "nid_3984aee4"},
  {0x08ef3174, 0x7790cfc1, "libehsys", "nid_7790cfc1"},
  {0x08ef317c, 0xf2e1778a, "libehsys", "nid_f2e1778a"},
  {0x08ef3184, 0xe60a32b3, "libehsys", "nid_e60a32b3"},
  {0x08ef318c, 0xaacb1683, "libehsys", "nid_aacb1683"},
  {0x08ef3194, 0xefa3ad6c, "libehsys", "nid_efa3ad6c"},
  {0x08ef319c, 0xfd0ce644, "libehsys", "nid_fd0ce644"},
  {0x08ef31a4, 0x0edcabed, "libehsys", "nid_0edcabed"},
  {0x08ef31ac, 0xd6e88bca, "libehsys", "nid_d6e88bca"},
  {0x08ef31b4, 0xbbaefacc, "libehsys", "nid_bbaefacc"},
  {0x08ef31bc, 0x085fa98e, "libehsys", "nid_085fa98e"},
  {0x08ef31c4, 0x88b6c7f0, "libehsys", "nid_88b6c7f0"},
  {0x08ef31cc, 0xf11f0d9a, "libehsys", "nid_f11f0d9a"},
  {0x08ef31d4, 0x885e0882, "libehsys", "nid_885e0882"},
  {0x08ef31dc, 0x4605e594, "libehsys", "nid_4605e594"},
  {0x08ef31e4, 0xd09c2502, "libehsys", "nid_d09c2502"},
  {0x08ef31ec, 0xdf779cf3, "libehsys", "nid_df779cf3"},
  {0x08ef31f4, 0xf6213dfa, "libehsys", "nid_f6213dfa"},
  {0x08ef31fc, 0x9a80bee4, "libehsys", "nid_9a80bee4"},
  {0x08ef3204, 0x4510eca2, "libehsys", "nid_4510eca2"},
  {0x08ef320c, 0x9d535d04, "libehsys", "nid_9d535d04"},
  {0x08ef3214, 0x91517142, "libehsys", "nid_91517142"},
  {0x08ef321c, 0x4f570b2c, "libehsys", "nid_4f570b2c"},
  {0x08ef3224, 0x849c01e1, "libehsys", "nid_849c01e1"},
  {0x08ef322c, 0xe29eefc7, "libehsys", "nid_e29eefc7"},
  {0x08ef3234, 0xfdeaea61, "libehsys", "nid_fdeaea61"},
  {0x08ef323c, 0x5c7705f7, "libehsys", "nid_5c7705f7"},
  {0x08ef3244, 0xef118849, "libehsys", "nid_ef118849"},
  {0x08ef324c, 0xccdaed90, "libehsys", "nid_ccdaed90"},
  {0x08ef3254, 0xd6ed7fc2, "libehsys", "nid_d6ed7fc2"},
  {0x08ef325c, 0x8a5c1959, "libehsys", "nid_8a5c1959"},
  {0x08ef3264, 0x85906d69, "libehsys", "nid_85906d69"},
  {0x08ef326c, 0xb6e8e7ae, "libehsys", "nid_b6e8e7ae"},
  {0x08ef3274, 0x25710975, "libehsys", "nid_25710975"},
  {0x08ef327c, 0x4bf558f1, "libehsys", "nid_4bf558f1"},
  {0x08ef3284, 0x6595a5b3, "libehsys", "nid_6595a5b3"},
  {0x08ef328c, 0x65fa8e18, "libehsys", "nid_65fa8e18"},
  {0x08ef3294, 0x8b6ea5ec, "libehsys", "nid_8b6ea5ec"},
  {0x08ef329c, 0x617b0c6d, "libehsys", "nid_617b0c6d"},
  {0x08ef32a4, 0x8060707a, "libehsys", "nid_8060707a"},
  {0x08ef32ac, 0x1f190478, "libehsys", "nid_1f190478"},
  {0x08ef32b4, 0x8171f765, "libehsys", "nid_8171f765"},
  {0x08ef32bc, 0x31454993, "libehsys", "nid_31454993"},
  {0x08ef32c4, 0xefff02bf, "libehsys", "nid_efff02bf"},
  {0x08ef32cc, 0x1f710553, "libehsys", "nid_1f710553"},
  {0x08ef32d4, 0xe292693d, "libehsys", "nid_e292693d"},
  {0x08ef32dc, 0x4e4f1811, "libehsys", "nid_4e4f1811"},
  {0x08ef32e4, 0x1edfa6c8, "libehsys", "nid_1edfa6c8"},
  {0x08ef32ec, 0x99f81e55, "libehsys", "nid_99f81e55"},
  {0x08ef32f4, 0x31528de4, "libehsys", "nid_31528de4"},
  {0x08ef32fc, 0xe167e1c0, "libehsys", "nid_e167e1c0"},
  {0x08ef3304, 0x5777192d, "libehsys", "nid_5777192d"},
  {0x08ef330c, 0xf3dee95f, "libehsys", "nid_f3dee95f"},
  {0x08ef3314, 0x82e739a4, "libehsys", "nid_82e739a4"},
  {0x08ef331c, 0x788cfa4b, "libehsys", "nid_788cfa4b"},
  {0x08ef3324, 0x025fe238, "libehsys", "nid_025fe238"},
  {0x08ef332c, 0x3a7e4f65, "libehsys", "nid_3a7e4f65"},
  {0x08ef3334, 0xed7a3401, "libehsys", "nid_ed7a3401"},
  {0x08ef333c, 0xeab73341, "libehsys", "nid_eab73341"},
  {0x08ef3344, 0xe50b9594, "libehsys", "nid_e50b9594"},
  {0x08ef334c, 0xc8af3744, "libehsys", "nid_c8af3744"},
  {0x08ef3354, 0xe8869d4f, "libehsys", "nid_e8869d4f"},
  {0x08ef335c, 0xe9f96a3f, "libehsys", "nid_e9f96a3f"},
  {0x08ef3364, 0x49445c9f, "libehsys", "nid_49445c9f"},
  {0x08ef336c, 0x48cef02b, "libehsys", "nid_48cef02b"},
  {0x08ef3374, 0xe58c0fdc, "libehsys", "nid_e58c0fdc"},
  {0x08ef337c, 0x30fecaef, "libehsys", "nid_30fecaef"},
  {0x08ef3384, 0x50b8df28, "libehsys", "nid_50b8df28"},
  {0x08ef338c, 0x5df04f49, "libehsys", "nid_5df04f49"},
  {0x08ef3394, 0x14bffb01, "libehsys", "nid_14bffb01"},
  {0x08ef339c, 0x834a6e13, "libehsys", "nid_834a6e13"},
  {0x08ef33a4, 0xd7155bde, "libehsys", "nid_d7155bde"},
  {0x08ef33ac, 0xfa53f08c, "libehsys", "nid_fa53f08c"},
  {0x08ef33b4, 0xf60a4259, "libehsys", "nid_f60a4259"},
  {0x08ef33bc, 0x8ac7e9e7, "libehsys", "nid_8ac7e9e7"},
  {0x08ef33c4, 0x6b9df7e8, "libehsys", "nid_6b9df7e8"},
  {0x08ef33cc, 0x8867335a, "libehsys", "nid_8867335a"},
  {0x08ef33d4, 0x8ec4a14f, "libehsys", "nid_8ec4a14f"},
  {0x08ef33dc, 0x4878e980, "libehsys", "nid_4878e980"},
  {0x08ef33e4, 0x1285c5d4, "libehsys", "nid_1285c5d4"},
  {0x08ef33ec, 0xc87bab32, "libehsys", "nid_c87bab32"},
  {0x08ef33f4, 0x213aa351, "libehsys", "nid_213aa351"},
  {0x08ef33fc, 0x843dfc9b, "libehsys", "nid_843dfc9b"},
  {0x08ef3404, 0x379a5d54, "libehsys", "nid_379a5d54"},
  {0x08ef340c, 0x942b03d0, "libehsys", "nid_942b03d0"},
  {0x08ef3414, 0xbbb5d950, "libehsys", "nid_bbb5d950"},
  {0x08ef341c, 0x60b55a50, "libehsys", "nid_60b55a50"},
  {0x08ef3424, 0xdd69edfb, "libehsys", "nid_dd69edfb"},
  {0x08ef342c, 0x66f8e113, "libehsys", "nid_66f8e113"},
  {0x08ef3434, 0x2fd4863e, "libehsys", "nid_2fd4863e"},
  {0x08ef343c, 0xb89d38dc, "libehsys", "nid_b89d38dc"},
  {0x08ef3444, 0x3bb2bac6, "libehsys", "nid_3bb2bac6"},
  {0x08ef344c, 0x2a36f037, "libehsys", "nid_2a36f037"},
  {0x08ef3454, 0x5f00a362, "libehsys", "nid_5f00a362"},
  {0x08ef345c, 0x87a64cc6, "libehsys", "nid_87a64cc6"},
  {0x08ef3464, 0x63e8c033, "libehsys", "nid_63e8c033"},
  {0x08ef346c, 0x06380dfa, "libehsys", "nid_06380dfa"},
  {0x08ef3474, 0x0d961646, "libehsys", "nid_0d961646"},
  {0x08ef347c, 0x33ed567b, "libehsys", "nid_33ed567b"},
  {0x08ef3484, 0xd3448d59, "libehsys", "nid_d3448d59"},
  {0x08ef348c, 0x4aa58320, "libehsys", "nid_4aa58320"},
  {0x08ef3494, 0xf96d270d, "libehsys", "nid_f96d270d"},
  {0x08ef349c, 0xc9d9e989, "libehsys", "nid_c9d9e989"},
  {0x08ef34a4, 0x2f510b80, "libehsys", "nid_2f510b80"},
  {0x08ef34ac, 0xd853f15c, "libehsys", "nid_d853f15c"},
  {0x08ef34b4, 0x1d821c84, "libehsys", "nid_1d821c84"},
  {0x08ef34bc, 0x0941bac6, "libehsys", "nid_0941bac6"},
  {0x08ef34c4, 0x60492d87, "libehsys", "nid_60492d87"},
  {0x08ef34cc, 0xc792fa38, "libehsys", "nid_c792fa38"},
  {0x08ef34d4, 0x5b08fb0d, "libehsys", "nid_5b08fb0d"},
  {0x08ef34dc, 0xab962ae7, "libehsys", "nid_ab962ae7"},
  {0x08ef34e4, 0x379bea78, "libehsys", "nid_379bea78"},
  {0x08ef34ec, 0xb8ad96ea, "libehsys", "nid_b8ad96ea"},
  {0x08ef34f4, 0xa4aff8e6, "libehsys", "nid_a4aff8e6"},
  {0x08ef34fc, 0xc81d4e07, "libehsys", "nid_c81d4e07"},
  {0x08ef3504, 0xbf4d5b0c, "libehsys", "nid_bf4d5b0c"},
  {0x08ef350c, 0xb3b5d3cf, "libehsys", "nid_b3b5d3cf"},
  {0x08ef3514, 0x7b8ef3ec, "libehsys", "nid_7b8ef3ec"},
  {0x08ef351c, 0x5a023abd, "libehsys", "nid_5a023abd"},
  {0x08ef3524, 0x28be130b, "libehsys", "nid_28be130b"},
  {0x08ef352c, 0x826ae59c, "libehsys", "nid_826ae59c"},
  {0x08ef3534, 0x2012884c, "libehsys", "nid_2012884c"},
  {0x08ef353c, 0xef9b5d06, "libehsys", "nid_ef9b5d06"},
  {0x08ef3544, 0x39adda9f, "libehsys", "nid_39adda9f"},
  {0x08ef354c, 0xe6c7aa85, "libehsys", "nid_e6c7aa85"},
  {0x08ef3554, 0x30cef747, "libehsys", "nid_30cef747"},
  {0x08ef355c, 0xb0f320e6, "libehsys", "nid_b0f320e6"},
  {0x08ef3564, 0xe1139f1a, "libehsys", "nid_e1139f1a"},
  {0x08ef356c, 0xb7dfd65e, "libehsys", "nid_b7dfd65e"},
  {0x08ef3574, 0x40d6b29d, "libehsys", "nid_40d6b29d"},
  {0x08ef357c, 0x646197ad, "libehsys", "nid_646197ad"},
  {0x08ef3584, 0x5b4dadf5, "libehsys", "nid_5b4dadf5"},
  {0x08ef358c, 0x0190a327, "libehsys", "nid_0190a327"},
  {0x08ef3594, 0x91e5bb91, "libehsys", "nid_91e5bb91"},
  {0x08ef359c, 0x3cd5ef4c, "libehsys", "nid_3cd5ef4c"},
  {0x08ef35a4, 0xe1677d35, "libehsys", "nid_e1677d35"},
  {0x08ef35ac, 0x85a292d7, "libehsys", "nid_85a292d7"},
  {0x08ef35b4, 0xdaec7b62, "libehsys", "nid_daec7b62"},
  {0x08ef35bc, 0xdb3a3763, "libehsys", "nid_db3a3763"},
  {0x08ef35c4, 0x5836aff1, "libehsys", "nid_5836aff1"},
  {0x08ef35cc, 0x4e3bea66, "libehsys", "nid_4e3bea66"},
  {0x08ef35d4, 0xad0e1e03, "libehsys", "nid_ad0e1e03"},
  {0x08ef35dc, 0xc0214863, "libehsys", "nid_c0214863"},
  {0x08ef35e4, 0x465bb899, "libehsys", "nid_465bb899"},
  {0x08ef35ec, 0xd53e9dc3, "libehsys", "nid_d53e9dc3"},
  {0x08ef35f4, 0xf7c9e0b0, "libehsys", "nid_f7c9e0b0"},
  {0x08ef35fc, 0xcb6030cf, "libehsys", "nid_cb6030cf"},
  {0x08ef3604, 0xe3c8f657, "libehsys", "nid_e3c8f657"},
  {0x08ef360c, 0xf2b4771c, "libehsys", "nid_f2b4771c"},
  {0x08ef3614, 0x375a7f03, "libehsys", "nid_375a7f03"},
  {0x08ef361c, 0x639a4dde, "libehsys", "nid_639a4dde"},
  {0x08ef3624, 0x98e07d26, "libehsys", "nid_98e07d26"},
  {0x08ef362c, 0xe62cce79, "libehsys", "nid_e62cce79"},
  {0x08ef3634, 0xcf199bae, "libehsys", "nid_cf199bae"},
  {0x08ef363c, 0xa72d71bf, "libehsys", "nid_a72d71bf"},
  {0x08ef3644, 0xcc7a2a21, "libehsys", "nid_cc7a2a21"},
  {0x08ef364c, 0xfcb00a02, "libehsys", "nid_fcb00a02"},
  {0x08ef3654, 0x747753b8, "libehsys", "nid_747753b8"},
  {0x08ef365c, 0xf203cf01, "libehsys", "nid_f203cf01"},
  {0x08ef3664, 0x760919bf, "libehsys", "nid_760919bf"},
  {0x08ef366c, 0x249f5ad0, "libehsys", "nid_249f5ad0"},
  {0x08ef3674, 0xb2c3ff7e, "libehsys", "nid_b2c3ff7e"},
  {0x08ef367c, 0x6f2c8118, "libehsys", "nid_6f2c8118"},
  {0x08ef3684, 0xe5738c32, "libehsys", "nid_e5738c32"},
  {0x08ef368c, 0xd934bb27, "libehsys", "nid_d934bb27"},
  {0x08ef3694, 0x67312719, "libehsys", "nid_67312719"},
  {0x08ef369c, 0x50266c2e, "libehsys", "nid_50266c2e"},
  {0x08ef36a4, 0x0a67ed6c, "libehsys", "nid_0a67ed6c"},
  {0x08ef36ac, 0xb92cf901, "libehsys", "nid_b92cf901"},
  {0x08ef36b4, 0x84f43a88, "libehsys", "nid_84f43a88"},
  {0x08ef36bc, 0x58223517, "libehsys", "nid_58223517"},
  {0x08ef36c4, 0xab8cf7cc, "libehsys", "nid_ab8cf7cc"},
  {0x08ef36cc, 0xe65115b6, "libehsys", "nid_e65115b6"},
  {0x08ef36d4, 0x4db996f6, "libehsys", "nid_4db996f6"},
  {0x08ef36dc, 0x6eaf1121, "libehsys", "nid_6eaf1121"},
  {0x08ef36e4, 0x46f3c6a2, "libehsys", "nid_46f3c6a2"},
  {0x08ef36ec, 0xda1bea24, "libehsys", "nid_da1bea24"},
  {0x08ef36f4, 0xa677a57c, "libehsys", "nid_a677a57c"},
  {0x08ef36fc, 0x4c4ab33c, "libehsys", "nid_4c4ab33c"},
  {0x08ef3704, 0x7448df81, "libehsys", "nid_7448df81"},
  {0x08ef370c, 0x630446e3, "libehsys", "nid_630446e3"},
  {0x08ef3714, 0xb6b6e902, "libehsys", "nid_b6b6e902"},
  {0x08ef371c, 0x534b5f77, "libehsys", "nid_534b5f77"},
  {0x08ef3724, 0x32cb2b73, "libehsys", "nid_32cb2b73"},
  {0x08ef372c, 0x0184d16d, "libehsys", "nid_0184d16d"},
  {0x08ef3734, 0x357fb288, "libehsys", "nid_357fb288"},
  {0x08ef373c, 0x1192d2c3, "libehsys", "nid_1192d2c3"},
  {0x08ef3744, 0x6817b19b, "libehsys", "nid_6817b19b"},
  {0x08ef374c, 0x9d9e0568, "libehsys", "nid_9d9e0568"},
  {0x08ef3754, 0x9afbebc2, "libehsys", "nid_9afbebc2"},
  {0x08ef375c, 0xfc940d59, "libehsys", "nid_fc940d59"},
  {0x08ef3764, 0x05ad6fce, "libehsys", "nid_05ad6fce"},
  {0x08ef376c, 0x41c38588, "libehsys", "nid_41c38588"},
  {0x08ef3774, 0x95e50efa, "libehsys", "nid_95e50efa"},
  {0x08ef377c, 0x82c67af5, "libehsys", "nid_82c67af5"},
  {0x08ef3784, 0x184577b1, "libehsys", "nid_184577b1"},
  {0x08ef378c, 0xfe91a2ec, "libehsys", "nid_fe91a2ec"},
  {0x08ef3794, 0x723a097d, "libehsys", "nid_723a097d"},
  {0x08ef379c, 0xab8bd7ca, "libehsys", "nid_ab8bd7ca"},
  {0x08ef37a4, 0x4357f16e, "libehsys", "nid_4357f16e"},
  {0x08ef37ac, 0x389974bf, "libehsys", "nid_389974bf"},
  {0x08ef37b4, 0xe60d8e10, "libehsys", "nid_e60d8e10"},
  {0x08ef37bc, 0x53c23b57, "libehsys", "nid_53c23b57"},
  {0x08ef37c4, 0x4786aaf9, "libehsys", "nid_4786aaf9"},
  {0x08ef37cc, 0x5471db90, "libehsys", "nid_5471db90"},
  {0x08ef37d4, 0xc4863568, "libehsys", "nid_c4863568"},
  {0x08ef37dc, 0x81771688, "libehsys", "nid_81771688"},
  {0x08ef37e4, 0x2f061354, "libehsys", "nid_2f061354"},
  {0x08ef37ec, 0x86a6704d, "libehsys", "nid_86a6704d"},
  {0x08ef37f4, 0xa8cd2fb9, "libehsys", "nid_a8cd2fb9"},
  {0x08ef37fc, 0xe1a3f0ea, "libehsys", "nid_e1a3f0ea"},
  {0x08ef3804, 0x93517477, "libehsys", "nid_93517477"},
  {0x08ef380c, 0xb86a0894, "libehsys", "nid_b86a0894"},
  {0x08ef3814, 0xc2235bfa, "libehsys", "nid_c2235bfa"},
  {0x08ef381c, 0x7f43e1a8, "libehsys", "nid_7f43e1a8"},
  {0x08ef3824, 0xcfd504da, "libehsys", "nid_cfd504da"},
  {0x08ef382c, 0x88d0d5b7, "libehsys", "nid_88d0d5b7"},
  {0x08ef3834, 0xba08e265, "libehsys", "nid_ba08e265"},
  {0x08ef383c, 0x9e26b410, "libehsys", "nid_9e26b410"},
  {0x08ef3844, 0xfe08b1fc, "libehsys", "nid_fe08b1fc"},
  {0x08ef384c, 0xfa8128d9, "libehsys", "nid_fa8128d9"},
  {0x08ef3854, 0x914562b0, "libehsys", "nid_914562b0"},
  {0x08ef385c, 0xb1ba3637, "libehsys", "nid_b1ba3637"},
  {0x08ef3864, 0x57e56fd3, "libehsys", "nid_57e56fd3"},
  {0x08ef386c, 0xe205d2f6, "libehsys", "nid_e205d2f6"},
  {0x08ef3874, 0xdcce7aaa, "libehsys", "nid_dcce7aaa"},
  {0x08ef387c, 0xe7bedd6e, "libehsys", "nid_e7bedd6e"},
  {0x08ef3884, 0xcdc79758, "libehsys", "nid_cdc79758"},
  {0x08ef388c, 0xb06082bc, "libehsys", "nid_b06082bc"},
  {0x08ef3894, 0x556194e7, "libehsys", "nid_556194e7"},
  {0x08ef389c, 0xbb4f3954, "libehsys", "nid_bb4f3954"},
  {0x08ef38a4, 0x51b8dde5, "libehsys", "nid_51b8dde5"},
  {0x08ef38ac, 0x551a8ef2, "libehsys", "nid_551a8ef2"},
  {0x08ef38b4, 0x08813e19, "libehsys", "nid_08813e19"},
  {0x08ef38bc, 0x60abaee7, "libehsys", "nid_60abaee7"},
  {0x08ef38c4, 0xed2013fb, "libehsys", "nid_ed2013fb"},
  {0x08ef38cc, 0x19c5bde2, "libehsys", "nid_19c5bde2"},
  {0x08ef38d4, 0x291d6262, "libehsys", "nid_291d6262"},
  {0x08ef38dc, 0x47719795, "libehsys", "nid_47719795"},
  {0x08ef38e4, 0x2717c28c, "libehsys", "nid_2717c28c"},
  {0x08ef38ec, 0x5dbe93db, "libehsys", "nid_5dbe93db"},
  {0x08ef38f4, 0x101103b3, "libehsys", "nid_101103b3"},
  {0x08ef38fc, 0x8c5b148e, "libehsys", "nid_8c5b148e"},
  {0x08ef3904, 0xf96953be, "libehsys", "nid_f96953be"},
  {0x08ef390c, 0xb8dda661, "libehsys", "nid_b8dda661"},
  {0x08ef3914, 0x1cc5878c, "libehsys", "nid_1cc5878c"},
  {0x08ef391c, 0xbffba174, "libehsys", "nid_bffba174"},
  {0x08ef3924, 0x9cdd0b89, "libehsys", "nid_9cdd0b89"},
  {0x08ef392c, 0x0441c9ef, "libehsys", "nid_0441c9ef"},
  {0x08ef3934, 0xf8373815, "libehsys", "nid_f8373815"},
  {0x08ef393c, 0xd62744b5, "libehsys", "nid_d62744b5"},
  {0x08ef3944, 0x680ba5d6, "libehsys", "nid_680ba5d6"},
  {0x08ef394c, 0xfd84c4d3, "libehsys", "nid_fd84c4d3"},
  {0x08ef3954, 0x038c870e, "libehsys", "nid_038c870e"},
  {0x08ef395c, 0xad222020, "libehsys", "nid_ad222020"},
  {0x08ef3964, 0xf568f914, "libehsys", "nid_f568f914"},
  {0x08ef396c, 0xe3b314ed, "libehsys", "nid_e3b314ed"},
  {0x08ef3974, 0x99bb3407, "libehsys", "nid_99bb3407"},
  {0x08ef397c, 0xac1335a7, "libehsys", "nid_ac1335a7"},
  {0x08ef3984, 0xa1c3e280, "libehsys", "nid_a1c3e280"},
  {0x08ef398c, 0xae5aae9c, "libehsys", "nid_ae5aae9c"},
  {0x08ef3994, 0x574e5b18, "libehsys", "nid_574e5b18"},
  {0x08ef399c, 0xabfd44c4, "libehsys", "nid_abfd44c4"},
  {0x08ef39a4, 0x0eff46b2, "libehsys", "nid_0eff46b2"},
  {0x08ef39ac, 0x583628f4, "libehsys", "nid_583628f4"},
  {0x08ef39b4, 0xd29e04b6, "libehsys", "nid_d29e04b6"},
  {0x08ef39bc, 0x191d0ba3, "libehsys", "nid_191d0ba3"},
  {0x08ef39c4, 0xb7bdc0a5, "libehsys", "nid_b7bdc0a5"},
  {0x08ef39cc, 0xaca8db56, "libehsys", "nid_aca8db56"},
  {0x08ef39d4, 0x52a444cf, "libehsys", "nid_52a444cf"},
  {0x08ef39dc, 0x79e8e06c, "libehsys", "nid_79e8e06c"},
  {0x08ef39e4, 0x5e0aa233, "libehsys", "nid_5e0aa233"},
  {0x08ef39ec, 0x1ef26f3b, "libehsys", "nid_1ef26f3b"},
  {0x08ef39f4, 0x44981b5c, "libehsys", "nid_44981b5c"},
  {0x08ef39fc, 0x33370f7d, "libehsys", "nid_33370f7d"},
  {0x08ef3a04, 0x72e1bd70, "libehsys", "nid_72e1bd70"},
  {0x08ef3a0c, 0x15af4c89, "libehsys", "nid_15af4c89"},
  {0x08ef3a14, 0x5c44c1fe, "libehsys", "nid_5c44c1fe"},
  {0x08ef3a1c, 0xcbb02452, "libehsys", "nid_cbb02452"},
  {0x08ef3a24, 0x3e015de5, "libehsys", "nid_3e015de5"},
  {0x08ef3a2c, 0xa86a146d, "libehsys", "nid_a86a146d"},
  {0x08ef3a34, 0xf1bc43db, "libehsys", "nid_f1bc43db"},
  {0x08ef3a3c, 0x74e51ea4, "libehsys", "nid_74e51ea4"},
  {0x08ef3a44, 0x90b7d870, "libehsys", "nid_90b7d870"},
  {0x08ef3a4c, 0x7bcfa60e, "libehsys", "nid_7bcfa60e"},
  {0x08ef3a54, 0x430506cf, "libehsys", "nid_430506cf"},
  {0x08ef3a5c, 0x96bc2dc8, "libehsys", "nid_96bc2dc8"},
  {0x08ef3a64, 0x597cdadd, "libehsys", "nid_597cdadd"},
  {0x08ef3a6c, 0x4e8b47d4, "libehsys", "nid_4e8b47d4"},
  {0x08ef3a74, 0xd767c29f, "libehsys", "nid_d767c29f"},
  {0x08ef3a7c, 0x00b2a17d, "libehsys", "nid_00b2a17d"},
  {0x08ef3a84, 0xd470d0b2, "libehsys", "nid_d470d0b2"},
  {0x08ef3a8c, 0x5998bfd7, "libehsys", "nid_5998bfd7"},
  {0x08ef3a94, 0x450cd6c5, "libehsys", "nid_450cd6c5"},
  {0x08ef3a9c, 0xc721e899, "libehsys", "nid_c721e899"},
  {0x08ef3aa4, 0x878ee1d3, "libehsys", "nid_878ee1d3"},
  {0x08ef3aac, 0x50d6f57b, "libehsys", "nid_50d6f57b"},
  {0x08ef3ab4, 0xb779c0df, "libehsys", "nid_b779c0df"},
  {0x08ef3abc, 0xc1f72ef5, "libehsys", "nid_c1f72ef5"},
  {0x08ef3ac4, 0x6d6c9b94, "libehsys", "nid_6d6c9b94"},
  {0x08ef3acc, 0xa582a8a9, "libehsys", "nid_a582a8a9"},
  {0x08ef3ad4, 0x3e4fc8a6, "libehsys", "nid_3e4fc8a6"},
  {0x08ef3adc, 0xd14d875d, "libehsys", "nid_d14d875d"},
  {0x08ef3ae4, 0xd66f81df, "libehsys", "nid_d66f81df"},
  {0x08ef3aec, 0xcbf086d2, "libehsys", "nid_cbf086d2"},
  {0x08ef3af4, 0xf5d788e4, "libehsys", "nid_f5d788e4"},
  {0x08ef3afc, 0x7ee06ef8, "libehsys", "nid_7ee06ef8"},
  {0x08ef3b04, 0x088f768a, "libehsys", "nid_088f768a"},
  {0x08ef3b0c, 0x94a4ec34, "libehsys", "nid_94a4ec34"},
  {0x08ef3b14, 0xffa11c10, "libehsys", "nid_ffa11c10"},
  {0x08ef3b1c, 0xf5ec30fe, "libehsys", "nid_f5ec30fe"},
  {0x08ef3b24, 0x2e783f70, "libehsys", "nid_2e783f70"},
  {0x08ef3b2c, 0x07bbf7db, "libehsys", "nid_07bbf7db"},
  {0x08ef3b34, 0xc859d5fe, "libehsys", "nid_c859d5fe"},
  {0x08ef3b3c, 0xd5d33185, "libehsys", "nid_d5d33185"},
  {0x08ef3b44, 0x74ca1190, "libehsys", "nid_74ca1190"},
  {0x08ef3b4c, 0x6e42ddcd, "libehsys", "nid_6e42ddcd"},
  {0x08ef3b54, 0xbe3756d0, "libehsys", "nid_be3756d0"},
  {0x08ef3b5c, 0xc4637433, "libehsys", "nid_c4637433"},
  {0x08ef3b64, 0x2ae3c0ad, "libehsys", "nid_2ae3c0ad"},
  {0x08ef3b6c, 0x8884088b, "libehsys", "nid_8884088b"},
  {0x08ef3b74, 0x5d41f62f, "libehsys", "nid_5d41f62f"},
  {0x08ef3b7c, 0x65da0419, "libehsys", "nid_65da0419"},
  {0x08ef3b84, 0x0d3e2fa6, "libehsys", "nid_0d3e2fa6"},
  {0x08ef3b8c, 0x6dd74ecc, "libehsys", "nid_6dd74ecc"},
  {0x08ef3b94, 0xdf5cb459, "libehsys", "nid_df5cb459"},
  {0x08ef3b9c, 0x3dc5efd8, "libehsys", "nid_3dc5efd8"},
  {0x08ef3ba4, 0x6367ae39, "libehsys", "nid_6367ae39"},
  {0x08ef3bac, 0x29ce6332, "libehsys", "nid_29ce6332"},
  {0x08ef3bb4, 0x4b3ef565, "libehsys", "nid_4b3ef565"},
  {0x08ef3bbc, 0x8a309eaf, "libehsys", "nid_8a309eaf"},
  {0x08ef3bc4, 0xa84edf3b, "libehsys", "nid_a84edf3b"},
  {0x08ef3bcc, 0xd7d8674a, "libehsys", "nid_d7d8674a"},
  {0x08ef3bd4, 0x32cf07d7, "libehsys", "nid_32cf07d7"},
  {0x08ef3bdc, 0x06a1d1d8, "libehsys", "nid_06a1d1d8"},
  {0x08ef3be4, 0x04e1cb0f, "libehsys", "nid_04e1cb0f"},
  {0x08ef3bec, 0xf6905efa, "libehsys", "nid_f6905efa"},
  {0x08ef3bf4, 0xbf62545b, "libehsys", "nid_bf62545b"},
  {0x08ef3bfc, 0x38ddedd1, "libehsys", "nid_38ddedd1"},
  {0x08ef3c04, 0xed17cbac, "libehsys", "nid_ed17cbac"},
  {0x08ef3c0c, 0xaa9913c7, "libehsys", "nid_aa9913c7"},
  {0x08ef3c14, 0x82b715fd, "libehsys", "nid_82b715fd"},
  {0x08ef3c1c, 0x595083e7, "libehsys", "nid_595083e7"},
  {0x08ef3c24, 0x95817165, "libehsys", "nid_95817165"},
  {0x08ef3c2c, 0xd493b6ce, "libehsys", "nid_d493b6ce"},
  {0x08ef3c34, 0xa940a7f6, "libehsys", "nid_a940a7f6"},
  {0x08ef3c3c, 0xb445b257, "libehsys", "nid_b445b257"},
  {0x08ef3c44, 0x75042ab0, "libehsys", "nid_75042ab0"},
  {0x08ef3c4c, 0xd319dd3a, "libehsys", "nid_d319dd3a"},
  {0x08ef3c54, 0x0977a12f, "libehsys", "nid_0977a12f"},
  {0x08ef3c5c, 0x82dec529, "libehsys", "nid_82dec529"},
  {0x08ef3c64, 0xb48a11fb, "libehsys", "nid_b48a11fb"},
  {0x08ef3c6c, 0x57018b7c, "libehsys", "nid_57018b7c"},
  {0x08ef3c74, 0xadc53c9f, "libehsys", "nid_adc53c9f"},
  {0x08ef3c7c, 0xec024f5d, "libehsys", "nid_ec024f5d"},
  {0x08ef3c84, 0x6ffa2a28, "libehsys", "nid_6ffa2a28"},
  {0x08ef3c8c, 0x778817a2, "libehsys", "nid_778817a2"},
  {0x08ef3c94, 0xc5bda06e, "libehsys", "nid_c5bda06e"},
  {0x08ef3c9c, 0xc644c679, "libehsys", "nid_c644c679"},
  {0x08ef3ca4, 0x2cbacb65, "libehsys", "nid_2cbacb65"},
  {0x08ef3cac, 0xd14ac828, "libehsys", "nid_d14ac828"},
  {0x08ef3cb4, 0x6919fd3f, "libehsys", "nid_6919fd3f"},
  {0x08ef3cbc, 0x71b237ca, "libehsys", "nid_71b237ca"},
  {0x08ef3cc4, 0xfc53d253, "libehsys", "nid_fc53d253"},
  {0x08ef3ccc, 0xa94df30b, "libehsys", "nid_a94df30b"},
  {0x08ef3cd4, 0x0d3e34b5, "libehsys", "nid_0d3e34b5"},
  {0x08ef3cdc, 0x67953a3e, "libehsys", "nid_67953a3e"},
  {0x08ef3ce4, 0xbceb40ed, "libehsys", "nid_bceb40ed"},
  {0x08ef3cec, 0xd49b6bdd, "libehsys", "nid_d49b6bdd"},
  {0x08ef3cf4, 0xff141cc8, "libehsys", "nid_ff141cc8"},
  {0x08ef3cfc, 0x057baf6a, "libehsys", "nid_057baf6a"},
  {0x08ef3d04, 0x93578062, "libehsys", "nid_93578062"},
  {0x08ef3d0c, 0xc978255d, "libehsys", "nid_c978255d"},
  {0x08ef3d14, 0x6dbe26d9, "libehsys", "nid_6dbe26d9"},
  {0x08ef3d1c, 0xef9eff0f, "libehsys", "nid_ef9eff0f"},
  {0x08ef3d24, 0x3ec38f85, "libehsys", "nid_3ec38f85"},
  {0x08ef3d2c, 0x8852c022, "libehsys", "nid_8852c022"},
  {0x08ef3d34, 0x56b8600d, "libehsys", "nid_56b8600d"},
  {0x08ef3d3c, 0xad0cfd38, "libehsys", "nid_ad0cfd38"},
  {0x08ef3d44, 0xc008b2a6, "libehsys", "nid_c008b2a6"},
  {0x08ef3d4c, 0xd6cc2463, "libehsys", "nid_d6cc2463"},
  {0x08ef3d54, 0xd2b87b2c, "libehsys", "nid_d2b87b2c"},
  {0x08ef3d5c, 0x530bb327, "libehsys", "nid_530bb327"},
  {0x08ef3d64, 0xa93273d2, "libehsys", "nid_a93273d2"},
  {0x08ef3d6c, 0x486ebac0, "libehsys", "nid_486ebac0"},
  {0x08ef3d74, 0xf843e20a, "libehsys", "nid_f843e20a"},
  {0x08ef3d7c, 0xe4867425, "libehsys", "nid_e4867425"},
  {0x08ef3d84, 0xd7221d20, "libehsys", "nid_d7221d20"},
  {0x08ef3d8c, 0x0cef10f0, "libehsys", "nid_0cef10f0"},
  {0x08ef3d94, 0x78dfba92, "libehsys", "nid_78dfba92"},
  {0x08ef3d9c, 0x82249188, "libehsys", "nid_82249188"},
  {0x08ef3da4, 0x0ebc2488, "libehsys", "nid_0ebc2488"},
  {0x08ef3dac, 0x6ae55e91, "libehsys", "nid_6ae55e91"},
  {0x08ef3db4, 0x5e50ee86, "libehsys", "nid_5e50ee86"},
  {0x08ef3dbc, 0x64597979, "libehsys", "nid_64597979"},
  {0x08ef3dc4, 0xb722881b, "libehsys", "nid_b722881b"},
  {0x08ef3dcc, 0xf59f3bd3, "libehsys", "nid_f59f3bd3"},
  {0x08ef3dd4, 0xba0da4de, "libehsys", "nid_ba0da4de"},
  {0x08ef3ddc, 0x3f68d487, "libehsys", "nid_3f68d487"},
  {0x08ef3de4, 0x090cb0ea, "libehsys", "nid_090cb0ea"},
  {0x08ef3dec, 0x173c81df, "libehsys", "nid_173c81df"},
  {0x08ef3df4, 0x483efdcb, "libehsys", "nid_483efdcb"},
  {0x08ef3dfc, 0x776c1664, "libehsys", "nid_776c1664"},
  {0x08ef3e04, 0x7135f23b, "libehsys", "nid_7135f23b"},
  {0x08ef3e0c, 0x958f298f, "libehsys", "nid_958f298f"},
  {0x08ef3e14, 0x0838f3a5, "libehsys", "nid_0838f3a5"},
  {0x08ef3e1c, 0x892f5b43, "libehsys", "nid_892f5b43"},
  {0x08ef3e24, 0x70563675, "libehsys", "nid_70563675"},
  {0x08ef3e2c, 0x906a916b, "libehsys", "nid_906a916b"},
  {0x08ef3e34, 0xd60cf578, "libehsys", "nid_d60cf578"},
};
const unsigned libcharalist_08eeb400_nimports = 1246;
const uint32_t libcharalist_08eeb400_gp = 0x08efde80, libcharalist_08eeb400_base = 0x08eeb400;
const uint32_t libcharalist_08eeb400_memsz = 0xb090, libcharalist_08eeb400_textsz = 0x634c, libcharalist_08eeb400_datasz = 0xbf4, libcharalist_08eeb400_bsssz = 0x0;
const char libcharalist_08eeb400_name[] = "modcharalist";
typedef struct { uint32_t nid, addr; const char *lib; } ExportEntry;
const ExportEntry libcharalist_08eeb400_exports[] = {
  {0xf01d73a7, 0x08ef3e84, ""},
  {0xb80f59ad, 0x08eeb578, "libcharalist"},
  {0x0b63a183, 0x08eebc30, "libcharalist"},
  {0xfd65b042, 0x08eebe4c, "libcharalist"},
  {0xe11636ec, 0x08eec120, "libcharalist"},
  {0x342a4009, 0x08eec2f8, "libcharalist"},
  {0xbac2ba34, 0x08eec320, "libcharalist"},
  {0x99d1857c, 0x08eec348, "libcharalist"},
  {0, 0, 0}
};
const unsigned libcharalist_08eeb400_nexports = 8;
const uint32_t libcharalist_08eeb400_entry = 0x08eebc10;
