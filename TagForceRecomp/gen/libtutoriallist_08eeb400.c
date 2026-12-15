/* gerado por tools/translator/recomp.py - NAO EDITAR */
#include "psp_rt.h"
#pragma GCC diagnostic ignored "-Wunused-label"

void libtutoriallist_08eeb400_f_08eeb400(CPU *c);
void libtutoriallist_08eeb400_f_08eeb408(CPU *c);
void libtutoriallist_08eeb400_f_08eeb554(CPU *c);
void libtutoriallist_08eeb400_f_08eeb680(CPU *c);
void libtutoriallist_08eeb400_f_08eeb6c8(CPU *c);
void libtutoriallist_08eeb400_f_08eeb6f4(CPU *c);
void libtutoriallist_08eeb400_f_08eebae8(CPU *c);
void libtutoriallist_08eeb400_f_08eebba4(CPU *c);
void libtutoriallist_08eeb400_f_08eebcf0(CPU *c);
void libtutoriallist_08eeb400_f_08eec224(CPU *c);
void libtutoriallist_08eeb400_f_08eec3f0(CPU *c);
void libtutoriallist_08eeb400_f_08eec654(CPU *c);
void libtutoriallist_08eeb400_f_08eec8e0(CPU *c);
void libtutoriallist_08eeb400_f_08eecb64(CPU *c);
void libtutoriallist_08eeb400_f_08eece3c(CPU *c);
void libtutoriallist_08eeb400_f_08eecf0c(CPU *c);
void libtutoriallist_08eeb400_f_08eecf70(CPU *c);
void libtutoriallist_08eeb400_f_08eed018(CPU *c);
void libtutoriallist_08eeb400_f_08eed020(CPU *c);
void libtutoriallist_08eeb400_f_08eed058(CPU *c);
void libtutoriallist_08eeb400_f_08eed108(CPU *c);
void libtutoriallist_08eeb400_f_08eed1f4(CPU *c);
void libtutoriallist_08eeb400_f_08eed284(CPU *c);
void libtutoriallist_08eeb400_f_08eed294(CPU *c);
void libtutoriallist_08eeb400_f_08eed310(CPU *c);
void libtutoriallist_08eeb400_f_08eed5f8(CPU *c);

void libtutoriallist_08eeb400_f_08eeb400(CPU *c) {
  TRC(0x08eeb400);
  HOOK(0x08eeb400);
  c->r[2] = 0u + 0u; return;
}

void libtutoriallist_08eeb400_f_08eeb408(CPU *c) {
  TRC(0x08eeb408);
  HOOK(0x08eeb408);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  SW((c->r[29] + 4u), c->r[16]);
  c->r[16] = c->r[4] + 0u;
  c->r[17] = c->r[5] + 0u;
  c->r[4] = 0x8ef0000u;
  c->r[4] = c->r[4] + 5536u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eeb434; c->r[6] = 0u + 184u; psp_call(c, 0x08eeda10);
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0x8ef0000u; goto L_08eeb494; }
  }
  c->r[4] = 0x8ef0000u;
  c->r[4] = c->r[4] + 5376u;
  c->r[5] = 0u + 2u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0x200000u;
  c->r[8] = 0u + 1u;
  c->r[31] = 0x08eeb45c; c->r[9] = 0u + 0u; psp_call(c, 0x08eedb38);
  c->r[3] = 0x8ef0000u;
  c->r[5] = 0x8ef0000u;
  SW((c->r[3] + 5708u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[5] + 5712u;
  c->r[31] = 0x08eeb478; c->r[6] = 0u + 0u; psp_call(c, 0x08eedb40);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LW(c->r[2] + 5712u);
  c->r[31] = 0x08eeb488; c->r[5] = 0x200000u; psp_call(c, 0x08eeedf0);
  c->r[3] = 0x8ef0000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[3] + 5704u), c->r[2]); if (t_) goto L_08eeb498;
  }
L_08eeb494:;
  SW((c->r[2] + 5704u), c->r[17]);
L_08eeb498:;
  c->r[4] = 0u + 0u;
  c->r[31] = 0x08eeb4a4; c->r[5] = 0u + 16384u; psp_call(c, 0x08eedb20);
  c->r[31] = 0x08eeb4ac;  libtutoriallist_08eeb400_f_08eecf0c(c);
  { uint32_t a = c->r[16], b = c->r[2]; (void)a; (void)b; int t_ = (int32_t)a < 0;
    if (t_) { c->r[3] = 0u + 8u; goto L_08eeb4c0; }
  }
  c->r[2] = 0x8ef0000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 5542u), c->r[16]); if (t_) goto L_08eeb4c8;
  }
L_08eeb4c0:;
  c->r[2] = 0x8ef0000u;
  SH((c->r[2] + 5542u), c->r[3]);
L_08eeb4c8:;
  c->r[2] = 0x8ef0000u;
  c->r[2] = LHU(c->r[2] + 5542u);
  c->r[2] = (int32_t)c->r[2] < 8;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u + 1u; goto L_08eeb4f0; }
  }
  c->r[31] = 0x08eeb4e4;  psp_call(c, 0x08eefda8);
  c->r[31] = 0x08eeb4ec; c->r[4] = 0u + 330u; psp_call(c, 0x08eefd98);
  c->r[4] = 0u + 1u;
L_08eeb4f0:;
  c->r[31] = 0x08eeb4f8;  psp_call(c, 0x08eef700);
  c->r[31] = 0x08eeb500; c->r[4] = 0u + 1u; psp_call(c, 0x08eef6f0);
  c->r[31] = 0x08eeb508; c->r[4] = 0u + 0u; psp_call(c, 0x08eef740);
  c->r[31] = 0x08eeb510;  psp_call(c, 0x08eef520);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u + 0u; goto L_08eeb530; }
  }
  c->r[31] = 0x08eeb520; c->r[4] = 0u + 1u; psp_call(c, 0x08eef6e0);
  c->r[31] = 0x08eeb528; c->r[4] = 0u + 0u; psp_call(c, 0x08eef710);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08eeb544;
  }
L_08eeb530:;
  c->r[31] = 0x08eeb538;  psp_call(c, 0x08eef6e0);
  c->r[31] = 0x08eeb540; c->r[4] = 0u + 1u; psp_call(c, 0x08eef710);
  c->r[31] = LW(c->r[29] + 12u);
L_08eeb544:;
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 16u; return;
}

void libtutoriallist_08eeb400_f_08eeb554(CPU *c) {
  TRC(0x08eeb554);
  HOOK(0x08eeb554);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = 0x8ef0000u;
  c->r[3] = LHU(c->r[2] + 5536u);
  c->r[2] = 0u + 4u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeb63c;
  }
  c->r[2] = 0u + 3u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeb61c;
  }
  c->r[2] = 0u + 2u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeb60c;
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeb5ec;
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeb5a4;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08eeb674;
  }
L_08eeb5a4:;
  c->r[31] = 0x08eeb5ac;  libtutoriallist_08eeb400_f_08eecf70(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeb670;
  }
  c->r[31] = 0x08eeb5bc;  libtutoriallist_08eeb400_f_08eed310(c);
  c->r[4] = 0u + 1u;
  c->r[2] = 0x8ef0000u;
  SH((c->r[2] + 5536u), c->r[4]);
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08eeb5d4; c->r[6] = 0u + 16u; psp_call(c, 0x08eefce8);
  c->r[31] = 0x08eeb5dc; c->r[4] = 0u + 0u; psp_call(c, 0x08eef190);
  c->r[31] = 0x08eeb5e4; c->r[4] = 0u + 6u; psp_call(c, 0x08eefdb8);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeb670;
  }
L_08eeb5ec:;
  c->r[31] = 0x08eeb5f4;  psp_call(c, 0x08eefcf8);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeb670;
  }
  c->r[3] = 0u + 2u;
  c->r[2] = 0x8ef0000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 5536u), c->r[3]); if (t_) goto L_08eeb670;
  }
L_08eeb60c:;
  c->r[31] = 0x08eeb614;  libtutoriallist_08eeb400_f_08eed5f8(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeb670;
  }
L_08eeb61c:;
  c->r[31] = 0x08eeb624;  psp_call(c, 0x08eefcf8);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeb670;
  }
  c->r[3] = 0u + 4u;
  c->r[2] = 0x8ef0000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 5536u), c->r[3]); if (t_) goto L_08eeb670;
  }
L_08eeb63c:;
  c->r[31] = 0x08eeb644;  libtutoriallist_08eeb400_f_08eeb680(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeb670;
  }
  c->r[2] = 0x8ef0000u;
  c->r[2] = LBU(c->r[2] + 5540u);
  c->r[2] = c->r[2] << 27;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 1u; goto L_08eeb668; }
  }
  c->r[2] = 0u + 2u;
L_08eeb668:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08eeb678;
  }
L_08eeb670:;
  c->r[2] = 0u + 0u;
L_08eeb674:;
  c->r[31] = LW(c->r[29] + 12u);
L_08eeb678:;
  c->r[29] = c->r[29] + 16u; return;
}

void libtutoriallist_08eeb400_f_08eeb680(CPU *c) {
  TRC(0x08eeb680);
  HOOK(0x08eeb680);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[31] = 0x08eeb690;  libtutoriallist_08eeb400_f_08eed018(c);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LW(c->r[2] + 5708u);
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08eeb6bc; }
  }
  c->r[2] = 0x8ef0000u;
  c->r[31] = 0x08eeb6ac; c->r[5] = LW(c->r[2] + 5712u); psp_call(c, 0x08eedb48);
  c->r[2] = 0x8ef0000u;
  c->r[31] = 0x08eeb6b8; c->r[4] = LW(c->r[2] + 5708u); psp_call(c, 0x08eedb50);
  c->r[31] = LW(c->r[29] + 12u);
L_08eeb6bc:;
  c->r[2] = 0u + 1u;
  c->r[29] = c->r[29] + 16u; return;
}

void libtutoriallist_08eeb400_f_08eeb6c8(CPU *c) {
  TRC(0x08eeb6c8);
  HOOK(0x08eeb6c8);
  c->r[2] = 0x8ef0000u;
  c->r[2] = LBU(c->r[2] + 5540u);
  c->r[2] = c->r[2] << 27;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8ef0000u; goto L_08eeb6e8; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 4294967295u; if (t_) goto L_08eeb6ec;
  }
L_08eeb6e8:;
  c->r[2] = LHU(c->r[2] + 5542u);
L_08eeb6ec:;
   return;
}

void libtutoriallist_08eeb400_f_08eeb6f4(CPU *c) {
  TRC(0x08eeb6f4);
  HOOK(0x08eeb6f4);
  c->r[29] = c->r[29] + 4294967248u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[20]);
  SW((c->r[29] + 20u), c->r[19]);
  SW((c->r[29] + 16u), c->r[18]);
  SW((c->r[29] + 12u), c->r[17]);
  c->r[4] = 0u + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eeb71c; SW((c->r[29] + 8u), c->r[16]); psp_call(c, 0x08eeee68);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eeb72c; c->r[5] = 0xff000000u; psp_call(c, 0x08eef090);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eeb73c; c->r[5] = 0u + 0u; psp_call(c, 0x08eef0a0);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eeb74c; c->r[5] = 0u + 0u; psp_call(c, 0x08eef098);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eeb75c; c->r[5] = 0u + 23u; psp_call(c, 0x08eef0a8);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[31] = 0x08eeb768; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08eeee70);
  c->r[3] = 0x8ef0000u;
  c->r[3] = LHU(c->r[3] + 5536u);
  c->r[4] = 0u + 4u;
  { uint32_t a = c->r[3], b = c->r[4]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 28u); goto L_08eebacc; }
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eebac8;
  }
  c->r[31] = 0x08eeb78c; c->r[5] = 0u + 0u; psp_call(c, 0x08eeee68);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eeb79c; c->r[5] = 0u + 9u; psp_call(c, 0x08eeeea8);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eeb7ac; c->r[5] = 0u + 4u; psp_call(c, 0x08eeeea8);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eeb7c0; c->r[6] = 0u + 1u; psp_call(c, 0x08eeefc8);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eeb7d4; c->r[6] = 0u + 0u; psp_call(c, 0x08eeefc0);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 2u;
  c->r[7] = 0u + 3u;
  c->r[8] = 0u + 0u;
  c->r[31] = 0x08eeb7f4; c->r[9] = 0u + 0u; psp_call(c, 0x08eef070);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eeb804; c->r[5] = 0u + 1u; psp_call(c, 0x08eeeeb0);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[31] = 0x08eeb810; c->r[4] = c->r[2] + 0u; libtutoriallist_08eeb400_f_08eebae8(c);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[31] = 0x08eeb81c; c->r[4] = c->r[2] + 0u; libtutoriallist_08eeb400_f_08eebba4(c);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 75u;
  c->r[6] = 0u + 39u;
  c->r[7] = 0u + 331u;
  c->r[31] = 0x08eeb838; c->r[8] = 0u + 219u; libtutoriallist_08eeb400_f_08eebcf0(c);
  c->r[4] = 0x8ef0000u;
  c->r[5] = LBU(c->r[4] + 5540u);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[10] = 0u + 0u;
  c->r[4] = 0x8ef0000u;
  c->r[6] = c->r[5] & 0xfu;
  c->r[4] = c->r[4] + 5552u;
  c->r[5] = c->r[6] << 1;
  c->r[4] = c->r[4] + c->r[5];
  c->r[4] = LHU(c->r[4] + 0u);
  c->r[20] = 0u + 0u;
  c->r[19] = 0u + 0u;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[3] = 0u + 0u; if (t_) goto L_08eeb8f0;
  }
  c->r[4] = c->r[5] + c->r[6];
  c->r[9] = 0x8ef0000u;
  c->r[4] = c->r[4] << 4;
  c->r[9] = c->r[9] + 5536u;
  c->r[11] = c->r[9] + c->r[4];
  c->r[4] = c->r[9] + c->r[5];
  c->r[8] = LHU(c->r[4] + 16u);
  c->r[7] = LHU(c->r[4] + 8u);
  c->r[5] = 0u + 24u;
  c->r[4] = LHU(c->r[4] + 12u);
  c->r[6] = c->r[7] + c->r[4];
L_08eeb89c:;
  c->r[4] = (int32_t)c->r[3] < (int32_t)c->r[8];
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = LHU(c->r[11] + 20u); goto L_08eeb8b4; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = c->r[5] + 0u; if (t_) goto L_08eeb8b4;
  }
  c->r[4] = LHU(c->r[11] + 20u);
L_08eeb8b4:;
  c->r[4] = c->r[4] << 1;
  c->r[4] = c->r[9] + c->r[4];
  c->r[4] = LHU(c->r[4] + 116u);
  c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[6];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[10] = c->r[10] + c->r[4]; if (t_) goto L_08eeb8d0;
  }
  c->r[19] = c->r[19] + c->r[4];
L_08eeb8d0:;
  c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[7];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[3] + 1u; goto L_08eeb8e4; }
  }
  c->r[20] = c->r[20] + c->r[4];
  c->r[3] = c->r[3] + 1u;
L_08eeb8e4:;
  c->r[4] = (int32_t)c->r[3] < (int32_t)c->r[8];
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[11] = c->r[11] + 2u; if (t_) goto L_08eeb89c;
  }
L_08eeb8f0:;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 394u;
  c->r[6] = 0u + 66u;
  c->r[7] = 0u + 179u;
  c->r[8] = c->r[20] + 0u;
  c->r[31] = 0x08eeb90c; c->r[9] = 0u + 8u; libtutoriallist_08eeb400_f_08eecb64(c);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[17] = 0u + 0u;
  c->r[18] = 0u + 0u;
L_08eeb918:;
  c->r[3] = 0x8ef0000u;
  c->r[3] = LBU(c->r[3] + 5540u);
  c->r[6] = 0x8ef0000u;
  c->r[6] = c->r[6] + 5536u;
  c->r[8] = c->r[3] & 0xfu;
  c->r[7] = c->r[8] << 1;
  c->r[3] = c->r[6] + c->r[7];
  c->r[4] = LHU(c->r[3] + 8u);
  c->r[3] = LHU(c->r[3] + 16u);
  c->r[5] = c->r[4] + c->r[17];
  c->r[1] = (int32_t)c->r[5] < (int32_t)c->r[3];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eeb9c0;
  }
  c->r[3] = (int32_t)c->r[5] < (int32_t)c->r[3];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = c->r[7] + c->r[8]; goto L_08eeb964; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = 0u + 24u; if (t_) goto L_08eeb978;
  }
  c->r[3] = c->r[7] + c->r[8];
L_08eeb964:;
  c->r[3] = c->r[3] << 4;
  c->r[4] = c->r[6] + c->r[3];
  c->r[3] = c->r[5] << 1;
  c->r[3] = c->r[3] + c->r[4];
  c->r[16] = LHU(c->r[3] + 20u);
L_08eeb978:;
  c->r[3] = c->r[18] << 1;
  c->r[3] = c->r[3] + c->r[18];
  c->r[3] = c->r[3] << 3;
  c->r[6] = c->r[3] + 60u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 81u;
  c->r[31] = 0x08eeb998; c->r[7] = c->r[16] + 0u; libtutoriallist_08eeb400_f_08eec224(c);
  c->r[3] = 0x8ef0000u;
  c->r[4] = c->r[16] << 1;
  c->r[3] = c->r[3] + 5536u;
  c->r[3] = c->r[3] + c->r[4];
  c->r[3] = LHU(c->r[3] + 116u);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[18] = c->r[18] + c->r[3];
  c->r[3] = (int32_t)c->r[18] < 8;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 1u; if (t_) goto L_08eeb918;
  }
L_08eeb9c0:;
  c->r[3] = 0x8ef0000u;
  c->r[4] = LBU(c->r[3] + 5540u);
  c->r[3] = 0x8ef0000u;
  c->r[9] = c->r[4] & 0xfu;
  c->r[3] = c->r[3] + 5552u;
  c->r[8] = c->r[9] << 1;
  c->r[3] = c->r[3] + c->r[8];
  c->r[7] = LHU(c->r[3] + 0u);
  { uint32_t a = c->r[7], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[4] = c->r[2] + 0u; goto L_08eeba90; }
  }
  c->r[3] = 0x8ef0000u;
  c->r[3] = c->r[3] + 5544u;
  c->r[3] = c->r[3] + c->r[8];
  c->r[6] = LHU(c->r[3] + 0u);
  c->r[4] = c->r[19] - c->r[20];
  c->r[3] = 0x8ef0000u;
  c->r[3] = c->r[3] + 5548u;
  c->r[3] = c->r[3] + c->r[8];
  c->r[5] = LHU(c->r[3] + 0u);
  c->r[3] = c->r[4] << 1;
  c->r[3] = c->r[3] + c->r[4];
  c->r[4] = c->r[6] + c->r[5];
  c->r[3] = c->r[3] << 3;
  c->r[6] = c->r[3] + 62u;
  c->r[3] = (int32_t)c->r[4] < (int32_t)c->r[7];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = c->r[8] + c->r[9]; goto L_08eeba38; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[3] = 0u + 24u; if (t_) goto L_08eeba54;
  }
  c->r[3] = c->r[8] + c->r[9];
L_08eeba38:;
  c->r[5] = c->r[3] << 4;
  c->r[3] = c->r[4] << 1;
  c->r[4] = 0x8ef0000u;
  c->r[4] = c->r[4] + 5556u;
  c->r[4] = c->r[4] + c->r[5];
  c->r[3] = c->r[3] + c->r[4];
  c->r[3] = LHU(c->r[3] + 0u);
L_08eeba54:;
  c->r[4] = c->r[3] << 1;
  c->r[3] = 0x8ef0000u;
  c->r[3] = c->r[3] + 5652u;
  c->r[3] = c->r[3] + c->r[4];
  c->r[3] = LHU(c->r[3] + 0u);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 110u;
  c->r[2] = c->r[3] << 1;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = c->r[2] << 3;
  c->r[8] = c->r[2] + 4294967291u;
  c->r[31] = 0x08eeba88; c->r[7] = 0u + 279u; libtutoriallist_08eeb400_f_08eec654(c);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
L_08eeba90:;
  c->r[31] = 0x08eeba98;  psp_call(c, 0x08eeee70);
  c->r[4] = 0u + 5u;
  c->r[31] = 0x08eebaa4; c->r[5] = 0u + 0u; psp_call(c, 0x08eeee68);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eebab4; c->r[5] = 0u + 1u; psp_call(c, 0x08eeeeb0);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[31] = 0x08eebac0; c->r[4] = c->r[29] + 44u; psp_call(c, 0x08eefd08);
  c->r[31] = 0x08eebac8; c->r[4] = LW(c->r[29] + 44u); psp_call(c, 0x08eeee70);
L_08eebac8:;
  c->r[31] = LW(c->r[29] + 28u);
L_08eebacc:;
  c->r[20] = LW(c->r[29] + 24u);
  c->r[19] = LW(c->r[29] + 20u);
  c->r[18] = LW(c->r[29] + 16u);
  c->r[17] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 48u; return;
}

void libtutoriallist_08eeb400_f_08eebae8(CPU *c) {
  TRC(0x08eebae8);
  HOOK(0x08eebae8);
  c->r[29] = c->r[29] + 4294967184u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  c->r[17] = c->r[4] + 0u;
  c->r[4] = 0u + 4113u;
  c->r[31] = 0x08eebb04; SW((c->r[29] + 4u), c->r[16]); libtutoriallist_08eeb400_f_08eed108(c);
  c->r[16] = c->r[2] + 0u;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[29] + 16u; goto L_08eebb18; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[17] + 0u; if (t_) goto L_08eebb90;
  }
L_08eebb18:;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eebb24; c->r[6] = 0u + 96u; psp_call(c, 0x08eeda10);
  c->r[31] = 0x08eebb2c;  psp_call(c, 0x08eeebe0);
  c->r[2] = LW(c->r[2] + 0u);
  c->r[4] = c->r[17] + 0u;
  c->r[31] = 0x08eebb3c; SW((c->r[29] + 16u), c->r[2]); psp_call(c, 0x08eeeb68);
  c->r[17] = c->r[2] + 0u;
  c->r[5] = c->r[16] + 0u;
  c->r[4] = c->r[17] + 0u;
  c->r[31] = 0x08eebb50; c->r[6] = c->r[29] + 16u; psp_call(c, 0x08eeeb58);
  c->r[31] = 0x08eebb58; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08eeeb70);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eebb64; c->r[5] = 0u + 4u; psp_call(c, 0x08eeeea8);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eebb74; c->r[6] = 0u + 1u; psp_call(c, 0x08eeefc8);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 2u;
  c->r[7] = 0u + 3u;
  c->r[8] = 0u + 0u;
  c->r[31] = 0x08eebb90; c->r[9] = 0u + 0u; psp_call(c, 0x08eef070);
L_08eebb90:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 112u; return;
}

void libtutoriallist_08eeb400_f_08eebba4(CPU *c) {
  TRC(0x08eebba4);
  HOOK(0x08eebba4);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[16] = c->r[4] + 0u;
  c->r[31] = 0x08eebbbc; c->r[4] = 0u + 4099u; libtutoriallist_08eeb400_f_08eed108(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08eebbcc; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[16] + 0u; if (t_) goto L_08eebce0;
  }
L_08eebbcc:;
  c->r[31] = 0x08eebbd4; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08eeec50);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08eebbe4; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08eeef78);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eebbf4; c->r[6] = 0u + 0u; psp_call(c, 0x08eeefc0);
  c->r[5] = 0u + 12u;
  c->r[6] = 0u + 23u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eebc0c; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08eeeef0);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 0u;
  c->r[9] = 0u + 20u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eebc30; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 468u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 13u;
  c->r[9] = 0u + 20u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eebc54; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
  c->r[6] = 0u + 23u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[7] = 0u + 456u;
  c->r[31] = 0x08eebc6c; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08eeeef0);
  c->r[5] = 0u + 12u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = c->r[5] + 0u;
  c->r[9] = 0u + 20u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eebc90; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
  c->r[4] = 0u + 14u;
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08eebca0; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08eef670);
  c->r[31] = 0x08eebca8; c->r[4] = 0u + 4294967295u; psp_call(c, 0x08eef680);
  c->r[31] = 0x08eebcb0; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08eef750);
  c->r[31] = 0x08eebcb8; c->r[4] = 0u + 4128u; libtutoriallist_08eeb400_f_08eed108(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eebcc4; c->r[5] = 0u + 1u; psp_call(c, 0x08eef5d8);
  c->r[7] = c->r[2] + 0u;
  c->r[4] = 0u + 512u;
  c->r[5] = 0u + 256u;
  c->r[31] = 0x08eebcd8; c->r[6] = 0u + 30208u; psp_call(c, 0x08eef6a0);
  c->r[31] = 0x08eebce0;  psp_call(c, 0x08eef758);
L_08eebce0:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void libtutoriallist_08eeb400_f_08eebcf0(CPU *c) {
  TRC(0x08eebcf0);
  HOOK(0x08eebcf0);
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
  c->r[16] = c->r[4] + 0u;
  c->r[21] = c->r[5] + 0u;
  c->r[20] = c->r[6] + 0u;
  c->r[30] = c->r[7] + 0u;
  c->r[18] = c->r[8] + 0u;
  c->r[31] = 0x08eebd38; c->r[4] = 0u + 4098u; libtutoriallist_08eeb400_f_08eed108(c);
  SW((c->r[29] + 76u), c->r[2]);
  c->r[31] = 0x08eebd44; c->r[4] = 0u + 4099u; libtutoriallist_08eeb400_f_08eed108(c);
  SW((c->r[29] + 72u), c->r[2]);
  c->r[2] = LW(c->r[29] + 76u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08eebd5c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[16] + 0u; if (t_) goto L_08eec1f4;
  }
L_08eebd5c:;
  c->r[31] = 0x08eebd64; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08eeec50);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08eebd74; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08eeef78);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eebd84; c->r[6] = 0u + 0u; psp_call(c, 0x08eeefc0);
  c->r[3] = 0x8ef0000u;
  c->r[3] = LBU(c->r[3] + 5540u);
  c->r[5] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[2] = c->r[3] & 0xfu;
  c->r[16] = c->r[2] << 5;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[8] = c->r[5] + 0u;
  c->r[31] = 0x08eebdb0; c->r[17] = c->r[20] + 15u; psp_call(c, 0x08eeeef0);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[17] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 64u;
  c->r[9] = c->r[16] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eebdd4; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
  c->r[3] = c->r[20] + c->r[18];
  c->r[19] = c->r[3] + 4294967290u;
  c->r[9] = c->r[16] + 11u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 64u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eebe00; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
  c->r[5] = 0u + 14u;
  c->r[6] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eebe18; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08eeeef0);
  c->r[3] = c->r[21] + c->r[30];
  c->r[22] = c->r[3] + 4294967282u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[22] + 0u;
  c->r[6] = c->r[17] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 98u;
  c->r[9] = c->r[16] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eebe44; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
  c->r[9] = c->r[16] + 26u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[22] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 98u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eebe68; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
  c->r[6] = 0u + 6u;
  c->r[7] = c->r[30] + 4294967276u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[31] = 0x08eebe80; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08eeeef0);
  c->r[5] = c->r[21] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[17] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 70u;
  c->r[9] = c->r[16] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eebea4; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
  c->r[6] = c->r[19] + 0u;
  c->r[5] = c->r[21] + 6u;
  c->r[9] = c->r[16] + 11u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 70u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eebec8; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
  c->r[5] = 0u + 6u;
  c->r[8] = c->r[18] + 4294967269u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 1u;
  c->r[31] = 0x08eebee0; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08eeeef0);
  c->r[6] = c->r[17] + 6u;
  c->r[9] = c->r[16] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 64u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eebf04; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
  c->r[5] = 0u + 14u;
  c->r[8] = c->r[18] + 4294967269u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 1u;
  c->r[31] = 0x08eebf1c; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08eeeef0);
  c->r[5] = c->r[22] + 0u;
  c->r[6] = c->r[17] + 6u;
  c->r[9] = c->r[16] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 98u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eebf40; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
  c->r[5] = 0u + 1u;
  c->r[8] = c->r[18] + 4294967269u;
  c->r[7] = c->r[30] + 4294967276u;
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eebf58; c->r[6] = c->r[5] + 0u; psp_call(c, 0x08eeeef0);
  c->r[6] = c->r[17] + 6u;
  c->r[9] = c->r[16] + 6u;
  c->r[5] = c->r[21] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 70u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eebf7c; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
  c->r[4] = 0u + 13u;
  SW((c->r[29] + 64u), c->r[2]);
  c->r[31] = 0x08eebf8c; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08eef670);
  c->r[18] = 0u + 0u;
  c->r[17] = 0u + 0u;
  SW((c->r[29] + 68u), 0u);
