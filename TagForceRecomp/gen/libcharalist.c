/* gerado por tools/translator/recomp.py - NAO EDITAR */
#include "psp_rt.h"
#pragma GCC diagnostic ignored "-Wunused-label"

void libcharalist_f_08efca00(CPU *c);
void libcharalist_f_08efca98(CPU *c);
void libcharalist_f_08efcb40(CPU *c);
void libcharalist_f_08efcb78(CPU *c);
void libcharalist_f_08efcc44(CPU *c);
void libcharalist_f_08efccf4(CPU *c);
void libcharalist_f_08efcde0(CPU *c);
void libcharalist_f_08efd05c(CPU *c);
void libcharalist_f_08efd0cc(CPU *c);
void libcharalist_f_08efd15c(CPU *c);
void libcharalist_f_08efd184(CPU *c);
void libcharalist_f_08efd194(CPU *c);
void libcharalist_f_08efd210(CPU *c);
void libcharalist_f_08efd230(CPU *c);
void libcharalist_f_08efd44c(CPU *c);
void libcharalist_f_08efd5ec(CPU *c);
void libcharalist_f_08efd720(CPU *c);
void libcharalist_f_08efd8f8(CPU *c);
void libcharalist_f_08efd920(CPU *c);
void libcharalist_f_08efd948(CPU *c);
void libcharalist_f_08efdd54(CPU *c);
void libcharalist_f_08efdd98(CPU *c);
void libcharalist_f_08efe254(CPU *c);
void libcharalist_f_08efe3ec(CPU *c);
void libcharalist_f_08efe824(CPU *c);
void libcharalist_f_08efeb54(CPU *c);
void libcharalist_f_08efec9c(CPU *c);
void libcharalist_f_08efed64(CPU *c);
void libcharalist_f_08efeff0(CPU *c);
void libcharalist_f_08eff098(CPU *c);
void libcharalist_f_08eff298(CPU *c);
void libcharalist_f_08eff51c(CPU *c);
void libcharalist_f_08eff820(CPU *c);
void libcharalist_f_08eff96c(CPU *c);
void libcharalist_f_08effa30(CPU *c);
void libcharalist_f_08effdd8(CPU *c);
void libcharalist_f_08f001d0(CPU *c);
void libcharalist_f_08f0038c(CPU *c);
void libcharalist_f_08f00650(CPU *c);
void libcharalist_f_08f00758(CPU *c);
void libcharalist_f_08f00968(CPU *c);
void libcharalist_f_08f00c64(CPU *c);
void libcharalist_f_08f01244(CPU *c);
void libcharalist_f_08f01b9c(CPU *c);
void libcharalist_f_08f0221c(CPU *c);
void libcharalist_f_08f02314(CPU *c);
void libcharalist_f_08f0258c(CPU *c);
void libcharalist_f_08f02654(CPU *c);
void libcharalist_f_08f0290c(CPU *c);
void libcharalist_f_08f02cd8(CPU *c);
void libcharalist_e_08efd484(CPU *c);
void libcharalist_e_08efd508(CPU *c);
void libcharalist_e_08efd528(CPU *c);
void libcharalist_e_08efd538(CPU *c);
void libcharalist_e_08efd548(CPU *c);
void libcharalist_e_08efd58c(CPU *c);
void libcharalist_e_08efd5ac(CPU *c);

void libcharalist_f_08efca00(CPU *c) {
  TRC(0x08efca00);
  HOOK(0x08efca00);
  c->r[29] = c->r[29] + 4294967280u;
  c->r[4] = 0x8f00000u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[4] = c->r[4] + 30864u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efca1c; c->r[6] = 0u + 1u; psp_call(c, 0x08f02dac);
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 30864u);
  c->r[3] = 0u + 1u;
  c->r[5] = 0u + 0u;
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  c->r[4] = 0x8f00000u;
  SB((c->r[2] + 30864u), c->r[3]);
  c->r[4] = c->r[4] + 29860u;
  c->r[31] = 0x08efca50; c->r[6] = 0u + 1004u; psp_call(c, 0x08f02dac);
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 29860u);
  c->r[7] = 0x8f00000u;
  c->r[3] = 0u + 1u;
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  c->r[4] = 0x8f00000u;
  SB((c->r[2] + 29860u), c->r[3]);
  c->r[4] = c->r[4] + 26952u;
  c->r[5] = 0u + 9u;
  c->r[6] = 0u + 12u;
  c->r[31] = 0x08efca8c; c->r[7] = c->r[7] + 4294955396u; psp_call(c, 0x08f02dd4);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcharalist_f_08efca98(CPU *c) {
  TRC(0x08efca98);
  HOOK(0x08efca98);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 30864u);
  c->r[2] = c->r[4] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 0u; goto L_08efcb34; }
  }
  c->r[2] = c->r[4] << 24;
  c->r[2] = c->r[2] >> 25;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcacc;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u & 0x7fu; if (t_) goto L_08efcb10;
  }
L_08efcacc:;
  c->r[31] = 0x08efcad4;  libcharalist_f_08efcc44(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcb30;
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 30864u);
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
    SB((c->r[2] + 30864u), c->r[3]); if (t_) goto L_08efcb30;
  }
L_08efcb10:;
  c->r[3] = c->r[2] << 1;
  c->r[2] = 0u + 4294967041u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 30864u), c->r[3]);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 1u; if (t_) goto L_08efcb34;
  }
L_08efcb30:;
  c->r[2] = 0u + 0u;
L_08efcb34:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcharalist_f_08efcb40(CPU *c) {
  TRC(0x08efcb40);
  HOOK(0x08efcb40);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[31] = 0x08efcb50;  psp_call(c, 0x08f03e5c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcb60;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efcb6c;
  }
L_08efcb60:;
  c->r[31] = 0x08efcb68;  libcharalist_f_08efcb78(c);
  c->r[2] = 0u + 1u;
L_08efcb6c:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcharalist_f_08efcb78(CPU *c) {
  TRC(0x08efcb78);
  HOOK(0x08efcb78);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  SW((c->r[29] + 16u), c->r[17]);
  SW((c->r[29] + 12u), c->r[16]);
  c->r[3] = 0x8f00000u;
  c->r[5] = LW(c->r[3] + 29856u);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcbb4;
  }
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08efcbac; c->r[4] = LW(c->r[2] + 30940u); psp_call(c, 0x08f041a4);
  c->r[3] = 0x8f00000u;
  SW((c->r[3] + 29856u), 0u);
L_08efcbb4:;
  c->r[18] = 0x8f00000u;
  c->r[16] = 0u + 0u;
  c->r[18] = c->r[18] + 29860u;
L_08efcbc0:;
  c->r[19] = 0u + 0u;
  c->r[17] = c->r[18] + 0u;
L_08efcbc8:;
  c->r[5] = LW(c->r[17] + 4u);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[19] = c->r[19] + 1u; goto L_08efcbe8; }
  }
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08efcbe0; c->r[4] = LW(c->r[2] + 30940u); psp_call(c, 0x08f041a4);
  SW((c->r[17] + 4u), 0u);
  c->r[19] = c->r[19] + 1u;
L_08efcbe8:;
  c->r[3] = (int32_t)c->r[19] < 3;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 4u; if (t_) goto L_08efcbc8;
  }
  c->r[16] = c->r[16] + 1u;
  c->r[3] = (int32_t)c->r[16] < 41;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[18] = c->r[18] + 12u; if (t_) goto L_08efcbc0;
  }
  c->r[3] = 0x8f00000u;
  c->r[5] = LW(c->r[3] + 30852u);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 28u); goto L_08efcc2c; }
  }
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08efcc20; c->r[4] = LW(c->r[2] + 30940u); psp_call(c, 0x08f041a4);
  c->r[3] = 0x8f00000u;
  SW((c->r[3] + 30852u), 0u);
  c->r[31] = LW(c->r[29] + 28u);
L_08efcc2c:;
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 32u; return;
}

void libcharalist_f_08efcc44(CPU *c) {
  TRC(0x08efcc44);
  HOOK(0x08efcc44);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[2] = 0x8f00000u;
  c->r[2] = LW(c->r[2] + 29856u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08efcc68; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08efcce8;
  }
L_08efcc68:;
  c->r[4] = LBU(c->r[2] + 30864u);
  c->r[2] = c->r[4] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 0u; goto L_08efcce4; }
  }
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = 0u & 0x1u;
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  c->r[5] = 0x8f00000u;
  SB((c->r[2] + 30864u), c->r[3]);
  c->r[4] = 0u + 3u;
  c->r[31] = 0x08efcca0; c->r[5] = c->r[5] + 27060u; psp_call(c, 0x08f03e3c);
  c->r[16] = c->r[2] + 0u;
  c->r[2] = 0x8f00000u;
  c->r[4] = LW(c->r[2] + 30940u);
  c->r[31] = 0x08efccb4; c->r[5] = c->r[16] + 0u; psp_call(c, 0x08f0419c);
  c->r[3] = 0x8f00000u;
  c->r[5] = 0x8f00000u;
  c->r[8] = 0x8f00000u;
  c->r[7] = c->r[16] + 0u;
  SW((c->r[3] + 29856u), c->r[2]);
  c->r[4] = 0u + 3u;
  c->r[5] = c->r[5] + 27060u;
  c->r[6] = c->r[2] + 0u;
  c->r[9] = c->r[2] + 0u;
  c->r[31] = 0x08efcce0; c->r[8] = c->r[8] + 4294955212u; psp_call(c, 0x08f03e04);
  c->r[2] = 0u + 0u;
L_08efcce4:;
  c->r[31] = LW(c->r[29] + 12u);
L_08efcce8:;
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcharalist_f_08efccf4(CPU *c) {
  TRC(0x08efccf4);
  HOOK(0x08efccf4);
  c->r[29] = c->r[29] + 4294967008u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[5] = 0x8f00000u;
  SW((c->r[29] + 8u), c->r[17]);
  c->r[5] = c->r[5] + 26952u;
  c->r[6] = 0u + 9u;
  c->r[7] = 0u + 12u;
  c->r[31] = 0x08efcd18; SW((c->r[29] + 4u), c->r[16]); libcharalist_f_08efd194(c);
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    if (t_) { c->r[3] = c->r[2] << 1; goto L_08efcd28; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efcdcc;
  }
L_08efcd28:;
  c->r[2] = c->r[3] + c->r[2];
  c->r[3] = c->r[2] << 2;
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 26952u;
  c->r[16] = c->r[2] + c->r[3];
  c->r[2] = LW(c->r[16] + 4u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcd50;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08efcdd0;
  }
L_08efcd50:;
  c->r[31] = 0x08efcd58;  libcharalist_f_08efcc44(c);
  c->r[6] = 0x8f00000u;
  c->r[17] = c->r[2] + 0u;
  c->r[6] = c->r[6] + 27084u;
  c->r[5] = c->r[29] + 24u;
  c->r[4] = 0u + 3u;
L_08efcd6c:;
  c->r[3] = LB(c->r[6] + 0u);
  c->r[2] = LB(c->r[6] + 1u);
  c->r[4] = c->r[4] + 4294967295u;
  SB((c->r[5] + 0u), c->r[3]);
  SB((c->r[5] + 1u), c->r[2]);
  c->r[6] = c->r[6] + 2u;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = (int32_t)a > 0;
    c->r[5] = c->r[5] + 2u; if (t_) goto L_08efcd6c;
  }
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efcd9c;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efcdcc;
  }
L_08efcd9c:;
  c->r[31] = 0x08efcda4;  psp_call(c, 0x08f048bc);
  c->r[2] = c->r[2] + c->r[29];
  c->r[6] = LB(c->r[2] + 24u);
  c->r[5] = LW(c->r[16] + 8u);
  c->r[31] = 0x08efcdb8; c->r[4] = c->r[29] + 32u; psp_call(c, 0x08f02d6c);
  c->r[4] = c->r[17] + 0u;
  c->r[5] = c->r[29] + 32u;
  c->r[31] = 0x08efcdc8; c->r[6] = 0u + 0u; psp_call(c, 0x08f03f2c);
  SW((c->r[16] + 4u), c->r[2]);
L_08efcdcc:;
  c->r[31] = LW(c->r[29] + 12u);
L_08efcdd0:;
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 288u; return;
}

void libcharalist_f_08efcde0(CPU *c) {
  TRC(0x08efcde0);
  HOOK(0x08efcde0);
  c->r[29] = c->r[29] + 4294967008u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[22]);
  SW((c->r[29] + 20u), c->r[21]);
  SW((c->r[29] + 16u), c->r[20]);
  SW((c->r[29] + 12u), c->r[19]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  SW((c->r[29] + 0u), c->r[16]);
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 29860u);
  c->r[19] = 0x8f00000u;
  c->r[21] = c->r[5] + 0u;
  c->r[2] = c->r[2] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[19] = c->r[19] + 29860u; if (t_) goto L_08efce28;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efd034;
  }
L_08efce28:;
  c->r[2] = LBU(c->r[4] + 3u);
  c->r[2] = c->r[2] << 29;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = LHU(c->r[4] + 0u); goto L_08efce44; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efd034;
  }
L_08efce44:;
  c->r[2] = LHU(c->r[19] + 988u);
  c->r[4] = LW(c->r[4] + 8u);
  c->r[18] = c->r[3] & 0x3ffu;
  c->r[2] = c->r[2] & 0xfffu;
  c->r[3] = LBU(c->r[4] + 0u);
  c->r[3] = c->r[3] << 28;
  c->r[3] = c->r[3] >> 30;
  { uint32_t a = c->r[18], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[3] & 0xffffu; if (t_) goto L_08efce94;
  }
  c->r[2] = LBU(c->r[19] + 989u);
  c->r[3] = c->r[17] & 0xffffu;
  c->r[2] = c->r[2] << 25;
  c->r[2] = c->r[2] >> 29;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = c->r[17] & 0xffffu; goto L_08efce98; }
  }
  c->r[2] = c->r[21] & 0xffffu;
  c->r[2] = c->r[2] << 2;
  c->r[2] = c->r[2] + c->r[19];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = LW(c->r[2] + 996u); if (t_) goto L_08efd034;
  }
L_08efce94:;
  c->r[2] = c->r[17] & 0xffffu;
L_08efce98:;
  c->r[16] = c->r[2] << 2;
  c->r[3] = c->r[18] & 0xffffu;
  c->r[2] = c->r[3] << 1;
  c->r[2] = c->r[2] + c->r[3];
  c->r[22] = c->r[2] << 2;
  c->r[2] = c->r[22] + c->r[19];
  c->r[2] = c->r[16] + c->r[2];
  c->r[20] = LW(c->r[2] + 4u);
  { uint32_t a = c->r[20], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[16] + c->r[4]; goto L_08efcfb0; }
  }
  c->r[5] = LW(c->r[2] + 496u);
  c->r[31] = 0x08efcecc; c->r[4] = c->r[20] + 0u; psp_call(c, 0x08f03e54);
  c->r[5] = LW(c->r[19] + 992u);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = c->r[2] + 0u; if (t_) goto L_08efcee4;
  }
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08efcee4; c->r[4] = LW(c->r[2] + 30940u); psp_call(c, 0x08f041a4);
L_08efcee4:;
  c->r[2] = 0x8f00000u;
  c->r[4] = LW(c->r[2] + 30940u);
  c->r[31] = 0x08efcef4; c->r[5] = c->r[16] + 0u; psp_call(c, 0x08f0419c);
  c->r[5] = c->r[16] + 0u;
  c->r[6] = c->r[20] + 0u;
  SW((c->r[19] + 992u), c->r[2]);
  c->r[31] = 0x08efcf08; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f03e44);
  c->r[16] = LW(c->r[19] + 992u);
  c->r[4] = 0u + 0u;
  c->r[31] = 0x08efcf18; c->r[5] = c->r[16] + 0u; psp_call(c, 0x08f03f1c);
  c->r[5] = 0x8f00000u;
  c->r[4] = c->r[16] + 0u;
  c->r[5] = c->r[5] + 27092u;
  c->r[31] = 0x08efcf2c; c->r[6] = 0u + 0u; psp_call(c, 0x08f03f2c);
  c->r[5] = 0x8f00000u;
  c->r[4] = c->r[16] + 0u;
  SW((c->r[19] + 996u), c->r[2]);
  c->r[5] = c->r[5] + 27104u;
  c->r[31] = 0x08efcf44; c->r[6] = 0u + 0u; psp_call(c, 0x08f03f2c);
  c->r[4] = LW(c->r[19] + 996u);
  SW((c->r[19] + 1000u), c->r[2]);
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efcf58; c->r[6] = 0u + 1u; psp_call(c, 0x08f03e9c);
  c->r[4] = LW(c->r[19] + 1000u);
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efcf68; c->r[6] = 0u + 1u; psp_call(c, 0x08f03e9c);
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
    c->r[2] = LW(c->r[2] + 996u); if (t_) goto L_08efd034;
  }
L_08efcfb0:;
  c->r[6] = LW(c->r[2] + 4u);
  c->r[5] = 0x8f00000u;
  c->r[4] = c->r[29] + 32u;
  c->r[31] = 0x08efcfc4; c->r[5] = c->r[5] + 27116u; psp_call(c, 0x08f02d6c);
  c->r[4] = 0u + 3u;
  c->r[31] = 0x08efcfd0; c->r[5] = c->r[29] + 32u; psp_call(c, 0x08f03e3c);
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
  c->r[2] = 0x8f00000u;
  c->r[4] = LW(c->r[2] + 30940u);
  c->r[31] = 0x08efd00c; c->r[5] = c->r[16] + 0u; psp_call(c, 0x08f0419c);
  c->r[8] = 0x8f00000u;
  SW((c->r[17] + 0u), c->r[2]);
  c->r[6] = c->r[2] + 0u;
  c->r[7] = c->r[16] + 0u;
  c->r[4] = 0u + 3u;
  c->r[5] = c->r[29] + 32u;
  c->r[8] = c->r[8] + 4294955356u;
  c->r[31] = 0x08efd030; c->r[9] = 0u + 0u; psp_call(c, 0x08f03e04);
  c->r[2] = 0u + 0u;
L_08efd034:;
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

void libcharalist_f_08efd05c(CPU *c) {
  TRC(0x08efd05c);
  HOOK(0x08efd05c);
  c->r[29] = c->r[29] + 4294967024u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  c->r[18] = c->r[4] + 0u;
  c->r[17] = c->r[5] + 0u;
  c->r[31] = 0x08efd07c; SW((c->r[29] + 0u), c->r[16]); libcharalist_f_08efcc44(c);
  c->r[16] = c->r[2] + 0u;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[5] = 0x8f00000u; goto L_08efd090; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efd0b4;
  }
L_08efd090:;
  c->r[6] = c->r[18] & 0xffffu;
  c->r[7] = c->r[17] & 0xffffu;
  c->r[4] = c->r[29] + 16u;
  c->r[31] = 0x08efd0a4; c->r[5] = c->r[5] + 27144u; psp_call(c, 0x08f02d6c);
  c->r[4] = c->r[16] + 0u;
  c->r[5] = c->r[29] + 16u;
  c->r[31] = 0x08efd0b4; c->r[6] = 0u + 0u; psp_call(c, 0x08f03f2c);
L_08efd0b4:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 272u; return;
}

void libcharalist_f_08efd0cc(CPU *c) {
  TRC(0x08efd0cc);
  HOOK(0x08efd0cc);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[16] = (int32_t)0u < (int32_t)c->r[5];
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd128;
  }
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd0f8;
  }
  c->r[5] = c->r[4] + 0u;
  c->r[31] = 0x08efd0f8; c->r[4] = 0u + 0u; psp_call(c, 0x08f03f1c);
L_08efd0f8:;
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 30864u);
  c->r[3] = 0u + 4294967041u;
  c->r[3] = c->r[4] & c->r[3];
  c->r[4] = c->r[4] << 24;
  c->r[4] = c->r[4] >> 25;
  c->r[4] = c->r[4] + 1u;
  c->r[4] = c->r[4] & 0x7fu;
  c->r[4] = c->r[4] << 1;
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] | c->r[4];
  SB((c->r[2] + 30864u), c->r[3]);
L_08efd128:;
  c->r[3] = 0x8f00000u;
  c->r[5] = LBU(c->r[3] + 30864u);
  c->r[4] = 0u + 1u;
  c->r[2] = c->r[16] + 0u;
  c->r[3] = 0u + 4294967294u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8f00000u;
  SB((c->r[3] + 30864u), c->r[4]);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcharalist_f_08efd15c(CPU *c) {
  TRC(0x08efd15c);
  HOOK(0x08efd15c);
  c->r[2] = (int32_t)0u < (int32_t)c->r[5];
  c->r[3] = 0x8f00000u;
  c->r[5] = LBU(c->r[3] + 29860u);
  c->r[4] = 0u + 1u;
  c->r[3] = 0u + 4294967294u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8f00000u;
  SB((c->r[3] + 29860u), c->r[4]); return;
}

void libcharalist_f_08efd184(CPU *c) {
  TRC(0x08efd184);
  HOOK(0x08efd184);
  c->r[3] = LHU(c->r[4] + 0u);
  c->r[2] = LHU(c->r[5] + 0u);
  c->r[2] = c->r[3] - c->r[2]; return;
}

void libcharalist_f_08efd194(CPU *c) {
  TRC(0x08efd194);
  HOOK(0x08efd194);
  { uint32_t a = c->r[7], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[8] = (uint32_t)((int32_t)c->r[7] >> 1); if (t_) goto L_08efd1a4;
  }
  c->r[2] = c->r[7] + 1u;
  c->r[8] = (uint32_t)((int32_t)c->r[2] >> 1);
L_08efd1a4:;
  c->r[6] = c->r[6] + 4294967295u;
  { uint32_t a = c->r[6], b = 0u; (void)a; (void)b; int t_ = (int32_t)a < 0;
    c->r[7] = 0u + 0u; if (t_) goto L_08efd204;
  }
  c->r[4] = c->r[4] & 0xffffu;
  c->r[3] = c->r[7] + c->r[6];
L_08efd1b8:;
  { uint32_t a = c->r[3], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[2] = (uint32_t)((int32_t)c->r[3] >> 1); if (t_) goto L_08efd1c8;
  }
  c->r[2] = c->r[3] + 1u;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 1);
L_08efd1c8:;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[8]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = c->lo;
  c->r[3] = c->r[3] << 1;
  c->r[3] = c->r[5] + c->r[3];
  c->r[3] = LHU(c->r[3] + 0u);
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[4]; goto L_08efd1ec; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd208;
  }
L_08efd1ec:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[6] = c->r[2] + 4294967295u; goto L_08efd1f8; }
  }
  c->r[7] = c->r[2] + 1u;
L_08efd1f8:;
  c->r[1] = (int32_t)c->r[6] < (int32_t)c->r[7];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[7] + c->r[6]; goto L_08efd1b8; }
  }
L_08efd204:;
  c->r[2] = 0u + 4294967295u;
L_08efd208:;
   return;
}

void libcharalist_f_08efd210(CPU *c) {
  TRC(0x08efd210);
  HOOK(0x08efd210);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[31] = 0x08efd220;  psp_call(c, 0x08f044e4);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[2] = 0u + 0u;
  c->r[29] = c->r[29] + 16u; return;
}

void libcharalist_f_08efd230(CPU *c) {
  TRC(0x08efd230);
  HOOK(0x08efd230);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  SW((c->r[29] + 4u), c->r[16]);
  c->r[17] = c->r[4] + 0u;
  c->r[16] = c->r[5] + 0u;
  c->r[4] = 0x8f00000u;
  c->r[4] = c->r[4] + 30880u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efd25c; c->r[6] = 0u + 384u; psp_call(c, 0x08f02dac);
  c->r[3] = c->r[17] & 0xffffu;
  c->r[2] = 0u + 4u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08efd2c0; }
  }
  c->r[2] = 0u + 3u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[2] & 0xfu; goto L_08efd280; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0x8f00000u; if (t_) goto L_08efd300;
  }
L_08efd280:;
  c->r[2] = 0x8f00000u;
  c->r[5] = LBU(c->r[2] + 30880u);
  c->r[3] = 0u + 4294967280u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] | c->r[4];
  SB((c->r[2] + 30880u), c->r[3]);
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 30880u);
  c->r[3] = 0u + 32u;
  c->r[2] = 0u + 4294967247u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 30880u), c->r[3]); if (t_) goto L_08efd31c;
  }
L_08efd2c0:;
  c->r[4] = LBU(c->r[2] + 30880u);
  c->r[3] = 0u + 3u;
  c->r[2] = 0u + 4294967280u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 30880u), c->r[3]);
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 30880u);
  c->r[3] = 0u + 48u;
  c->r[2] = 0u + 4294967247u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 30880u), c->r[3]); if (t_) goto L_08efd31c;
  }
L_08efd300:;
  c->r[5] = LBU(c->r[2] + 30880u);
  c->r[3] = 0u + 4294967280u;
  c->r[4] = c->r[17] & 0xfu;
  c->r[3] = c->r[5] & c->r[3];
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] | c->r[4];
  SB((c->r[2] + 30880u), c->r[3]);
L_08efd31c:;
  c->r[3] = 0u + 4294967295u;
  c->r[2] = 0x8f00000u;
  SW((c->r[2] + 30932u), c->r[3]);
  c->r[2] = 0x8f00000u;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
    SW((c->r[2] + 30936u), c->r[3]); if (t_) goto L_08efd38c;
  }
  c->r[4] = 0x8f00000u;
  c->r[4] = c->r[4] + 27176u;
  c->r[5] = 0u + 2u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0x800000u;
  c->r[8] = 0u + 1u;
  c->r[31] = 0x08efd354; c->r[9] = 0u + 0u; psp_call(c, 0x08f02ed4);
  c->r[3] = 0x8f00000u;
  c->r[5] = 0x8f00000u;
  SW((c->r[3] + 30944u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[5] + 30948u;
  c->r[31] = 0x08efd370; c->r[6] = 0u + 0u; psp_call(c, 0x08f02edc);
  c->r[2] = 0x8f00000u;
  c->r[4] = LW(c->r[2] + 30948u);
  c->r[31] = 0x08efd380; c->r[5] = 0x800000u; psp_call(c, 0x08f0418c);
  c->r[3] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[3] + 30940u), c->r[2]); if (t_) goto L_08efd394;
  }
L_08efd38c:;
  c->r[2] = 0x8f00000u;
  SW((c->r[2] + 30940u), c->r[16]);
L_08efd394:;
  c->r[4] = 0u + 0u;
  c->r[31] = 0x08efd3a0; c->r[5] = 0u + 16384u; psp_call(c, 0x08f02ebc);
  c->r[31] = 0x08efd3a8;  libcharalist_f_08efca00(c);
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 30880u);
  c->r[2] = 0u + 1u;
  c->r[3] = c->r[3] & 0xfu;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd3d0;
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd3d0;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = 0u + 1u; if (t_) goto L_08efd3f0;
  }
L_08efd3d0:;
  c->r[31] = 0x08efd3d8;  psp_call(c, 0x08f05144);
  c->r[31] = 0x08efd3e0; c->r[4] = 0u + 330u; psp_call(c, 0x08f05134);
  c->r[3] = 0u + 4294967295u;
  c->r[2] = 0x8f00000u;
  SW((c->r[2] + 30960u), c->r[3]);
  c->r[4] = 0u + 1u;
L_08efd3f0:;
  c->r[31] = 0x08efd3f8;  psp_call(c, 0x08f04a9c);
  c->r[31] = 0x08efd400; c->r[4] = 0u + 1u; psp_call(c, 0x08f04a8c);
  c->r[31] = 0x08efd408;  psp_call(c, 0x08f048bc);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u + 0u; goto L_08efd428; }
  }
  c->r[31] = 0x08efd418; c->r[4] = 0u + 1u; psp_call(c, 0x08f04a7c);
  c->r[31] = 0x08efd420; c->r[4] = 0u + 0u; psp_call(c, 0x08f04aac);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08efd43c;
  }
L_08efd428:;
  c->r[31] = 0x08efd430;  psp_call(c, 0x08f04a7c);
  c->r[31] = 0x08efd438; c->r[4] = 0u + 1u; psp_call(c, 0x08f04aac);
  c->r[31] = LW(c->r[29] + 12u);
L_08efd43c:;
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 16u; return;
}

static void libcharalist_b_08efd44c(CPU *c, uint32_t e_);
void libcharalist_f_08efd44c(CPU *c) { libcharalist_b_08efd44c(c, 0x08efd44c); }
void libcharalist_e_08efd484(CPU *c) { libcharalist_b_08efd44c(c, 0x08efd484); }
void libcharalist_e_08efd508(CPU *c) { libcharalist_b_08efd44c(c, 0x08efd508); }
void libcharalist_e_08efd528(CPU *c) { libcharalist_b_08efd44c(c, 0x08efd528); }
void libcharalist_e_08efd538(CPU *c) { libcharalist_b_08efd44c(c, 0x08efd538); }
void libcharalist_e_08efd548(CPU *c) { libcharalist_b_08efd44c(c, 0x08efd548); }
void libcharalist_e_08efd58c(CPU *c) { libcharalist_b_08efd44c(c, 0x08efd58c); }
void libcharalist_e_08efd5ac(CPU *c) { libcharalist_b_08efd44c(c, 0x08efd5ac); }
static void libcharalist_b_08efd44c(CPU *c, uint32_t e_) {
  TRC(0x08efd44c);
  if (e_ == 0x08efd44c) HOOK(0x08efd44c);
  switch (e_) { case 0x08efd484: goto L_08efd484; case 0x08efd508: goto L_08efd508; case 0x08efd528: goto L_08efd528; case 0x08efd538: goto L_08efd538; case 0x08efd548: goto L_08efd548; case 0x08efd58c: goto L_08efd58c; case 0x08efd5ac: goto L_08efd5ac; default: break; }
L_08efd44c:;
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = 0x8f00000u;
  c->r[2] = LHU(c->r[2] + 30882u);
  c->r[1] = c->r[2] < 7u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 0u; goto L_08efd5e0; }
  }
  c->r[3] = 0x8f00000u;
  c->r[2] = c->r[2] << 2;
  c->r[3] = c->r[3] + 26800u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = LW(c->r[2] + 0u);
  { uint32_t t_ = c->r[2]; 
    switch (t_) {
    case 0x08efd44c: goto L_08efd44c;
    case 0x08efd484: goto L_08efd484;
    case 0x08efd508: goto L_08efd508;
    case 0x08efd528: goto L_08efd528;
    case 0x08efd538: goto L_08efd538;
    case 0x08efd548: goto L_08efd548;
    case 0x08efd58c: goto L_08efd58c;
    case 0x08efd5ac: goto L_08efd5ac;
    default: psp_call(c, t_); return; }
  }
L_08efd484:;
  c->r[31] = 0x08efd48c;  libcharalist_f_08efca98(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd5dc;
  }
  c->r[31] = 0x08efd49c;  libcharalist_f_08f00968(c);
  c->r[4] = 0u + 1u;
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 30882u), c->r[4]);
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08efd4b4; c->r[6] = 0u + 16u; psp_call(c, 0x08f05084);
  c->r[31] = 0x08efd4bc; c->r[4] = 0u + 0u; psp_call(c, 0x08f0452c);
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 30880u);
  c->r[2] = 0u + 1u;
  c->r[3] = c->r[3] & 0xfu;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 6u; goto L_08efd4e8; }
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd4e4;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = 0u + 0u; if (t_) goto L_08efd4f4;
  }
L_08efd4e4:;
  c->r[4] = 0u + 6u;
L_08efd4e8:;
  c->r[31] = 0x08efd4f0;  psp_call(c, 0x08f05154);
  c->r[4] = 0u + 0u;
L_08efd4f4:;
  c->r[31] = 0x08efd4fc;  psp_call(c, 0x08f0510c);
  c->r[3] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 30968u), c->r[2]); if (t_) goto L_08efd5dc;
  }
L_08efd508:;
  c->r[31] = 0x08efd510;  psp_call(c, 0x08f05094);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd5dc;
  }
  c->r[3] = 0u + 2u;
  c->r[2] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 30882u), c->r[3]); if (t_) goto L_08efd5dc;
  }
L_08efd528:;
  c->r[31] = 0x08efd530;  libcharalist_f_08f00c64(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd5dc;
  }
L_08efd538:;
  c->r[31] = 0x08efd540;  libcharalist_f_08f01244(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd5dc;
  }
L_08efd548:;
  c->r[2] = 0x8f00000u;
  c->r[4] = LHU(c->r[2] + 30952u);
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[4] + 1u;
  c->r[1] = (int32_t)c->r[4] < 17;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    SH((c->r[2] + 30952u), c->r[3]); if (t_) goto L_08efd5dc;
  }
  c->r[4] = 0u + 1u;
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08efd574; c->r[6] = 0u + 16u; psp_call(c, 0x08f0508c);
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 30952u), 0u);
  c->r[3] = 0u + 5u;
  c->r[2] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 30882u), c->r[3]); if (t_) goto L_08efd5dc;
  }
L_08efd58c:;
  c->r[31] = 0x08efd594;  psp_call(c, 0x08f05094);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd5dc;
  }
  c->r[3] = 0u + 6u;
  c->r[2] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 30882u), c->r[3]); if (t_) goto L_08efd5dc;
  }
L_08efd5ac:;
  c->r[31] = 0x08efd5b4;  libcharalist_f_08efd5ec(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd5dc;
  }
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 30928u);
  c->r[2] = c->r[2] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 1u; goto L_08efd5d4; }
  }
  c->r[2] = 0u + 2u;
L_08efd5d4:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08efd5e4;
  }
L_08efd5dc:;
  c->r[2] = 0u + 0u;
L_08efd5e0:;
  c->r[31] = LW(c->r[29] + 12u);
L_08efd5e4:;
  c->r[29] = c->r[29] + 16u; return;
}

void libcharalist_f_08efd5ec(CPU *c) {
  TRC(0x08efd5ec);
  HOOK(0x08efd5ec);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[20]);
  SW((c->r[29] + 20u), c->r[19]);
  SW((c->r[29] + 16u), c->r[18]);
  SW((c->r[29] + 12u), c->r[17]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 30880u);
  c->r[2] = 0u + 2u;
  c->r[3] = c->r[3] & 0xfu;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd638;
  }
  c->r[31] = 0x08efd628;  libcharalist_f_08efcb40(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efd638;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efd700;
  }
L_08efd638:;
  c->r[18] = 0x8f00000u;
  c->r[18] = c->r[18] + 30880u;
  c->r[20] = 0u + 0u;
  c->r[17] = c->r[18] + 0u;
L_08efd648:;
  c->r[3] = LHU(c->r[18] + 22u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[19] = 0u + 0u; if (t_) goto L_08efd6a8;
  }
  c->r[16] = 0u + 0u;
L_08efd658:;
  c->r[2] = (int32_t)c->r[19] < (int32_t)c->r[3];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = LW(c->r[17] + 28u); goto L_08efd66c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[3] = 0u + 0u; if (t_) goto L_08efd670;
  }
L_08efd66c:;
  c->r[3] = c->r[2] + c->r[16];
L_08efd670:;
  c->r[2] = LBU(c->r[3] + 3u);
  c->r[2] = c->r[2] << 29;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = LHU(c->r[18] + 22u); goto L_08efd698; }
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LW(c->r[2] + 30940u);
  c->r[31] = 0x08efd694; c->r[5] = LW(c->r[3] + 8u); psp_call(c, 0x08f041a4);
  c->r[3] = LHU(c->r[18] + 22u);
L_08efd698:;
  c->r[19] = c->r[19] + 1u;
  c->r[2] = (int32_t)c->r[19] < (int32_t)c->r[3];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + 16u; if (t_) goto L_08efd658;
  }
L_08efd6a8:;
  c->r[5] = LW(c->r[17] + 28u);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[20] = c->r[20] + 1u; goto L_08efd6c4; }
  }
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08efd6c0; c->r[4] = LW(c->r[2] + 30940u); psp_call(c, 0x08f041a4);
  c->r[20] = c->r[20] + 1u;
L_08efd6c4:;
  c->r[2] = (int32_t)c->r[20] < 3;
  c->r[18] = c->r[18] + 2u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 4u; if (t_) goto L_08efd648;
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LW(c->r[2] + 30944u);
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[2] = 0u + 1u; goto L_08efd700; }
  }
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08efd6f0; c->r[5] = LW(c->r[2] + 30948u); psp_call(c, 0x08f02ee4);
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08efd6fc; c->r[4] = LW(c->r[2] + 30944u); psp_call(c, 0x08f02eec);
  c->r[2] = 0u + 1u;
L_08efd700:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[20] = LW(c->r[29] + 24u);
  c->r[19] = LW(c->r[29] + 20u);
  c->r[18] = LW(c->r[29] + 16u);
  c->r[17] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 32u; return;
}

void libcharalist_f_08efd720(CPU *c) {
  TRC(0x08efd720);
  HOOK(0x08efd720);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[16] = c->r[4] + 0u;
  c->r[4] = 0x8f00000u;
  c->r[4] = c->r[4] + 30880u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efd744; c->r[6] = 0u + 384u; psp_call(c, 0x08f02dac);
  c->r[2] = 0x8f00000u;
  SW((c->r[2] + 30940u), c->r[16]);
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 30880u);
  c->r[3] = 0u + 2u;
  c->r[2] = 0u + 4294967280u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 30880u), c->r[3]);
  c->r[3] = 0u + 4294967295u;
  c->r[2] = 0x8f00000u;
  SW((c->r[2] + 30932u), c->r[3]);
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08efd784; SW((c->r[2] + 30936u), c->r[3]); libcharalist_f_08f00968(c);
  c->r[5] = 0x8f00000u;
  c->r[16] = 0u + 0u;
  c->r[6] = 0u + 0u;
  c->r[5] = c->r[5] + 30880u;
  c->r[4] = 0u + 1u;
L_08efd798:;
  c->r[3] = LHU(c->r[5] + 22u);
  { uint32_t a = c->r[6], b = c->r[4]; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + c->r[3]; if (t_) goto L_08efd7ac;
  }
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = (int32_t)a > 0;
     if (t_) goto L_08efd7bc;
  }
L_08efd7ac:;
  c->r[6] = c->r[6] + 1u;
  c->r[3] = (int32_t)c->r[6] < 3;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[5] = c->r[5] + 2u; if (t_) goto L_08efd798;
  }
L_08efd7bc:;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = (int32_t)a > 0;
     if (t_) goto L_08efd7d8;
  }
  c->r[3] = 0x8f00000u;
  SW((c->r[3] + 30932u), 0u);
  c->r[3] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[3] + 30936u), 0u); if (t_) goto L_08efd8e8;
  }
L_08efd7d8:;
  c->r[31] = 0x08efd7e0;  psp_call(c, 0x08f044dc);
  div_(c, (int32_t)c->r[2], (int32_t)c->r[16]);
  c->r[5] = 0x8f00000u;
  c->r[4] = 0u + 0u;
  c->r[5] = c->r[5] + 30880u;
  c->r[6] = c->hi;
L_08efd7f4:;
  c->r[3] = LHU(c->r[5] + 22u);
  c->r[2] = (int32_t)c->r[6] < (int32_t)c->r[3];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efd818;
  }
  c->r[4] = c->r[4] + 1u;
  c->r[2] = (int32_t)c->r[4] < 3;
  c->r[6] = c->r[6] - c->r[3];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[5] = c->r[5] + 2u; if (t_) goto L_08efd7f4;
  }
L_08efd818:;
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[4] << 1;
  c->r[2] = c->r[2] + 30902u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = LHU(c->r[2] + 0u);
  c->r[2] = (int32_t)c->r[6] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08efd840; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = 0u + 0u; if (t_) goto L_08efd858;
  }
L_08efd840:;
  c->r[4] = c->r[4] << 2;
  c->r[2] = c->r[2] + 30908u;
  c->r[2] = c->r[2] + c->r[4];
  c->r[2] = LW(c->r[2] + 0u);
  c->r[3] = c->r[6] << 4;
  c->r[16] = c->r[2] + c->r[3];
L_08efd858:;
  c->r[4] = LHU(c->r[16] + 0u);
  c->r[2] = 0x8f00000u;
  c->r[3] = 0x8f00000u;
  SW((c->r[2] + 30936u), 0u);
  c->r[2] = c->r[4] & 0x3ffu;
  SW((c->r[3] + 30932u), c->r[2]);
  c->r[2] = LBU(c->r[16] + 3u);
  c->r[2] = c->r[2] << 29;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efd8e0;
  }
  c->r[2] = LW(c->r[16] + 8u);
  c->r[3] = LBU(c->r[2] + 0u);
  c->r[2] = c->r[3] & 0x3u;
  c->r[1] = (int32_t)c->r[2] < 2;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = c->r[3] << 26; goto L_08efd8c4; }
  }
  c->r[31] = 0x08efd8a4;  psp_call(c, 0x08f044dc);
  c->r[4] = LW(c->r[16] + 8u);
  c->r[3] = 0x8f00000u;
  c->r[4] = LBU(c->r[4] + 0u);
  c->r[4] = c->r[4] & 0x3u;
  div_(c, (int32_t)c->r[2], (int32_t)c->r[4]);
  c->r[2] = c->hi;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[3] + 30936u), c->r[2]); if (t_) goto L_08efd8e0;
  }
L_08efd8c4:;
  c->r[2] = c->r[2] >> 30;
  c->r[2] = c->r[2] & 0xffu;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd8e0;
  }
  c->r[3] = c->r[2] & 0xffu;
  c->r[2] = 0x8f00000u;
  SW((c->r[2] + 30936u), c->r[3]);
L_08efd8e0:;
  c->r[31] = 0x08efd8e8;  libcharalist_f_08efd5ec(c);
L_08efd8e8:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcharalist_f_08efd8f8(CPU *c) {
  TRC(0x08efd8f8);
  HOOK(0x08efd8f8);
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 30928u);
  c->r[2] = c->r[2] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08efd914; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 4294967295u; if (t_) goto L_08efd918;
  }
L_08efd914:;
  c->r[2] = LW(c->r[2] + 30932u);
L_08efd918:;
   return;
}

void libcharalist_f_08efd920(CPU *c) {
  TRC(0x08efd920);
  HOOK(0x08efd920);
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 30928u);
  c->r[2] = c->r[2] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08efd93c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 4294967295u; if (t_) goto L_08efd940;
  }
L_08efd93c:;
  c->r[2] = LW(c->r[2] + 30936u);
L_08efd940:;
   return;
}

void libcharalist_f_08efd948(CPU *c) {
  TRC(0x08efd948);
  HOOK(0x08efd948);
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
  c->r[31] = 0x08efd980; c->r[20] = c->r[21] + 0u; psp_call(c, 0x08f04204);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd990; c->r[5] = 0xff000000u; psp_call(c, 0x08f0442c);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd9a0; c->r[5] = 0u + 0u; psp_call(c, 0x08f0443c);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd9b0; c->r[5] = 0u + 0u; psp_call(c, 0x08f04434);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd9c0; c->r[5] = 0u + 23u; psp_call(c, 0x08f04444);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[31] = 0x08efd9cc; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f0420c);
  c->r[3] = 0x8f00000u;
  c->r[4] = LHU(c->r[3] + 30882u);
  c->r[3] = 0u + 6u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 28u); goto L_08efdd30; }
  }
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efdd2c;
  }
  c->r[4] = 0u + 4u;
  c->r[31] = 0x08efd9f4; c->r[5] = 0u + 0u; psp_call(c, 0x08f04204);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efda04; c->r[5] = 0u + 9u; psp_call(c, 0x08f04244);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efda14; c->r[5] = 0u + 4u; psp_call(c, 0x08f04244);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efda28; c->r[6] = c->r[21] + 0u; psp_call(c, 0x08f04364);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efda3c; c->r[6] = 0u + 0u; psp_call(c, 0x08f0435c);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 2u;
  c->r[7] = 0u + 3u;
  c->r[8] = 0u + 0u;
  c->r[31] = 0x08efda5c; c->r[9] = 0u + 0u; psp_call(c, 0x08f0440c);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efda6c; c->r[5] = c->r[21] + 0u; psp_call(c, 0x08f0424c);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[31] = 0x08efda78; c->r[4] = c->r[2] + 0u; libcharalist_f_08efdd54(c);
  c->r[3] = 0x8f00000u;
  c->r[4] = LBU(c->r[3] + 30880u);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[19] = 0u + 316u;
  c->r[3] = 0u + 2u;
  c->r[4] = c->r[4] & 0xfu;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    c->r[22] = 0u + 11u; if (t_) goto L_08efdae4;
  }
  c->r[3] = 0u + 3u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[19] = c->r[19] + 101u; goto L_08efdadc; }
  }
  c->r[3] = c->r[21] + 0u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[2] + 0u; goto L_08efdac4; }
  }
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efdac0;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = c->r[19] + 20u; if (t_) goto L_08efdaf0;
  }
L_08efdac0:;
  c->r[4] = c->r[2] + 0u;
L_08efdac4:;
  c->r[31] = 0x08efdacc; c->r[19] = c->r[19] + 144u; libcharalist_f_08eff820(c);
  SW((c->r[29] + 44u), c->r[2]);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[22] = 0u + 23u; if (t_) goto L_08efdaec;
  }
  c->r[19] = c->r[19] + 101u;
L_08efdadc:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[20] = 0u + 0u; if (t_) goto L_08efdaec;
  }
L_08efdae4:;
  c->r[19] = c->r[19] + 43u;
  c->r[21] = 0u + 0u;
L_08efdaec:;
  c->r[17] = c->r[19] + 20u;
L_08efdaf0:;
  c->r[3] = 0u + 480u;
  c->r[3] = c->r[3] - c->r[17];
  { uint32_t a = c->r[3], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[16] = (uint32_t)((int32_t)c->r[3] >> 1); if (t_) goto L_08efdb08;
  }
  c->r[3] = c->r[3] + 1u;
  c->r[16] = (uint32_t)((int32_t)c->r[3] >> 1);
L_08efdb08:;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[16] + 0u;
  c->r[6] = c->r[22] + 0u;
  c->r[7] = c->r[17] + 0u;
  c->r[31] = 0x08efdb20; c->r[8] = 0u + 249u; libcharalist_f_08efdd98(c);
  c->r[3] = c->r[16] + c->r[17];
  c->r[5] = c->r[3] + 4294967284u;
  c->r[3] = 0x8f00000u;
  c->r[4] = LBU(c->r[3] + 30886u);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[6] = c->r[22] + 27u;
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[4] & 0x3u;
  c->r[3] = c->r[3] + 30888u;
  c->r[4] = c->r[4] << 1;
  c->r[3] = c->r[3] + c->r[4];
  c->r[8] = LHU(c->r[3] + 0u);
  c->r[7] = 0u + 209u;
  c->r[9] = 0u + 4u;
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 30902u;
  c->r[3] = c->r[3] + c->r[4];
  c->r[10] = LHU(c->r[3] + 0u);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efdb74; c->r[11] = 0u + 1u; libcharalist_f_08eff51c(c);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[18] = 0u + 0u;
  c->r[17] = c->r[22] + 20u;
L_08efdb80:;
  c->r[3] = 0x8f00000u;
  c->r[3] = LBU(c->r[3] + 30886u);
  c->r[6] = 0x8f00000u;
  c->r[6] = c->r[6] + 30880u;
  c->r[7] = c->r[3] & 0x3u;
  c->r[3] = c->r[7] << 1;
  c->r[3] = c->r[6] + c->r[3];
  c->r[4] = LHU(c->r[3] + 8u);
  c->r[3] = LHU(c->r[3] + 22u);
  c->r[4] = c->r[4] + c->r[18];
  c->r[1] = (int32_t)c->r[4] < (int32_t)c->r[3];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efdc08;
  }
  c->r[3] = (int32_t)c->r[4] < (int32_t)c->r[3];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[5] = c->r[16] + 5u; if (t_) goto L_08efdbc8;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[10] = 0u + 0u; if (t_) goto L_08efdbdc;
  }
L_08efdbc8:;
  c->r[3] = c->r[7] << 2;
  c->r[3] = c->r[6] + c->r[3];
  c->r[3] = LW(c->r[3] + 28u);
  c->r[4] = c->r[4] << 4;
  c->r[10] = c->r[3] + c->r[4];
L_08efdbdc:;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[17] + 0u;
  c->r[7] = c->r[19] + 0u;
  c->r[8] = c->r[21] + 0u;
  c->r[31] = 0x08efdbf4; c->r[9] = c->r[20] + 0u; libcharalist_f_08efe254(c);
  c->r[18] = c->r[18] + 1u;
  c->r[3] = (int32_t)c->r[18] < 4;
  SW((c->r[29] + 44u), c->r[2]);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 56u; if (t_) goto L_08efdb80;
  }
L_08efdc08:;
  c->r[3] = 0x8f00000u;
  c->r[4] = LHU(c->r[3] + 30882u);
  c->r[3] = 0u + 3u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efdc24;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efdc74;
  }
L_08efdc24:;
  c->r[3] = 0x8f00000u;
  c->r[5] = LHU(c->r[3] + 30954u);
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
  c->r[31] = 0x08efdc60; c->r[5] = c->r[2] & 0xffu; libcharalist_f_08eff96c(c);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[31] = 0x08efdc6c; c->r[4] = c->r[2] + 0u; libcharalist_f_08effa30(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[29] + 44u), c->r[2]); if (t_) goto L_08efdcf0;
  }
L_08efdc74:;
  c->r[3] = 0x8f00000u;
  c->r[5] = LBU(c->r[3] + 30886u);
  c->r[4] = 0x8f00000u;
  c->r[4] = c->r[4] + 30894u;
  c->r[5] = c->r[5] & 0x3u;
  c->r[5] = c->r[5] << 1;
  c->r[4] = c->r[4] + c->r[5];
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 30888u;
  c->r[6] = LHU(c->r[4] + 0u);
  c->r[3] = c->r[3] + c->r[5];
  c->r[4] = LHU(c->r[3] + 0u);
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 30902u;
  c->r[3] = c->r[3] + c->r[5];
  c->r[3] = LHU(c->r[3] + 0u);
  c->r[4] = c->r[4] + c->r[6];
  c->r[1] = (int32_t)c->r[4] < (int32_t)c->r[3];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[2] + 0u; goto L_08efdcf4; }
  }
  c->r[3] = c->r[6] << 3;
  c->r[3] = c->r[3] - c->r[6];
  c->r[4] = c->r[22] + 20u;
  c->r[3] = c->r[3] << 3;
  c->r[6] = c->r[4] + c->r[3];
  c->r[5] = c->r[16] + 6u;
  c->r[7] = c->r[19] + 4294967294u;
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efdcec; c->r[8] = 0u + 54u; libcharalist_f_08efed64(c);
  SW((c->r[29] + 44u), c->r[2]);
L_08efdcf0:;
  c->r[4] = c->r[2] + 0u;
L_08efdcf4:;
  c->r[31] = 0x08efdcfc;  psp_call(c, 0x08f0420c);
  c->r[4] = 0u + 5u;
  c->r[31] = 0x08efdd08; c->r[5] = 0u + 0u; psp_call(c, 0x08f04204);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efdd18; c->r[5] = 0u + 1u; psp_call(c, 0x08f0424c);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[31] = 0x08efdd24; c->r[4] = c->r[29] + 44u; psp_call(c, 0x08f050a4);
  c->r[31] = 0x08efdd2c; c->r[4] = LW(c->r[29] + 44u); psp_call(c, 0x08f0420c);
L_08efdd2c:;
  c->r[31] = LW(c->r[29] + 28u);
L_08efdd30:;
  c->r[22] = LW(c->r[29] + 24u);
  c->r[21] = LW(c->r[29] + 20u);
  c->r[20] = LW(c->r[29] + 16u);
  c->r[19] = LW(c->r[29] + 12u);
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 48u; return;
}

void libcharalist_f_08efdd54(CPU *c) {
  TRC(0x08efdd54);
  HOOK(0x08efdd54);
  c->r[29] = c->r[29] + 4294967280u;
  c->r[2] = 0xff380000u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[31] = 0x08efdd68; c->r[5] = c->r[2] | 0x3b60u; psp_call(c, 0x08f0442c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efdd74; c->r[5] = 0u + 0u; psp_call(c, 0x08f0443c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efdd80; c->r[5] = 0u + 0u; psp_call(c, 0x08f04434);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efdd8c; c->r[5] = 0u + 23u; psp_call(c, 0x08f04444);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcharalist_f_08efdd98(CPU *c) {
  TRC(0x08efdd98);
  HOOK(0x08efdd98);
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
  c->r[31] = 0x08efdde0; c->r[4] = 0u + 4098u; libcharalist_f_08efccf4(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    SW((c->r[29] + 60u), c->r[2]); if (t_) goto L_08efddf0;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[16] + 0u; if (t_) goto L_08efe224;
  }
L_08efddf0:;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08efddfc; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08f03fec);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08efde0c; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f04314);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efde1c; c->r[6] = 0u + 0u; psp_call(c, 0x08f0435c);
  c->r[3] = 0x8f00000u;
  c->r[3] = LBU(c->r[3] + 30886u);
  c->r[5] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[2] = c->r[3] & 0x3u;
  c->r[16] = c->r[2] << 5;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[8] = c->r[5] + 0u;
  c->r[31] = 0x08efde48; c->r[17] = c->r[20] + 15u; psp_call(c, 0x08f0428c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[17] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 64u;
  c->r[9] = c->r[16] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efde6c; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[3] = c->r[20] + c->r[18];
  c->r[19] = c->r[3] + 4294967290u;
  c->r[9] = c->r[16] + 11u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 64u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efde98; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[5] = 0u + 14u;
  c->r[6] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efdeb0; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0428c);
  c->r[3] = c->r[21] + c->r[30];
  c->r[22] = c->r[3] + 4294967282u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[22] + 0u;
  c->r[6] = c->r[17] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 98u;
  c->r[9] = c->r[16] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efdedc; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[9] = c->r[16] + 26u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[22] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 98u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efdf00; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[6] = 0u + 6u;
  c->r[7] = c->r[30] + 4294967276u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[31] = 0x08efdf18; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0428c);
  c->r[5] = c->r[21] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[17] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 70u;
  c->r[9] = c->r[16] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efdf3c; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[6] = c->r[19] + 0u;
  c->r[5] = c->r[21] + 6u;
  c->r[9] = c->r[16] + 11u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 70u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efdf60; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[5] = 0u + 6u;
  c->r[8] = c->r[18] + 4294967269u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 1u;
  c->r[31] = 0x08efdf78; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08f0428c);
  c->r[6] = c->r[17] + 6u;
  c->r[9] = c->r[16] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 64u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efdf9c; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[5] = 0u + 14u;
  c->r[8] = c->r[18] + 4294967269u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 1u;
  c->r[31] = 0x08efdfb4; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08f0428c);
  c->r[5] = c->r[22] + 0u;
  c->r[6] = c->r[17] + 6u;
  c->r[9] = c->r[16] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 98u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efdfd8; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[5] = 0u + 1u;
  c->r[8] = c->r[18] + 4294967269u;
  c->r[7] = c->r[30] + 4294967276u;
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efdff0; c->r[6] = c->r[5] + 0u; psp_call(c, 0x08f0428c);
  c->r[6] = c->r[17] + 6u;
  c->r[9] = c->r[16] + 6u;
  c->r[5] = c->r[21] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 70u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efe014; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[4] = 0u + 13u;
  SW((c->r[29] + 56u), c->r[2]);
  c->r[31] = 0x08efe024; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08f04a0c);
  c->r[18] = 0u + 0u;
  c->r[17] = 0u + 0u;
L_08efe02c:;
  c->r[2] = 0u + 3u;
  c->r[2] = c->r[2] - c->r[18];
  div_(c, (int32_t)c->r[30], (int32_t)c->r[2]);
  c->r[23] = 0u + 0u;
  c->r[16] = c->lo;
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[30] = c->r[30] - c->r[16]; if (t_) goto L_08efe050;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[19] = 0u + 0u; if (t_) goto L_08efe054;
  }
L_08efe050:;
  c->r[19] = 0u + 16u;
L_08efe054:;
  c->r[2] = 0u + 2u;
  { uint32_t a = c->r[18], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[22] = 0u + 32u; goto L_08efe064; }
  }
  c->r[22] = 0u + 48u;
L_08efe064:;
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 30886u);
  c->r[2] = c->r[2] & 0x3u;
  { uint32_t a = c->r[18], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = LW(c->r[29] + 56u); goto L_08efe098; }
  }
  c->r[4] = LW(c->r[29] + 56u);
  c->r[31] = 0x08efe084; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f04314);
  SW((c->r[29] + 52u), c->r[2]);
  c->r[31] = 0x08efe090; c->r[4] = 0u + 4294967295u; psp_call(c, 0x08f04a1c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = LW(c->r[29] + 52u); if (t_) goto L_08efe0c4;
  }
L_08efe098:;
  c->r[2] = 0x80ff0000u;
  c->r[5] = c->r[2] | 0xffffu;
  c->r[19] = c->r[19] + 8u;
  c->r[22] = c->r[22] + 8u;
  c->r[31] = 0x08efe0b0; c->r[23] = 0u + 2u; psp_call(c, 0x08f04314);
  SW((c->r[29] + 52u), c->r[2]);
  c->r[2] = 0xff800000u;
  c->r[31] = 0x08efe0c0; c->r[4] = c->r[2] | 0x8080u; psp_call(c, 0x08f04a1c);
  c->r[4] = LW(c->r[29] + 52u);
L_08efe0c4:;
  c->r[31] = 0x08efe0cc; c->r[5] = LW(c->r[29] + 60u); psp_call(c, 0x08f03fec);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe0dc; c->r[6] = 0u + 0u; psp_call(c, 0x08f0435c);
  c->r[5] = 0u + 8u;
  c->r[6] = 0u + 18u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efe0f4; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0428c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = c->r[19] + 0u;
  c->r[9] = c->r[17] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efe118; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[3] = c->r[21] + c->r[16];
  c->r[8] = c->r[22] + 0u;
  c->r[5] = c->r[3] + 4294967288u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[7] = 0u + 0u;
  c->r[9] = c->r[17] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efe140; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[6] = 0u + 18u;
  c->r[7] = c->r[16] + 4294967280u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[31] = 0x08efe158; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0428c);
  c->r[8] = c->r[19] + 4u;
  c->r[5] = c->r[21] + 8u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[7] = 0u + 0u;
  c->r[9] = c->r[17] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efe17c; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[3] = 0x8f00000u;
  c->r[3] = LBU(c->r[3] + 30886u);
  c->r[3] = c->r[3] & 0x3u;
  { uint32_t a = c->r[18], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[2] + 0u; goto L_08efe1b8; }
  }
  c->r[6] = c->r[20] + c->r[23];
  c->r[7] = c->r[16] + 4294967288u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[31] = 0x08efe1a8; c->r[8] = 0u + 13u; psp_call(c, 0x08f043d4);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe1b4; c->r[5] = 0u + 2u; psp_call(c, 0x08f04244);
  c->r[4] = c->r[2] + 0u;
L_08efe1b8:;
  c->r[31] = 0x08efe1c0;  psp_call(c, 0x08f04aec);
  c->r[31] = 0x08efe1c8; c->r[4] = 0u + 4128u; libcharalist_f_08efccf4(c);
  c->r[5] = c->r[18] + 96u;
  c->r[31] = 0x08efe1d4; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f04974);
  c->r[7] = c->r[2] + 0u;
  c->r[2] = c->r[21] + 4u;
  c->r[4] = c->r[2] << 6;
  c->r[2] = c->r[20] + 3u;
  c->r[2] = c->r[2] + c->r[23];
  c->r[5] = c->r[2] << 6;
  c->r[2] = c->r[16] + 4294967288u;
  c->r[31] = 0x08efe1f8; c->r[6] = c->r[2] << 6; psp_call(c, 0x08f04a3c);
  c->r[31] = 0x08efe200;  psp_call(c, 0x08f04af4);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe20c; c->r[5] = 0u + 2u; psp_call(c, 0x08f0424c);
  c->r[18] = c->r[18] + 1u;
  c->r[3] = (int32_t)c->r[18] < 3;
  c->r[21] = c->r[21] + c->r[16];
  SW((c->r[29] + 56u), c->r[2]);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 32u; if (t_) goto L_08efe02c;
  }
L_08efe224:;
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

void libcharalist_f_08efe254(CPU *c) {
  TRC(0x08efe254);
  HOOK(0x08efe254);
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
  c->r[31] = 0x08efe29c; c->r[4] = 0u + 4099u; libcharalist_f_08efccf4(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[21] + 0u; goto L_08efe2ac; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[21] + 0u; if (t_) goto L_08efe3c4;
  }
L_08efe2ac:;
  c->r[31] = 0x08efe2b4; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08f03fec);
  c->r[21] = c->r[2] + 0u;
  c->r[4] = c->r[21] + 0u;
  c->r[31] = 0x08efe2c4; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f04314);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe2d4; c->r[6] = 0u + 0u; psp_call(c, 0x08f0435c);
  c->r[5] = 0u + 8u;
  c->r[6] = 0u + 55u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efe2ec; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0428c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[20] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 212u;
  c->r[9] = 0u + 73u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efe310; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[3] = c->r[20] + c->r[18];
  c->r[5] = c->r[3] + 4294967288u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 228u;
  c->r[9] = 0u + 73u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efe338; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[6] = 0u + 55u;
  c->r[7] = c->r[18] + 4294967280u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[31] = 0x08efe350; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0428c);
  c->r[5] = c->r[20] + 8u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 220u;
  c->r[9] = 0u + 73u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efe374; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[5] = c->r[20] + 6u;
  c->r[6] = c->r[19] + 4u;
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe388; c->r[7] = c->r[16] + 0u; libcharalist_f_08efe3ec(c);
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[18] = c->r[20] + 309u; if (t_) goto L_08efe3a8;
  }
  c->r[5] = c->r[18] + 3u;
  c->r[6] = c->r[19] + 5u;
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe3a4; c->r[7] = c->r[16] + 0u; libcharalist_f_08efe824(c);
  c->r[18] = c->r[18] + 101u;
L_08efe3a8:;
  { uint32_t a = c->r[22], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe3c4;
  }
  c->r[5] = c->r[18] + 2u;
  c->r[6] = c->r[19] + 5u;
  c->r[7] = c->r[16] + 0u;
  c->r[31] = 0x08efe3c4; c->r[4] = c->r[2] + 0u; libcharalist_f_08efeb54(c);
L_08efe3c4:;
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

void libcharalist_f_08efe3ec(CPU *c) {
  TRC(0x08efe3ec);
  HOOK(0x08efe3ec);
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
  c->r[31] = 0x08efe420; c->r[4] = 0u + 4099u; libcharalist_f_08efccf4(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08efe430; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[16] + 0u; if (t_) goto L_08efe804;
  }
L_08efe430:;
  c->r[31] = 0x08efe438; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08f03fec);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08efe448; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f04314);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe458; c->r[6] = 0u + 0u; psp_call(c, 0x08f0435c);
  c->r[3] = LBU(c->r[18] + 3u);
  c->r[3] = c->r[3] << 29;
  c->r[3] = c->r[3] >> 31;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = LBU(c->r[18] + 8u); goto L_08efe488; }
  }
  c->r[4] = LW(c->r[18] + 8u);
  c->r[3] = LBU(c->r[4] + 0u);
  c->r[3] = c->r[3] << 28;
  c->r[3] = c->r[3] >> 30;
  c->r[3] = c->r[3] + c->r[4];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = LBU(c->r[3] + 16u); if (t_) goto L_08efe48c;
  }
L_08efe488:;
  c->r[16] = c->r[3] & 0x7u;
L_08efe48c:;
  c->r[5] = 0u + 100u;
  c->r[6] = 0u + 46u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efe4a4; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0428c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[20] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 0u;
  c->r[9] = 0u + 81u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efe4c8; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[5] = 0u + 1u;
  c->r[6] = 0u + 30u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efe4e0; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0428c);
  c->r[5] = c->r[20] + 100u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 100u;
  c->r[9] = 0u + 81u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efe504; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[5] = c->r[20] + 302u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 102u;
  c->r[9] = 0u + 81u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efe528; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[6] = 0u + 30u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[7] = 0u + 201u;
  c->r[31] = 0x08efe540; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0428c);
  c->r[5] = c->r[20] + 101u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 101u;
  c->r[9] = 0u + 81u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efe564; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[17] = c->r[2] + 0u;
  c->r[4] = 0u + 11u;
  c->r[31] = 0x08efe574; c->r[5] = 0u + 13u; psp_call(c, 0x08f04a0c);
  c->r[31] = 0x08efe57c; c->r[4] = 0u + 4294967295u; psp_call(c, 0x08f04a1c);
  c->r[31] = 0x08efe584; c->r[4] = c->r[17] + 0u; psp_call(c, 0x08f04aec);
  c->r[6] = 0x8f00000u;
  c->r[6] = c->r[6] + 27196u;
  c->r[5] = c->r[29] + 64u;
  c->r[4] = 0u + 4u;
L_08efe594:;
  c->r[3] = LH(c->r[6] + 0u);
  c->r[2] = LH(c->r[6] + 2u);
  c->r[4] = c->r[4] + 4294967295u;
  SH((c->r[5] + 0u), c->r[3]);
  SH((c->r[5] + 2u), c->r[2]);
  c->r[6] = c->r[6] + 4u;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = (int32_t)a > 0;
    c->r[5] = c->r[5] + 4u; if (t_) goto L_08efe594;
  }
  c->r[2] = LHU(c->r[18] + 2u);
  c->r[4] = c->r[29] + 32u;
  c->r[5] = c->r[29] + 64u;
  c->r[31] = 0x08efe5c8; c->r[6] = c->r[2] & 0x3ffu; psp_call(c, 0x08f04944);
  c->r[2] = c->r[20] + 52u;
  c->r[17] = c->r[2] << 6;
  c->r[5] = c->r[19] << 6;
  c->r[4] = c->r[17] + 0u;
  c->r[6] = 0u + 2880u;
  c->r[31] = 0x08efe5e4; c->r[7] = c->r[29] + 32u; psp_call(c, 0x08f04a3c);
  c->r[31] = 0x08efe5ec; c->r[4] = 0xff000000u; psp_call(c, 0x08f04a1c);
  c->r[4] = 0u + 13u;
  c->r[31] = 0x08efe5f8; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08f04a0c);
  c->r[31] = 0x08efe600; c->r[4] = 0u + 4128u; libcharalist_f_08efccf4(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe60c; c->r[5] = 0u + 1u; psp_call(c, 0x08f04974);
  c->r[7] = c->r[2] + 0u;
  c->r[2] = c->r[19] + 15u;
  c->r[5] = c->r[2] << 6;
  c->r[4] = c->r[17] + 0u;
  c->r[31] = 0x08efe624; c->r[6] = 0u + 2880u; psp_call(c, 0x08f04a4c);
  c->r[31] = 0x08efe62c; c->r[4] = 0u + 4128u; libcharalist_f_08efccf4(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe638; c->r[5] = 0u + 2u; psp_call(c, 0x08f04974);
  c->r[7] = c->r[2] + 0u;
  c->r[2] = c->r[19] + 32u;
  c->r[4] = c->r[17] + 0u;
  c->r[5] = c->r[2] << 6;
  c->r[31] = 0x08efe650; c->r[6] = 0u + 2880u; psp_call(c, 0x08f04a4c);
  c->r[4] = 0u + 16u;
  c->r[31] = 0x08efe65c; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08f04a0c);
  c->r[2] = LHU(c->r[18] + 0u);
  c->r[4] = c->r[20] + 106u;
  c->r[5] = c->r[19] + 13u;
  c->r[6] = 0u + 200u;
  c->r[31] = 0x08efe674; c->r[7] = c->r[2] & 0x3ffu; libcharalist_f_08efeff0(c);
  c->r[31] = 0x08efe67c;  psp_call(c, 0x08f04af4);
  c->r[4] = 0u + 13u;
  c->r[17] = c->r[2] + 0u;
  c->r[31] = 0x08efe68c; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08f04a0c);
  c->r[8] = c->r[16] & 0xffffu;
  c->r[4] = c->r[17] + 0u;
  c->r[5] = c->r[20] + 100u;
  c->r[6] = c->r[19] + 30u;
  c->r[31] = 0x08efe6a4; c->r[7] = 0u + 6u; libcharalist_f_08eff098(c);
  c->r[7] = 0u + 40u;
  c->r[5] = c->r[20] + 3u;
  c->r[6] = c->r[19] + 3u;
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe6bc; c->r[8] = c->r[7] + 0u; psp_call(c, 0x08f043d4);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe6c8; c->r[5] = 0u + 2u; psp_call(c, 0x08f04244);
  c->r[16] = c->r[2] + 0u;
  c->r[2] = LBU(c->r[18] + 3u);
  c->r[2] = c->r[2] << 29;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u + 4102u; goto L_08efe7c0; }
  }
  c->r[2] = LW(c->r[18] + 8u);
  c->r[5] = c->r[20] + 3u;
  c->r[6] = c->r[19] + 3u;
  c->r[4] = LHU(c->r[2] + 0u);
  c->r[3] = LBU(c->r[2] + 0u);
  c->r[4] = c->r[4] << 17;
  c->r[2] = 0x8f00000u;
  c->r[2] = LHU(c->r[2] + 30882u);
  c->r[3] = c->r[3] << 28;
  c->r[4] = c->r[4] >> 24;
  c->r[2] = c->r[2] ^ 0x4u;
  c->r[3] = c->r[3] >> 30;
  c->r[8] = c->r[2] < 1u;
  { uint32_t a = c->r[8], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = c->r[4] + c->r[3]; if (t_) goto L_08efe734;
  }
  c->r[3] = LHU(c->r[18] + 0u);
  c->r[2] = 0x8f00000u;
  c->r[2] = LW(c->r[2] + 30932u);
  c->r[3] = c->r[3] & 0x3ffu;
  c->r[8] = c->r[3] ^ c->r[2];
  c->r[8] = c->r[8] < 1u;
L_08efe734:;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08efe740; c->r[7] = c->r[17] + 0u; libcharalist_f_08f00650(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe74c; c->r[5] = 0u + 2u; psp_call(c, 0x08f0424c);
  c->r[3] = LW(c->r[18] + 8u);
  c->r[3] = LBU(c->r[3] + 0u);
  c->r[3] = c->r[3] << 28;
  c->r[3] = c->r[3] >> 30;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[3] = LW(c->r[18] + 8u); goto L_08efe780; }
  }
  c->r[5] = c->r[20] + 4294967290u;
  c->r[6] = c->r[19] + 35u;
  c->r[7] = c->r[17] + 4294967295u;
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe77c; c->r[8] = 0u + 0u; libcharalist_f_08f00758(c);
  c->r[3] = LW(c->r[18] + 8u);
L_08efe780:;
  c->r[5] = LBU(c->r[3] + 0u);
  c->r[3] = c->r[5] << 28;
  c->r[4] = c->r[3] >> 30;
  c->r[3] = c->r[5] & 0x3u;
  c->r[3] = c->r[3] + 4294967295u;
  c->r[1] = (int32_t)c->r[4] < (int32_t)c->r[3];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe804;
  }
  c->r[5] = c->r[20] + 37u;
  c->r[6] = c->r[19] + 35u;
  c->r[7] = c->r[17] + 1u;
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe7b8; c->r[8] = 0u + 1u; libcharalist_f_08f00758(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe804;
  }
L_08efe7c0:;
  c->r[31] = 0x08efe7c8;  libcharalist_f_08efccf4(c);
  c->r[17] = c->r[2] + 0u;
  c->r[31] = 0x08efe7d4; c->r[4] = 0u + 4103u; libcharalist_f_08efccf4(c);
  c->r[3] = LHU(c->r[18] + 0u);
  c->r[6] = c->r[20] + 4294967294u;
  c->r[7] = c->r[19] + 4294967292u;
  c->r[4] = c->r[16] + 0u;
  c->r[9] = c->r[17] + 0u;
  c->r[8] = 0u + 100u;
  c->r[5] = c->r[3] & 0x3ffu;
  c->r[31] = 0x08efe7f8; c->r[10] = c->r[2] + 0u; libcharalist_f_08f0290c(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe804; c->r[5] = 0u + 2u; psp_call(c, 0x08f0424c);
L_08efe804:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[20] = LW(c->r[29] + 24u);
  c->r[19] = LW(c->r[29] + 20u);
  c->r[18] = LW(c->r[29] + 16u);
  c->r[17] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 80u; return;
}

void libcharalist_f_08efe824(CPU *c) {
  TRC(0x08efe824);
  HOOK(0x08efe824);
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
  c->r[31] = 0x08efe864; c->r[4] = 0u + 4099u; libcharalist_f_08efccf4(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08efe878; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[16] + 0u; if (t_) goto L_08efeb28;
  }
  c->r[4] = c->r[16] + 0u;
L_08efe878:;
  c->r[31] = 0x08efe880; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08f03fec);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08efe890; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f04314);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe8a0; c->r[6] = 0u + 0u; psp_call(c, 0x08f0435c);
  c->r[5] = 0u + 98u;
  c->r[6] = 0u + 46u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efe8b8; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0428c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[22] + 0u;
  c->r[6] = c->r[21] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 64u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efe8dc; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[16] = c->r[2] + 0u;
  c->r[2] = LHU(c->r[23] + 0u);
  c->r[31] = 0x08efe8ec; c->r[4] = c->r[2] & 0x3ffu; psp_call(c, 0x08f0481c);
  c->r[19] = 0u + 1u;
  { uint32_t a = c->r[2], b = c->r[19]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[20] = 0u + 0u; goto L_08efe918; }
  }
  c->r[19] = 0u + 2u;
  { uint32_t a = c->r[2], b = c->r[19]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe914;
  }
  c->r[19] = 0u + 3u;
  { uint32_t a = c->r[2], b = c->r[19]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe914;
  }
  c->r[19] = 0u + 0u;
L_08efe914:;
  c->r[20] = 0u + 0u;
L_08efe918:;
  { uint32_t a = c->r[19], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08efe97c;
  }
  c->r[18] = 0u + 64u;
  c->r[17] = c->r[22] + 0u;
L_08efe928:;
  c->r[5] = 0u + 30u;
  c->r[6] = 0u + 28u;
  c->r[4] = c->r[16] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efe940; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0428c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[17] + 0u;
  c->r[6] = c->r[21] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = c->r[18] + 0u;
  c->r[9] = 0u + 46u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efe964; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[16] = c->r[2] + 0u;
  c->r[20] = c->r[20] + 1u;
  c->r[2] = (int32_t)c->r[20] < (int32_t)c->r[19];
  c->r[18] = c->r[18] + 34u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 34u; if (t_) goto L_08efe928;
  }
L_08efe97c:;
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 30880u);
  c->r[2] = 0u + 1u;
  c->r[3] = c->r[3] & 0xfu;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[5] = 0u + 1u; goto L_08efea88; }
  }
  c->r[2] = LHU(c->r[23] + 0u);
  c->r[31] = 0x08efe9a0; c->r[4] = c->r[2] & 0x3ffu; psp_call(c, 0x08f0480c);
  c->r[3] = 0u + 1u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efea84;
  }
  c->r[2] = LHU(c->r[23] + 0u);
  c->r[31] = 0x08efe9b8; c->r[4] = c->r[2] & 0x3ffu; psp_call(c, 0x08f04834);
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
    if (t_) { c->r[2] = c->r[16] + 0u; goto L_08efeb28; }
  }
  c->r[1] = (int32_t)c->r[4] < 8000;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[5] = 0u + 12u; goto L_08efea20; }
  }
  c->r[4] = c->r[16] + 0u;
  c->r[5] = c->r[22] + 1u;
  c->r[6] = c->r[21] + 30u;
  c->r[31] = 0x08efea0c; c->r[8] = 0u + 16u; psp_call(c, 0x08f043d4);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efea18; c->r[5] = 0u + 2u; psp_call(c, 0x08f04244);
  c->r[16] = c->r[2] + 0u;
  c->r[5] = 0u + 12u;
L_08efea20:;
  c->r[4] = c->r[16] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efea34; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08f0428c);
  c->r[17] = c->r[22] + 1u;
  c->r[16] = 0u + 0u;
L_08efea3c:;
  c->r[6] = c->r[21] + 32u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[17] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 206u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efea60; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[16] = c->r[16] + 1u;
  c->r[3] = (int32_t)c->r[16] < 8;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 12u; if (t_) goto L_08efea3c;
  }
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efea7c; c->r[5] = 0u + 2u; psp_call(c, 0x08f0424c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = c->r[2] + 0u; if (t_) goto L_08efeb24;
  }
L_08efea84:;
  c->r[5] = 0u + 1u;
L_08efea88:;
  c->r[6] = 0u + 14u;
  c->r[4] = c->r[16] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efea9c; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0428c);
  c->r[6] = c->r[21] + 30u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[22] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 164u;
  c->r[9] = 0u + 46u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efeac0; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[5] = c->r[22] + 97u;
  c->r[6] = c->r[21] + 30u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 166u;
  c->r[9] = 0u + 46u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efeae4; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[6] = 0u + 14u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[7] = 0u + 96u;
  c->r[31] = 0x08efeafc; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0428c);
  c->r[5] = c->r[22] + 1u;
  c->r[6] = c->r[21] + 30u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 165u;
  c->r[9] = 0u + 46u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efeb20; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[16] = c->r[2] + 0u;
L_08efeb24:;
  c->r[2] = c->r[16] + 0u;
L_08efeb28:;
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

void libcharalist_f_08efeb54(CPU *c) {
  TRC(0x08efeb54);
  HOOK(0x08efeb54);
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
  c->r[31] = 0x08efeb84; c->r[4] = 0u + 4099u; libcharalist_f_08efccf4(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[18] + 0u; goto L_08efeb94; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[18] + 0u; if (t_) goto L_08efec80;
  }
L_08efeb94:;
  c->r[31] = 0x08efeb9c; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08f03fec);
  c->r[18] = c->r[2] + 0u;
  c->r[4] = c->r[18] + 0u;
  c->r[31] = 0x08efebac; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f04314);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efebbc; c->r[6] = 0u + 0u; psp_call(c, 0x08f0435c);
  c->r[5] = 0u + 41u;
  c->r[6] = 0u + 46u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efebd4; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0428c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[17] + 0u;
  c->r[6] = c->r[16] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 164u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efebf8; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[18] = c->r[2] + 0u;
  c->r[4] = 0u + 10u;
  c->r[31] = 0x08efec08; c->r[5] = 0u + 12u; psp_call(c, 0x08f04a0c);
  c->r[31] = 0x08efec10; c->r[4] = 0xff000000u; psp_call(c, 0x08f04a1c);
  c->r[31] = 0x08efec18; c->r[4] = c->r[18] + 0u; psp_call(c, 0x08f04aec);
  c->r[2] = LHU(c->r[19] + 0u);
  c->r[4] = 0u + 0u;
  c->r[31] = 0x08efec28; c->r[5] = c->r[2] & 0x3ffu; psp_call(c, 0x08f045bc);
  c->r[6] = c->r[2] & 0xffffu;
  c->r[4] = c->r[17] + 39u;
  c->r[31] = 0x08efec38; c->r[5] = c->r[16] + 0u; libcharalist_f_08efec9c(c);
  c->r[2] = LHU(c->r[19] + 0u);
  c->r[4] = 0u + 1u;
  c->r[31] = 0x08efec48; c->r[5] = c->r[2] & 0x3ffu; psp_call(c, 0x08f045bc);
  c->r[6] = c->r[2] & 0xffffu;
  c->r[4] = c->r[17] + 39u;
  c->r[31] = 0x08efec58; c->r[5] = c->r[16] + 15u; libcharalist_f_08efec9c(c);
  c->r[2] = LHU(c->r[19] + 0u);
  c->r[4] = 0u + 2u;
  c->r[31] = 0x08efec68; c->r[5] = c->r[2] & 0x3ffu; psp_call(c, 0x08f045bc);
  c->r[6] = c->r[2] & 0xffffu;
  c->r[4] = c->r[17] + 39u;
  c->r[31] = 0x08efec78; c->r[5] = c->r[16] + 30u; libcharalist_f_08efec9c(c);
  c->r[31] = 0x08efec80;  psp_call(c, 0x08f04af4);
L_08efec80:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 32u; return;
}

void libcharalist_f_08efec9c(CPU *c) {
  TRC(0x08efec9c);
  HOOK(0x08efec9c);
  c->r[29] = c->r[29] + 4294967248u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  SW((c->r[29] + 16u), c->r[17]);
  c->r[3] = c->r[29] + 44u;
  SW((c->r[29] + 12u), c->r[16]);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 4u; if (t_) goto L_08efecd0;
  }
L_08efecc0:;
  SB((c->r[3] + 0u), 0u);
  c->r[2] = c->r[2] + 4294967295u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[3] = c->r[3] + 1u; if (t_) goto L_08efecc0;
  }
L_08efecd0:;
  c->r[1] = (int32_t)c->r[6] < 1000;
  c->r[19] = c->r[4] + 0u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[18] = c->r[6] + 0u; if (t_) goto L_08efece4;
  }
  c->r[18] = 0u + 999u;
L_08efece4:;
  c->r[17] = c->r[4] << 6;
  c->r[16] = c->r[5] << 6;
  c->r[2] = 0u + 10u;
L_08efecf0:;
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
  c->r[31] = 0x08efed24; SH((c->r[29] + 44u), c->r[2]); psp_call(c, 0x08f04a3c);
  c->r[3] = 0x66660000u;
  c->r[3] = c->r[3] | 0x6667u;
  { int64_t p = (int64_t)(int32_t)c->r[3] * (int32_t)c->r[18]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[4] = c->r[18] >> 31;
  c->r[3] = c->hi;
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 2);
  c->r[18] = c->r[3] + c->r[4];
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = (int32_t)a > 0;
    if (t_) { c->r[2] = 0u + 10u; goto L_08efecf0; }
  }
  c->r[31] = LW(c->r[29] + 28u);
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 48u; return;
}

void libcharalist_f_08efed64(CPU *c) {
  TRC(0x08efed64);
  HOOK(0x08efed64);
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
  c->r[31] = 0x08efedac; SW((c->r[29] + 8u), c->r[16]); libcharalist_f_08efccf4(c);
  c->r[16] = c->r[2] + 0u;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efedc0;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[18] + 0u; if (t_) goto L_08efefc0;
  }
L_08efedc0:;
  c->r[31] = 0x08efedc8;  psp_call(c, 0x08f03f7c);
  c->r[2] = LW(c->r[2] + 0u);
  c->r[4] = c->r[18] + 0u;
  c->r[5] = 0u + 4294967295u;
  c->r[2] = (c->r[2] >> 3) & 0x1u;
  c->r[31] = 0x08efede0; c->r[17] = c->r[2] << 1; psp_call(c, 0x08f04314);
  c->r[18] = c->r[2] + 0u;
  c->r[4] = c->r[18] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efedf4; c->r[6] = 0u + 0u; psp_call(c, 0x08f0435c);
  c->r[5] = c->r[16] + 0u;
  c->r[31] = 0x08efee00; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f03fec);
  c->r[5] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efee18; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08f0428c);
  { uint32_t a = c->r[17], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[16] = (uint32_t)((int32_t)c->r[17] >> 1); if (t_) goto L_08efee28;
  }
  c->r[3] = c->r[17] + 1u;
  c->r[16] = (uint32_t)((int32_t)c->r[3] >> 1);
L_08efee28:;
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
  c->r[31] = 0x08efee5c; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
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
  c->r[31] = 0x08efee90; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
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
  c->r[31] = 0x08efeec0; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[23] + 0u;
  c->r[6] = c->r[22] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 40u;
  c->r[9] = 0u + 41u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efeee4; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[3] = c->r[30] + c->r[17];
  c->r[5] = 0u + 6u;
  c->r[8] = c->r[3] + 4294967292u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 1u;
  c->r[31] = 0x08efef00; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08f0428c);
  c->r[3] = c->r[20] + 2u;
  c->r[20] = c->r[3] - c->r[16];
  c->r[5] = c->r[18] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 25u;
  c->r[9] = 0u + 26u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efef2c; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[5] = c->r[23] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 40u;
  c->r[9] = 0u + 26u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efef50; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[3] = LW(c->r[29] + 60u);
  c->r[6] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[3] = c->r[3] + c->r[17];
  c->r[7] = c->r[3] + 4294967292u;
  c->r[5] = 0u + 1u;
  c->r[31] = 0x08efef70; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0428c);
  c->r[3] = c->r[21] + 2u;
  c->r[16] = c->r[3] - c->r[16];
  c->r[6] = c->r[19] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[16] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 31u;
  c->r[9] = 0u + 20u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efef9c; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[5] = c->r[16] + 0u;
  c->r[6] = c->r[22] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 31u;
  c->r[9] = 0u + 41u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efefc0; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
L_08efefc0:;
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

void libcharalist_f_08efeff0(CPU *c) {
  TRC(0x08efeff0);
  HOOK(0x08efeff0);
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
  c->r[31] = 0x08eff020; c->r[16] = c->r[7] + 0u; psp_call(c, 0x08f048bc);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[5] = c->r[16] & 0xffffu; goto L_08eff054; }
  }
  c->r[31] = 0x08eff030;  psp_call(c, 0x08f04a34);
  c->r[20] = c->r[2] + 0u;
  c->r[31] = 0x08eff03c; c->r[4] = 0u + 1u; psp_call(c, 0x08f04acc);
  c->r[31] = 0x08eff044;  psp_call(c, 0x08f04a34);
  c->r[2] = c->r[2] - c->r[20];
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 6);
  c->r[18] = c->r[18] - c->r[2];
  c->r[5] = c->r[16] & 0xffffu;
L_08eff054:;
  c->r[31] = 0x08eff05c; c->r[4] = 0u + 0u; psp_call(c, 0x08f04804);
  c->r[4] = c->r[19] << 6;
  c->r[5] = c->r[18] << 6;
  c->r[6] = c->r[17] << 6;
  c->r[31] = 0x08eff070; c->r[7] = c->r[2] + 0u; psp_call(c, 0x08f04a4c);
  c->r[31] = 0x08eff078; c->r[4] = 0u + 0u; psp_call(c, 0x08f04acc);
  c->r[31] = LW(c->r[29] + 28u);
  c->r[20] = LW(c->r[29] + 24u);
  c->r[19] = LW(c->r[29] + 20u);
  c->r[18] = LW(c->r[29] + 16u);
  c->r[17] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 32u; return;
}

void libcharalist_f_08eff098(CPU *c) {
  TRC(0x08eff098);
  HOOK(0x08eff098);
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
  c->r[31] = 0x08eff0d0; c->r[4] = 0u + 4099u; libcharalist_f_08efccf4(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[20] + 0u; goto L_08eff0e0; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[20] + 0u; if (t_) goto L_08eff278;
  }
L_08eff0e0:;
  c->r[31] = 0x08eff0e8; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08f03fec);
  c->r[20] = c->r[2] + 0u;
  c->r[4] = c->r[20] + 0u;
  c->r[31] = 0x08eff0f8; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f04314);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eff108; c->r[6] = 0u + 0u; psp_call(c, 0x08f0435c);
  c->r[4] = c->r[16] & 0xffffu;
  c->r[3] = 0u + 3u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[2] + 0u; goto L_08eff160; }
  }
  c->r[3] = 0u + 2u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[2] + 0u; goto L_08eff14c; }
  }
  c->r[3] = 0u + 1u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[2] + 0u; goto L_08eff138; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = c->r[2] + 0u; if (t_) goto L_08eff170;
  }
L_08eff138:;
  c->r[2] = 0xff7e0000u;
  c->r[31] = 0x08eff144; c->r[5] = c->r[2] | 0x7fffu; psp_call(c, 0x08f04314);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[5] = 0u + 1u; if (t_) goto L_08eff180;
  }
L_08eff14c:;
  c->r[2] = 0xff870000u;
  c->r[31] = 0x08eff158; c->r[5] = c->r[2] | 0xe9f5u; psp_call(c, 0x08f04314);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eff17c;
  }
L_08eff160:;
  c->r[31] = 0x08eff168; c->r[5] = 0u + 4294946720u; psp_call(c, 0x08f04314);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eff17c;
  }
L_08eff170:;
  c->r[2] = 0xffa70000u;
  c->r[31] = 0x08eff17c; c->r[5] = c->r[2] | 0xd2e9u; psp_call(c, 0x08f04314);
L_08eff17c:;
  c->r[5] = 0u + 1u;
L_08eff180:;
  c->r[6] = 0u + 16u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eff194; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0428c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[19] + 0u;
  c->r[6] = c->r[18] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 100u;
  c->r[9] = 0u + 111u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eff1b8; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[5] = c->r[19] + 202u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[18] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 102u;
  c->r[9] = 0u + 111u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eff1dc; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[6] = 0u + 16u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[7] = 0u + 201u;
  c->r[31] = 0x08eff1f4; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0428c);
  c->r[5] = c->r[19] + 1u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[18] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 101u;
  c->r[9] = 0u + 111u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eff218; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[31] = 0x08eff220; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f04aec);
  c->r[4] = 0u + 13u;
  c->r[31] = 0x08eff22c; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08f04a0c);
  c->r[31] = 0x08eff234; c->r[4] = 0u + 4128u; libcharalist_f_08efccf4(c);
  c->r[3] = c->r[16] & 0xffffu;
  c->r[4] = c->r[3] << 1;
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 27180u;
  c->r[3] = c->r[3] + c->r[4];
  c->r[5] = LHU(c->r[3] + 0u);
  c->r[31] = 0x08eff254; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f04974);
  c->r[3] = c->r[19] + c->r[17];
  c->r[4] = c->r[3] << 6;
  c->r[3] = c->r[18] + 2u;
  c->r[5] = c->r[3] << 6;
  c->r[7] = c->r[2] + 0u;
  c->r[31] = 0x08eff270; c->r[6] = 0u + 12800u; psp_call(c, 0x08f04a3c);
  c->r[31] = 0x08eff278;  psp_call(c, 0x08f04af4);
L_08eff278:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[20] = LW(c->r[29] + 24u);
  c->r[19] = LW(c->r[29] + 20u);
  c->r[18] = LW(c->r[29] + 16u);
  c->r[17] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 32u; return;
}

void libcharalist_f_08eff298(CPU *c) {
  TRC(0x08eff298);
  HOOK(0x08eff298);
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
    c->r[16] = c->r[19] >> 1; if (t_) goto L_08eff2f0;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = 0u + 8u; if (t_) goto L_08eff2f4;
  }
L_08eff2f0:;
  c->r[17] = 0u + 0u;
L_08eff2f4:;
  c->r[31] = 0x08eff2fc; c->r[5] = LW(c->r[29] + 48u); psp_call(c, 0x08f03fec);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eff30c; c->r[6] = 0u + 0u; psp_call(c, 0x08f0435c);
  { uint32_t a = c->r[22], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eff35c;
  }
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eff320; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f04314);
  c->r[5] = 0u + 8u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eff338; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08f0428c);
  c->r[9] = c->r[17] + 48u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 46u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eff35c; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
L_08eff35c:;
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { divu_(c, c->r[23], c->r[19]); goto L_08eff36c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 44u); if (t_) goto L_08eff4f4;
  }
L_08eff36c:;
  c->r[3] = c->hi;
  c->r[1] = c->r[3] < c->r[16];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[19] - c->r[3]; goto L_08eff3d4; }
  }
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = (int32_t)a < 0;
    if (t_) { c->r[4] = c->r[3] >> 1; goto L_08eff390; }
  }
  c->f[0].u = c->r[3];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[1].f = (float)c->f[0].i; if (t_) goto L_08eff3a4;
  }
L_08eff390:;
  c->r[3] = c->r[3] & 0x1u;
  c->r[4] = c->r[4] | c->r[3];
  c->f[0].u = c->r[4];
  c->f[1].f = (float)c->f[0].i;
  c->f[1].f = c->f[1].f + c->f[1].f;
L_08eff3a4:;
  { uint32_t a = c->r[16], b = c->r[2]; (void)a; (void)b; int t_ = (int32_t)a < 0;
    if (t_) { c->r[4] = c->r[16] >> 1; goto L_08eff3b8; }
  }
  c->f[0].u = c->r[16];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[0].f = (float)c->f[0].i; if (t_) goto L_08eff3cc;
  }
L_08eff3b8:;
  c->r[3] = c->r[16] & 0x1u;
  c->r[4] = c->r[4] | c->r[3];
  c->f[0].u = c->r[4];
  c->f[0].f = (float)c->f[0].i;
  c->f[0].f = c->f[0].f + c->f[0].f;
L_08eff3cc:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[1].f = c->f[1].f / c->f[0].f; if (t_) goto L_08eff428;
  }
L_08eff3d4:;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = (int32_t)a < 0;
    if (t_) { c->r[4] = c->r[3] >> 1; goto L_08eff3e8; }
  }
  c->f[0].u = c->r[3];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[1].f = (float)c->f[0].i; if (t_) goto L_08eff3fc;
  }
L_08eff3e8:;
  c->r[3] = c->r[3] & 0x1u;
  c->r[4] = c->r[4] | c->r[3];
  c->f[0].u = c->r[4];
  c->f[1].f = (float)c->f[0].i;
  c->f[1].f = c->f[1].f + c->f[1].f;
L_08eff3fc:;
  { uint32_t a = c->r[16], b = c->r[2]; (void)a; (void)b; int t_ = (int32_t)a < 0;
    if (t_) { c->r[4] = c->r[16] >> 1; goto L_08eff410; }
  }
  c->f[0].u = c->r[16];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[0].f = (float)c->f[0].i; if (t_) goto L_08eff424;
  }
L_08eff410:;
  c->r[3] = c->r[16] & 0x1u;
  c->r[4] = c->r[4] | c->r[3];
  c->f[0].u = c->r[4];
  c->f[0].f = (float)c->f[0].i;
  c->f[0].f = c->f[0].f + c->f[0].f;
L_08eff424:;
  c->f[1].f = c->f[1].f / c->f[0].f;
L_08eff428:;
  c->f[0].u = 0u;
  { float a = c->f[1].f, b = c->f[0].f; c->cc = a<b; }
  { uint32_t a = c->r[8], b = c->r[2]; (void)a; (void)b; int t_ = !c->cc;
    if (t_) { c->r[3] = 0x3f800000u; goto L_08eff444; }
  }
  c->f[1].u = c->f[0].u;
  c->r[3] = 0x3f800000u;
L_08eff444:;
  c->f[0].u = c->r[3];
  { float a = c->f[1].f, b = c->f[0].f; c->cc = a<=b||isunordered(a,b); }
  { uint32_t a = c->r[8], b = c->r[3]; (void)a; (void)b; int t_ = c->cc;
    if (t_) { c->r[3] = 0x437f0000u; goto L_08eff460; }
  }
  c->f[1].u = c->f[0].u;
  c->r[3] = 0x437f0000u;
L_08eff460:;
  c->f[0].u = c->r[3];
  c->f[1].f = c->f[0].f * c->f[1].f;
  c->r[3] = 0x4f000000u;
  c->f[0].u = c->r[3];
  { float a = c->f[0].f, b = c->f[1].f; c->cc = a<=b; }
  { uint32_t a = c->r[8], b = c->r[3]; (void)a; (void)b; int t_ = c->cc;
    if (t_) { c->f[0].f = c->f[1].f - c->f[0].f; goto L_08eff48c; }
  }
  c->f[0].i = f2i_(c->f[1].f, 1);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[3] = c->f[0].u; if (t_) goto L_08eff49c;
  }
L_08eff48c:;
  c->r[3] = 0u + 4294934528u;
  c->f[0].i = f2i_(c->f[0].f, 1);
  c->r[4] = c->f[0].u;
  c->r[3] = c->r[4] | c->r[3];
L_08eff49c:;
  c->r[4] = c->r[3] << 24;
  c->r[3] = 0xff0000u;
  c->r[3] = c->r[3] | 0xffffu;
  c->r[5] = c->r[4] | c->r[3];
  c->r[31] = 0x08eff4b4; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f04314);
  c->r[5] = 0u + 8u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eff4cc; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08f0428c);
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[9] = c->r[17] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 46u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eff4f0; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[31] = LW(c->r[29] + 44u);
L_08eff4f4:;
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

void libcharalist_f_08eff51c(CPU *c) {
  TRC(0x08eff51c);
  HOOK(0x08eff51c);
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
  c->r[31] = 0x08eff574; c->r[30] = c->r[19] + 4294967294u; libcharalist_f_08efccf4(c);
  c->r[22] = c->r[2] + 0u;
  { uint32_t a = c->r[22], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[1] = (int32_t)c->r[18] < (int32_t)c->r[17]; goto L_08eff588; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[23] + 0u; if (t_) goto L_08eff7f0;
  }
L_08eff588:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { { int64_t p = (int64_t)(int32_t)c->r[18] * (int32_t)c->r[30]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); } goto L_08eff59c; }
  }
  c->r[16] = c->r[30] + 0u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[29] + 68u), 0u); if (t_) goto L_08eff5e0;
  }
L_08eff59c:;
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
L_08eff5e0:;
  c->r[4] = c->r[23] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eff5f0; c->r[6] = 0u + 0u; psp_call(c, 0x08f0435c);
  c->r[23] = c->r[2] + 0u;
  c->r[4] = c->r[23] + 0u;
  c->r[31] = 0x08eff600; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f04314);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eff60c; c->r[5] = c->r[22] + 0u; psp_call(c, 0x08f03fec);
  c->r[5] = 0u + 8u;
  c->r[6] = 0u + 5u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eff624; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0428c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 55u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eff648; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[30] = c->r[20] + c->r[19];
  c->r[6] = c->r[30] + 4294967291u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 55u;
  c->r[9] = 0u + 15u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eff670; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[5] = 0u + 8u;
  c->r[8] = c->r[19] + 4294967286u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 5u;
  c->r[31] = 0x08eff688; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08f0428c);
  c->r[6] = c->r[20] + 5u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 55u;
  c->r[9] = 0u + 5u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eff6ac; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[5] = 0u + 4u;
  c->r[6] = 0u + 5u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eff6c4; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0428c);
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
  c->r[31] = 0x08eff704; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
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
  c->r[31] = 0x08eff738; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[5] = 0u + 4u;
  c->r[8] = c->r[16] + 4294967286u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 5u;
  c->r[31] = 0x08eff750; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08f0428c);
  c->r[6] = c->r[23] + 7u;
  c->r[9] = c->r[19] + 25u;
  c->r[5] = c->r[21] + 2u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 55u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eff774; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[31] = 0x08eff77c; c->r[19] = c->r[2] + 0u; psp_call(c, 0x08f03f7c);
  c->r[31] = 0x08eff784; c->r[16] = LW(c->r[2] + 4u); psp_call(c, 0x08f03f7c);
  SW((c->r[29] + 0u), c->r[22]);
  c->r[3] = LW(c->r[29] + 76u);
  c->r[11] = LW(c->r[2] + 0u);
  c->r[6] = c->r[20] + 4294967289u;
  c->r[4] = c->r[19] + 0u;
  c->r[8] = c->r[16] + 0u;
  c->r[9] = (int32_t)0u < (int32_t)c->r[3];
  c->r[5] = c->r[21] + 0u;
  c->r[7] = 0u + 0u;
  c->r[31] = 0x08eff7b0; c->r[10] = 0u + 1u; libcharalist_f_08eff298(c);
  c->r[31] = 0x08eff7b8; c->r[19] = c->r[2] + 0u; psp_call(c, 0x08f03f7c);
  c->r[31] = 0x08eff7c0; c->r[16] = LW(c->r[2] + 4u); psp_call(c, 0x08f03f7c);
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
  c->r[31] = 0x08eff7f0; c->r[10] = c->r[7] + 0u; libcharalist_f_08eff298(c);
L_08eff7f0:;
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

void libcharalist_f_08eff820(CPU *c) {
  TRC(0x08eff820);
  HOOK(0x08eff820);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[16] = c->r[4] + 0u;
  c->r[31] = 0x08eff838; c->r[4] = 0u + 4099u; libcharalist_f_08efccf4(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08eff848; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[16] + 0u; if (t_) goto L_08eff95c;
  }
L_08eff848:;
  c->r[31] = 0x08eff850; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08f03fec);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08eff860; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f04314);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eff870; c->r[6] = 0u + 0u; psp_call(c, 0x08f0435c);
  c->r[5] = 0u + 12u;
  c->r[6] = 0u + 23u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eff888; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0428c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 0u;
  c->r[9] = 0u + 20u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eff8ac; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 468u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 13u;
  c->r[9] = 0u + 20u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eff8d0; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[6] = 0u + 23u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[7] = 0u + 456u;
  c->r[31] = 0x08eff8e8; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0428c);
  c->r[5] = 0u + 12u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = c->r[5] + 0u;
  c->r[9] = 0u + 20u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eff90c; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[4] = 0u + 14u;
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08eff91c; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08f04a0c);
  c->r[31] = 0x08eff924; c->r[4] = 0u + 4294967295u; psp_call(c, 0x08f04a1c);
  c->r[31] = 0x08eff92c; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08f04aec);
  c->r[31] = 0x08eff934; c->r[4] = 0u + 4128u; libcharalist_f_08efccf4(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eff940; c->r[5] = 0u + 3u; psp_call(c, 0x08f04974);
  c->r[7] = c->r[2] + 0u;
  c->r[4] = 0u + 512u;
  c->r[5] = 0u + 256u;
  c->r[31] = 0x08eff954; c->r[6] = 0u + 30208u; psp_call(c, 0x08f04a3c);
  c->r[31] = 0x08eff95c;  psp_call(c, 0x08f04af4);
L_08eff95c:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcharalist_f_08eff96c(CPU *c) {
  TRC(0x08eff96c);
  HOOK(0x08eff96c);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[16] = c->r[5] + 0u;
  c->r[31] = 0x08eff984; c->r[5] = 0u + 1u; psp_call(c, 0x08f0424c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eff990; c->r[5] = 0u + 9u; psp_call(c, 0x08f0424c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 4u;
  c->r[31] = 0x08eff9a0; c->r[6] = 0u + 0u; psp_call(c, 0x08f04364);
  c->r[3] = c->r[16] & 0xffu;
  c->r[5] = c->r[3] << 24;
  c->r[31] = 0x08eff9b0; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f04314);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 480u;
  c->r[31] = 0x08eff9c8; c->r[8] = 0u + 272u; psp_call(c, 0x08f0428c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 0u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eff9ec; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eff9f8; c->r[5] = 0u + 9u; psp_call(c, 0x08f04244);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08effa08; c->r[6] = 0u + 1u; psp_call(c, 0x08f04364);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08effa14; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f04314);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08effa20; c->r[5] = 0u + 1u; psp_call(c, 0x08f04244);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcharalist_f_08effa30(CPU *c) {
  TRC(0x08effa30);
  HOOK(0x08effa30);
  c->r[29] = c->r[29] + 4294967248u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[20]);
  SW((c->r[29] + 20u), c->r[19]);
  SW((c->r[29] + 16u), c->r[18]);
  SW((c->r[29] + 12u), c->r[17]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[2] = 0x8f00000u;
  c->r[5] = LBU(c->r[2] + 30886u);
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 30888u;
  c->r[7] = c->r[5] & 0x3u;
  c->r[6] = c->r[7] << 1;
  c->r[3] = c->r[3] + c->r[6];
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 30894u;
  c->r[5] = LHU(c->r[3] + 0u);
  c->r[2] = c->r[2] + c->r[6];
  c->r[3] = LHU(c->r[2] + 0u);
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 30902u;
  c->r[2] = c->r[2] + c->r[6];
  c->r[2] = LHU(c->r[2] + 0u);
  c->r[3] = c->r[5] + c->r[3];
  c->r[2] = (int32_t)c->r[3] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08effaa4; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = 0u + 0u; if (t_) goto L_08effabc;
  }
L_08effaa4:;
  c->r[5] = c->r[7] << 2;
  c->r[2] = c->r[2] + 30908u;
  c->r[2] = c->r[2] + c->r[5];
  c->r[2] = LW(c->r[2] + 0u);
  c->r[3] = c->r[3] << 4;
  c->r[17] = c->r[2] + c->r[3];
L_08effabc:;
  c->r[2] = 0x8f00000u;
  c->r[3] = LH(c->r[2] + 27212u);
  c->r[5] = c->r[17] + 0u;
  c->r[2] = 0x8f00000u;
  c->r[2] = LH(c->r[2] + 27214u);
  SH((c->r[29] + 44u), c->r[3]);
  c->r[31] = 0x08effadc; SH((c->r[29] + 46u), c->r[2]); libcharalist_f_08f001d0(c);
  c->r[4] = c->r[2] + 0u;
  c->r[2] = 0x8f00000u;
  c->r[3] = LHU(c->r[2] + 30954u);
  c->r[1] = (int32_t)c->r[3] < 12;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[19] = 0u + 8u; if (t_) goto L_08effb28;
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
L_08effb28:;
  c->r[5] = c->r[19] + 0u;
  c->r[31] = 0x08effb34; c->r[6] = 0u + 34u; libcharalist_f_08effdd8(c);
  c->r[4] = 0u + 14u;
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08effb44; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08f04a0c);
  c->r[31] = 0x08effb4c; c->r[4] = 0u + 4294967295u; psp_call(c, 0x08f04a1c);
  c->r[31] = 0x08effb54; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08f04aec);
  c->r[31] = 0x08effb5c; c->r[4] = 0u + 4128u; libcharalist_f_08efccf4(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08effb68; c->r[5] = 0u + 10u; psp_call(c, 0x08f04974);
  c->r[7] = c->r[2] + 0u;
  c->r[3] = c->r[19] + 7u;
  c->r[2] = 0u + 480u;
  c->r[2] = c->r[2] - c->r[3];
  c->r[18] = c->r[2] << 6;
  c->r[16] = c->r[3] << 6;
  c->r[4] = c->r[16] + 0u;
  c->r[5] = 0u + 3072u;
  c->r[31] = 0x08effb90; c->r[6] = c->r[18] + 0u; psp_call(c, 0x08f04a3c);
  c->r[31] = 0x08effb98;  psp_call(c, 0x08f04b04);
  c->r[20] = c->r[2] + 0u;
  c->r[31] = 0x08effba4; c->r[4] = 0u + 4128u; libcharalist_f_08efccf4(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08effbb0; c->r[5] = 0u + 11u; psp_call(c, 0x08f04974);
  c->r[4] = c->r[16] + 0u;
  c->r[6] = c->r[18] + 0u;
  c->r[7] = c->r[2] + 0u;
  c->r[31] = 0x08effbc4; c->r[5] = 0u + 4096u; psp_call(c, 0x08f04a3c);
  c->r[31] = 0x08effbcc;  psp_call(c, 0x08f04b04);
  c->r[1] = (int32_t)c->r[20] < (int32_t)c->r[2];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[20] + 0u; goto L_08effbe8; }
  }
  c->r[31] = 0x08effbe0;  psp_call(c, 0x08f04b04);
  c->r[20] = c->r[2] + 0u;
  c->r[4] = c->r[20] + 0u;
L_08effbe8:;
  c->r[5] = 0u + 3008u;
  c->r[6] = 0u + 2048u;
  c->r[31] = 0x08effbf8; c->r[7] = c->r[29] + 44u; psp_call(c, 0x08f04a3c);
  c->r[4] = c->r[20] + 0u;
  c->r[5] = 0u + 4096u;
  c->r[6] = 0u + 2048u;
  c->r[31] = 0x08effc0c; c->r[7] = c->r[29] + 44u; psp_call(c, 0x08f04a3c);
  c->r[31] = 0x08effc14;  psp_call(c, 0x08f04b04);
  c->r[4] = 0u + 16u;
  c->r[16] = (uint32_t)((int32_t)c->r[2] >> 6);
  c->r[31] = 0x08effc24; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08f04a0c);
  c->r[2] = LHU(c->r[17] + 0u);
  c->r[4] = c->r[16] + 7u;
  c->r[5] = 0u + 46u;
  c->r[6] = 0u + 200u;
  c->r[31] = 0x08effc3c; c->r[7] = c->r[2] & 0x3ffu; libcharalist_f_08efeff0(c);
  c->r[4] = 0u + 14u;
  c->r[31] = 0x08effc48; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08f04a0c);
  c->r[2] = 0xff160000u;
  c->r[31] = 0x08effc54; c->r[4] = c->r[2] | 0x3a4au; psp_call(c, 0x08f04a1c);
  c->r[31] = 0x08effc5c;  psp_call(c, 0x08f04af4);
  c->r[3] = LW(c->r[17] + 8u);
  c->r[18] = c->r[2] + 0u;
  c->r[2] = LBU(c->r[3] + 0u);
  c->r[2] = c->r[2] << 28;
  c->r[2] = c->r[2] >> 30;
  c->r[2] = c->r[2] << 2;
  c->r[2] = c->r[2] + c->r[3];
  c->r[20] = LW(c->r[2] + 20u);
  { uint32_t a = c->r[20], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0xff000000u; goto L_08effd5c; }
  }
  c->r[31] = 0x08effc8c;  psp_call(c, 0x08f048bc);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[18] + 0u; goto L_08effca0; }
  }
  c->r[31] = 0x08effc9c; c->r[4] = 0u + 1u; psp_call(c, 0x08f04acc);
  c->r[4] = c->r[18] + 0u;
L_08effca0:;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 85u;
  c->r[7] = 0u + 480u;
  c->r[31] = 0x08effcb4; c->r[8] = 0u + 153u; psp_call(c, 0x08f043d4);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08effcc0; c->r[5] = 0u + 2u; psp_call(c, 0x08f04244);
  c->r[31] = 0x08effcc8; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f04aec);
  c->r[2] = c->r[19] + 11u;
  c->r[4] = c->r[2] << 6;
  c->r[2] = 0x8f00000u;
  c->r[3] = LW(c->r[2] + 30920u);
  c->r[5] = 0u + 5440u;
  c->r[8] = c->r[20] + 0u;
  c->r[2] = 0x8f00000u;
  c->r[2] = LW(c->r[2] + 30924u);
  c->r[5] = c->r[5] - c->r[3];
  c->r[6] = 0u + 16768u;
  c->r[7] = c->r[2] + 9792u;
  c->r[31] = 0x08effcfc; c->r[9] = 0u + 4294967295u; psp_call(c, 0x08f04a44);
  c->r[31] = 0x08effd04;  psp_call(c, 0x08f04af4);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08effd10; c->r[5] = 0u + 2u; psp_call(c, 0x08f0424c);
  c->r[3] = 0x8f00000u;
  c->r[8] = LW(c->r[3] + 30920u);
  c->r[5] = c->r[19] + 274u;
  c->r[4] = c->r[2] + 0u;
  c->r[3] = 0x8f00000u;
  c->r[3] = LW(c->r[3] + 30924u);
  c->r[6] = 0u + 91u;
  c->r[7] = 0u + 141u;
  c->r[10] = c->r[3] + 9792u;
  c->r[9] = 0u + 9792u;
  c->r[31] = 0x08effd40; c->r[11] = 0u + 0u; libcharalist_f_08eff51c(c);
  c->r[31] = 0x08effd48; c->r[18] = c->r[2] + 0u; psp_call(c, 0x08f048bc);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08effd58;
  }
  c->r[31] = 0x08effd58; c->r[4] = 0u + 0u; psp_call(c, 0x08f04acc);
L_08effd58:;
  c->r[4] = 0xff000000u;
L_08effd5c:;
  c->r[31] = 0x08effd64;  psp_call(c, 0x08f04a1c);
  c->r[3] = LW(c->r[17] + 8u);
  c->r[5] = c->r[16] + 4u;
  c->r[4] = c->r[18] + 0u;
  c->r[2] = LBU(c->r[3] + 0u);
  c->r[6] = 0u + 62u;
  c->r[2] = c->r[2] << 28;
  c->r[2] = c->r[2] >> 30;
  c->r[2] = c->r[2] + c->r[3];
  c->r[8] = LBU(c->r[2] + 16u);
  c->r[31] = 0x08effd90; c->r[7] = 0u + 3u; libcharalist_f_08eff098(c);
  c->r[3] = LW(c->r[17] + 8u);
  c->r[3] = LBU(c->r[3] + 0u);
  c->r[3] = c->r[3] << 25;
  c->r[3] = c->r[3] >> 31;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 28u); goto L_08effdbc; }
  }
  c->r[3] = 0x8f00000u;
  c->r[5] = LHU(c->r[3] + 30900u);
  c->r[31] = 0x08effdb8; c->r[4] = c->r[2] + 0u; libcharalist_f_08f0038c(c);
  c->r[31] = LW(c->r[29] + 28u);
L_08effdbc:;
  c->r[20] = LW(c->r[29] + 24u);
  c->r[19] = LW(c->r[29] + 20u);
  c->r[18] = LW(c->r[29] + 16u);
  c->r[17] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 48u; return;
}

void libcharalist_f_08effdd8(CPU *c) {
  TRC(0x08effdd8);
  HOOK(0x08effdd8);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  SW((c->r[29] + 0u), c->r[16]);
  c->r[18] = c->r[4] + 0u;
  c->r[17] = c->r[5] + 0u;
  c->r[16] = c->r[6] + 0u;
  c->r[31] = 0x08effe00; c->r[4] = 0u + 4099u; libcharalist_f_08efccf4(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[18] + 0u; goto L_08effe10; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[18] + 0u; if (t_) goto L_08f001b8;
  }
L_08effe10:;
  c->r[31] = 0x08effe18; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08f03fec);
  c->r[18] = c->r[2] + 0u;
  c->r[4] = c->r[18] + 0u;
  c->r[31] = 0x08effe28; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f04314);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08effe38; c->r[6] = 0u + 0u; psp_call(c, 0x08f0435c);
  c->r[5] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08effe50; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08f0428c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[17] + 0u;
  c->r[6] = c->r[16] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 236u;
  c->r[9] = 0u + 82u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08effe74; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[5] = c->r[17] + 285u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[16] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 250u;
  c->r[9] = 0u + 82u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08effe98; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[6] = c->r[16] + 210u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[17] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 236u;
  c->r[9] = 0u + 96u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08effebc; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[5] = c->r[17] + 285u;
  c->r[6] = c->r[16] + 210u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 250u;
  c->r[9] = 0u + 96u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08effee0; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[6] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[7] = 0u + 279u;
  c->r[31] = 0x08effef8; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0428c);
  c->r[5] = c->r[17] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[16] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 242u;
  c->r[9] = 0u + 82u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efff1c; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[5] = c->r[17] + 6u;
  c->r[6] = c->r[16] + 210u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 242u;
  c->r[9] = 0u + 96u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efff40; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[5] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 1u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efff58; c->r[8] = 0u + 204u; psp_call(c, 0x08f0428c);
  c->r[6] = c->r[16] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[17] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 236u;
  c->r[9] = 0u + 88u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efff7c; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[5] = c->r[17] + 285u;
  c->r[6] = c->r[16] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 250u;
  c->r[9] = 0u + 88u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efffa0; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[5] = 0u + 1u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = 0u + 279u;
  c->r[31] = 0x08efffb8; c->r[8] = 0u + 204u; psp_call(c, 0x08f0428c);
  c->r[5] = c->r[17] + 6u;
  c->r[6] = c->r[16] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 242u;
  c->r[9] = 0u + 88u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efffdc; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[5] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[8] = c->r[5] + 0u;
  c->r[17] = c->r[17] + 5u;
  c->r[31] = 0x08effffc; c->r[16] = c->r[16] + 45u; psp_call(c, 0x08f0428c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[17] + 0u;
  c->r[6] = c->r[16] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 236u;
  c->r[9] = 0u + 102u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08f00020; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[6] = c->r[16] + 159u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[17] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 236u;
  c->r[9] = 0u + 116u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08f00044; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[5] = 0u + 12u;
  c->r[6] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08f0005c; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0428c);
  c->r[5] = c->r[17] + 268u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[16] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 244u;
  c->r[9] = 0u + 102u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08f00080; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[5] = c->r[17] + 268u;
  c->r[6] = c->r[16] + 159u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 244u;
  c->r[9] = 0u + 116u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08f000a4; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[6] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[7] = 0u + 262u;
  c->r[31] = 0x08f000bc; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0428c);
  c->r[5] = c->r[17] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[16] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 242u;
  c->r[9] = 0u + 102u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08f000e0; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[5] = c->r[17] + 6u;
  c->r[6] = c->r[16] + 159u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 242u;
  c->r[9] = 0u + 116u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08f00104; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[5] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 1u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08f0011c; c->r[8] = 0u + 153u; psp_call(c, 0x08f0428c);
  c->r[6] = c->r[16] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[17] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 236u;
  c->r[9] = 0u + 108u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08f00140; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[5] = 0u + 12u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 1u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08f00158; c->r[8] = 0u + 153u; psp_call(c, 0x08f0428c);
  c->r[5] = c->r[17] + 268u;
  c->r[6] = c->r[16] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 244u;
  c->r[9] = 0u + 108u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08f0017c; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[5] = 0u + 1u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = 0u + 262u;
  c->r[31] = 0x08f00194; c->r[8] = 0u + 153u; psp_call(c, 0x08f0428c);
  c->r[5] = c->r[17] + 6u;
  c->r[6] = c->r[16] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 242u;
  c->r[9] = 0u + 108u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08f001b8; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
L_08f001b8:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcharalist_f_08f001d0(CPU *c) {
  TRC(0x08f001d0);
  HOOK(0x08f001d0);
  c->r[29] = c->r[29] + 4294967168u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  c->r[18] = c->r[5] + 0u;
  c->r[19] = c->r[4] + 0u;
  SW((c->r[29] + 16u), c->r[17]);
  c->r[4] = c->r[18] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08f001fc; SW((c->r[29] + 12u), c->r[16]); libcharalist_f_08efcde0(c);
  c->r[17] = c->r[2] + 0u;
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[18] + 0u; goto L_08f00210; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[19] + 0u; if (t_) goto L_08f00370;
  }
L_08f00210:;
  c->r[31] = 0x08f00218; c->r[5] = 0u + 1u; libcharalist_f_08efcde0(c);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[29] + 32u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08f0022c; c->r[6] = 0u + 96u; psp_call(c, 0x08f02dac);
  c->r[31] = 0x08f00234;  psp_call(c, 0x08f03f7c);
  c->r[4] = LW(c->r[2] + 0u);
  c->r[3] = 0x10000u;
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 30958u);
  SW((c->r[29] + 32u), c->r[4]);
  c->r[2] = c->r[2] & 0x3u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[29] + 44u), c->r[3]); if (t_) goto L_08f00278;
  }
  c->r[2] = c->r[3] | 0x4u;
  SW((c->r[29] + 44u), c->r[2]);
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 30959u);
  c->r[2] = 0u + 255u;
  SW((c->r[29] + 104u), c->r[2]);
  SW((c->r[29] + 108u), c->r[3]);
  SW((c->r[29] + 100u), c->r[2]);
  SW((c->r[29] + 96u), c->r[2]);
L_08f00278:;
  c->r[3] = LHU(c->r[18] + 0u);
  c->r[2] = 0u + 400u;
  c->r[4] = c->r[3] & 0x3ffu;
  c->r[3] = 0u + 17u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    c->r[6] = 0u + 250u; if (t_) goto L_08f00298;
  }
  c->r[2] = 0u + 520u;
  c->r[6] = 0u + 495u;
L_08f00298:;
  c->r[3] = 0x8f00000u;
  c->r[5] = LHU(c->r[3] + 30954u);
  { int64_t p = (int64_t)(int32_t)c->r[5] * (int32_t)c->r[6]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = 0x2aaa0000u;
  c->r[4] = c->r[3] | 0xaaabu;
  c->r[3] = 0x8f00000u;
  c->r[3] = LHU(c->r[3] + 30956u);
  c->r[5] = c->lo;
  { int64_t p = (int64_t)(int32_t)c->r[4] * (int32_t)c->r[5]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[4] = c->hi;
  c->r[5] = c->r[5] >> 31;
  c->r[4] = (uint32_t)((int32_t)c->r[4] >> 1);
  c->r[5] = c->r[4] + c->r[5];
  c->r[1] = (int32_t)c->r[5] < (int32_t)c->r[3];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[5]; goto L_08f002fc; }
  }
  c->r[4] = c->r[3] + 4294967276u;
  c->r[1] = (int32_t)c->r[4] < (int32_t)c->r[5];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0x8f00000u; goto L_08f002f4; }
  }
  c->r[3] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 30956u), c->r[5]); if (t_) goto L_08f00324;
  }
L_08f002f4:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 30956u), c->r[4]); if (t_) goto L_08f00324;
  }
L_08f002fc:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00324;
  }
  c->r[4] = c->r[3] + 20u;
  c->r[1] = (int32_t)c->r[5] < (int32_t)c->r[4];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0x8f00000u; goto L_08f00320; }
  }
  c->r[3] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 30956u), c->r[5]); if (t_) goto L_08f00324;
  }
L_08f00320:;
  SH((c->r[3] + 30956u), c->r[4]);
L_08f00324:;
  c->r[3] = 0x8f00000u;
  c->r[3] = LHU(c->r[3] + 30956u);
  c->r[4] = c->r[19] + 0u;
  c->r[2] = c->r[2] - c->r[3];
  c->f[0].u = c->r[2];
  c->f[0].f = (float)c->f[0].i;
  c->r[31] = 0x08f00344; SW((c->r[29] + 52u), c->f[0].u); psp_call(c, 0x08f03f04);
  c->r[19] = c->r[2] + 0u;
  c->r[5] = c->r[17] + 0u;
  c->r[4] = c->r[19] + 0u;
  c->r[31] = 0x08f00358; c->r[6] = c->r[29] + 32u; psp_call(c, 0x08f03ef4);
  c->r[5] = c->r[16] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08f00368; c->r[6] = c->r[29] + 32u; psp_call(c, 0x08f03ef4);
  c->r[31] = 0x08f00370; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f03f0c);
L_08f00370:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 128u; return;
}

void libcharalist_f_08f0038c(CPU *c) {
  TRC(0x08f0038c);
  HOOK(0x08f0038c);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  SW((c->r[29] + 16u), c->r[17]);
  SW((c->r[29] + 12u), c->r[16]);
  c->r[16] = c->r[4] + 0u;
  c->r[19] = c->r[5] + 0u;
  c->r[31] = 0x08f003b4; c->r[4] = 0u + 4104u; libcharalist_f_08efccf4(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08f003c4; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[16] + 0u; if (t_) goto L_08f00634;
  }
L_08f003c4:;
  c->r[31] = 0x08f003cc; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08f03fec);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08f003dc; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f04314);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08f003ec; c->r[6] = 0u + 0u; psp_call(c, 0x08f0435c);
  c->r[3] = 0x8f00000u;
  c->r[4] = LHU(c->r[3] + 30954u);
  c->r[1] = (int32_t)c->r[4] < 12;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = 0u + 252u; if (t_) goto L_08f00434;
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
L_08f00434:;
  c->r[5] = 0u + 64u;
  c->r[6] = 0u + 20u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08f0044c; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0428c);
  c->r[18] = 0u + 0u;
  c->r[16] = 0u + 0u;
L_08f00454:;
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
  c->r[31] = 0x08f00488; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[18] = c->r[18] + 1u;
  c->r[3] = (int32_t)c->r[18] < 4;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + 64u; if (t_) goto L_08f00454;
  }
  c->r[5] = 0u + 42u;
  c->r[6] = 0u + 20u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08f004b0; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0428c);
  c->r[5] = c->r[18] << 6;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[17] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 0u;
  c->r[9] = 0u + 40u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08f004d4; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[31] = 0x08f004dc; c->r[16] = c->r[2] + 0u; psp_call(c, 0x08f03f7c);
  c->r[2] = LW(c->r[2] + 0u);
  c->r[2] = (c->r[2] >> 3) & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f0058c;
  }
  { uint32_t a = c->r[19], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08f00534;
  }
  c->r[5] = 0u + 6u;
  c->r[6] = 0u + 10u;
  c->r[4] = c->r[16] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08f0050c; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0428c);
  c->r[6] = c->r[17] + 4u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 101u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 42u;
  c->r[9] = 0u + 44u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08f00530; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[16] = c->r[2] + 0u;
L_08f00534:;
  c->r[2] = 0x8f00000u;
  c->r[2] = LHU(c->r[2] + 30972u);
  c->r[2] = c->r[2] + 4294967295u;
  c->r[1] = (int32_t)c->r[19] < (int32_t)c->r[2];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f0058c;
  }
  c->r[5] = 0u + 6u;
  c->r[6] = 0u + 10u;
  c->r[4] = c->r[16] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08f00564; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0428c);
  c->r[6] = c->r[17] + 4u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 289u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 48u;
  c->r[9] = 0u + 44u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08f00588; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[16] = c->r[2] + 0u;
L_08f0058c:;
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 30964u);
  c->r[2] = c->r[2] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 11u; goto L_08f005a8; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[16] + 0u; if (t_) goto L_08f00634;
  }
L_08f005a8:;
  c->r[31] = 0x08f005b0; c->r[5] = 0u + 14u; psp_call(c, 0x08f04a0c);
  c->r[31] = 0x08f005b8; c->r[4] = 0xff000000u; psp_call(c, 0x08f04a1c);
  c->r[31] = 0x08f005c0; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08f04aec);
  c->r[5] = c->r[17] + 3u;
  c->r[6] = c->r[19] + 1u;
  c->r[31] = 0x08f005d0; c->r[4] = 0u + 96u; libcharalist_f_08efec9c(c);
  c->r[4] = 0u + 14u;
  c->r[31] = 0x08f005dc; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08f04a0c);
  c->r[31] = 0x08f005e4; c->r[4] = 0u + 4128u; libcharalist_f_08efccf4(c);
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[19] << 1;
  c->r[3] = c->r[3] + 30974u;
  c->r[3] = c->r[3] + c->r[4];
  c->r[5] = LHU(c->r[3] + 0u);
  c->r[4] = c->r[2] + 0u;
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 27216u;
  c->r[2] = c->r[5] << 1;
  c->r[2] = c->r[3] + c->r[2];
  c->r[31] = 0x08f00614; c->r[5] = LHU(c->r[2] + 0u); psp_call(c, 0x08f04974);
  c->r[3] = c->r[17] + 3u;
  c->r[5] = c->r[3] << 6;
  c->r[7] = c->r[2] + 0u;
  c->r[4] = 0u + 7168u;
  c->r[31] = 0x08f0062c; c->r[6] = 0u + 11008u; psp_call(c, 0x08f04a4c);
  c->r[31] = 0x08f00634;  psp_call(c, 0x08f04af4);
L_08f00634:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 32u; return;
}

void libcharalist_f_08f00650(CPU *c) {
  TRC(0x08f00650);
  HOOK(0x08f00650);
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
    c->r[16] = c->r[7] + 0u; if (t_) goto L_08f0068c;
  }
  c->r[31] = 0x08f00684; c->r[4] = 0u + 4100u; libcharalist_f_08efccf4(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00694;
  }
L_08f0068c:;
  c->r[31] = 0x08f00694; c->r[4] = 0u + 4101u; libcharalist_f_08efccf4(c);
L_08f00694:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[19] + 0u; goto L_08f006a4; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[19] + 0u; if (t_) goto L_08f0073c;
  }
L_08f006a4:;
  c->r[31] = 0x08f006ac; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08f03fec);
  c->r[19] = c->r[2] + 0u;
  c->r[4] = c->r[19] + 0u;
  c->r[31] = 0x08f006bc; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f04314);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08f006cc; c->r[6] = 0u + 0u; psp_call(c, 0x08f0435c);
  c->r[5] = 0u + 40u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08f006e4; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08f0428c);
  { uint32_t a = c->r[16], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[4] = c->r[16] & 0x7u; if (t_) goto L_08f006f8;
  }
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[4] << 2; goto L_08f006fc; }
  }
  c->r[4] = c->r[4] + 4294967288u;
L_08f006f8:;
  c->r[3] = c->r[4] << 2;
L_08f006fc:;
  c->r[3] = c->r[3] + c->r[4];
  c->r[8] = c->r[3] << 3;
  { uint32_t a = c->r[16], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[4] = (uint32_t)((int32_t)c->r[16] >> 3); if (t_) goto L_08f00714;
  }
  c->r[3] = c->r[16] + 7u;
  c->r[4] = (uint32_t)((int32_t)c->r[3] >> 3);
L_08f00714:;
  c->r[3] = c->r[4] << 2;
  c->r[3] = c->r[3] + c->r[4];
  c->r[5] = c->r[18] + 0u;
  c->r[6] = c->r[17] + 0u;
  c->r[9] = c->r[3] << 3;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08f0073c; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
L_08f0073c:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 32u; return;
}

void libcharalist_f_08f00758(CPU *c) {
  TRC(0x08f00758);
  HOOK(0x08f00758);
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
  c->r[31] = 0x08f00790; c->r[4] = 0u + 4099u; libcharalist_f_08efccf4(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08f007a0; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[16] + 0u; if (t_) goto L_08f00948;
  }
L_08f007a0:;
  c->r[31] = 0x08f007a8; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08f03fec);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08f007b8; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f04314);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08f007c8; c->r[6] = 0u + 0u; psp_call(c, 0x08f0435c);
  c->r[5] = 0u + 13u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08f007e0; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08f0428c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[20] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 230u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08f00804; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[31] = 0x08f0080c; c->r[16] = c->r[2] + 0u; psp_call(c, 0x08f03f7c);
  c->r[2] = LW(c->r[2] + 0u);
  c->r[2] = (c->r[2] >> 3) & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 4100u; goto L_08f008a8; }
  }
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[5] = 0u + 8u; goto L_08f00868; }
  }
  c->r[5] = 0u + 8u;
  c->r[6] = 0u + 11u;
  c->r[4] = c->r[16] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08f0083c; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0428c);
  c->r[5] = c->r[20] + 12u;
  c->r[6] = c->r[19] + 1u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 205u;
  c->r[9] = 0u + 16u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08f00860; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = c->r[2] + 0u; if (t_) goto L_08f008a4;
  }
L_08f00868:;
  c->r[6] = 0u + 11u;
  c->r[4] = c->r[16] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08f0087c; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0428c);
  c->r[5] = c->r[20] + 4294967288u;
  c->r[6] = c->r[19] + 1u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 213u;
  c->r[9] = 0u + 16u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08f008a0; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[16] = c->r[2] + 0u;
L_08f008a4:;
  c->r[4] = 0u + 4100u;
L_08f008a8:;
  c->r[31] = 0x08f008b0;  libcharalist_f_08efccf4(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08f008c0; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[16] + 0u; if (t_) goto L_08f00948;
  }
L_08f008c0:;
  c->r[31] = 0x08f008c8; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08f03fec);
  c->r[5] = 0u + 1u;
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08f008d8; c->r[6] = c->r[5] + 0u; psp_call(c, 0x08f0435c);
  c->r[5] = 0u + 40u;
  c->r[7] = 0u + 10u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[31] = 0x08f008f0; c->r[8] = c->r[7] + 0u; psp_call(c, 0x08f0428c);
  c->r[5] = c->r[20] + 1u;
  c->r[6] = c->r[19] + 1u;
  { uint32_t a = c->r[18], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[4] = c->r[18] & 0x7u; if (t_) goto L_08f0090c;
  }
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[4] << 2; goto L_08f00910; }
  }
  c->r[4] = c->r[4] + 4294967288u;
L_08f0090c:;
  c->r[3] = c->r[4] << 2;
L_08f00910:;
  c->r[3] = c->r[3] + c->r[4];
  c->r[8] = c->r[3] << 3;
  { uint32_t a = c->r[18], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[4] = (uint32_t)((int32_t)c->r[18] >> 3); if (t_) goto L_08f00928;
  }
  c->r[3] = c->r[18] + 7u;
  c->r[4] = (uint32_t)((int32_t)c->r[3] >> 3);
L_08f00928:;
  c->r[3] = c->r[4] << 2;
  c->r[3] = c->r[3] + c->r[4];
  c->r[9] = c->r[3] << 3;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08f00948; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
L_08f00948:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[20] = LW(c->r[29] + 24u);
  c->r[19] = LW(c->r[29] + 20u);
  c->r[18] = LW(c->r[29] + 16u);
  c->r[17] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 32u; return;
}

void libcharalist_f_08f00968(CPU *c) {
  TRC(0x08f00968);
  HOOK(0x08f00968);
  c->r[29] = c->r[29] + 4294967248u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  SW((c->r[29] + 0u), c->r[16]);
  c->r[18] = 0u + 0u;
  c->r[17] = c->r[29] + 36u;
  c->r[16] = c->r[29] + 24u;
L_08f00988:;
  c->r[2] = 0x8f00000u;
  c->r[4] = LW(c->r[2] + 30940u);
  c->r[31] = 0x08f00998; c->r[5] = 0u + 608u; psp_call(c, 0x08f0419c);
  SW((c->r[17] + 0u), c->r[2]);
  c->r[18] = c->r[18] + 1u;
  SW((c->r[16] + 0u), 0u);
  c->r[2] = (int32_t)c->r[18] < 3;
  c->r[17] = c->r[17] + 4u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + 4u; if (t_) goto L_08f00988;
  }
  c->r[18] = 0u + 1u;
  c->r[16] = 0u + 2u;
  c->r[4] = c->r[16] + 0u;
L_08f009c0:;
  SW((c->r[29] + 20u), 0u);
  c->r[31] = 0x08f009cc; c->r[17] = 0u + 0u; psp_call(c, 0x08f0480c);
  c->r[3] = 0u + 2u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[16] & 0xffffu; goto L_08f009f0; }
  }
  c->r[3] = 0u + 1u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f009ec;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = c->r[16] + 0u; if (t_) goto L_08f00a0c;
  }
L_08f009ec:;
  c->r[4] = c->r[16] & 0xffffu;
L_08f009f0:;
  c->r[31] = 0x08f009f8;  libcharalist_f_08f02cd8(c);
  c->r[2] = LBU(c->r[2] + 1u);
  c->r[2] = c->r[2] << 27;
  c->r[2] = c->r[2] >> 29;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[29] + 20u), c->r[2]); if (t_) goto L_08f00a14;
  }
L_08f00a0c:;
  c->r[31] = 0x08f00a14; c->r[5] = c->r[29] + 20u; psp_call(c, 0x08f048e4);
L_08f00a14:;
  c->r[2] = LW(c->r[29] + 20u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[16] = c->r[16] + 1u; goto L_08f00b7c; }
  }
  c->r[1] = (int32_t)c->r[2] < 7;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00b78;
  }
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 30880u);
  c->r[2] = 0u + 2u;
  c->r[3] = c->r[3] & 0xfu;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08f00ad0; }
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00acc;
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00acc;
  }
  c->r[2] = 0u + 3u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08f00a6c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00ae8;
  }
L_08f00a6c:;
  c->r[31] = 0x08f00a74;  psp_call(c, 0x08f0481c);
  c->r[4] = 0u + 1u;
  { uint32_t a = c->r[2], b = c->r[4]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08f00aac; }
  }
  c->r[3] = 0u + 2u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[17] = 0u + 1u; goto L_08f00ae8; }
  }
  c->r[3] = 0u + 3u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00aa0;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00ae8;
  }
L_08f00aa0:;
  c->r[17] = 0u + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00ae8;
  }
L_08f00aac:;
  c->r[3] = LBU(c->r[2] + 30880u);
  c->r[3] = c->r[3] << 26;
  c->r[2] = 0u + 2u;
  c->r[3] = c->r[3] >> 30;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f00ae8;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = c->r[4] + 0u; if (t_) goto L_08f00ae8;
  }
L_08f00acc:;
  c->r[4] = c->r[16] + 0u;
L_08f00ad0:;
  c->r[31] = 0x08f00ad8;  psp_call(c, 0x08f0482c);
  c->r[2] = LHU(c->r[2] + 2u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08f00ae8;
  }
  c->r[17] = 0u + 1u;
L_08f00ae8:;
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[18] = c->r[18] + 1u; goto L_08f00b78; }
  }
  c->r[31] = 0x08f00af8; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08f0480c);
  c->r[3] = 0u + 2u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = LW(c->r[29] + 28u); goto L_08f00b38; }
  }
  c->r[3] = 0u + 1u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = LW(c->r[29] + 24u); goto L_08f00b18; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = LW(c->r[29] + 32u); if (t_) goto L_08f00b58;
  }
L_08f00b18:;
  c->r[2] = LW(c->r[29] + 36u);
  c->r[3] = c->r[4] << 2;
  c->r[3] = c->r[2] + c->r[3];
  c->r[2] = c->r[4] + 1u;
  SH((c->r[3] + 0u), c->r[18]);
  SW((c->r[29] + 24u), c->r[2]);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 2u), c->r[16]); if (t_) goto L_08f00b74;
  }
L_08f00b38:;
  c->r[2] = LW(c->r[29] + 40u);
  c->r[3] = c->r[4] << 2;
  c->r[3] = c->r[2] + c->r[3];
  c->r[2] = c->r[4] + 1u;
  SH((c->r[3] + 0u), c->r[18]);
  SW((c->r[29] + 28u), c->r[2]);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 2u), c->r[16]); if (t_) goto L_08f00b74;
  }
L_08f00b58:;
  c->r[2] = LW(c->r[29] + 44u);
  c->r[3] = c->r[4] << 2;
  c->r[3] = c->r[2] + c->r[3];
  c->r[2] = c->r[4] + 1u;
  SH((c->r[3] + 0u), c->r[18]);
  SW((c->r[29] + 32u), c->r[2]);
  SH((c->r[3] + 2u), c->r[16]);
L_08f00b74:;
  c->r[18] = c->r[18] + 1u;
L_08f00b78:;
  c->r[16] = c->r[16] + 1u;
L_08f00b7c:;
  c->r[2] = (int32_t)c->r[16] < 152;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08f009c0; }
  }
  c->r[17] = 0x8f00000u;
  c->r[16] = 0u + 0u;
  c->r[18] = c->r[29] + 24u;
  c->r[17] = c->r[17] + 30880u;
L_08f00b98:;
  c->r[2] = LW(c->r[18] + 0u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[5] = c->r[2] << 4; goto L_08f00bac; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[17] + 28u), 0u); if (t_) goto L_08f00bbc;
  }
L_08f00bac:;
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08f00bb8; c->r[4] = LW(c->r[2] + 30940u); psp_call(c, 0x08f0419c);
  SW((c->r[17] + 28u), c->r[2]);
L_08f00bbc:;
  c->r[16] = c->r[16] + 1u;
  c->r[2] = (int32_t)c->r[16] < 3;
  c->r[18] = c->r[18] + 4u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 4u; if (t_) goto L_08f00b98;
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LW(c->r[2] + 30908u);
  c->r[5] = LW(c->r[29] + 36u);
  c->r[31] = 0x08f00be4; c->r[6] = LHU(c->r[29] + 24u); libcharalist_f_08f01b9c(c);
  c->r[3] = 0x8f00000u;
  SH((c->r[3] + 30902u), c->r[2]);
  c->r[2] = 0x8f00000u;
  c->r[4] = LW(c->r[2] + 30912u);
  c->r[5] = LW(c->r[29] + 40u);
  c->r[31] = 0x08f00c00; c->r[6] = LHU(c->r[29] + 28u); libcharalist_f_08f01b9c(c);
  c->r[3] = 0x8f00000u;
  SH((c->r[3] + 30904u), c->r[2]);
  c->r[2] = 0x8f00000u;
  c->r[4] = LW(c->r[2] + 30916u);
  c->r[5] = LW(c->r[29] + 44u);
  c->r[31] = 0x08f00c1c; c->r[6] = LHU(c->r[29] + 32u); libcharalist_f_08f0221c(c);
  c->r[3] = 0x8f00000u;
  SH((c->r[3] + 30906u), c->r[2]);
  c->r[16] = 0u + 0u;
  c->r[17] = c->r[29] + 36u;
L_08f00c2c:;
  c->r[2] = 0x8f00000u;
  c->r[5] = LW(c->r[17] + 0u);
  c->r[31] = 0x08f00c3c; c->r[4] = LW(c->r[2] + 30940u); psp_call(c, 0x08f041a4);
  c->r[16] = c->r[16] + 1u;
  c->r[3] = (int32_t)c->r[16] < 3;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 4u; if (t_) goto L_08f00c2c;
  }
  c->r[31] = LW(c->r[29] + 12u);
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 48u; return;
}

void libcharalist_f_08f00c64(CPU *c) {
  TRC(0x08f00c64);
  HOOK(0x08f00c64);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[20]);
  SW((c->r[29] + 20u), c->r[19]);
  SW((c->r[29] + 16u), c->r[18]);
  SW((c->r[29] + 12u), c->r[17]);
  c->r[31] = 0x08f00c84; SW((c->r[29] + 8u), c->r[16]); psp_call(c, 0x08f041d4);
  c->r[17] = LW(c->r[2] + 4u);
  c->r[18] = c->r[2] + 0u;
  c->r[31] = 0x08f00c94; c->r[4] = 0u + 1u; psp_call(c, 0x08f048b4);
  c->r[2] = c->r[2] & 0xffffu;
  c->r[2] = c->r[17] & c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 0u; goto L_08f00d40; }
  }
  c->r[4] = 0u + 1u;
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08f00cb4; c->r[6] = 0u + 16u; psp_call(c, 0x08f0508c);
  c->r[3] = 0u + 5u;
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 30882u), c->r[3]);
  c->r[31] = 0x08f00cc8; c->r[4] = 0u + 25108u; psp_call(c, 0x08f05164);
  c->r[3] = 0x8f00000u;
  c->r[4] = LBU(c->r[3] + 30880u);
  c->r[3] = 0u + 1u;
  c->r[4] = c->r[4] & 0xfu;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 600u; goto L_08f00d30; }
  }
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00d2c;
  }
  c->r[3] = 0u + 2u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00d08;
  }
  c->r[3] = 0u + 3u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00d08;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 28u); if (t_) goto L_08f01228;
  }
L_08f00d08:;
  c->r[3] = 0x8f00000u;
  c->r[5] = LBU(c->r[3] + 30928u);
  c->r[4] = 0u + 1u;
  c->r[3] = 0u + 4294967294u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[3] + 30928u), c->r[4]); if (t_) goto L_08f01224;
  }
L_08f00d2c:;
  c->r[4] = 0u + 600u;
L_08f00d30:;
  c->r[31] = 0x08f00d38;  psp_call(c, 0x08f051a4);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01224;
  }
L_08f00d40:;
  c->r[31] = 0x08f00d48;  psp_call(c, 0x08f048b4);
  c->r[3] = c->r[2] & 0xffffu;
  c->r[3] = c->r[17] & c->r[3];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[17] & 0x100u; goto L_08f00f1c; }
  }
  c->r[3] = 0x8f00000u;
  c->r[5] = LBU(c->r[3] + 30886u);
  c->r[4] = 0x8f00000u;
  c->r[4] = c->r[4] + 30888u;
  c->r[7] = c->r[5] & 0x3u;
  c->r[6] = c->r[7] << 1;
  c->r[4] = c->r[4] + c->r[6];
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 30894u;
  c->r[5] = LHU(c->r[4] + 0u);
  c->r[3] = c->r[3] + c->r[6];
  c->r[4] = LHU(c->r[3] + 0u);
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 30902u;
  c->r[3] = c->r[3] + c->r[6];
  c->r[3] = LHU(c->r[3] + 0u);
  c->r[4] = c->r[5] + c->r[4];
  c->r[3] = (int32_t)c->r[4] < (int32_t)c->r[3];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = 0x8f00000u; goto L_08f00db0; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[5] = 0u + 0u; if (t_) goto L_08f00dc8;
  }
L_08f00db0:;
  c->r[5] = c->r[7] << 2;
  c->r[3] = c->r[3] + 30908u;
  c->r[3] = c->r[3] + c->r[5];
  c->r[3] = LW(c->r[3] + 0u);
  c->r[4] = c->r[4] << 4;
  c->r[5] = c->r[3] + c->r[4];
L_08f00dc8:;
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 25109u; goto L_08f00f0c; }
  }
  c->r[3] = 0x8f00000u;
  c->r[4] = LBU(c->r[3] + 30880u);
  c->r[3] = 0u + 2u;
  c->r[4] = c->r[4] & 0xfu;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = LHU(c->r[5] + 0u); goto L_08f00e80; }
  }
  c->r[3] = 0u + 3u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = LHU(c->r[5] + 0u); goto L_08f00e48; }
  }
  c->r[3] = 0u + 1u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = LBU(c->r[5] + 3u); goto L_08f00e14; }
  }
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00e10;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01224;
  }
L_08f00e10:;
  c->r[3] = LBU(c->r[5] + 3u);
L_08f00e14:;
  c->r[3] = c->r[3] << 29;
  c->r[3] = c->r[3] >> 31;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f01224;
  }
  c->r[3] = 0u + 3u;
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 30882u), c->r[3]);
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 30884u), 0u);
  c->r[31] = 0x08f00e40; c->r[4] = 0u + 25107u; psp_call(c, 0x08f05164);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01224;
  }
L_08f00e48:;
  c->r[2] = 0x8f00000u;
  c->r[3] = 0x8f00000u;
  SW((c->r[2] + 30936u), 0u);
  c->r[2] = c->r[4] & 0x3ffu;
  SW((c->r[3] + 30932u), c->r[2]);
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 30952u), 0u);
  c->r[3] = 0u + 4u;
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 30882u), c->r[3]);
  c->r[31] = 0x08f00e78; c->r[4] = 0u + 25107u; psp_call(c, 0x08f05164);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01224;
  }
L_08f00e80:;
  c->r[2] = 0x8f00000u;
  c->r[3] = 0x8f00000u;
  SW((c->r[2] + 30936u), 0u);
  c->r[2] = c->r[4] & 0x3ffu;
  SW((c->r[3] + 30932u), c->r[2]);
  c->r[2] = LBU(c->r[5] + 3u);
  c->r[2] = c->r[2] << 29;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f00ee8;
  }
  c->r[2] = LW(c->r[5] + 8u);
  c->r[3] = LBU(c->r[2] + 0u);
  c->r[2] = c->r[3] << 28;
  c->r[4] = c->r[2] >> 30;
  c->r[2] = c->r[3] & 0x3u;
  c->r[1] = (int32_t)c->r[4] < (int32_t)c->r[2];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00ee8;
  }
  c->r[2] = c->r[3] << 26;
  c->r[3] = c->r[2] >> 30;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08f00ee4; }
  }
  c->r[2] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[2] + 30936u), c->r[4]); if (t_) goto L_08f00ee8;
  }
L_08f00ee4:;
  SW((c->r[2] + 30936u), c->r[3]);
L_08f00ee8:;
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 30952u), 0u);
  c->r[3] = 0u + 4u;
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 30882u), c->r[3]);
  c->r[31] = 0x08f00f04; c->r[4] = 0u + 25107u; psp_call(c, 0x08f05164);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01224;
  }
L_08f00f0c:;
  c->r[31] = 0x08f00f14;  psp_call(c, 0x08f05164);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01224;
  }
L_08f00f1c:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[17] & 0x8200u; goto L_08f00f68; }
  }
  c->r[2] = 0x8f00000u;
  c->r[5] = LBU(c->r[2] + 30886u);
  c->r[4] = 0u + 3u;
  c->r[2] = 0u + 4294967292u;
  c->r[3] = c->r[5] & c->r[2];
  c->r[2] = c->r[5] & 0x3u;
  c->r[2] = c->r[2] + 2u;
  div_(c, (int32_t)c->r[2], (int32_t)c->r[4]);
  c->r[5] = c->hi;
  c->r[5] = c->r[5] & 0x3u;
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] | c->r[5];
  c->r[4] = 0u + 25115u;
  c->r[31] = 0x08f00f60; SB((c->r[2] + 30886u), c->r[3]); psp_call(c, 0x08f05164);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01224;
  }
L_08f00f68:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0x8f00000u; goto L_08f00fb4; }
  }
  c->r[2] = 0x8f00000u;
  c->r[5] = LBU(c->r[2] + 30886u);
  c->r[4] = 0u + 3u;
  c->r[2] = 0u + 4294967292u;
  c->r[3] = c->r[5] & c->r[2];
  c->r[2] = c->r[5] & 0x3u;
  c->r[2] = c->r[2] + 1u;
  div_(c, (int32_t)c->r[2], (int32_t)c->r[4]);
  c->r[5] = c->hi;
  c->r[5] = c->r[5] & 0x3u;
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] | c->r[5];
  c->r[4] = 0u + 25115u;
  c->r[31] = 0x08f00fac; SB((c->r[2] + 30886u), c->r[3]); psp_call(c, 0x08f05164);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01224;
  }
L_08f00fb4:;
  c->r[5] = LBU(c->r[3] + 30886u);
  c->r[4] = 0x8f00000u;
  c->r[4] = c->r[4] + 30888u;
  c->r[3] = 0x8f00000u;
  c->r[7] = c->r[5] & 0x3u;
  c->r[5] = c->r[7] << 1;
  c->r[3] = c->r[3] + 30894u;
  c->r[3] = c->r[3] + c->r[5];
  c->r[19] = LHU(c->r[3] + 0u);
  c->r[4] = c->r[4] + c->r[5];
  c->r[20] = LHU(c->r[4] + 0u);
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 30902u;
  c->r[3] = c->r[3] + c->r[5];
  c->r[16] = LHU(c->r[3] + 0u);
  c->r[6] = c->r[20] + c->r[19];
  c->r[3] = (int32_t)c->r[6] < (int32_t)c->r[16];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = 0x8f00000u; goto L_08f01008; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[5] = 0u + 0u; if (t_) goto L_08f01020;
  }
L_08f01008:;
  c->r[4] = c->r[7] << 2;
  c->r[3] = c->r[3] + 30908u;
  c->r[3] = c->r[3] + c->r[4];
  c->r[3] = LW(c->r[3] + 0u);
  c->r[4] = c->r[6] << 4;
  c->r[5] = c->r[3] + c->r[4];
L_08f01020:;
  c->r[4] = LW(c->r[18] + 12u);
  c->r[3] = c->r[4] & 0x10u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[4] & 0x40u; goto L_08f01098; }
  }
  { uint32_t a = c->r[6], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[3] = c->r[17] & 0x10u; goto L_08f01068; }
  }
  { uint32_t a = c->r[19], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08f01048;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[19] = c->r[19] + 4294967295u; if (t_) goto L_08f01054;
  }
L_08f01048:;
  { uint32_t a = c->r[20], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[4] = 0u + 25106u; goto L_08f01058; }
  }
  c->r[20] = c->r[20] + 4294967295u;
L_08f01054:;
  c->r[4] = 0u + 25106u;
L_08f01058:;
  c->r[31] = 0x08f01060;  psp_call(c, 0x08f05164);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[3] = c->r[20] + c->r[19]; if (t_) goto L_08f011d0;
  }
L_08f01068:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f011cc;
  }
  c->r[1] = (int32_t)c->r[16] < 5;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[19] = 0u + 3u; goto L_08f01084; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[19] = c->r[16] + 4294967295u; if (t_) goto L_08f01088;
  }
L_08f01084:;
  c->r[20] = c->r[16] + 4294967292u;
L_08f01088:;
  c->r[31] = 0x08f01090; c->r[4] = 0u + 25106u; psp_call(c, 0x08f05164);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f011cc;
  }
L_08f01098:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[4] & 0x80u; goto L_08f010f0; }
  }
  c->r[3] = c->r[16] + 4294967295u;
  c->r[1] = (int32_t)c->r[6] < (int32_t)c->r[3];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[17] & 0x40u; goto L_08f010d0; }
  }
  c->r[1] = (int32_t)c->r[19] < 3;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[20] = c->r[20] + 1u; goto L_08f010c0; }
  }
  c->r[19] = c->r[19] + 1u;
L_08f010c0:;
  c->r[31] = 0x08f010c8; c->r[4] = 0u + 25106u; psp_call(c, 0x08f05164);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f011cc;
  }
L_08f010d0:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f011cc;
  }
  c->r[4] = 0u + 25106u;
  c->r[20] = 0u + 0u;
  c->r[31] = 0x08f010e8; c->r[19] = 0u + 0u; psp_call(c, 0x08f05164);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f011cc;
  }
L_08f010f0:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[4] & 0x20u; goto L_08f0115c; }
  }
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f011cc;
  }
  c->r[3] = LBU(c->r[5] + 3u);
  c->r[3] = c->r[3] << 29;
  c->r[3] = c->r[3] >> 31;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f011cc;
  }
  c->r[5] = LW(c->r[5] + 8u);
  c->r[4] = LBU(c->r[5] + 0u);
  c->r[3] = c->r[4] << 28;
  c->r[3] = c->r[3] >> 30;
  c->r[3] = c->r[3] & 0xffu;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08f011cc;
  }
  c->r[2] = c->r[3] + 255u;
  c->r[2] = c->r[2] & 0x3u;
  c->r[3] = c->r[2] << 2;
  c->r[2] = 0u + 4294967283u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  SB((c->r[5] + 0u), c->r[2]);
  c->r[31] = 0x08f01154; c->r[4] = 0u + 25106u; psp_call(c, 0x08f05164);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f011cc;
  }
L_08f0115c:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f011cc;
  }
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f011cc;
  }
  c->r[3] = LBU(c->r[5] + 3u);
  c->r[3] = c->r[3] << 29;
  c->r[3] = c->r[3] >> 31;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f011cc;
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
     if (t_) goto L_08f011cc;
  }
  c->r[2] = c->r[4] + 1u;
  c->r[2] = c->r[2] & 0x3u;
  c->r[3] = c->r[2] << 2;
  c->r[2] = 0u + 4294967283u;
  c->r[2] = c->r[5] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  SB((c->r[6] + 0u), c->r[2]);
  c->r[31] = 0x08f011cc; c->r[4] = 0u + 25106u; psp_call(c, 0x08f05164);
L_08f011cc:;
  c->r[3] = c->r[20] + c->r[19];
L_08f011d0:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = (int32_t)a < 0;
     if (t_) goto L_08f01224;
  }
  c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[16];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01224;
  }
  c->r[3] = 0x8f00000u;
  c->r[5] = LBU(c->r[3] + 30886u);
  c->r[4] = 0x8f00000u;
  c->r[4] = c->r[4] + 30888u;
  c->r[5] = c->r[5] & 0x3u;
  c->r[5] = c->r[5] << 1;
  c->r[4] = c->r[4] + c->r[5];
  c->r[3] = 0x8f00000u;
  SH((c->r[4] + 0u), c->r[20]);
  c->r[4] = LBU(c->r[3] + 30886u);
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[4] & 0x3u;
  c->r[3] = c->r[3] + 30894u;
  c->r[4] = c->r[4] << 1;
  c->r[3] = c->r[3] + c->r[4];
  SH((c->r[3] + 0u), c->r[19]);
L_08f01224:;
  c->r[31] = LW(c->r[29] + 28u);
L_08f01228:;
  c->r[20] = LW(c->r[29] + 24u);
  c->r[19] = LW(c->r[29] + 20u);
  c->r[18] = LW(c->r[29] + 16u);
  c->r[17] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 32u; return;
}

void libcharalist_f_08f01244(CPU *c) {
  TRC(0x08f01244);
  HOOK(0x08f01244);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  SW((c->r[29] + 0u), c->r[16]);
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 30886u);
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 30888u;
  c->r[6] = c->r[4] & 0x3u;
  c->r[5] = c->r[6] << 1;
  c->r[3] = c->r[3] + c->r[5];
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 30894u;
  c->r[4] = LHU(c->r[3] + 0u);
  c->r[2] = c->r[2] + c->r[5];
  c->r[3] = LHU(c->r[2] + 0u);
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 30902u;
  c->r[2] = c->r[2] + c->r[5];
  c->r[2] = LHU(c->r[2] + 0u);
  c->r[3] = c->r[4] + c->r[3];
  c->r[2] = (int32_t)c->r[3] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08f012b0; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = 0u + 0u; if (t_) goto L_08f012c8;
  }
L_08f012b0:;
  c->r[4] = c->r[6] << 2;
  c->r[2] = c->r[2] + 30908u;
  c->r[2] = c->r[2] + c->r[4];
  c->r[2] = LW(c->r[2] + 0u);
  c->r[3] = c->r[3] << 4;
  c->r[16] = c->r[2] + c->r[3];
L_08f012c8:;
  c->r[31] = 0x08f012d0;  psp_call(c, 0x08f041d4);
  c->r[3] = 0x8f00000u;
  c->r[3] = LBU(c->r[3] + 30964u);
  c->r[3] = c->r[3] & 0x1u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = c->r[2] + 0u; if (t_) goto L_08f01318;
  }
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08f012f0; c->r[4] = LW(c->r[2] + 30960u); psp_call(c, 0x08f0520c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01318;
  }
  c->r[3] = 0x8f00000u;
  c->r[5] = LBU(c->r[3] + 30964u);
  c->r[4] = 0u & 0x1u;
  c->r[3] = 0u + 4294967294u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8f00000u;
  SB((c->r[3] + 30964u), c->r[4]);
L_08f01318:;
  c->r[3] = 0x8f00000u;
  c->r[6] = LBU(c->r[3] + 30970u);
  c->r[9] = c->r[6] & 0x3u;
  { uint32_t a = c->r[9], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01470;
  }
  c->r[3] = 0x8f00000u;
  c->r[4] = LHU(c->r[3] + 30968u);
  c->r[5] = 0x8f00000u;
  c->r[3] = 0x55550000u;
  c->r[3] = c->r[3] | 0x5556u;
  { int64_t p = (int64_t)(int32_t)c->r[3] * (int32_t)c->r[4]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[8] = c->r[4] >> 31;
  c->r[3] = 0x8f00000u;
  c->r[7] = LHU(c->r[3] + 30952u);
  c->r[7] = c->r[7] + 1u;
  SH((c->r[5] + 30952u), c->r[7]);
  c->r[3] = c->hi;
  c->r[5] = 0u + 2u;
  { uint32_t a = c->r[9], b = c->r[5]; (void)a; (void)b; int t_ = a == b;
    c->r[3] = c->r[3] + c->r[8]; if (t_) goto L_08f013f8;
  }
  c->r[5] = 0u + 1u;
  { uint32_t a = c->r[9], b = c->r[5]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08f0137c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01470;
  }
L_08f0137c:;
  c->r[5] = LHU(c->r[2] + 30952u);
  c->r[1] = (int32_t)c->r[5] < 13;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = c->r[4] - c->r[3]; goto L_08f013ac; }
  }
  c->r[5] = c->r[3] + 0u;
  c->r[2] = 0u + 4294967292u;
  c->r[3] = 0u & 0x3u;
  c->r[2] = c->r[6] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 30970u), c->r[3]); if (t_) goto L_08f013e4;
  }
L_08f013ac:;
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
    if (t_) { c->r[4] = 0u + 0u; goto L_08f013e8; }
  }
  c->r[5] = c->r[3] + 0u;
L_08f013e4:;
  c->r[4] = 0u + 0u;
L_08f013e8:;
  c->r[31] = 0x08f013f0;  psp_call(c, 0x08f05114);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01470;
  }
L_08f013f8:;
  c->r[2] = 0x8f00000u;
  c->r[5] = LHU(c->r[2] + 30952u);
  c->r[1] = (int32_t)c->r[5] < 13;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = c->r[4] - c->r[3]; goto L_08f0142c; }
  }
  c->r[2] = 0u + 4294967292u;
  c->r[3] = 0u & 0x3u;
  c->r[2] = c->r[6] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  c->r[5] = c->r[4] + 0u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 30970u), c->r[3]); if (t_) goto L_08f01464;
  }
L_08f0142c:;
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
    if (t_) { c->r[4] = 0u + 0u; goto L_08f01468; }
  }
  c->r[5] = c->r[4] + 0u;
L_08f01464:;
  c->r[4] = 0u + 0u;
L_08f01468:;
  c->r[31] = 0x08f01470;  psp_call(c, 0x08f05114);
L_08f01470:;
  c->r[3] = 0x8f00000u;
  c->r[5] = LHU(c->r[3] + 30884u);
  c->r[3] = 0u + 4u;
  { uint32_t a = c->r[5], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0x8f00000u; goto L_08f01b14; }
  }
  c->r[3] = 0u + 3u;
  { uint32_t a = c->r[5], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08f01670; }
  }
  c->r[3] = 0u + 2u;
  { uint32_t a = c->r[5], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0x8f00000u; goto L_08f01634; }
  }
  c->r[3] = 0u + 1u;
  { uint32_t a = c->r[5], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0x8f00000u; goto L_08f015fc; }
  }
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0x8f00000u; goto L_08f014b8; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08f01b88;
  }
L_08f014b8:;
  c->r[3] = LBU(c->r[3] + 30964u);
  c->r[3] = c->r[3] & 0x1u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f01b84;
  }
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 30900u), 0u);
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 30952u), 0u);
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 30954u), 0u);
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 30956u), 0u);
  c->r[31] = 0x08f014f0; c->r[4] = c->r[16] + 0u; libcharalist_f_08f0258c(c);
  c->r[3] = LW(c->r[16] + 8u);
  c->r[3] = LBU(c->r[3] + 0u);
  c->r[3] = c->r[3] << 25;
  c->r[3] = c->r[3] >> 31;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0x8f00000u; goto L_08f015e8; }
  }
  c->r[31] = 0x08f01510;  psp_call(c, 0x08f051e4);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f01b84;
  }
  c->r[6] = LW(c->r[16] + 8u);
  c->r[5] = LBU(c->r[6] + 0u);
  c->r[3] = c->r[5] << 28;
  c->r[3] = c->r[3] >> 30;
  c->r[3] = c->r[3] + c->r[6];
  c->r[4] = LBU(c->r[3] + 32u);
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = c->r[4] << 1; goto L_08f01554; }
  }
  c->r[3] = 0u & 0x1u;
  c->r[4] = c->r[3] << 6;
  c->r[3] = 0u + 4294967231u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[3] = c->r[3] | c->r[4];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[6] + 0u), c->r[3]); if (t_) goto L_08f015d0;
  }
L_08f01554:;
  c->r[3] = c->r[3] + c->r[4];
  c->r[4] = c->r[3] << 1;
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 27464u;
  c->r[17] = c->r[3] + c->r[4];
  c->r[3] = 0x8f00000u;
  c->r[4] = LW(c->r[3] + 30960u);
  c->r[3] = LHU(c->r[17] + 0u);
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f015d0;
  }
  { uint32_t a = c->r[4], b = c->r[2]; (void)a; (void)b; int t_ = (int32_t)a < 0;
    if (t_) { c->r[4] = LHU(c->r[17] + 0u); goto L_08f01590; }
  }
  c->r[31] = 0x08f0158c;  psp_call(c, 0x08f0513c);
  c->r[4] = LHU(c->r[17] + 0u);
L_08f01590:;
  c->r[31] = 0x08f01598;  psp_call(c, 0x08f05134);
  c->r[3] = LHU(c->r[17] + 0u);
  c->r[2] = 0x8f00000u;
  c->r[4] = c->r[16] + 0u;
  SW((c->r[2] + 30960u), c->r[3]);
  c->r[2] = 0x8f00000u;
  c->r[5] = LBU(c->r[2] + 30964u);
  c->r[3] = 0u + 1u;
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[5] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 30964u), c->r[3]);
  c->r[31] = 0x08f015d0; c->r[5] = 0u + 0u; libcharalist_f_08f02654(c);
L_08f015d0:;
  c->r[3] = 0x8f00000u;
  c->r[4] = LHU(c->r[3] + 30884u);
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[4] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 30884u), c->r[4]); if (t_) goto L_08f01b84;
  }
L_08f015e8:;
  c->r[4] = LHU(c->r[3] + 30884u);
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[4] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 30884u), c->r[4]); if (t_) goto L_08f01b84;
  }
L_08f015fc:;
  c->r[4] = LHU(c->r[3] + 30952u);
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[4] + 1u;
  SH((c->r[3] + 30952u), c->r[4]);
  c->r[3] = c->r[4] & 0xffffu;
  c->r[3] = (int32_t)c->r[3] < 2;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f01b84;
  }
  c->r[3] = 0x8f00000u;
  SH((c->r[3] + 30952u), 0u);
  c->r[4] = c->r[5] + 1u;
  c->r[3] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 30884u), c->r[4]); if (t_) goto L_08f01b84;
  }
L_08f01634:;
  c->r[4] = LHU(c->r[3] + 30954u);
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[4] + 1u;
  SH((c->r[3] + 30954u), c->r[4]);
  c->r[3] = c->r[4] & 0xffffu;
  c->r[3] = (int32_t)c->r[3] < 12;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f01b84;
  }
  c->r[4] = c->r[5] + 1u;
  c->r[5] = 0u + 12u;
  c->r[3] = 0x8f00000u;
  SH((c->r[3] + 30954u), c->r[5]);
  c->r[3] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 30884u), c->r[4]); if (t_) goto L_08f01b84;
  }
L_08f01670:;
  c->r[4] = LBU(c->r[2] + 30958u);
  c->r[3] = c->r[4] & 0x3u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 1u; goto L_08f0174c; }
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0u + 2u; goto L_08f016e4; }
  }
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 30959u);
  c->r[1] = (int32_t)c->r[2] < 49;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[2] + 4294967280u; goto L_08f016d8; }
  }
  c->r[31] = 0x08f016a8;  libcharalist_f_08f02314(c);
  c->r[3] = 0u + 32u;
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 30959u), c->r[3]);
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 30958u);
  c->r[3] = 0u + 2u;
  c->r[2] = 0u + 4294967292u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 30958u), c->r[3]); if (t_) goto L_08f01748;
  }
L_08f016d8:;
  c->r[2] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 30959u), c->r[3]); if (t_) goto L_08f01748;
  }
L_08f016e4:;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0u + 4294967292u; goto L_08f01734; }
  }
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 30959u);
  c->r[2] = (int32_t)c->r[3] < 239;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = c->r[3] + 16u; goto L_08f01728; }
  }
  c->r[3] = 0u + 255u;
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 30959u), c->r[3]);
  c->r[2] = 0u + 4294967292u;
  c->r[3] = 0u & 0x3u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 30958u), c->r[3]); if (t_) goto L_08f01748;
  }
L_08f01728:;
  c->r[2] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 30959u), c->r[3]); if (t_) goto L_08f01748;
  }
L_08f01734:;
  c->r[3] = 0u & 0x3u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 30958u), c->r[3]);
L_08f01748:;
  c->r[4] = 0u + 1u;
L_08f0174c:;
  c->r[31] = 0x08f01754;  psp_call(c, 0x08f048b4);
  c->r[3] = LW(c->r[17] + 4u);
  c->r[4] = c->r[2] & 0xffffu;
  c->r[3] = c->r[3] & c->r[4];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0x8f00000u; goto L_08f017c8; }
  }
  c->r[2] = 0x8f00000u;
  c->r[3] = LHU(c->r[2] + 30884u);
  c->r[4] = 0u + 25108u;
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] + 1u;
  c->r[31] = 0x08f01784; SH((c->r[2] + 30884u), c->r[3]); psp_call(c, 0x08f05164);
  c->r[2] = 0x8f00000u;
  c->r[18] = LHU(c->r[2] + 30968u);
  c->r[31] = 0x08f01794; c->r[4] = 0u + 0u; psp_call(c, 0x08f0478c);
  { uint32_t a = c->r[18], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[5] = LW(c->r[16] + 8u); goto L_08f018b8; }
  }
  c->r[3] = 0x8f00000u;
  c->r[5] = LBU(c->r[3] + 30970u);
  c->r[4] = 0u + 2u;
  c->r[3] = 0u + 4294967292u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8f00000u;
  SB((c->r[3] + 30970u), c->r[4]);
  c->r[3] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 30952u), 0u); if (t_) goto L_08f018b4;
  }
L_08f017c8:;
  c->r[4] = LBU(c->r[3] + 30958u);
  c->r[3] = c->r[4] & 0x3u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = LW(c->r[17] + 20u); goto L_08f01820; }
  }
  c->r[3] = LW(c->r[17] + 12u);
  c->r[3] = c->r[3] & 0x8000u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f0181c;
  }
  c->r[2] = 0u + 4294967292u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = 0u + 1u;
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 30958u), c->r[3]);
  c->r[3] = 0u + 239u;
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 30959u), c->r[3]);
  c->r[31] = 0x08f01814; c->r[4] = 0u + 25115u; psp_call(c, 0x08f05164);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f018b4;
  }
L_08f0181c:;
  c->r[4] = LW(c->r[17] + 20u);
L_08f01820:;
  c->r[1] = (int32_t)c->r[4] < 159;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[5] = 0u + 0u; if (t_) goto L_08f01838;
  }
  c->r[3] = c->r[4] + 4294967138u;
  c->r[3] = c->r[3] << 2;
  c->r[5] = c->r[5] + c->r[3];
L_08f01838:;
  c->r[1] = (int32_t)c->r[4] < 98;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = LW(c->r[17] + 0u); goto L_08f01854; }
  }
  c->r[3] = c->r[4] + 4294967198u;
  c->r[3] = c->r[3] << 2;
  c->r[5] = c->r[5] + c->r[3];
  c->r[4] = LW(c->r[17] + 0u);
L_08f01854:;
  c->r[3] = c->r[4] & 0x10u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[4] & 0x40u; goto L_08f01868; }
  }
  c->r[5] = c->r[5] + 4294967168u;
  c->r[3] = c->r[4] & 0x40u;
L_08f01868:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01874;
  }
  c->r[5] = c->r[5] + 128u;
L_08f01874:;
  c->r[3] = 0x8f00000u;
  c->r[3] = LW(c->r[3] + 30920u);
  c->r[5] = c->r[3] + c->r[5];
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = (int32_t)a > 0;
    if (t_) { c->r[3] = 0x8f00000u; goto L_08f01894; }
  }
  c->r[3] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[3] + 30920u), 0u); if (t_) goto L_08f018b4;
  }
L_08f01894:;
  c->r[4] = LW(c->r[3] + 30924u);
  c->r[3] = c->r[5] < c->r[4];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = 0x8f00000u; goto L_08f018b0; }
  }
  c->r[3] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[3] + 30920u), c->r[4]); if (t_) goto L_08f018b4;
  }
L_08f018b0:;
  SW((c->r[3] + 30920u), c->r[5]);
L_08f018b4:;
  c->r[5] = LW(c->r[16] + 8u);
L_08f018b8:;
  c->r[4] = LBU(c->r[5] + 0u);
  c->r[3] = c->r[4] << 25;
  c->r[3] = c->r[3] >> 31;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01b84;
  }
  c->r[2] = c->r[4] << 28;
  c->r[2] = c->r[2] >> 30;
  c->r[2] = c->r[2] + c->r[5];
  c->r[3] = LBU(c->r[2] + 32u);
  c->r[2] = 0x8f00000u;
  c->r[18] = LHU(c->r[2] + 30900u);
  c->r[2] = c->r[3] << 1;
  c->r[2] = c->r[2] + c->r[3];
  c->r[3] = c->r[2] << 1;
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 27464u;
  c->r[16] = c->r[2] + c->r[3];
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 30964u);
  c->r[2] = c->r[2] << 30;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 0u; goto L_08f01958; }
  }
  c->r[31] = 0x08f0191c;  psp_call(c, 0x08f051e4);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f01954;
  }
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08f01930; c->r[4] = LHU(c->r[2] + 30966u); psp_call(c, 0x08f05164);
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 30964u);
  c->r[2] = 0u & 0x1u;
  c->r[3] = c->r[2] << 1;
  c->r[2] = 0u + 4294967293u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 30964u), c->r[3]);
L_08f01954:;
  c->r[4] = 0u + 0u;
L_08f01958:;
  c->r[31] = 0x08f01960;  psp_call(c, 0x08f048b4);
  c->r[3] = LW(c->r[17] + 4u);
  c->r[4] = c->r[2] & 0xffffu;
  c->r[3] = c->r[3] & c->r[4];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = LW(c->r[17] + 12u); goto L_08f01a68; }
  }
  c->r[3] = 0x8f00000u;
  c->r[3] = LHU(c->r[3] + 30972u);
  c->r[1] = (int32_t)c->r[18] < (int32_t)c->r[3];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01aec;
  }
  c->r[31] = 0x08f01990;  psp_call(c, 0x08f051cc);
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 30964u);
  c->r[2] = 0u & 0x1u;
  c->r[3] = c->r[2] << 1;
  c->r[2] = 0u + 4294967293u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 30964u), c->r[3]);
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[18] << 1;
  c->r[2] = c->r[2] + 30974u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[4] = LHU(c->r[2] + 0u);
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 27996u;
  c->r[4] = c->r[4] << 2;
  c->r[17] = c->r[3] + c->r[4];
  c->r[2] = LHU(c->r[16] + 2u);
  c->r[3] = LH(c->r[17] + 0u);
  c->r[31] = 0x08f019e8; c->r[4] = c->r[3] + c->r[2]; psp_call(c, 0x08f05164);
  c->r[4] = LH(c->r[17] + 2u);
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = (int32_t)a < 0;
     if (t_) goto L_08f01a24;
  }
  c->r[2] = 0x8f00000u;
  c->r[3] = LHU(c->r[16] + 2u);
  c->r[5] = LBU(c->r[2] + 30964u);
  c->r[3] = c->r[4] + c->r[3];
  c->r[2] = 0u + 4294967293u;
  c->r[4] = 0u + 2u;
  c->r[2] = c->r[5] & c->r[2];
  c->r[4] = c->r[2] | c->r[4];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 30964u), c->r[4]);
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 30966u), c->r[3]);
L_08f01a24:;
  c->r[2] = 0x8f00000u;
  c->r[16] = LHU(c->r[2] + 30968u);
  c->r[31] = 0x08f01a34; c->r[4] = 0u + 0u; psp_call(c, 0x08f0478c);
  { uint32_t a = c->r[16], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f01aec;
  }
  c->r[3] = 0x8f00000u;
  c->r[5] = LBU(c->r[3] + 30970u);
  c->r[4] = 0u + 1u;
  c->r[3] = 0u + 4294967292u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8f00000u;
  SB((c->r[3] + 30970u), c->r[4]);
  c->r[3] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 30952u), 0u); if (t_) goto L_08f01aec;
  }
L_08f01a68:;
  c->r[3] = c->r[4] & 0x100u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[4] & 0x200u; goto L_08f01a88; }
  }
  c->r[1] = (int32_t)c->r[18] < 10;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[18] = c->r[18] + 4294967286u; goto L_08f01aec; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[18] = 0u + 0u; if (t_) goto L_08f01aec;
  }
L_08f01a88:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[4] & 0x80u; goto L_08f01ab0; }
  }
  c->r[3] = 0x8f00000u;
  c->r[4] = LHU(c->r[3] + 30972u);
  c->r[3] = c->r[4] + 4294967286u;
  c->r[3] = (int32_t)c->r[18] < (int32_t)c->r[3];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[18] = c->r[18] + 10u; goto L_08f01aec; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[18] = c->r[4] + 4294967295u; if (t_) goto L_08f01aec;
  }
L_08f01ab0:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[4] & 0x20u; goto L_08f01ac8; }
  }
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08f01aec;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[18] = c->r[18] + 4294967295u; if (t_) goto L_08f01aec;
  }
L_08f01ac8:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01aec;
  }
  c->r[3] = 0x8f00000u;
  c->r[3] = LHU(c->r[3] + 30972u);
  c->r[3] = c->r[3] + 4294967295u;
  c->r[1] = (int32_t)c->r[18] < (int32_t)c->r[3];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01aec;
  }
  c->r[18] = c->r[18] + 1u;
L_08f01aec:;
  c->r[3] = 0x8f00000u;
  c->r[3] = LHU(c->r[3] + 30900u);
  { uint32_t a = c->r[3], b = c->r[18]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01b84;
  }
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 30900u), c->r[18]);
  c->r[31] = 0x08f01b0c; c->r[4] = 0u + 25106u; psp_call(c, 0x08f05164);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01b84;
  }
L_08f01b14:;
  c->r[5] = LHU(c->r[3] + 30954u);
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[5] + 4294967295u;
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = (int32_t)a > 0;
    SH((c->r[3] + 30954u), c->r[4]); if (t_) goto L_08f01b84;
  }
  c->r[2] = 0x8f00000u;
  c->r[5] = LHU(c->r[2] + 30968u);
  c->r[31] = 0x08f01b38; c->r[4] = 0u + 0u; psp_call(c, 0x08f05114);
  c->r[3] = 0x8f00000u;
  c->r[5] = LBU(c->r[3] + 30970u);
  c->r[4] = 0u & 0x3u;
  c->r[3] = 0u + 4294967292u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8f00000u;
  SB((c->r[3] + 30970u), c->r[4]);
  c->r[3] = 0x8f00000u;
  SH((c->r[3] + 30952u), 0u);
  c->r[3] = 0x8f00000u;
  SH((c->r[3] + 30954u), 0u);
  c->r[3] = 0x8f00000u;
  SH((c->r[3] + 30956u), 0u);
  c->r[3] = 0x8f00000u;
  SH((c->r[3] + 30884u), 0u);
  c->r[4] = 0u + 2u;
  c->r[3] = 0x8f00000u;
  SH((c->r[3] + 30882u), c->r[4]);
L_08f01b84:;
  c->r[31] = LW(c->r[29] + 12u);
L_08f01b88:;
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcharalist_f_08f01b9c(CPU *c) {
  TRC(0x08f01b9c);
  HOOK(0x08f01b9c);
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
    SW((c->r[29] + 56u), 0u); if (t_) goto L_08f01f00;
  }
  SW((c->r[29] + 52u), c->r[5]);
  c->r[2] = LW(c->r[29] + 52u);
L_08f01bf4:;
  c->r[30] = LHU(c->r[2] + 2u);
  c->r[31] = 0x08f01c00; c->r[4] = c->r[30] + 0u; libcharalist_f_08f02cd8(c);
  c->r[17] = c->r[2] + 0u;
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = LW(c->r[29] + 52u); goto L_08f01ed8; }
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LW(c->r[2] + 30940u);
  c->r[31] = 0x08f01c1c; c->r[5] = 0u + 40u; psp_call(c, 0x08f0419c);
  c->r[20] = c->r[2] + 0u;
  c->r[4] = c->r[20] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08f01c30; c->r[6] = 0u + 40u; psp_call(c, 0x08f02dac);
  c->r[5] = LBU(c->r[17] + 1u);
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 30880u);
  c->r[3] = c->r[5] << 25;
  c->r[3] = c->r[3] >> 30;
  c->r[16] = c->r[3] & 0xffffu;
  c->r[4] = c->r[2] & 0xfu;
  c->r[3] = 0u + 2u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[5] << 24; goto L_08f01cc0; }
  }
  c->r[2] = 0u + 3u;
  { uint32_t a = c->r[4], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[16] = 0u + 1u; goto L_08f01ce4; }
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[4], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01c80;
  }
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01c80;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[22] = c->r[16] & 0xffffu; if (t_) goto L_08f01ce8;
  }
L_08f01c80:;
  c->r[31] = 0x08f01c88;  psp_call(c, 0x08f048ac);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f01ce4;
  }
  c->r[31] = 0x08f01c98; c->r[4] = c->r[30] & 0xffffu; psp_call(c, 0x08f0481c);
  c->r[3] = 0u + 3u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f01ce4;
  }
  c->r[4] = LBU(c->r[20] + 0u);
  c->r[2] = 0u + 4294967231u;
  c->r[3] = 0u + 64u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[20] + 0u), c->r[2]); if (t_) goto L_08f01ce4;
  }
L_08f01cc0:;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = c->r[16] & 0xffffu; goto L_08f01cd4; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = 0u + 1u; if (t_) goto L_08f01ce4;
  }
L_08f01cd4:;
  c->r[1] = (int32_t)c->r[2] < 3;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f01ce4;
  }
  c->r[16] = c->r[3] & 0xffffu;
L_08f01ce4:;
  c->r[22] = c->r[16] & 0xffffu;
L_08f01ce8:;
  { uint32_t a = c->r[22], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[2] = (int32_t)c->r[22] < 2; goto L_08f01cfc; }
  }
  c->r[2] = LW(c->r[17] + 4u);
  SW((c->r[20] + 4u), c->r[2]);
  c->r[2] = (int32_t)c->r[22] < 2;
L_08f01cfc:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = (int32_t)c->r[22] < 3; goto L_08f01d10; }
  }
  c->r[2] = LW(c->r[17] + 8u);
  SW((c->r[20] + 8u), c->r[2]);
  c->r[2] = (int32_t)c->r[22] < 3;
L_08f01d10:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = LBU(c->r[20] + 0u); goto L_08f01d24; }
  }
  c->r[2] = LW(c->r[17] + 12u);
  SW((c->r[20] + 12u), c->r[2]);
  c->r[4] = LBU(c->r[20] + 0u);
L_08f01d24:;
  c->r[2] = 0u + 4294967292u;
  c->r[3] = c->r[16] & 0x3u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  c->r[21] = 0u + 0u;
  { uint32_t a = c->r[22], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    SB((c->r[20] + 0u), c->r[2]); if (t_) goto L_08f01dcc;
  }
  c->r[3] = c->r[30] & 0xffffu;
  c->r[2] = c->r[3] << 1;
  c->r[2] = c->r[2] + c->r[3];
  c->r[4] = c->r[2] << 1;
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 27748u;
  c->r[18] = c->r[2] + c->r[4];
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] << 2;
  c->r[2] = c->r[2] + 28492u;
  c->r[19] = c->r[20] + 0u;
  c->r[23] = c->r[2] + c->r[3];
L_08f01d70:;
  c->r[2] = LBU(c->r[17] + 1u);
  c->r[16] = c->r[20] + c->r[21];
  c->r[4] = 0u + 4128u;
  c->r[2] = c->r[2] << 27;
  c->r[2] = c->r[2] >> 29;
  c->r[31] = 0x08f01d8c; SB((c->r[16] + 16u), c->r[2]); libcharalist_f_08efccf4(c);
  c->r[5] = LHU(c->r[23] + 0u);
  c->r[31] = 0x08f01d98; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f04974);
  SW((c->r[19] + 20u), c->r[2]);
  c->r[2] = LBU(c->r[20] + 0u);
  c->r[2] = c->r[2] << 25;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[21] = c->r[21] + 1u; goto L_08f01dbc; }
  }
  c->r[2] = LHU(c->r[18] + 0u);
  SB((c->r[16] + 32u), c->r[2]);
  c->r[21] = c->r[21] + 1u;
L_08f01dbc:;
  c->r[2] = (int32_t)c->r[21] < (int32_t)c->r[22];
  c->r[19] = c->r[19] + 4u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[18] = c->r[18] + 2u; if (t_) goto L_08f01d70;
  }
L_08f01dcc:;
  c->r[2] = c->r[30] & 0xffffu;
  c->r[3] = c->r[2] << 2;
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 28492u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[16] = LHU(c->r[2] + 2u);
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = LBU(c->r[17] + 16u); goto L_08f01e08; }
  }
  c->r[31] = 0x08f01df4; c->r[4] = 0u + 4128u; libcharalist_f_08efccf4(c);
  c->r[5] = c->r[16] & 0xffffu;
  c->r[31] = 0x08f01e00; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f04974);
  SW((c->r[20] + 24u), c->r[2]);
  c->r[3] = LBU(c->r[17] + 16u);
L_08f01e08:;
  c->r[4] = LHU(c->r[20] + 0u);
  c->r[2] = 0u + 4294934655u;
  c->r[3] = c->r[3] << 7;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  SH((c->r[20] + 0u), c->r[2]);
  c->r[3] = c->r[30] & 0xffffu;
  c->r[2] = 0u + 14u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 6u; goto L_08f01e5c; }
  }
  c->r[2] = 0u + 16u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { SW((c->r[29] + 64u), c->r[20]); goto L_08f01e60; }
  }
  c->r[2] = 0u + 24u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { SW((c->r[29] + 68u), c->r[20]); goto L_08f01e60; }
  }
  c->r[2] = 0u + 6u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { SW((c->r[29] + 72u), c->r[20]); goto L_08f01e60; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = LHU(c->r[29] + 60u); if (t_) goto L_08f01e64;
  }
L_08f01e5c:;
  SB((c->r[20] + 17u), c->r[2]);
L_08f01e60:;
  c->r[2] = LHU(c->r[29] + 60u);
L_08f01e64:;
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
L_08f01ed8:;
  c->r[2] = c->r[2] + 4u;
  SW((c->r[29] + 52u), c->r[2]);
  c->r[2] = LW(c->r[29] + 56u);
  c->r[2] = c->r[2] + 1u;
  SW((c->r[29] + 56u), c->r[2]);
  c->r[3] = c->r[2] + 0u;
  c->r[2] = LW(c->r[29] + 48u);
  c->r[2] = (int32_t)c->r[3] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = LW(c->r[29] + 52u); goto L_08f01bf4; }
  }
L_08f01f00:;
  c->r[2] = LW(c->r[29] + 72u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = LW(c->r[29] + 68u); goto L_08f02018; }
  }
  c->r[31] = 0x08f01f14; c->r[4] = 0u + 4u; psp_call(c, 0x08f044bc);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 6u; goto L_08f01f44; }
  }
  c->r[2] = LW(c->r[29] + 72u);
  c->r[2] = LBU(c->r[2] + 0u);
  c->r[2] = c->r[2] & 0x3u;
  c->r[2] = (int32_t)c->r[2] < 2;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f02014;
  }
  c->r[2] = LW(c->r[29] + 72u);
  c->r[3] = 0u + 3u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 17u), c->r[3]); if (t_) goto L_08f02014;
  }
L_08f01f44:;
  c->r[31] = 0x08f01f4c;  libcharalist_f_08f02cd8(c);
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
    if (t_) { c->r[2] = LW(c->r[29] + 72u); goto L_08f01f8c; }
  }
  c->r[2] = LW(c->r[29] + 72u);
  c->r[3] = LBU(c->r[2] + 33u);
  SB((c->r[2] + 32u), c->r[3]);
  c->r[2] = LW(c->r[29] + 72u);
L_08f01f8c:;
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
    if (t_) { c->r[2] = LW(c->r[29] + 72u); goto L_08f01ff8; }
  }
  c->r[2] = LW(c->r[29] + 72u);
  SW((c->r[2] + 8u), 0u);
  SW((c->r[2] + 24u), 0u);
  c->r[2] = LW(c->r[29] + 72u);
L_08f01ff8:;
  c->r[3] = 0u + 1u;
  c->r[4] = LBU(c->r[2] + 0u);
  c->r[2] = 0u + 4294967292u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = LW(c->r[29] + 72u);
  SB((c->r[2] + 0u), c->r[3]);
L_08f02014:;
  c->r[2] = LW(c->r[29] + 68u);
L_08f02018:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = LW(c->r[29] + 64u); goto L_08f020fc; }
  }
  c->r[31] = 0x08f02028; c->r[4] = 0u + 5u; psp_call(c, 0x08f044bc);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f020f8;
  }
  c->r[31] = 0x08f02038; c->r[4] = 0u + 24u; libcharalist_f_08f02cd8(c);
  c->r[3] = LW(c->r[2] + 8u);
  c->r[2] = LW(c->r[29] + 68u);
  SW((c->r[2] + 4u), c->r[3]);
  c->r[3] = LW(c->r[2] + 24u);
  SW((c->r[2] + 20u), c->r[3]);
  c->r[2] = LBU(c->r[2] + 0u);
  c->r[2] = c->r[2] << 25;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = LW(c->r[29] + 68u); goto L_08f02070; }
  }
  c->r[2] = LW(c->r[29] + 68u);
  c->r[3] = LBU(c->r[2] + 33u);
  SB((c->r[2] + 32u), c->r[3]);
  c->r[2] = LW(c->r[29] + 68u);
L_08f02070:;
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
    if (t_) { c->r[2] = LW(c->r[29] + 68u); goto L_08f020dc; }
  }
  c->r[2] = LW(c->r[29] + 68u);
  SW((c->r[2] + 8u), 0u);
  SW((c->r[2] + 24u), 0u);
  c->r[2] = LW(c->r[29] + 68u);
L_08f020dc:;
  c->r[3] = 0u + 1u;
  c->r[4] = LBU(c->r[2] + 0u);
  c->r[2] = 0u + 4294967292u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = LW(c->r[29] + 68u);
  SB((c->r[2] + 0u), c->r[3]);
L_08f020f8:;
  c->r[2] = LW(c->r[29] + 64u);
L_08f020fc:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = LHU(c->r[29] + 60u); goto L_08f021ec; }
  }
  c->r[31] = 0x08f0210c; c->r[4] = 0u + 6u; psp_call(c, 0x08f044bc);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 16u; goto L_08f0213c; }
  }
  c->r[2] = LW(c->r[29] + 64u);
  c->r[2] = LBU(c->r[2] + 0u);
  c->r[2] = c->r[2] & 0x3u;
  c->r[2] = (int32_t)c->r[2] < 2;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f021e8;
  }
  c->r[2] = LW(c->r[29] + 64u);
  c->r[3] = 0u + 6u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 17u), c->r[3]); if (t_) goto L_08f021e8;
  }
L_08f0213c:;
  c->r[31] = 0x08f02144;  libcharalist_f_08f02cd8(c);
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
    if (t_) { c->r[2] = LW(c->r[29] + 64u); goto L_08f021cc; }
  }
  c->r[2] = LW(c->r[29] + 64u);
  SW((c->r[2] + 8u), 0u);
  SW((c->r[2] + 24u), 0u);
  c->r[2] = LW(c->r[29] + 64u);
L_08f021cc:;
  c->r[3] = 0u + 1u;
  c->r[4] = LBU(c->r[2] + 0u);
  c->r[2] = 0u + 4294967292u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = LW(c->r[29] + 64u);
  SB((c->r[2] + 0u), c->r[3]);
L_08f021e8:;
  c->r[2] = LHU(c->r[29] + 60u);
L_08f021ec:;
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

void libcharalist_f_08f0221c(CPU *c) {
  TRC(0x08f0221c);
  HOOK(0x08f0221c);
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
    c->r[19] = 0u + 0u; if (t_) goto L_08f022ec;
  }
  c->r[18] = c->r[5] + 0u;
L_08f02254:;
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
  c->r[31] = 0x08f022b4; SB((c->r[16] + 3u), c->r[2]); psp_call(c, 0x08f048e4);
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
    c->r[18] = c->r[18] + 4u; if (t_) goto L_08f02254;
  }
L_08f022ec:;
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

void libcharalist_f_08f02314(CPU *c) {
  TRC(0x08f02314);
  HOOK(0x08f02314);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  SW((c->r[29] + 16u), c->r[17]);
  SW((c->r[29] + 12u), c->r[16]);
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 30886u);
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 30888u;
  c->r[6] = c->r[4] & 0x3u;
  c->r[5] = c->r[6] << 1;
  c->r[3] = c->r[3] + c->r[5];
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 30894u;
  c->r[4] = LHU(c->r[3] + 0u);
  c->r[2] = c->r[2] + c->r[5];
  c->r[3] = LHU(c->r[2] + 0u);
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 30902u;
  c->r[2] = c->r[2] + c->r[5];
  c->r[2] = LHU(c->r[2] + 0u);
  c->r[3] = c->r[4] + c->r[3];
  c->r[2] = (int32_t)c->r[3] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08f02384; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[19] = 0u + 0u; if (t_) goto L_08f0239c;
  }
L_08f02384:;
  c->r[4] = c->r[6] << 2;
  c->r[2] = c->r[2] + 30908u;
  c->r[2] = c->r[2] + c->r[4];
  c->r[2] = LW(c->r[2] + 0u);
  c->r[3] = c->r[3] << 4;
  c->r[19] = c->r[2] + c->r[3];
L_08f0239c:;
  c->r[4] = c->r[19] + 0u;
  c->r[31] = 0x08f023a8; c->r[5] = 0u + 0u; libcharalist_f_08efcde0(c);
  c->r[16] = c->r[2] + 0u;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 28u); goto L_08f02574; }
  }
  c->r[31] = 0x08f023bc; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08f03ea4);
  c->r[17] = c->r[2] + 0u;
  c->r[31] = 0x08f023c8; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08f03eb4);
  c->r[4] = c->r[17] + 15u;
  c->r[3] = 0u + 15u;
  div_(c, (int32_t)c->r[4], (int32_t)c->r[3]);
  c->r[3] = c->hi;
  c->r[18] = c->r[4] - c->r[3];
  c->r[2] = (int32_t)c->r[18] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08f023f0; }
  }
  c->r[18] = 0u + 0u;
  c->r[4] = c->r[16] + 0u;
L_08f023f0:;
  c->r[16] = c->r[18] + 1u;
  c->r[5] = c->r[18] + 0u;
  c->r[31] = 0x08f02400; c->r[6] = c->r[16] + 0u; psp_call(c, 0x08f03e9c);
  c->r[4] = c->r[19] + 0u;
  c->r[31] = 0x08f0240c; c->r[5] = 0u + 1u; libcharalist_f_08efcde0(c);
  c->r[6] = c->r[16] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08f0241c; c->r[5] = c->r[18] + 0u; psp_call(c, 0x08f03e9c);
  c->r[5] = LW(c->r[19] + 8u);
  c->r[3] = LBU(c->r[5] + 0u);
  c->r[3] = c->r[3] << 25;
  c->r[3] = c->r[3] >> 31;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f02570;
  }
  c->r[4] = LHU(c->r[19] + 0u);
  c->r[3] = 0u + 13u;
  c->r[17] = 0u + 4294967295u;
  c->r[4] = c->r[4] & 0x3ffu;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    c->r[16] = 0u + 0u; if (t_) goto L_08f024a0;
  }
  c->r[3] = 0u + 12u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = LBU(c->r[5] + 32u); goto L_08f02460; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f024e0;
  }
L_08f02460:;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = 0u + 44u; goto L_08f02484; }
  }
  c->r[3] = 0u + 30u;
  { uint32_t a = c->r[18], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f02480;
  }
  c->r[17] = 0u + 44u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = 0u + 1u; if (t_) goto L_08f024e0;
  }
L_08f02480:;
  c->r[3] = 0u + 44u;
L_08f02484:;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f024e0;
  }
  c->r[3] = 0u + 30u;
  { uint32_t a = c->r[18], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f024e0;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = 0u + 12u; if (t_) goto L_08f024e0;
  }
L_08f024a0:;
  c->r[4] = LBU(c->r[5] + 32u);
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = 0u + 41u; goto L_08f024c8; }
  }
  c->r[3] = 0u + 45u;
  { uint32_t a = c->r[18], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f024c4;
  }
  c->r[17] = 0u + 41u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = 0u + 1u; if (t_) goto L_08f024e0;
  }
L_08f024c4:;
  c->r[3] = 0u + 41u;
L_08f024c8:;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f024e0;
  }
  c->r[3] = 0u + 45u;
  { uint32_t a = c->r[18], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f024e0;
  }
  c->r[17] = 0u + 13u;
L_08f024e0:;
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = (int32_t)a < 0;
     if (t_) goto L_08f02570;
  }
  c->r[31] = 0x08f024f0; SB((c->r[5] + 32u), c->r[17]); psp_call(c, 0x08f051cc);
  c->r[3] = 0x8f00000u;
  c->r[4] = LW(c->r[3] + 30960u);
  c->r[3] = c->r[17] << 1;
  c->r[3] = c->r[3] + c->r[17];
  c->r[5] = c->r[3] << 1;
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 27464u;
  c->r[17] = c->r[3] + c->r[5];
  c->r[3] = LHU(c->r[17] + 0u);
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f02570;
  }
  { uint32_t a = c->r[4], b = c->r[2]; (void)a; (void)b; int t_ = (int32_t)a < 0;
    if (t_) { c->r[4] = LHU(c->r[17] + 0u); goto L_08f02530; }
  }
  c->r[31] = 0x08f0252c;  psp_call(c, 0x08f0513c);
  c->r[4] = LHU(c->r[17] + 0u);
L_08f02530:;
  c->r[31] = 0x08f02538;  psp_call(c, 0x08f05134);
  c->r[3] = LHU(c->r[17] + 0u);
  c->r[2] = 0x8f00000u;
  c->r[4] = c->r[19] + 0u;
  SW((c->r[2] + 30960u), c->r[3]);
  c->r[2] = 0x8f00000u;
  c->r[6] = LBU(c->r[2] + 30964u);
  c->r[3] = 0u + 1u;
  c->r[5] = c->r[16] + 0u;
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[6] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08f02570; SB((c->r[2] + 30964u), c->r[3]); libcharalist_f_08f02654(c);
L_08f02570:;
  c->r[31] = LW(c->r[29] + 28u);
L_08f02574:;
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 32u; return;
}

void libcharalist_f_08f0258c(CPU *c) {
  TRC(0x08f0258c);
  HOOK(0x08f0258c);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  c->r[17] = c->r[4] + 0u;
  c->r[31] = 0x08f025a4; SW((c->r[29] + 4u), c->r[16]); psp_call(c, 0x08f04a74);
  c->r[16] = c->r[2] & 0xffffu;
  c->r[31] = 0x08f025b0; c->r[4] = 0u + 1u; psp_call(c, 0x08f04a9c);
  c->r[31] = 0x08f025b8;  psp_call(c, 0x08f048bc);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u + 1u; goto L_08f025d8; }
  }
  c->r[31] = 0x08f025c8; c->r[4] = 0u + 1u; psp_call(c, 0x08f04acc);
  c->r[31] = 0x08f025d0; c->r[4] = 0u + 1u; psp_call(c, 0x08f04a7c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = 0u + 14u; if (t_) goto L_08f025e4;
  }
L_08f025d8:;
  c->r[31] = 0x08f025e0;  psp_call(c, 0x08f04aac);
  c->r[4] = 0u + 14u;
L_08f025e4:;
  c->r[31] = 0x08f025ec; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08f04a0c);
  c->r[3] = LW(c->r[17] + 8u);
  c->r[2] = LBU(c->r[3] + 0u);
  c->r[2] = c->r[2] << 28;
  c->r[2] = c->r[2] >> 30;
  c->r[2] = c->r[2] << 2;
  c->r[2] = c->r[2] + c->r[3];
  c->r[5] = LW(c->r[2] + 20u);
  c->r[31] = 0x08f02610; c->r[4] = 0u + 16768u; psp_call(c, 0x08f04a64);
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08f0261c; c->r[16] = c->r[2] + 0u; psp_call(c, 0x08f04a6c);
  c->r[4] = c->r[16] + 4294957504u;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[3] = 0x8f00000u; goto L_08f02634; }
  }
  c->r[3] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[3] + 30924u), c->r[4]); if (t_) goto L_08f02638;
  }
L_08f02634:;
  SW((c->r[3] + 30924u), 0u);
L_08f02638:;
  c->r[3] = 0x8f00000u;
  SW((c->r[3] + 30920u), 0u);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 16u; return;
}

void libcharalist_f_08f02654(CPU *c) {
  TRC(0x08f02654);
  HOOK(0x08f02654);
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
    c->r[7] = c->r[6] & 0x3ffu; if (t_) goto L_08f028dc;
  }
  c->r[4] = LW(c->r[4] + 8u);
  c->r[3] = c->r[7] & 0xffffu;
  c->r[2] = 0u + 31u;
  c->r[4] = LBU(c->r[4] + 0u);
  c->r[4] = c->r[4] << 28;
  c->r[4] = c->r[4] >> 30;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    c->r[6] = c->r[4] & 0xffffu; if (t_) goto L_08f0273c;
  }
  c->r[2] = 0u + 16u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[6] = 0u + 0u; goto L_08f02740; }
  }
  c->r[2] = 0u + 14u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f0273c;
  }
  c->r[2] = 0u + 11u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f0273c;
  }
  c->r[2] = 0u + 13u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f0272c;
  }
  c->r[2] = 0u + 12u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f0271c;
  }
  c->r[2] = 0u + 18u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[6] & 0xffffu; goto L_08f02708; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = c->r[7] + 0u; if (t_) goto L_08f02744;
  }
L_08f02708:;
  c->r[2] = 0u + 2u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f02740;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[6] = 0u + 1u; if (t_) goto L_08f02740;
  }
L_08f0271c:;
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f02740;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[7] = 0u + 44u; if (t_) goto L_08f02740;
  }
L_08f0272c:;
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f02740;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[7] = 0u + 41u; if (t_) goto L_08f02740;
  }
L_08f0273c:;
  c->r[6] = 0u + 0u;
L_08f02740:;
  c->r[4] = c->r[7] + 0u;
L_08f02744:;
  c->r[31] = 0x08f0274c; c->r[5] = c->r[6] + 0u; libcharalist_f_08efd05c(c);
  c->r[19] = c->r[2] + 0u;
  { uint32_t a = c->r[19], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 44u); goto L_08f028e0; }
  }
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 27996u;
  c->r[30] = 0u + 0u;
  SW((c->r[29] + 60u), 0u);
  SW((c->r[29] + 56u), c->r[2]);
  c->r[2] = LW(c->r[29] + 56u);
L_08f02770:;
  c->r[4] = 0u + 1u;
  c->r[5] = 0u + 0u;
  c->r[23] = LH(c->r[2] + 0u);
  c->r[16] = LH(c->r[2] + 2u);
  c->r[7] = c->r[19] + 0u;
  c->r[31] = 0x08f0278c; c->r[6] = c->r[23] & 0xffffu; psp_call(c, 0x08f048fc);
  c->r[17] = c->r[2] & 0xffffu;
  c->r[6] = c->r[16] & 0xffffu;
  c->r[4] = 0u + 1u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08f027a4; c->r[7] = c->r[19] + 0u; psp_call(c, 0x08f048fc);
  c->r[3] = c->r[2] & 0xffffu;
  { uint32_t a = c->r[17], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = LW(c->r[29] + 56u); goto L_08f028ac; }
  }
  c->r[22] = c->r[30] & 0xffffu;
  { uint32_t a = c->r[22], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[18] = 0u + 0u; if (t_) goto L_08f0287c;
  }
  c->r[17] = 0x8f00000u;
  c->r[17] = c->r[17] + 30880u;
L_08f027c4:;
  c->r[3] = LHU(c->r[17] + 94u);
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 27996u;
  c->r[3] = c->r[3] << 2;
  c->r[2] = c->r[2] + c->r[3];
  c->r[20] = LH(c->r[2] + 0u);
  c->r[21] = LH(c->r[2] + 2u);
  c->r[6] = c->r[23] & 0xffffu;
  c->r[4] = 0u + 1u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08f027f4; c->r[7] = c->r[19] + 0u; psp_call(c, 0x08f048fc);
  c->r[6] = c->r[20] & 0xffffu;
  c->r[20] = c->r[2] & 0xffffu;
  c->r[4] = 0u + 1u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08f0280c; c->r[7] = c->r[19] + 0u; psp_call(c, 0x08f048fc);
  c->r[3] = c->r[2] & 0xffffu;
  { uint32_t a = c->r[20], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[18] = c->r[18] + 1u; goto L_08f02870; }
  }
  { uint32_t a = c->r[16], b = c->r[21]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f0287c;
  }
  c->r[3] = 0u + 4294967295u;
  { uint32_t a = c->r[16], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f0286c;
  }
  { uint32_t a = c->r[21], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f0286c;
  }
  c->r[6] = c->r[16] & 0xffffu;
  c->r[4] = 0u + 1u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08f02848; c->r[7] = c->r[19] + 0u; psp_call(c, 0x08f048fc);
  c->r[6] = c->r[21] & 0xffffu;
  c->r[20] = c->r[2] & 0xffffu;
  c->r[4] = 0u + 1u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08f02860; c->r[7] = c->r[19] + 0u; psp_call(c, 0x08f048fc);
  c->r[3] = c->r[2] & 0xffffu;
  { uint32_t a = c->r[20], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f0287c;
  }
L_08f0286c:;
  c->r[18] = c->r[18] + 1u;
L_08f02870:;
  c->r[3] = (int32_t)c->r[18] < (int32_t)c->r[22];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 2u; if (t_) goto L_08f027c4;
  }
L_08f0287c:;
  { uint32_t a = c->r[18], b = c->r[22]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f028a8;
  }
  c->r[3] = c->r[30] & 0xffffu;
  c->r[4] = c->r[3] << 1;
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 30880u;
  c->r[4] = c->r[3] + c->r[4];
  c->r[3] = LW(c->r[29] + 60u);
  SH((c->r[4] + 94u), c->r[3]);
  c->r[3] = c->r[30] + 1u;
  c->r[30] = c->r[3] & 0xffffu;
L_08f028a8:;
  c->r[3] = LW(c->r[29] + 56u);
L_08f028ac:;
  c->r[3] = c->r[3] + 4u;
  SW((c->r[29] + 56u), c->r[3]);
  c->r[3] = LW(c->r[29] + 60u);
  c->r[3] = c->r[3] + 1u;
  SW((c->r[29] + 60u), c->r[3]);
  c->r[3] = (int32_t)c->r[3] < 124;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = LW(c->r[29] + 56u); goto L_08f02770; }
  }
  c->r[3] = 0x8f00000u;
  SH((c->r[3] + 30972u), c->r[30]);
  c->r[3] = 0x8f00000u;
  SH((c->r[3] + 30900u), 0u);
L_08f028dc:;
  c->r[31] = LW(c->r[29] + 44u);
L_08f028e0:;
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

void libcharalist_f_08f0290c(CPU *c) {
  TRC(0x08f0290c);
  HOOK(0x08f0290c);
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
    c->r[18] = 0u + 0u; if (t_) goto L_08f02960;
  }
  { uint32_t a = c->r[23], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[5] & 0xffffu; goto L_08f02968; }
  }
L_08f02960:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[21] + 0u; if (t_) goto L_08f02ca8;
  }
L_08f02968:;
  c->r[31] = 0x08f02970; c->r[5] = 0u + 0u; psp_call(c, 0x08f048e4);
  c->r[3] = 0u + 1012u;
  c->r[16] = 0u + 0u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    c->r[17] = 0u + 0u; if (t_) goto L_08f02a10;
  }
  c->r[3] = 0u + 1011u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[16] = 0u + 168u; goto L_08f02a08; }
  }
  c->r[3] = 0u + 1010u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[17] = 0u + 204u; goto L_08f029fc; }
  }
  c->r[3] = 0u + 1009u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[17] = 0u + 153u; goto L_08f029f0; }
  }
  c->r[3] = 0u + 1008u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[17] = 0u + 102u; goto L_08f029e4; }
  }
  c->r[3] = 0u + 1007u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[17] = 0u + 51u; goto L_08f029d8; }
  }
  c->r[3] = 0u + 1000u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[16] = 0u + 84u; goto L_08f029d0; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = c->r[2] + 0u; if (t_) goto L_08f02a20;
  }
L_08f029d0:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[18] = 0u + 1u; if (t_) goto L_08f02a38;
  }
L_08f029d8:;
  c->r[16] = 0u + 84u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[18] = 0u + 1u; if (t_) goto L_08f02a38;
  }
L_08f029e4:;
  c->r[16] = 0u + 84u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[18] = 0u + 1u; if (t_) goto L_08f02a38;
  }
L_08f029f0:;
  c->r[16] = 0u + 84u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[18] = 0u + 1u; if (t_) goto L_08f02a38;
  }
L_08f029fc:;
  c->r[16] = 0u + 84u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[18] = 0u + 1u; if (t_) goto L_08f02a38;
  }
L_08f02a08:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[18] = 0u + 1u; if (t_) goto L_08f02a38;
  }
L_08f02a10:;
  c->r[17] = 0u + 51u;
  c->r[16] = 0u + 168u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[18] = 0u + 1u; if (t_) goto L_08f02a38;
  }
L_08f02a20:;
  c->r[31] = 0x08f02a28; c->r[5] = c->r[29] + 60u; psp_call(c, 0x08f048f4);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[21] + 0u; goto L_08f02a3c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[21] + 0u; if (t_) goto L_08f02ca8;
  }
L_08f02a38:;
  c->r[4] = c->r[21] + 0u;
L_08f02a3c:;
  c->r[31] = 0x08f02a44; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f04314);
  c->r[21] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[4] = c->r[21] + 0u;
  c->r[31] = 0x08f02a58; c->r[6] = c->r[5] + 0u; psp_call(c, 0x08f0435c);
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[5] = c->r[23] + 0u; goto L_08f02b24; }
  }
  c->r[5] = c->r[23] + 0u;
  c->r[31] = 0x08f02a6c; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f03fec);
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
  c->r[31] = 0x08f02ad0; c->r[6] = 0u + 84u; psp_call(c, 0x08f0428c);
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
  c->r[31] = 0x08f02b1c; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 44u); if (t_) goto L_08f02cac;
  }
L_08f02b24:;
  c->r[31] = 0x08f02b2c; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f03fec);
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
  c->r[31] = 0x08f02b84; c->r[7] = c->r[16] + 0u; psp_call(c, 0x08f0428c);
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
  c->r[31] = 0x08f02bd8; c->r[11] = 0u + 0u; psp_call(c, 0x08f04284);
  c->r[3] = LBU(c->r[29] + 62u);
  c->r[5] = c->r[30] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 0u;
  c->r[9] = c->r[3] & 0xfu;
  c->r[7] = 0u + 0u;
  c->r[31] = 0x08f02bf8; c->r[8] = 0u + 0u; psp_call(c, 0x08f04004);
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
  c->r[31] = 0x08f02c3c; c->r[8] = c->r[2] + c->r[3]; psp_call(c, 0x08f0428c);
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
  c->r[31] = 0x08f02ca8; c->r[9] = c->r[2] << 1; psp_call(c, 0x08f04284);
L_08f02ca8:;
  c->r[31] = LW(c->r[29] + 44u);
L_08f02cac:;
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

void libcharalist_f_08f02cd8(CPU *c) {
  TRC(0x08f02cd8);
  HOOK(0x08f02cd8);
  c->r[6] = c->r[4] & 0xffffu;
  c->r[8] = 0u + 0u;
  c->r[7] = 0u + 40u;
  c->r[4] = 0x8f00000u;
  c->r[4] = c->r[4] + 28844u;
  c->r[2] = c->r[8] + c->r[7];
L_08f02cf0:;
  { uint32_t a = c->r[2], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[5] = (uint32_t)((int32_t)c->r[2] >> 1); if (t_) goto L_08f02d00;
  }
  c->r[2] = c->r[2] + 1u;
  c->r[5] = (uint32_t)((int32_t)c->r[2] >> 1);
L_08f02d00:;
  c->r[2] = c->r[5] << 1;
  c->r[2] = c->r[2] + c->r[5];
  c->r[2] = c->r[2] << 3;
  c->r[2] = c->r[4] + c->r[2];
  c->r[3] = LHU(c->r[2] + 0u);
  c->r[3] = c->r[3] & 0x3ffu;
  { uint32_t a = c->r[3], b = c->r[6]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[6]; goto L_08f02d28; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f02d44;
  }
L_08f02d28:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[7] = c->r[5] + 4294967295u; goto L_08f02d34; }
  }
  c->r[8] = c->r[5] + 1u;
L_08f02d34:;
  c->r[1] = (int32_t)c->r[7] < (int32_t)c->r[8];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[8] + c->r[7]; goto L_08f02cf0; }
  }
  c->r[2] = 0u + 0u;
L_08f02d44:;
   return;
}

typedef struct { uint32_t addr; void (*fn)(CPU *); } FnEntry;
const FnEntry libcharalist_fns[] = {
  {0x08efca00, libcharalist_f_08efca00},
  {0x08efca98, libcharalist_f_08efca98},
  {0x08efcb40, libcharalist_f_08efcb40},
  {0x08efcb78, libcharalist_f_08efcb78},
  {0x08efcc44, libcharalist_f_08efcc44},
  {0x08efccf4, libcharalist_f_08efccf4},
  {0x08efcde0, libcharalist_f_08efcde0},
  {0x08efd05c, libcharalist_f_08efd05c},
  {0x08efd0cc, libcharalist_f_08efd0cc},
  {0x08efd15c, libcharalist_f_08efd15c},
  {0x08efd184, libcharalist_f_08efd184},
  {0x08efd194, libcharalist_f_08efd194},
  {0x08efd210, libcharalist_f_08efd210},
  {0x08efd230, libcharalist_f_08efd230},
  {0x08efd44c, libcharalist_f_08efd44c},
  {0x08efd484, libcharalist_e_08efd484},
  {0x08efd508, libcharalist_e_08efd508},
  {0x08efd528, libcharalist_e_08efd528},
  {0x08efd538, libcharalist_e_08efd538},
  {0x08efd548, libcharalist_e_08efd548},
  {0x08efd58c, libcharalist_e_08efd58c},
  {0x08efd5ac, libcharalist_e_08efd5ac},
  {0x08efd5ec, libcharalist_f_08efd5ec},
  {0x08efd720, libcharalist_f_08efd720},
  {0x08efd8f8, libcharalist_f_08efd8f8},
  {0x08efd920, libcharalist_f_08efd920},
  {0x08efd948, libcharalist_f_08efd948},
  {0x08efdd54, libcharalist_f_08efdd54},
  {0x08efdd98, libcharalist_f_08efdd98},
  {0x08efe254, libcharalist_f_08efe254},
  {0x08efe3ec, libcharalist_f_08efe3ec},
  {0x08efe824, libcharalist_f_08efe824},
  {0x08efeb54, libcharalist_f_08efeb54},
  {0x08efec9c, libcharalist_f_08efec9c},
  {0x08efed64, libcharalist_f_08efed64},
  {0x08efeff0, libcharalist_f_08efeff0},
  {0x08eff098, libcharalist_f_08eff098},
  {0x08eff298, libcharalist_f_08eff298},
  {0x08eff51c, libcharalist_f_08eff51c},
  {0x08eff820, libcharalist_f_08eff820},
  {0x08eff96c, libcharalist_f_08eff96c},
  {0x08effa30, libcharalist_f_08effa30},
  {0x08effdd8, libcharalist_f_08effdd8},
  {0x08f001d0, libcharalist_f_08f001d0},
  {0x08f0038c, libcharalist_f_08f0038c},
  {0x08f00650, libcharalist_f_08f00650},
  {0x08f00758, libcharalist_f_08f00758},
  {0x08f00968, libcharalist_f_08f00968},
  {0x08f00c64, libcharalist_f_08f00c64},
  {0x08f01244, libcharalist_f_08f01244},
  {0x08f01b9c, libcharalist_f_08f01b9c},
  {0x08f0221c, libcharalist_f_08f0221c},
  {0x08f02314, libcharalist_f_08f02314},
  {0x08f0258c, libcharalist_f_08f0258c},
  {0x08f02654, libcharalist_f_08f02654},
  {0x08f0290c, libcharalist_f_08f0290c},
  {0x08f02cd8, libcharalist_f_08f02cd8},
};
const unsigned libcharalist_nfns = 57;
typedef struct { uint32_t stub, nid; const char *lib, *name; } ImportEntry;
const ImportEntry libcharalist_imports[] = {
  {0x08f02d4c, 0x00d1378f, "libehsys", "nid_00d1378f"},
  {0x08f02d54, 0x4bdeb2a8, "libehsys", "nid_4bdeb2a8"},
  {0x08f02d5c, 0xd9392ccb, "libehsys", "nid_d9392ccb"},
  {0x08f02d64, 0xcab439df, "libehsys", "nid_cab439df"},
  {0x08f02d6c, 0x7661e728, "libehsys", "sprintf"},
  {0x08f02d74, 0x411b4582, "libehsys", "nid_411b4582"},
  {0x08f02d7c, 0xeb6d20a5, "libehsys", "nid_eb6d20a5"},
  {0x08f02d84, 0xe13b6dae, "libehsys", "nid_e13b6dae"},
  {0x08f02d8c, 0x09f5941e, "libehsys", "nid_09f5941e"},
  {0x08f02d94, 0x481c9ada, "libehsys", "nid_481c9ada"},
  {0x08f02d9c, 0xb1a37f44, "libehsys", "nid_b1a37f44"},
  {0x08f02da4, 0xad8af84f, "libehsys", "nid_ad8af84f"},
  {0x08f02dac, 0x10f3bb61, "libehsys", "nid_10f3bb61"},
  {0x08f02db4, 0xb8d7c11e, "libehsys", "nid_b8d7c11e"},
  {0x08f02dbc, 0xab7592ff, "libehsys", "nid_ab7592ff"},
  {0x08f02dc4, 0x81d0d1f7, "libehsys", "nid_81d0d1f7"},
  {0x08f02dcc, 0xa48d2592, "libehsys", "nid_a48d2592"},
  {0x08f02dd4, 0x1b00fb95, "libehsys", "nid_1b00fb95"},
  {0x08f02ddc, 0xe821e845, "libehsys", "nid_e821e845"},
  {0x08f02de4, 0x27f9052c, "libehsys", "nid_27f9052c"},
  {0x08f02dec, 0xec6f1cf2, "libehsys", "nid_ec6f1cf2"},
  {0x08f02df4, 0xb49a7697, "libehsys", "nid_b49a7697"},
  {0x08f02dfc, 0x476fd94a, "libehsys", "nid_476fd94a"},
  {0x08f02e04, 0xc0ab8932, "libehsys", "nid_c0ab8932"},
  {0x08f02e0c, 0x7ab35214, "libehsys", "nid_7ab35214"},
  {0x08f02e14, 0x52df196c, "libehsys", "strlen"},
  {0x08f02e1c, 0x3eb35691, "libehsys", "nid_3eb35691"},
  {0x08f02e24, 0x4c0e0274, "libehsys", "nid_4c0e0274"},
  {0x08f02e2c, 0x0d188658, "libehsys", "nid_0d188658"},
  {0x08f02e34, 0x60054052, "libehsys", "nid_60054052"},
  {0x08f02e3c, 0xb2eca684, "libehsys", "nid_b2eca684"},
  {0x08f02e44, 0x7e66d731, "libehsys", "nid_7e66d731"},
  {0x08f02e4c, 0x977de386, "libehsys", "sceKernelLoadModule"},
  {0x08f02e54, 0xb7f46618, "libehsys", "nid_b7f46618"},
  {0x08f02e5c, 0x50f0c1ec, "libehsys", "sceKernelStartModule"},
  {0x08f02e64, 0xd1ff982a, "libehsys", "sceKernelStopModule"},
  {0x08f02e6c, 0x2e0911aa, "libehsys", "sceKernelUnloadModule"},
  {0x08f02e74, 0xcc1d3699, "libehsys", "nid_cc1d3699"},
  {0x08f02e7c, 0x748cbed9, "libehsys", "sceKernelQueryModuleInfo"},
  {0x08f02e84, 0xf0a26395, "libehsys", "sceKernelGetModuleId"},
  {0x08f02e8c, 0xd8b73127, "libehsys", "sceKernelGetModuleIdByAddress"},
  {0x08f02e94, 0x644395e2, "libehsys", "sceKernelGetModuleIdList"},
  {0x08f02e9c, 0x79d1c3fa, "libehsys", "sceKernelDcacheWritebackAll"},
  {0x08f02ea4, 0xb435dec5, "libehsys", "sceKernelDcacheWritebackInvalidateAll"},
  {0x08f02eac, 0x37fb5c42, "libehsys", "sceKernelGetGPI"},
  {0x08f02eb4, 0x13a5abef, "libehsys", "sceKernelPrintf"},
  {0x08f02ebc, 0xea748e31, "libehsys", "sceKernelChangeCurrentThreadAttr"},
  {0x08f02ec4, 0x369ed59d, "libehsys", "sceKernelGetSystemTimeLow"},
  {0x08f02ecc, 0x82bc5777, "libehsys", "sceKernelGetSystemTimeWide"},
  {0x08f02ed4, 0xc07bb470, "libehsys", "sceKernelCreateFpl"},
  {0x08f02edc, 0xd979e9bf, "libehsys", "sceKernelAllocateFpl"},
  {0x08f02ee4, 0xf6414a71, "libehsys", "sceKernelFreeFpl"},
  {0x08f02eec, 0xed1410e0, "libehsys", "sceKernelDeleteFpl"},
  {0x08f02ef4, 0xf919f628, "libehsys", "sceKernelTotalFreeMemSize"},
  {0x08f02efc, 0xa291f107, "libehsys", "sceKernelMaxFreeMemSize"},
  {0x08f02f04, 0xf27a9c51, "libehsys", "sceIoRemove"},
  {0x08f02f0c, 0x06a70004, "libehsys", "sceIoMkdir"},
  {0x08f02f14, 0x1117c65f, "libehsys", "sceIoRmdir"},
  {0x08f02f1c, 0x779103a0, "libehsys", "sceIoRename"},
  {0x08f02f24, 0x55f4717d, "libehsys", "sceIoChdir"},
  {0x08f02f2c, 0x54f5fb11, "libehsys", "sceIoDevctl"},
  {0x08f02f34, 0xab96437f, "libehsys", "sceIoSync"},
  {0x08f02f3c, 0x08bd7374, "libehsys", "sceIoGetDevType"},
  {0x08f02f44, 0x109f50bc, "libehsys", "sceIoOpen"},
  {0x08f02f4c, 0x810c4bc3, "libehsys", "sceIoClose"},
  {0x08f02f54, 0x63632449, "libehsys", "sceIoIoctl"},
  {0x08f02f5c, 0x27eb27b8, "libehsys", "sceIoLseek"},
  {0x08f02f64, 0x68963324, "libehsys", "sceIoLseek32"},
  {0x08f02f6c, 0x6a638d83, "libehsys", "sceIoRead"},
  {0x08f02f74, 0x42ec03ac, "libehsys", "sceIoWrite"},
  {0x08f02f7c, 0x3251ea56, "libehsys", "sceIoPollAsync"},
  {0x08f02f84, 0xe23eec33, "libehsys", "sceIoWaitAsync"},
  {0x08f02f8c, 0x35dbd746, "libehsys", "sceIoWaitAsyncCB"},
  {0x08f02f94, 0xa12a0514, "libehsys", "sceIoSetAsyncCallback"},
  {0x08f02f9c, 0x89aa9906, "libehsys", "sceIoOpenAsync"},
  {0x08f02fa4, 0xff5940b6, "libehsys", "sceIoCloseAsync"},
  {0x08f02fac, 0xe95a012b, "libehsys", "sceIoIoctlAsync"},
  {0x08f02fb4, 0x71b19e77, "libehsys", "sceIoLseekAsync"},
  {0x08f02fbc, 0x1b385d8f, "libehsys", "sceIoLseek32Async"},
  {0x08f02fc4, 0xa0b5a7c2, "libehsys", "sceIoReadAsync"},
  {0x08f02fcc, 0x0facab19, "libehsys", "sceIoWriteAsync"},
  {0x08f02fd4, 0xb293727f, "libehsys", "sceIoChangeAsyncPriority"},
  {0x08f02fdc, 0xe8bc6571, "libehsys", "sceIoCancel"},
  {0x08f02fe4, 0x5c2be2cc, "libehsys", "sceIoGetFdList"},
  {0x08f02fec, 0xb29ddf9c, "libehsys", "sceIoDopen"},
  {0x08f02ff4, 0xeb092469, "libehsys", "sceIoDclose"},
  {0x08f02ffc, 0xe3eb004c, "libehsys", "sceIoDread"},
  {0x08f03004, 0xace946e8, "libehsys", "sceIoGetstat"},
  {0x08f0300c, 0xe47e40e4, "libehsys", "sceGeEdramGetAddr"},
  {0x08f03014, 0x3624ae78, "libehsys", "nid_3624ae78"},
  {0x08f0301c, 0x74149c02, "libehsys", "nid_74149c02"},
  {0x08f03024, 0x5f01916f, "libehsys", "nid_5f01916f"},
  {0x08f0302c, 0xba8cf6b9, "libehsys", "nid_ba8cf6b9"},
  {0x08f03034, 0x748a3e9a, "libehsys", "nid_748a3e9a"},
  {0x08f0303c, 0x96cdbba5, "libehsys", "nid_96cdbba5"},
  {0x08f03044, 0x965ca48b, "libehsys", "nid_965ca48b"},
  {0x08f0304c, 0xc346b5c5, "libehsys", "nid_c346b5c5"},
  {0x08f03054, 0xba640d21, "libehsys", "nid_ba640d21"},
  {0x08f0305c, 0xa109d5df, "libehsys", "nid_a109d5df"},
  {0x08f03064, 0xff4aa179, "libehsys", "nid_ff4aa179"},
  {0x08f0306c, 0x14b38e31, "libehsys", "nid_14b38e31"},
  {0x08f03074, 0xe8d57dc6, "libehsys", "nid_e8d57dc6"},
  {0x08f0307c, 0x0f32aa45, "libehsys", "nid_0f32aa45"},
  {0x08f03084, 0xcccc2edc, "libehsys", "nid_cccc2edc"},
  {0x08f0308c, 0x9b14983b, "libehsys", "nid_9b14983b"},
  {0x08f03094, 0xfbcd6a8f, "libehsys", "nid_fbcd6a8f"},
  {0x08f0309c, 0x58f73755, "libehsys", "nid_58f73755"},
  {0x08f030a4, 0x7e0eadde, "libehsys", "nid_7e0eadde"},
  {0x08f030ac, 0x4b4f39fc, "libehsys", "nid_4b4f39fc"},
  {0x08f030b4, 0xe23d564b, "libehsys", "nid_e23d564b"},
  {0x08f030bc, 0x117a6250, "libehsys", "nid_117a6250"},
  {0x08f030c4, 0x7a69a18e, "libehsys", "nid_7a69a18e"},
  {0x08f030cc, 0x9e6d4ff2, "libehsys", "nid_9e6d4ff2"},
  {0x08f030d4, 0xb2ec763d, "libehsys", "nid_b2ec763d"},
  {0x08f030dc, 0xf80c91bb, "libehsys", "nid_f80c91bb"},
  {0x08f030e4, 0x5071e27a, "libehsys", "nid_5071e27a"},
  {0x08f030ec, 0x5bc74146, "libehsys", "nid_5bc74146"},
  {0x08f030f4, 0x9c6dc914, "libehsys", "nid_9c6dc914"},
  {0x08f030fc, 0x0510d59d, "libehsys", "nid_0510d59d"},
  {0x08f03104, 0xf3870132, "libehsys", "nid_f3870132"},
  {0x08f0310c, 0x9f92f1f7, "libehsys", "nid_9f92f1f7"},
  {0x08f03114, 0x71096c1d, "libehsys", "nid_71096c1d"},
  {0x08f0311c, 0x369f1278, "libehsys", "nid_369f1278"},
  {0x08f03124, 0xd9f56690, "libehsys", "nid_d9f56690"},
  {0x08f0312c, 0x8f2316e1, "libehsys", "nid_8f2316e1"},
  {0x08f03134, 0xa0547747, "libehsys", "nid_a0547747"},
  {0x08f0313c, 0x388d8736, "libehsys", "nid_388d8736"},
  {0x08f03144, 0x05750a7c, "libehsys", "nid_05750a7c"},
  {0x08f0314c, 0xe4e2ad90, "libehsys", "nid_e4e2ad90"},
  {0x08f03154, 0xcb7dc84f, "libehsys", "nid_cb7dc84f"},
  {0x08f0315c, 0xfbf63762, "libehsys", "nid_fbf63762"},
  {0x08f03164, 0xa79e81d7, "libehsys", "nid_a79e81d7"},
  {0x08f0316c, 0xe4a45c4a, "libehsys", "nid_e4a45c4a"},
  {0x08f03174, 0x1290e81a, "libehsys", "nid_1290e81a"},
  {0x08f0317c, 0xf0e6ee76, "libehsys", "nid_f0e6ee76"},
  {0x08f03184, 0x3e91b57c, "libehsys", "nid_3e91b57c"},
  {0x08f0318c, 0x178a6887, "libehsys", "nid_178a6887"},
  {0x08f03194, 0xe350525e, "libehsys", "nid_e350525e"},
  {0x08f0319c, 0x0f2615a4, "libehsys", "nid_0f2615a4"},
  {0x08f031a4, 0x41810056, "libehsys", "nid_41810056"},
  {0x08f031ac, 0x9094a8c2, "libehsys", "nid_9094a8c2"},
  {0x08f031b4, 0xbc927494, "libehsys", "nid_bc927494"},
  {0x08f031bc, 0x53a44c1f, "libehsys", "nid_53a44c1f"},
  {0x08f031c4, 0xffef73eb, "libehsys", "nid_ffef73eb"},
  {0x08f031cc, 0x68522d68, "libehsys", "nid_68522d68"},
  {0x08f031d4, 0x5c5f727c, "libehsys", "nid_5c5f727c"},
  {0x08f031dc, 0x8d9b9a1a, "libehsys", "nid_8d9b9a1a"},
  {0x08f031e4, 0x5ba364bb, "libehsys", "nid_5ba364bb"},
  {0x08f031ec, 0x6768dc54, "libehsys", "nid_6768dc54"},
  {0x08f031f4, 0xecf09c07, "libehsys", "nid_ecf09c07"},
  {0x08f031fc, 0x43e715b7, "libehsys", "nid_43e715b7"},
  {0x08f03204, 0x3a4d566b, "libehsys", "nid_3a4d566b"},
  {0x08f0320c, 0x3ba5c5cc, "libehsys", "nid_3ba5c5cc"},
  {0x08f03214, 0x16ab1034, "libehsys", "nid_16ab1034"},
  {0x08f0321c, 0xbdea3115, "libehsys", "nid_bdea3115"},
  {0x08f03224, 0x8053c305, "libehsys", "nid_8053c305"},
  {0x08f0322c, 0x9a2224d3, "libehsys", "nid_9a2224d3"},
  {0x08f03234, 0xd4042f7c, "libehsys", "nid_d4042f7c"},
  {0x08f0323c, 0x806b7b05, "libehsys", "nid_806b7b05"},
  {0x08f03244, 0x8641512c, "libehsys", "nid_8641512c"},
  {0x08f0324c, 0x7e5aed26, "libehsys", "nid_7e5aed26"},
  {0x08f03254, 0x7debf6fa, "libehsys", "nid_7debf6fa"},
  {0x08f0325c, 0xb07562ab, "libehsys", "nid_b07562ab"},
  {0x08f03264, 0xbe7b518f, "libehsys", "nid_be7b518f"},
  {0x08f0326c, 0xe4ebcee2, "libehsys", "nid_e4ebcee2"},
  {0x08f03274, 0x050a7eb0, "libehsys", "nid_050a7eb0"},
  {0x08f0327c, 0x29631777, "libehsys", "nid_29631777"},
  {0x08f03284, 0xb47bc55f, "libehsys", "nid_b47bc55f"},
  {0x08f0328c, 0x4eedc120, "libehsys", "nid_4eedc120"},
  {0x08f03294, 0xf99f7ffb, "libehsys", "nid_f99f7ffb"},
  {0x08f0329c, 0xa24af273, "libehsys", "nid_a24af273"},
  {0x08f032a4, 0xe587a0ab, "libehsys", "nid_e587a0ab"},
  {0x08f032ac, 0xb8730cb7, "libehsys", "nid_b8730cb7"},
  {0x08f032b4, 0xb3483885, "libehsys", "nid_b3483885"},
  {0x08f032bc, 0xf668966a, "libehsys", "nid_f668966a"},
  {0x08f032c4, 0xc14ca370, "libehsys", "nid_c14ca370"},
  {0x08f032cc, 0xb0b70670, "libehsys", "nid_b0b70670"},
  {0x08f032d4, 0x59441f22, "libehsys", "nid_59441f22"},
  {0x08f032dc, 0x00cd91e3, "libehsys", "nid_00cd91e3"},
  {0x08f032e4, 0x6fa368ce, "libehsys", "nid_6fa368ce"},
  {0x08f032ec, 0x6caa7395, "libehsys", "nid_6caa7395"},
  {0x08f032f4, 0x420e7db5, "libehsys", "nid_420e7db5"},
  {0x08f032fc, 0x85144720, "libehsys", "nid_85144720"},
  {0x08f03304, 0x233752d9, "libehsys", "nid_233752d9"},
  {0x08f0330c, 0x76ea262b, "libehsys", "nid_76ea262b"},
  {0x08f03314, 0xa898ccb6, "libehsys", "nid_a898ccb6"},
  {0x08f0331c, 0xce3e50f0, "libehsys", "nid_ce3e50f0"},
  {0x08f03324, 0xc3955def, "libehsys", "nid_c3955def"},
  {0x08f0332c, 0x4f22c9aa, "libehsys", "nid_4f22c9aa"},
  {0x08f03334, 0xf2bd0694, "libehsys", "nid_f2bd0694"},
  {0x08f0333c, 0xf8cdbcab, "libehsys", "nid_f8cdbcab"},
  {0x08f03344, 0xef9740b0, "libehsys", "nid_ef9740b0"},
  {0x08f0334c, 0x5739d1f8, "libehsys", "nid_5739d1f8"},
  {0x08f03354, 0x9efdc9b9, "libehsys", "nid_9efdc9b9"},
  {0x08f0335c, 0xa3b7a6e9, "libehsys", "nid_a3b7a6e9"},
  {0x08f03364, 0xb08ec132, "libehsys", "nid_b08ec132"},
  {0x08f0336c, 0x8634fba0, "libehsys", "nid_8634fba0"},
  {0x08f03374, 0x286a42ae, "libehsys", "nid_286a42ae"},
  {0x08f0337c, 0x7812bd99, "libehsys", "nid_7812bd99"},
  {0x08f03384, 0x0089b865, "libehsys", "nid_0089b865"},
  {0x08f0338c, 0x42c464d5, "libehsys", "nid_42c464d5"},
  {0x08f03394, 0x2eb1bd8b, "libehsys", "nid_2eb1bd8b"},
  {0x08f0339c, 0x8ca1052f, "libehsys", "nid_8ca1052f"},
  {0x08f033a4, 0x8ea5cce1, "libehsys", "nid_8ea5cce1"},
  {0x08f033ac, 0x4258fc8d, "libehsys", "nid_4258fc8d"},
  {0x08f033b4, 0x3e69656b, "libehsys", "nid_3e69656b"},
  {0x08f033bc, 0x32e84473, "libehsys", "nid_32e84473"},
  {0x08f033c4, 0x7e266873, "libehsys", "nid_7e266873"},
  {0x08f033cc, 0x694ea1d3, "libehsys", "nid_694ea1d3"},
  {0x08f033d4, 0xa38aa0e9, "libehsys", "nid_a38aa0e9"},
  {0x08f033dc, 0x0d801700, "libehsys", "nid_0d801700"},
  {0x08f033e4, 0x74161a40, "libehsys", "nid_74161a40"},
  {0x08f033ec, 0xe0d05cda, "libehsys", "nid_e0d05cda"},
  {0x08f033f4, 0x5810b6c0, "libehsys", "nid_5810b6c0"},
  {0x08f033fc, 0xda34fb1a, "libehsys", "nid_da34fb1a"},
  {0x08f03404, 0x40303f26, "libehsys", "nid_40303f26"},
  {0x08f0340c, 0x8f3d00d1, "libehsys", "nid_8f3d00d1"},
  {0x08f03414, 0x307df57a, "libehsys", "nid_307df57a"},
  {0x08f0341c, 0xe64c3946, "libehsys", "nid_e64c3946"},
  {0x08f03424, 0xc0028baa, "libehsys", "nid_c0028baa"},
  {0x08f0342c, 0xfe3b7eb5, "libehsys", "nid_fe3b7eb5"},
  {0x08f03434, 0x9f463359, "libehsys", "nid_9f463359"},
  {0x08f0343c, 0xf2609482, "libehsys", "nid_f2609482"},
  {0x08f03444, 0x2034ffd9, "libehsys", "nid_2034ffd9"},
  {0x08f0344c, 0xce32b68d, "libehsys", "nid_ce32b68d"},
  {0x08f03454, 0x295bf133, "libehsys", "nid_295bf133"},
  {0x08f0345c, 0xf1ce796c, "libehsys", "nid_f1ce796c"},
  {0x08f03464, 0x722a420f, "libehsys", "nid_722a420f"},
  {0x08f0346c, 0x333f5b0c, "libehsys", "nid_333f5b0c"},
  {0x08f03474, 0xcfc58802, "libehsys", "nid_cfc58802"},
  {0x08f0347c, 0xcd8623a1, "libehsys", "nid_cd8623a1"},
  {0x08f03484, 0x6e92cf51, "libehsys", "nid_6e92cf51"},
  {0x08f0348c, 0x7d47e137, "libehsys", "nid_7d47e137"},
  {0x08f03494, 0x67537638, "libehsys", "nid_67537638"},
  {0x08f0349c, 0x9cf6e52e, "libehsys", "nid_9cf6e52e"},
  {0x08f034a4, 0xde9a11c7, "libehsys", "nid_de9a11c7"},
  {0x08f034ac, 0x75ed958e, "libehsys", "nid_75ed958e"},
  {0x08f034b4, 0x73570699, "libehsys", "nid_73570699"},
  {0x08f034bc, 0x3bbf0bd5, "libehsys", "nid_3bbf0bd5"},
  {0x08f034c4, 0x839df9e1, "libehsys", "nid_839df9e1"},
  {0x08f034cc, 0xeafa1bc0, "libehsys", "nid_eafa1bc0"},
  {0x08f034d4, 0xed06f118, "libehsys", "nid_ed06f118"},
  {0x08f034dc, 0x8049b8df, "libehsys", "nid_8049b8df"},
  {0x08f034e4, 0x1f3aaff2, "libehsys", "nid_1f3aaff2"},
  {0x08f034ec, 0x5341bf3b, "libehsys", "nid_5341bf3b"},
  {0x08f034f4, 0x3a786605, "libehsys", "nid_3a786605"},
  {0x08f034fc, 0xaa6e3aea, "libehsys", "nid_aa6e3aea"},
  {0x08f03504, 0xd3890ecb, "libehsys", "nid_d3890ecb"},
  {0x08f0350c, 0x15be7861, "libehsys", "nid_15be7861"},
  {0x08f03514, 0x310de5c7, "libehsys", "nid_310de5c7"},
  {0x08f0351c, 0x8b52b60d, "libehsys", "nid_8b52b60d"},
  {0x08f03524, 0xe71b4a22, "libehsys", "nid_e71b4a22"},
  {0x08f0352c, 0xbc1d779c, "libehsys", "nid_bc1d779c"},
  {0x08f03534, 0x23e473a6, "libehsys", "nid_23e473a6"},
  {0x08f0353c, 0x8a435d84, "libehsys", "nid_8a435d84"},
  {0x08f03544, 0x37548694, "libehsys", "nid_37548694"},
  {0x08f0354c, 0x2314bc7b, "libehsys", "nid_2314bc7b"},
  {0x08f03554, 0x06f6a476, "libehsys", "nid_06f6a476"},
  {0x08f0355c, 0x1d267982, "libehsys", "nid_1d267982"},
  {0x08f03564, 0xcd1f4251, "libehsys", "nid_cd1f4251"},
  {0x08f0356c, 0x2c0929fe, "libehsys", "nid_2c0929fe"},
  {0x08f03574, 0x5fcda4dc, "libehsys", "nid_5fcda4dc"},
  {0x08f0357c, 0x509a66e6, "libehsys", "nid_509a66e6"},
  {0x08f03584, 0xa8eb39c9, "libehsys", "nid_a8eb39c9"},
  {0x08f0358c, 0xe0786b49, "libehsys", "nid_e0786b49"},
  {0x08f03594, 0xe27e6e5e, "libehsys", "nid_e27e6e5e"},
  {0x08f0359c, 0x8bfd0b7b, "libehsys", "nid_8bfd0b7b"},
  {0x08f035a4, 0xddee7637, "libehsys", "nid_ddee7637"},
  {0x08f035ac, 0x633c134b, "libehsys", "nid_633c134b"},
  {0x08f035b4, 0xd0b3477a, "libehsys", "nid_d0b3477a"},
  {0x08f035bc, 0xe0277a7d, "libehsys", "nid_e0277a7d"},
  {0x08f035c4, 0xe60a581a, "libehsys", "nid_e60a581a"},
  {0x08f035cc, 0x34796dbe, "libehsys", "nid_34796dbe"},
  {0x08f035d4, 0x6f0f019c, "libehsys", "nid_6f0f019c"},
  {0x08f035dc, 0x5705c256, "libehsys", "nid_5705c256"},
  {0x08f035e4, 0x21f68b7a, "libehsys", "nid_21f68b7a"},
  {0x08f035ec, 0x43ddac30, "libehsys", "nid_43ddac30"},
  {0x08f035f4, 0xbc31ac59, "libehsys", "nid_bc31ac59"},
  {0x08f035fc, 0xf5477bcf, "libehsys", "nid_f5477bcf"},
  {0x08f03604, 0xba5dc138, "libehsys", "nid_ba5dc138"},
  {0x08f0360c, 0xa025f5d0, "libehsys", "nid_a025f5d0"},
  {0x08f03614, 0x8e537509, "libehsys", "nid_8e537509"},
  {0x08f0361c, 0x006c8ee8, "libehsys", "nid_006c8ee8"},
  {0x08f03624, 0x64ce5f24, "libehsys", "nid_64ce5f24"},
  {0x08f0362c, 0x7bcb8905, "libehsys", "nid_7bcb8905"},
  {0x08f03634, 0xaccdb524, "libehsys", "nid_accdb524"},
  {0x08f0363c, 0xbb54bcfe, "libehsys", "nid_bb54bcfe"},
  {0x08f03644, 0x12da0de2, "libehsys", "nid_12da0de2"},
  {0x08f0364c, 0x538a2a9d, "libehsys", "nid_538a2a9d"},
  {0x08f03654, 0x0c27dc4a, "libehsys", "nid_0c27dc4a"},
  {0x08f0365c, 0x44af2c28, "libehsys", "nid_44af2c28"},
  {0x08f03664, 0xf16047db, "libehsys", "nid_f16047db"},
  {0x08f0366c, 0x29de8d72, "libehsys", "nid_29de8d72"},
  {0x08f03674, 0x491faf71, "libehsys", "nid_491faf71"},
  {0x08f0367c, 0xbb238b83, "libehsys", "nid_bb238b83"},
  {0x08f03684, 0xe3a55ece, "libehsys", "nid_e3a55ece"},
  {0x08f0368c, 0xeaf270e3, "libehsys", "nid_eaf270e3"},
  {0x08f03694, 0x32cb111b, "libehsys", "nid_32cb111b"},
  {0x08f0369c, 0x0a9b32c8, "libehsys", "nid_0a9b32c8"},
  {0x08f036a4, 0xae579b2f, "libehsys", "nid_ae579b2f"},
  {0x08f036ac, 0x94c81ee5, "libehsys", "nid_94c81ee5"},
  {0x08f036b4, 0x65f6cb75, "libehsys", "nid_65f6cb75"},
  {0x08f036bc, 0x42dab93c, "libehsys", "nid_42dab93c"},
  {0x08f036c4, 0xd5a72405, "libehsys", "nid_d5a72405"},
  {0x08f036cc, 0x25392d5a, "libehsys", "nid_25392d5a"},
  {0x08f036d4, 0x56da956a, "libehsys", "nid_56da956a"},
  {0x08f036dc, 0x6a99cce6, "libehsys", "nid_6a99cce6"},
  {0x08f036e4, 0x25d8db5c, "libehsys", "nid_25d8db5c"},
  {0x08f036ec, 0x9cb86ec7, "libehsys", "nid_9cb86ec7"},
  {0x08f036f4, 0x30e4d15e, "libehsys", "nid_30e4d15e"},
  {0x08f036fc, 0x803fc64b, "libehsys", "nid_803fc64b"},
  {0x08f03704, 0x767de7ab, "libehsys", "nid_767de7ab"},
  {0x08f0370c, 0xc5f4027b, "libehsys", "nid_c5f4027b"},
  {0x08f03714, 0x1fe543f1, "libehsys", "nid_1fe543f1"},
  {0x08f0371c, 0xd8738701, "libehsys", "nid_d8738701"},
  {0x08f03724, 0xd3d74a05, "libehsys", "nid_d3d74a05"},
  {0x08f0372c, 0x3a2f8a0c, "libehsys", "nid_3a2f8a0c"},
  {0x08f03734, 0xaa923ec4, "libehsys", "nid_aa923ec4"},
  {0x08f0373c, 0xfea9d478, "libehsys", "nid_fea9d478"},
  {0x08f03744, 0xc2cd822b, "libehsys", "nid_c2cd822b"},
  {0x08f0374c, 0x67c2a9dd, "libehsys", "nid_67c2a9dd"},
  {0x08f03754, 0x500b1756, "libehsys", "nid_500b1756"},
  {0x08f0375c, 0x29d1b9d5, "libehsys", "nid_29d1b9d5"},
  {0x08f03764, 0x13a603eb, "libehsys", "nid_13a603eb"},
  {0x08f0376c, 0xfd0887c4, "libehsys", "nid_fd0887c4"},
  {0x08f03774, 0xecaac680, "libehsys", "nid_ecaac680"},
  {0x08f0377c, 0xbe792119, "libehsys", "nid_be792119"},
  {0x08f03784, 0xbd6a07ae, "libehsys", "nid_bd6a07ae"},
  {0x08f0378c, 0x5de2fcc0, "libehsys", "nid_5de2fcc0"},
  {0x08f03794, 0x91effdc1, "libehsys", "nid_91effdc1"},
  {0x08f0379c, 0xfab49cc1, "libehsys", "nid_fab49cc1"},
  {0x08f037a4, 0x89ee81bb, "libehsys", "nid_89ee81bb"},
  {0x08f037ac, 0xf293756b, "libehsys", "nid_f293756b"},
  {0x08f037b4, 0xc774a9d5, "libehsys", "nid_c774a9d5"},
  {0x08f037bc, 0xe537ef14, "libehsys", "nid_e537ef14"},
  {0x08f037c4, 0x7c331ae4, "libehsys", "nid_7c331ae4"},
  {0x08f037cc, 0xd697947e, "libehsys", "nid_d697947e"},
  {0x08f037d4, 0xbd585f5e, "libehsys", "nid_bd585f5e"},
  {0x08f037dc, 0xee9a0dec, "libehsys", "nid_ee9a0dec"},
  {0x08f037e4, 0x98709196, "libehsys", "nid_98709196"},
  {0x08f037ec, 0x1192aa93, "libehsys", "nid_1192aa93"},
  {0x08f037f4, 0x29fe3e73, "libehsys", "nid_29fe3e73"},
  {0x08f037fc, 0x3325aa47, "libehsys", "nid_3325aa47"},
  {0x08f03804, 0x059281d4, "libehsys", "nid_059281d4"},
  {0x08f0380c, 0xb327c8b9, "libehsys", "nid_b327c8b9"},
  {0x08f03814, 0x26168205, "libehsys", "nid_26168205"},
  {0x08f0381c, 0x158364f1, "libehsys", "nid_158364f1"},
  {0x08f03824, 0xb0badd91, "libehsys", "nid_b0badd91"},
  {0x08f0382c, 0xd63c9e95, "libehsys", "nid_d63c9e95"},
  {0x08f03834, 0x73918516, "libehsys", "nid_73918516"},
  {0x08f0383c, 0x37562668, "libehsys", "nid_37562668"},
  {0x08f03844, 0x45d54bcf, "libehsys", "nid_45d54bcf"},
  {0x08f0384c, 0x8b0a8b96, "libehsys", "nid_8b0a8b96"},
  {0x08f03854, 0x27511ce0, "libehsys", "nid_27511ce0"},
  {0x08f0385c, 0x95739712, "libehsys", "nid_95739712"},
  {0x08f03864, 0x6786e0ef, "libehsys", "nid_6786e0ef"},
  {0x08f0386c, 0x10601b88, "libehsys", "nid_10601b88"},
  {0x08f03874, 0x1b9fdb6f, "libehsys", "nid_1b9fdb6f"},
  {0x08f0387c, 0x533c4c02, "libehsys", "nid_533c4c02"},
  {0x08f03884, 0xb3b9bf75, "libehsys", "nid_b3b9bf75"},
  {0x08f0388c, 0x2d146ec7, "libehsys", "nid_2d146ec7"},
  {0x08f03894, 0x5dca22c2, "libehsys", "nid_5dca22c2"},
  {0x08f0389c, 0x5744bfb1, "libehsys", "nid_5744bfb1"},
  {0x08f038a4, 0x187e033e, "libehsys", "nid_187e033e"},
  {0x08f038ac, 0xcf75dbdf, "libehsys", "nid_cf75dbdf"},
  {0x08f038b4, 0xebbbd96e, "libehsys", "nid_ebbbd96e"},
  {0x08f038bc, 0x538d8f89, "libehsys", "nid_538d8f89"},
  {0x08f038c4, 0xe57bb5c2, "libehsys", "nid_e57bb5c2"},
  {0x08f038cc, 0xce2f1a73, "libehsys", "nid_ce2f1a73"},
  {0x08f038d4, 0x732c4f28, "libehsys", "nid_732c4f28"},
  {0x08f038dc, 0x3f998799, "libehsys", "nid_3f998799"},
  {0x08f038e4, 0xa6344995, "libehsys", "nid_a6344995"},
  {0x08f038ec, 0xb693af8e, "libehsys", "nid_b693af8e"},
  {0x08f038f4, 0x7ec5181c, "libehsys", "nid_7ec5181c"},
  {0x08f038fc, 0x1baa2b93, "libehsys", "nid_1baa2b93"},
  {0x08f03904, 0x32f52cac, "libehsys", "nid_32f52cac"},
  {0x08f0390c, 0x8c23c415, "libehsys", "nid_8c23c415"},
  {0x08f03914, 0x9f5f98ab, "libehsys", "nid_9f5f98ab"},
  {0x08f0391c, 0x660f96f4, "libehsys", "nid_660f96f4"},
  {0x08f03924, 0xb079a5d1, "libehsys", "nid_b079a5d1"},
  {0x08f0392c, 0x9460bd06, "libehsys", "nid_9460bd06"},
  {0x08f03934, 0x5c2835de, "libehsys", "nid_5c2835de"},
  {0x08f0393c, 0x966fbcfa, "libehsys", "nid_966fbcfa"},
  {0x08f03944, 0xa2c4e735, "libehsys", "nid_a2c4e735"},
  {0x08f0394c, 0xe8ea9d7c, "libehsys", "nid_e8ea9d7c"},
  {0x08f03954, 0x0ebb4c05, "libehsys", "nid_0ebb4c05"},
  {0x08f0395c, 0xc87e4924, "libehsys", "nid_c87e4924"},
  {0x08f03964, 0xea203626, "libehsys", "nid_ea203626"},
  {0x08f0396c, 0xb5179384, "libehsys", "nid_b5179384"},
  {0x08f03974, 0x38401656, "libehsys", "nid_38401656"},
  {0x08f0397c, 0x85ebd3b4, "libehsys", "nid_85ebd3b4"},
  {0x08f03984, 0x1abdbabf, "libehsys", "nid_1abdbabf"},
  {0x08f0398c, 0x33fdc8ba, "libehsys", "nid_33fdc8ba"},
  {0x08f03994, 0x94f364ba, "libehsys", "nid_94f364ba"},
  {0x08f0399c, 0x0b93f1fe, "libehsys", "nid_0b93f1fe"},
  {0x08f039a4, 0x01b0c3ee, "libehsys", "nid_01b0c3ee"},
  {0x08f039ac, 0xf99533c5, "libehsys", "nid_f99533c5"},
  {0x08f039b4, 0x31ea10a8, "libehsys", "nid_31ea10a8"},
  {0x08f039bc, 0x633728a5, "libehsys", "nid_633728a5"},
  {0x08f039c4, 0xa27fd171, "libehsys", "nid_a27fd171"},
  {0x08f039cc, 0xce7d2c9e, "libehsys", "nid_ce7d2c9e"},
  {0x08f039d4, 0xb1682e28, "libehsys", "nid_b1682e28"},
  {0x08f039dc, 0x0ecb8e01, "libehsys", "nid_0ecb8e01"},
  {0x08f039e4, 0x5606b326, "libehsys", "nid_5606b326"},
  {0x08f039ec, 0x3e4223fe, "libehsys", "nid_3e4223fe"},
  {0x08f039f4, 0x4877bd68, "libehsys", "nid_4877bd68"},
  {0x08f039fc, 0x4056a4da, "libehsys", "nid_4056a4da"},
  {0x08f03a04, 0xd250640e, "libehsys", "nid_d250640e"},
  {0x08f03a0c, 0xf7bced2e, "libehsys", "nid_f7bced2e"},
  {0x08f03a14, 0xe758a14f, "libehsys", "nid_e758a14f"},
  {0x08f03a1c, 0x89165328, "libehsys", "nid_89165328"},
  {0x08f03a24, 0xeccb2666, "libehsys", "nid_eccb2666"},
  {0x08f03a2c, 0x6fd8157a, "libehsys", "nid_6fd8157a"},
  {0x08f03a34, 0xde3afa05, "libehsys", "nid_de3afa05"},
  {0x08f03a3c, 0x58dca3ef, "libehsys", "nid_58dca3ef"},
  {0x08f03a44, 0xd0df548e, "libehsys", "nid_d0df548e"},
  {0x08f03a4c, 0xf412cf9e, "libehsys", "nid_f412cf9e"},
  {0x08f03a54, 0x6b7af67c, "libehsys", "nid_6b7af67c"},
  {0x08f03a5c, 0x85f55944, "libehsys", "nid_85f55944"},
  {0x08f03a64, 0xf7a9960f, "libehsys", "nid_f7a9960f"},
  {0x08f03a6c, 0x4858bc84, "libehsys", "nid_4858bc84"},
  {0x08f03a74, 0x317716e5, "libehsys", "nid_317716e5"},
  {0x08f03a7c, 0xfe7bde64, "libehsys", "nid_fe7bde64"},
  {0x08f03a84, 0x5c4e84aa, "libehsys", "nid_5c4e84aa"},
  {0x08f03a8c, 0xaf8e6886, "libehsys", "nid_af8e6886"},
  {0x08f03a94, 0x0a0cc3a4, "libehsys", "nid_0a0cc3a4"},
  {0x08f03a9c, 0x7d880441, "libehsys", "nid_7d880441"},
  {0x08f03aa4, 0xd829d719, "libehsys", "nid_d829d719"},
  {0x08f03aac, 0x6c97c2fd, "libehsys", "nid_6c97c2fd"},
  {0x08f03ab4, 0x1c922d69, "libehsys", "nid_1c922d69"},
  {0x08f03abc, 0x880b3b57, "libehsys", "nid_880b3b57"},
  {0x08f03ac4, 0xf1c199b4, "libehsys", "nid_f1c199b4"},
  {0x08f03acc, 0xda790d12, "libehsys", "nid_da790d12"},
  {0x08f03ad4, 0x26f05781, "libehsys", "nid_26f05781"},
  {0x08f03adc, 0x424598d9, "libehsys", "nid_424598d9"},
  {0x08f03ae4, 0x34592a20, "libehsys", "nid_34592a20"},
  {0x08f03aec, 0x711ac797, "libehsys", "nid_711ac797"},
  {0x08f03af4, 0xc012bd05, "libehsys", "nid_c012bd05"},
  {0x08f03afc, 0x8637bcb2, "libehsys", "nid_8637bcb2"},
  {0x08f03b04, 0x8d0ce141, "libehsys", "nid_8d0ce141"},
  {0x08f03b0c, 0x6cf80554, "libehsys", "nid_6cf80554"},
  {0x08f03b14, 0x7a15809d, "libehsys", "nid_7a15809d"},
  {0x08f03b1c, 0xd0c4434b, "libehsys", "nid_d0c4434b"},
  {0x08f03b24, 0xfb137de8, "libehsys", "nid_fb137de8"},
  {0x08f03b2c, 0x156fe253, "libehsys", "nid_156fe253"},
  {0x08f03b34, 0xa845c069, "libehsys", "nid_a845c069"},
  {0x08f03b3c, 0x89160df1, "libehsys", "nid_89160df1"},
  {0x08f03b44, 0xca9896f0, "libehsys", "nid_ca9896f0"},
  {0x08f03b4c, 0xb2da8cc7, "libehsys", "nid_b2da8cc7"},
  {0x08f03b54, 0xb65a3f92, "libehsys", "nid_b65a3f92"},
  {0x08f03b5c, 0x44653809, "libehsys", "nid_44653809"},
  {0x08f03b64, 0x45a1ea6f, "libehsys", "nid_45a1ea6f"},
  {0x08f03b6c, 0xb442c776, "libehsys", "nid_b442c776"},
  {0x08f03b74, 0x59a406b3, "libehsys", "nid_59a406b3"},
  {0x08f03b7c, 0x0e65f6c2, "libehsys", "nid_0e65f6c2"},
  {0x08f03b84, 0xb4c1c542, "libehsys", "nid_b4c1c542"},
  {0x08f03b8c, 0x0962db03, "libehsys", "nid_0962db03"},
  {0x08f03b94, 0x1c2a2a76, "libehsys", "nid_1c2a2a76"},
  {0x08f03b9c, 0x6dbcf897, "libehsys", "nid_6dbcf897"},
  {0x08f03ba4, 0x1b5b82bc, "libehsys", "nid_1b5b82bc"},
  {0x08f03bac, 0x70cb33be, "libehsys", "nid_70cb33be"},
  {0x08f03bb4, 0xdca0dce1, "libehsys", "nid_dca0dce1"},
  {0x08f03bbc, 0x50ea4d71, "libehsys", "nid_50ea4d71"},
  {0x08f03bc4, 0xca55dbb1, "libehsys", "nid_ca55dbb1"},
  {0x08f03bcc, 0x245526ee, "libehsys", "nid_245526ee"},
  {0x08f03bd4, 0x1618ec6a, "libehsys", "nid_1618ec6a"},
  {0x08f03bdc, 0x8174a2cb, "libehsys", "nid_8174a2cb"},
  {0x08f03be4, 0xf6269b82, "libehsys", "sceUtilityOskInitStart"},
  {0x08f03bec, 0x3dfaeba9, "libehsys", "sceUtilityOskShutdownStart"},
  {0x08f03bf4, 0x4b85c861, "libehsys", "sceUtilityOskUpdate"},
  {0x08f03bfc, 0xf3f76017, "libehsys", "sceUtilityOskGetStatus"},
  {0x08f03c04, 0x68545e6c, "libehsys", "nid_68545e6c"},
  {0x08f03c0c, 0x1d455422, "libehsys", "nid_1d455422"},
  {0x08f03c14, 0x4758bea5, "libehsys", "nid_4758bea5"},
  {0x08f03c1c, 0xf10973f3, "libehsys", "nid_f10973f3"},
  {0x08f03c24, 0x184bfa34, "libehsys", "nid_184bfa34"},
  {0x08f03c2c, 0xd186c126, "libehsys", "nid_d186c126"},
  {0x08f03c34, 0x96b8645e, "libehsys", "nid_96b8645e"},
  {0x08f03c3c, 0x33e7b733, "libehsys", "nid_33e7b733"},
  {0x08f03c44, 0xc6c9434e, "libehsys", "nid_c6c9434e"},
  {0x08f03c4c, 0x2deb0bea, "libehsys", "nid_2deb0bea"},
  {0x08f03c54, 0xf71ba998, "libehsys", "nid_f71ba998"},
  {0x08f03c5c, 0x06b206c6, "libehsys", "nid_06b206c6"},
  {0x08f03c64, 0xb00c5619, "libehsys", "nid_b00c5619"},
  {0x08f03c6c, 0xf3b48627, "libehsys", "nid_f3b48627"},
  {0x08f03c74, 0x611c36fa, "libehsys", "nid_611c36fa"},
  {0x08f03c7c, 0xcf89d769, "libehsys", "nid_cf89d769"},
  {0x08f03c84, 0xeccb0942, "libehsys", "nid_eccb0942"},
  {0x08f03c8c, 0x67383cd8, "libehsys", "nid_67383cd8"},
  {0x08f03c94, 0x6929be2d, "libehsys", "nid_6929be2d"},
  {0x08f03c9c, 0x5fd95b0c, "libehsys", "nid_5fd95b0c"},
  {0x08f03ca4, 0xafdbdfec, "libehsys", "nid_afdbdfec"},
  {0x08f03cac, 0x57f7fd6d, "libehsys", "nid_57f7fd6d"},
  {0x08f03cb4, 0x6c439d6a, "libehsys", "nid_6c439d6a"},
  {0x08f03cbc, 0x873ace30, "libehsys", "nid_873ace30"},
  {0x08f03cc4, 0x53636c1d, "libehsys", "nid_53636c1d"},
  {0x08f03ccc, 0xe2a5ce8d, "libehsys", "nid_e2a5ce8d"},
  {0x08f03cd4, 0xd1c6f209, "libehsys", "nid_d1c6f209"},
  {0x08f03cdc, 0x459b889d, "libehsys", "nid_459b889d"},
  {0x08f03ce4, 0x03e45fff, "libehsys", "nid_03e45fff"},
  {0x08f03cec, 0x1c2a8edd, "libehsys", "nid_1c2a8edd"},
  {0x08f03cf4, 0xd71fa940, "libehsys", "nid_d71fa940"},
  {0x08f03cfc, 0x02c26df1, "libehsys", "nid_02c26df1"},
  {0x08f03d04, 0xa22c8f51, "libehsys", "nid_a22c8f51"},
  {0x08f03d0c, 0x94982653, "libehsys", "nid_94982653"},
  {0x08f03d14, 0xd6e0aa6a, "libehsys", "nid_d6e0aa6a"},
  {0x08f03d1c, 0xe5bd286c, "libehsys", "nid_e5bd286c"},
  {0x08f03d24, 0xd21e2ffa, "libehsys", "nid_d21e2ffa"},
  {0x08f03d2c, 0x1edc6ea5, "libehsys", "nid_1edc6ea5"},
  {0x08f03d34, 0x25d858b5, "libehsys", "nid_25d858b5"},
  {0x08f03d3c, 0x60f59cff, "libehsys", "nid_60f59cff"},
  {0x08f03d44, 0x9eab778a, "libehsys", "nid_9eab778a"},
  {0x08f03d4c, 0x04959eb3, "libehsys", "nid_04959eb3"},
  {0x08f03d54, 0xebd1986b, "libehsys", "nid_ebd1986b"},
  {0x08f03d5c, 0x3765ed01, "libehsys", "nid_3765ed01"},
  {0x08f03d64, 0x60ba0722, "libehsys", "nid_60ba0722"},
  {0x08f03d6c, 0x54f69cfe, "libehsys", "nid_54f69cfe"},
  {0x08f03d74, 0x11a11370, "libehsys", "nid_11a11370"},
  {0x08f03d7c, 0xd0e95bd8, "libehsys", "nid_d0e95bd8"},
  {0x08f03d84, 0xcb9ccf0b, "libehsys", "nid_cb9ccf0b"},
  {0x08f03d8c, 0x9f25ae2f, "libehsys", "nid_9f25ae2f"},
  {0x08f03d94, 0xbb22b13b, "libehsys", "nid_bb22b13b"},
  {0x08f03d9c, 0x8fb8c0a6, "libehsys", "nid_8fb8c0a6"},
  {0x08f03da4, 0x0b962fd4, "libehsys", "nid_0b962fd4"},
  {0x08f03dac, 0x1c99a7a5, "libehsys", "nid_1c99a7a5"},
  {0x08f03db4, 0xff360587, "libehsys", "nid_ff360587"},
  {0x08f03dbc, 0x03649d25, "libehsys", "nid_03649d25"},
  {0x08f03dc4, 0x9e3d774e, "libehsys", "nid_9e3d774e"},
  {0x08f03dcc, 0x9490e557, "libehsys", "nid_9490e557"},
  {0x08f03dd4, 0xa3ff902d, "libehsys", "nid_a3ff902d"},
  {0x08f03ddc, 0x0d00f3b7, "libehsys", "nid_0d00f3b7"},
  {0x08f03de4, 0x9074b94e, "libehsys", "nid_9074b94e"},
  {0x08f03dec, 0x7de847a6, "libehsys", "nid_7de847a6"},
  {0x08f03df4, 0xab8e61ed, "libehsys", "nid_ab8e61ed"},
  {0x08f03dfc, 0xbf3e9066, "libehsys", "nid_bf3e9066"},
  {0x08f03e04, 0x8288eebc, "libehsys", "nid_8288eebc"},
  {0x08f03e0c, 0x38fe0286, "libehsys", "nid_38fe0286"},
  {0x08f03e14, 0x46fdda71, "libehsys", "nid_46fdda71"},
  {0x08f03e1c, 0x7b552c34, "libehsys", "nid_7b552c34"},
  {0x08f03e24, 0x68728b41, "libehsys", "nid_68728b41"},
  {0x08f03e2c, 0x7c494436, "libehsys", "nid_7c494436"},
  {0x08f03e34, 0x2bacad04, "libehsys", "nid_2bacad04"},
  {0x08f03e3c, 0xd2a768f4, "libehsys", "nid_d2a768f4"},
  {0x08f03e44, 0xc204e9f8, "libehsys", "nid_c204e9f8"},
  {0x08f03e4c, 0x614c6885, "libehsys", "nid_614c6885"},
  {0x08f03e54, 0x7cbfbec2, "libehsys", "nid_7cbfbec2"},
  {0x08f03e5c, 0x2630b590, "libehsys", "nid_2630b590"},
  {0x08f03e64, 0x87d36544, "libehsys", "nid_87d36544"},
  {0x08f03e6c, 0x4a87215e, "libehsys", "nid_4a87215e"},
  {0x08f03e74, 0xd2ee9973, "libehsys", "nid_d2ee9973"},
  {0x08f03e7c, 0x30195ae1, "libehsys", "nid_30195ae1"},
  {0x08f03e84, 0xfaac7d51, "libehsys", "nid_faac7d51"},
  {0x08f03e8c, 0x052ce07a, "libehsys", "nid_052ce07a"},
  {0x08f03e94, 0x42144db8, "libehsys", "nid_42144db8"},
  {0x08f03e9c, 0x831c5769, "libehsys", "nid_831c5769"},
  {0x08f03ea4, 0x558b2dcb, "libehsys", "nid_558b2dcb"},
  {0x08f03eac, 0xce8b1945, "libehsys", "nid_ce8b1945"},
  {0x08f03eb4, 0x28633e5d, "libehsys", "nid_28633e5d"},
  {0x08f03ebc, 0x2208e292, "libehsys", "nid_2208e292"},
  {0x08f03ec4, 0xec485288, "libehsys", "nid_ec485288"},
  {0x08f03ecc, 0xf292e199, "libehsys", "nid_f292e199"},
  {0x08f03ed4, 0x438af685, "libehsys", "nid_438af685"},
  {0x08f03edc, 0x55f589d0, "libehsys", "nid_55f589d0"},
  {0x08f03ee4, 0xb8770b92, "libehsys", "nid_b8770b92"},
  {0x08f03eec, 0x2074ded0, "libehsys", "nid_2074ded0"},
  {0x08f03ef4, 0x7187e0f0, "libehsys", "nid_7187e0f0"},
  {0x08f03efc, 0xfdafcf3a, "libehsys", "nid_fdafcf3a"},
  {0x08f03f04, 0x85f89fe8, "libehsys", "nid_85f89fe8"},
  {0x08f03f0c, 0x89812d8a, "libehsys", "nid_89812d8a"},
  {0x08f03f14, 0x02087ccd, "libehsys", "nid_02087ccd"},
  {0x08f03f1c, 0x4b0dabfa, "libehsys", "nid_4b0dabfa"},
  {0x08f03f24, 0xcd1f527f, "libehsys", "nid_cd1f527f"},
  {0x08f03f2c, 0xc6c15111, "libehsys", "nid_c6c15111"},
  {0x08f03f34, 0x130c21dc, "libehsys", "nid_130c21dc"},
  {0x08f03f3c, 0x5af6dcb3, "libehsys", "nid_5af6dcb3"},
  {0x08f03f44, 0x912118bd, "libehsys", "nid_912118bd"},
  {0x08f03f4c, 0x316d8c28, "libehsys", "nid_316d8c28"},
  {0x08f03f54, 0xe62edab3, "libehsys", "nid_e62edab3"},
  {0x08f03f5c, 0x45dd9f15, "libehsys", "nid_45dd9f15"},
  {0x08f03f64, 0xf87c25ad, "libehsys", "nid_f87c25ad"},
  {0x08f03f6c, 0x409f7d2c, "libehsys", "nid_409f7d2c"},
  {0x08f03f74, 0x96e969f2, "libehsys", "nid_96e969f2"},
  {0x08f03f7c, 0xb2b9fefa, "libehsys", "nid_b2b9fefa"},
  {0x08f03f84, 0x99deb49a, "libehsys", "nid_99deb49a"},
  {0x08f03f8c, 0x5de4869f, "libehsys", "nid_5de4869f"},
  {0x08f03f94, 0xb9064026, "libehsys", "nid_b9064026"},
  {0x08f03f9c, 0xd7022d7c, "libehsys", "nid_d7022d7c"},
  {0x08f03fa4, 0x7507125a, "libehsys", "nid_7507125a"},
  {0x08f03fac, 0x5bc49b88, "libehsys", "nid_5bc49b88"},
  {0x08f03fb4, 0x21b583f8, "libehsys", "nid_21b583f8"},
  {0x08f03fbc, 0x8010310a, "libehsys", "nid_8010310a"},
  {0x08f03fc4, 0xacd5063a, "libehsys", "nid_acd5063a"},
  {0x08f03fcc, 0xb779df4a, "libehsys", "nid_b779df4a"},
  {0x08f03fd4, 0xff576f7d, "libehsys", "nid_ff576f7d"},
  {0x08f03fdc, 0x1f5631fe, "libehsys", "nid_1f5631fe"},
  {0x08f03fe4, 0x5f0e84da, "libehsys", "nid_5f0e84da"},
  {0x08f03fec, 0x9ea6989a, "libehsys", "nid_9ea6989a"},
  {0x08f03ff4, 0x8ae6885b, "libehsys", "nid_8ae6885b"},
  {0x08f03ffc, 0x1673f2b1, "libehsys", "nid_1673f2b1"},
  {0x08f04004, 0xe6977584, "libehsys", "nid_e6977584"},
  {0x08f0400c, 0x8717d4de, "libehsys", "nid_8717d4de"},
  {0x08f04014, 0xbab43e61, "libehsys", "nid_bab43e61"},
  {0x08f0401c, 0x58e336a6, "libehsys", "nid_58e336a6"},
  {0x08f04024, 0xd6ffd2f4, "libehsys", "nid_d6ffd2f4"},
  {0x08f0402c, 0x07d0f66f, "libehsys", "nid_07d0f66f"},
  {0x08f04034, 0x28cc0242, "libehsys", "nid_28cc0242"},
  {0x08f0403c, 0xdeee4b6d, "libehsys", "nid_deee4b6d"},
  {0x08f04044, 0x800176dd, "libehsys", "nid_800176dd"},
  {0x08f0404c, 0x3bb325bd, "libehsys", "nid_3bb325bd"},
  {0x08f04054, 0x233752d9, "libehsys", "nid_233752d9"},
  {0x08f0405c, 0x76ea262b, "libehsys", "nid_76ea262b"},
  {0x08f04064, 0x5b05f797, "libehsys", "nid_5b05f797"},
  {0x08f0406c, 0xa898ccb6, "libehsys", "nid_a898ccb6"},
  {0x08f04074, 0x63cd43c1, "libehsys", "nid_63cd43c1"},
  {0x08f0407c, 0xc3955def, "libehsys", "nid_c3955def"},
  {0x08f04084, 0xce3e50f0, "libehsys", "nid_ce3e50f0"},
  {0x08f0408c, 0x9efdc9b9, "libehsys", "nid_9efdc9b9"},
  {0x08f04094, 0xa3b7a6e9, "libehsys", "nid_a3b7a6e9"},
  {0x08f0409c, 0xb08ec132, "libehsys", "nid_b08ec132"},
  {0x08f040a4, 0x8634fba0, "libehsys", "nid_8634fba0"},
  {0x08f040ac, 0x286a42ae, "libehsys", "nid_286a42ae"},
  {0x08f040b4, 0x7812bd99, "libehsys", "nid_7812bd99"},
  {0x08f040bc, 0x0089b865, "libehsys", "nid_0089b865"},
  {0x08f040c4, 0x42c464d5, "libehsys", "nid_42c464d5"},
  {0x08f040cc, 0x2eb1bd8b, "libehsys", "nid_2eb1bd8b"},
  {0x08f040d4, 0x1507d27d, "libehsys", "nid_1507d27d"},
  {0x08f040dc, 0x8ca1052f, "libehsys", "nid_8ca1052f"},
  {0x08f040e4, 0x8ea5cce1, "libehsys", "nid_8ea5cce1"},
  {0x08f040ec, 0xd39ffd19, "libehsys", "nid_d39ffd19"},
  {0x08f040f4, 0xca9dd7b6, "libehsys", "nid_ca9dd7b6"},
  {0x08f040fc, 0x4258fc8d, "libehsys", "nid_4258fc8d"},
  {0x08f04104, 0x4f22c9aa, "libehsys", "nid_4f22c9aa"},
  {0x08f0410c, 0xf2bd0694, "libehsys", "nid_f2bd0694"},
  {0x08f04114, 0xf8cdbcab, "libehsys", "nid_f8cdbcab"},
  {0x08f0411c, 0xef9740b0, "libehsys", "nid_ef9740b0"},
  {0x08f04124, 0x5739d1f8, "libehsys", "nid_5739d1f8"},
  {0x08f0412c, 0x7abc8184, "libehsys", "nid_7abc8184"},
  {0x08f04134, 0x3e69656b, "libehsys", "nid_3e69656b"},
  {0x08f0413c, 0x247c7989, "libehsys", "nid_247c7989"},
  {0x08f04144, 0x32e84473, "libehsys", "nid_32e84473"},
  {0x08f0414c, 0x5cb4b229, "libehsys", "nid_5cb4b229"},
  {0x08f04154, 0x7e266873, "libehsys", "nid_7e266873"},
  {0x08f0415c, 0x8ec74810, "libehsys", "nid_8ec74810"},
  {0x08f04164, 0x694ea1d3, "libehsys", "nid_694ea1d3"},
  {0x08f0416c, 0x9c0ca1ec, "libehsys", "nid_9c0ca1ec"},
  {0x08f04174, 0x9b9f5533, "libehsys", "nid_9b9f5533"},
  {0x08f0417c, 0x8e572265, "libehsys", "nid_8e572265"},
  {0x08f04184, 0x01aa3558, "libehsys", "nid_01aa3558"},
  {0x08f0418c, 0x1856e536, "libehsys", "nid_1856e536"},
  {0x08f04194, 0x1078c73b, "libehsys", "nid_1078c73b"},
  {0x08f0419c, 0x41aabf28, "libehsys", "nid_41aabf28"},
  {0x08f041a4, 0x20e340d9, "libehsys", "nid_20e340d9"},
  {0x08f041ac, 0xb46025df, "libehsys", "nid_b46025df"},
  {0x08f041b4, 0x66b4dca8, "libehsys", "nid_66b4dca8"},
  {0x08f041bc, 0xc217bed0, "libehsys", "nid_c217bed0"},
  {0x08f041c4, 0xdbb7b0de, "libehsys", "nid_dbb7b0de"},
  {0x08f041cc, 0x374cb8b0, "libehsys", "nid_374cb8b0"},
  {0x08f041d4, 0xf5e3080c, "libehsys", "nid_f5e3080c"},
  {0x08f041dc, 0x21c4f2fa, "libehsys", "nid_21c4f2fa"},
  {0x08f041e4, 0x552ac0df, "libehsys", "nid_552ac0df"},
  {0x08f041ec, 0x68b20872, "libehsys", "nid_68b20872"},
  {0x08f041f4, 0x0142a243, "libehsys", "nid_0142a243"},
  {0x08f041fc, 0x6eac9f12, "libehsys", "nid_6eac9f12"},
  {0x08f04204, 0xdfca450b, "libehsys", "nid_dfca450b"},
  {0x08f0420c, 0x1ec5342b, "libehsys", "nid_1ec5342b"},
  {0x08f04214, 0x4dfedffa, "libehsys", "nid_4dfedffa"},
  {0x08f0421c, 0x6f0d36d3, "libehsys", "nid_6f0d36d3"},
  {0x08f04224, 0xbe9d1fff, "libehsys", "nid_be9d1fff"},
  {0x08f0422c, 0xd97274b6, "libehsys", "nid_d97274b6"},
  {0x08f04234, 0xecd273e2, "libehsys", "nid_ecd273e2"},
  {0x08f0423c, 0xdcfc7586, "libehsys", "nid_dcfc7586"},
  {0x08f04244, 0xf462ee6e, "libehsys", "nid_f462ee6e"},
  {0x08f0424c, 0x4175e3db, "libehsys", "nid_4175e3db"},
  {0x08f04254, 0x97dd82f2, "libehsys", "nid_97dd82f2"},
  {0x08f0425c, 0x38d3c19b, "libehsys", "nid_38d3c19b"},
  {0x08f04264, 0x19fd1d86, "libehsys", "nid_19fd1d86"},
  {0x08f0426c, 0x52d0e999, "libehsys", "nid_52d0e999"},
  {0x08f04274, 0x36c112f1, "libehsys", "nid_36c112f1"},
  {0x08f0427c, 0x24801b6a, "libehsys", "nid_24801b6a"},
  {0x08f04284, 0xfdd168ca, "libehsys", "nid_fdd168ca"},
  {0x08f0428c, 0x8ea6b1e7, "libehsys", "nid_8ea6b1e7"},
  {0x08f04294, 0x83c0d8ff, "libehsys", "nid_83c0d8ff"},
  {0x08f0429c, 0x4b007b53, "libehsys", "nid_4b007b53"},
  {0x08f042a4, 0xf48e70fb, "libehsys", "nid_f48e70fb"},
  {0x08f042ac, 0xf188782b, "libehsys", "nid_f188782b"},
  {0x08f042b4, 0x717593a3, "libehsys", "nid_717593a3"},
  {0x08f042bc, 0x758de09d, "libehsys", "nid_758de09d"},
  {0x08f042c4, 0xb4136bbb, "libehsys", "nid_b4136bbb"},
  {0x08f042cc, 0x0939b6be, "libehsys", "nid_0939b6be"},
  {0x08f042d4, 0xb56890da, "libehsys", "nid_b56890da"},
  {0x08f042dc, 0x23e69878, "libehsys", "nid_23e69878"},
  {0x08f042e4, 0x16e920b8, "libehsys", "nid_16e920b8"},
  {0x08f042ec, 0x4df6d3ab, "libehsys", "nid_4df6d3ab"},
  {0x08f042f4, 0xb06f0762, "libehsys", "nid_b06f0762"},
  {0x08f042fc, 0xcb97e458, "libehsys", "nid_cb97e458"},
  {0x08f04304, 0x00f1e005, "libehsys", "nid_00f1e005"},
  {0x08f0430c, 0xa19ef6b5, "libehsys", "nid_a19ef6b5"},
  {0x08f04314, 0xcabea834, "libehsys", "nid_cabea834"},
  {0x08f0431c, 0x890d2bd0, "libehsys", "nid_890d2bd0"},
  {0x08f04324, 0xbc3f77a0, "libehsys", "nid_bc3f77a0"},
  {0x08f0432c, 0x11ebe80c, "libehsys", "nid_11ebe80c"},
  {0x08f04334, 0xf0243623, "libehsys", "nid_f0243623"},
  {0x08f0433c, 0x5c1aee8e, "libehsys", "nid_5c1aee8e"},
  {0x08f04344, 0xa36635da, "libehsys", "nid_a36635da"},
  {0x08f0434c, 0x3de5c8dc, "libehsys", "nid_3de5c8dc"},
  {0x08f04354, 0x572a577b, "libehsys", "nid_572a577b"},
  {0x08f0435c, 0xe6e4401f, "libehsys", "nid_e6e4401f"},
  {0x08f04364, 0x09794df0, "libehsys", "nid_09794df0"},
  {0x08f0436c, 0xf17c5c28, "libehsys", "nid_f17c5c28"},
  {0x08f04374, 0xcf47636b, "libehsys", "nid_cf47636b"},
  {0x08f0437c, 0x9745a7d1, "libehsys", "nid_9745a7d1"},
  {0x08f04384, 0x0a3651ef, "libehsys", "nid_0a3651ef"},
  {0x08f0438c, 0x1ce50213, "libehsys", "nid_1ce50213"},
  {0x08f04394, 0x7b1755cf, "libehsys", "nid_7b1755cf"},
  {0x08f0439c, 0x3e24ace1, "libehsys", "nid_3e24ace1"},
  {0x08f043a4, 0xd5e5a748, "libehsys", "nid_d5e5a748"},
  {0x08f043ac, 0x312d660d, "libehsys", "nid_312d660d"},
  {0x08f043b4, 0xb4f2178b, "libehsys", "nid_b4f2178b"},
  {0x08f043bc, 0xffbc9f88, "libehsys", "nid_ffbc9f88"},
  {0x08f043c4, 0xe32adbc7, "libehsys", "nid_e32adbc7"},
  {0x08f043cc, 0x917cc4d5, "libehsys", "nid_917cc4d5"},
  {0x08f043d4, 0x20560342, "libehsys", "nid_20560342"},
  {0x08f043dc, 0x5f834d2c, "libehsys", "nid_5f834d2c"},
  {0x08f043e4, 0xc8df61cd, "libehsys", "nid_c8df61cd"},
  {0x08f043ec, 0x578bc0a3, "libehsys", "nid_578bc0a3"},
  {0x08f043f4, 0xf566a6a1, "libehsys", "nid_f566a6a1"},
  {0x08f043fc, 0x348f1a33, "libehsys", "nid_348f1a33"},
  {0x08f04404, 0xc0ab60ef, "libehsys", "nid_c0ab60ef"},
  {0x08f0440c, 0x5cbb9e43, "libehsys", "nid_5cbb9e43"},
  {0x08f04414, 0x8a52ec5c, "libehsys", "nid_8a52ec5c"},
  {0x08f0441c, 0xe599db39, "libehsys", "nid_e599db39"},
  {0x08f04424, 0x942e589c, "libehsys", "nid_942e589c"},
  {0x08f0442c, 0x1d98951b, "libehsys", "nid_1d98951b"},
  {0x08f04434, 0x399ac68a, "libehsys", "nid_399ac68a"},
  {0x08f0443c, 0x42110bf9, "libehsys", "nid_42110bf9"},
  {0x08f04444, 0xc62f9eac, "libehsys", "nid_c62f9eac"},
  {0x08f0444c, 0x60f2ece8, "libehsys", "nid_60f2ece8"},
  {0x08f04454, 0x976b2895, "libehsys", "nid_976b2895"},
  {0x08f0445c, 0xb4471b5e, "libehsys", "nid_b4471b5e"},
  {0x08f04464, 0x1e065125, "libehsys", "nid_1e065125"},
  {0x08f0446c, 0xf020ebbf, "libehsys", "nid_f020ebbf"},
  {0x08f04474, 0xc2e59a21, "libehsys", "nid_c2e59a21"},
  {0x08f0447c, 0x7abcf8b3, "libehsys", "nid_7abcf8b3"},
  {0x08f04484, 0xb8b3d402, "libehsys", "nid_b8b3d402"},
  {0x08f0448c, 0x6b6d0ff6, "libehsys", "nid_6b6d0ff6"},
  {0x08f04494, 0x394264c5, "libehsys", "nid_394264c5"},
  {0x08f0449c, 0x81d1eaa6, "libehsys", "nid_81d1eaa6"},
  {0x08f044a4, 0x1dfa345a, "libehsys", "nid_1dfa345a"},
  {0x08f044ac, 0x022c56d6, "libehsys", "nid_022c56d6"},
  {0x08f044b4, 0x6775b965, "libehsys", "nid_6775b965"},
  {0x08f044bc, 0xe4d6c77a, "libehsys", "nid_e4d6c77a"},
  {0x08f044c4, 0xe9bce3df, "libehsys", "nid_e9bce3df"},
  {0x08f044cc, 0xc21e080f, "libehsys", "nid_c21e080f"},
  {0x08f044d4, 0xcd4589f6, "libehsys", "nid_cd4589f6"},
  {0x08f044dc, 0xd4de5dd8, "libehsys", "nid_d4de5dd8"},
  {0x08f044e4, 0xa200d82d, "libehsys", "nid_a200d82d"},
  {0x08f044ec, 0x1460c6fd, "libehsys", "nid_1460c6fd"},
  {0x08f044f4, 0xe36afca5, "libehsys", "nid_e36afca5"},
  {0x08f044fc, 0x8f7249a7, "libehsys", "nid_8f7249a7"},
  {0x08f04504, 0x61f58750, "libehsys", "nid_61f58750"},
  {0x08f0450c, 0xd7f13632, "libehsys", "nid_d7f13632"},
  {0x08f04514, 0x91376d2d, "libehsys", "nid_91376d2d"},
  {0x08f0451c, 0x78c5a02e, "libehsys", "nid_78c5a02e"},
  {0x08f04524, 0x2eab8c00, "libehsys", "nid_2eab8c00"},
  {0x08f0452c, 0x13a4081a, "libehsys", "nid_13a4081a"},
  {0x08f04534, 0x4433b331, "libehsys", "nid_4433b331"},
  {0x08f0453c, 0x6b58bfb3, "libehsys", "nid_6b58bfb3"},
  {0x08f04544, 0x74510178, "libehsys", "nid_74510178"},
  {0x08f0454c, 0xd9951d8f, "libehsys", "nid_d9951d8f"},
  {0x08f04554, 0xd8a0db10, "libehsys", "nid_d8a0db10"},
  {0x08f0455c, 0xa045cace, "libehsys", "nid_a045cace"},
  {0x08f04564, 0x85734c17, "libehsys", "nid_85734c17"},
  {0x08f0456c, 0x1bfcc25c, "libehsys", "nid_1bfcc25c"},
  {0x08f04574, 0x61ae6357, "libehsys", "nid_61ae6357"},
  {0x08f0457c, 0xfce56269, "libehsys", "nid_fce56269"},
  {0x08f04584, 0x65d67bba, "libehsys", "nid_65d67bba"},
  {0x08f0458c, 0x02d2a1d5, "libehsys", "nid_02d2a1d5"},
  {0x08f04594, 0x53cf9afd, "libehsys", "nid_53cf9afd"},
  {0x08f0459c, 0xdda84199, "libehsys", "nid_dda84199"},
  {0x08f045a4, 0x27e31ef2, "libehsys", "nid_27e31ef2"},
  {0x08f045ac, 0xa64e402f, "libehsys", "nid_a64e402f"},
  {0x08f045b4, 0x903573c0, "libehsys", "nid_903573c0"},
  {0x08f045bc, 0xf8e2482b, "libehsys", "nid_f8e2482b"},
  {0x08f045c4, 0x8a39914b, "libehsys", "nid_8a39914b"},
  {0x08f045cc, 0xd092d1bd, "libehsys", "nid_d092d1bd"},
  {0x08f045d4, 0x00088736, "libehsys", "nid_00088736"},
  {0x08f045dc, 0xcae5e2ed, "libehsys", "nid_cae5e2ed"},
  {0x08f045e4, 0x1b1e2022, "libehsys", "nid_1b1e2022"},
  {0x08f045ec, 0xcc45e1f2, "libehsys", "nid_cc45e1f2"},
  {0x08f045f4, 0x151eb415, "libehsys", "nid_151eb415"},
  {0x08f045fc, 0xbdc47c35, "libehsys", "nid_bdc47c35"},
  {0x08f04604, 0xd58272bb, "libehsys", "nid_d58272bb"},
  {0x08f0460c, 0x68cf6f64, "libehsys", "nid_68cf6f64"},
  {0x08f04614, 0xae96f73c, "libehsys", "nid_ae96f73c"},
  {0x08f0461c, 0xace47dfd, "libehsys", "nid_ace47dfd"},
  {0x08f04624, 0x50dc296b, "libehsys", "nid_50dc296b"},
  {0x08f0462c, 0x6e9579cf, "libehsys", "nid_6e9579cf"},
  {0x08f04634, 0xffcebf86, "libehsys", "nid_ffcebf86"},
  {0x08f0463c, 0x68554ba2, "libehsys", "nid_68554ba2"},
  {0x08f04644, 0xfc6ba16c, "libehsys", "nid_fc6ba16c"},
  {0x08f0464c, 0x4cc9fe3d, "libehsys", "nid_4cc9fe3d"},
  {0x08f04654, 0x81346db9, "libehsys", "nid_81346db9"},
  {0x08f0465c, 0x4d5c053e, "libehsys", "nid_4d5c053e"},
  {0x08f04664, 0xcda3b5c5, "libehsys", "nid_cda3b5c5"},
  {0x08f0466c, 0x56e6d6d6, "libehsys", "nid_56e6d6d6"},
  {0x08f04674, 0xaab1c4e7, "libehsys", "nid_aab1c4e7"},
  {0x08f0467c, 0xcd6a6481, "libehsys", "nid_cd6a6481"},
  {0x08f04684, 0x40e99abc, "libehsys", "nid_40e99abc"},
  {0x08f0468c, 0x57a463ce, "libehsys", "nid_57a463ce"},
  {0x08f04694, 0xd5878d44, "libehsys", "nid_d5878d44"},
  {0x08f0469c, 0xad6d520d, "libehsys", "nid_ad6d520d"},
  {0x08f046a4, 0x545d49fe, "libehsys", "nid_545d49fe"},
  {0x08f046ac, 0x6a2345fb, "libehsys", "nid_6a2345fb"},
  {0x08f046b4, 0xbe096ff7, "libehsys", "nid_be096ff7"},
  {0x08f046bc, 0xeb21694b, "libehsys", "nid_eb21694b"},
  {0x08f046c4, 0x1cc1d182, "libehsys", "nid_1cc1d182"},
  {0x08f046cc, 0x2dec1cd4, "libehsys", "nid_2dec1cd4"},
  {0x08f046d4, 0x8d68ad61, "libehsys", "nid_8d68ad61"},
  {0x08f046dc, 0x450c241b, "libehsys", "nid_450c241b"},
  {0x08f046e4, 0xc0e93944, "libehsys", "nid_c0e93944"},
  {0x08f046ec, 0x1fb45976, "libehsys", "nid_1fb45976"},
  {0x08f046f4, 0x8b53c566, "libehsys", "nid_8b53c566"},
  {0x08f046fc, 0x5cacf78d, "libehsys", "nid_5cacf78d"},
  {0x08f04704, 0x31b68fcb, "libehsys", "nid_31b68fcb"},
  {0x08f0470c, 0x18f53079, "libehsys", "nid_18f53079"},
  {0x08f04714, 0x5c7036b0, "libehsys", "nid_5c7036b0"},
  {0x08f0471c, 0xf1181d60, "libehsys", "nid_f1181d60"},
  {0x08f04724, 0x4d7c0efb, "libehsys", "nid_4d7c0efb"},
  {0x08f0472c, 0xb8d647f6, "libehsys", "nid_b8d647f6"},
  {0x08f04734, 0xa8805fd2, "libehsys", "nid_a8805fd2"},
  {0x08f0473c, 0xf7ba7ff6, "libehsys", "nid_f7ba7ff6"},
  {0x08f04744, 0xd44bea3e, "libehsys", "nid_d44bea3e"},
  {0x08f0474c, 0x4b59d18d, "libehsys", "nid_4b59d18d"},
  {0x08f04754, 0xfefd72e8, "libehsys", "nid_fefd72e8"},
  {0x08f0475c, 0xb834b041, "libehsys", "nid_b834b041"},
  {0x08f04764, 0xa5ea6bd8, "libehsys", "nid_a5ea6bd8"},
  {0x08f0476c, 0x3984aee4, "libehsys", "nid_3984aee4"},
  {0x08f04774, 0x7790cfc1, "libehsys", "nid_7790cfc1"},
  {0x08f0477c, 0xf2e1778a, "libehsys", "nid_f2e1778a"},
  {0x08f04784, 0xe60a32b3, "libehsys", "nid_e60a32b3"},
  {0x08f0478c, 0xaacb1683, "libehsys", "nid_aacb1683"},
  {0x08f04794, 0xefa3ad6c, "libehsys", "nid_efa3ad6c"},
  {0x08f0479c, 0xfd0ce644, "libehsys", "nid_fd0ce644"},
  {0x08f047a4, 0x0edcabed, "libehsys", "nid_0edcabed"},
  {0x08f047ac, 0xd6e88bca, "libehsys", "nid_d6e88bca"},
  {0x08f047b4, 0xbbaefacc, "libehsys", "nid_bbaefacc"},
  {0x08f047bc, 0x085fa98e, "libehsys", "nid_085fa98e"},
  {0x08f047c4, 0x88b6c7f0, "libehsys", "nid_88b6c7f0"},
  {0x08f047cc, 0xf11f0d9a, "libehsys", "nid_f11f0d9a"},
  {0x08f047d4, 0x885e0882, "libehsys", "nid_885e0882"},
  {0x08f047dc, 0x4605e594, "libehsys", "nid_4605e594"},
  {0x08f047e4, 0xd09c2502, "libehsys", "nid_d09c2502"},
  {0x08f047ec, 0xdf779cf3, "libehsys", "nid_df779cf3"},
  {0x08f047f4, 0xf6213dfa, "libehsys", "nid_f6213dfa"},
  {0x08f047fc, 0x9a80bee4, "libehsys", "nid_9a80bee4"},
  {0x08f04804, 0x4510eca2, "libehsys", "nid_4510eca2"},
  {0x08f0480c, 0x9d535d04, "libehsys", "nid_9d535d04"},
  {0x08f04814, 0x91517142, "libehsys", "nid_91517142"},
  {0x08f0481c, 0x4f570b2c, "libehsys", "nid_4f570b2c"},
  {0x08f04824, 0x849c01e1, "libehsys", "nid_849c01e1"},
  {0x08f0482c, 0xe29eefc7, "libehsys", "nid_e29eefc7"},
  {0x08f04834, 0xfdeaea61, "libehsys", "nid_fdeaea61"},
  {0x08f0483c, 0x5c7705f7, "libehsys", "nid_5c7705f7"},
  {0x08f04844, 0xef118849, "libehsys", "nid_ef118849"},
  {0x08f0484c, 0xccdaed90, "libehsys", "nid_ccdaed90"},
  {0x08f04854, 0xd6ed7fc2, "libehsys", "nid_d6ed7fc2"},
  {0x08f0485c, 0x8a5c1959, "libehsys", "nid_8a5c1959"},
  {0x08f04864, 0x85906d69, "libehsys", "nid_85906d69"},
  {0x08f0486c, 0xb6e8e7ae, "libehsys", "nid_b6e8e7ae"},
  {0x08f04874, 0x25710975, "libehsys", "nid_25710975"},
  {0x08f0487c, 0x4bf558f1, "libehsys", "nid_4bf558f1"},
  {0x08f04884, 0x6595a5b3, "libehsys", "nid_6595a5b3"},
  {0x08f0488c, 0x65fa8e18, "libehsys", "nid_65fa8e18"},
  {0x08f04894, 0x8b6ea5ec, "libehsys", "nid_8b6ea5ec"},
  {0x08f0489c, 0x617b0c6d, "libehsys", "nid_617b0c6d"},
  {0x08f048a4, 0x8060707a, "libehsys", "nid_8060707a"},
  {0x08f048ac, 0x1f190478, "libehsys", "nid_1f190478"},
  {0x08f048b4, 0x8171f765, "libehsys", "nid_8171f765"},
  {0x08f048bc, 0x31454993, "libehsys", "nid_31454993"},
  {0x08f048c4, 0xefff02bf, "libehsys", "nid_efff02bf"},
  {0x08f048cc, 0x1f710553, "libehsys", "nid_1f710553"},
  {0x08f048d4, 0xe292693d, "libehsys", "nid_e292693d"},
  {0x08f048dc, 0x4e4f1811, "libehsys", "nid_4e4f1811"},
  {0x08f048e4, 0x1edfa6c8, "libehsys", "nid_1edfa6c8"},
  {0x08f048ec, 0x99f81e55, "libehsys", "nid_99f81e55"},
  {0x08f048f4, 0x31528de4, "libehsys", "nid_31528de4"},
  {0x08f048fc, 0xe167e1c0, "libehsys", "nid_e167e1c0"},
  {0x08f04904, 0x5777192d, "libehsys", "nid_5777192d"},
  {0x08f0490c, 0xf3dee95f, "libehsys", "nid_f3dee95f"},
  {0x08f04914, 0x82e739a4, "libehsys", "nid_82e739a4"},
  {0x08f0491c, 0x788cfa4b, "libehsys", "nid_788cfa4b"},
  {0x08f04924, 0x025fe238, "libehsys", "nid_025fe238"},
  {0x08f0492c, 0x3a7e4f65, "libehsys", "nid_3a7e4f65"},
  {0x08f04934, 0xed7a3401, "libehsys", "nid_ed7a3401"},
  {0x08f0493c, 0xeab73341, "libehsys", "nid_eab73341"},
  {0x08f04944, 0xe50b9594, "libehsys", "nid_e50b9594"},
  {0x08f0494c, 0xc8af3744, "libehsys", "nid_c8af3744"},
  {0x08f04954, 0xe8869d4f, "libehsys", "nid_e8869d4f"},
  {0x08f0495c, 0xe9f96a3f, "libehsys", "nid_e9f96a3f"},
  {0x08f04964, 0x49445c9f, "libehsys", "nid_49445c9f"},
  {0x08f0496c, 0x48cef02b, "libehsys", "nid_48cef02b"},
  {0x08f04974, 0xe58c0fdc, "libehsys", "nid_e58c0fdc"},
  {0x08f0497c, 0x30fecaef, "libehsys", "nid_30fecaef"},
  {0x08f04984, 0x50b8df28, "libehsys", "nid_50b8df28"},
  {0x08f0498c, 0x5df04f49, "libehsys", "nid_5df04f49"},
  {0x08f04994, 0x14bffb01, "libehsys", "nid_14bffb01"},
  {0x08f0499c, 0x834a6e13, "libehsys", "nid_834a6e13"},
  {0x08f049a4, 0xd7155bde, "libehsys", "nid_d7155bde"},
  {0x08f049ac, 0xfa53f08c, "libehsys", "nid_fa53f08c"},
  {0x08f049b4, 0xf60a4259, "libehsys", "nid_f60a4259"},
  {0x08f049bc, 0x8ac7e9e7, "libehsys", "nid_8ac7e9e7"},
  {0x08f049c4, 0x6b9df7e8, "libehsys", "nid_6b9df7e8"},
  {0x08f049cc, 0x8867335a, "libehsys", "nid_8867335a"},
  {0x08f049d4, 0x8ec4a14f, "libehsys", "nid_8ec4a14f"},
  {0x08f049dc, 0x4878e980, "libehsys", "nid_4878e980"},
  {0x08f049e4, 0x1285c5d4, "libehsys", "nid_1285c5d4"},
  {0x08f049ec, 0xc87bab32, "libehsys", "nid_c87bab32"},
  {0x08f049f4, 0x213aa351, "libehsys", "nid_213aa351"},
  {0x08f049fc, 0x843dfc9b, "libehsys", "nid_843dfc9b"},
  {0x08f04a04, 0x379a5d54, "libehsys", "nid_379a5d54"},
  {0x08f04a0c, 0x942b03d0, "libehsys", "nid_942b03d0"},
  {0x08f04a14, 0xbbb5d950, "libehsys", "nid_bbb5d950"},
  {0x08f04a1c, 0x60b55a50, "libehsys", "nid_60b55a50"},
  {0x08f04a24, 0xdd69edfb, "libehsys", "nid_dd69edfb"},
  {0x08f04a2c, 0x66f8e113, "libehsys", "nid_66f8e113"},
  {0x08f04a34, 0x2fd4863e, "libehsys", "nid_2fd4863e"},
  {0x08f04a3c, 0xb89d38dc, "libehsys", "nid_b89d38dc"},
  {0x08f04a44, 0x3bb2bac6, "libehsys", "nid_3bb2bac6"},
  {0x08f04a4c, 0x2a36f037, "libehsys", "nid_2a36f037"},
  {0x08f04a54, 0x5f00a362, "libehsys", "nid_5f00a362"},
  {0x08f04a5c, 0x87a64cc6, "libehsys", "nid_87a64cc6"},
  {0x08f04a64, 0x63e8c033, "libehsys", "nid_63e8c033"},
  {0x08f04a6c, 0x06380dfa, "libehsys", "nid_06380dfa"},
  {0x08f04a74, 0x0d961646, "libehsys", "nid_0d961646"},
  {0x08f04a7c, 0x33ed567b, "libehsys", "nid_33ed567b"},
  {0x08f04a84, 0xd3448d59, "libehsys", "nid_d3448d59"},
  {0x08f04a8c, 0x4aa58320, "libehsys", "nid_4aa58320"},
  {0x08f04a94, 0xf96d270d, "libehsys", "nid_f96d270d"},
  {0x08f04a9c, 0xc9d9e989, "libehsys", "nid_c9d9e989"},
  {0x08f04aa4, 0x2f510b80, "libehsys", "nid_2f510b80"},
  {0x08f04aac, 0xd853f15c, "libehsys", "nid_d853f15c"},
  {0x08f04ab4, 0x1d821c84, "libehsys", "nid_1d821c84"},
  {0x08f04abc, 0x0941bac6, "libehsys", "nid_0941bac6"},
  {0x08f04ac4, 0x60492d87, "libehsys", "nid_60492d87"},
  {0x08f04acc, 0xc792fa38, "libehsys", "nid_c792fa38"},
  {0x08f04ad4, 0x5b08fb0d, "libehsys", "nid_5b08fb0d"},
  {0x08f04adc, 0xab962ae7, "libehsys", "nid_ab962ae7"},
  {0x08f04ae4, 0x379bea78, "libehsys", "nid_379bea78"},
  {0x08f04aec, 0xb8ad96ea, "libehsys", "nid_b8ad96ea"},
  {0x08f04af4, 0xa4aff8e6, "libehsys", "nid_a4aff8e6"},
  {0x08f04afc, 0xc81d4e07, "libehsys", "nid_c81d4e07"},
  {0x08f04b04, 0xbf4d5b0c, "libehsys", "nid_bf4d5b0c"},
  {0x08f04b0c, 0xb3b5d3cf, "libehsys", "nid_b3b5d3cf"},
  {0x08f04b14, 0x7b8ef3ec, "libehsys", "nid_7b8ef3ec"},
  {0x08f04b1c, 0x5a023abd, "libehsys", "nid_5a023abd"},
  {0x08f04b24, 0x28be130b, "libehsys", "nid_28be130b"},
  {0x08f04b2c, 0x826ae59c, "libehsys", "nid_826ae59c"},
  {0x08f04b34, 0x2012884c, "libehsys", "nid_2012884c"},
  {0x08f04b3c, 0xef9b5d06, "libehsys", "nid_ef9b5d06"},
  {0x08f04b44, 0x39adda9f, "libehsys", "nid_39adda9f"},
  {0x08f04b4c, 0xe6c7aa85, "libehsys", "nid_e6c7aa85"},
  {0x08f04b54, 0x30cef747, "libehsys", "nid_30cef747"},
  {0x08f04b5c, 0xb0f320e6, "libehsys", "nid_b0f320e6"},
  {0x08f04b64, 0xe1139f1a, "libehsys", "nid_e1139f1a"},
  {0x08f04b6c, 0xb7dfd65e, "libehsys", "nid_b7dfd65e"},
  {0x08f04b74, 0x40d6b29d, "libehsys", "nid_40d6b29d"},
  {0x08f04b7c, 0x646197ad, "libehsys", "nid_646197ad"},
  {0x08f04b84, 0x5b4dadf5, "libehsys", "nid_5b4dadf5"},
  {0x08f04b8c, 0x0190a327, "libehsys", "nid_0190a327"},
  {0x08f04b94, 0x91e5bb91, "libehsys", "nid_91e5bb91"},
  {0x08f04b9c, 0x3cd5ef4c, "libehsys", "nid_3cd5ef4c"},
  {0x08f04ba4, 0xe1677d35, "libehsys", "nid_e1677d35"},
  {0x08f04bac, 0x85a292d7, "libehsys", "nid_85a292d7"},
  {0x08f04bb4, 0xdaec7b62, "libehsys", "nid_daec7b62"},
  {0x08f04bbc, 0xdb3a3763, "libehsys", "nid_db3a3763"},
  {0x08f04bc4, 0x5836aff1, "libehsys", "nid_5836aff1"},
  {0x08f04bcc, 0x4e3bea66, "libehsys", "nid_4e3bea66"},
  {0x08f04bd4, 0xad0e1e03, "libehsys", "nid_ad0e1e03"},
  {0x08f04bdc, 0xc0214863, "libehsys", "nid_c0214863"},
  {0x08f04be4, 0x465bb899, "libehsys", "nid_465bb899"},
  {0x08f04bec, 0xd53e9dc3, "libehsys", "nid_d53e9dc3"},
  {0x08f04bf4, 0xf7c9e0b0, "libehsys", "nid_f7c9e0b0"},
  {0x08f04bfc, 0xcb6030cf, "libehsys", "nid_cb6030cf"},
  {0x08f04c04, 0xe3c8f657, "libehsys", "nid_e3c8f657"},
  {0x08f04c0c, 0xf2b4771c, "libehsys", "nid_f2b4771c"},
  {0x08f04c14, 0x375a7f03, "libehsys", "nid_375a7f03"},
  {0x08f04c1c, 0x639a4dde, "libehsys", "nid_639a4dde"},
  {0x08f04c24, 0x98e07d26, "libehsys", "nid_98e07d26"},
  {0x08f04c2c, 0xe62cce79, "libehsys", "nid_e62cce79"},
  {0x08f04c34, 0xcf199bae, "libehsys", "nid_cf199bae"},
  {0x08f04c3c, 0xa72d71bf, "libehsys", "nid_a72d71bf"},
  {0x08f04c44, 0xcc7a2a21, "libehsys", "nid_cc7a2a21"},
  {0x08f04c4c, 0xfcb00a02, "libehsys", "nid_fcb00a02"},
  {0x08f04c54, 0x747753b8, "libehsys", "nid_747753b8"},
  {0x08f04c5c, 0xf203cf01, "libehsys", "nid_f203cf01"},
  {0x08f04c64, 0x760919bf, "libehsys", "nid_760919bf"},
  {0x08f04c6c, 0x249f5ad0, "libehsys", "nid_249f5ad0"},
  {0x08f04c74, 0xb2c3ff7e, "libehsys", "nid_b2c3ff7e"},
  {0x08f04c7c, 0x6f2c8118, "libehsys", "nid_6f2c8118"},
  {0x08f04c84, 0xe5738c32, "libehsys", "nid_e5738c32"},
  {0x08f04c8c, 0xd934bb27, "libehsys", "nid_d934bb27"},
  {0x08f04c94, 0x67312719, "libehsys", "nid_67312719"},
  {0x08f04c9c, 0x50266c2e, "libehsys", "nid_50266c2e"},
  {0x08f04ca4, 0x0a67ed6c, "libehsys", "nid_0a67ed6c"},
  {0x08f04cac, 0xb92cf901, "libehsys", "nid_b92cf901"},
  {0x08f04cb4, 0x84f43a88, "libehsys", "nid_84f43a88"},
  {0x08f04cbc, 0x58223517, "libehsys", "nid_58223517"},
  {0x08f04cc4, 0xab8cf7cc, "libehsys", "nid_ab8cf7cc"},
  {0x08f04ccc, 0xe65115b6, "libehsys", "nid_e65115b6"},
  {0x08f04cd4, 0x4db996f6, "libehsys", "nid_4db996f6"},
  {0x08f04cdc, 0x6eaf1121, "libehsys", "nid_6eaf1121"},
  {0x08f04ce4, 0x46f3c6a2, "libehsys", "nid_46f3c6a2"},
  {0x08f04cec, 0xda1bea24, "libehsys", "nid_da1bea24"},
  {0x08f04cf4, 0xa677a57c, "libehsys", "nid_a677a57c"},
  {0x08f04cfc, 0x4c4ab33c, "libehsys", "nid_4c4ab33c"},
  {0x08f04d04, 0x7448df81, "libehsys", "nid_7448df81"},
  {0x08f04d0c, 0x630446e3, "libehsys", "nid_630446e3"},
  {0x08f04d14, 0xb6b6e902, "libehsys", "nid_b6b6e902"},
  {0x08f04d1c, 0x534b5f77, "libehsys", "nid_534b5f77"},
  {0x08f04d24, 0x32cb2b73, "libehsys", "nid_32cb2b73"},
  {0x08f04d2c, 0x0184d16d, "libehsys", "nid_0184d16d"},
  {0x08f04d34, 0x357fb288, "libehsys", "nid_357fb288"},
  {0x08f04d3c, 0x1192d2c3, "libehsys", "nid_1192d2c3"},
  {0x08f04d44, 0x6817b19b, "libehsys", "nid_6817b19b"},
  {0x08f04d4c, 0x9d9e0568, "libehsys", "nid_9d9e0568"},
  {0x08f04d54, 0x9afbebc2, "libehsys", "nid_9afbebc2"},
  {0x08f04d5c, 0xfc940d59, "libehsys", "nid_fc940d59"},
  {0x08f04d64, 0x05ad6fce, "libehsys", "nid_05ad6fce"},
  {0x08f04d6c, 0x41c38588, "libehsys", "nid_41c38588"},
  {0x08f04d74, 0x95e50efa, "libehsys", "nid_95e50efa"},
  {0x08f04d7c, 0x82c67af5, "libehsys", "nid_82c67af5"},
  {0x08f04d84, 0x184577b1, "libehsys", "nid_184577b1"},
  {0x08f04d8c, 0xfe91a2ec, "libehsys", "nid_fe91a2ec"},
  {0x08f04d94, 0x723a097d, "libehsys", "nid_723a097d"},
  {0x08f04d9c, 0xab8bd7ca, "libehsys", "nid_ab8bd7ca"},
  {0x08f04da4, 0x4357f16e, "libehsys", "nid_4357f16e"},
  {0x08f04dac, 0x389974bf, "libehsys", "nid_389974bf"},
  {0x08f04db4, 0xe60d8e10, "libehsys", "nid_e60d8e10"},
  {0x08f04dbc, 0x53c23b57, "libehsys", "nid_53c23b57"},
  {0x08f04dc4, 0x4786aaf9, "libehsys", "nid_4786aaf9"},
  {0x08f04dcc, 0x5471db90, "libehsys", "nid_5471db90"},
  {0x08f04dd4, 0xc4863568, "libehsys", "nid_c4863568"},
  {0x08f04ddc, 0x81771688, "libehsys", "nid_81771688"},
  {0x08f04de4, 0x2f061354, "libehsys", "nid_2f061354"},
  {0x08f04dec, 0x86a6704d, "libehsys", "nid_86a6704d"},
  {0x08f04df4, 0xa8cd2fb9, "libehsys", "nid_a8cd2fb9"},
  {0x08f04dfc, 0xe1a3f0ea, "libehsys", "nid_e1a3f0ea"},
  {0x08f04e04, 0x93517477, "libehsys", "nid_93517477"},
  {0x08f04e0c, 0xb86a0894, "libehsys", "nid_b86a0894"},
  {0x08f04e14, 0xc2235bfa, "libehsys", "nid_c2235bfa"},
  {0x08f04e1c, 0x7f43e1a8, "libehsys", "nid_7f43e1a8"},
  {0x08f04e24, 0xcfd504da, "libehsys", "nid_cfd504da"},
  {0x08f04e2c, 0x88d0d5b7, "libehsys", "nid_88d0d5b7"},
  {0x08f04e34, 0xba08e265, "libehsys", "nid_ba08e265"},
  {0x08f04e3c, 0x9e26b410, "libehsys", "nid_9e26b410"},
  {0x08f04e44, 0xfe08b1fc, "libehsys", "nid_fe08b1fc"},
  {0x08f04e4c, 0xfa8128d9, "libehsys", "nid_fa8128d9"},
  {0x08f04e54, 0x914562b0, "libehsys", "nid_914562b0"},
  {0x08f04e5c, 0xb1ba3637, "libehsys", "nid_b1ba3637"},
  {0x08f04e64, 0x57e56fd3, "libehsys", "nid_57e56fd3"},
  {0x08f04e6c, 0xe205d2f6, "libehsys", "nid_e205d2f6"},
  {0x08f04e74, 0xdcce7aaa, "libehsys", "nid_dcce7aaa"},
  {0x08f04e7c, 0xe7bedd6e, "libehsys", "nid_e7bedd6e"},
  {0x08f04e84, 0xcdc79758, "libehsys", "nid_cdc79758"},
  {0x08f04e8c, 0xb06082bc, "libehsys", "nid_b06082bc"},
  {0x08f04e94, 0x556194e7, "libehsys", "nid_556194e7"},
  {0x08f04e9c, 0xbb4f3954, "libehsys", "nid_bb4f3954"},
  {0x08f04ea4, 0x51b8dde5, "libehsys", "nid_51b8dde5"},
  {0x08f04eac, 0x551a8ef2, "libehsys", "nid_551a8ef2"},
  {0x08f04eb4, 0x08813e19, "libehsys", "nid_08813e19"},
  {0x08f04ebc, 0x60abaee7, "libehsys", "nid_60abaee7"},
  {0x08f04ec4, 0xed2013fb, "libehsys", "nid_ed2013fb"},
  {0x08f04ecc, 0x19c5bde2, "libehsys", "nid_19c5bde2"},
  {0x08f04ed4, 0x291d6262, "libehsys", "nid_291d6262"},
  {0x08f04edc, 0x47719795, "libehsys", "nid_47719795"},
  {0x08f04ee4, 0x2717c28c, "libehsys", "nid_2717c28c"},
  {0x08f04eec, 0x5dbe93db, "libehsys", "nid_5dbe93db"},
  {0x08f04ef4, 0x101103b3, "libehsys", "nid_101103b3"},
  {0x08f04efc, 0x8c5b148e, "libehsys", "nid_8c5b148e"},
  {0x08f04f04, 0xf96953be, "libehsys", "nid_f96953be"},
  {0x08f04f0c, 0xb8dda661, "libehsys", "nid_b8dda661"},
  {0x08f04f14, 0x1cc5878c, "libehsys", "nid_1cc5878c"},
  {0x08f04f1c, 0xbffba174, "libehsys", "nid_bffba174"},
  {0x08f04f24, 0x9cdd0b89, "libehsys", "nid_9cdd0b89"},
  {0x08f04f2c, 0x0441c9ef, "libehsys", "nid_0441c9ef"},
  {0x08f04f34, 0xf8373815, "libehsys", "nid_f8373815"},
  {0x08f04f3c, 0xd62744b5, "libehsys", "nid_d62744b5"},
  {0x08f04f44, 0x680ba5d6, "libehsys", "nid_680ba5d6"},
  {0x08f04f4c, 0xfd84c4d3, "libehsys", "nid_fd84c4d3"},
  {0x08f04f54, 0x038c870e, "libehsys", "nid_038c870e"},
  {0x08f04f5c, 0xad222020, "libehsys", "nid_ad222020"},
  {0x08f04f64, 0xf568f914, "libehsys", "nid_f568f914"},
  {0x08f04f6c, 0xe3b314ed, "libehsys", "nid_e3b314ed"},
  {0x08f04f74, 0x99bb3407, "libehsys", "nid_99bb3407"},
  {0x08f04f7c, 0xac1335a7, "libehsys", "nid_ac1335a7"},
  {0x08f04f84, 0xa1c3e280, "libehsys", "nid_a1c3e280"},
  {0x08f04f8c, 0xae5aae9c, "libehsys", "nid_ae5aae9c"},
  {0x08f04f94, 0x574e5b18, "libehsys", "nid_574e5b18"},
  {0x08f04f9c, 0xabfd44c4, "libehsys", "nid_abfd44c4"},
  {0x08f04fa4, 0x0eff46b2, "libehsys", "nid_0eff46b2"},
  {0x08f04fac, 0x583628f4, "libehsys", "nid_583628f4"},
  {0x08f04fb4, 0xd29e04b6, "libehsys", "nid_d29e04b6"},
  {0x08f04fbc, 0x191d0ba3, "libehsys", "nid_191d0ba3"},
  {0x08f04fc4, 0xb7bdc0a5, "libehsys", "nid_b7bdc0a5"},
  {0x08f04fcc, 0xaca8db56, "libehsys", "nid_aca8db56"},
  {0x08f04fd4, 0x52a444cf, "libehsys", "nid_52a444cf"},
  {0x08f04fdc, 0x79e8e06c, "libehsys", "nid_79e8e06c"},
  {0x08f04fe4, 0x5e0aa233, "libehsys", "nid_5e0aa233"},
  {0x08f04fec, 0x1ef26f3b, "libehsys", "nid_1ef26f3b"},
  {0x08f04ff4, 0x44981b5c, "libehsys", "nid_44981b5c"},
  {0x08f04ffc, 0x33370f7d, "libehsys", "nid_33370f7d"},
  {0x08f05004, 0x72e1bd70, "libehsys", "nid_72e1bd70"},
  {0x08f0500c, 0x15af4c89, "libehsys", "nid_15af4c89"},
  {0x08f05014, 0x5c44c1fe, "libehsys", "nid_5c44c1fe"},
  {0x08f0501c, 0xcbb02452, "libehsys", "nid_cbb02452"},
  {0x08f05024, 0x3e015de5, "libehsys", "nid_3e015de5"},
  {0x08f0502c, 0xa86a146d, "libehsys", "nid_a86a146d"},
  {0x08f05034, 0xf1bc43db, "libehsys", "nid_f1bc43db"},
  {0x08f0503c, 0x74e51ea4, "libehsys", "nid_74e51ea4"},
  {0x08f05044, 0x90b7d870, "libehsys", "nid_90b7d870"},
  {0x08f0504c, 0x7bcfa60e, "libehsys", "nid_7bcfa60e"},
  {0x08f05054, 0x430506cf, "libehsys", "nid_430506cf"},
  {0x08f0505c, 0x96bc2dc8, "libehsys", "nid_96bc2dc8"},
  {0x08f05064, 0x597cdadd, "libehsys", "nid_597cdadd"},
  {0x08f0506c, 0x4e8b47d4, "libehsys", "nid_4e8b47d4"},
  {0x08f05074, 0xd767c29f, "libehsys", "nid_d767c29f"},
  {0x08f0507c, 0x00b2a17d, "libehsys", "nid_00b2a17d"},
  {0x08f05084, 0xd470d0b2, "libehsys", "nid_d470d0b2"},
  {0x08f0508c, 0x5998bfd7, "libehsys", "nid_5998bfd7"},
  {0x08f05094, 0x450cd6c5, "libehsys", "nid_450cd6c5"},
  {0x08f0509c, 0xc721e899, "libehsys", "nid_c721e899"},
  {0x08f050a4, 0x878ee1d3, "libehsys", "nid_878ee1d3"},
  {0x08f050ac, 0x50d6f57b, "libehsys", "nid_50d6f57b"},
  {0x08f050b4, 0xb779c0df, "libehsys", "nid_b779c0df"},
  {0x08f050bc, 0xc1f72ef5, "libehsys", "nid_c1f72ef5"},
  {0x08f050c4, 0x6d6c9b94, "libehsys", "nid_6d6c9b94"},
  {0x08f050cc, 0xa582a8a9, "libehsys", "nid_a582a8a9"},
  {0x08f050d4, 0x3e4fc8a6, "libehsys", "nid_3e4fc8a6"},
  {0x08f050dc, 0xd14d875d, "libehsys", "nid_d14d875d"},
  {0x08f050e4, 0xd66f81df, "libehsys", "nid_d66f81df"},
  {0x08f050ec, 0xcbf086d2, "libehsys", "nid_cbf086d2"},
  {0x08f050f4, 0xf5d788e4, "libehsys", "nid_f5d788e4"},
  {0x08f050fc, 0x7ee06ef8, "libehsys", "nid_7ee06ef8"},
  {0x08f05104, 0x088f768a, "libehsys", "nid_088f768a"},
  {0x08f0510c, 0x94a4ec34, "libehsys", "nid_94a4ec34"},
  {0x08f05114, 0xffa11c10, "libehsys", "nid_ffa11c10"},
  {0x08f0511c, 0xf5ec30fe, "libehsys", "nid_f5ec30fe"},
  {0x08f05124, 0x2e783f70, "libehsys", "nid_2e783f70"},
  {0x08f0512c, 0x07bbf7db, "libehsys", "nid_07bbf7db"},
  {0x08f05134, 0xc859d5fe, "libehsys", "nid_c859d5fe"},
  {0x08f0513c, 0xd5d33185, "libehsys", "nid_d5d33185"},
  {0x08f05144, 0x74ca1190, "libehsys", "nid_74ca1190"},
  {0x08f0514c, 0x6e42ddcd, "libehsys", "nid_6e42ddcd"},
  {0x08f05154, 0xbe3756d0, "libehsys", "nid_be3756d0"},
  {0x08f0515c, 0xc4637433, "libehsys", "nid_c4637433"},
  {0x08f05164, 0x2ae3c0ad, "libehsys", "nid_2ae3c0ad"},
  {0x08f0516c, 0x8884088b, "libehsys", "nid_8884088b"},
  {0x08f05174, 0x5d41f62f, "libehsys", "nid_5d41f62f"},
  {0x08f0517c, 0x65da0419, "libehsys", "nid_65da0419"},
  {0x08f05184, 0x0d3e2fa6, "libehsys", "nid_0d3e2fa6"},
  {0x08f0518c, 0x6dd74ecc, "libehsys", "nid_6dd74ecc"},
  {0x08f05194, 0xdf5cb459, "libehsys", "nid_df5cb459"},
  {0x08f0519c, 0x3dc5efd8, "libehsys", "nid_3dc5efd8"},
  {0x08f051a4, 0x6367ae39, "libehsys", "nid_6367ae39"},
  {0x08f051ac, 0x29ce6332, "libehsys", "nid_29ce6332"},
  {0x08f051b4, 0x4b3ef565, "libehsys", "nid_4b3ef565"},
  {0x08f051bc, 0x8a309eaf, "libehsys", "nid_8a309eaf"},
  {0x08f051c4, 0xa84edf3b, "libehsys", "nid_a84edf3b"},
  {0x08f051cc, 0xd7d8674a, "libehsys", "nid_d7d8674a"},
  {0x08f051d4, 0x32cf07d7, "libehsys", "nid_32cf07d7"},
  {0x08f051dc, 0x06a1d1d8, "libehsys", "nid_06a1d1d8"},
  {0x08f051e4, 0x04e1cb0f, "libehsys", "nid_04e1cb0f"},
  {0x08f051ec, 0xf6905efa, "libehsys", "nid_f6905efa"},
  {0x08f051f4, 0xbf62545b, "libehsys", "nid_bf62545b"},
  {0x08f051fc, 0x38ddedd1, "libehsys", "nid_38ddedd1"},
  {0x08f05204, 0xed17cbac, "libehsys", "nid_ed17cbac"},
  {0x08f0520c, 0xaa9913c7, "libehsys", "nid_aa9913c7"},
  {0x08f05214, 0x82b715fd, "libehsys", "nid_82b715fd"},
  {0x08f0521c, 0x595083e7, "libehsys", "nid_595083e7"},
  {0x08f05224, 0x95817165, "libehsys", "nid_95817165"},
  {0x08f0522c, 0xd493b6ce, "libehsys", "nid_d493b6ce"},
  {0x08f05234, 0xa940a7f6, "libehsys", "nid_a940a7f6"},
  {0x08f0523c, 0xb445b257, "libehsys", "nid_b445b257"},
  {0x08f05244, 0x75042ab0, "libehsys", "nid_75042ab0"},
  {0x08f0524c, 0xd319dd3a, "libehsys", "nid_d319dd3a"},
  {0x08f05254, 0x0977a12f, "libehsys", "nid_0977a12f"},
  {0x08f0525c, 0x82dec529, "libehsys", "nid_82dec529"},
  {0x08f05264, 0xb48a11fb, "libehsys", "nid_b48a11fb"},
  {0x08f0526c, 0x57018b7c, "libehsys", "nid_57018b7c"},
  {0x08f05274, 0xadc53c9f, "libehsys", "nid_adc53c9f"},
  {0x08f0527c, 0xec024f5d, "libehsys", "nid_ec024f5d"},
  {0x08f05284, 0x6ffa2a28, "libehsys", "nid_6ffa2a28"},
  {0x08f0528c, 0x778817a2, "libehsys", "nid_778817a2"},
  {0x08f05294, 0xc5bda06e, "libehsys", "nid_c5bda06e"},
  {0x08f0529c, 0xc644c679, "libehsys", "nid_c644c679"},
  {0x08f052a4, 0x2cbacb65, "libehsys", "nid_2cbacb65"},
  {0x08f052ac, 0xd14ac828, "libehsys", "nid_d14ac828"},
  {0x08f052b4, 0x6919fd3f, "libehsys", "nid_6919fd3f"},
  {0x08f052bc, 0x71b237ca, "libehsys", "nid_71b237ca"},
  {0x08f052c4, 0xfc53d253, "libehsys", "nid_fc53d253"},
  {0x08f052cc, 0xa94df30b, "libehsys", "nid_a94df30b"},
  {0x08f052d4, 0x0d3e34b5, "libehsys", "nid_0d3e34b5"},
  {0x08f052dc, 0x67953a3e, "libehsys", "nid_67953a3e"},
  {0x08f052e4, 0xbceb40ed, "libehsys", "nid_bceb40ed"},
  {0x08f052ec, 0xd49b6bdd, "libehsys", "nid_d49b6bdd"},
  {0x08f052f4, 0xff141cc8, "libehsys", "nid_ff141cc8"},
  {0x08f052fc, 0x057baf6a, "libehsys", "nid_057baf6a"},
  {0x08f05304, 0x93578062, "libehsys", "nid_93578062"},
  {0x08f0530c, 0xc978255d, "libehsys", "nid_c978255d"},
  {0x08f05314, 0x6dbe26d9, "libehsys", "nid_6dbe26d9"},
  {0x08f0531c, 0xef9eff0f, "libehsys", "nid_ef9eff0f"},
  {0x08f05324, 0x3ec38f85, "libehsys", "nid_3ec38f85"},
  {0x08f0532c, 0x8852c022, "libehsys", "nid_8852c022"},
  {0x08f05334, 0x56b8600d, "libehsys", "nid_56b8600d"},
  {0x08f0533c, 0xad0cfd38, "libehsys", "nid_ad0cfd38"},
  {0x08f05344, 0xc008b2a6, "libehsys", "nid_c008b2a6"},
  {0x08f0534c, 0xd6cc2463, "libehsys", "nid_d6cc2463"},
  {0x08f05354, 0xd2b87b2c, "libehsys", "nid_d2b87b2c"},
  {0x08f0535c, 0x530bb327, "libehsys", "nid_530bb327"},
  {0x08f05364, 0xa93273d2, "libehsys", "nid_a93273d2"},
  {0x08f0536c, 0x486ebac0, "libehsys", "nid_486ebac0"},
  {0x08f05374, 0xf843e20a, "libehsys", "nid_f843e20a"},
  {0x08f0537c, 0xe4867425, "libehsys", "nid_e4867425"},
  {0x08f05384, 0xd7221d20, "libehsys", "nid_d7221d20"},
  {0x08f0538c, 0x0cef10f0, "libehsys", "nid_0cef10f0"},
  {0x08f05394, 0x78dfba92, "libehsys", "nid_78dfba92"},
  {0x08f0539c, 0x82249188, "libehsys", "nid_82249188"},
  {0x08f053a4, 0x0ebc2488, "libehsys", "nid_0ebc2488"},
  {0x08f053ac, 0x6ae55e91, "libehsys", "nid_6ae55e91"},
  {0x08f053b4, 0x5e50ee86, "libehsys", "nid_5e50ee86"},
  {0x08f053bc, 0x64597979, "libehsys", "nid_64597979"},
  {0x08f053c4, 0xb722881b, "libehsys", "nid_b722881b"},
  {0x08f053cc, 0xf59f3bd3, "libehsys", "nid_f59f3bd3"},
  {0x08f053d4, 0xba0da4de, "libehsys", "nid_ba0da4de"},
  {0x08f053dc, 0x3f68d487, "libehsys", "nid_3f68d487"},
  {0x08f053e4, 0x090cb0ea, "libehsys", "nid_090cb0ea"},
  {0x08f053ec, 0x173c81df, "libehsys", "nid_173c81df"},
  {0x08f053f4, 0x483efdcb, "libehsys", "nid_483efdcb"},
  {0x08f053fc, 0x776c1664, "libehsys", "nid_776c1664"},
  {0x08f05404, 0x7135f23b, "libehsys", "nid_7135f23b"},
  {0x08f0540c, 0x958f298f, "libehsys", "nid_958f298f"},
  {0x08f05414, 0x0838f3a5, "libehsys", "nid_0838f3a5"},
  {0x08f0541c, 0x892f5b43, "libehsys", "nid_892f5b43"},
  {0x08f05424, 0x70563675, "libehsys", "nid_70563675"},
  {0x08f0542c, 0x906a916b, "libehsys", "nid_906a916b"},
  {0x08f05434, 0xd60cf578, "libehsys", "nid_d60cf578"},
};
const unsigned libcharalist_nimports = 1246;
const uint32_t libcharalist_gp = 0x08f0f480, libcharalist_base = 0x08efca00;
const uint32_t libcharalist_memsz = 0xb090, libcharalist_textsz = 0x634c, libcharalist_datasz = 0xbf4, libcharalist_bsssz = 0x0;
const char libcharalist_name[] = "modcharalist";
typedef struct { uint32_t nid, addr; const char *lib; } ExportEntry;
const ExportEntry libcharalist_exports[] = {
  {0xf01d73a7, 0x08f05484, ""},
  {0xb80f59ad, 0x08efcb78, "libcharalist"},
  {0x0b63a183, 0x08efd230, "libcharalist"},
  {0xfd65b042, 0x08efd44c, "libcharalist"},
  {0xe11636ec, 0x08efd720, "libcharalist"},
  {0x342a4009, 0x08efd8f8, "libcharalist"},
  {0xbac2ba34, 0x08efd920, "libcharalist"},
  {0x99d1857c, 0x08efd948, "libcharalist"},
  {0, 0, 0}
};
const unsigned libcharalist_nexports = 8;
const uint32_t libcharalist_entry = 0x08efd210;