L_08eebf98:;
  c->r[2] = 0u + 2u;
  c->r[2] = c->r[2] - c->r[18];
  div_(c, (int32_t)c->r[30], (int32_t)c->r[2]);
  c->r[22] = 0u + 0u;
  c->r[16] = c->lo;
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[30] = c->r[30] - c->r[16]; if (t_) goto L_08eebfbc;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[19] = 0u + 0u; if (t_) goto L_08eebfc0;
  }
L_08eebfbc:;
  c->r[19] = 0u + 16u;
L_08eebfc0:;
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[18], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[23] = 0u + 32u; goto L_08eebfd0; }
  }
  c->r[23] = 0u + 48u;
L_08eebfd0:;
  c->r[2] = 0x8ef0000u;
  c->r[2] = LBU(c->r[2] + 5540u);
  c->r[2] = c->r[2] & 0xfu;
  { uint32_t a = c->r[18], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = LW(c->r[29] + 64u); goto L_08eec004; }
  }
  c->r[4] = LW(c->r[29] + 64u);
  c->r[31] = 0x08eebff0; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08eeef78);
  SW((c->r[29] + 60u), c->r[2]);
  c->r[31] = 0x08eebffc; c->r[4] = 0u + 4294967295u; psp_call(c, 0x08eef680);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = LW(c->r[29] + 60u); if (t_) goto L_08eec030;
  }
L_08eec004:;
  c->r[2] = 0x80ff0000u;
  c->r[5] = c->r[2] | 0xffffu;
  c->r[19] = c->r[19] + 8u;
  c->r[23] = c->r[23] + 8u;
  c->r[31] = 0x08eec01c; c->r[22] = 0u + 2u; psp_call(c, 0x08eeef78);
  SW((c->r[29] + 60u), c->r[2]);
  c->r[2] = 0xff800000u;
  c->r[31] = 0x08eec02c; c->r[4] = c->r[2] | 0x8080u; psp_call(c, 0x08eef680);
  c->r[4] = LW(c->r[29] + 60u);
L_08eec030:;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eec03c; c->r[6] = 0u + 0u; psp_call(c, 0x08eeefc0);
  c->r[5] = LW(c->r[29] + 76u);
  c->r[31] = 0x08eec048; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08eeec50);
  c->r[5] = 0u + 8u;
  c->r[6] = 0u + 18u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eec060; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08eeeef0);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = c->r[19] + 0u;
  c->r[9] = c->r[17] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec084; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
  c->r[3] = c->r[21] + c->r[16];
  c->r[8] = c->r[23] + 0u;
  c->r[5] = c->r[3] + 4294967288u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[7] = 0u + 0u;
  c->r[9] = c->r[17] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec0ac; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
  c->r[6] = 0u + 18u;
  c->r[7] = c->r[16] + 4294967280u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[31] = 0x08eec0c4; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08eeeef0);
  c->r[8] = c->r[19] + 4u;
  c->r[5] = c->r[21] + 8u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[7] = 0u + 0u;
  c->r[9] = c->r[17] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec0e8; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
  c->r[3] = 0x8ef0000u;
  c->r[3] = LBU(c->r[3] + 5540u);
  c->r[3] = c->r[3] & 0xfu;
  { uint32_t a = c->r[18], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = LW(c->r[29] + 72u); goto L_08eec124; }
  }
  c->r[6] = c->r[20] + c->r[22];
  c->r[7] = c->r[16] + 4294967288u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[31] = 0x08eec114; c->r[8] = 0u + 13u; psp_call(c, 0x08eef038);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eec120; c->r[5] = 0u + 2u; psp_call(c, 0x08eeeea8);
  c->r[3] = LW(c->r[29] + 72u);
L_08eec124:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[2] + 0u; goto L_08eec17c; }
  }
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eec138; c->r[5] = c->r[3] + 0u; psp_call(c, 0x08eeec50);
  c->r[5] = 0u + 16u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eec150; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08eeeef0);
  c->r[8] = LW(c->r[29] + 68u);
  c->r[3] = c->r[20] + 2u;
  c->r[5] = c->r[21] + 4u;
  c->r[6] = c->r[3] + c->r[22];
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec178; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
  c->r[4] = c->r[2] + 0u;
L_08eec17c:;
  c->r[31] = 0x08eec184;  psp_call(c, 0x08eef750);
  c->r[31] = 0x08eec18c; c->r[4] = 0u + 4128u; libtutoriallist_08eeb400_f_08eed108(c);
  c->r[5] = c->r[18] + 2u;
  c->r[31] = 0x08eec198; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08eef5d8);
  c->r[7] = c->r[2] + 0u;
  c->r[2] = c->r[21] + 20u;
  c->r[4] = c->r[2] << 6;
  c->r[2] = c->r[20] + 4u;
  c->r[2] = c->r[2] + c->r[22];
  c->r[5] = c->r[2] << 6;
  c->r[2] = c->r[16] + 4294967288u;
  c->r[31] = 0x08eec1bc; c->r[6] = c->r[2] << 6; psp_call(c, 0x08eef6a0);
  c->r[31] = 0x08eec1c4;  psp_call(c, 0x08eef758);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eec1d0; c->r[5] = 0u + 2u; psp_call(c, 0x08eeeeb0);
  c->r[3] = LW(c->r[29] + 68u);
  c->r[18] = c->r[18] + 1u;
  c->r[21] = c->r[21] + c->r[16];
  c->r[3] = c->r[3] + 16u;
  SW((c->r[29] + 68u), c->r[3]);
  c->r[3] = (int32_t)c->r[18] < 2;
  SW((c->r[29] + 64u), c->r[2]);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 32u; if (t_) goto L_08eebf98;
  }
L_08eec1f4:;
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

void libtutoriallist_08eeb400_f_08eec224(CPU *c) {
  TRC(0x08eec224);
  HOOK(0x08eec224);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[20]);
  SW((c->r[29] + 20u), c->r[19]);
  SW((c->r[29] + 16u), c->r[18]);
  SW((c->r[29] + 12u), c->r[17]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[16] = c->r[4] + 0u;
  c->r[19] = c->r[5] + 0u;
  c->r[18] = c->r[6] + 0u;
  c->r[17] = c->r[7] + 0u;
  c->r[31] = 0x08eec258; c->r[4] = 0u + 4099u; libtutoriallist_08eeb400_f_08eed108(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08eec268; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[16] + 0u; if (t_) goto L_08eec3d0;
  }
L_08eec268:;
  c->r[31] = 0x08eec270; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08eeec50);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08eec280; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08eeef78);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eec290; c->r[6] = 0u + 0u; psp_call(c, 0x08eeefc0);
  c->r[5] = 0u + 25u;
  c->r[6] = 0u + 21u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eec2a8; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08eeeef0);
  c->r[6] = c->r[18] + 1u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[19] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 0u;
  c->r[9] = 0u + 43u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec2cc; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
  c->r[3] = 0x8ef0000u;
  c->r[4] = c->r[17] << 1;
  c->r[3] = c->r[3] + 5652u;
  c->r[3] = c->r[3] + c->r[4];
  c->r[3] = LHU(c->r[3] + 0u);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[19] + 27u;
  c->r[2] = c->r[3] << 1;
  c->r[2] = c->r[2] + c->r[3];
  c->r[16] = c->r[2] << 3;
  c->r[8] = c->r[16] + 4294967295u;
  c->r[6] = c->r[18] + 0u;
  c->r[31] = 0x08eec304; c->r[7] = 0u + 283u; libtutoriallist_08eeb400_f_08eec3f0(c);
  c->r[31] = 0x08eec30c; c->r[20] = c->r[2] + 0u; psp_call(c, 0x08eef520);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u + 384u; goto L_08eec324; }
  }
  c->r[31] = 0x08eec31c; c->r[4] = 0u + 640u; psp_call(c, 0x08eef740);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = c->r[20] + 0u; if (t_) goto L_08eec330;
  }
L_08eec324:;
  c->r[31] = 0x08eec32c;  psp_call(c, 0x08eef740);
  c->r[4] = c->r[20] + 0u;
L_08eec330:;
  c->r[31] = 0x08eec338;  psp_call(c, 0x08eef750);
  c->r[4] = 0u + 12u;
  c->r[31] = 0x08eec344; c->r[5] = 0u + 14u; psp_call(c, 0x08eef670);
  c->r[31] = 0x08eec34c; c->r[4] = 0u + 4294967295u; psp_call(c, 0x08eef680);
  c->r[2] = (int32_t)c->r[17] < 8;
  c->r[4] = c->r[19] + 4u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[5] = c->r[18] + 4u; if (t_) goto L_08eec364;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[17] + 4294967288u; if (t_) goto L_08eec368;
  }
L_08eec364:;
  c->r[2] = c->r[17] + 0u;
L_08eec368:;
  c->r[31] = 0x08eec370; c->r[6] = c->r[2] + 1u; libtutoriallist_08eeb400_f_08eece3c(c);
  c->r[4] = 0u + 14u;
  c->r[31] = 0x08eec37c; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08eef670);
  c->r[31] = 0x08eec384; c->r[4] = 0xff000000u; psp_call(c, 0x08eef680);
  c->r[31] = 0x08eec38c; c->r[4] = 0u + 4128u; libtutoriallist_08eeb400_f_08eed108(c);
  c->r[5] = c->r[17] + 4u;
  c->r[31] = 0x08eec398; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08eef5d8);
  c->r[3] = c->r[19] + 32u;
  c->r[4] = c->r[3] << 6;
  c->r[3] = c->r[18] + 5u;
  c->r[5] = c->r[3] << 6;
  c->r[3] = c->r[16] + 4294967289u;
  c->r[7] = c->r[3] << 6;
  c->r[8] = c->r[2] + 0u;
  c->r[6] = 0u + 17408u;
  c->r[31] = 0x08eec3c0; c->r[9] = 0u + 4294967295u; psp_call(c, 0x08eef6a8);
  c->r[31] = 0x08eec3c8; c->r[4] = 0u + 0u; psp_call(c, 0x08eef740);
  c->r[31] = 0x08eec3d0;  psp_call(c, 0x08eef758);
L_08eec3d0:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[20] = LW(c->r[29] + 24u);
  c->r[19] = LW(c->r[29] + 20u);
  c->r[18] = LW(c->r[29] + 16u);
  c->r[17] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 32u; return;
}

void libtutoriallist_08eeb400_f_08eec3f0(CPU *c) {
  TRC(0x08eec3f0);
  HOOK(0x08eec3f0);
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
  c->r[31] = 0x08eec42c; c->r[4] = 0u + 4099u; libtutoriallist_08eeb400_f_08eed108(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08eec43c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[16] + 0u; if (t_) goto L_08eec630;
  }
L_08eec43c:;
  c->r[31] = 0x08eec444; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08eeec50);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08eec454; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08eeef78);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eec464; c->r[6] = 0u + 0u; psp_call(c, 0x08eeefc0);
  c->r[5] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eec47c; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08eeeef0);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[20] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 25u;
  c->r[9] = 0u + 47u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec4a0; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
  c->r[3] = c->r[19] + c->r[17];
  c->r[16] = c->r[3] + 4294967290u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[20] + 0u;
  c->r[6] = c->r[16] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 25u;
  c->r[9] = 0u + 58u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec4cc; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
  c->r[5] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eec4e4; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08eeeef0);
  c->r[3] = c->r[20] + c->r[18];
  c->r[21] = c->r[3] + 4294967290u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 36u;
  c->r[9] = 0u + 47u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec510; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[16] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 36u;
  c->r[9] = 0u + 58u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec534; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
  c->r[6] = 0u + 6u;
  c->r[7] = c->r[18] + 4294967284u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[31] = 0x08eec54c; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08eeeef0);
  c->r[5] = c->r[20] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 31u;
  c->r[9] = 0u + 47u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec570; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
  c->r[6] = c->r[16] + 0u;
  c->r[5] = c->r[20] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 31u;
  c->r[9] = 0u + 58u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec594; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
  c->r[5] = 0u + 6u;
  c->r[8] = c->r[17] + 4294967284u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 1u;
  c->r[31] = 0x08eec5ac; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08eeeef0);
  c->r[6] = c->r[19] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[20] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 25u;
  c->r[9] = 0u + 53u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec5d0; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[19] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 36u;
  c->r[9] = 0u + 53u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec5f4; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
  c->r[5] = 0u + 1u;
  c->r[7] = c->r[18] + 4294967284u;
  c->r[8] = c->r[17] + 4294967284u;
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eec60c; c->r[6] = c->r[5] + 0u; psp_call(c, 0x08eeeef0);
  c->r[5] = c->r[20] + 6u;
  c->r[6] = c->r[19] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 31u;
  c->r[9] = 0u + 53u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec630; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
L_08eec630:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[21] = LW(c->r[29] + 24u);
  c->r[20] = LW(c->r[29] + 20u);
  c->r[19] = LW(c->r[29] + 16u);
  c->r[18] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 32u; return;
}

void libtutoriallist_08eeb400_f_08eec654(CPU *c) {
  TRC(0x08eec654);
  HOOK(0x08eec654);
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
  c->r[31] = 0x08eec69c; SW((c->r[29] + 8u), c->r[16]); libtutoriallist_08eeb400_f_08eed108(c);
  c->r[16] = c->r[2] + 0u;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eec6b0;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[18] + 0u; if (t_) goto L_08eec8b0;
  }
L_08eec6b0:;
  c->r[31] = 0x08eec6b8;  psp_call(c, 0x08eeebe0);
  c->r[2] = LW(c->r[2] + 0u);
  c->r[4] = c->r[18] + 0u;
  c->r[5] = 0u + 4294967295u;
  c->r[2] = (c->r[2] >> 3) & 0x1u;
  c->r[31] = 0x08eec6d0; c->r[17] = c->r[2] << 1; psp_call(c, 0x08eeef78);
  c->r[18] = c->r[2] + 0u;
  c->r[4] = c->r[18] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eec6e4; c->r[6] = 0u + 0u; psp_call(c, 0x08eeefc0);
  c->r[5] = c->r[16] + 0u;
  c->r[31] = 0x08eec6f0; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08eeec50);
  c->r[5] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eec708; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08eeeef0);
  { uint32_t a = c->r[17], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[16] = (uint32_t)((int32_t)c->r[17] >> 1); if (t_) goto L_08eec718;
  }
  c->r[3] = c->r[17] + 1u;
  c->r[16] = (uint32_t)((int32_t)c->r[3] >> 1);
L_08eec718:;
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
  c->r[31] = 0x08eec74c; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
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
  c->r[31] = 0x08eec780; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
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
  c->r[31] = 0x08eec7b0; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[23] + 0u;
  c->r[6] = c->r[22] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 40u;
  c->r[9] = 0u + 41u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec7d4; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
  c->r[3] = c->r[30] + c->r[17];
  c->r[5] = 0u + 6u;
  c->r[8] = c->r[3] + 4294967292u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 1u;
  c->r[31] = 0x08eec7f0; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08eeeef0);
  c->r[3] = c->r[20] + 2u;
  c->r[20] = c->r[3] - c->r[16];
  c->r[5] = c->r[18] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 25u;
  c->r[9] = 0u + 26u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec81c; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
  c->r[5] = c->r[23] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 40u;
  c->r[9] = 0u + 26u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec840; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
  c->r[3] = LW(c->r[29] + 60u);
  c->r[6] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[3] = c->r[3] + c->r[17];
  c->r[7] = c->r[3] + 4294967292u;
  c->r[5] = 0u + 1u;
  c->r[31] = 0x08eec860; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08eeeef0);
  c->r[3] = c->r[21] + 2u;
  c->r[16] = c->r[3] - c->r[16];
  c->r[6] = c->r[19] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[16] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 31u;
  c->r[9] = 0u + 20u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec88c; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
  c->r[5] = c->r[16] + 0u;
  c->r[6] = c->r[22] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 31u;
  c->r[9] = 0u + 41u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec8b0; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
L_08eec8b0:;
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

void libtutoriallist_08eeb400_f_08eec8e0(CPU *c) {
  TRC(0x08eec8e0);
  HOOK(0x08eec8e0);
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
    c->r[16] = c->r[19] >> 1; if (t_) goto L_08eec938;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = 0u + 8u; if (t_) goto L_08eec93c;
  }
L_08eec938:;
  c->r[17] = 0u + 0u;
L_08eec93c:;
  c->r[31] = 0x08eec944; c->r[5] = LW(c->r[29] + 48u); psp_call(c, 0x08eeec50);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eec954; c->r[6] = 0u + 0u; psp_call(c, 0x08eeefc0);
  { uint32_t a = c->r[22], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eec9a4;
  }
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eec968; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08eeef78);
  c->r[5] = 0u + 8u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eec980; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08eeeef0);
  c->r[9] = c->r[17] + 48u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 46u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eec9a4; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
L_08eec9a4:;
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { divu_(c, c->r[23], c->r[19]); goto L_08eec9b4; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 44u); if (t_) goto L_08eecb3c;
  }
L_08eec9b4:;
  c->r[3] = c->hi;
  c->r[1] = c->r[3] < c->r[16];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[19] - c->r[3]; goto L_08eeca1c; }
  }
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = (int32_t)a < 0;
    if (t_) { c->r[4] = c->r[3] >> 1; goto L_08eec9d8; }
  }
  c->f[0].u = c->r[3];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[1].f = (float)c->f[0].i; if (t_) goto L_08eec9ec;
  }
L_08eec9d8:;
  c->r[3] = c->r[3] & 0x1u;
  c->r[4] = c->r[4] | c->r[3];
  c->f[0].u = c->r[4];
  c->f[1].f = (float)c->f[0].i;
  c->f[1].f = c->f[1].f + c->f[1].f;
L_08eec9ec:;
  { uint32_t a = c->r[16], b = c->r[2]; (void)a; (void)b; int t_ = (int32_t)a < 0;
    if (t_) { c->r[4] = c->r[16] >> 1; goto L_08eeca00; }
  }
  c->f[0].u = c->r[16];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[0].f = (float)c->f[0].i; if (t_) goto L_08eeca14;
  }
L_08eeca00:;
  c->r[3] = c->r[16] & 0x1u;
  c->r[4] = c->r[4] | c->r[3];
  c->f[0].u = c->r[4];
  c->f[0].f = (float)c->f[0].i;
  c->f[0].f = c->f[0].f + c->f[0].f;
L_08eeca14:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[1].f = c->f[1].f / c->f[0].f; if (t_) goto L_08eeca70;
  }
L_08eeca1c:;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = (int32_t)a < 0;
    if (t_) { c->r[4] = c->r[3] >> 1; goto L_08eeca30; }
  }
  c->f[0].u = c->r[3];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[1].f = (float)c->f[0].i; if (t_) goto L_08eeca44;
  }
L_08eeca30:;
  c->r[3] = c->r[3] & 0x1u;
  c->r[4] = c->r[4] | c->r[3];
  c->f[0].u = c->r[4];
  c->f[1].f = (float)c->f[0].i;
  c->f[1].f = c->f[1].f + c->f[1].f;
L_08eeca44:;
  { uint32_t a = c->r[16], b = c->r[2]; (void)a; (void)b; int t_ = (int32_t)a < 0;
    if (t_) { c->r[4] = c->r[16] >> 1; goto L_08eeca58; }
  }
  c->f[0].u = c->r[16];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[0].f = (float)c->f[0].i; if (t_) goto L_08eeca6c;
  }
L_08eeca58:;
  c->r[3] = c->r[16] & 0x1u;
  c->r[4] = c->r[4] | c->r[3];
  c->f[0].u = c->r[4];
  c->f[0].f = (float)c->f[0].i;
  c->f[0].f = c->f[0].f + c->f[0].f;
L_08eeca6c:;
  c->f[1].f = c->f[1].f / c->f[0].f;
L_08eeca70:;
  c->f[0].u = 0u;
  { float a = c->f[1].f, b = c->f[0].f; c->cc = a<b; }
  { uint32_t a = c->r[8], b = c->r[2]; (void)a; (void)b; int t_ = !c->cc;
    if (t_) { c->r[3] = 0x3f800000u; goto L_08eeca8c; }
  }
  c->f[1].u = c->f[0].u;
  c->r[3] = 0x3f800000u;
L_08eeca8c:;
  c->f[0].u = c->r[3];
  { float a = c->f[1].f, b = c->f[0].f; c->cc = a<=b||isunordered(a,b); }
  { uint32_t a = c->r[8], b = c->r[3]; (void)a; (void)b; int t_ = c->cc;
    if (t_) { c->r[3] = 0x437f0000u; goto L_08eecaa8; }
  }
  c->f[1].u = c->f[0].u;
  c->r[3] = 0x437f0000u;
L_08eecaa8:;
  c->f[0].u = c->r[3];
  c->f[1].f = c->f[0].f * c->f[1].f;
  c->r[3] = 0x4f000000u;
  c->f[0].u = c->r[3];
  { float a = c->f[0].f, b = c->f[1].f; c->cc = a<=b; }
  { uint32_t a = c->r[8], b = c->r[3]; (void)a; (void)b; int t_ = c->cc;
    if (t_) { c->f[0].f = c->f[1].f - c->f[0].f; goto L_08eecad4; }
  }
  c->f[0].i = f2i_(c->f[1].f, 1);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[3] = c->f[0].u; if (t_) goto L_08eecae4;
  }
L_08eecad4:;
  c->r[3] = 0u + 4294934528u;
  c->f[0].i = f2i_(c->f[0].f, 1);
  c->r[4] = c->f[0].u;
  c->r[3] = c->r[4] | c->r[3];
L_08eecae4:;
  c->r[4] = c->r[3] << 24;
  c->r[3] = 0xff0000u;
  c->r[3] = c->r[3] | 0xffffu;
  c->r[5] = c->r[4] | c->r[3];
  c->r[31] = 0x08eecafc; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08eeef78);
  c->r[5] = 0u + 8u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eecb14; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08eeeef0);
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[9] = c->r[17] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 46u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eecb38; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
  c->r[31] = LW(c->r[29] + 44u);
L_08eecb3c:;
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

void libtutoriallist_08eeb400_f_08eecb64(CPU *c) {
  TRC(0x08eecb64);
  HOOK(0x08eecb64);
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
  c->r[4] = 0u + 4099u;
  SW((c->r[29] + 24u), c->r[16]);
  c->r[31] = 0x08eecbb8; c->r[30] = c->r[19] + 4294967294u; libtutoriallist_08eeb400_f_08eed108(c);
  c->r[22] = c->r[2] + 0u;
  { uint32_t a = c->r[22], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[1] = (int32_t)c->r[18] < (int32_t)c->r[17]; goto L_08eecbcc; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[23] + 0u; if (t_) goto L_08eece0c;
  }
L_08eecbcc:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { { int64_t p = (int64_t)(int32_t)c->r[18] * (int32_t)c->r[30]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); } goto L_08eecbe0; }
  }
  c->r[16] = c->r[30] + 0u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[30] = 0u + 0u; if (t_) goto L_08eecc20;
  }
L_08eecbe0:;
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
  c->r[30] = (int32_t)c->r[3] < (int32_t)c->r[2] ? c->r[3] : c->r[2];
L_08eecc20:;
  c->r[4] = c->r[23] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eecc30; c->r[6] = 0u + 0u; psp_call(c, 0x08eeefc0);
  c->r[23] = c->r[2] + 0u;
  c->r[4] = c->r[23] + 0u;
  c->r[31] = 0x08eecc40; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08eeef78);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eecc4c; c->r[5] = c->r[22] + 0u; psp_call(c, 0x08eeec50);
  c->r[5] = 0u + 8u;
  c->r[6] = 0u + 5u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eecc64; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08eeeef0);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 55u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eecc88; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
  c->r[23] = c->r[20] + c->r[19];
  c->r[6] = c->r[23] + 4294967291u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 55u;
  c->r[9] = 0u + 15u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eeccb0; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
  c->r[5] = 0u + 8u;
  c->r[8] = c->r[19] + 4294967286u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 5u;
  c->r[31] = 0x08eeccc8; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08eeeef0);
  c->r[6] = c->r[20] + 5u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 55u;
  c->r[9] = 0u + 5u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eeccec; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
  c->r[5] = 0u + 4u;
  c->r[6] = 0u + 5u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eecd04; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08eeeef0);
  c->r[19] = c->r[20] + c->r[30];
  c->r[5] = c->r[21] + 2u;
  c->r[6] = c->r[19] + 2u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 55u;
  c->r[9] = 0u + 40u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eecd2c; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
  c->r[3] = c->r[19] + 4294967293u;
  c->r[8] = 0u + 55u;
  c->r[5] = c->r[21] + 2u;
  c->r[6] = c->r[16] + c->r[3];
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[9] = c->r[8] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eecd54; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
  c->r[5] = 0u + 4u;
  c->r[8] = c->r[16] + 4294967286u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 5u;
  c->r[31] = 0x08eecd6c; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08eeeef0);
  c->r[6] = c->r[19] + 7u;
  c->r[5] = c->r[21] + 2u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 55u;
  c->r[9] = 0u + 45u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eecd90; c->r[11] = 0u + 0u; psp_call(c, 0x08eeeee8);
  c->r[31] = 0x08eecd98; c->r[19] = c->r[2] + 0u; psp_call(c, 0x08eeebe0);
  c->r[31] = 0x08eecda0; c->r[16] = LW(c->r[2] + 4u); psp_call(c, 0x08eeebe0);
  SW((c->r[29] + 0u), c->r[22]);
  c->r[3] = LW(c->r[29] + 76u);
  c->r[11] = LW(c->r[2] + 0u);
  c->r[6] = c->r[20] + 4294967289u;
  c->r[4] = c->r[19] + 0u;
  c->r[8] = c->r[16] + 0u;
  c->r[9] = (int32_t)0u < (int32_t)c->r[3];
  c->r[5] = c->r[21] + 0u;
  c->r[7] = 0u + 0u;
  c->r[31] = 0x08eecdcc; c->r[10] = 0u + 1u; libtutoriallist_08eeb400_f_08eec8e0(c);
  c->r[31] = 0x08eecdd4; c->r[19] = c->r[2] + 0u; psp_call(c, 0x08eeebe0);
  c->r[31] = 0x08eecddc; c->r[16] = LW(c->r[2] + 4u); psp_call(c, 0x08eeebe0);
  c->r[3] = LW(c->r[29] + 76u);
  SW((c->r[29] + 0u), c->r[22]);
  c->r[4] = c->r[17] - c->r[18];
  c->r[9] = (int32_t)c->r[3] < (int32_t)c->r[4];
  c->r[7] = 0u + 1u;
  c->r[11] = LW(c->r[2] + 0u);
  c->r[6] = c->r[23] + 2u;
  c->r[4] = c->r[19] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[8] = c->r[16] + 0u;
  c->r[31] = 0x08eece0c; c->r[10] = c->r[7] + 0u; libtutoriallist_08eeb400_f_08eec8e0(c);
L_08eece0c:;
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

void libtutoriallist_08eeb400_f_08eece3c(CPU *c) {
  TRC(0x08eece3c);
  HOOK(0x08eece3c);
  c->r[29] = c->r[29] + 4294967248u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  c->r[19] = c->r[4] + 0u;
  SW((c->r[29] + 16u), c->r[17]);
  c->r[4] = c->r[29] + 44u;
  SW((c->r[29] + 12u), c->r[16]);
  c->r[18] = c->r[6] + 0u;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[3] = 0u + 4u; if (t_) goto L_08eece78;
  }
L_08eece68:;
  SB((c->r[4] + 0u), 0u);
  c->r[3] = c->r[3] + 4294967295u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[4] = c->r[4] + 1u; if (t_) goto L_08eece68;
  }
L_08eece78:;
  c->r[1] = (int32_t)c->r[18] < 10;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[19] = c->r[19] + 8u; goto L_08eece88; }
  }
  c->r[19] = c->r[19] + 4u;
L_08eece88:;
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[31] = LW(c->r[29] + 28u); goto L_08eecef4; }
  }
  c->r[16] = c->r[5] << 6;
  c->r[17] = c->r[19] << 6;
L_08eece98:;
  c->r[2] = 0u + 10u;
  div_(c, (int32_t)c->r[18], (int32_t)c->r[2]);
  c->r[4] = c->r[17] + 0u;
  c->r[5] = c->r[16] + 0u;
  c->r[7] = c->r[29] + 44u;
  c->r[2] = 0u + 480u;
  c->r[2] = c->r[2] - c->r[19];
  c->r[6] = c->r[2] << 6;
  c->r[2] = c->hi;
  c->r[2] = c->r[2] + 48u;
  c->r[31] = 0x08eecec8; SH((c->r[29] + 44u), c->r[2]); psp_call(c, 0x08eef6a0);
  c->r[3] = 0x66660000u;
  c->r[3] = c->r[3] | 0x6667u;
  { int64_t p = (int64_t)(int32_t)c->r[3] * (int32_t)c->r[18]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[4] = c->r[18] >> 31;
  c->r[17] = c->r[17] + 4294966784u;
  c->r[3] = c->hi;
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 2);
  c->r[18] = c->r[3] + c->r[4];
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = (int32_t)a > 0;
    c->r[19] = c->r[19] + 4294967288u; if (t_) goto L_08eece98;
  }
  c->r[31] = LW(c->r[29] + 28u);
L_08eecef4:;
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 48u; return;
}

void libtutoriallist_08eeb400_f_08eecf0c(CPU *c) {
  TRC(0x08eecf0c);
  HOOK(0x08eecf0c);
  c->r[29] = c->r[29] + 4294967280u;
  c->r[4] = 0x8ef0000u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[4] = c->r[4] + 5728u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eecf28; c->r[6] = 0u + 1u; psp_call(c, 0x08eeda10);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LBU(c->r[2] + 5728u);
  c->r[7] = 0x8ef0000u;
  c->r[3] = 0u + 1u;
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8ef0000u;
  c->r[4] = 0x8ef0000u;
  SB((c->r[2] + 5728u), c->r[3]);
  c->r[4] = c->r[4] + 5424u;
  c->r[5] = 0u + 4u;
  c->r[6] = 0u + 12u;
  c->r[31] = 0x08eecf64; c->r[7] = c->r[7] + 4294955652u; psp_call(c, 0x08eeda38);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 16u; return;
}

void libtutoriallist_08eeb400_f_08eecf70(CPU *c) {
  TRC(0x08eecf70);
  HOOK(0x08eecf70);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = 0x8ef0000u;
  c->r[4] = LBU(c->r[2] + 5728u);
  c->r[2] = c->r[4] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 0u; goto L_08eed00c; }
  }
  c->r[2] = c->r[4] << 24;
  c->r[2] = c->r[2] >> 25;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eecfa4;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u & 0x7fu; if (t_) goto L_08eecfe8;
  }
L_08eecfa4:;
  c->r[31] = 0x08eecfac;  libtutoriallist_08eeb400_f_08eed058(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eed008;
  }
  c->r[2] = 0x8ef0000u;
  c->r[4] = LBU(c->r[2] + 5728u);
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
    SB((c->r[2] + 5728u), c->r[3]); if (t_) goto L_08eed008;
  }
L_08eecfe8:;
  c->r[3] = c->r[2] << 1;
  c->r[2] = 0u + 4294967041u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8ef0000u;
  SB((c->r[2] + 5728u), c->r[3]);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 1u; if (t_) goto L_08eed00c;
  }
L_08eed008:;
  c->r[2] = 0u + 0u;
L_08eed00c:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 16u; return;
}

void libtutoriallist_08eeb400_f_08eed018(CPU *c) {
  TRC(0x08eed018);
  HOOK(0x08eed018);
   { libtutoriallist_08eeb400_f_08eed020(c); return; }
}

void libtutoriallist_08eeb400_f_08eed020(CPU *c) {
  TRC(0x08eed020);
  HOOK(0x08eed020);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[3] = 0x8ef0000u;
  c->r[5] = LW(c->r[3] + 5720u);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08eed050; }
  }
  c->r[2] = 0x8ef0000u;
  c->r[31] = 0x08eed044; c->r[4] = LW(c->r[2] + 5704u); psp_call(c, 0x08eeee08);
  c->r[3] = 0x8ef0000u;
  SW((c->r[3] + 5720u), 0u);
  c->r[31] = LW(c->r[29] + 12u);
L_08eed050:;
  c->r[29] = c->r[29] + 16u; return;
}

void libtutoriallist_08eeb400_f_08eed058(CPU *c) {
  TRC(0x08eed058);
  HOOK(0x08eed058);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[2] = 0x8ef0000u;
  c->r[2] = LW(c->r[2] + 5720u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8ef0000u; goto L_08eed07c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08eed0fc;
  }
L_08eed07c:;
  c->r[4] = LBU(c->r[2] + 5728u);
  c->r[2] = c->r[4] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 0u; goto L_08eed0f8; }
  }
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = 0u & 0x1u;
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8ef0000u;
  c->r[5] = 0x8ef0000u;
  SB((c->r[2] + 5728u), c->r[3]);
  c->r[4] = 0u + 3u;
  c->r[31] = 0x08eed0b4; c->r[5] = c->r[5] + 5472u; psp_call(c, 0x08eeeaa0);
  c->r[16] = c->r[2] + 0u;
  c->r[2] = 0x8ef0000u;
  c->r[4] = LW(c->r[2] + 5704u);
  c->r[31] = 0x08eed0c8; c->r[5] = c->r[16] + 0u; psp_call(c, 0x08eeee00);
  c->r[3] = 0x8ef0000u;
  c->r[5] = 0x8ef0000u;
  c->r[8] = 0x8ef0000u;
  c->r[7] = c->r[16] + 0u;
  SW((c->r[3] + 5720u), c->r[2]);
  c->r[4] = 0u + 3u;
  c->r[5] = c->r[5] + 5472u;
  c->r[6] = c->r[2] + 0u;
  c->r[9] = c->r[2] + 0u;
  c->r[31] = 0x08eed0f4; c->r[8] = c->r[8] + 4294955508u; psp_call(c, 0x08eeea68);
  c->r[2] = 0u + 0u;
L_08eed0f8:;
  c->r[31] = LW(c->r[29] + 12u);
L_08eed0fc:;
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void libtutoriallist_08eeb400_f_08eed108(CPU *c) {
  TRC(0x08eed108);
  HOOK(0x08eed108);
  c->r[29] = c->r[29] + 4294967008u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[5] = 0x8ef0000u;
  SW((c->r[29] + 8u), c->r[17]);
  c->r[5] = c->r[5] + 5424u;
  c->r[6] = 0u + 4u;
  c->r[7] = 0u + 12u;
  c->r[31] = 0x08eed12c; SW((c->r[29] + 4u), c->r[16]); libtutoriallist_08eeb400_f_08eed294(c);
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    if (t_) { c->r[3] = c->r[2] << 1; goto L_08eed13c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08eed1e0;
  }
L_08eed13c:;
  c->r[2] = c->r[3] + c->r[2];
  c->r[3] = c->r[2] << 2;
  c->r[2] = 0x8ef0000u;
  c->r[2] = c->r[2] + 5424u;
  c->r[16] = c->r[2] + c->r[3];
  c->r[2] = LW(c->r[16] + 4u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eed164;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08eed1e4;
  }
L_08eed164:;
  c->r[31] = 0x08eed16c;  libtutoriallist_08eeb400_f_08eed058(c);
  c->r[6] = 0x8ef0000u;
  c->r[17] = c->r[2] + 0u;
  c->r[6] = c->r[6] + 5500u;
  c->r[5] = c->r[29] + 24u;
  c->r[4] = 0u + 3u;
L_08eed180:;
  c->r[3] = LB(c->r[6] + 0u);
  c->r[2] = LB(c->r[6] + 1u);
  c->r[4] = c->r[4] + 4294967295u;
  SB((c->r[5] + 0u), c->r[3]);
  SB((c->r[5] + 1u), c->r[2]);
  c->r[6] = c->r[6] + 2u;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = (int32_t)a > 0;
    c->r[5] = c->r[5] + 2u; if (t_) goto L_08eed180;
  }
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eed1b0;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08eed1e0;
  }
L_08eed1b0:;
  c->r[31] = 0x08eed1b8;  psp_call(c, 0x08eef520);
  c->r[2] = c->r[2] + c->r[29];
  c->r[6] = LB(c->r[2] + 24u);
  c->r[5] = LW(c->r[16] + 8u);
  c->r[31] = 0x08eed1cc; c->r[4] = c->r[29] + 32u; psp_call(c, 0x08eed9d0);
  c->r[4] = c->r[17] + 0u;
  c->r[5] = c->r[29] + 32u;
  c->r[31] = 0x08eed1dc; c->r[6] = 0u + 0u; psp_call(c, 0x08eeeb90);
  SW((c->r[16] + 4u), c->r[2]);
L_08eed1e0:;
  c->r[31] = LW(c->r[29] + 12u);
L_08eed1e4:;
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 288u; return;
}

void libtutoriallist_08eeb400_f_08eed1f4(CPU *c) {
  TRC(0x08eed1f4);
  HOOK(0x08eed1f4);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[16] = (int32_t)0u < (int32_t)c->r[5];
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eed250;
  }
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eed220;
  }
  c->r[5] = c->r[4] + 0u;
  c->r[31] = 0x08eed220; c->r[4] = 0u + 0u; psp_call(c, 0x08eeeb80);
L_08eed220:;
  c->r[2] = 0x8ef0000u;
  c->r[4] = LBU(c->r[2] + 5728u);
  c->r[3] = 0u + 4294967041u;
  c->r[3] = c->r[4] & c->r[3];
  c->r[4] = c->r[4] << 24;
  c->r[4] = c->r[4] >> 25;
  c->r[4] = c->r[4] + 1u;
  c->r[4] = c->r[4] & 0x7fu;
  c->r[4] = c->r[4] << 1;
  c->r[2] = 0x8ef0000u;
  c->r[3] = c->r[3] | c->r[4];
  SB((c->r[2] + 5728u), c->r[3]);
L_08eed250:;
  c->r[3] = 0x8ef0000u;
  c->r[5] = LBU(c->r[3] + 5728u);
  c->r[4] = 0u + 1u;
  c->r[2] = c->r[16] + 0u;
  c->r[3] = 0u + 4294967294u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8ef0000u;
  SB((c->r[3] + 5728u), c->r[4]);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void libtutoriallist_08eeb400_f_08eed284(CPU *c) {
  TRC(0x08eed284);
  HOOK(0x08eed284);
  c->r[3] = LHU(c->r[4] + 0u);
  c->r[2] = LHU(c->r[5] + 0u);
  c->r[2] = c->r[3] - c->r[2]; return;
}

void libtutoriallist_08eeb400_f_08eed294(CPU *c) {
  TRC(0x08eed294);
  HOOK(0x08eed294);
  { uint32_t a = c->r[7], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[8] = (uint32_t)((int32_t)c->r[7] >> 1); if (t_) goto L_08eed2a4;
  }
  c->r[2] = c->r[7] + 1u;
  c->r[8] = (uint32_t)((int32_t)c->r[2] >> 1);
L_08eed2a4:;
  c->r[6] = c->r[6] + 4294967295u;
  { uint32_t a = c->r[6], b = 0u; (void)a; (void)b; int t_ = (int32_t)a < 0;
    c->r[7] = 0u + 0u; if (t_) goto L_08eed304;
  }
  c->r[4] = c->r[4] & 0xffffu;
  c->r[3] = c->r[7] + c->r[6];
L_08eed2b8:;
  { uint32_t a = c->r[3], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[2] = (uint32_t)((int32_t)c->r[3] >> 1); if (t_) goto L_08eed2c8;
  }
  c->r[2] = c->r[3] + 1u;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 1);
L_08eed2c8:;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[8]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = c->lo;
  c->r[3] = c->r[3] << 1;
  c->r[3] = c->r[5] + c->r[3];
  c->r[3] = LHU(c->r[3] + 0u);
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[4]; goto L_08eed2ec; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eed308;
  }
L_08eed2ec:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[6] = c->r[2] + 4294967295u; goto L_08eed2f8; }
  }
  c->r[7] = c->r[2] + 1u;
L_08eed2f8:;
  c->r[1] = (int32_t)c->r[6] < (int32_t)c->r[7];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[7] + c->r[6]; goto L_08eed2b8; }
  }
L_08eed304:;
  c->r[2] = 0u + 4294967295u;
L_08eed308:;
   return;
}

void libtutoriallist_08eeb400_f_08eed310(CPU *c) {
  TRC(0x08eed310);
  HOOK(0x08eed310);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[20]);
  SW((c->r[29] + 20u), c->r[19]);
  SW((c->r[29] + 16u), c->r[18]);
  SW((c->r[29] + 12u), c->r[17]);
  c->r[4] = 0u + 14u;
  SW((c->r[29] + 8u), c->r[16]);
  c->r[5] = c->r[4] + 0u;
  c->r[20] = 0u + 0u;
  c->r[31] = 0x08eed340; c->r[16] = 0u + 0u; psp_call(c, 0x08eef670);
  c->r[31] = 0x08eed348;  psp_call(c, 0x08eef698);
  c->r[18] = 0x8ef0000u;
  c->r[17] = c->r[2] + 0u;
  c->r[19] = 0u + 0u;
  c->r[18] = c->r[18] + 5536u;
L_08eed358:;
  c->r[31] = 0x08eed360; c->r[4] = c->r[19] + 0u; psp_call(c, 0x08eef4f8);
  c->r[4] = c->r[2] & 0xffu;
  c->r[3] = 0u + 2u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[19] = c->r[19] + 1u; goto L_08eed444; }
  }
  c->r[2] = (int32_t)c->r[19] < 8;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0x8ef0000u; goto L_08eed3c8; }
  }
  c->r[2] = 0x8ef0000u;
  c->r[5] = LHU(c->r[2] + 5552u);
  c->r[3] = 0x8ef0000u;
  c->r[3] = c->r[3] + 5536u;
  c->r[2] = 0x8ef0000u;
  c->r[4] = c->r[5] + 1u;
  SH((c->r[2] + 5552u), c->r[4]);
  c->r[2] = c->r[5] << 1;
  c->r[2] = c->r[3] + c->r[2];
  SH((c->r[2] + 20u), c->r[19]);
  c->r[2] = 0x8ef0000u;
  c->r[2] = LHU(c->r[2] + 5542u);
  { uint32_t a = c->r[19], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u + 4128u; goto L_08eed410; }
  }
  c->r[2] = 0x8ef0000u;
  c->r[2] = LHU(c->r[2] + 5552u);
  c->r[20] = 0u + 0u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = c->r[2] + 4294967295u; if (t_) goto L_08eed40c;
  }
L_08eed3c8:;
  c->r[5] = LHU(c->r[2] + 5554u);
  c->r[3] = 0x8ef0000u;
  c->r[3] = c->r[3] + 5536u;
  c->r[2] = 0x8ef0000u;
  c->r[4] = c->r[5] + 1u;
  SH((c->r[2] + 5554u), c->r[4]);
  c->r[2] = c->r[5] << 1;
  c->r[2] = c->r[3] + c->r[2];
  SH((c->r[2] + 68u), c->r[19]);
  c->r[2] = 0x8ef0000u;
  c->r[2] = LHU(c->r[2] + 5542u);
  { uint32_t a = c->r[19], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eed40c;
  }
  c->r[2] = 0x8ef0000u;
  c->r[2] = LHU(c->r[2] + 5554u);
  c->r[20] = 0u + 1u;
  c->r[16] = c->r[2] + 4294967295u;
L_08eed40c:;
  c->r[4] = 0u + 4128u;
L_08eed410:;
  c->r[31] = 0x08eed418;  libtutoriallist_08eeb400_f_08eed108(c);
  c->r[5] = c->r[19] + 4u;
  c->r[31] = 0x08eed424; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08eef5d8);
  c->r[4] = 0u + 17408u;
  c->r[31] = 0x08eed430; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08eef6c8);
  c->r[3] = c->r[2] + 64u;
  div_(c, (int32_t)c->r[3], (int32_t)c->r[17]);
  c->r[3] = c->lo;
  SH((c->r[18] + 116u), c->r[3]);
  c->r[19] = c->r[19] + 1u;
L_08eed444:;
  c->r[3] = (int32_t)c->r[19] < 24;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[18] = c->r[18] + 2u; if (t_) goto L_08eed358;
  }
  c->r[4] = 0u + 1u;
  c->r[3] = 0x8ef0000u;
  SH((c->r[3] + 5700u), c->r[4]);
  c->r[3] = 0x8ef0000u;
  c->r[6] = LBU(c->r[3] + 5540u);
  c->r[4] = 0u + 4294967280u;
  c->r[5] = c->r[20] & 0xfu;
  c->r[4] = c->r[6] & c->r[4];
  c->r[3] = 0x8ef0000u;
  c->r[4] = c->r[4] | c->r[5];
  SB((c->r[3] + 5540u), c->r[4]);
  c->r[3] = 0x8ef0000u;
  c->r[5] = LBU(c->r[3] + 5540u);
  c->r[4] = 0x8ef0000u;
  c->r[4] = c->r[4] + 5548u;
  c->r[3] = 0x8ef0000u;
  c->r[10] = c->r[5] & 0xfu;
  c->r[5] = c->r[10] << 1;
  c->r[3] = c->r[3] + 5544u;
  c->r[8] = c->r[3] + c->r[5];
  c->r[9] = c->r[4] + c->r[5];
  c->r[3] = LHU(c->r[9] + 0u);
  c->r[7] = LHU(c->r[8] + 0u);
  c->r[12] = c->r[7] + c->r[3];
  { uint32_t a = c->r[16], b = c->r[12]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 28u); goto L_08eed5dc; }
  }
  c->r[6] = 0x8ef0000u;
  c->r[4] = 0u + 24u;
  c->r[6] = c->r[6] + 5536u;
  c->r[13] = 0x8ef0000u;
L_08eed4c8:;
  c->r[3] = c->r[10] & 0xffu;
  c->r[3] = c->r[3] << 1;
  c->r[5] = c->r[6] + c->r[3];
  c->r[11] = LHU(c->r[5] + 16u);
  c->r[3] = c->r[11] + 4294967295u;
  c->r[1] = (int32_t)c->r[12] < (int32_t)c->r[3];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eed5d8;
  }
  c->r[3] = c->r[12] + 1u;
  c->r[3] = (int32_t)c->r[3] < (int32_t)c->r[11];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[11] = c->r[10] << 1; goto L_08eed500; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[3] = c->r[4] + 0u; if (t_) goto L_08eed518;
  }
L_08eed500:;
  c->r[11] = c->r[11] + c->r[10];
  c->r[11] = c->r[11] << 4;
  c->r[3] = c->r[12] << 1;
  c->r[11] = c->r[6] + c->r[11];
  c->r[3] = c->r[3] + c->r[11];
  c->r[3] = LHU(c->r[3] + 22u);
L_08eed518:;
  c->r[14] = c->r[10] << 1;
  c->r[10] = c->r[14] + c->r[10];
  c->r[10] = c->r[10] << 4;
  c->r[14] = c->r[6] + c->r[10];
  c->r[3] = c->r[3] << 1;
  c->r[10] = c->r[7] << 1;
  c->r[15] = c->r[10] + c->r[14];
  c->r[3] = c->r[6] + c->r[3];
  c->r[3] = LHU(c->r[3] + 116u);
  c->r[14] = LHU(c->r[5] + 16u);
  c->r[10] = LHU(c->r[5] + 12u);
  c->r[12] = 0u + 0u;
  c->r[11] = 0u + 0u;
L_08eed54c:;
  c->r[5] = c->r[7] + c->r[11];
  c->r[5] = (int32_t)c->r[5] < (int32_t)c->r[14];
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[5] = LHU(c->r[15] + 20u); goto L_08eed560; }
  }
  c->r[5] = c->r[4] + 0u;
L_08eed560:;
  c->r[5] = c->r[5] << 1;
  c->r[5] = c->r[6] + c->r[5];
  c->r[1] = (int32_t)c->r[10] < (int32_t)c->r[11];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[5] = LHU(c->r[5] + 116u); if (t_) goto L_08eed588;
  }
  c->r[12] = c->r[12] + c->r[5];
  c->r[11] = c->r[11] + 1u;
  c->r[5] = (int32_t)c->r[11] < 8;
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[15] = c->r[15] + 2u; if (t_) goto L_08eed54c;
  }
L_08eed588:;
  c->r[3] = c->r[12] + c->r[3];
  c->r[1] = (int32_t)c->r[3] < 9;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = LHU(c->r[9] + 0u); goto L_08eed5a8; }
  }
  c->r[3] = LHU(c->r[8] + 0u);
  c->r[3] = c->r[3] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[8] + 0u), c->r[3]); if (t_) goto L_08eed5b0;
  }
L_08eed5a8:;
  c->r[3] = c->r[3] + 1u;
  SH((c->r[9] + 0u), c->r[3]);
L_08eed5b0:;
  c->r[3] = LBU(c->r[13] + 5540u);
  c->r[10] = c->r[3] & 0xfu;
  c->r[3] = c->r[10] << 1;
  c->r[5] = c->r[6] + c->r[3];
  c->r[3] = LHU(c->r[5] + 12u);
  c->r[7] = LHU(c->r[5] + 8u);
  c->r[9] = c->r[5] + 12u;
  c->r[12] = c->r[7] + c->r[3];
  { uint32_t a = c->r[16], b = c->r[12]; (void)a; (void)b; int t_ = a != b;
    c->r[8] = c->r[5] + 8u; if (t_) goto L_08eed4c8;
  }
L_08eed5d8:;
  c->r[31] = LW(c->r[29] + 28u);
L_08eed5dc:;
  c->r[20] = LW(c->r[29] + 24u);
  c->r[19] = LW(c->r[29] + 20u);
  c->r[18] = LW(c->r[29] + 16u);
  c->r[17] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 32u; return;
}

void libtutoriallist_08eeb400_f_08eed5f8(CPU *c) {
  TRC(0x08eed5f8);
  HOOK(0x08eed5f8);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  c->r[31] = 0x08eed60c; SW((c->r[29] + 4u), c->r[16]); psp_call(c, 0x08eeee38);
  c->r[17] = LW(c->r[2] + 4u);
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08eed61c; c->r[4] = 0u + 1u; psp_call(c, 0x08eef518);
  c->r[2] = c->r[2] & 0xffffu;
  c->r[2] = c->r[17] & c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 0u; goto L_08eed680; }
  }
  c->r[2] = 0x8ef0000u;
  c->r[5] = LBU(c->r[2] + 5540u);
  c->r[3] = 0u + 16u;
  c->r[4] = 0u + 1u;
  c->r[2] = 0u + 4294967279u;
  c->r[2] = c->r[5] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8ef0000u;
  SB((c->r[2] + 5540u), c->r[3]);
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08eed65c; c->r[6] = 0u + 16u; psp_call(c, 0x08eefcf0);
  c->r[31] = 0x08eed664; c->r[4] = 0u + 600u; psp_call(c, 0x08eefe08);
  c->r[3] = 0u + 3u;
  c->r[2] = 0x8ef0000u;
  SH((c->r[2] + 5536u), c->r[3]);
  c->r[31] = 0x08eed678; c->r[4] = 0u + 25108u; psp_call(c, 0x08eefdc8);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08eed9a0;
  }
L_08eed680:;
  c->r[31] = 0x08eed688;  psp_call(c, 0x08eef518);
  c->r[3] = c->r[2] & 0xffffu;
  c->r[3] = c->r[17] & c->r[3];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[17] & 0x83a0u; goto L_08eed79c; }
  }
  c->r[3] = 0x8ef0000u;
  c->r[3] = LBU(c->r[3] + 5540u);
  c->r[5] = 0x8ef0000u;
  c->r[4] = 0x8ef0000u;
  c->r[3] = c->r[3] & 0xfu;
  c->r[5] = c->r[5] + 5544u;
  c->r[8] = c->r[3] << 1;
  c->r[5] = c->r[5] + c->r[8];
  c->r[4] = c->r[4] + 5548u;
  c->r[6] = LHU(c->r[5] + 0u);
  c->r[4] = c->r[4] + c->r[8];
  c->r[5] = LHU(c->r[4] + 0u);
  c->r[4] = 0x8ef0000u;
  c->r[4] = c->r[4] + 5552u;
  c->r[4] = c->r[4] + c->r[8];
  c->r[7] = c->r[6] + c->r[5];
  c->r[6] = LHU(c->r[4] + 0u);
  c->r[4] = (int32_t)c->r[7] < (int32_t)c->r[6];
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[8] + c->r[3]; goto L_08eed6f0; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = 0u + 24u; if (t_) goto L_08eed70c;
  }
L_08eed6f0:;
  c->r[5] = c->r[4] << 4;
  c->r[4] = 0x8ef0000u;
  c->r[4] = c->r[4] + 5556u;
  c->r[5] = c->r[4] + c->r[5];
  c->r[4] = c->r[7] << 1;
  c->r[4] = c->r[4] + c->r[5];
  c->r[4] = LHU(c->r[4] + 0u);
L_08eed70c:;
  c->r[1] = (int32_t)c->r[4] < 24;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eed99c;
  }
  c->r[2] = (int32_t)c->r[7] < (int32_t)c->r[6];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[3] << 1; goto L_08eed72c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[3] = 0u + 24u; if (t_) goto L_08eed74c;
  }
L_08eed72c:;
  c->r[3] = c->r[4] + c->r[3];
  c->r[4] = c->r[3] << 4;
  c->r[3] = 0x8ef0000u;
  c->r[3] = c->r[3] + 5556u;
  c->r[2] = c->r[7] << 1;
  c->r[3] = c->r[3] + c->r[4];
  c->r[2] = c->r[2] + c->r[3];
  c->r[3] = LHU(c->r[2] + 0u);
L_08eed74c:;
  c->r[2] = 0x8ef0000u;
  SH((c->r[2] + 5542u), c->r[3]);
  c->r[4] = 0u + 1u;
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08eed764; c->r[6] = 0u + 16u; psp_call(c, 0x08eefcf0);
  c->r[2] = 0x8ef0000u;
  c->r[2] = LHU(c->r[2] + 5542u);
  c->r[2] = (int32_t)c->r[2] < 8;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = 0u + 3u; goto L_08eed784; }
  }
  c->r[31] = 0x08eed780; c->r[4] = 0u + 600u; psp_call(c, 0x08eefe08);
  c->r[3] = 0u + 3u;
L_08eed784:;
  c->r[2] = 0x8ef0000u;
  SH((c->r[2] + 5536u), c->r[3]);
  c->r[31] = 0x08eed794; c->r[4] = 0u + 25107u; psp_call(c, 0x08eefdc8);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eed99c;
  }
L_08eed79c:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = LW(c->r[16] + 12u); goto L_08eed7dc; }
  }
  c->r[2] = 0x8ef0000u;
  c->r[4] = LBU(c->r[2] + 5540u);
  c->r[3] = 0u + 4294967280u;
  c->r[3] = c->r[4] & c->r[3];
  c->r[4] = c->r[4] & 0xfu;
  c->r[4] = c->r[4] + 1u;
  c->r[4] = c->r[4] & 0x1u;
  c->r[3] = c->r[3] | c->r[4];
  c->r[2] = 0x8ef0000u;
  SB((c->r[2] + 5540u), c->r[3]);
  c->r[31] = 0x08eed7d4; c->r[4] = 0u + 25115u; psp_call(c, 0x08eefdc8);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eed99c;
  }
L_08eed7dc:;
  c->r[3] = c->r[4] & 0x10u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[4] & 0x40u; goto L_08eed854; }
  }
  c->r[3] = 0x8ef0000u;
  c->r[4] = LBU(c->r[3] + 5540u);
  c->r[3] = 0x8ef0000u;
  c->r[4] = c->r[4] & 0xfu;
  c->r[3] = c->r[3] + 5548u;
  c->r[5] = c->r[4] << 1;
  c->r[4] = c->r[3] + c->r[5];
  c->r[3] = LHU(c->r[4] + 0u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[3] = 0x8ef0000u; goto L_08eed828; }
  }
  c->r[2] = c->r[3] + 4294967295u;
  SH((c->r[4] + 0u), c->r[2]);
  c->r[31] = 0x08eed820; c->r[4] = 0u + 25106u; psp_call(c, 0x08eefdc8);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eed99c;
  }
L_08eed828:;
  c->r[3] = c->r[3] + 5544u;
  c->r[4] = c->r[3] + c->r[5];
  c->r[3] = LHU(c->r[4] + 0u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08eed99c;
  }
  c->r[2] = c->r[3] + 4294967295u;
  SH((c->r[4] + 0u), c->r[2]);
  c->r[31] = 0x08eed84c; c->r[4] = 0u + 25106u; psp_call(c, 0x08eefdc8);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eed99c;
  }
L_08eed854:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eed99c;
  }
  c->r[3] = 0x8ef0000u;
  c->r[5] = LBU(c->r[3] + 5540u);
  c->r[4] = 0x8ef0000u;
  c->r[7] = 0x8ef0000u;
  c->r[6] = c->r[5] & 0xfu;
  c->r[3] = 0x8ef0000u;
  c->r[4] = c->r[4] + 5548u;
  c->r[10] = c->r[6] << 1;
  c->r[5] = c->r[4] + c->r[10];
  c->r[3] = c->r[3] + 5544u;
  c->r[4] = c->r[3] + c->r[10];
  c->r[7] = c->r[7] + 5552u;
  c->r[3] = LHU(c->r[4] + 0u);
  c->r[8] = LHU(c->r[5] + 0u);
  c->r[7] = c->r[7] + c->r[10];
  c->r[9] = c->r[3] + c->r[8];
  c->r[8] = LHU(c->r[7] + 0u);
  c->r[7] = c->r[8] + 4294967295u;
  c->r[1] = (int32_t)c->r[9] < (int32_t)c->r[7];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eed99c;
  }
  c->r[2] = c->r[9] + 1u;
  c->r[2] = (int32_t)c->r[2] < (int32_t)c->r[8];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = c->r[10] + c->r[6]; goto L_08eed8c8; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 24u; if (t_) goto L_08eed8e4;
  }
L_08eed8c8:;
  c->r[7] = 0x8ef0000u;
  c->r[8] = c->r[2] << 4;
  c->r[7] = c->r[7] + 5558u;
  c->r[2] = c->r[9] << 1;
  c->r[7] = c->r[7] + c->r[8];
  c->r[2] = c->r[2] + c->r[7];
  c->r[2] = LHU(c->r[2] + 0u);
L_08eed8e4:;
  c->r[9] = c->r[6] << 1;
  c->r[6] = c->r[9] + c->r[6];
  c->r[12] = 0x8ef0000u;
  c->r[7] = c->r[2] << 1;
  c->r[2] = 0x8ef0000u;
  c->r[2] = c->r[2] + 5652u;
  c->r[2] = c->r[2] + c->r[7];
  c->r[6] = c->r[6] << 4;
  c->r[12] = c->r[12] + 5536u;
  c->r[10] = c->r[12] + c->r[6];
  c->r[6] = c->r[12] + c->r[9];
  c->r[9] = c->r[3] << 1;
  c->r[13] = c->r[9] + c->r[10];
  c->r[2] = LHU(c->r[2] + 0u);
  c->r[11] = LHU(c->r[6] + 16u);
  c->r[10] = LHU(c->r[6] + 12u);
  c->r[8] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[9] = 0u + 24u;
L_08eed930:;
  c->r[6] = c->r[3] + c->r[7];
  c->r[6] = (int32_t)c->r[6] < (int32_t)c->r[11];
  { uint32_t a = c->r[6], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[6] = LHU(c->r[13] + 20u); goto L_08eed944; }
  }
  c->r[6] = c->r[9] + 0u;
L_08eed944:;
  c->r[6] = c->r[6] << 1;
  c->r[6] = c->r[12] + c->r[6];
  c->r[1] = (int32_t)c->r[10] < (int32_t)c->r[7];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[6] = LHU(c->r[6] + 116u); if (t_) goto L_08eed96c;
  }
  c->r[8] = c->r[8] + c->r[6];
  c->r[7] = c->r[7] + 1u;
  c->r[6] = (int32_t)c->r[7] < 8;
  { uint32_t a = c->r[6], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[13] = c->r[13] + 2u; if (t_) goto L_08eed930;
  }
L_08eed96c:;
  c->r[2] = c->r[8] + c->r[2];
  c->r[1] = (int32_t)c->r[2] < 9;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = LHU(c->r[5] + 0u); goto L_08eed98c; }
  }
  c->r[2] = LHU(c->r[4] + 0u);
  c->r[2] = c->r[2] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[4] + 0u), c->r[2]); if (t_) goto L_08eed994;
  }
L_08eed98c:;
  c->r[2] = c->r[2] + 1u;
  SH((c->r[5] + 0u), c->r[2]);
L_08eed994:;
  c->r[31] = 0x08eed99c; c->r[4] = 0u + 25106u; psp_call(c, 0x08eefdc8);
L_08eed99c:;
  c->r[31] = LW(c->r[29] + 12u);
L_08eed9a0:;
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 16u; return;
}

typedef struct { uint32_t addr; void (*fn)(CPU *); } FnEntry;
const FnEntry libtutoriallist_08eeb400_fns[] = {
  {0x08eeb400, libtutoriallist_08eeb400_f_08eeb400},
  {0x08eeb408, libtutoriallist_08eeb400_f_08eeb408},
  {0x08eeb554, libtutoriallist_08eeb400_f_08eeb554},
  {0x08eeb680, libtutoriallist_08eeb400_f_08eeb680},
  {0x08eeb6c8, libtutoriallist_08eeb400_f_08eeb6c8},
  {0x08eeb6f4, libtutoriallist_08eeb400_f_08eeb6f4},
  {0x08eebae8, libtutoriallist_08eeb400_f_08eebae8},
  {0x08eebba4, libtutoriallist_08eeb400_f_08eebba4},
  {0x08eebcf0, libtutoriallist_08eeb400_f_08eebcf0},
  {0x08eec224, libtutoriallist_08eeb400_f_08eec224},
  {0x08eec3f0, libtutoriallist_08eeb400_f_08eec3f0},
  {0x08eec654, libtutoriallist_08eeb400_f_08eec654},
  {0x08eec8e0, libtutoriallist_08eeb400_f_08eec8e0},
  {0x08eecb64, libtutoriallist_08eeb400_f_08eecb64},
  {0x08eece3c, libtutoriallist_08eeb400_f_08eece3c},
  {0x08eecf0c, libtutoriallist_08eeb400_f_08eecf0c},
  {0x08eecf70, libtutoriallist_08eeb400_f_08eecf70},
  {0x08eed018, libtutoriallist_08eeb400_f_08eed018},
  {0x08eed020, libtutoriallist_08eeb400_f_08eed020},
  {0x08eed058, libtutoriallist_08eeb400_f_08eed058},
  {0x08eed108, libtutoriallist_08eeb400_f_08eed108},
  {0x08eed1f4, libtutoriallist_08eeb400_f_08eed1f4},
  {0x08eed284, libtutoriallist_08eeb400_f_08eed284},
  {0x08eed294, libtutoriallist_08eeb400_f_08eed294},
  {0x08eed310, libtutoriallist_08eeb400_f_08eed310},
  {0x08eed5f8, libtutoriallist_08eeb400_f_08eed5f8},
};
const unsigned libtutoriallist_08eeb400_nfns = 26;
typedef struct { uint32_t stub, nid; const char *lib, *name; } ImportEntry;
const ImportEntry libtutoriallist_08eeb400_imports[] = {
  {0x08eed9b0, 0x00d1378f, "libehsys", "nid_00d1378f"},
  {0x08eed9b8, 0x4bdeb2a8, "libehsys", "nid_4bdeb2a8"},
  {0x08eed9c0, 0xd9392ccb, "libehsys", "nid_d9392ccb"},
  {0x08eed9c8, 0xcab439df, "libehsys", "nid_cab439df"},
  {0x08eed9d0, 0x7661e728, "libehsys", "sprintf"},
  {0x08eed9d8, 0x411b4582, "libehsys", "nid_411b4582"},
  {0x08eed9e0, 0xeb6d20a5, "libehsys", "nid_eb6d20a5"},
  {0x08eed9e8, 0xe13b6dae, "libehsys", "nid_e13b6dae"},
  {0x08eed9f0, 0x09f5941e, "libehsys", "nid_09f5941e"},
  {0x08eed9f8, 0x481c9ada, "libehsys", "nid_481c9ada"},
  {0x08eeda00, 0xb1a37f44, "libehsys", "nid_b1a37f44"},
  {0x08eeda08, 0xad8af84f, "libehsys", "nid_ad8af84f"},
  {0x08eeda10, 0x10f3bb61, "libehsys", "nid_10f3bb61"},
  {0x08eeda18, 0xb8d7c11e, "libehsys", "nid_b8d7c11e"},
  {0x08eeda20, 0xab7592ff, "libehsys", "nid_ab7592ff"},
  {0x08eeda28, 0x81d0d1f7, "libehsys", "nid_81d0d1f7"},
  {0x08eeda30, 0xa48d2592, "libehsys", "nid_a48d2592"},
  {0x08eeda38, 0x1b00fb95, "libehsys", "nid_1b00fb95"},
  {0x08eeda40, 0xe821e845, "libehsys", "nid_e821e845"},
  {0x08eeda48, 0x27f9052c, "libehsys", "nid_27f9052c"},
  {0x08eeda50, 0xec6f1cf2, "libehsys", "nid_ec6f1cf2"},
  {0x08eeda58, 0xb49a7697, "libehsys", "nid_b49a7697"},
  {0x08eeda60, 0x476fd94a, "libehsys", "nid_476fd94a"},
  {0x08eeda68, 0xc0ab8932, "libehsys", "nid_c0ab8932"},
  {0x08eeda70, 0x7ab35214, "libehsys", "nid_7ab35214"},
  {0x08eeda78, 0x52df196c, "libehsys", "strlen"},
  {0x08eeda80, 0x3eb35691, "libehsys", "nid_3eb35691"},
  {0x08eeda88, 0x4c0e0274, "libehsys", "nid_4c0e0274"},
  {0x08eeda90, 0x0d188658, "libehsys", "nid_0d188658"},
  {0x08eeda98, 0x60054052, "libehsys", "nid_60054052"},
  {0x08eedaa0, 0xb2eca684, "libehsys", "nid_b2eca684"},
  {0x08eedaa8, 0x7e66d731, "libehsys", "nid_7e66d731"},
  {0x08eedab0, 0x977de386, "libehsys", "sceKernelLoadModule"},
  {0x08eedab8, 0xb7f46618, "libehsys", "nid_b7f46618"},
  {0x08eedac0, 0x50f0c1ec, "libehsys", "sceKernelStartModule"},
  {0x08eedac8, 0xd1ff982a, "libehsys", "sceKernelStopModule"},
  {0x08eedad0, 0x2e0911aa, "libehsys", "sceKernelUnloadModule"},
  {0x08eedad8, 0xcc1d3699, "libehsys", "nid_cc1d3699"},
  {0x08eedae0, 0x748cbed9, "libehsys", "sceKernelQueryModuleInfo"},
  {0x08eedae8, 0xf0a26395, "libehsys", "sceKernelGetModuleId"},
  {0x08eedaf0, 0xd8b73127, "libehsys", "sceKernelGetModuleIdByAddress"},
  {0x08eedaf8, 0x644395e2, "libehsys", "sceKernelGetModuleIdList"},
  {0x08eedb00, 0x79d1c3fa, "libehsys", "sceKernelDcacheWritebackAll"},
  {0x08eedb08, 0xb435dec5, "libehsys", "sceKernelDcacheWritebackInvalidateAll"},
  {0x08eedb10, 0x37fb5c42, "libehsys", "sceKernelGetGPI"},
  {0x08eedb18, 0x13a5abef, "libehsys", "sceKernelPrintf"},
  {0x08eedb20, 0xea748e31, "libehsys", "sceKernelChangeCurrentThreadAttr"},
  {0x08eedb28, 0x369ed59d, "libehsys", "sceKernelGetSystemTimeLow"},
  {0x08eedb30, 0x82bc5777, "libehsys", "sceKernelGetSystemTimeWide"},
  {0x08eedb38, 0xc07bb470, "libehsys", "sceKernelCreateFpl"},
  {0x08eedb40, 0xd979e9bf, "libehsys", "sceKernelAllocateFpl"},
  {0x08eedb48, 0xf6414a71, "libehsys", "sceKernelFreeFpl"},
  {0x08eedb50, 0xed1410e0, "libehsys", "sceKernelDeleteFpl"},
  {0x08eedb58, 0xf919f628, "libehsys", "sceKernelTotalFreeMemSize"},
  {0x08eedb60, 0xa291f107, "libehsys", "sceKernelMaxFreeMemSize"},
  {0x08eedb68, 0xf27a9c51, "libehsys", "sceIoRemove"},
  {0x08eedb70, 0x06a70004, "libehsys", "sceIoMkdir"},
  {0x08eedb78, 0x1117c65f, "libehsys", "sceIoRmdir"},
  {0x08eedb80, 0x779103a0, "libehsys", "sceIoRename"},
  {0x08eedb88, 0x55f4717d, "libehsys", "sceIoChdir"},
  {0x08eedb90, 0x54f5fb11, "libehsys", "sceIoDevctl"},
  {0x08eedb98, 0xab96437f, "libehsys", "sceIoSync"},
  {0x08eedba0, 0x08bd7374, "libehsys", "sceIoGetDevType"},
  {0x08eedba8, 0x109f50bc, "libehsys", "sceIoOpen"},
  {0x08eedbb0, 0x810c4bc3, "libehsys", "sceIoClose"},
  {0x08eedbb8, 0x63632449, "libehsys", "sceIoIoctl"},
  {0x08eedbc0, 0x27eb27b8, "libehsys", "sceIoLseek"},
  {0x08eedbc8, 0x68963324, "libehsys", "sceIoLseek32"},
  {0x08eedbd0, 0x6a638d83, "libehsys", "sceIoRead"},
  {0x08eedbd8, 0x42ec03ac, "libehsys", "sceIoWrite"},
  {0x08eedbe0, 0x3251ea56, "libehsys", "sceIoPollAsync"},
  {0x08eedbe8, 0xe23eec33, "libehsys", "sceIoWaitAsync"},
  {0x08eedbf0, 0x35dbd746, "libehsys", "sceIoWaitAsyncCB"},
  {0x08eedbf8, 0xa12a0514, "libehsys", "sceIoSetAsyncCallback"},
  {0x08eedc00, 0x89aa9906, "libehsys", "sceIoOpenAsync"},
  {0x08eedc08, 0xff5940b6, "libehsys", "sceIoCloseAsync"},
  {0x08eedc10, 0xe95a012b, "libehsys", "sceIoIoctlAsync"},
  {0x08eedc18, 0x71b19e77, "libehsys", "sceIoLseekAsync"},
  {0x08eedc20, 0x1b385d8f, "libehsys", "sceIoLseek32Async"},
  {0x08eedc28, 0xa0b5a7c2, "libehsys", "sceIoReadAsync"},
  {0x08eedc30, 0x0facab19, "libehsys", "sceIoWriteAsync"},
  {0x08eedc38, 0xb293727f, "libehsys", "sceIoChangeAsyncPriority"},
  {0x08eedc40, 0xe8bc6571, "libehsys", "sceIoCancel"},
  {0x08eedc48, 0x5c2be2cc, "libehsys", "sceIoGetFdList"},
  {0x08eedc50, 0xb29ddf9c, "libehsys", "sceIoDopen"},
  {0x08eedc58, 0xeb092469, "libehsys", "sceIoDclose"},
  {0x08eedc60, 0xe3eb004c, "libehsys", "sceIoDread"},
  {0x08eedc68, 0xace946e8, "libehsys", "sceIoGetstat"},
  {0x08eedc70, 0xe47e40e4, "libehsys", "sceGeEdramGetAddr"},
  {0x08eedc78, 0x3624ae78, "libehsys", "nid_3624ae78"},
  {0x08eedc80, 0x74149c02, "libehsys", "nid_74149c02"},
  {0x08eedc88, 0x5f01916f, "libehsys", "nid_5f01916f"},
  {0x08eedc90, 0xba8cf6b9, "libehsys", "nid_ba8cf6b9"},
  {0x08eedc98, 0x748a3e9a, "libehsys", "nid_748a3e9a"},
  {0x08eedca0, 0x96cdbba5, "libehsys", "nid_96cdbba5"},
  {0x08eedca8, 0x965ca48b, "libehsys", "nid_965ca48b"},
  {0x08eedcb0, 0xc346b5c5, "libehsys", "nid_c346b5c5"},
  {0x08eedcb8, 0xba640d21, "libehsys", "nid_ba640d21"},
  {0x08eedcc0, 0xa109d5df, "libehsys", "nid_a109d5df"},
  {0x08eedcc8, 0xff4aa179, "libehsys", "nid_ff4aa179"},
  {0x08eedcd0, 0x14b38e31, "libehsys", "nid_14b38e31"},
  {0x08eedcd8, 0xe8d57dc6, "libehsys", "nid_e8d57dc6"},
  {0x08eedce0, 0x0f32aa45, "libehsys", "nid_0f32aa45"},
  {0x08eedce8, 0xcccc2edc, "libehsys", "nid_cccc2edc"},
  {0x08eedcf0, 0x9b14983b, "libehsys", "nid_9b14983b"},
  {0x08eedcf8, 0xfbcd6a8f, "libehsys", "nid_fbcd6a8f"},
  {0x08eedd00, 0x58f73755, "libehsys", "nid_58f73755"},
  {0x08eedd08, 0x7e0eadde, "libehsys", "nid_7e0eadde"},
  {0x08eedd10, 0x4b4f39fc, "libehsys", "nid_4b4f39fc"},
  {0x08eedd18, 0xe23d564b, "libehsys", "nid_e23d564b"},
  {0x08eedd20, 0x117a6250, "libehsys", "nid_117a6250"},
  {0x08eedd28, 0x7a69a18e, "libehsys", "nid_7a69a18e"},
  {0x08eedd30, 0x9e6d4ff2, "libehsys", "nid_9e6d4ff2"},
  {0x08eedd38, 0xb2ec763d, "libehsys", "nid_b2ec763d"},
  {0x08eedd40, 0xf80c91bb, "libehsys", "nid_f80c91bb"},
  {0x08eedd48, 0x5071e27a, "libehsys", "nid_5071e27a"},
  {0x08eedd50, 0x5bc74146, "libehsys", "nid_5bc74146"},
  {0x08eedd58, 0x9c6dc914, "libehsys", "nid_9c6dc914"},
  {0x08eedd60, 0x0510d59d, "libehsys", "nid_0510d59d"},
  {0x08eedd68, 0xf3870132, "libehsys", "nid_f3870132"},
  {0x08eedd70, 0x9f92f1f7, "libehsys", "nid_9f92f1f7"},
  {0x08eedd78, 0x71096c1d, "libehsys", "nid_71096c1d"},
  {0x08eedd80, 0x369f1278, "libehsys", "nid_369f1278"},
  {0x08eedd88, 0xd9f56690, "libehsys", "nid_d9f56690"},
  {0x08eedd90, 0x8f2316e1, "libehsys", "nid_8f2316e1"},
  {0x08eedd98, 0xa0547747, "libehsys", "nid_a0547747"},
  {0x08eedda0, 0x388d8736, "libehsys", "nid_388d8736"},
  {0x08eedda8, 0x05750a7c, "libehsys", "nid_05750a7c"},
  {0x08eeddb0, 0xe4e2ad90, "libehsys", "nid_e4e2ad90"},
  {0x08eeddb8, 0xcb7dc84f, "libehsys", "nid_cb7dc84f"},
  {0x08eeddc0, 0xfbf63762, "libehsys", "nid_fbf63762"},
  {0x08eeddc8, 0xa79e81d7, "libehsys", "nid_a79e81d7"},
  {0x08eeddd0, 0xe4a45c4a, "libehsys", "nid_e4a45c4a"},
  {0x08eeddd8, 0x1290e81a, "libehsys", "nid_1290e81a"},
  {0x08eedde0, 0xf0e6ee76, "libehsys", "nid_f0e6ee76"},
  {0x08eedde8, 0x3e91b57c, "libehsys", "nid_3e91b57c"},
  {0x08eeddf0, 0x178a6887, "libehsys", "nid_178a6887"},
  {0x08eeddf8, 0xe350525e, "libehsys", "nid_e350525e"},
  {0x08eede00, 0x0f2615a4, "libehsys", "nid_0f2615a4"},
  {0x08eede08, 0x41810056, "libehsys", "nid_41810056"},
  {0x08eede10, 0x9094a8c2, "libehsys", "nid_9094a8c2"},
  {0x08eede18, 0xbc927494, "libehsys", "nid_bc927494"},
  {0x08eede20, 0x53a44c1f, "libehsys", "nid_53a44c1f"},
  {0x08eede28, 0xffef73eb, "libehsys", "nid_ffef73eb"},
  {0x08eede30, 0x68522d68, "libehsys", "nid_68522d68"},
  {0x08eede38, 0x5c5f727c, "libehsys", "nid_5c5f727c"},
  {0x08eede40, 0x8d9b9a1a, "libehsys", "nid_8d9b9a1a"},
  {0x08eede48, 0x5ba364bb, "libehsys", "nid_5ba364bb"},
  {0x08eede50, 0x6768dc54, "libehsys", "nid_6768dc54"},
  {0x08eede58, 0xecf09c07, "libehsys", "nid_ecf09c07"},
  {0x08eede60, 0x43e715b7, "libehsys", "nid_43e715b7"},
  {0x08eede68, 0x3a4d566b, "libehsys", "nid_3a4d566b"},
  {0x08eede70, 0x3ba5c5cc, "libehsys", "nid_3ba5c5cc"},
  {0x08eede78, 0x16ab1034, "libehsys", "nid_16ab1034"},
  {0x08eede80, 0xbdea3115, "libehsys", "nid_bdea3115"},
  {0x08eede88, 0x8053c305, "libehsys", "nid_8053c305"},
  {0x08eede90, 0x9a2224d3, "libehsys", "nid_9a2224d3"},
  {0x08eede98, 0xd4042f7c, "libehsys", "nid_d4042f7c"},
  {0x08eedea0, 0x806b7b05, "libehsys", "nid_806b7b05"},
  {0x08eedea8, 0x8641512c, "libehsys", "nid_8641512c"},
  {0x08eedeb0, 0x7e5aed26, "libehsys", "nid_7e5aed26"},
  {0x08eedeb8, 0x7debf6fa, "libehsys", "nid_7debf6fa"},
  {0x08eedec0, 0xb07562ab, "libehsys", "nid_b07562ab"},
  {0x08eedec8, 0xbe7b518f, "libehsys", "nid_be7b518f"},
  {0x08eeded0, 0xe4ebcee2, "libehsys", "nid_e4ebcee2"},
  {0x08eeded8, 0x050a7eb0, "libehsys", "nid_050a7eb0"},
  {0x08eedee0, 0x29631777, "libehsys", "nid_29631777"},
  {0x08eedee8, 0xb47bc55f, "libehsys", "nid_b47bc55f"},
  {0x08eedef0, 0x4eedc120, "libehsys", "nid_4eedc120"},
  {0x08eedef8, 0xf99f7ffb, "libehsys", "nid_f99f7ffb"},
  {0x08eedf00, 0xa24af273, "libehsys", "nid_a24af273"},
  {0x08eedf08, 0xe587a0ab, "libehsys", "nid_e587a0ab"},
  {0x08eedf10, 0xb8730cb7, "libehsys", "nid_b8730cb7"},
  {0x08eedf18, 0xb3483885, "libehsys", "nid_b3483885"},
  {0x08eedf20, 0xf668966a, "libehsys", "nid_f668966a"},
  {0x08eedf28, 0xc14ca370, "libehsys", "nid_c14ca370"},
  {0x08eedf30, 0xb0b70670, "libehsys", "nid_b0b70670"},
  {0x08eedf38, 0x59441f22, "libehsys", "nid_59441f22"},
  {0x08eedf40, 0x00cd91e3, "libehsys", "nid_00cd91e3"},
  {0x08eedf48, 0x6fa368ce, "libehsys", "nid_6fa368ce"},
  {0x08eedf50, 0x6caa7395, "libehsys", "nid_6caa7395"},
  {0x08eedf58, 0x420e7db5, "libehsys", "nid_420e7db5"},
  {0x08eedf60, 0x85144720, "libehsys", "nid_85144720"},
  {0x08eedf68, 0x233752d9, "libehsys", "nid_233752d9"},
  {0x08eedf70, 0x76ea262b, "libehsys", "nid_76ea262b"},
  {0x08eedf78, 0xa898ccb6, "libehsys", "nid_a898ccb6"},
  {0x08eedf80, 0xce3e50f0, "libehsys", "nid_ce3e50f0"},
  {0x08eedf88, 0xc3955def, "libehsys", "nid_c3955def"},
  {0x08eedf90, 0x4f22c9aa, "libehsys", "nid_4f22c9aa"},
  {0x08eedf98, 0xf2bd0694, "libehsys", "nid_f2bd0694"},
  {0x08eedfa0, 0xf8cdbcab, "libehsys", "nid_f8cdbcab"},
  {0x08eedfa8, 0xef9740b0, "libehsys", "nid_ef9740b0"},
  {0x08eedfb0, 0x5739d1f8, "libehsys", "nid_5739d1f8"},
  {0x08eedfb8, 0x9efdc9b9, "libehsys", "nid_9efdc9b9"},
  {0x08eedfc0, 0xa3b7a6e9, "libehsys", "nid_a3b7a6e9"},
  {0x08eedfc8, 0xb08ec132, "libehsys", "nid_b08ec132"},
  {0x08eedfd0, 0x8634fba0, "libehsys", "nid_8634fba0"},
  {0x08eedfd8, 0x286a42ae, "libehsys", "nid_286a42ae"},
  {0x08eedfe0, 0x7812bd99, "libehsys", "nid_7812bd99"},
  {0x08eedfe8, 0x0089b865, "libehsys", "nid_0089b865"},
  {0x08eedff0, 0x42c464d5, "libehsys", "nid_42c464d5"},
  {0x08eedff8, 0x2eb1bd8b, "libehsys", "nid_2eb1bd8b"},
  {0x08eee000, 0x8ca1052f, "libehsys", "nid_8ca1052f"},
  {0x08eee008, 0x8ea5cce1, "libehsys", "nid_8ea5cce1"},
  {0x08eee010, 0x4258fc8d, "libehsys", "nid_4258fc8d"},
  {0x08eee018, 0x3e69656b, "libehsys", "nid_3e69656b"},
  {0x08eee020, 0x32e84473, "libehsys", "nid_32e84473"},
  {0x08eee028, 0x7e266873, "libehsys", "nid_7e266873"},
  {0x08eee030, 0x694ea1d3, "libehsys", "nid_694ea1d3"},
  {0x08eee038, 0xa38aa0e9, "libehsys", "nid_a38aa0e9"},
  {0x08eee040, 0x0d801700, "libehsys", "nid_0d801700"},
  {0x08eee048, 0x74161a40, "libehsys", "nid_74161a40"},
  {0x08eee050, 0xe0d05cda, "libehsys", "nid_e0d05cda"},
  {0x08eee058, 0x5810b6c0, "libehsys", "nid_5810b6c0"},
  {0x08eee060, 0xda34fb1a, "libehsys", "nid_da34fb1a"},
  {0x08eee068, 0x40303f26, "libehsys", "nid_40303f26"},
  {0x08eee070, 0x8f3d00d1, "libehsys", "nid_8f3d00d1"},
  {0x08eee078, 0x307df57a, "libehsys", "nid_307df57a"},
  {0x08eee080, 0xe64c3946, "libehsys", "nid_e64c3946"},
  {0x08eee088, 0xc0028baa, "libehsys", "nid_c0028baa"},
  {0x08eee090, 0xfe3b7eb5, "libehsys", "nid_fe3b7eb5"},
  {0x08eee098, 0x9f463359, "libehsys", "nid_9f463359"},
  {0x08eee0a0, 0xf2609482, "libehsys", "nid_f2609482"},
  {0x08eee0a8, 0x2034ffd9, "libehsys", "nid_2034ffd9"},
  {0x08eee0b0, 0xce32b68d, "libehsys", "nid_ce32b68d"},
  {0x08eee0b8, 0x295bf133, "libehsys", "nid_295bf133"},
  {0x08eee0c0, 0xf1ce796c, "libehsys", "nid_f1ce796c"},
  {0x08eee0c8, 0x722a420f, "libehsys", "nid_722a420f"},
  {0x08eee0d0, 0x333f5b0c, "libehsys", "nid_333f5b0c"},
  {0x08eee0d8, 0xcfc58802, "libehsys", "nid_cfc58802"},
  {0x08eee0e0, 0xcd8623a1, "libehsys", "nid_cd8623a1"},
  {0x08eee0e8, 0x6e92cf51, "libehsys", "nid_6e92cf51"},
  {0x08eee0f0, 0x7d47e137, "libehsys", "nid_7d47e137"},
  {0x08eee0f8, 0x67537638, "libehsys", "nid_67537638"},
  {0x08eee100, 0x9cf6e52e, "libehsys", "nid_9cf6e52e"},
  {0x08eee108, 0xde9a11c7, "libehsys", "nid_de9a11c7"},
  {0x08eee110, 0x75ed958e, "libehsys", "nid_75ed958e"},
  {0x08eee118, 0x73570699, "libehsys", "nid_73570699"},
  {0x08eee120, 0x3bbf0bd5, "libehsys", "nid_3bbf0bd5"},
  {0x08eee128, 0x839df9e1, "libehsys", "nid_839df9e1"},
  {0x08eee130, 0xeafa1bc0, "libehsys", "nid_eafa1bc0"},
  {0x08eee138, 0xed06f118, "libehsys", "nid_ed06f118"},
  {0x08eee140, 0x8049b8df, "libehsys", "nid_8049b8df"},
  {0x08eee148, 0x1f3aaff2, "libehsys", "nid_1f3aaff2"},
  {0x08eee150, 0x5341bf3b, "libehsys", "nid_5341bf3b"},
  {0x08eee158, 0x3a786605, "libehsys", "nid_3a786605"},
  {0x08eee160, 0xaa6e3aea, "libehsys", "nid_aa6e3aea"},
  {0x08eee168, 0xd3890ecb, "libehsys", "nid_d3890ecb"},
  {0x08eee170, 0x15be7861, "libehsys", "nid_15be7861"},
  {0x08eee178, 0x310de5c7, "libehsys", "nid_310de5c7"},
  {0x08eee180, 0x8b52b60d, "libehsys", "nid_8b52b60d"},
  {0x08eee188, 0xe71b4a22, "libehsys", "nid_e71b4a22"},
  {0x08eee190, 0xbc1d779c, "libehsys", "nid_bc1d779c"},
  {0x08eee198, 0x23e473a6, "libehsys", "nid_23e473a6"},
  {0x08eee1a0, 0x8a435d84, "libehsys", "nid_8a435d84"},
  {0x08eee1a8, 0x37548694, "libehsys", "nid_37548694"},
  {0x08eee1b0, 0x2314bc7b, "libehsys", "nid_2314bc7b"},
  {0x08eee1b8, 0x06f6a476, "libehsys", "nid_06f6a476"},
  {0x08eee1c0, 0x1d267982, "libehsys", "nid_1d267982"},
  {0x08eee1c8, 0xcd1f4251, "libehsys", "nid_cd1f4251"},
  {0x08eee1d0, 0x2c0929fe, "libehsys", "nid_2c0929fe"},
  {0x08eee1d8, 0x5fcda4dc, "libehsys", "nid_5fcda4dc"},
  {0x08eee1e0, 0x509a66e6, "libehsys", "nid_509a66e6"},
  {0x08eee1e8, 0xa8eb39c9, "libehsys", "nid_a8eb39c9"},
  {0x08eee1f0, 0xe0786b49, "libehsys", "nid_e0786b49"},
  {0x08eee1f8, 0xe27e6e5e, "libehsys", "nid_e27e6e5e"},
  {0x08eee200, 0x8bfd0b7b, "libehsys", "nid_8bfd0b7b"},
  {0x08eee208, 0xddee7637, "libehsys", "nid_ddee7637"},
  {0x08eee210, 0x633c134b, "libehsys", "nid_633c134b"},
  {0x08eee218, 0xd0b3477a, "libehsys", "nid_d0b3477a"},
  {0x08eee220, 0xe0277a7d, "libehsys", "nid_e0277a7d"},
  {0x08eee228, 0xe60a581a, "libehsys", "nid_e60a581a"},
  {0x08eee230, 0x34796dbe, "libehsys", "nid_34796dbe"},
  {0x08eee238, 0x6f0f019c, "libehsys", "nid_6f0f019c"},
  {0x08eee240, 0x5705c256, "libehsys", "nid_5705c256"},
  {0x08eee248, 0x21f68b7a, "libehsys", "nid_21f68b7a"},
  {0x08eee250, 0x43ddac30, "libehsys", "nid_43ddac30"},
  {0x08eee258, 0xbc31ac59, "libehsys", "nid_bc31ac59"},
  {0x08eee260, 0xf5477bcf, "libehsys", "nid_f5477bcf"},
  {0x08eee268, 0xba5dc138, "libehsys", "nid_ba5dc138"},
  {0x08eee270, 0xa025f5d0, "libehsys", "nid_a025f5d0"},
  {0x08eee278, 0x8e537509, "libehsys", "nid_8e537509"},
  {0x08eee280, 0x006c8ee8, "libehsys", "nid_006c8ee8"},
  {0x08eee288, 0x64ce5f24, "libehsys", "nid_64ce5f24"},
  {0x08eee290, 0x7bcb8905, "libehsys", "nid_7bcb8905"},
  {0x08eee298, 0xaccdb524, "libehsys", "nid_accdb524"},
  {0x08eee2a0, 0xbb54bcfe, "libehsys", "nid_bb54bcfe"},
  {0x08eee2a8, 0x12da0de2, "libehsys", "nid_12da0de2"},
  {0x08eee2b0, 0x538a2a9d, "libehsys", "nid_538a2a9d"},
  {0x08eee2b8, 0x0c27dc4a, "libehsys", "nid_0c27dc4a"},
  {0x08eee2c0, 0x44af2c28, "libehsys", "nid_44af2c28"},
  {0x08eee2c8, 0xf16047db, "libehsys", "nid_f16047db"},
  {0x08eee2d0, 0x29de8d72, "libehsys", "nid_29de8d72"},
  {0x08eee2d8, 0x491faf71, "libehsys", "nid_491faf71"},
  {0x08eee2e0, 0xbb238b83, "libehsys", "nid_bb238b83"},
  {0x08eee2e8, 0xe3a55ece, "libehsys", "nid_e3a55ece"},
  {0x08eee2f0, 0xeaf270e3, "libehsys", "nid_eaf270e3"},
  {0x08eee2f8, 0x32cb111b, "libehsys", "nid_32cb111b"},
  {0x08eee300, 0x0a9b32c8, "libehsys", "nid_0a9b32c8"},
  {0x08eee308, 0xae579b2f, "libehsys", "nid_ae579b2f"},
  {0x08eee310, 0x94c81ee5, "libehsys", "nid_94c81ee5"},
  {0x08eee318, 0x65f6cb75, "libehsys", "nid_65f6cb75"},
  {0x08eee320, 0x42dab93c, "libehsys", "nid_42dab93c"},
  {0x08eee328, 0xd5a72405, "libehsys", "nid_d5a72405"},
  {0x08eee330, 0x25392d5a, "libehsys", "nid_25392d5a"},
  {0x08eee338, 0x56da956a, "libehsys", "nid_56da956a"},
  {0x08eee340, 0x6a99cce6, "libehsys", "nid_6a99cce6"},
  {0x08eee348, 0x25d8db5c, "libehsys", "nid_25d8db5c"},
  {0x08eee350, 0x9cb86ec7, "libehsys", "nid_9cb86ec7"},
  {0x08eee358, 0x30e4d15e, "libehsys", "nid_30e4d15e"},
  {0x08eee360, 0x803fc64b, "libehsys", "nid_803fc64b"},
  {0x08eee368, 0x767de7ab, "libehsys", "nid_767de7ab"},
  {0x08eee370, 0xc5f4027b, "libehsys", "nid_c5f4027b"},
  {0x08eee378, 0x1fe543f1, "libehsys", "nid_1fe543f1"},
  {0x08eee380, 0xd8738701, "libehsys", "nid_d8738701"},
  {0x08eee388, 0xd3d74a05, "libehsys", "nid_d3d74a05"},
  {0x08eee390, 0x3a2f8a0c, "libehsys", "nid_3a2f8a0c"},
  {0x08eee398, 0xaa923ec4, "libehsys", "nid_aa923ec4"},
  {0x08eee3a0, 0xfea9d478, "libehsys", "nid_fea9d478"},
  {0x08eee3a8, 0xc2cd822b, "libehsys", "nid_c2cd822b"},
  {0x08eee3b0, 0x67c2a9dd, "libehsys", "nid_67c2a9dd"},
  {0x08eee3b8, 0x500b1756, "libehsys", "nid_500b1756"},
  {0x08eee3c0, 0x29d1b9d5, "libehsys", "nid_29d1b9d5"},
  {0x08eee3c8, 0x13a603eb, "libehsys", "nid_13a603eb"},
  {0x08eee3d0, 0xfd0887c4, "libehsys", "nid_fd0887c4"},
  {0x08eee3d8, 0xecaac680, "libehsys", "nid_ecaac680"},
  {0x08eee3e0, 0xbe792119, "libehsys", "nid_be792119"},
  {0x08eee3e8, 0xbd6a07ae, "libehsys", "nid_bd6a07ae"},
  {0x08eee3f0, 0x5de2fcc0, "libehsys", "nid_5de2fcc0"},
  {0x08eee3f8, 0x91effdc1, "libehsys", "nid_91effdc1"},
  {0x08eee400, 0xfab49cc1, "libehsys", "nid_fab49cc1"},
  {0x08eee408, 0x89ee81bb, "libehsys", "nid_89ee81bb"},
  {0x08eee410, 0xf293756b, "libehsys", "nid_f293756b"},
  {0x08eee418, 0xc774a9d5, "libehsys", "nid_c774a9d5"},
  {0x08eee420, 0xe537ef14, "libehsys", "nid_e537ef14"},
  {0x08eee428, 0x7c331ae4, "libehsys", "nid_7c331ae4"},
  {0x08eee430, 0xd697947e, "libehsys", "nid_d697947e"},
  {0x08eee438, 0xbd585f5e, "libehsys", "nid_bd585f5e"},
  {0x08eee440, 0xee9a0dec, "libehsys", "nid_ee9a0dec"},
  {0x08eee448, 0x98709196, "libehsys", "nid_98709196"},
  {0x08eee450, 0x1192aa93, "libehsys", "nid_1192aa93"},
  {0x08eee458, 0x29fe3e73, "libehsys", "nid_29fe3e73"},
  {0x08eee460, 0x3325aa47, "libehsys", "nid_3325aa47"},
  {0x08eee468, 0x059281d4, "libehsys", "nid_059281d4"},
  {0x08eee470, 0xb327c8b9, "libehsys", "nid_b327c8b9"},
  {0x08eee478, 0x26168205, "libehsys", "nid_26168205"},
  {0x08eee480, 0x158364f1, "libehsys", "nid_158364f1"},
  {0x08eee488, 0xb0badd91, "libehsys", "nid_b0badd91"},
  {0x08eee490, 0xd63c9e95, "libehsys", "nid_d63c9e95"},
  {0x08eee498, 0x73918516, "libehsys", "nid_73918516"},
  {0x08eee4a0, 0x37562668, "libehsys", "nid_37562668"},
  {0x08eee4a8, 0x45d54bcf, "libehsys", "nid_45d54bcf"},
  {0x08eee4b0, 0x8b0a8b96, "libehsys", "nid_8b0a8b96"},
  {0x08eee4b8, 0x27511ce0, "libehsys", "nid_27511ce0"},
  {0x08eee4c0, 0x95739712, "libehsys", "nid_95739712"},
  {0x08eee4c8, 0x6786e0ef, "libehsys", "nid_6786e0ef"},
  {0x08eee4d0, 0x10601b88, "libehsys", "nid_10601b88"},
  {0x08eee4d8, 0x1b9fdb6f, "libehsys", "nid_1b9fdb6f"},
  {0x08eee4e0, 0x533c4c02, "libehsys", "nid_533c4c02"},
  {0x08eee4e8, 0xb3b9bf75, "libehsys", "nid_b3b9bf75"},
  {0x08eee4f0, 0x2d146ec7, "libehsys", "nid_2d146ec7"},
  {0x08eee4f8, 0x5dca22c2, "libehsys", "nid_5dca22c2"},
  {0x08eee500, 0x5744bfb1, "libehsys", "nid_5744bfb1"},
  {0x08eee508, 0x187e033e, "libehsys", "nid_187e033e"},
  {0x08eee510, 0xcf75dbdf, "libehsys", "nid_cf75dbdf"},
  {0x08eee518, 0xebbbd96e, "libehsys", "nid_ebbbd96e"},
  {0x08eee520, 0x538d8f89, "libehsys", "nid_538d8f89"},
  {0x08eee528, 0xe57bb5c2, "libehsys", "nid_e57bb5c2"},
  {0x08eee530, 0xce2f1a73, "libehsys", "nid_ce2f1a73"},
  {0x08eee538, 0x732c4f28, "libehsys", "nid_732c4f28"},
  {0x08eee540, 0x3f998799, "libehsys", "nid_3f998799"},
  {0x08eee548, 0xa6344995, "libehsys", "nid_a6344995"},
  {0x08eee550, 0xb693af8e, "libehsys", "nid_b693af8e"},
  {0x08eee558, 0x7ec5181c, "libehsys", "nid_7ec5181c"},
  {0x08eee560, 0x1baa2b93, "libehsys", "nid_1baa2b93"},
  {0x08eee568, 0x32f52cac, "libehsys", "nid_32f52cac"},
  {0x08eee570, 0x8c23c415, "libehsys", "nid_8c23c415"},
  {0x08eee578, 0x9f5f98ab, "libehsys", "nid_9f5f98ab"},
  {0x08eee580, 0x660f96f4, "libehsys", "nid_660f96f4"},
  {0x08eee588, 0xb079a5d1, "libehsys", "nid_b079a5d1"},
  {0x08eee590, 0x9460bd06, "libehsys", "nid_9460bd06"},
  {0x08eee598, 0x5c2835de, "libehsys", "nid_5c2835de"},
  {0x08eee5a0, 0x966fbcfa, "libehsys", "nid_966fbcfa"},
  {0x08eee5a8, 0xa2c4e735, "libehsys", "nid_a2c4e735"},
  {0x08eee5b0, 0xe8ea9d7c, "libehsys", "nid_e8ea9d7c"},
  {0x08eee5b8, 0x0ebb4c05, "libehsys", "nid_0ebb4c05"},
  {0x08eee5c0, 0xc87e4924, "libehsys", "nid_c87e4924"},
  {0x08eee5c8, 0xea203626, "libehsys", "nid_ea203626"},
  {0x08eee5d0, 0xb5179384, "libehsys", "nid_b5179384"},
  {0x08eee5d8, 0x38401656, "libehsys", "nid_38401656"},
  {0x08eee5e0, 0x85ebd3b4, "libehsys", "nid_85ebd3b4"},
  {0x08eee5e8, 0x1abdbabf, "libehsys", "nid_1abdbabf"},
  {0x08eee5f0, 0x33fdc8ba, "libehsys", "nid_33fdc8ba"},
  {0x08eee5f8, 0x94f364ba, "libehsys", "nid_94f364ba"},
  {0x08eee600, 0x0b93f1fe, "libehsys", "nid_0b93f1fe"},
  {0x08eee608, 0x01b0c3ee, "libehsys", "nid_01b0c3ee"},
  {0x08eee610, 0xf99533c5, "libehsys", "nid_f99533c5"},
  {0x08eee618, 0x31ea10a8, "libehsys", "nid_31ea10a8"},
  {0x08eee620, 0x633728a5, "libehsys", "nid_633728a5"},
  {0x08eee628, 0xa27fd171, "libehsys", "nid_a27fd171"},
  {0x08eee630, 0xce7d2c9e, "libehsys", "nid_ce7d2c9e"},
  {0x08eee638, 0xb1682e28, "libehsys", "nid_b1682e28"},
  {0x08eee640, 0x0ecb8e01, "libehsys", "nid_0ecb8e01"},
  {0x08eee648, 0x5606b326, "libehsys", "nid_5606b326"},
  {0x08eee650, 0x3e4223fe, "libehsys", "nid_3e4223fe"},
  {0x08eee658, 0x4877bd68, "libehsys", "nid_4877bd68"},
  {0x08eee660, 0x4056a4da, "libehsys", "nid_4056a4da"},
  {0x08eee668, 0xd250640e, "libehsys", "nid_d250640e"},
  {0x08eee670, 0xf7bced2e, "libehsys", "nid_f7bced2e"},
  {0x08eee678, 0xe758a14f, "libehsys", "nid_e758a14f"},
  {0x08eee680, 0x89165328, "libehsys", "nid_89165328"},
  {0x08eee688, 0xeccb2666, "libehsys", "nid_eccb2666"},
  {0x08eee690, 0x6fd8157a, "libehsys", "nid_6fd8157a"},
  {0x08eee698, 0xde3afa05, "libehsys", "nid_de3afa05"},
  {0x08eee6a0, 0x58dca3ef, "libehsys", "nid_58dca3ef"},
  {0x08eee6a8, 0xd0df548e, "libehsys", "nid_d0df548e"},
  {0x08eee6b0, 0xf412cf9e, "libehsys", "nid_f412cf9e"},
  {0x08eee6b8, 0x6b7af67c, "libehsys", "nid_6b7af67c"},
  {0x08eee6c0, 0x85f55944, "libehsys", "nid_85f55944"},
  {0x08eee6c8, 0xf7a9960f, "libehsys", "nid_f7a9960f"},
  {0x08eee6d0, 0x4858bc84, "libehsys", "nid_4858bc84"},
  {0x08eee6d8, 0x317716e5, "libehsys", "nid_317716e5"},
  {0x08eee6e0, 0xfe7bde64, "libehsys", "nid_fe7bde64"},
  {0x08eee6e8, 0x5c4e84aa, "libehsys", "nid_5c4e84aa"},
  {0x08eee6f0, 0xaf8e6886, "libehsys", "nid_af8e6886"},
  {0x08eee6f8, 0x0a0cc3a4, "libehsys", "nid_0a0cc3a4"},
  {0x08eee700, 0x7d880441, "libehsys", "nid_7d880441"},
  {0x08eee708, 0xd829d719, "libehsys", "nid_d829d719"},
  {0x08eee710, 0x6c97c2fd, "libehsys", "nid_6c97c2fd"},
  {0x08eee718, 0x1c922d69, "libehsys", "nid_1c922d69"},
  {0x08eee720, 0x880b3b57, "libehsys", "nid_880b3b57"},
  {0x08eee728, 0xf1c199b4, "libehsys", "nid_f1c199b4"},
  {0x08eee730, 0xda790d12, "libehsys", "nid_da790d12"},
  {0x08eee738, 0x26f05781, "libehsys", "nid_26f05781"},
  {0x08eee740, 0x424598d9, "libehsys", "nid_424598d9"},
  {0x08eee748, 0x34592a20, "libehsys", "nid_34592a20"},
  {0x08eee750, 0x711ac797, "libehsys", "nid_711ac797"},
  {0x08eee758, 0xc012bd05, "libehsys", "nid_c012bd05"},
  {0x08eee760, 0x8637bcb2, "libehsys", "nid_8637bcb2"},
  {0x08eee768, 0x8d0ce141, "libehsys", "nid_8d0ce141"},
  {0x08eee770, 0x6cf80554, "libehsys", "nid_6cf80554"},
  {0x08eee778, 0x7a15809d, "libehsys", "nid_7a15809d"},
  {0x08eee780, 0xd0c4434b, "libehsys", "nid_d0c4434b"},
  {0x08eee788, 0xfb137de8, "libehsys", "nid_fb137de8"},
  {0x08eee790, 0x156fe253, "libehsys", "nid_156fe253"},
  {0x08eee798, 0xa845c069, "libehsys", "nid_a845c069"},
  {0x08eee7a0, 0x89160df1, "libehsys", "nid_89160df1"},
  {0x08eee7a8, 0xca9896f0, "libehsys", "nid_ca9896f0"},
  {0x08eee7b0, 0xb2da8cc7, "libehsys", "nid_b2da8cc7"},
  {0x08eee7b8, 0xb65a3f92, "libehsys", "nid_b65a3f92"},
  {0x08eee7c0, 0x44653809, "libehsys", "nid_44653809"},
  {0x08eee7c8, 0x45a1ea6f, "libehsys", "nid_45a1ea6f"},
  {0x08eee7d0, 0xb442c776, "libehsys", "nid_b442c776"},
  {0x08eee7d8, 0x59a406b3, "libehsys", "nid_59a406b3"},
  {0x08eee7e0, 0x0e65f6c2, "libehsys", "nid_0e65f6c2"},
  {0x08eee7e8, 0xb4c1c542, "libehsys", "nid_b4c1c542"},
  {0x08eee7f0, 0x0962db03, "libehsys", "nid_0962db03"},
  {0x08eee7f8, 0x1c2a2a76, "libehsys", "nid_1c2a2a76"},
  {0x08eee800, 0x6dbcf897, "libehsys", "nid_6dbcf897"},
  {0x08eee808, 0x1b5b82bc, "libehsys", "nid_1b5b82bc"},
  {0x08eee810, 0x70cb33be, "libehsys", "nid_70cb33be"},
  {0x08eee818, 0xdca0dce1, "libehsys", "nid_dca0dce1"},
  {0x08eee820, 0x50ea4d71, "libehsys", "nid_50ea4d71"},
  {0x08eee828, 0xca55dbb1, "libehsys", "nid_ca55dbb1"},
  {0x08eee830, 0x245526ee, "libehsys", "nid_245526ee"},
  {0x08eee838, 0x1618ec6a, "libehsys", "nid_1618ec6a"},
  {0x08eee840, 0x8174a2cb, "libehsys", "nid_8174a2cb"},
  {0x08eee848, 0xf6269b82, "libehsys", "sceUtilityOskInitStart"},
  {0x08eee850, 0x3dfaeba9, "libehsys", "sceUtilityOskShutdownStart"},
  {0x08eee858, 0x4b85c861, "libehsys", "sceUtilityOskUpdate"},
  {0x08eee860, 0xf3f76017, "libehsys", "sceUtilityOskGetStatus"},
  {0x08eee868, 0x68545e6c, "libehsys", "nid_68545e6c"},
  {0x08eee870, 0x1d455422, "libehsys", "nid_1d455422"},
  {0x08eee878, 0x4758bea5, "libehsys", "nid_4758bea5"},
  {0x08eee880, 0xf10973f3, "libehsys", "nid_f10973f3"},
  {0x08eee888, 0x184bfa34, "libehsys", "nid_184bfa34"},
  {0x08eee890, 0xd186c126, "libehsys", "nid_d186c126"},
  {0x08eee898, 0x96b8645e, "libehsys", "nid_96b8645e"},
  {0x08eee8a0, 0x33e7b733, "libehsys", "nid_33e7b733"},
  {0x08eee8a8, 0xc6c9434e, "libehsys", "nid_c6c9434e"},
  {0x08eee8b0, 0x2deb0bea, "libehsys", "nid_2deb0bea"},
  {0x08eee8b8, 0xf71ba998, "libehsys", "nid_f71ba998"},
  {0x08eee8c0, 0x06b206c6, "libehsys", "nid_06b206c6"},
  {0x08eee8c8, 0xb00c5619, "libehsys", "nid_b00c5619"},
  {0x08eee8d0, 0xf3b48627, "libehsys", "nid_f3b48627"},
  {0x08eee8d8, 0x611c36fa, "libehsys", "nid_611c36fa"},
  {0x08eee8e0, 0xcf89d769, "libehsys", "nid_cf89d769"},
  {0x08eee8e8, 0xeccb0942, "libehsys", "nid_eccb0942"},
  {0x08eee8f0, 0x67383cd8, "libehsys", "nid_67383cd8"},
  {0x08eee8f8, 0x6929be2d, "libehsys", "nid_6929be2d"},
  {0x08eee900, 0x5fd95b0c, "libehsys", "nid_5fd95b0c"},
  {0x08eee908, 0xafdbdfec, "libehsys", "nid_afdbdfec"},
  {0x08eee910, 0x57f7fd6d, "libehsys", "nid_57f7fd6d"},
  {0x08eee918, 0x6c439d6a, "libehsys", "nid_6c439d6a"},
  {0x08eee920, 0x873ace30, "libehsys", "nid_873ace30"},
  {0x08eee928, 0x53636c1d, "libehsys", "nid_53636c1d"},
  {0x08eee930, 0xe2a5ce8d, "libehsys", "nid_e2a5ce8d"},
  {0x08eee938, 0xd1c6f209, "libehsys", "nid_d1c6f209"},
  {0x08eee940, 0x459b889d, "libehsys", "nid_459b889d"},
  {0x08eee948, 0x03e45fff, "libehsys", "nid_03e45fff"},
  {0x08eee950, 0x1c2a8edd, "libehsys", "nid_1c2a8edd"},
  {0x08eee958, 0xd71fa940, "libehsys", "nid_d71fa940"},
  {0x08eee960, 0x02c26df1, "libehsys", "nid_02c26df1"},
  {0x08eee968, 0xa22c8f51, "libehsys", "nid_a22c8f51"},
  {0x08eee970, 0x94982653, "libehsys", "nid_94982653"},
  {0x08eee978, 0xd6e0aa6a, "libehsys", "nid_d6e0aa6a"},
  {0x08eee980, 0xe5bd286c, "libehsys", "nid_e5bd286c"},
  {0x08eee988, 0xd21e2ffa, "libehsys", "nid_d21e2ffa"},
  {0x08eee990, 0x1edc6ea5, "libehsys", "nid_1edc6ea5"},
  {0x08eee998, 0x25d858b5, "libehsys", "nid_25d858b5"},
  {0x08eee9a0, 0x60f59cff, "libehsys", "nid_60f59cff"},
  {0x08eee9a8, 0x9eab778a, "libehsys", "nid_9eab778a"},
  {0x08eee9b0, 0x04959eb3, "libehsys", "nid_04959eb3"},
  {0x08eee9b8, 0xebd1986b, "libehsys", "nid_ebd1986b"},
  {0x08eee9c0, 0x3765ed01, "libehsys", "nid_3765ed01"},
  {0x08eee9c8, 0x60ba0722, "libehsys", "nid_60ba0722"},
  {0x08eee9d0, 0x54f69cfe, "libehsys", "nid_54f69cfe"},
  {0x08eee9d8, 0x11a11370, "libehsys", "nid_11a11370"},
  {0x08eee9e0, 0xd0e95bd8, "libehsys", "nid_d0e95bd8"},
  {0x08eee9e8, 0xcb9ccf0b, "libehsys", "nid_cb9ccf0b"},
  {0x08eee9f0, 0x9f25ae2f, "libehsys", "nid_9f25ae2f"},
  {0x08eee9f8, 0xbb22b13b, "libehsys", "nid_bb22b13b"},
  {0x08eeea00, 0x8fb8c0a6, "libehsys", "nid_8fb8c0a6"},
  {0x08eeea08, 0x0b962fd4, "libehsys", "nid_0b962fd4"},
  {0x08eeea10, 0x1c99a7a5, "libehsys", "nid_1c99a7a5"},
  {0x08eeea18, 0xff360587, "libehsys", "nid_ff360587"},
  {0x08eeea20, 0x03649d25, "libehsys", "nid_03649d25"},
  {0x08eeea28, 0x9e3d774e, "libehsys", "nid_9e3d774e"},
  {0x08eeea30, 0x9490e557, "libehsys", "nid_9490e557"},
  {0x08eeea38, 0xa3ff902d, "libehsys", "nid_a3ff902d"},
  {0x08eeea40, 0x0d00f3b7, "libehsys", "nid_0d00f3b7"},
  {0x08eeea48, 0x9074b94e, "libehsys", "nid_9074b94e"},
  {0x08eeea50, 0x7de847a6, "libehsys", "nid_7de847a6"},
  {0x08eeea58, 0xab8e61ed, "libehsys", "nid_ab8e61ed"},
  {0x08eeea60, 0xbf3e9066, "libehsys", "nid_bf3e9066"},
  {0x08eeea68, 0x8288eebc, "libehsys", "nid_8288eebc"},
  {0x08eeea70, 0x38fe0286, "libehsys", "nid_38fe0286"},
  {0x08eeea78, 0x46fdda71, "libehsys", "nid_46fdda71"},
  {0x08eeea80, 0x7b552c34, "libehsys", "nid_7b552c34"},
  {0x08eeea88, 0x68728b41, "libehsys", "nid_68728b41"},
  {0x08eeea90, 0x7c494436, "libehsys", "nid_7c494436"},
  {0x08eeea98, 0x2bacad04, "libehsys", "nid_2bacad04"},
  {0x08eeeaa0, 0xd2a768f4, "libehsys", "nid_d2a768f4"},
  {0x08eeeaa8, 0xc204e9f8, "libehsys", "nid_c204e9f8"},
  {0x08eeeab0, 0x614c6885, "libehsys", "nid_614c6885"},
  {0x08eeeab8, 0x7cbfbec2, "libehsys", "nid_7cbfbec2"},
  {0x08eeeac0, 0x2630b590, "libehsys", "nid_2630b590"},
  {0x08eeeac8, 0x87d36544, "libehsys", "nid_87d36544"},
  {0x08eeead0, 0x4a87215e, "libehsys", "nid_4a87215e"},
  {0x08eeead8, 0xd2ee9973, "libehsys", "nid_d2ee9973"},
  {0x08eeeae0, 0x30195ae1, "libehsys", "nid_30195ae1"},
  {0x08eeeae8, 0xfaac7d51, "libehsys", "nid_faac7d51"},
  {0x08eeeaf0, 0x052ce07a, "libehsys", "nid_052ce07a"},
  {0x08eeeaf8, 0x42144db8, "libehsys", "nid_42144db8"},
  {0x08eeeb00, 0x831c5769, "libehsys", "nid_831c5769"},
  {0x08eeeb08, 0x558b2dcb, "libehsys", "nid_558b2dcb"},
  {0x08eeeb10, 0xce8b1945, "libehsys", "nid_ce8b1945"},
  {0x08eeeb18, 0x28633e5d, "libehsys", "nid_28633e5d"},
  {0x08eeeb20, 0x2208e292, "libehsys", "nid_2208e292"},
  {0x08eeeb28, 0xec485288, "libehsys", "nid_ec485288"},
  {0x08eeeb30, 0xf292e199, "libehsys", "nid_f292e199"},
  {0x08eeeb38, 0x438af685, "libehsys", "nid_438af685"},
  {0x08eeeb40, 0x55f589d0, "libehsys", "nid_55f589d0"},
  {0x08eeeb48, 0xb8770b92, "libehsys", "nid_b8770b92"},
  {0x08eeeb50, 0x2074ded0, "libehsys", "nid_2074ded0"},
  {0x08eeeb58, 0x7187e0f0, "libehsys", "nid_7187e0f0"},
  {0x08eeeb60, 0xfdafcf3a, "libehsys", "nid_fdafcf3a"},
  {0x08eeeb68, 0x85f89fe8, "libehsys", "nid_85f89fe8"},
  {0x08eeeb70, 0x89812d8a, "libehsys", "nid_89812d8a"},
  {0x08eeeb78, 0x02087ccd, "libehsys", "nid_02087ccd"},
  {0x08eeeb80, 0x4b0dabfa, "libehsys", "nid_4b0dabfa"},
  {0x08eeeb88, 0xcd1f527f, "libehsys", "nid_cd1f527f"},
  {0x08eeeb90, 0xc6c15111, "libehsys", "nid_c6c15111"},
  {0x08eeeb98, 0x130c21dc, "libehsys", "nid_130c21dc"},
  {0x08eeeba0, 0x5af6dcb3, "libehsys", "nid_5af6dcb3"},
  {0x08eeeba8, 0x912118bd, "libehsys", "nid_912118bd"},
  {0x08eeebb0, 0x316d8c28, "libehsys", "nid_316d8c28"},
  {0x08eeebb8, 0xe62edab3, "libehsys", "nid_e62edab3"},
  {0x08eeebc0, 0x45dd9f15, "libehsys", "nid_45dd9f15"},
  {0x08eeebc8, 0xf87c25ad, "libehsys", "nid_f87c25ad"},
  {0x08eeebd0, 0x409f7d2c, "libehsys", "nid_409f7d2c"},
  {0x08eeebd8, 0x96e969f2, "libehsys", "nid_96e969f2"},
  {0x08eeebe0, 0xb2b9fefa, "libehsys", "nid_b2b9fefa"},
  {0x08eeebe8, 0x99deb49a, "libehsys", "nid_99deb49a"},
  {0x08eeebf0, 0x5de4869f, "libehsys", "nid_5de4869f"},
  {0x08eeebf8, 0xb9064026, "libehsys", "nid_b9064026"},
  {0x08eeec00, 0xd7022d7c, "libehsys", "nid_d7022d7c"},
  {0x08eeec08, 0x7507125a, "libehsys", "nid_7507125a"},
  {0x08eeec10, 0x5bc49b88, "libehsys", "nid_5bc49b88"},
  {0x08eeec18, 0x21b583f8, "libehsys", "nid_21b583f8"},
  {0x08eeec20, 0x8010310a, "libehsys", "nid_8010310a"},
  {0x08eeec28, 0xacd5063a, "libehsys", "nid_acd5063a"},
  {0x08eeec30, 0xb779df4a, "libehsys", "nid_b779df4a"},
  {0x08eeec38, 0xff576f7d, "libehsys", "nid_ff576f7d"},
  {0x08eeec40, 0x1f5631fe, "libehsys", "nid_1f5631fe"},
  {0x08eeec48, 0x5f0e84da, "libehsys", "nid_5f0e84da"},
  {0x08eeec50, 0x9ea6989a, "libehsys", "nid_9ea6989a"},
  {0x08eeec58, 0x8ae6885b, "libehsys", "nid_8ae6885b"},
  {0x08eeec60, 0x1673f2b1, "libehsys", "nid_1673f2b1"},
  {0x08eeec68, 0xe6977584, "libehsys", "nid_e6977584"},
  {0x08eeec70, 0x8717d4de, "libehsys", "nid_8717d4de"},
  {0x08eeec78, 0xbab43e61, "libehsys", "nid_bab43e61"},
  {0x08eeec80, 0x58e336a6, "libehsys", "nid_58e336a6"},
  {0x08eeec88, 0xd6ffd2f4, "libehsys", "nid_d6ffd2f4"},
  {0x08eeec90, 0x07d0f66f, "libehsys", "nid_07d0f66f"},
  {0x08eeec98, 0x28cc0242, "libehsys", "nid_28cc0242"},
  {0x08eeeca0, 0xdeee4b6d, "libehsys", "nid_deee4b6d"},
  {0x08eeeca8, 0x800176dd, "libehsys", "nid_800176dd"},
  {0x08eeecb0, 0x3bb325bd, "libehsys", "nid_3bb325bd"},
  {0x08eeecb8, 0x233752d9, "libehsys", "nid_233752d9"},
  {0x08eeecc0, 0x76ea262b, "libehsys", "nid_76ea262b"},
  {0x08eeecc8, 0x5b05f797, "libehsys", "nid_5b05f797"},
  {0x08eeecd0, 0xa898ccb6, "libehsys", "nid_a898ccb6"},
  {0x08eeecd8, 0x63cd43c1, "libehsys", "nid_63cd43c1"},
  {0x08eeece0, 0xc3955def, "libehsys", "nid_c3955def"},
  {0x08eeece8, 0xce3e50f0, "libehsys", "nid_ce3e50f0"},
  {0x08eeecf0, 0x9efdc9b9, "libehsys", "nid_9efdc9b9"},
  {0x08eeecf8, 0xa3b7a6e9, "libehsys", "nid_a3b7a6e9"},
  {0x08eeed00, 0xb08ec132, "libehsys", "nid_b08ec132"},
  {0x08eeed08, 0x8634fba0, "libehsys", "nid_8634fba0"},
  {0x08eeed10, 0x286a42ae, "libehsys", "nid_286a42ae"},
  {0x08eeed18, 0x7812bd99, "libehsys", "nid_7812bd99"},
  {0x08eeed20, 0x0089b865, "libehsys", "nid_0089b865"},
  {0x08eeed28, 0x42c464d5, "libehsys", "nid_42c464d5"},
  {0x08eeed30, 0x2eb1bd8b, "libehsys", "nid_2eb1bd8b"},
  {0x08eeed38, 0x1507d27d, "libehsys", "nid_1507d27d"},
  {0x08eeed40, 0x8ca1052f, "libehsys", "nid_8ca1052f"},
  {0x08eeed48, 0x8ea5cce1, "libehsys", "nid_8ea5cce1"},
  {0x08eeed50, 0xd39ffd19, "libehsys", "nid_d39ffd19"},
  {0x08eeed58, 0xca9dd7b6, "libehsys", "nid_ca9dd7b6"},
  {0x08eeed60, 0x4258fc8d, "libehsys", "nid_4258fc8d"},
  {0x08eeed68, 0x4f22c9aa, "libehsys", "nid_4f22c9aa"},
  {0x08eeed70, 0xf2bd0694, "libehsys", "nid_f2bd0694"},
  {0x08eeed78, 0xf8cdbcab, "libehsys", "nid_f8cdbcab"},
  {0x08eeed80, 0xef9740b0, "libehsys", "nid_ef9740b0"},
  {0x08eeed88, 0x5739d1f8, "libehsys", "nid_5739d1f8"},
  {0x08eeed90, 0x7abc8184, "libehsys", "nid_7abc8184"},
  {0x08eeed98, 0x3e69656b, "libehsys", "nid_3e69656b"},
  {0x08eeeda0, 0x247c7989, "libehsys", "nid_247c7989"},
  {0x08eeeda8, 0x32e84473, "libehsys", "nid_32e84473"},
  {0x08eeedb0, 0x5cb4b229, "libehsys", "nid_5cb4b229"},
  {0x08eeedb8, 0x7e266873, "libehsys", "nid_7e266873"},
  {0x08eeedc0, 0x8ec74810, "libehsys", "nid_8ec74810"},
  {0x08eeedc8, 0x694ea1d3, "libehsys", "nid_694ea1d3"},
  {0x08eeedd0, 0x9c0ca1ec, "libehsys", "nid_9c0ca1ec"},
  {0x08eeedd8, 0x9b9f5533, "libehsys", "nid_9b9f5533"},
  {0x08eeede0, 0x8e572265, "libehsys", "nid_8e572265"},
  {0x08eeede8, 0x01aa3558, "libehsys", "nid_01aa3558"},
  {0x08eeedf0, 0x1856e536, "libehsys", "nid_1856e536"},
  {0x08eeedf8, 0x1078c73b, "libehsys", "nid_1078c73b"},
  {0x08eeee00, 0x41aabf28, "libehsys", "nid_41aabf28"},
  {0x08eeee08, 0x20e340d9, "libehsys", "nid_20e340d9"},
  {0x08eeee10, 0xb46025df, "libehsys", "nid_b46025df"},
  {0x08eeee18, 0x66b4dca8, "libehsys", "nid_66b4dca8"},
  {0x08eeee20, 0xc217bed0, "libehsys", "nid_c217bed0"},
  {0x08eeee28, 0xdbb7b0de, "libehsys", "nid_dbb7b0de"},
  {0x08eeee30, 0x374cb8b0, "libehsys", "nid_374cb8b0"},
  {0x08eeee38, 0xf5e3080c, "libehsys", "nid_f5e3080c"},
  {0x08eeee40, 0x21c4f2fa, "libehsys", "nid_21c4f2fa"},
  {0x08eeee48, 0x552ac0df, "libehsys", "nid_552ac0df"},
  {0x08eeee50, 0x68b20872, "libehsys", "nid_68b20872"},
  {0x08eeee58, 0x0142a243, "libehsys", "nid_0142a243"},
  {0x08eeee60, 0x6eac9f12, "libehsys", "nid_6eac9f12"},
  {0x08eeee68, 0xdfca450b, "libehsys", "nid_dfca450b"},
  {0x08eeee70, 0x1ec5342b, "libehsys", "nid_1ec5342b"},
  {0x08eeee78, 0x4dfedffa, "libehsys", "nid_4dfedffa"},
  {0x08eeee80, 0x6f0d36d3, "libehsys", "nid_6f0d36d3"},
  {0x08eeee88, 0xbe9d1fff, "libehsys", "nid_be9d1fff"},
  {0x08eeee90, 0xd97274b6, "libehsys", "nid_d97274b6"},
  {0x08eeee98, 0xecd273e2, "libehsys", "nid_ecd273e2"},
  {0x08eeeea0, 0xdcfc7586, "libehsys", "nid_dcfc7586"},
  {0x08eeeea8, 0xf462ee6e, "libehsys", "nid_f462ee6e"},
  {0x08eeeeb0, 0x4175e3db, "libehsys", "nid_4175e3db"},
  {0x08eeeeb8, 0x97dd82f2, "libehsys", "nid_97dd82f2"},
  {0x08eeeec0, 0x38d3c19b, "libehsys", "nid_38d3c19b"},
  {0x08eeeec8, 0x19fd1d86, "libehsys", "nid_19fd1d86"},
  {0x08eeeed0, 0x52d0e999, "libehsys", "nid_52d0e999"},
  {0x08eeeed8, 0x36c112f1, "libehsys", "nid_36c112f1"},
  {0x08eeeee0, 0x24801b6a, "libehsys", "nid_24801b6a"},
  {0x08eeeee8, 0xfdd168ca, "libehsys", "nid_fdd168ca"},
  {0x08eeeef0, 0x8ea6b1e7, "libehsys", "nid_8ea6b1e7"},
  {0x08eeeef8, 0x83c0d8ff, "libehsys", "nid_83c0d8ff"},
  {0x08eeef00, 0x4b007b53, "libehsys", "nid_4b007b53"},
  {0x08eeef08, 0xf48e70fb, "libehsys", "nid_f48e70fb"},
  {0x08eeef10, 0xf188782b, "libehsys", "nid_f188782b"},
  {0x08eeef18, 0x717593a3, "libehsys", "nid_717593a3"},
  {0x08eeef20, 0x758de09d, "libehsys", "nid_758de09d"},
  {0x08eeef28, 0xb4136bbb, "libehsys", "nid_b4136bbb"},
  {0x08eeef30, 0x0939b6be, "libehsys", "nid_0939b6be"},
  {0x08eeef38, 0xb56890da, "libehsys", "nid_b56890da"},
  {0x08eeef40, 0x23e69878, "libehsys", "nid_23e69878"},
  {0x08eeef48, 0x16e920b8, "libehsys", "nid_16e920b8"},
  {0x08eeef50, 0x4df6d3ab, "libehsys", "nid_4df6d3ab"},
  {0x08eeef58, 0xb06f0762, "libehsys", "nid_b06f0762"},
  {0x08eeef60, 0xcb97e458, "libehsys", "nid_cb97e458"},
  {0x08eeef68, 0x00f1e005, "libehsys", "nid_00f1e005"},
  {0x08eeef70, 0xa19ef6b5, "libehsys", "nid_a19ef6b5"},
  {0x08eeef78, 0xcabea834, "libehsys", "nid_cabea834"},
  {0x08eeef80, 0x890d2bd0, "libehsys", "nid_890d2bd0"},
  {0x08eeef88, 0xbc3f77a0, "libehsys", "nid_bc3f77a0"},
  {0x08eeef90, 0x11ebe80c, "libehsys", "nid_11ebe80c"},
  {0x08eeef98, 0xf0243623, "libehsys", "nid_f0243623"},
  {0x08eeefa0, 0x5c1aee8e, "libehsys", "nid_5c1aee8e"},
  {0x08eeefa8, 0xa36635da, "libehsys", "nid_a36635da"},
  {0x08eeefb0, 0x3de5c8dc, "libehsys", "nid_3de5c8dc"},
  {0x08eeefb8, 0x572a577b, "libehsys", "nid_572a577b"},
  {0x08eeefc0, 0xe6e4401f, "libehsys", "nid_e6e4401f"},
  {0x08eeefc8, 0x09794df0, "libehsys", "nid_09794df0"},
  {0x08eeefd0, 0xf17c5c28, "libehsys", "nid_f17c5c28"},
  {0x08eeefd8, 0xcf47636b, "libehsys", "nid_cf47636b"},
  {0x08eeefe0, 0x9745a7d1, "libehsys", "nid_9745a7d1"},
  {0x08eeefe8, 0x0a3651ef, "libehsys", "nid_0a3651ef"},
  {0x08eeeff0, 0x1ce50213, "libehsys", "nid_1ce50213"},
  {0x08eeeff8, 0x7b1755cf, "libehsys", "nid_7b1755cf"},
  {0x08eef000, 0x3e24ace1, "libehsys", "nid_3e24ace1"},
  {0x08eef008, 0xd5e5a748, "libehsys", "nid_d5e5a748"},
  {0x08eef010, 0x312d660d, "libehsys", "nid_312d660d"},
  {0x08eef018, 0xb4f2178b, "libehsys", "nid_b4f2178b"},
  {0x08eef020, 0xffbc9f88, "libehsys", "nid_ffbc9f88"},
  {0x08eef028, 0xe32adbc7, "libehsys", "nid_e32adbc7"},
  {0x08eef030, 0x917cc4d5, "libehsys", "nid_917cc4d5"},
  {0x08eef038, 0x20560342, "libehsys", "nid_20560342"},
  {0x08eef040, 0x5f834d2c, "libehsys", "nid_5f834d2c"},
  {0x08eef048, 0xc8df61cd, "libehsys", "nid_c8df61cd"},
  {0x08eef050, 0x578bc0a3, "libehsys", "nid_578bc0a3"},
  {0x08eef058, 0xf566a6a1, "libehsys", "nid_f566a6a1"},
  {0x08eef060, 0x348f1a33, "libehsys", "nid_348f1a33"},
  {0x08eef068, 0xc0ab60ef, "libehsys", "nid_c0ab60ef"},
  {0x08eef070, 0x5cbb9e43, "libehsys", "nid_5cbb9e43"},
  {0x08eef078, 0x8a52ec5c, "libehsys", "nid_8a52ec5c"},
  {0x08eef080, 0xe599db39, "libehsys", "nid_e599db39"},
  {0x08eef088, 0x942e589c, "libehsys", "nid_942e589c"},
  {0x08eef090, 0x1d98951b, "libehsys", "nid_1d98951b"},
  {0x08eef098, 0x399ac68a, "libehsys", "nid_399ac68a"},
  {0x08eef0a0, 0x42110bf9, "libehsys", "nid_42110bf9"},
  {0x08eef0a8, 0xc62f9eac, "libehsys", "nid_c62f9eac"},
  {0x08eef0b0, 0x60f2ece8, "libehsys", "nid_60f2ece8"},
  {0x08eef0b8, 0x976b2895, "libehsys", "nid_976b2895"},
  {0x08eef0c0, 0xb4471b5e, "libehsys", "nid_b4471b5e"},
  {0x08eef0c8, 0x1e065125, "libehsys", "nid_1e065125"},
  {0x08eef0d0, 0xf020ebbf, "libehsys", "nid_f020ebbf"},
  {0x08eef0d8, 0xc2e59a21, "libehsys", "nid_c2e59a21"},
  {0x08eef0e0, 0x7abcf8b3, "libehsys", "nid_7abcf8b3"},
  {0x08eef0e8, 0xb8b3d402, "libehsys", "nid_b8b3d402"},
  {0x08eef0f0, 0x6b6d0ff6, "libehsys", "nid_6b6d0ff6"},
  {0x08eef0f8, 0x394264c5, "libehsys", "nid_394264c5"},
  {0x08eef100, 0x81d1eaa6, "libehsys", "nid_81d1eaa6"},
  {0x08eef108, 0x1dfa345a, "libehsys", "nid_1dfa345a"},
  {0x08eef110, 0x022c56d6, "libehsys", "nid_022c56d6"},
  {0x08eef118, 0x6775b965, "libehsys", "nid_6775b965"},
  {0x08eef120, 0xe4d6c77a, "libehsys", "nid_e4d6c77a"},
  {0x08eef128, 0xe9bce3df, "libehsys", "nid_e9bce3df"},
  {0x08eef130, 0xc21e080f, "libehsys", "nid_c21e080f"},
  {0x08eef138, 0xcd4589f6, "libehsys", "nid_cd4589f6"},
  {0x08eef140, 0xd4de5dd8, "libehsys", "nid_d4de5dd8"},
  {0x08eef148, 0xa200d82d, "libehsys", "nid_a200d82d"},
  {0x08eef150, 0x1460c6fd, "libehsys", "nid_1460c6fd"},
  {0x08eef158, 0xe36afca5, "libehsys", "nid_e36afca5"},
  {0x08eef160, 0x8f7249a7, "libehsys", "nid_8f7249a7"},
  {0x08eef168, 0x61f58750, "libehsys", "nid_61f58750"},
  {0x08eef170, 0xd7f13632, "libehsys", "nid_d7f13632"},
  {0x08eef178, 0x91376d2d, "libehsys", "nid_91376d2d"},
  {0x08eef180, 0x78c5a02e, "libehsys", "nid_78c5a02e"},
  {0x08eef188, 0x2eab8c00, "libehsys", "nid_2eab8c00"},
  {0x08eef190, 0x13a4081a, "libehsys", "nid_13a4081a"},
  {0x08eef198, 0x4433b331, "libehsys", "nid_4433b331"},
  {0x08eef1a0, 0x6b58bfb3, "libehsys", "nid_6b58bfb3"},
  {0x08eef1a8, 0x74510178, "libehsys", "nid_74510178"},
  {0x08eef1b0, 0xd9951d8f, "libehsys", "nid_d9951d8f"},
  {0x08eef1b8, 0xd8a0db10, "libehsys", "nid_d8a0db10"},
  {0x08eef1c0, 0xa045cace, "libehsys", "nid_a045cace"},
  {0x08eef1c8, 0x85734c17, "libehsys", "nid_85734c17"},
  {0x08eef1d0, 0x1bfcc25c, "libehsys", "nid_1bfcc25c"},
  {0x08eef1d8, 0x61ae6357, "libehsys", "nid_61ae6357"},
  {0x08eef1e0, 0xfce56269, "libehsys", "nid_fce56269"},
  {0x08eef1e8, 0x65d67bba, "libehsys", "nid_65d67bba"},
  {0x08eef1f0, 0x02d2a1d5, "libehsys", "nid_02d2a1d5"},
  {0x08eef1f8, 0x53cf9afd, "libehsys", "nid_53cf9afd"},
  {0x08eef200, 0xdda84199, "libehsys", "nid_dda84199"},
  {0x08eef208, 0x27e31ef2, "libehsys", "nid_27e31ef2"},
  {0x08eef210, 0xa64e402f, "libehsys", "nid_a64e402f"},
  {0x08eef218, 0x903573c0, "libehsys", "nid_903573c0"},
  {0x08eef220, 0xf8e2482b, "libehsys", "nid_f8e2482b"},
  {0x08eef228, 0x8a39914b, "libehsys", "nid_8a39914b"},
  {0x08eef230, 0xd092d1bd, "libehsys", "nid_d092d1bd"},
  {0x08eef238, 0x00088736, "libehsys", "nid_00088736"},
  {0x08eef240, 0xcae5e2ed, "libehsys", "nid_cae5e2ed"},
  {0x08eef248, 0x1b1e2022, "libehsys", "nid_1b1e2022"},
  {0x08eef250, 0xcc45e1f2, "libehsys", "nid_cc45e1f2"},
  {0x08eef258, 0x151eb415, "libehsys", "nid_151eb415"},
  {0x08eef260, 0xbdc47c35, "libehsys", "nid_bdc47c35"},
  {0x08eef268, 0xd58272bb, "libehsys", "nid_d58272bb"},
  {0x08eef270, 0x68cf6f64, "libehsys", "nid_68cf6f64"},
  {0x08eef278, 0xae96f73c, "libehsys", "nid_ae96f73c"},
  {0x08eef280, 0xace47dfd, "libehsys", "nid_ace47dfd"},
  {0x08eef288, 0x50dc296b, "libehsys", "nid_50dc296b"},
  {0x08eef290, 0x6e9579cf, "libehsys", "nid_6e9579cf"},
  {0x08eef298, 0xffcebf86, "libehsys", "nid_ffcebf86"},
  {0x08eef2a0, 0x68554ba2, "libehsys", "nid_68554ba2"},
  {0x08eef2a8, 0xfc6ba16c, "libehsys", "nid_fc6ba16c"},
  {0x08eef2b0, 0x4cc9fe3d, "libehsys", "nid_4cc9fe3d"},
  {0x08eef2b8, 0x81346db9, "libehsys", "nid_81346db9"},
  {0x08eef2c0, 0x4d5c053e, "libehsys", "nid_4d5c053e"},
  {0x08eef2c8, 0xcda3b5c5, "libehsys", "nid_cda3b5c5"},
  {0x08eef2d0, 0x56e6d6d6, "libehsys", "nid_56e6d6d6"},
  {0x08eef2d8, 0xaab1c4e7, "libehsys", "nid_aab1c4e7"},
  {0x08eef2e0, 0xcd6a6481, "libehsys", "nid_cd6a6481"},
  {0x08eef2e8, 0x40e99abc, "libehsys", "nid_40e99abc"},
  {0x08eef2f0, 0x57a463ce, "libehsys", "nid_57a463ce"},
  {0x08eef2f8, 0xd5878d44, "libehsys", "nid_d5878d44"},
  {0x08eef300, 0xad6d520d, "libehsys", "nid_ad6d520d"},
  {0x08eef308, 0x545d49fe, "libehsys", "nid_545d49fe"},
  {0x08eef310, 0x6a2345fb, "libehsys", "nid_6a2345fb"},
  {0x08eef318, 0xbe096ff7, "libehsys", "nid_be096ff7"},
  {0x08eef320, 0xeb21694b, "libehsys", "nid_eb21694b"},
  {0x08eef328, 0x1cc1d182, "libehsys", "nid_1cc1d182"},
  {0x08eef330, 0x2dec1cd4, "libehsys", "nid_2dec1cd4"},
  {0x08eef338, 0x8d68ad61, "libehsys", "nid_8d68ad61"},
  {0x08eef340, 0x450c241b, "libehsys", "nid_450c241b"},
  {0x08eef348, 0xc0e93944, "libehsys", "nid_c0e93944"},
  {0x08eef350, 0x1fb45976, "libehsys", "nid_1fb45976"},
  {0x08eef358, 0x8b53c566, "libehsys", "nid_8b53c566"},
  {0x08eef360, 0x5cacf78d, "libehsys", "nid_5cacf78d"},
  {0x08eef368, 0x31b68fcb, "libehsys", "nid_31b68fcb"},
  {0x08eef370, 0x18f53079, "libehsys", "nid_18f53079"},
  {0x08eef378, 0x5c7036b0, "libehsys", "nid_5c7036b0"},
  {0x08eef380, 0xf1181d60, "libehsys", "nid_f1181d60"},
  {0x08eef388, 0x4d7c0efb, "libehsys", "nid_4d7c0efb"},
  {0x08eef390, 0xb8d647f6, "libehsys", "nid_b8d647f6"},
  {0x08eef398, 0xa8805fd2, "libehsys", "nid_a8805fd2"},
  {0x08eef3a0, 0xf7ba7ff6, "libehsys", "nid_f7ba7ff6"},
  {0x08eef3a8, 0xd44bea3e, "libehsys", "nid_d44bea3e"},
  {0x08eef3b0, 0x4b59d18d, "libehsys", "nid_4b59d18d"},
  {0x08eef3b8, 0xfefd72e8, "libehsys", "nid_fefd72e8"},
  {0x08eef3c0, 0xb834b041, "libehsys", "nid_b834b041"},
  {0x08eef3c8, 0xa5ea6bd8, "libehsys", "nid_a5ea6bd8"},
  {0x08eef3d0, 0x3984aee4, "libehsys", "nid_3984aee4"},
  {0x08eef3d8, 0x7790cfc1, "libehsys", "nid_7790cfc1"},
  {0x08eef3e0, 0xf2e1778a, "libehsys", "nid_f2e1778a"},
  {0x08eef3e8, 0xe60a32b3, "libehsys", "nid_e60a32b3"},
  {0x08eef3f0, 0xaacb1683, "libehsys", "nid_aacb1683"},
  {0x08eef3f8, 0xefa3ad6c, "libehsys", "nid_efa3ad6c"},
  {0x08eef400, 0xfd0ce644, "libehsys", "nid_fd0ce644"},
  {0x08eef408, 0x0edcabed, "libehsys", "nid_0edcabed"},
  {0x08eef410, 0xd6e88bca, "libehsys", "nid_d6e88bca"},
  {0x08eef418, 0xbbaefacc, "libehsys", "nid_bbaefacc"},
  {0x08eef420, 0x085fa98e, "libehsys", "nid_085fa98e"},
  {0x08eef428, 0x88b6c7f0, "libehsys", "nid_88b6c7f0"},
  {0x08eef430, 0xf11f0d9a, "libehsys", "nid_f11f0d9a"},
  {0x08eef438, 0x885e0882, "libehsys", "nid_885e0882"},
  {0x08eef440, 0x4605e594, "libehsys", "nid_4605e594"},
  {0x08eef448, 0xd09c2502, "libehsys", "nid_d09c2502"},
  {0x08eef450, 0xdf779cf3, "libehsys", "nid_df779cf3"},
  {0x08eef458, 0xf6213dfa, "libehsys", "nid_f6213dfa"},
  {0x08eef460, 0x9a80bee4, "libehsys", "nid_9a80bee4"},
  {0x08eef468, 0x4510eca2, "libehsys", "nid_4510eca2"},
  {0x08eef470, 0x9d535d04, "libehsys", "nid_9d535d04"},
  {0x08eef478, 0x91517142, "libehsys", "nid_91517142"},
  {0x08eef480, 0x4f570b2c, "libehsys", "nid_4f570b2c"},
  {0x08eef488, 0x849c01e1, "libehsys", "nid_849c01e1"},
  {0x08eef490, 0xe29eefc7, "libehsys", "nid_e29eefc7"},
  {0x08eef498, 0xfdeaea61, "libehsys", "nid_fdeaea61"},
  {0x08eef4a0, 0x5c7705f7, "libehsys", "nid_5c7705f7"},
  {0x08eef4a8, 0xef118849, "libehsys", "nid_ef118849"},
  {0x08eef4b0, 0xccdaed90, "libehsys", "nid_ccdaed90"},
  {0x08eef4b8, 0xd6ed7fc2, "libehsys", "nid_d6ed7fc2"},
  {0x08eef4c0, 0x8a5c1959, "libehsys", "nid_8a5c1959"},
  {0x08eef4c8, 0x85906d69, "libehsys", "nid_85906d69"},
  {0x08eef4d0, 0xb6e8e7ae, "libehsys", "nid_b6e8e7ae"},
  {0x08eef4d8, 0x25710975, "libehsys", "nid_25710975"},
  {0x08eef4e0, 0x4bf558f1, "libehsys", "nid_4bf558f1"},
  {0x08eef4e8, 0x6595a5b3, "libehsys", "nid_6595a5b3"},
  {0x08eef4f0, 0x65fa8e18, "libehsys", "nid_65fa8e18"},
  {0x08eef4f8, 0x8b6ea5ec, "libehsys", "nid_8b6ea5ec"},
  {0x08eef500, 0x617b0c6d, "libehsys", "nid_617b0c6d"},
  {0x08eef508, 0x8060707a, "libehsys", "nid_8060707a"},
  {0x08eef510, 0x1f190478, "libehsys", "nid_1f190478"},
  {0x08eef518, 0x8171f765, "libehsys", "nid_8171f765"},
  {0x08eef520, 0x31454993, "libehsys", "nid_31454993"},
  {0x08eef528, 0xefff02bf, "libehsys", "nid_efff02bf"},
  {0x08eef530, 0x1f710553, "libehsys", "nid_1f710553"},
  {0x08eef538, 0xe292693d, "libehsys", "nid_e292693d"},
  {0x08eef540, 0x4e4f1811, "libehsys", "nid_4e4f1811"},
  {0x08eef548, 0x1edfa6c8, "libehsys", "nid_1edfa6c8"},
  {0x08eef550, 0x99f81e55, "libehsys", "nid_99f81e55"},
  {0x08eef558, 0x31528de4, "libehsys", "nid_31528de4"},
  {0x08eef560, 0xe167e1c0, "libehsys", "nid_e167e1c0"},
  {0x08eef568, 0x5777192d, "libehsys", "nid_5777192d"},
  {0x08eef570, 0xf3dee95f, "libehsys", "nid_f3dee95f"},
  {0x08eef578, 0x82e739a4, "libehsys", "nid_82e739a4"},
  {0x08eef580, 0x788cfa4b, "libehsys", "nid_788cfa4b"},
  {0x08eef588, 0x025fe238, "libehsys", "nid_025fe238"},
  {0x08eef590, 0x3a7e4f65, "libehsys", "nid_3a7e4f65"},
  {0x08eef598, 0xed7a3401, "libehsys", "nid_ed7a3401"},
  {0x08eef5a0, 0xeab73341, "libehsys", "nid_eab73341"},
  {0x08eef5a8, 0xe50b9594, "libehsys", "nid_e50b9594"},
  {0x08eef5b0, 0xc8af3744, "libehsys", "nid_c8af3744"},
  {0x08eef5b8, 0xe8869d4f, "libehsys", "nid_e8869d4f"},
  {0x08eef5c0, 0xe9f96a3f, "libehsys", "nid_e9f96a3f"},
  {0x08eef5c8, 0x49445c9f, "libehsys", "nid_49445c9f"},
  {0x08eef5d0, 0x48cef02b, "libehsys", "nid_48cef02b"},
  {0x08eef5d8, 0xe58c0fdc, "libehsys", "nid_e58c0fdc"},
  {0x08eef5e0, 0x30fecaef, "libehsys", "nid_30fecaef"},
  {0x08eef5e8, 0x50b8df28, "libehsys", "nid_50b8df28"},
  {0x08eef5f0, 0x5df04f49, "libehsys", "nid_5df04f49"},
  {0x08eef5f8, 0x14bffb01, "libehsys", "nid_14bffb01"},
  {0x08eef600, 0x834a6e13, "libehsys", "nid_834a6e13"},
  {0x08eef608, 0xd7155bde, "libehsys", "nid_d7155bde"},
  {0x08eef610, 0xfa53f08c, "libehsys", "nid_fa53f08c"},
  {0x08eef618, 0xf60a4259, "libehsys", "nid_f60a4259"},
  {0x08eef620, 0x8ac7e9e7, "libehsys", "nid_8ac7e9e7"},
  {0x08eef628, 0x6b9df7e8, "libehsys", "nid_6b9df7e8"},
  {0x08eef630, 0x8867335a, "libehsys", "nid_8867335a"},
  {0x08eef638, 0x8ec4a14f, "libehsys", "nid_8ec4a14f"},
  {0x08eef640, 0x4878e980, "libehsys", "nid_4878e980"},
  {0x08eef648, 0x1285c5d4, "libehsys", "nid_1285c5d4"},
  {0x08eef650, 0xc87bab32, "libehsys", "nid_c87bab32"},
  {0x08eef658, 0x213aa351, "libehsys", "nid_213aa351"},
  {0x08eef660, 0x843dfc9b, "libehsys", "nid_843dfc9b"},
  {0x08eef668, 0x379a5d54, "libehsys", "nid_379a5d54"},
  {0x08eef670, 0x942b03d0, "libehsys", "nid_942b03d0"},
  {0x08eef678, 0xbbb5d950, "libehsys", "nid_bbb5d950"},
  {0x08eef680, 0x60b55a50, "libehsys", "nid_60b55a50"},
  {0x08eef688, 0xdd69edfb, "libehsys", "nid_dd69edfb"},
  {0x08eef690, 0x66f8e113, "libehsys", "nid_66f8e113"},
  {0x08eef698, 0x2fd4863e, "libehsys", "nid_2fd4863e"},
  {0x08eef6a0, 0xb89d38dc, "libehsys", "nid_b89d38dc"},
  {0x08eef6a8, 0x3bb2bac6, "libehsys", "nid_3bb2bac6"},
  {0x08eef6b0, 0x2a36f037, "libehsys", "nid_2a36f037"},
  {0x08eef6b8, 0x5f00a362, "libehsys", "nid_5f00a362"},
  {0x08eef6c0, 0x87a64cc6, "libehsys", "nid_87a64cc6"},
  {0x08eef6c8, 0x63e8c033, "libehsys", "nid_63e8c033"},
  {0x08eef6d0, 0x06380dfa, "libehsys", "nid_06380dfa"},
  {0x08eef6d8, 0x0d961646, "libehsys", "nid_0d961646"},
  {0x08eef6e0, 0x33ed567b, "libehsys", "nid_33ed567b"},
  {0x08eef6e8, 0xd3448d59, "libehsys", "nid_d3448d59"},
  {0x08eef6f0, 0x4aa58320, "libehsys", "nid_4aa58320"},
  {0x08eef6f8, 0xf96d270d, "libehsys", "nid_f96d270d"},
  {0x08eef700, 0xc9d9e989, "libehsys", "nid_c9d9e989"},
  {0x08eef708, 0x2f510b80, "libehsys", "nid_2f510b80"},
  {0x08eef710, 0xd853f15c, "libehsys", "nid_d853f15c"},
  {0x08eef718, 0x1d821c84, "libehsys", "nid_1d821c84"},
  {0x08eef720, 0x0941bac6, "libehsys", "nid_0941bac6"},
  {0x08eef728, 0x60492d87, "libehsys", "nid_60492d87"},
  {0x08eef730, 0xc792fa38, "libehsys", "nid_c792fa38"},
  {0x08eef738, 0x5b08fb0d, "libehsys", "nid_5b08fb0d"},
  {0x08eef740, 0xab962ae7, "libehsys", "nid_ab962ae7"},
  {0x08eef748, 0x379bea78, "libehsys", "nid_379bea78"},
  {0x08eef750, 0xb8ad96ea, "libehsys", "nid_b8ad96ea"},
  {0x08eef758, 0xa4aff8e6, "libehsys", "nid_a4aff8e6"},
  {0x08eef760, 0xc81d4e07, "libehsys", "nid_c81d4e07"},
  {0x08eef768, 0xbf4d5b0c, "libehsys", "nid_bf4d5b0c"},
  {0x08eef770, 0xb3b5d3cf, "libehsys", "nid_b3b5d3cf"},
  {0x08eef778, 0x7b8ef3ec, "libehsys", "nid_7b8ef3ec"},
  {0x08eef780, 0x5a023abd, "libehsys", "nid_5a023abd"},
  {0x08eef788, 0x28be130b, "libehsys", "nid_28be130b"},
  {0x08eef790, 0x826ae59c, "libehsys", "nid_826ae59c"},
  {0x08eef798, 0x2012884c, "libehsys", "nid_2012884c"},
  {0x08eef7a0, 0xef9b5d06, "libehsys", "nid_ef9b5d06"},
  {0x08eef7a8, 0x39adda9f, "libehsys", "nid_39adda9f"},
  {0x08eef7b0, 0xe6c7aa85, "libehsys", "nid_e6c7aa85"},
  {0x08eef7b8, 0x30cef747, "libehsys", "nid_30cef747"},
  {0x08eef7c0, 0xb0f320e6, "libehsys", "nid_b0f320e6"},
  {0x08eef7c8, 0xe1139f1a, "libehsys", "nid_e1139f1a"},
  {0x08eef7d0, 0xb7dfd65e, "libehsys", "nid_b7dfd65e"},
  {0x08eef7d8, 0x40d6b29d, "libehsys", "nid_40d6b29d"},
  {0x08eef7e0, 0x646197ad, "libehsys", "nid_646197ad"},
  {0x08eef7e8, 0x5b4dadf5, "libehsys", "nid_5b4dadf5"},
  {0x08eef7f0, 0x0190a327, "libehsys", "nid_0190a327"},
  {0x08eef7f8, 0x91e5bb91, "libehsys", "nid_91e5bb91"},
  {0x08eef800, 0x3cd5ef4c, "libehsys", "nid_3cd5ef4c"},
  {0x08eef808, 0xe1677d35, "libehsys", "nid_e1677d35"},
  {0x08eef810, 0x85a292d7, "libehsys", "nid_85a292d7"},
  {0x08eef818, 0xdaec7b62, "libehsys", "nid_daec7b62"},
  {0x08eef820, 0xdb3a3763, "libehsys", "nid_db3a3763"},
  {0x08eef828, 0x5836aff1, "libehsys", "nid_5836aff1"},
  {0x08eef830, 0x4e3bea66, "libehsys", "nid_4e3bea66"},
  {0x08eef838, 0xad0e1e03, "libehsys", "nid_ad0e1e03"},
  {0x08eef840, 0xc0214863, "libehsys", "nid_c0214863"},
  {0x08eef848, 0x465bb899, "libehsys", "nid_465bb899"},
  {0x08eef850, 0xd53e9dc3, "libehsys", "nid_d53e9dc3"},
  {0x08eef858, 0xf7c9e0b0, "libehsys", "nid_f7c9e0b0"},
  {0x08eef860, 0xcb6030cf, "libehsys", "nid_cb6030cf"},
  {0x08eef868, 0xe3c8f657, "libehsys", "nid_e3c8f657"},
  {0x08eef870, 0xf2b4771c, "libehsys", "nid_f2b4771c"},
  {0x08eef878, 0x375a7f03, "libehsys", "nid_375a7f03"},
  {0x08eef880, 0x639a4dde, "libehsys", "nid_639a4dde"},
  {0x08eef888, 0x98e07d26, "libehsys", "nid_98e07d26"},
  {0x08eef890, 0xe62cce79, "libehsys", "nid_e62cce79"},
  {0x08eef898, 0xcf199bae, "libehsys", "nid_cf199bae"},
  {0x08eef8a0, 0xa72d71bf, "libehsys", "nid_a72d71bf"},
  {0x08eef8a8, 0xcc7a2a21, "libehsys", "nid_cc7a2a21"},
  {0x08eef8b0, 0xfcb00a02, "libehsys", "nid_fcb00a02"},
  {0x08eef8b8, 0x747753b8, "libehsys", "nid_747753b8"},
  {0x08eef8c0, 0xf203cf01, "libehsys", "nid_f203cf01"},
  {0x08eef8c8, 0x760919bf, "libehsys", "nid_760919bf"},
  {0x08eef8d0, 0x249f5ad0, "libehsys", "nid_249f5ad0"},
  {0x08eef8d8, 0xb2c3ff7e, "libehsys", "nid_b2c3ff7e"},
  {0x08eef8e0, 0x6f2c8118, "libehsys", "nid_6f2c8118"},
  {0x08eef8e8, 0xe5738c32, "libehsys", "nid_e5738c32"},
  {0x08eef8f0, 0xd934bb27, "libehsys", "nid_d934bb27"},
  {0x08eef8f8, 0x67312719, "libehsys", "nid_67312719"},
  {0x08eef900, 0x50266c2e, "libehsys", "nid_50266c2e"},
  {0x08eef908, 0x0a67ed6c, "libehsys", "nid_0a67ed6c"},
  {0x08eef910, 0xb92cf901, "libehsys", "nid_b92cf901"},
  {0x08eef918, 0x84f43a88, "libehsys", "nid_84f43a88"},
  {0x08eef920, 0x58223517, "libehsys", "nid_58223517"},
  {0x08eef928, 0xab8cf7cc, "libehsys", "nid_ab8cf7cc"},
  {0x08eef930, 0xe65115b6, "libehsys", "nid_e65115b6"},
  {0x08eef938, 0x4db996f6, "libehsys", "nid_4db996f6"},
  {0x08eef940, 0x6eaf1121, "libehsys", "nid_6eaf1121"},
  {0x08eef948, 0x46f3c6a2, "libehsys", "nid_46f3c6a2"},
  {0x08eef950, 0xda1bea24, "libehsys", "nid_da1bea24"},
  {0x08eef958, 0xa677a57c, "libehsys", "nid_a677a57c"},
  {0x08eef960, 0x4c4ab33c, "libehsys", "nid_4c4ab33c"},
  {0x08eef968, 0x7448df81, "libehsys", "nid_7448df81"},
  {0x08eef970, 0x630446e3, "libehsys", "nid_630446e3"},
  {0x08eef978, 0xb6b6e902, "libehsys", "nid_b6b6e902"},
  {0x08eef980, 0x534b5f77, "libehsys", "nid_534b5f77"},
  {0x08eef988, 0x32cb2b73, "libehsys", "nid_32cb2b73"},
  {0x08eef990, 0x0184d16d, "libehsys", "nid_0184d16d"},
  {0x08eef998, 0x357fb288, "libehsys", "nid_357fb288"},
  {0x08eef9a0, 0x1192d2c3, "libehsys", "nid_1192d2c3"},
  {0x08eef9a8, 0x6817b19b, "libehsys", "nid_6817b19b"},
  {0x08eef9b0, 0x9d9e0568, "libehsys", "nid_9d9e0568"},
  {0x08eef9b8, 0x9afbebc2, "libehsys", "nid_9afbebc2"},
  {0x08eef9c0, 0xfc940d59, "libehsys", "nid_fc940d59"},
  {0x08eef9c8, 0x05ad6fce, "libehsys", "nid_05ad6fce"},
  {0x08eef9d0, 0x41c38588, "libehsys", "nid_41c38588"},
  {0x08eef9d8, 0x95e50efa, "libehsys", "nid_95e50efa"},
  {0x08eef9e0, 0x82c67af5, "libehsys", "nid_82c67af5"},
  {0x08eef9e8, 0x184577b1, "libehsys", "nid_184577b1"},
  {0x08eef9f0, 0xfe91a2ec, "libehsys", "nid_fe91a2ec"},
  {0x08eef9f8, 0x723a097d, "libehsys", "nid_723a097d"},
  {0x08eefa00, 0xab8bd7ca, "libehsys", "nid_ab8bd7ca"},
  {0x08eefa08, 0x4357f16e, "libehsys", "nid_4357f16e"},
  {0x08eefa10, 0x389974bf, "libehsys", "nid_389974bf"},
  {0x08eefa18, 0xe60d8e10, "libehsys", "nid_e60d8e10"},
  {0x08eefa20, 0x53c23b57, "libehsys", "nid_53c23b57"},
  {0x08eefa28, 0x4786aaf9, "libehsys", "nid_4786aaf9"},
  {0x08eefa30, 0x5471db90, "libehsys", "nid_5471db90"},
  {0x08eefa38, 0xc4863568, "libehsys", "nid_c4863568"},
  {0x08eefa40, 0x81771688, "libehsys", "nid_81771688"},
  {0x08eefa48, 0x2f061354, "libehsys", "nid_2f061354"},
  {0x08eefa50, 0x86a6704d, "libehsys", "nid_86a6704d"},
  {0x08eefa58, 0xa8cd2fb9, "libehsys", "nid_a8cd2fb9"},
  {0x08eefa60, 0xe1a3f0ea, "libehsys", "nid_e1a3f0ea"},
  {0x08eefa68, 0x93517477, "libehsys", "nid_93517477"},
  {0x08eefa70, 0xb86a0894, "libehsys", "nid_b86a0894"},
  {0x08eefa78, 0xc2235bfa, "libehsys", "nid_c2235bfa"},
  {0x08eefa80, 0x7f43e1a8, "libehsys", "nid_7f43e1a8"},
  {0x08eefa88, 0xcfd504da, "libehsys", "nid_cfd504da"},
  {0x08eefa90, 0x88d0d5b7, "libehsys", "nid_88d0d5b7"},
  {0x08eefa98, 0xba08e265, "libehsys", "nid_ba08e265"},
  {0x08eefaa0, 0x9e26b410, "libehsys", "nid_9e26b410"},
  {0x08eefaa8, 0xfe08b1fc, "libehsys", "nid_fe08b1fc"},
  {0x08eefab0, 0xfa8128d9, "libehsys", "nid_fa8128d9"},
  {0x08eefab8, 0x914562b0, "libehsys", "nid_914562b0"},
  {0x08eefac0, 0xb1ba3637, "libehsys", "nid_b1ba3637"},
  {0x08eefac8, 0x57e56fd3, "libehsys", "nid_57e56fd3"},
  {0x08eefad0, 0xe205d2f6, "libehsys", "nid_e205d2f6"},
  {0x08eefad8, 0xdcce7aaa, "libehsys", "nid_dcce7aaa"},
  {0x08eefae0, 0xe7bedd6e, "libehsys", "nid_e7bedd6e"},
  {0x08eefae8, 0xcdc79758, "libehsys", "nid_cdc79758"},
  {0x08eefaf0, 0xb06082bc, "libehsys", "nid_b06082bc"},
  {0x08eefaf8, 0x556194e7, "libehsys", "nid_556194e7"},
  {0x08eefb00, 0xbb4f3954, "libehsys", "nid_bb4f3954"},
  {0x08eefb08, 0x51b8dde5, "libehsys", "nid_51b8dde5"},
  {0x08eefb10, 0x551a8ef2, "libehsys", "nid_551a8ef2"},
  {0x08eefb18, 0x08813e19, "libehsys", "nid_08813e19"},
  {0x08eefb20, 0x60abaee7, "libehsys", "nid_60abaee7"},
  {0x08eefb28, 0xed2013fb, "libehsys", "nid_ed2013fb"},
  {0x08eefb30, 0x19c5bde2, "libehsys", "nid_19c5bde2"},
  {0x08eefb38, 0x291d6262, "libehsys", "nid_291d6262"},
  {0x08eefb40, 0x47719795, "libehsys", "nid_47719795"},
  {0x08eefb48, 0x2717c28c, "libehsys", "nid_2717c28c"},
  {0x08eefb50, 0x5dbe93db, "libehsys", "nid_5dbe93db"},
  {0x08eefb58, 0x101103b3, "libehsys", "nid_101103b3"},
  {0x08eefb60, 0x8c5b148e, "libehsys", "nid_8c5b148e"},
  {0x08eefb68, 0xf96953be, "libehsys", "nid_f96953be"},
  {0x08eefb70, 0xb8dda661, "libehsys", "nid_b8dda661"},
  {0x08eefb78, 0x1cc5878c, "libehsys", "nid_1cc5878c"},
  {0x08eefb80, 0xbffba174, "libehsys", "nid_bffba174"},
  {0x08eefb88, 0x9cdd0b89, "libehsys", "nid_9cdd0b89"},
  {0x08eefb90, 0x0441c9ef, "libehsys", "nid_0441c9ef"},
  {0x08eefb98, 0xf8373815, "libehsys", "nid_f8373815"},
  {0x08eefba0, 0xd62744b5, "libehsys", "nid_d62744b5"},
  {0x08eefba8, 0x680ba5d6, "libehsys", "nid_680ba5d6"},
  {0x08eefbb0, 0xfd84c4d3, "libehsys", "nid_fd84c4d3"},
  {0x08eefbb8, 0x038c870e, "libehsys", "nid_038c870e"},
  {0x08eefbc0, 0xad222020, "libehsys", "nid_ad222020"},
  {0x08eefbc8, 0xf568f914, "libehsys", "nid_f568f914"},
  {0x08eefbd0, 0xe3b314ed, "libehsys", "nid_e3b314ed"},
  {0x08eefbd8, 0x99bb3407, "libehsys", "nid_99bb3407"},
  {0x08eefbe0, 0xac1335a7, "libehsys", "nid_ac1335a7"},
  {0x08eefbe8, 0xa1c3e280, "libehsys", "nid_a1c3e280"},
  {0x08eefbf0, 0xae5aae9c, "libehsys", "nid_ae5aae9c"},
  {0x08eefbf8, 0x574e5b18, "libehsys", "nid_574e5b18"},
  {0x08eefc00, 0xabfd44c4, "libehsys", "nid_abfd44c4"},
  {0x08eefc08, 0x0eff46b2, "libehsys", "nid_0eff46b2"},
  {0x08eefc10, 0x583628f4, "libehsys", "nid_583628f4"},
  {0x08eefc18, 0xd29e04b6, "libehsys", "nid_d29e04b6"},
  {0x08eefc20, 0x191d0ba3, "libehsys", "nid_191d0ba3"},
  {0x08eefc28, 0xb7bdc0a5, "libehsys", "nid_b7bdc0a5"},
  {0x08eefc30, 0xaca8db56, "libehsys", "nid_aca8db56"},
  {0x08eefc38, 0x52a444cf, "libehsys", "nid_52a444cf"},
  {0x08eefc40, 0x79e8e06c, "libehsys", "nid_79e8e06c"},
  {0x08eefc48, 0x5e0aa233, "libehsys", "nid_5e0aa233"},
  {0x08eefc50, 0x1ef26f3b, "libehsys", "nid_1ef26f3b"},
  {0x08eefc58, 0x44981b5c, "libehsys", "nid_44981b5c"},
  {0x08eefc60, 0x33370f7d, "libehsys", "nid_33370f7d"},
  {0x08eefc68, 0x72e1bd70, "libehsys", "nid_72e1bd70"},
  {0x08eefc70, 0x15af4c89, "libehsys", "nid_15af4c89"},
  {0x08eefc78, 0x5c44c1fe, "libehsys", "nid_5c44c1fe"},
  {0x08eefc80, 0xcbb02452, "libehsys", "nid_cbb02452"},
  {0x08eefc88, 0x3e015de5, "libehsys", "nid_3e015de5"},
  {0x08eefc90, 0xa86a146d, "libehsys", "nid_a86a146d"},
  {0x08eefc98, 0xf1bc43db, "libehsys", "nid_f1bc43db"},
  {0x08eefca0, 0x74e51ea4, "libehsys", "nid_74e51ea4"},
  {0x08eefca8, 0x90b7d870, "libehsys", "nid_90b7d870"},
  {0x08eefcb0, 0x7bcfa60e, "libehsys", "nid_7bcfa60e"},
  {0x08eefcb8, 0x430506cf, "libehsys", "nid_430506cf"},
  {0x08eefcc0, 0x96bc2dc8, "libehsys", "nid_96bc2dc8"},
  {0x08eefcc8, 0x597cdadd, "libehsys", "nid_597cdadd"},
  {0x08eefcd0, 0x4e8b47d4, "libehsys", "nid_4e8b47d4"},
  {0x08eefcd8, 0xd767c29f, "libehsys", "nid_d767c29f"},
  {0x08eefce0, 0x00b2a17d, "libehsys", "nid_00b2a17d"},
  {0x08eefce8, 0xd470d0b2, "libehsys", "nid_d470d0b2"},
  {0x08eefcf0, 0x5998bfd7, "libehsys", "nid_5998bfd7"},
  {0x08eefcf8, 0x450cd6c5, "libehsys", "nid_450cd6c5"},
  {0x08eefd00, 0xc721e899, "libehsys", "nid_c721e899"},
  {0x08eefd08, 0x878ee1d3, "libehsys", "nid_878ee1d3"},
  {0x08eefd10, 0x50d6f57b, "libehsys", "nid_50d6f57b"},
  {0x08eefd18, 0xb779c0df, "libehsys", "nid_b779c0df"},
  {0x08eefd20, 0xc1f72ef5, "libehsys", "nid_c1f72ef5"},
  {0x08eefd28, 0x6d6c9b94, "libehsys", "nid_6d6c9b94"},
  {0x08eefd30, 0xa582a8a9, "libehsys", "nid_a582a8a9"},
  {0x08eefd38, 0x3e4fc8a6, "libehsys", "nid_3e4fc8a6"},
  {0x08eefd40, 0xd14d875d, "libehsys", "nid_d14d875d"},
  {0x08eefd48, 0xd66f81df, "libehsys", "nid_d66f81df"},
  {0x08eefd50, 0xcbf086d2, "libehsys", "nid_cbf086d2"},
  {0x08eefd58, 0xf5d788e4, "libehsys", "nid_f5d788e4"},
  {0x08eefd60, 0x7ee06ef8, "libehsys", "nid_7ee06ef8"},
  {0x08eefd68, 0x088f768a, "libehsys", "nid_088f768a"},
  {0x08eefd70, 0x94a4ec34, "libehsys", "nid_94a4ec34"},
  {0x08eefd78, 0xffa11c10, "libehsys", "nid_ffa11c10"},
  {0x08eefd80, 0xf5ec30fe, "libehsys", "nid_f5ec30fe"},
  {0x08eefd88, 0x2e783f70, "libehsys", "nid_2e783f70"},
  {0x08eefd90, 0x07bbf7db, "libehsys", "nid_07bbf7db"},
  {0x08eefd98, 0xc859d5fe, "libehsys", "nid_c859d5fe"},
  {0x08eefda0, 0xd5d33185, "libehsys", "nid_d5d33185"},
  {0x08eefda8, 0x74ca1190, "libehsys", "nid_74ca1190"},
  {0x08eefdb0, 0x6e42ddcd, "libehsys", "nid_6e42ddcd"},
  {0x08eefdb8, 0xbe3756d0, "libehsys", "nid_be3756d0"},
  {0x08eefdc0, 0xc4637433, "libehsys", "nid_c4637433"},
  {0x08eefdc8, 0x2ae3c0ad, "libehsys", "nid_2ae3c0ad"},
  {0x08eefdd0, 0x8884088b, "libehsys", "nid_8884088b"},
  {0x08eefdd8, 0x5d41f62f, "libehsys", "nid_5d41f62f"},
  {0x08eefde0, 0x65da0419, "libehsys", "nid_65da0419"},
  {0x08eefde8, 0x0d3e2fa6, "libehsys", "nid_0d3e2fa6"},
  {0x08eefdf0, 0x6dd74ecc, "libehsys", "nid_6dd74ecc"},
  {0x08eefdf8, 0xdf5cb459, "libehsys", "nid_df5cb459"},
  {0x08eefe00, 0x3dc5efd8, "libehsys", "nid_3dc5efd8"},
  {0x08eefe08, 0x6367ae39, "libehsys", "nid_6367ae39"},
  {0x08eefe10, 0x29ce6332, "libehsys", "nid_29ce6332"},
  {0x08eefe18, 0x4b3ef565, "libehsys", "nid_4b3ef565"},
  {0x08eefe20, 0x8a309eaf, "libehsys", "nid_8a309eaf"},
  {0x08eefe28, 0xa84edf3b, "libehsys", "nid_a84edf3b"},
  {0x08eefe30, 0xd7d8674a, "libehsys", "nid_d7d8674a"},
  {0x08eefe38, 0x32cf07d7, "libehsys", "nid_32cf07d7"},
  {0x08eefe40, 0x06a1d1d8, "libehsys", "nid_06a1d1d8"},
  {0x08eefe48, 0x04e1cb0f, "libehsys", "nid_04e1cb0f"},
  {0x08eefe50, 0xf6905efa, "libehsys", "nid_f6905efa"},
  {0x08eefe58, 0xbf62545b, "libehsys", "nid_bf62545b"},
  {0x08eefe60, 0x38ddedd1, "libehsys", "nid_38ddedd1"},
  {0x08eefe68, 0xed17cbac, "libehsys", "nid_ed17cbac"},
  {0x08eefe70, 0xaa9913c7, "libehsys", "nid_aa9913c7"},
  {0x08eefe78, 0x82b715fd, "libehsys", "nid_82b715fd"},
  {0x08eefe80, 0x595083e7, "libehsys", "nid_595083e7"},
  {0x08eefe88, 0x95817165, "libehsys", "nid_95817165"},
  {0x08eefe90, 0xd493b6ce, "libehsys", "nid_d493b6ce"},
  {0x08eefe98, 0xa940a7f6, "libehsys", "nid_a940a7f6"},
  {0x08eefea0, 0xb445b257, "libehsys", "nid_b445b257"},
  {0x08eefea8, 0x75042ab0, "libehsys", "nid_75042ab0"},
  {0x08eefeb0, 0xd319dd3a, "libehsys", "nid_d319dd3a"},
  {0x08eefeb8, 0x0977a12f, "libehsys", "nid_0977a12f"},
  {0x08eefec0, 0x82dec529, "libehsys", "nid_82dec529"},
  {0x08eefec8, 0xb48a11fb, "libehsys", "nid_b48a11fb"},
  {0x08eefed0, 0x57018b7c, "libehsys", "nid_57018b7c"},
  {0x08eefed8, 0xadc53c9f, "libehsys", "nid_adc53c9f"},
  {0x08eefee0, 0xec024f5d, "libehsys", "nid_ec024f5d"},
  {0x08eefee8, 0x6ffa2a28, "libehsys", "nid_6ffa2a28"},
  {0x08eefef0, 0x778817a2, "libehsys", "nid_778817a2"},
  {0x08eefef8, 0xc5bda06e, "libehsys", "nid_c5bda06e"},
  {0x08eeff00, 0xc644c679, "libehsys", "nid_c644c679"},
  {0x08eeff08, 0x2cbacb65, "libehsys", "nid_2cbacb65"},
  {0x08eeff10, 0xd14ac828, "libehsys", "nid_d14ac828"},
  {0x08eeff18, 0x6919fd3f, "libehsys", "nid_6919fd3f"},
  {0x08eeff20, 0x71b237ca, "libehsys", "nid_71b237ca"},
  {0x08eeff28, 0xfc53d253, "libehsys", "nid_fc53d253"},
  {0x08eeff30, 0xa94df30b, "libehsys", "nid_a94df30b"},
  {0x08eeff38, 0x0d3e34b5, "libehsys", "nid_0d3e34b5"},
  {0x08eeff40, 0x67953a3e, "libehsys", "nid_67953a3e"},
  {0x08eeff48, 0xbceb40ed, "libehsys", "nid_bceb40ed"},
  {0x08eeff50, 0xd49b6bdd, "libehsys", "nid_d49b6bdd"},
  {0x08eeff58, 0xff141cc8, "libehsys", "nid_ff141cc8"},
  {0x08eeff60, 0x057baf6a, "libehsys", "nid_057baf6a"},
  {0x08eeff68, 0x93578062, "libehsys", "nid_93578062"},
  {0x08eeff70, 0xc978255d, "libehsys", "nid_c978255d"},
  {0x08eeff78, 0x6dbe26d9, "libehsys", "nid_6dbe26d9"},
  {0x08eeff80, 0xef9eff0f, "libehsys", "nid_ef9eff0f"},
  {0x08eeff88, 0x3ec38f85, "libehsys", "nid_3ec38f85"},
  {0x08eeff90, 0x8852c022, "libehsys", "nid_8852c022"},
  {0x08eeff98, 0x56b8600d, "libehsys", "nid_56b8600d"},
  {0x08eeffa0, 0xad0cfd38, "libehsys", "nid_ad0cfd38"},
  {0x08eeffa8, 0xc008b2a6, "libehsys", "nid_c008b2a6"},
  {0x08eeffb0, 0xd6cc2463, "libehsys", "nid_d6cc2463"},
  {0x08eeffb8, 0xd2b87b2c, "libehsys", "nid_d2b87b2c"},
  {0x08eeffc0, 0x530bb327, "libehsys", "nid_530bb327"},
  {0x08eeffc8, 0xa93273d2, "libehsys", "nid_a93273d2"},
  {0x08eeffd0, 0x486ebac0, "libehsys", "nid_486ebac0"},
  {0x08eeffd8, 0xf843e20a, "libehsys", "nid_f843e20a"},
  {0x08eeffe0, 0xe4867425, "libehsys", "nid_e4867425"},
  {0x08eeffe8, 0xd7221d20, "libehsys", "nid_d7221d20"},
  {0x08eefff0, 0x0cef10f0, "libehsys", "nid_0cef10f0"},
  {0x08eefff8, 0x78dfba92, "libehsys", "nid_78dfba92"},
  {0x08ef0000, 0x82249188, "libehsys", "nid_82249188"},
  {0x08ef0008, 0x0ebc2488, "libehsys", "nid_0ebc2488"},
  {0x08ef0010, 0x6ae55e91, "libehsys", "nid_6ae55e91"},
  {0x08ef0018, 0x5e50ee86, "libehsys", "nid_5e50ee86"},
  {0x08ef0020, 0x64597979, "libehsys", "nid_64597979"},
  {0x08ef0028, 0xb722881b, "libehsys", "nid_b722881b"},
  {0x08ef0030, 0xf59f3bd3, "libehsys", "nid_f59f3bd3"},
  {0x08ef0038, 0xba0da4de, "libehsys", "nid_ba0da4de"},
  {0x08ef0040, 0x3f68d487, "libehsys", "nid_3f68d487"},
  {0x08ef0048, 0x090cb0ea, "libehsys", "nid_090cb0ea"},
  {0x08ef0050, 0x173c81df, "libehsys", "nid_173c81df"},
  {0x08ef0058, 0x483efdcb, "libehsys", "nid_483efdcb"},
  {0x08ef0060, 0x776c1664, "libehsys", "nid_776c1664"},
  {0x08ef0068, 0x7135f23b, "libehsys", "nid_7135f23b"},
  {0x08ef0070, 0x958f298f, "libehsys", "nid_958f298f"},
  {0x08ef0078, 0x0838f3a5, "libehsys", "nid_0838f3a5"},
  {0x08ef0080, 0x892f5b43, "libehsys", "nid_892f5b43"},
  {0x08ef0088, 0x70563675, "libehsys", "nid_70563675"},
  {0x08ef0090, 0x906a916b, "libehsys", "nid_906a916b"},
  {0x08ef0098, 0xd60cf578, "libehsys", "nid_d60cf578"},
};
const unsigned libtutoriallist_08eeb400_nimports = 1246;
const uint32_t libtutoriallist_08eeb400_gp = 0x08ef9580, libtutoriallist_08eeb400_base = 0x08eeb400;
const uint32_t libtutoriallist_08eeb400_memsz = 0x6290, libtutoriallist_08eeb400_textsz = 0x25b0, libtutoriallist_08eeb400_datasz = 0xa8, libtutoriallist_08eeb400_bsssz = 0x0;
const char libtutoriallist_08eeb400_name[] = "modtutoriallist";
typedef struct { uint32_t nid, addr; const char *lib; } ExportEntry;
const ExportEntry libtutoriallist_08eeb400_exports[] = {
  {0xf01d73a7, 0x08ef00e8, ""},
  {0x41015b0f, 0x08eeb408, "libtutoriallist"},
  {0xcf2830ff, 0x08eeb554, "libtutoriallist"},
  {0xf498562a, 0x08eeb6c8, "libtutoriallist"},
  {0xc1b2b589, 0x08eeb6f4, "libtutoriallist"},
  {0, 0, 0}
};
const unsigned libtutoriallist_08eeb400_nexports = 5;
const uint32_t libtutoriallist_08eeb400_entry = 0x08eeb400;
