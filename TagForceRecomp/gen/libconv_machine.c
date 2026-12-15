/* gerado por tools/translator/recomp.py - NAO EDITAR */
#include "psp_rt.h"
#pragma GCC diagnostic ignored "-Wunused-label"

void libconv_machine_f_08efca00(CPU *c);
void libconv_machine_f_08efca08(CPU *c);
void libconv_machine_f_08efcabc(CPU *c);
void libconv_machine_f_08efcbdc(CPU *c);
void libconv_machine_f_08efcce4(CPU *c);
void libconv_machine_f_08efccf4(CPU *c);
void libconv_machine_f_08efcd60(CPU *c);
void libconv_machine_f_08efcdfc(CPU *c);
void libconv_machine_f_08efcf64(CPU *c);
void libconv_machine_f_08efd090(CPU *c);
void libconv_machine_f_08efd264(CPU *c);
void libconv_machine_f_08efd3d4(CPU *c);
void libconv_machine_f_08efd464(CPU *c);
void libconv_machine_f_08efd474(CPU *c);
void libconv_machine_f_08efd4f0(CPU *c);
void libconv_machine_f_08efd550(CPU *c);
void libconv_machine_f_08efd940(CPU *c);
void libconv_machine_f_08efdac8(CPU *c);
void libconv_machine_f_08efdb98(CPU *c);
void libconv_machine_f_08efdce4(CPU *c);
void libconv_machine_f_08efded8(CPU *c);
void libconv_machine_f_08efe5a4(CPU *c);
void libconv_machine_f_08efe77c(CPU *c);
void libconv_machine_f_08efe840(CPU *c);
void libconv_machine_f_08efe95c(CPU *c);
void libconv_machine_f_08efe9f8(CPU *c);
void libconv_machine_f_08efee28(CPU *c);
void libconv_machine_f_08eff000(CPU *c);
void libconv_machine_f_08eff1ec(CPU *c);
void libconv_machine_f_08eff300(CPU *c);
void libconv_machine_f_08eff430(CPU *c);
void libconv_machine_f_08eff440(CPU *c);
void libconv_machine_f_08eff450(CPU *c);
void libconv_machine_f_08eff5f4(CPU *c);
void libconv_machine_f_08eff700(CPU *c);
void libconv_machine_f_08eff74c(CPU *c);
void libconv_machine_f_08effb78(CPU *c);
void libconv_machine_f_08effe34(CPU *c);
void libconv_machine_f_08f000d8(CPU *c);
void libconv_machine_f_08f00ae0(CPU *c);
void libconv_machine_f_08f0101c(CPU *c);
void libconv_machine_f_08f0122c(CPU *c);
void libconv_machine_f_08f0128c(CPU *c);
void libconv_machine_f_08f0130c(CPU *c);
void libconv_machine_f_08f01374(CPU *c);
void libconv_machine_f_08f0139c(CPU *c);
void libconv_machine_f_08f01408(CPU *c);
void libconv_machine_e_08efcaf4(CPU *c);
void libconv_machine_e_08efcb34(CPU *c);
void libconv_machine_e_08efcb44(CPU *c);
void libconv_machine_e_08efcb54(CPU *c);
void libconv_machine_e_08efcb64(CPU *c);
void libconv_machine_e_08efcb74(CPU *c);
void libconv_machine_e_08efcb84(CPU *c);
void libconv_machine_e_08efcb94(CPU *c);
void libconv_machine_e_08efcbb4(CPU *c);
void libconv_machine_e_08eff784(CPU *c);
void libconv_machine_e_08eff808(CPU *c);
void libconv_machine_e_08eff864(CPU *c);
void libconv_machine_e_08eff94c(CPU *c);
void libconv_machine_e_08effa98(CPU *c);
void libconv_machine_e_08effb20(CPU *c);
void libconv_machine_e_08effbb8(CPU *c);
void libconv_machine_e_08effbdc(CPU *c);
void libconv_machine_e_08effc04(CPU *c);
void libconv_machine_e_08effc90(CPU *c);
void libconv_machine_e_08effcf4(CPU *c);
void libconv_machine_e_08effd98(CPU *c);
void libconv_machine_e_08f00244(CPU *c);
void libconv_machine_e_08f002dc(CPU *c);
void libconv_machine_e_08f003ac(CPU *c);
void libconv_machine_e_08f00408(CPU *c);
void libconv_machine_e_08f00548(CPU *c);
void libconv_machine_e_08f005d4(CPU *c);
void libconv_machine_e_08f00640(CPU *c);
void libconv_machine_e_08f00710(CPU *c);
void libconv_machine_e_08f007d0(CPU *c);
void libconv_machine_e_08f00820(CPU *c);
void libconv_machine_e_08f008a4(CPU *c);
void libconv_machine_e_08f00934(CPU *c);
void libconv_machine_e_08f00994(CPU *c);

void libconv_machine_f_08efca00(CPU *c) {
  TRC(0x08efca00);
  HOOK(0x08efca00);
  c->r[2] = 0u + 0u; return;
}

void libconv_machine_f_08efca08(CPU *c) {
  TRC(0x08efca08);
  HOOK(0x08efca08);
  c->r[29] = c->r[29] + 4294967280u;
  c->r[4] = 0x9500000u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[4] = c->r[4] + 24448u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efca24; c->r[6] = 0u + 3300u; psp_call(c, 0x08f01518);
  c->r[4] = 0x8f00000u;
  c->r[4] = c->r[4] + 24448u;
  c->r[31] = 0x08efca34; c->r[5] = 0x600000u; psp_call(c, 0x08f028f8);
  c->r[3] = 0x9500000u;
  SW((c->r[3] + 25700u), c->r[2]);
  c->r[4] = 0u + 0u;
  c->r[31] = 0x08efca48; c->r[5] = 0u + 16384u; psp_call(c, 0x08f01628);
  c->r[31] = 0x08efca50;  libconv_machine_f_08efe9f8(c);
  c->r[31] = 0x08efca58;  libconv_machine_f_08efcd60(c);
  c->r[31] = 0x08efca60;  psp_call(c, 0x08f038b8);
  c->r[31] = 0x08efca68; c->r[4] = 0u + 336u; psp_call(c, 0x08f038a0);
  c->r[31] = 0x08efca70; c->r[4] = 0u + 1u; psp_call(c, 0x08f03208);
  c->r[31] = 0x08efca78; c->r[4] = 0u + 1u; psp_call(c, 0x08f031f8);
  c->r[31] = 0x08efca80;  psp_call(c, 0x08f03028);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u + 0u; goto L_08efcaa0; }
  }
  c->r[31] = 0x08efca90; c->r[4] = 0u + 1u; psp_call(c, 0x08f031e8);
  c->r[31] = 0x08efca98; c->r[4] = 0u + 0u; psp_call(c, 0x08f03218);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08efcab4;
  }
L_08efcaa0:;
  c->r[31] = 0x08efcaa8;  psp_call(c, 0x08f031e8);
  c->r[31] = 0x08efcab0; c->r[4] = 0u + 1u; psp_call(c, 0x08f03218);
  c->r[31] = LW(c->r[29] + 12u);
L_08efcab4:;
  c->r[29] = c->r[29] + 16u; return;
}

static void libconv_machine_b_08efcabc(CPU *c, uint32_t e_);
void libconv_machine_f_08efcabc(CPU *c) { libconv_machine_b_08efcabc(c, 0x08efcabc); }
void libconv_machine_e_08efcaf4(CPU *c) { libconv_machine_b_08efcabc(c, 0x08efcaf4); }
void libconv_machine_e_08efcb34(CPU *c) { libconv_machine_b_08efcabc(c, 0x08efcb34); }
void libconv_machine_e_08efcb44(CPU *c) { libconv_machine_b_08efcabc(c, 0x08efcb44); }
void libconv_machine_e_08efcb54(CPU *c) { libconv_machine_b_08efcabc(c, 0x08efcb54); }
void libconv_machine_e_08efcb64(CPU *c) { libconv_machine_b_08efcabc(c, 0x08efcb64); }
void libconv_machine_e_08efcb74(CPU *c) { libconv_machine_b_08efcabc(c, 0x08efcb74); }
void libconv_machine_e_08efcb84(CPU *c) { libconv_machine_b_08efcabc(c, 0x08efcb84); }
void libconv_machine_e_08efcb94(CPU *c) { libconv_machine_b_08efcabc(c, 0x08efcb94); }
void libconv_machine_e_08efcbb4(CPU *c) { libconv_machine_b_08efcabc(c, 0x08efcbb4); }
static void libconv_machine_b_08efcabc(CPU *c, uint32_t e_) {
  TRC(0x08efcabc);
  if (e_ == 0x08efcabc) HOOK(0x08efcabc);
  switch (e_) { case 0x08efcaf4: goto L_08efcaf4; case 0x08efcb34: goto L_08efcb34; case 0x08efcb44: goto L_08efcb44; case 0x08efcb54: goto L_08efcb54; case 0x08efcb64: goto L_08efcb64; case 0x08efcb74: goto L_08efcb74; case 0x08efcb84: goto L_08efcb84; case 0x08efcb94: goto L_08efcb94; case 0x08efcbb4: goto L_08efcbb4; default: break; }
L_08efcabc:;
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = 0x9500000u;
  c->r[2] = LHU(c->r[2] + 24448u);
  c->r[1] = c->r[2] < 10u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 0u; goto L_08efcbd0; }
  }
  c->r[3] = 0x8f00000u;
  c->r[2] = c->r[2] << 2;
  c->r[3] = c->r[3] + 20608u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = LW(c->r[2] + 0u);
  { uint32_t t_ = c->r[2]; 
    switch (t_) {
    case 0x08efcabc: goto L_08efcabc;
    case 0x08efcaf4: goto L_08efcaf4;
    case 0x08efcb34: goto L_08efcb34;
    case 0x08efcb44: goto L_08efcb44;
    case 0x08efcb54: goto L_08efcb54;
    case 0x08efcb64: goto L_08efcb64;
    case 0x08efcb74: goto L_08efcb74;
    case 0x08efcb84: goto L_08efcb84;
    case 0x08efcb94: goto L_08efcb94;
    case 0x08efcbb4: goto L_08efcbb4;
    default: psp_call(c, t_); return; }
  }
L_08efcaf4:;
  c->r[31] = 0x08efcafc;  libconv_machine_f_08efcdfc(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcbcc;
  }
  c->r[4] = 0u + 1u;
  c->r[2] = 0x9500000u;
  SH((c->r[2] + 24448u), c->r[4]);
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08efcb1c; c->r[6] = 0u + 16u; psp_call(c, 0x08f037f0);
  c->r[31] = 0x08efcb24; c->r[4] = 0u + 8u; psp_call(c, 0x08f038c0);
  c->r[31] = 0x08efcb2c; c->r[4] = 0u + 0u; psp_call(c, 0x08f02c98);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcbcc;
  }
L_08efcb34:;
  c->r[31] = 0x08efcb3c;  libconv_machine_f_08eff74c(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcbcc;
  }
L_08efcb44:;
  c->r[31] = 0x08efcb4c;  libconv_machine_f_08effb78(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcbcc;
  }
L_08efcb54:;
  c->r[31] = 0x08efcb5c;  libconv_machine_f_08effe34(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcbcc;
  }
L_08efcb64:;
  c->r[31] = 0x08efcb6c;  libconv_machine_f_08f000d8(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcbcc;
  }
L_08efcb74:;
  c->r[31] = 0x08efcb7c;  libconv_machine_f_08f00ae0(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcbcc;
  }
L_08efcb84:;
  c->r[31] = 0x08efcb8c;  libconv_machine_f_08f0101c(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcbcc;
  }
L_08efcb94:;
  c->r[31] = 0x08efcb9c;  psp_call(c, 0x08f03800);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcbcc;
  }
  c->r[3] = 0u + 9u;
  c->r[2] = 0x9500000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 24448u), c->r[3]); if (t_) goto L_08efcbcc;
  }
L_08efcbb4:;
  c->r[31] = 0x08efcbbc;  libconv_machine_f_08efcbdc(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcbcc;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 1u; if (t_) goto L_08efcbd0;
  }
L_08efcbcc:;
  c->r[2] = 0u + 0u;
L_08efcbd0:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 16u; return;
}

void libconv_machine_f_08efcbdc(CPU *c) {
  TRC(0x08efcbdc);
  HOOK(0x08efcbdc);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = 0x9500000u;
  c->r[3] = LHU(c->r[2] + 24452u);
  c->r[2] = 0u + 2u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x9500000u; goto L_08efccbc; }
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcc44;
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcc14;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efccd8;
  }
L_08efcc14:;
  c->r[31] = 0x08efcc1c;  psp_call(c, 0x08f03950);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efccd4;
  }
  c->r[31] = 0x08efcc2c; c->r[4] = 0u + 336u; psp_call(c, 0x08f038a8);
  c->r[2] = 0x9500000u;
  c->r[3] = LHU(c->r[2] + 24452u);
  c->r[2] = 0x9500000u;
  c->r[3] = c->r[3] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 24452u), c->r[3]); if (t_) goto L_08efccd4;
  }
L_08efcc44:;
  c->r[31] = 0x08efcc4c;  psp_call(c, 0x08f03688);
  c->r[2] = 0x9500000u;
  c->r[4] = LW(c->r[2] + 25704u);
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcc78;
  }
  c->r[31] = 0x08efcc64;  psp_call(c, 0x08f03658);
  c->r[2] = 0x9500000u;
  c->r[3] = LHU(c->r[2] + 24452u);
  c->r[2] = 0x9500000u;
  c->r[3] = c->r[3] + 1u;
  SH((c->r[2] + 24452u), c->r[3]);
L_08efcc78:;
  c->r[2] = 0x9500000u;
  c->r[4] = LW(c->r[2] + 25712u);
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08efcca8;
  }
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[31] = 0x08efcc9c; c->r[8] = 0u + 0u; psp_call(c, 0x08f015d0);
  c->r[2] = 0x9500000u;
  c->r[31] = 0x08efcca8; c->r[4] = LW(c->r[2] + 25712u); psp_call(c, 0x08f015d8);
L_08efcca8:;
  c->r[2] = 0x9500000u;
  c->r[31] = 0x08efccb4; c->r[4] = LW(c->r[2] + 25700u); psp_call(c, 0x08f02900);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efccd4;
  }
L_08efccbc:;
  c->r[31] = 0x08efccc4; c->r[4] = LW(c->r[2] + 25704u); psp_call(c, 0x08f03660);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efccd4;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 1u; if (t_) goto L_08efccd8;
  }
L_08efccd4:;
  c->r[2] = 0u + 0u;
L_08efccd8:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 16u; return;
}

void libconv_machine_f_08efcce4(CPU *c) {
  TRC(0x08efcce4);
  HOOK(0x08efcce4);
  c->r[3] = LHU(c->r[4] + 0u);
  c->r[2] = LHU(c->r[5] + 0u);
  c->r[2] = c->r[3] - c->r[2]; return;
}

void libconv_machine_f_08efccf4(CPU *c) {
  TRC(0x08efccf4);
  HOOK(0x08efccf4);
  c->r[6] = c->r[6] + 4294967295u;
  { uint32_t a = c->r[6], b = 0u; (void)a; (void)b; int t_ = (int32_t)a < 0;
    c->r[7] = 0u + 0u; if (t_) goto L_08efcd54;
  }
  c->r[4] = c->r[4] & 0xffffu;
  c->r[3] = c->r[7] + c->r[6];
L_08efcd08:;
  { uint32_t a = c->r[3], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[2] = (uint32_t)((int32_t)c->r[3] >> 1); if (t_) goto L_08efcd18;
  }
  c->r[2] = c->r[3] + 1u;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 1);
L_08efcd18:;
  c->r[3] = c->r[2] << 1;
  c->r[3] = c->r[3] + c->r[2];
  c->r[3] = c->r[3] << 2;
  c->r[3] = c->r[5] + c->r[3];
  c->r[3] = LHU(c->r[3] + 0u);
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[4]; goto L_08efcd3c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcd58;
  }
L_08efcd3c:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[6] = c->r[2] + 4294967295u; goto L_08efcd48; }
  }
  c->r[7] = c->r[2] + 1u;
L_08efcd48:;
  c->r[1] = (int32_t)c->r[6] < (int32_t)c->r[7];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[7] + c->r[6]; goto L_08efcd08; }
  }
L_08efcd54:;
  c->r[2] = 0u + 4294967295u;
L_08efcd58:;
   return;
}

void libconv_machine_f_08efcd60(CPU *c) {
  TRC(0x08efcd60);
  HOOK(0x08efcd60);
  c->r[29] = c->r[29] + 4294967280u;
  c->r[4] = 0x9570000u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[4] = c->r[4] + 3184u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efcd7c; c->r[6] = 0u + 1u; psp_call(c, 0x08f01518);
  c->r[2] = 0x9570000u;
  c->r[4] = LBU(c->r[2] + 3184u);
  c->r[7] = 0x8f00000u;
  c->r[3] = 0u + 1u;
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x9570000u;
  c->r[4] = 0x8f00000u;
  SB((c->r[2] + 3184u), c->r[3]);
  c->r[4] = c->r[4] + 21468u;
  c->r[5] = 0u + 39u;
  c->r[6] = 0u + 12u;
  c->r[31] = 0x08efcdb8; c->r[7] = c->r[7] + 4294954212u; psp_call(c, 0x08f01540);
  c->r[4] = 0x8f00000u;
  c->r[7] = 0x8f00000u;
  c->r[4] = c->r[4] + 22216u;
  c->r[5] = 0u + 12u;
  c->r[6] = 0u + 16u;
  c->r[31] = 0x08efcdd4; c->r[7] = c->r[7] + 4294956132u; psp_call(c, 0x08f01540);
  c->r[4] = 0x8f00000u;
  c->r[7] = 0x8f00000u;
  c->r[4] = c->r[4] + 22472u;
  c->r[5] = 0u + 2u;
  c->r[6] = 0u + 20u;
  c->r[31] = 0x08efcdf0; c->r[7] = c->r[7] + 4294956132u; psp_call(c, 0x08f01540);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 16u; return;
}

void libconv_machine_f_08efcdfc(CPU *c) {
  TRC(0x08efcdfc);
  HOOK(0x08efcdfc);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = 0x9570000u;
  c->r[3] = LBU(c->r[2] + 3184u);
  c->r[2] = c->r[3] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 0u; goto L_08efcf58; }
  }
  c->r[2] = c->r[3] << 24;
  c->r[3] = c->r[2] >> 25;
  c->r[2] = 0u + 3u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[5] = 0x8f00000u; goto L_08efced4; }
  }
  c->r[2] = 0u + 2u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x9500000u; goto L_08efce90; }
  }
  c->r[4] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[4]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efce80;
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0x9500000u; goto L_08efce54; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcf20;
  }
L_08efce54:;
  c->r[2] = 0x60000u;
  c->r[4] = c->r[4] + 27748u;
  c->r[5] = c->r[2] | 0xa000u;
  c->r[31] = 0x08efce68; c->r[6] = 0u + 0u; psp_call(c, 0x08f03640);
  c->r[3] = 0x9500000u;
  SW((c->r[3] + 25704u), c->r[2]);
  c->r[31] = 0x08efce78; c->r[4] = 0u + 2u; libconv_machine_f_08efcf64(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcf54;
  }
L_08efce80:;
  c->r[31] = 0x08efce88;  libconv_machine_f_08efcf64(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcf54;
  }
L_08efce90:;
  c->r[31] = 0x08efce98; c->r[4] = LW(c->r[2] + 25704u); psp_call(c, 0x08f03650);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcf54;
  }
  c->r[2] = 0x9570000u;
  c->r[4] = LBU(c->r[2] + 3184u);
  c->r[3] = 0u + 4294967041u;
  c->r[3] = c->r[4] & c->r[3];
  c->r[4] = c->r[4] << 24;
  c->r[4] = c->r[4] >> 25;
  c->r[4] = c->r[4] + 1u;
  c->r[4] = c->r[4] & 0x7fu;
  c->r[4] = c->r[4] << 1;
  c->r[2] = 0x9570000u;
  c->r[3] = c->r[3] | c->r[4];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 3184u), c->r[3]); if (t_) goto L_08efcf54;
  }
L_08efced4:;
  c->r[6] = 0x8f00000u;
  c->r[4] = 0u + 2u;
  c->r[5] = c->r[5] + 22512u;
  c->r[6] = c->r[6] + 4294956272u;
  c->r[31] = 0x08efceec; c->r[7] = 0u + 0u; psp_call(c, 0x08f025a0);
  c->r[2] = 0x9570000u;
  c->r[4] = LBU(c->r[2] + 3184u);
  c->r[3] = 0u + 4294967041u;
  c->r[3] = c->r[4] & c->r[3];
  c->r[4] = c->r[4] << 24;
  c->r[4] = c->r[4] >> 25;
  c->r[4] = c->r[4] + 1u;
  c->r[4] = c->r[4] & 0x7fu;
  c->r[4] = c->r[4] << 1;
  c->r[2] = 0x9570000u;
  c->r[3] = c->r[3] | c->r[4];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 3184u), c->r[3]); if (t_) goto L_08efcf54;
  }
L_08efcf20:;
  c->r[31] = 0x08efcf28;  libconv_machine_f_08eff700(c);
  c->r[2] = 0x9570000u;
  c->r[4] = LBU(c->r[2] + 3184u);
  c->r[2] = 0u & 0x7fu;
  c->r[3] = c->r[2] << 1;
  c->r[2] = 0u + 4294967041u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x9570000u;
  SB((c->r[2] + 3184u), c->r[3]);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 1u; if (t_) goto L_08efcf58;
  }
L_08efcf54:;
  c->r[2] = 0u + 0u;
L_08efcf58:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 16u; return;
}

void libconv_machine_f_08efcf64(CPU *c) {
  TRC(0x08efcf64);
  HOOK(0x08efcf64);
  c->r[29] = c->r[29] + 4294967024u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[3] = c->r[4] & 0xffffu;
  SW((c->r[29] + 8u), c->r[17]);
  c->r[4] = 0x8f00000u;
  SW((c->r[29] + 4u), c->r[16]);
  c->r[6] = 0u + 4294967295u;
  c->r[5] = 0u + 0u;
  c->r[4] = c->r[4] + 20796u;
L_08efcf88:;
  c->r[2] = LHU(c->r[4] + 0u);
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[5] = c->r[5] + 1u; goto L_08efcf9c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[6] = c->r[5] + 0u; if (t_) goto L_08efcfa8;
  }
L_08efcf9c:;
  c->r[2] = c->r[5] < 2u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[4] = c->r[4] + 12u; if (t_) goto L_08efcf88;
  }
L_08efcfa8:;
  { uint32_t a = c->r[6], b = c->r[3]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    if (t_) { c->r[2] = c->r[6] << 1; goto L_08efcfb8; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efd07c;
  }
L_08efcfb8:;
  c->r[2] = c->r[2] + c->r[6];
  c->r[3] = c->r[2] << 2;
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 20796u;
  c->r[16] = c->r[2] + c->r[3];
  c->r[2] = LW(c->r[16] + 4u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x9570000u; goto L_08efcfe0; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08efd080;
  }
L_08efcfe0:;
  c->r[2] = LBU(c->r[2] + 3184u);
  c->r[2] = c->r[2] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 0u; goto L_08efd07c; }
  }
  c->r[31] = 0x08efcff8;  psp_call(c, 0x08f03028);
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 20648u;
  c->r[2] = c->r[3] + c->r[2];
  c->r[6] = LBU(c->r[2] + 0u);
  c->r[5] = LW(c->r[16] + 8u);
  c->r[31] = 0x08efd014; c->r[4] = c->r[29] + 16u; psp_call(c, 0x08f014d8);
  c->r[2] = 0x9570000u;
  c->r[4] = LBU(c->r[2] + 3184u);
  c->r[3] = 0u & 0x1u;
  c->r[5] = c->r[29] + 16u;
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x9570000u;
  SB((c->r[2] + 3184u), c->r[3]);
  c->r[31] = 0x08efd040; c->r[4] = 0u + 3u; psp_call(c, 0x08f025a8);
  c->r[17] = c->r[2] + 0u;
  c->r[2] = 0x9500000u;
  c->r[4] = LW(c->r[2] + 25700u);
  c->r[31] = 0x08efd054; c->r[5] = c->r[17] + 0u; psp_call(c, 0x08f02908);
  c->r[8] = 0x8f00000u;
  SW((c->r[16] + 4u), c->r[2]);
  c->r[7] = c->r[17] + 0u;
  c->r[4] = 0u + 3u;
  c->r[5] = c->r[29] + 16u;
  c->r[6] = c->r[2] + 0u;
  c->r[9] = c->r[2] + 0u;
  c->r[31] = 0x08efd078; c->r[8] = c->r[8] + 4294955988u; psp_call(c, 0x08f02570);
  c->r[2] = 0u + 0u;
L_08efd07c:;
  c->r[31] = LW(c->r[29] + 12u);
L_08efd080:;
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 272u; return;
}

void libconv_machine_f_08efd090(CPU *c) {
  TRC(0x08efd090);
  HOOK(0x08efd090);
  c->r[29] = c->r[29] + 4294966752u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  c->r[17] = c->r[4] & 0xffffu;
  c->r[2] = c->r[17] & 0x8000u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[29] + 0u), c->r[16]); if (t_) goto L_08efd1a8;
  }
  c->r[5] = 0x8f00000u;
  c->r[5] = c->r[5] + 21468u;
  c->r[31] = 0x08efd0c0; c->r[6] = 0u + 39u; libconv_machine_f_08efccf4(c);
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    if (t_) { c->r[3] = c->r[2] << 1; goto L_08efd0d0; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efd24c;
  }
L_08efd0d0:;
  c->r[2] = c->r[3] + c->r[2];
  c->r[3] = c->r[2] << 2;
  c->r[2] = c->r[5] + 0u;
  c->r[16] = c->r[2] + c->r[3];
  c->r[2] = LW(c->r[16] + 4u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 1u; goto L_08efd0f4; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08efd250;
  }
L_08efd0f4:;
  c->r[31] = 0x08efd0fc;  libconv_machine_f_08efcf64(c);
  c->r[18] = c->r[2] + 0u;
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = c->r[17] + 4294934528u; goto L_08efd110; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efd24c;
  }
L_08efd110:;
  c->r[2] = c->r[2] + 4294967242u;
  c->r[1] = c->r[2] < 2u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd16c;
  }
  c->r[5] = 0x8f00000u;
  c->r[5] = c->r[5] + 22532u;
  c->r[4] = c->r[29] + 280u;
  c->r[3] = 0u + 7u;
L_08efd130:;
  c->r[2] = LB(c->r[5] + 0u);
  c->r[3] = c->r[3] + 4294967295u;
  SB((c->r[4] + 0u), c->r[2]);
  c->r[5] = c->r[5] + 1u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = (int32_t)a > 0;
    c->r[4] = c->r[4] + 1u; if (t_) goto L_08efd130;
  }
  c->r[31] = 0x08efd150;  psp_call(c, 0x08f03018);
  c->r[2] = c->r[2] + c->r[29];
  c->r[6] = LB(c->r[2] + 280u);
  c->r[5] = LW(c->r[16] + 8u);
  c->r[31] = 0x08efd164; c->r[4] = c->r[29] + 288u; psp_call(c, 0x08f014d8);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = c->r[18] + 0u; if (t_) goto L_08efd194;
  }
L_08efd16c:;
  c->r[31] = 0x08efd174;  psp_call(c, 0x08f03028);
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 20648u;
  c->r[2] = c->r[3] + c->r[2];
  c->r[6] = LBU(c->r[2] + 0u);
  c->r[5] = LW(c->r[16] + 8u);
  c->r[31] = 0x08efd190; c->r[4] = c->r[29] + 288u; psp_call(c, 0x08f014d8);
  c->r[4] = c->r[18] + 0u;
L_08efd194:;
  c->r[5] = c->r[29] + 288u;
  c->r[31] = 0x08efd1a0; c->r[6] = 0u + 0u; psp_call(c, 0x08f02698);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[16] + 4u), c->r[2]); if (t_) goto L_08efd24c;
  }
L_08efd1a8:;
  c->r[2] = c->r[17] & 0x1000u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 0u; goto L_08efd24c; }
  }
  c->r[5] = 0x8f00000u;
  c->r[5] = c->r[5] + 22216u;
  c->r[6] = 0u + 12u;
  c->r[31] = 0x08efd1c8; c->r[7] = 0u + 16u; libconv_machine_f_08efd474(c);
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    if (t_) { c->r[3] = c->r[2] << 4; goto L_08efd1d8; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efd24c;
  }
L_08efd1d8:;
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 22216u;
  c->r[16] = c->r[2] + c->r[3];
  c->r[2] = LW(c->r[16] + 4u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 2u; goto L_08efd1f8; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd24c;
  }
L_08efd1f8:;
  c->r[31] = 0x08efd200;  libconv_machine_f_08efcf64(c);
  c->r[17] = c->r[2] + 0u;
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efd214;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efd24c;
  }
L_08efd214:;
  c->r[31] = 0x08efd21c;  psp_call(c, 0x08f03028);
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 20648u;
  c->r[2] = c->r[3] + c->r[2];
  c->r[6] = LBU(c->r[2] + 0u);
  c->r[5] = LW(c->r[16] + 8u);
  c->r[31] = 0x08efd238; c->r[4] = c->r[29] + 24u; psp_call(c, 0x08f014d8);
  c->r[4] = c->r[17] + 0u;
  c->r[5] = c->r[29] + 24u;
  c->r[31] = 0x08efd248; c->r[6] = 0u + 0u; psp_call(c, 0x08f02698);
  SW((c->r[16] + 4u), c->r[2]);
L_08efd24c:;
  c->r[31] = LW(c->r[29] + 12u);
L_08efd250:;
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 544u; return;
}

void libconv_machine_f_08efd264(CPU *c) {
  TRC(0x08efd264);
  HOOK(0x08efd264);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[20]);
  SW((c->r[29] + 20u), c->r[19]);
  SW((c->r[29] + 16u), c->r[18]);
  SW((c->r[29] + 12u), c->r[17]);
  c->r[5] = 0x8f00000u;
  c->r[17] = c->r[4] + 0u;
  c->r[5] = c->r[5] + 22472u;
  c->r[6] = 0u + 2u;
  c->r[7] = 0u + 20u;
  c->r[31] = 0x08efd298; SW((c->r[29] + 8u), c->r[16]); libconv_machine_f_08efd474(c);
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    if (t_) { c->r[3] = c->r[2] << 2; goto L_08efd2a8; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efd3b4;
  }
L_08efd2a8:;
  c->r[2] = c->r[3] + c->r[2];
  c->r[3] = c->r[2] << 2;
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 22472u;
  c->r[16] = c->r[2] + c->r[3];
  c->r[2] = LW(c->r[16] + 4u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[17] & 0xffffu; goto L_08efd2d0; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 28u); if (t_) goto L_08efd3b8;
  }
L_08efd2d0:;
  c->r[2] = c->r[2] & 0x1000u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 0u; goto L_08efd3b4; }
  }
  c->r[31] = 0x08efd2e4; c->r[4] = 0u + 2u; libconv_machine_f_08efcf64(c);
  c->r[20] = c->r[2] + 0u;
  c->r[18] = 0u + 0u;
  { uint32_t a = c->r[20], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = 0u + 0u; if (t_) goto L_08efd2fc;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efd3b4;
  }
L_08efd2fc:;
  c->r[5] = LW(c->r[16] + 8u);
  c->r[4] = c->r[20] + 0u;
  c->r[31] = 0x08efd30c; c->r[6] = 0u + 0u; psp_call(c, 0x08f02698);
  c->r[5] = LW(c->r[16] + 12u);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[19] = c->r[2] + 0u; if (t_) goto L_08efd328;
  }
  c->r[4] = c->r[20] + 0u;
  c->r[31] = 0x08efd324; c->r[6] = 0u + 0u; psp_call(c, 0x08f02698);
  c->r[18] = c->r[2] + 0u;
L_08efd328:;
  c->r[5] = LW(c->r[16] + 16u);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd344;
  }
  c->r[4] = c->r[20] + 0u;
  c->r[31] = 0x08efd340; c->r[6] = 0u + 0u; psp_call(c, 0x08f02698);
  c->r[17] = c->r[2] + 0u;
L_08efd344:;
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = LW(c->r[18] + 0u); goto L_08efd360; }
  }
  c->r[4] = c->r[19] + 0u;
  c->r[31] = 0x08efd358; c->r[5] = 0u + 0u; psp_call(c, 0x08f024c8);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[16] + 4u), c->r[2]); if (t_) goto L_08efd39c;
  }
L_08efd360:;
  c->r[2] = 0x544d0000u;
  c->r[2] = c->r[2] | 0x4754u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[19] + 0u; goto L_08efd384; }
  }
  c->r[4] = c->r[19] + 0u;
  c->r[31] = 0x08efd37c; c->r[5] = c->r[18] + 0u; psp_call(c, 0x08f024c8);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[16] + 4u), c->r[2]); if (t_) goto L_08efd39c;
  }
L_08efd384:;
  c->r[31] = 0x08efd38c; c->r[5] = 0u + 0u; psp_call(c, 0x08f024c8);
  c->r[5] = c->r[18] + 0u;
  SW((c->r[16] + 4u), c->r[2]);
  c->r[31] = 0x08efd39c; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f024e8);
L_08efd39c:;
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = LW(c->r[16] + 4u); goto L_08efd3b4; }
  }
  c->r[4] = LW(c->r[16] + 4u);
  c->r[31] = 0x08efd3b0; c->r[5] = c->r[17] + 0u; psp_call(c, 0x08f024f0);
  c->r[2] = LW(c->r[16] + 4u);
L_08efd3b4:;
  c->r[31] = LW(c->r[29] + 28u);
L_08efd3b8:;
  c->r[20] = LW(c->r[29] + 24u);
  c->r[19] = LW(c->r[29] + 20u);
  c->r[18] = LW(c->r[29] + 16u);
  c->r[17] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 32u; return;
}

void libconv_machine_f_08efd3d4(CPU *c) {
  TRC(0x08efd3d4);
  HOOK(0x08efd3d4);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[16] = (int32_t)0u < (int32_t)c->r[5];
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd430;
  }
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd400;
  }
  c->r[5] = c->r[4] + 0u;
  c->r[31] = 0x08efd400; c->r[4] = 0u + 0u; psp_call(c, 0x08f02688);
L_08efd400:;
  c->r[2] = 0x9570000u;
  c->r[4] = LBU(c->r[2] + 3184u);
  c->r[3] = 0u + 4294967041u;
  c->r[3] = c->r[4] & c->r[3];
  c->r[4] = c->r[4] << 24;
  c->r[4] = c->r[4] >> 25;
  c->r[4] = c->r[4] + 1u;
  c->r[4] = c->r[4] & 0x7fu;
  c->r[4] = c->r[4] << 1;
  c->r[2] = 0x9570000u;
  c->r[3] = c->r[3] | c->r[4];
  SB((c->r[2] + 3184u), c->r[3]);
L_08efd430:;
  c->r[3] = 0x9570000u;
  c->r[5] = LBU(c->r[3] + 3184u);
  c->r[4] = 0u + 1u;
  c->r[2] = c->r[16] + 0u;
  c->r[3] = 0u + 4294967294u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x9570000u;
  SB((c->r[3] + 3184u), c->r[4]);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void libconv_machine_f_08efd464(CPU *c) {
  TRC(0x08efd464);
  HOOK(0x08efd464);
  c->r[3] = LHU(c->r[4] + 0u);
  c->r[2] = LHU(c->r[5] + 0u);
  c->r[2] = c->r[3] - c->r[2]; return;
}

void libconv_machine_f_08efd474(CPU *c) {
  TRC(0x08efd474);
  HOOK(0x08efd474);
  { uint32_t a = c->r[7], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[8] = (uint32_t)((int32_t)c->r[7] >> 1); if (t_) goto L_08efd484;
  }
  c->r[2] = c->r[7] + 1u;
  c->r[8] = (uint32_t)((int32_t)c->r[2] >> 1);
L_08efd484:;
  c->r[6] = c->r[6] + 4294967295u;
  { uint32_t a = c->r[6], b = 0u; (void)a; (void)b; int t_ = (int32_t)a < 0;
    c->r[7] = 0u + 0u; if (t_) goto L_08efd4e4;
  }
  c->r[4] = c->r[4] & 0xffffu;
  c->r[3] = c->r[7] + c->r[6];
L_08efd498:;
  { uint32_t a = c->r[3], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[2] = (uint32_t)((int32_t)c->r[3] >> 1); if (t_) goto L_08efd4a8;
  }
  c->r[2] = c->r[3] + 1u;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 1);
L_08efd4a8:;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[8]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = c->lo;
  c->r[3] = c->r[3] << 1;
  c->r[3] = c->r[5] + c->r[3];
  c->r[3] = LHU(c->r[3] + 0u);
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[4]; goto L_08efd4cc; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd4e8;
  }
L_08efd4cc:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[6] = c->r[2] + 4294967295u; goto L_08efd4d8; }
  }
  c->r[7] = c->r[2] + 1u;
L_08efd4d8:;
  c->r[1] = (int32_t)c->r[6] < (int32_t)c->r[7];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[7] + c->r[6]; goto L_08efd498; }
  }
L_08efd4e4:;
  c->r[2] = 0u + 4294967295u;
L_08efd4e8:;
   return;
}

void libconv_machine_f_08efd4f0(CPU *c) {
  TRC(0x08efd4f0);
  HOOK(0x08efd4f0);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  SW((c->r[29] + 4u), c->r[16]);
  c->r[17] = c->r[5] + 0u;
  c->r[16] = (int32_t)0u < (int32_t)c->r[17];
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[16] + 0u; goto L_08efd53c; }
  }
  c->r[2] = 0u + 1u;
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[17] + 0u;
  c->r[5] = 0u + 4u;
  c->r[6] = c->r[29] + 28u;
  c->r[7] = 0u + 0u;
  c->r[31] = 0x08efd530; c->r[8] = 0u + 0u; psp_call(c, 0x08f015c8);
  c->r[2] = 0x9500000u;
  SW((c->r[2] + 25712u), c->r[17]);
  c->r[2] = c->r[16] + 0u;
L_08efd53c:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 32u; return;
}

void libconv_machine_f_08efd550(CPU *c) {
  TRC(0x08efd550);
  HOOK(0x08efd550);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  SW((c->r[29] + 4u), c->r[16]);
  c->r[2] = 0x9500000u;
  c->r[2] = LBU(c->r[2] + 25716u);
  c->r[2] = c->r[2] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 0u; goto L_08efd588; }
  }
  c->r[31] = 0x08efd57c;  psp_call(c, 0x08f03bc0);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08efd930;
  }
  c->r[4] = 0u + 0u;
L_08efd588:;
  c->r[31] = 0x08efd590; c->r[5] = 0u + 0u; psp_call(c, 0x08f02970);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd5a0; c->r[5] = 0xff000000u; psp_call(c, 0x08f02b98);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd5b0; c->r[5] = 0u + 0u; psp_call(c, 0x08f02ba8);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd5c0; c->r[5] = 0u + 0u; psp_call(c, 0x08f02ba0);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd5d0; c->r[5] = 0u + 23u; psp_call(c, 0x08f02bb0);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efd5dc; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f02978);
  c->r[3] = 0x9500000u;
  c->r[3] = LHU(c->r[3] + 24448u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd92c;
  }
  c->r[2] = 0x9500000u;
  c->r[2] = LBU(c->r[2] + 25716u);
  c->r[2] = c->r[2] << 27;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 1u; goto L_08efd618; }
  }
  c->r[31] = 0x08efd60c;  psp_call(c, 0x08f03828);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd92c;
  }
  c->r[4] = 0u + 1u;
L_08efd618:;
  c->r[31] = 0x08efd620; c->r[5] = 0u + 0u; psp_call(c, 0x08f02970);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd630; c->r[5] = 0u + 9u; psp_call(c, 0x08f029b0);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd640; c->r[5] = 0u + 4u; psp_call(c, 0x08f029b0);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efd654; c->r[6] = 0u + 1u; psp_call(c, 0x08f02ad0);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efd668; c->r[6] = 0u + 0u; psp_call(c, 0x08f02ac8);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 2u;
  c->r[7] = 0u + 3u;
  c->r[8] = 0u + 0u;
  c->r[31] = 0x08efd688; c->r[9] = 0u + 0u; psp_call(c, 0x08f02b78);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd698; c->r[5] = 0u + 1u; psp_call(c, 0x08f029b8);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efd6a4; c->r[4] = c->r[2] + 0u; libconv_machine_f_08efded8(c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efd6b0; c->r[4] = c->r[2] + 0u; libconv_machine_f_08efd940(c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd6c0; c->r[5] = 0u + 0u; libconv_machine_f_08efdb98(c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd6d0; c->r[5] = 0u + 1u; libconv_machine_f_08efdb98(c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd6e0; c->r[5] = 0u + 2u; libconv_machine_f_08efdb98(c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd6f0; c->r[5] = 0u + 3u; libconv_machine_f_08efdb98(c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd700; c->r[5] = 0u + 5u; libconv_machine_f_08efdb98(c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efd70c; c->r[4] = c->r[2] + 0u; libconv_machine_f_08efdac8(c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efd718; c->r[4] = c->r[2] + 0u; libconv_machine_f_08efdce4(c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efd724; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f02978);
  c->r[31] = 0x08efd72c;  libconv_machine_f_08efee28(c);
  c->r[31] = 0x08efd734; c->r[4] = 0u + 2u; psp_call(c, 0x08f01a98);
  c->r[31] = 0x08efd73c;  libconv_machine_f_08eff000(c);
  c->r[2] = 0x9500000u;
  c->r[3] = LHU(c->r[2] + 24448u);
  c->r[2] = 0u + 5u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd7b0;
  }
  c->r[2] = 0u + 4u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd7b0;
  }
  c->r[2] = 0u + 3u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd770;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = 0u + 4u; if (t_) goto L_08efd7f8;
  }
L_08efd770:;
  c->r[2] = 0x9500000u;
  c->r[2] = LW(c->r[2] + 24456u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[16] = 0u + 0u; if (t_) goto L_08efd7f4;
  }
  c->r[17] = 0x9500000u;
  c->r[17] = c->r[17] + 24448u;
L_08efd788:;
  c->r[31] = 0x08efd790; c->r[4] = c->r[17] + 1272u; libconv_machine_f_08eff1ec(c);
  c->r[2] = 0x9500000u;
  c->r[2] = LW(c->r[2] + 24456u);
  c->r[16] = c->r[16] + 1u;
  c->r[2] = (int32_t)c->r[16] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 20u; if (t_) goto L_08efd788;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd7f4;
  }
L_08efd7b0:;
  c->r[2] = 0x9500000u;
  c->r[2] = LBU(c->r[2] + 27744u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd7ec;
  }
  c->r[4] = 0u + 2u;
  c->r[31] = 0x08efd7cc; c->r[5] = 0u + 0u; psp_call(c, 0x08f02970);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[2] = 0x9500000u;
  c->r[31] = 0x08efd7e0; c->r[5] = LBU(c->r[2] + 27744u); libconv_machine_f_08efe77c(c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efd7ec; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f02978);
L_08efd7ec:;
  c->r[31] = 0x08efd7f4;  libconv_machine_f_08eff300(c);
L_08efd7f4:;
  c->r[4] = 0u + 4u;
L_08efd7f8:;
  c->r[31] = 0x08efd800; c->r[5] = 0u + 0u; psp_call(c, 0x08f02970);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd810; c->r[5] = 0u + 9u; psp_call(c, 0x08f029b0);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd820; c->r[5] = 0u + 4u; psp_call(c, 0x08f029b0);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efd834; c->r[6] = 0u + 1u; psp_call(c, 0x08f02ad0);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efd848; c->r[6] = 0u + 0u; psp_call(c, 0x08f02ac8);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 2u;
  c->r[7] = 0u + 3u;
  c->r[8] = 0u + 0u;
  c->r[31] = 0x08efd868; c->r[9] = 0u + 0u; psp_call(c, 0x08f02b78);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd878; c->r[5] = 0u + 1u; psp_call(c, 0x08f029b8);
  c->r[3] = 0x9500000u;
  c->r[4] = LHU(c->r[3] + 24448u);
  c->r[3] = 0u + 5u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    SW((c->r[29] + 28u), c->r[2]); if (t_) goto L_08efd8c4;
  }
  c->r[3] = 0x9500000u;
  c->r[5] = LHU(c->r[3] + 24666u);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd8a0; c->r[6] = 0u + 221u; libconv_machine_f_08efe840(c);
  c->r[3] = 0x9500000u;
  c->r[3] = LBU(c->r[3] + 25718u);
  c->r[3] = c->r[3] << 29;
  c->r[3] = c->r[3] >> 31;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[29] + 28u), c->r[2]); if (t_) goto L_08efd8c4;
  }
  c->r[31] = 0x08efd8c0; c->r[4] = c->r[2] + 0u; libconv_machine_f_08efe95c(c);
  SW((c->r[29] + 28u), c->r[2]);
L_08efd8c4:;
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd8d0; c->r[5] = 0u + 6u; libconv_machine_f_08efdb98(c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd8e0; c->r[5] = 0u + 7u; libconv_machine_f_08efdb98(c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd8f0; c->r[5] = 0u + 8u; libconv_machine_f_08efdb98(c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efd8fc; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f02978);
  c->r[4] = 0u + 5u;
  c->r[31] = 0x08efd908; c->r[5] = 0u + 0u; psp_call(c, 0x08f02970);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd918; c->r[5] = 0u + 1u; psp_call(c, 0x08f029b8);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efd924; c->r[4] = c->r[29] + 28u; psp_call(c, 0x08f03810);
  c->r[31] = 0x08efd92c; c->r[4] = LW(c->r[29] + 28u); psp_call(c, 0x08f02978);
L_08efd92c:;
  c->r[31] = LW(c->r[29] + 12u);
L_08efd930:;
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 32u; return;
}

void libconv_machine_f_08efd940(CPU *c) {
  TRC(0x08efd940);
  HOOK(0x08efd940);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  SW((c->r[29] + 0u), c->r[16]);
  c->r[16] = c->r[4] + 0u;
  c->r[31] = 0x08efd960; c->r[4] = 0u + 4097u; libconv_machine_f_08efd090(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08efd970; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[16] + 0u; if (t_) goto L_08efdab0;
  }
L_08efd970:;
  c->r[31] = 0x08efd978; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08f02758);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08efd988; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f02a80);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efd998; c->r[6] = 0u + 0u; psp_call(c, 0x08f02ac8);
  c->r[5] = 0u + 64u;
  c->r[6] = 0u + 256u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efd9b0; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f029f8);
  c->r[17] = 0u + 0u;
  c->r[16] = 0u + 0u;
L_08efd9b8:;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[16] + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = c->r[16] + 0u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efd9dc; c->r[11] = 0u + 0u; psp_call(c, 0x08f029f0);
  c->r[17] = c->r[17] + 1u;
  c->r[3] = (int32_t)c->r[17] < 7;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + 64u; if (t_) goto L_08efd9b8;
  }
  c->r[5] = 0u + 32u;
  c->r[6] = 0u + 256u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efda04; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f029f8);
  c->r[5] = c->r[17] << 6;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = c->r[5] + 0u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efda28; c->r[11] = 0u + 0u; psp_call(c, 0x08f029f0);
  c->r[5] = 0u + 16u;
  c->r[6] = 0u + 64u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[6] + 0u;
  c->r[31] = 0x08efda40; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08f029f8);
  c->r[4] = c->r[2] + 0u;
  c->r[17] = 0u + 0u;
  c->r[18] = 0u + 0u;
L_08efda4c:;
  c->r[2] = c->r[17] + 1u;
  c->r[16] = c->r[2] << 6;
  c->r[6] = 0u + 256u;
  c->r[5] = c->r[6] - c->r[16];
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 480u;
  c->r[9] = c->r[18] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efda74; c->r[11] = 0u + 3u; psp_call(c, 0x08f029f0);
  c->r[3] = 0u + 512u;
  c->r[5] = c->r[3] - c->r[16];
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 256u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 496u;
  c->r[9] = c->r[18] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efda9c; c->r[11] = 0u + 3u; psp_call(c, 0x08f029f0);
  c->r[17] = c->r[17] + 1u;
  c->r[3] = (int32_t)c->r[17] < 4;
  c->r[4] = c->r[2] + 0u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[18] = c->r[18] + 64u; if (t_) goto L_08efda4c;
  }
L_08efdab0:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 16u; return;
}

void libconv_machine_f_08efdac8(CPU *c) {
  TRC(0x08efdac8);
  HOOK(0x08efdac8);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  SW((c->r[29] + 0u), c->r[16]);
  c->r[16] = c->r[4] + 0u;
  c->r[31] = 0x08efdae8; c->r[4] = 0u + 4098u; libconv_machine_f_08efd090(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08efdaf8; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[16] + 0u; if (t_) goto L_08efdb80;
  }
L_08efdaf8:;
  c->r[31] = 0x08efdb00; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08f02758);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08efdb10; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f02a80);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efdb20; c->r[6] = 0u + 0u; psp_call(c, 0x08f02ac8);
  c->r[5] = 0u + 64u;
  c->r[6] = 0u + 160u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efdb38; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f029f8);
  c->r[4] = c->r[2] + 0u;
  c->r[18] = 0u + 0u;
  c->r[17] = 0u + 0u;
  c->r[16] = 0u + 131u;
L_08efdb48:;
  c->r[5] = c->r[16] + 0u;
  c->r[6] = 0u + 90u;
  c->r[7] = 0u + 0u;
  c->r[8] = c->r[17] + 0u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efdb68; c->r[11] = 0u + 0u; psp_call(c, 0x08f029f0);
  c->r[18] = c->r[18] + 1u;
  c->r[3] = (int32_t)c->r[18] < 3;
  c->r[4] = c->r[2] + 0u;
  c->r[17] = c->r[17] + 64u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + 64u; if (t_) goto L_08efdb48;
  }
L_08efdb80:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 16u; return;
}

void libconv_machine_f_08efdb98(CPU *c) {
  TRC(0x08efdb98);
  HOOK(0x08efdb98);
  c->r[29] = c->r[29] + 4294967168u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  c->r[17] = c->r[4] + 0u;
  c->r[4] = c->r[5] + 0u;
  c->r[5] = c->r[29] + 126u;
  c->r[6] = c->r[29] + 124u;
  c->r[31] = 0x08efdbc0; SW((c->r[29] + 0u), c->r[16]); libconv_machine_f_08f01374(c);
  c->r[2] = LHU(c->r[29] + 124u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = LHU(c->r[29] + 126u); goto L_08efdbd4; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[17] + 0u; if (t_) goto L_08efdccc;
  }
L_08efdbd4:;
  c->r[31] = 0x08efdbdc;  libconv_machine_f_08efd090(c);
  c->r[16] = c->r[2] + 0u;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[29] + 16u; goto L_08efdbf0; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[17] + 0u; if (t_) goto L_08efdccc;
  }
L_08efdbf0:;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efdbfc; c->r[6] = 0u + 96u; psp_call(c, 0x08f01518);
  c->r[31] = 0x08efdc04;  psp_call(c, 0x08f026e8);
  c->r[2] = LW(c->r[2] + 0u);
  c->r[4] = c->r[17] + 0u;
  c->r[31] = 0x08efdc14; SW((c->r[29] + 16u), c->r[2]); psp_call(c, 0x08f02670);
  c->r[3] = LHU(c->r[29] + 124u);
  c->r[17] = c->r[2] + 0u;
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08efdc40; }
  }
  c->r[4] = c->r[17] + 0u;
  c->r[5] = c->r[16] + 0u;
  c->r[31] = 0x08efdc38; c->r[6] = c->r[29] + 16u; psp_call(c, 0x08f02660);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = c->r[2] + 0u; if (t_) goto L_08efdc9c;
  }
L_08efdc40:;
  c->r[31] = 0x08efdc48;  psp_call(c, 0x08f02610);
  c->r[3] = LHU(c->r[29] + 124u);
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08efdc58; c->r[18] = c->r[2] + c->r[3]; psp_call(c, 0x08f02620);
  c->r[2] = c->r[2] + 4294967295u;
  c->r[2] = (int32_t)c->r[18] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[5] = c->r[18] + 0u; goto L_08efdc80; }
  }
  c->r[31] = 0x08efdc70; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08f02620);
  c->r[2] = c->r[2] + 4294967295u;
  div_(c, (int32_t)c->r[18], (int32_t)c->r[2]);
  c->r[18] = c->hi;
  c->r[5] = c->r[18] + 0u;
L_08efdc80:;
  c->r[31] = 0x08efdc88; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08f02618);
  c->r[4] = c->r[17] + 0u;
  c->r[5] = c->r[16] + 0u;
  c->r[31] = 0x08efdc98; c->r[6] = c->r[29] + 16u; psp_call(c, 0x08f02660);
  c->r[4] = c->r[2] + 0u;
L_08efdc9c:;
  c->r[31] = 0x08efdca4;  psp_call(c, 0x08f02678);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efdcb0; c->r[5] = 0u + 4u; psp_call(c, 0x08f029b0);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 2u;
  c->r[7] = 0u + 3u;
  c->r[8] = 0u + 0u;
  c->r[31] = 0x08efdccc; c->r[9] = 0u + 0u; psp_call(c, 0x08f02b78);
L_08efdccc:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 128u; return;
}

void libconv_machine_f_08efdce4(CPU *c) {
  TRC(0x08efdce4);
  HOOK(0x08efdce4);
  c->r[29] = c->r[29] + 4294967248u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[20]);
  SW((c->r[29] + 20u), c->r[19]);
  SW((c->r[29] + 16u), c->r[18]);
  SW((c->r[29] + 12u), c->r[17]);
  c->r[31] = 0x08efdd04; SW((c->r[29] + 8u), c->r[16]); psp_call(c, 0x08f03258);
  c->r[31] = 0x08efdd0c; c->r[4] = 0u + 4294967295u; psp_call(c, 0x08f03188);
  c->r[4] = 0u + 14u;
  c->r[31] = 0x08efdd18; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08f03178);
  c->r[2] = 0x9500000u;
  c->r[9] = LHU(c->r[2] + 24672u);
  c->r[8] = 0x9500000u;
  c->r[4] = 0u + 2368u;
  c->r[5] = 0u + 1856u;
  c->r[6] = 0u + 18176u;
  c->r[7] = 0u + 1920u;
  c->r[31] = 0x08efdd3c; c->r[8] = c->r[8] + 24674u; psp_call(c, 0x08f031b0);
  c->r[31] = 0x08efdd44;  psp_call(c, 0x08f03260);
  c->r[3] = 0x9500000u;
  c->r[4] = LHU(c->r[3] + 24448u);
  c->r[3] = 0u + 5u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    c->r[18] = c->r[2] + 0u; if (t_) goto L_08efdd60;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 28u); if (t_) goto L_08efdebc;
  }
L_08efdd60:;
  c->r[4] = 0u + 14u;
  c->r[31] = 0x08efdd6c; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08f03178);
  c->r[2] = 0x9500000u;
  c->r[2] = LBU(c->r[2] + 25698u);
  c->r[2] = c->r[2] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efdd98;
  }
  c->r[31] = 0x08efdd88;  psp_call(c, 0x08f026e8);
  c->r[2] = LW(c->r[2] + 0u);
  c->r[2] = (c->r[2] >> 3) & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[18] + 0u; goto L_08efdeb8; }
  }
L_08efdd98:;
  c->r[31] = 0x08efdda0;  psp_call(c, 0x08f03270);
  c->r[31] = 0x08efdda8; c->r[17] = c->r[2] + 0u; psp_call(c, 0x08f03278);
  c->r[31] = 0x08efddb0; c->r[16] = c->r[2] + 0u; psp_call(c, 0x08f031a0);
  c->r[2] = c->r[16] - c->r[2];
  c->r[19] = c->r[2] >> 6;
  c->r[4] = 0u + 4144u;
  c->r[31] = 0x08efddc4; c->r[20] = c->r[17] >> 6; libconv_machine_f_08efd090(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efddd0; c->r[5] = 0u + 1u; psp_call(c, 0x08f030e0);
  c->r[5] = c->r[2] + 0u;
  c->r[4] = c->r[29] + 44u;
  c->r[31] = 0x08efdde0; c->r[6] = 0u + 2u; psp_call(c, 0x08f01528);
  c->r[4] = c->r[29] + 44u;
  c->r[31] = 0x08efddec; SH((c->r[29] + 46u), 0u); psp_call(c, 0x08f03198);
  c->r[31] = 0x08efddf4; c->r[16] = (c->r[2] >> 6) & 0xffffu; psp_call(c, 0x08f031a0);
  c->r[17] = (c->r[2] >> 6) & 0xffffu;
  c->r[16] = c->r[16] & 0xffffu;
  c->r[2] = c->r[20] + c->r[16];
  c->r[1] = c->r[2] < 322u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[18] + 0u; goto L_08efde20; }
  }
  c->r[31] = 0x08efde14; c->r[20] = 0u + 37u; psp_call(c, 0x08f031a0);
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 6);
  c->r[19] = c->r[19] + c->r[2];
  c->r[4] = c->r[18] + 0u;
L_08efde20:;
  c->r[31] = 0x08efde28; c->r[5] = 0u + 9u; psp_call(c, 0x08f029b8);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 4u;
  c->r[31] = 0x08efde38; c->r[6] = 0u + 0u; psp_call(c, 0x08f02ad0);
  c->r[31] = 0x08efde40; c->r[18] = c->r[2] + 0u; psp_call(c, 0x08f03190);
  c->r[4] = c->r[18] + 0u;
  c->r[31] = 0x08efde4c; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08f02a80);
  c->r[7] = c->r[16] + 4294967294u;
  c->r[8] = c->r[17] & 0xffffu;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efde64; c->r[6] = 0u + 0u; psp_call(c, 0x08f029f8);
  c->r[5] = c->r[20] + 1u;
  c->r[6] = c->r[19] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 0u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efde88; c->r[11] = 0u + 0u; psp_call(c, 0x08f029f0);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efde94; c->r[5] = 0u + 9u; psp_call(c, 0x08f029b0);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efdea4; c->r[6] = 0u + 1u; psp_call(c, 0x08f02ad0);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efdeb0; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f02a80);
  c->r[18] = c->r[2] + 0u;
  c->r[2] = c->r[18] + 0u;
L_08efdeb8:;
  c->r[31] = LW(c->r[29] + 28u);
L_08efdebc:;
  c->r[20] = LW(c->r[29] + 24u);
  c->r[19] = LW(c->r[29] + 20u);
  c->r[18] = LW(c->r[29] + 16u);
  c->r[17] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 48u; return;
}

void libconv_machine_f_08efded8(CPU *c) {
  TRC(0x08efded8);
  HOOK(0x08efded8);
  c->r[29] = c->r[29] + 4294967232u;
  SW((c->r[29] + 44u), c->r[31]);
  SW((c->r[29] + 40u), c->r[23]);
  SW((c->r[29] + 36u), c->r[22]);
  SW((c->r[29] + 32u), c->r[21]);
  SW((c->r[29] + 28u), c->r[20]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  SW((c->r[29] + 16u), c->r[17]);
  SW((c->r[29] + 12u), c->r[16]);
  c->r[2] = 0x9500000u;
  c->r[3] = LHU(c->r[2] + 24448u);
  c->r[2] = 0u + 4u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    SW((c->r[29] + 60u), c->r[4]); if (t_) goto L_08efdf1c;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[5] = 0u + 0u; if (t_) goto L_08efe220;
  }
L_08efdf1c:;
  c->r[2] = 0x9500000u;
  c->r[2] = LHU(c->r[2] + 24660u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe21c;
  }
  c->r[4] = c->r[29] + 60u;
  c->r[31] = 0x08efdf38; c->r[5] = 0u + 144u; psp_call(c, 0x08f029a8);
  c->r[20] = c->r[2] + 0u;
  c->r[2] = 0x9500000u;
  c->r[3] = LBU(c->r[2] + 24663u);
  c->r[1] = (int32_t)c->r[3] < 129;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = c->r[3] << 2; goto L_08efdf58; }
  }
  c->r[3] = 0u + 128u;
  c->r[2] = c->r[3] << 2;
L_08efdf58:;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = c->r[2] << 3;
  c->r[2] = c->r[2] - c->r[3];
  c->r[2] = c->r[2] << 1;
  { uint32_t a = c->r[2], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[19] = (uint32_t)((int32_t)c->r[2] >> 7); if (t_) goto L_08efdf78;
  }
  c->r[2] = c->r[2] + 127u;
  c->r[19] = (uint32_t)((int32_t)c->r[2] >> 7);
L_08efdf78:;
  c->r[2] = c->r[3] << 3;
  c->r[2] = c->r[2] - c->r[3];
  c->r[2] = c->r[2] << 4;
  { uint32_t a = c->r[2], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[18] = (uint32_t)((int32_t)c->r[2] >> 7); if (t_) goto L_08efdf94;
  }
  c->r[2] = c->r[2] + 127u;
  c->r[18] = (uint32_t)((int32_t)c->r[2] >> 7);
L_08efdf94:;
  c->r[2] = 0u + 185u;
  c->r[3] = c->r[2] - c->r[19];
  { uint32_t a = c->r[3], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[2] = (uint32_t)((int32_t)c->r[3] >> 1); if (t_) goto L_08efdfac;
  }
  c->r[2] = c->r[3] + 1u;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 1);
L_08efdfac:;
  c->r[17] = c->r[2] + 131u;
  c->r[2] = 0u + 141u;
  c->r[3] = c->r[2] - c->r[18];
  { uint32_t a = c->r[3], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[2] = (uint32_t)((int32_t)c->r[3] >> 1); if (t_) goto L_08efdfc8;
  }
  c->r[2] = c->r[3] + 1u;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 1);
L_08efdfc8:;
  c->r[4] = LW(c->r[29] + 60u);
  c->r[16] = c->r[2] + 90u;
  c->r[5] = 0x160000u;
  c->r[6] = 0u + 4294967295u;
  c->r[7] = 0u + 128u;
  c->r[8] = 0u + 256u;
  c->r[31] = 0x08efdfe8; c->r[9] = 0u + 3u; psp_call(c, 0x08f026f8);
  c->r[3] = 0x9500000u;
  c->r[7] = LHU(c->r[3] + 24660u);
  SW((c->r[29] + 60u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe004; c->r[6] = 0u + 0u; psp_call(c, 0x08f036b8);
  SW((c->r[29] + 60u), c->r[2]);
  c->r[31] = 0x08efe010; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f02700);
  SW((c->r[29] + 60u), c->r[2]);
  c->r[31] = 0x08efe01c; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f02b20);
  SW((c->r[29] + 60u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe030; c->r[6] = 0u + 0u; psp_call(c, 0x08f02ad0);
  SW((c->r[29] + 60u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 3u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[31] = 0x08efe04c; c->r[8] = 0u + 0u; psp_call(c, 0x08f02ac0);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe058; SW((c->r[29] + 60u), c->r[4]); psp_call(c, 0x08f01778);
  c->r[4] = LW(c->r[29] + 60u);
  c->r[6] = 0u + 128u;
  c->r[1] = 0x160000u;
  c->r[5] = 0u + 0u;
  c->r[7] = 0u + 256u;
  c->r[8] = c->r[6] + 0u;
  c->r[31] = 0x08efe078; c->r[9] = c->r[2] + c->r[1]; psp_call(c, 0x08f02ab8);
  SW((c->r[29] + 60u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[2] = 0xff0000u;
  c->r[31] = 0x08efe08c; c->r[5] = c->r[2] | 0xffffu; psp_call(c, 0x08f02a80);
  c->r[4] = c->r[2] + 0u;
  SW((c->r[29] + 60u), c->r[4]);
  c->r[4] = c->r[20] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe0a4; c->r[6] = 0u + 144u; psp_call(c, 0x08f01518);
  c->f[0].u = c->r[19];
  c->f[6].f = (float)c->f[0].i;
  c->r[8] = 0x8f00000u;
  c->r[6] = 0x42d80000u;
  c->r[4] = 0x431a0000u;
  c->r[3] = 0xff0000u;
  c->r[9] = 0u + 0u;
  c->f[0].u = c->r[17];
  c->f[4].f = (float)c->f[0].i;
  c->r[8] = c->r[8] + 22540u;
  c->r[7] = c->r[20] + 0u;
  c->r[2] = 0x9500000u;
  c->r[5] = c->r[3] | 0xffffu;
  c->f[0].u = c->r[18];
  c->f[3].f = (float)c->f[0].i;
  c->f[0].u = c->r[16];
  c->f[1].f = (float)c->f[0].i;
  c->f[5].u = c->r[6];
  c->f[2].u = c->r[4];
L_08efe0f0:;
  c->f[0].u = LW(c->r[8] + 0u);
  c->r[9] = c->r[9] + 1u;
  c->r[3] = (int32_t)c->r[9] < 6;
  c->f[0].f = c->f[6].f * c->f[0].f;
  c->f[0].f = c->f[0].f / c->f[5].f;
  c->f[0].f = c->f[4].f + c->f[0].f;
  SW((c->r[7] + 12u), c->f[0].u);
  c->f[0].u = LW(c->r[8] + 4u);
  c->f[0].f = c->f[3].f * c->f[0].f;
  c->f[0].f = c->f[0].f / c->f[2].f;
  c->f[0].f = c->f[1].f + c->f[0].f;
  SW((c->r[7] + 16u), c->f[0].u);
  c->f[0].u = LW(c->r[8] + 8u);
  SW((c->r[7] + 0u), c->f[0].u);
  c->f[0].u = LW(c->r[8] + 12u);
  SW((c->r[7] + 4u), c->f[0].u);
  c->r[4] = LBU(c->r[2] + 24662u);
  c->r[8] = c->r[8] + 16u;
  c->r[4] = c->r[4] << 24;
  c->r[4] = c->r[4] | c->r[5];
  SW((c->r[7] + 8u), c->r[4]);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[7] = c->r[7] + 24u; if (t_) goto L_08efe0f0;
  }
  c->r[2] = 0x9500000u;
  c->r[2] = LBU(c->r[2] + 24663u);
  c->r[1] = (int32_t)c->r[2] < 129;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = LW(c->r[29] + 60u); goto L_08efe1f8; }
  }
  c->r[4] = c->r[2] + 4294967168u;
  c->r[2] = 0u + 107u;
  { int64_t p = (int64_t)(int32_t)c->r[4] * (int32_t)c->r[2]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = c->lo;
  { uint32_t a = c->r[3], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[2] = (uint32_t)((int32_t)c->r[3] >> 3); if (t_) goto L_08efe180;
  }
  c->r[2] = c->r[3] + 7u;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 3);
L_08efe180:;
  c->f[0].u = c->r[2];
  c->f[1].f = (float)c->f[0].i;
  c->r[2] = c->r[4] << 3;
  c->r[2] = c->r[2] - c->r[4];
  c->r[3] = c->r[2] << 4;
  c->r[2] = (uint32_t)((int32_t)c->r[3] >> 5);
  c->f[0].u = LW(c->r[20] + 60u);
  c->f[0].f = c->f[0].f + c->f[1].f;
  SW((c->r[20] + 60u), c->f[0].u);
  c->f[0].u = LW(c->r[20] + 84u);
  c->f[0].f = c->f[0].f - c->f[1].f;
  { uint32_t a = c->r[3], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    SW((c->r[20] + 84u), c->f[0].u); if (t_) goto L_08efe1bc;
  }
  c->r[2] = c->r[3] + 31u;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 5);
L_08efe1bc:;
  c->f[0].u = c->r[2];
  c->f[1].f = (float)c->f[0].i;
  c->f[0].u = LW(c->r[20] + 16u);
  c->f[0].f = c->f[0].f + c->f[1].f;
  SW((c->r[20] + 16u), c->f[0].u);
  c->f[0].u = LW(c->r[20] + 40u);
  c->f[0].f = c->f[0].f + c->f[1].f;
  SW((c->r[20] + 40u), c->f[0].u);
  c->f[0].u = LW(c->r[20] + 112u);
  c->f[0].f = c->f[0].f - c->f[1].f;
  SW((c->r[20] + 112u), c->f[0].u);
  c->f[0].u = LW(c->r[20] + 136u);
  c->f[0].f = c->f[0].f - c->f[1].f;
  SW((c->r[20] + 136u), c->f[0].u);
  c->r[4] = LW(c->r[29] + 60u);
L_08efe1f8:;
  c->r[2] = 0x800000u;
  c->r[9] = c->r[20] + 0u;
  c->r[5] = 0u + 4u;
  c->r[6] = c->r[2] | 0x19fu;
  c->r[7] = 0u + 6u;
  c->r[31] = 0x08efe214; c->r[8] = 0u + 0u; psp_call(c, 0x08f029c0);
  c->r[4] = c->r[2] + 0u;
  SW((c->r[29] + 60u), c->r[4]);
L_08efe21c:;
  c->r[5] = 0u + 0u;
L_08efe220:;
  c->r[31] = 0x08efe228; c->r[6] = 0u + 1u; psp_call(c, 0x08f02ad0);
  c->r[4] = c->r[2] + 0u;
  c->r[2] = 0x9500000u;
  c->r[5] = LBU(c->r[2] + 25718u);
  c->r[2] = 0u + 2u;
  c->r[3] = c->r[5] & 0x3u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    SW((c->r[29] + 60u), c->r[4]); if (t_) goto L_08efe29c;
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x9500000u; goto L_08efe258; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe2dc;
  }
L_08efe258:;
  c->r[3] = LBU(c->r[2] + 25717u);
  c->r[2] = (int32_t)c->r[3] < 251;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = c->r[3] + 4u; goto L_08efe290; }
  }
  c->r[3] = 0u + 255u;
  c->r[2] = 0x9500000u;
  SB((c->r[2] + 25717u), c->r[3]);
  c->r[2] = 0u + 4294967292u;
  c->r[3] = 0u & 0x3u;
  c->r[2] = c->r[5] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x9500000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 25718u), c->r[3]); if (t_) goto L_08efe2dc;
  }
L_08efe290:;
  c->r[2] = 0x9500000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 25717u), c->r[3]); if (t_) goto L_08efe2dc;
  }
L_08efe29c:;
  c->r[2] = 0x9500000u;
  c->r[2] = LBU(c->r[2] + 25717u);
  c->r[1] = (int32_t)c->r[2] < 9;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[2] + 4294967288u; goto L_08efe2d4; }
  }
  c->r[2] = 0x9500000u;
  SB((c->r[2] + 25717u), 0u);
  c->r[2] = 0u + 4294967292u;
  c->r[3] = 0u & 0x3u;
  c->r[2] = c->r[5] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x9500000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 25718u), c->r[3]); if (t_) goto L_08efe2dc;
  }
L_08efe2d4:;
  c->r[2] = 0x9500000u;
  SB((c->r[2] + 25717u), c->r[3]);
L_08efe2dc:;
  c->r[2] = 0x9500000u;
  c->r[31] = 0x08efe2e8; c->r[5] = LBU(c->r[2] + 25717u); libconv_machine_f_08efe5a4(c);
  c->r[4] = c->r[2] + 0u;
  c->r[2] = 0x9500000u;
  c->r[3] = LHU(c->r[2] + 24448u);
  c->r[2] = 0u + 4u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    SW((c->r[29] + 60u), c->r[4]); if (t_) goto L_08efe308;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[5] = 0u + 0u; if (t_) goto L_08efe568;
  }
L_08efe308:;
  c->r[2] = 0x9500000u;
  c->r[2] = LW(c->r[2] + 24456u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[17] = 0u + 0u; if (t_) goto L_08efe564;
  }
  c->r[19] = 0x9500000u;
  c->r[19] = c->r[19] + 24448u;
  c->r[18] = c->r[19] + 0u;
L_08efe324:;
  c->r[5] = LW(c->r[19] + 1284u);
  c->r[3] = 0u + 3u;
  { uint32_t a = c->r[5], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    c->r[2] = c->r[19] + 1272u; if (t_) goto L_08efe548;
  }
  c->r[5] = LW(c->r[2] + 16u);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08efe548;
  }
  c->r[3] = 0u + 21u;
  c->r[16] = c->r[3] - c->r[5];
  { int64_t p = (int64_t)(int32_t)c->r[16] * (int32_t)c->r[16]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = 0x4a4d0000u;
  c->r[7] = c->r[3] | 0xc96fu;
  c->f[0].u = LW(c->r[2] + 0u);
  c->r[5] = c->lo;
  c->r[3] = c->r[5] << 2;
  c->r[3] = c->r[3] + c->r[5];
  c->r[3] = c->r[3] << 3;
  c->r[3] = c->r[3] - c->r[5];
  c->r[3] = c->r[3] << 1;
  { int64_t p = (int64_t)(int32_t)c->r[7] * (int32_t)c->r[3]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[6] = c->r[3] >> 31;
  c->r[3] = c->r[5] << 3;
  c->r[3] = c->r[3] - c->r[5];
  c->r[5] = c->hi;
  c->r[3] = c->r[3] << 4;
  { int64_t p = (int64_t)(int32_t)c->r[7] * (int32_t)c->r[3]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[5] = (uint32_t)((int32_t)c->r[5] >> 7);
  c->r[21] = c->r[5] + c->r[6];
  c->r[5] = c->r[3] >> 31;
  c->r[3] = 0x435c0000u;
  c->f[1].u = c->r[3];
  c->r[3] = c->hi;
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 7);
  c->r[20] = c->r[3] + c->r[5];
  c->f[2].f = c->f[1].f + c->f[0].f;
  { uint32_t a = c->r[21], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[3] = (uint32_t)((int32_t)c->r[21] >> 1); if (t_) goto L_08efe3c0;
  }
  c->r[3] = c->r[21] + 1u;
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 1);
L_08efe3c0:;
  c->f[0].u = c->r[3];
  c->f[0].f = (float)c->f[0].i;
  c->f[1].u = LW(c->r[2] + 4u);
  c->r[3] = 0x43200000u;
  c->r[2] = (uint32_t)((int32_t)c->r[20] >> 1);
  c->f[0].f = c->f[2].f - c->f[0].f;
  c->f[0].i = f2i_(c->f[0].f, 1);
  c->r[22] = c->f[0].u;
  c->f[0].u = c->r[3];
  { uint32_t a = c->r[20], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->f[1].f = c->f[0].f + c->f[1].f; if (t_) goto L_08efe3f4;
  }
  c->r[2] = c->r[20] + 1u;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 1);
L_08efe3f4:;
  c->f[0].u = c->r[2];
  c->f[0].f = (float)c->f[0].i;
  c->f[0].f = c->f[1].f - c->f[0].f;
  c->f[0].i = f2i_(c->f[0].f, 1);
  c->r[31] = 0x08efe40c; c->r[23] = c->f[0].u; psp_call(c, 0x08f02b20);
  SW((c->r[29] + 60u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0x160000u;
  c->r[6] = 0u + 4294967295u;
  c->r[7] = 0u + 128u;
  c->r[8] = 0u + 256u;
  c->r[31] = 0x08efe42c; c->r[9] = 0u + 3u; psp_call(c, 0x08f026f8);
  c->r[7] = LHU(c->r[18] + 12u);
  SW((c->r[29] + 60u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe444; c->r[6] = 0u + 0u; psp_call(c, 0x08f036b8);
  SW((c->r[29] + 60u), c->r[2]);
  c->r[31] = 0x08efe450; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f02700);
  SW((c->r[29] + 60u), c->r[2]);
  c->r[31] = 0x08efe45c; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f02b20);
  SW((c->r[29] + 60u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe470; c->r[6] = 0u + 0u; psp_call(c, 0x08f02ad0);
  SW((c->r[29] + 60u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 3u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[31] = 0x08efe48c; c->r[8] = 0u + 0u; psp_call(c, 0x08f02ac0);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe498; SW((c->r[29] + 60u), c->r[4]); psp_call(c, 0x08f01778);
  c->r[4] = LW(c->r[29] + 60u);
  c->r[6] = 0u + 128u;
  c->r[1] = 0x160000u;
  c->r[5] = 0u + 0u;
  c->r[7] = 0u + 256u;
  c->r[8] = c->r[6] + 0u;
  c->r[31] = 0x08efe4b8; c->r[9] = c->r[2] + c->r[1]; psp_call(c, 0x08f02ab8);
  c->r[3] = c->r[16] << 8;
  c->r[4] = c->r[3] - c->r[16];
  c->r[3] = 0x30c30000u;
  c->r[3] = c->r[3] | 0xc31u;
  { int64_t p = (int64_t)(int32_t)c->r[3] * (int32_t)c->r[4]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[5] = c->r[4] >> 31;
  SW((c->r[29] + 60u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[2] = c->hi;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 2);
  c->r[2] = c->r[2] + c->r[5];
  c->r[3] = 0xff0000u;
  c->r[2] = c->r[2] & 0xffu;
  c->r[3] = c->r[3] | 0xffffu;
  c->r[2] = c->r[2] << 24;
  c->r[31] = 0x08efe4fc; c->r[5] = c->r[2] | c->r[3]; psp_call(c, 0x08f02a80);
  c->r[7] = c->r[21] + 0u;
  c->r[8] = c->r[20] + 0u;
  SW((c->r[29] + 60u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 108u;
  c->r[31] = 0x08efe518; c->r[6] = 0u + 154u; psp_call(c, 0x08f029f8);
  c->r[5] = c->r[22] + 0u;
  c->r[6] = c->r[23] + 0u;
  SW((c->r[29] + 60u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 0u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efe540; c->r[11] = 0u + 0u; psp_call(c, 0x08f029f0);
  c->r[4] = c->r[2] + 0u;
  SW((c->r[29] + 60u), c->r[4]);
L_08efe548:;
  c->r[2] = 0x9500000u;
  c->r[2] = LW(c->r[2] + 24456u);
  c->r[17] = c->r[17] + 1u;
  c->r[19] = c->r[19] + 20u;
  c->r[2] = (int32_t)c->r[17] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[18] = c->r[18] + 2u; if (t_) goto L_08efe324;
  }
L_08efe564:;
  c->r[5] = 0u + 0u;
L_08efe568:;
  c->r[31] = 0x08efe570; c->r[6] = 0u + 1u; psp_call(c, 0x08f02ad0);
  c->r[4] = c->r[2] + 0u;
  SW((c->r[29] + 60u), c->r[4]);
  c->r[31] = LW(c->r[29] + 44u);
  c->r[23] = LW(c->r[29] + 40u);
  c->r[22] = LW(c->r[29] + 36u);
  c->r[21] = LW(c->r[29] + 32u);
  c->r[20] = LW(c->r[29] + 28u);
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 64u; return;
}

void libconv_machine_f_08efe5a4(CPU *c) {
  TRC(0x08efe5a4);
  HOOK(0x08efe5a4);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  SW((c->r[29] + 4u), c->r[16]);
  c->r[16] = c->r[5] & 0xffu;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0u + 255u; goto L_08efe5c8; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[4] + 0u; if (t_) goto L_08efe768;
  }
L_08efe5c8:;
  { uint32_t a = c->r[16], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efe5e0;
  }
  c->r[31] = 0x08efe5d8; c->r[5] = 0u + 4u; libconv_machine_f_08efdb98(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08efe76c;
  }
L_08efe5e0:;
  c->r[31] = 0x08efe5e8;  psp_call(c, 0x08f02b20);
  c->r[4] = c->r[2] + 0u;
  c->r[2] = 0x170000u;
  c->r[7] = 0u + 512u;
  c->r[5] = c->r[2] | 0x4000u;
  c->r[6] = 0u + 4294967295u;
  c->r[8] = c->r[7] + 0u;
  c->r[31] = 0x08efe608; c->r[9] = 0u + 3u; psp_call(c, 0x08f026f8);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe614; c->r[5] = 0u + 9u; psp_call(c, 0x08f029b8);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 4u;
  c->r[31] = 0x08efe624; c->r[6] = 0u + 0u; psp_call(c, 0x08f02ad0);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe630; c->r[5] = 0xff000000u; psp_call(c, 0x08f02a80);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 480u;
  c->r[31] = 0x08efe648; c->r[8] = 0u + 272u; psp_call(c, 0x08f029f8);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 0u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efe66c; c->r[11] = 0u + 0u; psp_call(c, 0x08f029f0);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe678; c->r[5] = 0u + 9u; psp_call(c, 0x08f029b0);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe688; c->r[6] = 0u + 1u; psp_call(c, 0x08f02ad0);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe694; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f02a80);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe6a0; c->r[5] = 0u + 4u; libconv_machine_f_08efdb98(c);
  c->r[31] = 0x08efe6a8; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f02700);
  c->r[31] = 0x08efe6b0; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f02b20);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe6c0; c->r[6] = 0u + 0u; psp_call(c, 0x08f02ad0);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 3u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[31] = 0x08efe6d8; c->r[8] = 0u + 0u; psp_call(c, 0x08f02ac0);
  c->r[31] = 0x08efe6e0; c->r[17] = c->r[2] + 0u; psp_call(c, 0x08f01778);
  c->r[1] = 0x170000u;
  c->r[6] = 0u + 512u;
  c->r[1] = c->r[1] | 0x4000u;
  c->r[4] = c->r[17] + 0u;
  c->r[5] = 0u + 0u;
  c->r[7] = c->r[6] + 0u;
  c->r[8] = c->r[6] + 0u;
  c->r[31] = 0x08efe704; c->r[9] = c->r[2] + c->r[1]; psp_call(c, 0x08f02ab8);
  c->r[3] = 0xff0000u;
  c->r[4] = c->r[16] << 24;
  c->r[3] = c->r[3] | 0xffffu;
  c->r[5] = c->r[4] | c->r[3];
  c->r[31] = 0x08efe71c; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f02a80);
  c->r[5] = 0u + 480u;
  c->r[6] = 0u + 272u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efe734; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f029f8);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 0u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efe758; c->r[11] = 0u + 0u; psp_call(c, 0x08f029f0);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe768; c->r[6] = 0u + 1u; psp_call(c, 0x08f02ad0);
L_08efe768:;
  c->r[31] = LW(c->r[29] + 12u);
L_08efe76c:;
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 16u; return;
}

void libconv_machine_f_08efe77c(CPU *c) {
  TRC(0x08efe77c);
  HOOK(0x08efe77c);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[16] = c->r[5] + 0u;
  c->r[31] = 0x08efe794; c->r[5] = 0u + 1u; psp_call(c, 0x08f029b8);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe7a0; c->r[5] = 0u + 9u; psp_call(c, 0x08f029b8);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 4u;
  c->r[31] = 0x08efe7b0; c->r[6] = 0u + 0u; psp_call(c, 0x08f02ad0);
  c->r[3] = c->r[16] & 0xffu;
  c->r[5] = c->r[3] << 24;
  c->r[31] = 0x08efe7c0; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f02a80);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 480u;
  c->r[31] = 0x08efe7d8; c->r[8] = 0u + 272u; psp_call(c, 0x08f029f8);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 0u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efe7fc; c->r[11] = 0u + 0u; psp_call(c, 0x08f029f0);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe808; c->r[5] = 0u + 9u; psp_call(c, 0x08f029b0);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe818; c->r[6] = 0u + 1u; psp_call(c, 0x08f02ad0);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe824; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f02a80);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe830; c->r[5] = 0u + 1u; psp_call(c, 0x08f029b0);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void libconv_machine_f_08efe840(CPU *c) {
  TRC(0x08efe840);
  HOOK(0x08efe840);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  SW((c->r[29] + 16u), c->r[17]);
  SW((c->r[29] + 12u), c->r[16]);
  c->r[16] = c->r[4] + 0u;
  c->r[2] = 0x9500000u;
  c->r[4] = LHU(c->r[2] + 24660u);
  c->r[19] = c->r[5] + 0u;
  c->r[31] = 0x08efe870; c->r[18] = c->r[6] + 0u; psp_call(c, 0x08f03340);
  c->r[17] = c->r[2] + 0u;
  c->r[31] = 0x08efe87c; c->r[4] = 0u + 0u; psp_call(c, 0x08f03208);
  c->r[31] = 0x08efe884; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08f03258);
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 1u; goto L_08efe930; }
  }
  c->r[2] = 0x9500000u;
  c->r[4] = LBU(c->r[2] + 24668u);
  c->r[31] = 0x08efe89c; c->r[5] = 0u + 18u; psp_call(c, 0x08f03178);
  c->r[2] = 0xff000000u;
  c->r[31] = 0x08efe8a8; c->r[4] = c->r[2] | 0xffu; psp_call(c, 0x08f03188);
  c->r[2] = c->r[18] + 1u;
  c->r[16] = c->r[2] << 6;
  c->r[4] = c->r[19] << 6;
  c->r[5] = c->r[16] + 0u;
  c->r[6] = 0u + 30720u;
  c->r[31] = 0x08efe8c4; c->r[7] = c->r[17] + 0u; psp_call(c, 0x08f031a8);
  c->r[2] = c->r[19] + 2u;
  c->r[4] = c->r[2] << 6;
  c->r[5] = c->r[16] + 0u;
  c->r[6] = 0u + 30720u;
  c->r[31] = 0x08efe8dc; c->r[7] = c->r[17] + 0u; psp_call(c, 0x08f031a8);
  c->r[2] = c->r[19] + 1u;
  c->r[19] = c->r[2] << 6;
  c->r[5] = c->r[18] << 6;
  c->r[4] = c->r[19] + 0u;
  c->r[6] = 0u + 30720u;
  c->r[31] = 0x08efe8f8; c->r[7] = c->r[17] + 0u; psp_call(c, 0x08f031a8);
  c->r[2] = c->r[18] + 2u;
  c->r[5] = c->r[2] << 6;
  c->r[4] = c->r[19] + 0u;
  c->r[6] = 0u + 30720u;
  c->r[31] = 0x08efe910; c->r[7] = c->r[17] + 0u; psp_call(c, 0x08f031a8);
  c->r[31] = 0x08efe918; c->r[4] = 0u + 4294967295u; psp_call(c, 0x08f03188);
  c->r[4] = c->r[19] + 0u;
  c->r[5] = c->r[16] + 0u;
  c->r[7] = c->r[17] + 0u;
  c->r[31] = 0x08efe92c; c->r[6] = 0u + 30720u; psp_call(c, 0x08f031a8);
  c->r[4] = 0u + 1u;
L_08efe930:;
  c->r[31] = 0x08efe938;  psp_call(c, 0x08f03208);
  c->r[31] = 0x08efe940;  psp_call(c, 0x08f03260);
  c->r[31] = LW(c->r[29] + 28u);
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 32u; return;
}

void libconv_machine_f_08efe95c(CPU *c) {
  TRC(0x08efe95c);
  HOOK(0x08efe95c);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  c->r[19] = c->r[4] + 0u;
  SW((c->r[29] + 16u), c->r[17]);
  c->r[4] = 0u + 4144u;
  c->r[31] = 0x08efe980; SW((c->r[29] + 12u), c->r[16]); libconv_machine_f_08efd090(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe98c; c->r[5] = 0u + 7u; psp_call(c, 0x08f030e0);
  c->r[4] = 0u + 14u;
  c->r[18] = c->r[2] + 0u;
  c->r[31] = 0x08efe99c; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08f03178);
  c->r[31] = 0x08efe9a4; c->r[4] = c->r[18] + 0u; psp_call(c, 0x08f03198);
  c->r[31] = 0x08efe9ac; c->r[17] = c->r[2] + 64u; psp_call(c, 0x08f031a0);
  c->r[16] = c->r[2] + 64u;
  c->r[31] = 0x08efe9b8; c->r[4] = c->r[19] + 0u; psp_call(c, 0x08f03258);
  c->r[2] = 0u + 30464u;
  c->r[4] = c->r[2] - c->r[17];
  c->r[2] = 0u + 17152u;
  c->r[7] = c->r[18] + 0u;
  c->r[6] = c->r[17] + 0u;
  c->r[31] = 0x08efe9d4; c->r[5] = c->r[2] - c->r[16]; psp_call(c, 0x08f031a8);
  c->r[31] = 0x08efe9dc;  psp_call(c, 0x08f03260);
  c->r[31] = LW(c->r[29] + 28u);
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 32u; return;
}

void libconv_machine_f_08efe9f8(CPU *c) {
  TRC(0x08efe9f8);
  HOOK(0x08efe9f8);
  c->r[29] = c->r[29] + 4294967184u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  c->r[4] = 0u + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efea14; SW((c->r[29] + 4u), c->r[16]); psp_call(c, 0x08f02970);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1808u;
  c->r[31] = 0x08efea24; c->r[6] = 0u + 1912u; psp_call(c, 0x08f02a40);
  c->r[5] = 0u + 2048u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = 0u + 480u;
  c->r[31] = 0x08efea3c; c->r[8] = 0u + 272u; psp_call(c, 0x08f02a38);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u | 0xffffu;
  c->r[31] = 0x08efea4c; c->r[6] = 0u + 0u; psp_call(c, 0x08f02a28);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 2u;
  c->r[7] = 0u + 3u;
  c->r[8] = 0u + 0u;
  c->r[31] = 0x08efea68; c->r[9] = 0u + 0u; psp_call(c, 0x08f02b78);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efea74; c->r[5] = 0u + 4u; psp_call(c, 0x08f029b8);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 480u;
  c->r[31] = 0x08efea8c; c->r[8] = 0u + 272u; psp_call(c, 0x08f02b40);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efea98; c->r[5] = 0u + 2u; psp_call(c, 0x08f029b0);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 6u;
  c->r[6] = 0u + 0u;
  c->r[31] = 0x08efeaac; c->r[7] = 0u + 255u; psp_call(c, 0x08f02b50);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efeab8; c->r[5] = 0u + 0u; psp_call(c, 0x08f029b8);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efeac4; c->r[5] = 0u + 7u; psp_call(c, 0x08f02b68);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efead0; c->r[5] = 0u + 1u; psp_call(c, 0x08f029b0);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efeadc; c->r[5] = 0u + 1u; psp_call(c, 0x08f02ab0);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efeae8; c->r[5] = 0u + 5u; psp_call(c, 0x08f029b0);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efeaf4; c->r[5] = 0u + 9u; psp_call(c, 0x08f029b8);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efeb00; c->r[5] = 0u + 1u; psp_call(c, 0x08f02aa8);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efeb0c; c->r[5] = 0u + 8u; psp_call(c, 0x08f029b0);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efeb18; c->r[5] = 0u + 3u; psp_call(c, 0x08f029b8);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efeb24; c->r[5] = 0u + 6u; psp_call(c, 0x08f029b8);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efeb30; c->r[5] = 0u + 18u; psp_call(c, 0x08f029b8);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efeb3c; c->r[5] = 0u + 17u; psp_call(c, 0x08f029b8);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efeb48; c->r[5] = 0u + 21u; psp_call(c, 0x08f029b8);
  c->r[4] = c->r[2] + 0u;
  c->r[2] = 0xff000000u;
  c->r[31] = 0x08efeb58; c->r[5] = c->r[2] | 0xffu; psp_call(c, 0x08f02a48);
  c->r[31] = 0x08efeb60; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f02448);
  c->r[4] = 0x8f00000u;
  c->r[5] = 0x8f00000u;
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[4] + 4294964272u;
  c->r[31] = 0x08efeb78; c->r[5] = c->r[5] + 4294964288u; psp_call(c, 0x08f024c0);
  c->r[4] = 0x9570000u;
  c->r[4] = c->r[4] + 3248u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efeb8c; c->r[6] = 0u + 60u; psp_call(c, 0x08f01518);
  c->r[2] = 0x9570000u;
  SW((c->r[2] + 3248u), 0u);
  c->r[3] = 0xff000000u;
  c->r[2] = 0x9570000u;
  SW((c->r[2] + 3252u), c->r[3]);
  c->r[3] = 0u + 4294967295u;
  c->r[2] = 0x9570000u;
  SW((c->r[2] + 3256u), c->r[3]);
  c->r[2] = 0x9570000u;
  SW((c->r[2] + 3260u), 0u);
  c->r[2] = 0x8f00000u;
  c->f[1].u = LW(c->r[2] + 22636u);
  c->r[4] = 0x9570000u;
  c->r[3] = 0x9570000u;
  c->r[2] = 0x8f00000u;
  c->f[0].u = LW(c->r[2] + 22640u);
  SW((c->r[29] + 100u), c->f[1].u);
  c->r[4] = c->r[4] + 3188u;
  c->r[2] = 0x8f00000u;
  SW((c->r[29] + 104u), c->f[0].u);
  c->f[0].u = LW(c->r[2] + 22644u);
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 60u;
  SW((c->r[29] + 108u), c->f[0].u);
  c->f[2].u = LW(c->r[29] + 100u);
  c->f[1].u = LW(c->r[29] + 104u);
  c->r[2] = 0x9570000u;
  c->f[0].u = LW(c->r[29] + 108u);
  SW((c->r[2] + 3268u), c->f[1].u);
  c->r[2] = 0x9570000u;
  SW((c->r[3] + 3264u), c->f[2].u);
  c->r[31] = 0x08efec10; SW((c->r[2] + 3272u), c->f[0].u); psp_call(c, 0x08f01518);
  c->r[2] = 0x9570000u;
  SW((c->r[2] + 3188u), 0u);
  c->r[3] = 0xff000000u;
  c->r[2] = 0x9570000u;
  SW((c->r[2] + 3192u), c->r[3]);
  c->r[2] = 0xff400000u;
  c->r[3] = c->r[2] | 0x4040u;
  c->r[2] = 0x9570000u;
  SW((c->r[2] + 3196u), c->r[3]);
  c->r[2] = 0x9570000u;
  SW((c->r[2] + 3200u), 0u);
  c->r[2] = 0x8f00000u;
  c->f[1].u = LW(c->r[2] + 22648u);
  c->r[3] = 0x9570000u;
  c->r[4] = c->r[16] + 0u;
  c->r[2] = 0x8f00000u;
  c->f[0].u = LW(c->r[2] + 22652u);
  SW((c->r[29] + 88u), c->f[1].u);
  c->r[2] = 0x8f00000u;
  SW((c->r[29] + 92u), c->f[0].u);
  c->f[0].u = LW(c->r[2] + 22656u);
  SW((c->r[29] + 96u), c->f[0].u);
  c->f[2].u = LW(c->r[29] + 88u);
  c->f[1].u = LW(c->r[29] + 92u);
  c->r[2] = 0x9570000u;
  c->f[0].u = LW(c->r[29] + 96u);
  SW((c->r[2] + 3208u), c->f[1].u);
  c->r[2] = 0x9570000u;
  SW((c->r[3] + 3204u), c->f[2].u);
  c->r[31] = 0x08efec8c; SW((c->r[2] + 3212u), c->f[0].u); psp_call(c, 0x08f02460);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efec98; c->r[5] = 0u + 0u; psp_call(c, 0x08f02470);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efeca4; c->r[5] = 0u + 1u; psp_call(c, 0x08f02470);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efecb0; c->r[5] = 0xff000000u; psp_call(c, 0x08f02480);
  c->r[6] = 0u + 4294967295u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[7] = c->r[6] + 0u;
  c->r[31] = 0x08efecc8; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f02a98);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efecd4; c->r[5] = 0u + 7u; psp_call(c, 0x08f02aa0);
  c->r[3] = 0x41200000u;
  c->f[12].u = c->r[3];
  c->r[31] = 0x08efece4; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f02a88);
  c->r[3] = 0x42480000u;
  c->f[12].u = c->r[3];
  c->r[4] = c->r[2] + 0u;
  c->r[3] = 0x42c80000u;
  c->r[2] = 0x400000u;
  c->f[13].u = c->r[3];
  c->r[31] = 0x08efed04; c->r[5] = c->r[2] | 0x4040u; psp_call(c, 0x08f02b38);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efed10; c->r[5] = 0u + 7u; psp_call(c, 0x08f029b8);
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08efed1c; c->r[4] = 0u + 0u; psp_call(c, 0x08f01a98);
  c->r[31] = 0x08efed24;  psp_call(c, 0x08f01ac0);
  c->r[2] = 0x3e320000u;
  c->r[2] = c->r[2] | 0xb8c3u;
  c->f[12].u = c->r[2];
  c->r[2] = 0x3fe10000u;
  c->r[2] = c->r[2] | 0xe1e2u;
  c->f[13].u = c->r[2];
  c->r[2] = 0x41f00000u;
  c->f[14].u = c->r[2];
  c->r[2] = 0x43960000u;
  c->r[31] = 0x08efed50; c->f[15].u = c->r[2]; psp_call(c, 0x08f01b08);
  c->r[31] = 0x08efed58; c->r[4] = 0u + 1u; psp_call(c, 0x08f01a98);
  c->r[31] = 0x08efed60;  psp_call(c, 0x08f01ac0);
  c->r[31] = 0x08efed68; c->r[4] = 0u + 2u; psp_call(c, 0x08f01a98);
  c->r[31] = 0x08efed70;  psp_call(c, 0x08f01ac0);
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08efed7c; c->r[5] = 0xff770000u; psp_call(c, 0x08f02b98);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efed88; c->r[5] = 0u + 0u; psp_call(c, 0x08f02ba0);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efed94; c->r[5] = 0u + 0u; psp_call(c, 0x08f02ba8);
  c->r[5] = 0u + 1u;
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efeda4; c->r[6] = c->r[5] + 0u; psp_call(c, 0x08f02ac8);
  c->f[12].u = 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efedb4; c->f[13].u = c->f[12].u; psp_call(c, 0x08f02b00);
  c->r[3] = 0x3f800000u;
  c->f[12].u = c->r[3];
  c->r[3] = 0xbf800000u;
  c->f[13].u = c->r[3];
  c->r[31] = 0x08efedcc; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f02b08);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efedd8; c->r[5] = 0u + 9u; psp_call(c, 0x08f029b0);
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08efede4; c->r[4] = c->r[29] + 16u; psp_call(c, 0x08f01ed0);
  c->r[17] = 0u + 0u;
  c->r[4] = c->r[16] + 0u;
L_08efedec:;
  c->r[5] = c->r[17] + 0u;
  c->r[31] = 0x08efedf8; c->r[6] = c->r[29] + 16u; psp_call(c, 0x08f02a10);
  c->r[16] = c->r[2] + 0u;
  c->r[17] = c->r[17] + 1u;
  c->r[2] = (int32_t)c->r[17] < 8;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08efedec; }
  }
  c->r[31] = 0x08efee14; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08f02978);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 112u; return;
}

void libconv_machine_f_08efee28(CPU *c) {
  TRC(0x08efee28);
  HOOK(0x08efee28);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[4] = 0u + 2u;
  c->r[31] = 0x08efee3c; c->r[5] = 0u + 0u; psp_call(c, 0x08f02970);
  c->r[6] = 0x9570000u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efee50; c->r[6] = c->r[6] + 3248u; psp_call(c, 0x08f02458);
  c->r[6] = 0x9570000u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[31] = 0x08efee64; c->r[6] = c->r[6] + 3188u; psp_call(c, 0x08f02458);
  c->r[31] = 0x08efee6c; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f02460);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efee78; c->r[5] = 0u + 0u; psp_call(c, 0x08f02470);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efee84; c->r[5] = 0u + 1u; psp_call(c, 0x08f02470);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efee90; c->r[5] = 0xff000000u; psp_call(c, 0x08f02480);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1808u;
  c->r[31] = 0x08efeea0; c->r[6] = 0u + 1912u; psp_call(c, 0x08f02a40);
  c->r[5] = 0u + 2048u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = 0u + 480u;
  c->r[31] = 0x08efeeb8; c->r[8] = 0u + 272u; psp_call(c, 0x08f02a38);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u | 0xffffu;
  c->r[31] = 0x08efeec8; c->r[6] = 0u + 0u; psp_call(c, 0x08f02a28);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 2u;
  c->r[7] = 0u + 3u;
  c->r[8] = 0u + 0u;
  c->r[31] = 0x08efeee4; c->r[9] = 0u + 0u; psp_call(c, 0x08f02b78);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efeef0; c->r[5] = 0u + 4u; psp_call(c, 0x08f029b8);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 480u;
  c->r[31] = 0x08efef08; c->r[8] = 0u + 272u; psp_call(c, 0x08f02b40);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efef14; c->r[5] = 0u + 2u; psp_call(c, 0x08f029b0);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 6u;
  c->r[6] = 0u + 0u;
  c->r[31] = 0x08efef28; c->r[7] = 0u + 255u; psp_call(c, 0x08f02b50);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efef34; c->r[5] = 0u + 0u; psp_call(c, 0x08f029b8);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efef40; c->r[5] = 0u + 7u; psp_call(c, 0x08f02b68);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efef4c; c->r[5] = 0u + 1u; psp_call(c, 0x08f029b0);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efef58; c->r[5] = 0u + 1u; psp_call(c, 0x08f02ab0);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efef64; c->r[5] = 0u + 5u; psp_call(c, 0x08f029b0);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efef70; c->r[5] = 0u + 9u; psp_call(c, 0x08f029b8);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efef7c; c->r[5] = 0u + 1u; psp_call(c, 0x08f02aa8);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efef88; c->r[5] = 0u + 8u; psp_call(c, 0x08f029b0);
  c->r[4] = c->r[2] + 0u;
  c->r[2] = 0xff000000u;
  c->r[31] = 0x08efef98; c->r[5] = c->r[2] | 0xffu; psp_call(c, 0x08f02a48);
  c->r[3] = 0x42480000u;
  c->f[12].u = c->r[3];
  c->r[4] = c->r[2] + 0u;
  c->r[3] = 0x42c80000u;
  c->r[2] = 0x400000u;
  c->f[13].u = c->r[3];
  c->r[31] = 0x08efefb8; c->r[5] = c->r[2] | 0x4040u; psp_call(c, 0x08f02b38);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efefc4; c->r[5] = 0u + 7u; psp_call(c, 0x08f029b8);
  c->r[5] = 0u + 1u;
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efefd4; c->r[6] = c->r[5] + 0u; psp_call(c, 0x08f02ac8);
  c->r[31] = 0x08efefdc; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f02978);
  c->r[31] = 0x08efefe4; c->r[4] = 0u + 0u; libconv_machine_f_08eff5f4(c);
  c->r[31] = 0x08efefec; c->r[4] = 0u + 2u; psp_call(c, 0x08f01a98);
  c->r[31] = 0x08efeff4;  psp_call(c, 0x08f01ac0);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 16u; return;
}

void libconv_machine_f_08eff000(CPU *c) {
  TRC(0x08eff000);
  HOOK(0x08eff000);
  c->r[29] = c->r[29] + 4294967200u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[4] = 0u + 2u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eff018; SW((c->r[29] + 8u), c->r[16]); psp_call(c, 0x08f02970);
  c->r[31] = 0x08eff020; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f02460);
  c->r[31] = 0x08eff028; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f02978);
  c->r[31] = 0x08eff030; c->r[4] = 0u + 1u; libconv_machine_f_08eff5f4(c);
  c->r[31] = 0x08eff038; c->r[4] = 0u + 2u; psp_call(c, 0x08f01a98);
  c->r[4] = c->r[29] + 44u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eff048; c->r[6] = 0u + 52u; psp_call(c, 0x08f01518);
  c->r[2] = 0u + 2u;
  SW((c->r[29] + 44u), c->r[2]);
  c->r[31] = 0x08eff058; SW((c->r[29] + 48u), c->r[2]); psp_call(c, 0x08f01ac0);
  c->r[31] = 0x08eff060; c->r[4] = 0u + 4128u; libconv_machine_f_08efd264(c);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[29] + 28u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eff074; c->r[6] = 0u + 16u; psp_call(c, 0x08f01518);
  c->r[2] = 0x9500000u;
  c->r[3] = LBU(c->r[2] + 25716u);
  c->r[3] = c->r[3] << 29;
  c->r[2] = 0u + 2u;
  c->r[3] = c->r[3] >> 30;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x3f800000u; goto L_08eff0ac; }
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0xbf800000u; goto L_08eff0a4; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = c->r[16] + 0u; if (t_) goto L_08eff0b4;
  }
L_08eff0a4:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[29] + 28u), c->r[2]); if (t_) goto L_08eff0b0;
  }
L_08eff0ac:;
  SW((c->r[29] + 28u), c->r[2]);
L_08eff0b0:;
  c->r[4] = c->r[16] + 0u;
L_08eff0b4:;
  c->r[31] = 0x08eff0bc; c->r[5] = c->r[29] + 28u; psp_call(c, 0x08f024f8);
  c->r[2] = 0x9500000u;
  c->r[3] = LBU(c->r[2] + 25716u);
  c->r[3] = c->r[3] << 29;
  c->r[2] = 0u + 2u;
  c->r[3] = c->r[3] >> 30;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08eff150; }
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->f[1].u = LW(c->r[16] + 32u); goto L_08eff0ec; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = c->r[16] + 0u; if (t_) goto L_08eff1d4;
  }
L_08eff0ec:;
  c->f[0].u = 0u;
  { float a = c->f[1].f, b = c->f[0].f; c->cc = a<b; }
  { uint32_t a = c->r[8], b = 0u; (void)a; (void)b; int t_ = !c->cc;
     if (t_) goto L_08eff1d0;
  }
  c->r[2] = c->r[2] & 0x1u;
  c->r[4] = c->r[2] << 3;
  SW((c->r[16] + 32u), c->f[0].u);
  c->r[2] = 0x9500000u;
  c->r[5] = LBU(c->r[2] + 25716u);
  c->r[2] = 0u & 0x3u;
  c->r[3] = c->r[2] << 1;
  c->r[2] = 0u + 4294967289u;
  c->r[2] = c->r[5] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x9500000u;
  SB((c->r[2] + 25716u), c->r[3]);
  c->r[2] = 0x9500000u;
  c->r[5] = LBU(c->r[2] + 25716u);
  c->r[3] = 0u + 4294967287u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[2] = 0x9500000u;
  c->r[3] = c->r[3] | c->r[4];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 25716u), c->r[3]); if (t_) goto L_08eff1d0;
  }
L_08eff150:;
  c->r[31] = 0x08eff158;  psp_call(c, 0x08f02518);
  c->f[0].u = c->r[2];
  c->f[1].f = (float)c->f[0].i;
  c->f[0].u = LW(c->r[16] + 32u);
  { float a = c->f[0].f, b = c->f[1].f; c->cc = a<b||isunordered(a,b); }
  { uint32_t a = c->r[8], b = c->r[1]; (void)a; (void)b; int t_ = c->cc;
     if (t_) goto L_08eff1d0;
  }
  c->r[31] = 0x08eff17c; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08f02518);
  c->f[0].u = c->r[2];
  c->f[0].f = (float)c->f[0].i;
  c->r[3] = 0u & 0x3u;
  c->r[6] = c->r[3] << 1;
  c->r[2] = 0x9500000u;
  c->r[5] = 0u + 4294967289u;
  c->r[3] = 0x9500000u;
  SW((c->r[16] + 32u), c->f[0].u);
  c->r[7] = LBU(c->r[2] + 25716u);
  c->r[4] = 0u & 0x1u;
  c->r[5] = c->r[7] & c->r[5];
  c->r[5] = c->r[5] | c->r[6];
  SB((c->r[3] + 25716u), c->r[5]);
  c->r[2] = 0x9500000u;
  c->r[5] = LBU(c->r[2] + 25716u);
  c->r[3] = c->r[4] << 3;
  c->r[2] = 0u + 4294967287u;
  c->r[2] = c->r[5] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x9500000u;
  SB((c->r[2] + 25716u), c->r[3]);
L_08eff1d0:;
  c->r[4] = c->r[16] + 0u;
L_08eff1d4:;
  c->r[31] = 0x08eff1dc; c->r[5] = c->r[29] + 44u; psp_call(c, 0x08f02500);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 96u; return;
}

void libconv_machine_f_08eff1ec(CPU *c) {
  TRC(0x08eff1ec);
  HOOK(0x08eff1ec);
  c->r[29] = c->r[29] + 4294967216u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[16] = c->r[4] + 0u;
  c->r[4] = LW(c->r[4] + 12u);
  c->r[3] = 0u + 1u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = LW(c->r[16] + 16u); goto L_08eff214; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eff224;
  }
L_08eff214:;
  { uint32_t a = c->r[3], b = c->r[3]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    if (t_) { c->r[4] = 0u + 2u; goto L_08eff22c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08eff2f4;
  }
L_08eff224:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08eff2f0;
  }
L_08eff22c:;
  c->r[31] = 0x08eff234; c->r[5] = 0u + 0u; psp_call(c, 0x08f02970);
  c->r[31] = 0x08eff23c; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f02468);
  c->r[31] = 0x08eff244; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f02978);
  c->r[31] = 0x08eff24c; c->r[4] = 0u + 2u; libconv_machine_f_08eff5f4(c);
  c->r[31] = 0x08eff254; c->r[4] = 0u + 2u; psp_call(c, 0x08f01a98);
  c->r[4] = c->r[29] + 16u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eff264; c->r[6] = 0u + 52u; psp_call(c, 0x08f01518);
  c->r[2] = 0u + 2u;
  SW((c->r[29] + 16u), c->r[2]);
  c->r[2] = 0u + 3u;
  c->r[31] = 0x08eff278; SW((c->r[29] + 20u), c->r[2]); psp_call(c, 0x08f01ac0);
  c->f[0].u = LW(c->r[16] + 0u);
  c->r[4] = c->r[29] + 68u;
  SW((c->r[29] + 68u), c->f[0].u);
  c->f[0].u = LW(c->r[16] + 4u);
  SW((c->r[29] + 72u), c->f[0].u);
  c->f[0].u = LW(c->r[16] + 8u);
  c->r[31] = 0x08eff298; SW((c->r[29] + 76u), c->f[0].u); psp_call(c, 0x08f01af0);
  c->r[3] = LW(c->r[16] + 12u);
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u + 4129u; goto L_08eff2bc; }
  }
  c->r[2] = 0x40530000u;
  c->r[2] = c->r[2] | 0xc906u;
  c->r[31] = 0x08eff2b8; c->f[12].u = c->r[2]; psp_call(c, 0x08f01ac8);
  c->r[4] = 0u + 4129u;
L_08eff2bc:;
  c->r[31] = 0x08eff2c4;  libconv_machine_f_08efd264(c);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[16] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eff2d8; c->r[6] = 0u + 0u; psp_call(c, 0x08f02538);
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08eff2e4; c->r[5] = 0u + 0u; psp_call(c, 0x08f024f8);
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08eff2f0; c->r[5] = c->r[29] + 16u; psp_call(c, 0x08f02500);
L_08eff2f0:;
  c->r[31] = LW(c->r[29] + 12u);
L_08eff2f4:;
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 80u; return;
}

void libconv_machine_f_08eff300(CPU *c) {
  TRC(0x08eff300);
  HOOK(0x08eff300);
  c->r[29] = c->r[29] + 4294967216u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[16] = 0x9500000u;
  c->r[16] = c->r[16] + 27720u;
  c->r[3] = LW(c->r[16] + 12u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08eff424; }
  }
  c->r[4] = 0u + 2u;
  c->r[31] = 0x08eff32c; c->r[5] = 0u + 0u; psp_call(c, 0x08f02970);
  c->r[31] = 0x08eff334; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f02468);
  c->r[31] = 0x08eff33c; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f02978);
  c->r[31] = 0x08eff344; c->r[4] = 0u + 3u; libconv_machine_f_08eff5f4(c);
  c->r[31] = 0x08eff34c; c->r[4] = 0u + 2u; psp_call(c, 0x08f01a98);
  c->r[4] = c->r[29] + 16u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eff35c; c->r[6] = 0u + 52u; psp_call(c, 0x08f01518);
  c->r[2] = 0u + 3u;
  SW((c->r[29] + 16u), c->r[2]);
  c->r[31] = 0x08eff36c; SW((c->r[29] + 20u), c->r[2]); psp_call(c, 0x08f01ac0);
  c->f[2].u = LW(c->r[16] + 0u);
  c->f[1].u = LW(c->r[16] + 4u);
  c->f[0].u = LW(c->r[16] + 8u);
  SW((c->r[29] + 68u), c->f[2].u);
  SW((c->r[29] + 72u), c->f[1].u);
  SW((c->r[29] + 76u), c->f[0].u);
  c->r[31] = 0x08eff38c; c->r[4] = c->r[29] + 68u; psp_call(c, 0x08f01af0);
  c->r[2] = 0x40490000u;
  c->r[2] = c->r[2] | 0xfdbu;
  c->r[31] = 0x08eff39c; c->f[12].u = c->r[2]; psp_call(c, 0x08f01ad0);
  c->r[2] = 0x40490000u;
  c->r[2] = c->r[2] | 0xfdbu;
  c->f[2].u = c->r[2];
  c->f[1].u = LW(c->r[16] + 16u);
  c->r[2] = 0x43340000u;
  c->f[0].u = c->r[2];
  c->f[1].f = c->f[2].f * c->f[1].f;
  c->r[31] = 0x08eff3c0; c->f[12].f = c->f[1].f / c->f[0].f; psp_call(c, 0x08f01ac8);
  c->f[0].u = LW(c->r[16] + 20u);
  c->r[2] = 0x43340000u;
  c->f[2].u = c->r[2];
  c->f[1].f = c->f[2].f + c->f[0].f;
  c->r[2] = 0x40490000u;
  c->r[2] = c->r[2] | 0xfdbu;
  c->f[0].u = c->r[2];
  c->f[0].f = c->f[0].f * c->f[1].f;
  c->r[31] = 0x08eff3e8; c->f[12].f = c->f[0].f / c->f[2].f; psp_call(c, 0x08f01ad8);
  c->r[31] = 0x08eff3f0; c->r[4] = 0u + 4129u; libconv_machine_f_08efd264(c);
  c->r[16] = c->r[2] + 0u;
  c->r[6] = 0x8f00000u;
  c->r[4] = c->r[16] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eff408; c->r[6] = c->r[6] + 4294964304u; psp_call(c, 0x08f02538);
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08eff414; c->r[5] = 0u + 0u; psp_call(c, 0x08f024f8);
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08eff420; c->r[5] = c->r[29] + 16u; psp_call(c, 0x08f02500);
  c->r[31] = LW(c->r[29] + 12u);
L_08eff424:;
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 80u; return;
}

void libconv_machine_f_08eff430(CPU *c) {
  TRC(0x08eff430);
  HOOK(0x08eff430);
  c->r[5] = c->r[4] + 0u;
  c->r[2] = 0x9500000u;
  c->r[4] = LW(c->r[2] + 25700u); { psp_call(c, 0x08f02908); return; }
}

void libconv_machine_f_08eff440(CPU *c) {
  TRC(0x08eff440);
  HOOK(0x08eff440);
  c->r[5] = c->r[4] + 0u;
  c->r[2] = 0x9500000u;
  c->r[4] = LW(c->r[2] + 25700u); { psp_call(c, 0x08f02910); return; }
}

void libconv_machine_f_08eff450(CPU *c) {
  TRC(0x08eff450);
  HOOK(0x08eff450);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  SW((c->r[29] + 4u), c->r[16]);
  c->r[17] = c->r[6] + 0u;
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = c->r[4] + 0u; if (t_) goto L_08eff480;
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[17], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = LW(c->r[16] + 0u); goto L_08eff484; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08eff5e0;
  }
L_08eff480:;
  c->r[4] = LW(c->r[16] + 0u);
L_08eff484:;
  c->r[31] = 0x08eff48c; c->r[5] = 0u + 9u; psp_call(c, 0x08f029b0);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eff498; c->r[5] = 0u + 4u; psp_call(c, 0x08f029b0);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 3u;
  c->r[31] = 0x08eff4a8; c->r[6] = 0u + 1u; psp_call(c, 0x08f02ad0);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 2u;
  c->r[7] = 0u + 3u;
  c->r[8] = 0u + 0u;
  c->r[31] = 0x08eff4c4; c->r[9] = 0u + 0u; psp_call(c, 0x08f02b78);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eff4d0; c->r[5] = 0u + 1u; psp_call(c, 0x08f029b8);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eff4dc; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f02a80);
  c->r[31] = 0x08eff4e4; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f02b20);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0x160000u;
  c->r[6] = 0u + 4294967295u;
  c->r[7] = 0u + 128u;
  c->r[8] = 0u + 256u;
  c->r[31] = 0x08eff500; c->r[9] = 0u + 3u; psp_call(c, 0x08f026f8);
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[2] + 0u; goto L_08eff524; }
  }
  c->r[3] = 0x9500000u;
  c->r[7] = LHU(c->r[3] + 24660u);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eff520; c->r[6] = 0u + 0u; psp_call(c, 0x08f036b8);
  c->r[4] = c->r[2] + 0u;
L_08eff524:;
  c->r[31] = 0x08eff52c;  psp_call(c, 0x08f02700);
  c->r[31] = 0x08eff534; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f02b20);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eff540; c->r[5] = 0u + 9u; psp_call(c, 0x08f029b0);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 3u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[31] = 0x08eff558; c->r[8] = 0u + 0u; psp_call(c, 0x08f02ac0);
  c->r[31] = 0x08eff560; c->r[17] = c->r[2] + 0u; psp_call(c, 0x08f01778);
  c->r[6] = 0u + 128u;
  c->r[1] = 0x160000u;
  c->r[4] = c->r[17] + 0u;
  c->r[5] = 0u + 0u;
  c->r[7] = 0u + 256u;
  c->r[8] = c->r[6] + 0u;
  c->r[31] = 0x08eff580; c->r[9] = c->r[2] + c->r[1]; psp_call(c, 0x08f02ab8);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 3u;
  c->r[31] = 0x08eff590; c->r[6] = 0u + 0u; psp_call(c, 0x08f02ad0);
  c->r[5] = 0u + 1u;
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eff5a0; c->r[6] = c->r[5] + 0u; psp_call(c, 0x08f02ad8);
  c->r[3] = 0x3f1a0000u;
  c->f[12].u = 0u;
  c->f[13].u = c->r[3];
  c->r[31] = 0x08eff5b4; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f02b00);
  c->r[3] = 0x3f580000u;
  c->f[12].u = c->r[3];
  c->r[3] = 0xbf1a0000u;
  c->f[13].u = c->r[3];
  c->r[31] = 0x08eff5cc; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f02b08);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eff5d8; c->r[5] = 0u + 1u; psp_call(c, 0x08f029b0);
  SW((c->r[16] + 0u), c->r[2]);
  c->r[2] = 0u + 1u;
L_08eff5e0:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 16u; return;
}

void libconv_machine_f_08eff5f4(CPU *c) {
  TRC(0x08eff5f4);
  HOOK(0x08eff5f4);
  c->r[29] = c->r[29] + 4294967248u;
  c->r[2] = c->r[4] << 1;
  c->r[2] = c->r[2] + c->r[4];
  c->r[3] = c->r[2] << 4;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = 0x8f00000u;
  SW((c->r[29] + 8u), c->r[16]);
  c->r[2] = c->r[2] + 22672u;
  c->r[16] = c->r[2] + c->r[3];
  c->r[31] = 0x08eff620; c->r[4] = 0u + 0u; psp_call(c, 0x08f01a98);
  c->r[31] = 0x08eff628;  psp_call(c, 0x08f01ac0);
  c->r[31] = 0x08eff630; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08f01af0);
  c->r[2] = 0x40490000u;
  c->r[2] = c->r[2] | 0xfdbu;
  c->f[2].u = c->r[2];
  c->f[1].u = LW(c->r[16] + 12u);
  c->r[2] = 0x43340000u;
  c->f[0].u = c->r[2];
  c->f[1].f = c->f[2].f * c->f[1].f;
  c->r[2] = 0x3fe10000u;
  c->r[2] = c->r[2] | 0xe1e2u;
  c->f[14].u = LW(c->r[16] + 16u);
  c->f[15].u = LW(c->r[16] + 20u);
  c->f[12].f = c->f[1].f / c->f[0].f;
  c->r[31] = 0x08eff668; c->f[13].u = c->r[2]; psp_call(c, 0x08f01b08);
  c->r[31] = 0x08eff670; c->r[4] = 0u + 1u; psp_call(c, 0x08f01a98);
  c->r[31] = 0x08eff678;  psp_call(c, 0x08f01ac0);
  c->r[2] = 0x8f00000u;
  c->f[1].u = LW(c->r[2] + 22880u);
  c->r[4] = c->r[16] + 32u;
  c->r[5] = c->r[29] + 32u;
  c->r[2] = 0x8f00000u;
  c->f[0].u = LW(c->r[2] + 22884u);
  SW((c->r[29] + 16u), c->f[1].u);
  c->r[6] = c->r[29] + 16u;
  c->r[2] = 0x8f00000u;
  c->f[1].u = LW(c->r[2] + 22888u);
  SW((c->r[29] + 20u), c->f[0].u);
  c->r[2] = 0x8f00000u;
  c->f[0].u = LW(c->r[2] + 22892u);
  SW((c->r[29] + 24u), c->f[1].u);
  c->r[2] = 0x8f00000u;
  c->f[1].u = LW(c->r[2] + 22864u);
  SW((c->r[29] + 28u), c->f[0].u);
  c->r[2] = 0x8f00000u;
  c->f[0].u = LW(c->r[2] + 22868u);
  SW((c->r[29] + 32u), c->f[1].u);
  c->r[2] = 0x8f00000u;
  c->f[1].u = LW(c->r[2] + 22872u);
  SW((c->r[29] + 36u), c->f[0].u);
  c->r[2] = 0x8f00000u;
  c->f[0].u = LW(c->r[2] + 22876u);
  SW((c->r[29] + 40u), c->f[1].u);
  c->r[31] = 0x08eff6e8; SW((c->r[29] + 44u), c->f[0].u); psp_call(c, 0x08f02438);
  c->r[31] = 0x08eff6f0;  psp_call(c, 0x08f02440);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 48u; return;
}

void libconv_machine_f_08eff700(CPU *c) {
  TRC(0x08eff700);
  HOOK(0x08eff700);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[4] = 0u + 101u;
  c->r[31] = 0x08eff714; SW((c->r[29] + 8u), c->r[16]); libconv_machine_f_08f0128c(c);
  c->r[31] = 0x08eff71c; c->r[4] = 0u + 4128u; libconv_machine_f_08efd264(c);
  c->r[16] = c->r[2] + 0u;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08eff740; }
  }
  c->r[31] = 0x08eff730; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08f02518);
  c->f[0].u = c->r[2];
  c->f[0].f = (float)c->f[0].i;
  SW((c->r[16] + 32u), c->f[0].u);
  c->r[31] = LW(c->r[29] + 12u);
L_08eff740:;
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

static void libconv_machine_b_08eff74c(CPU *c, uint32_t e_);
void libconv_machine_f_08eff74c(CPU *c) { libconv_machine_b_08eff74c(c, 0x08eff74c); }
void libconv_machine_e_08eff784(CPU *c) { libconv_machine_b_08eff74c(c, 0x08eff784); }
void libconv_machine_e_08eff808(CPU *c) { libconv_machine_b_08eff74c(c, 0x08eff808); }
void libconv_machine_e_08eff864(CPU *c) { libconv_machine_b_08eff74c(c, 0x08eff864); }
void libconv_machine_e_08eff94c(CPU *c) { libconv_machine_b_08eff74c(c, 0x08eff94c); }
void libconv_machine_e_08effa98(CPU *c) { libconv_machine_b_08eff74c(c, 0x08effa98); }
void libconv_machine_e_08effb20(CPU *c) { libconv_machine_b_08eff74c(c, 0x08effb20); }
static void libconv_machine_b_08eff74c(CPU *c, uint32_t e_) {
  TRC(0x08eff74c);
  if (e_ == 0x08eff74c) HOOK(0x08eff74c);
  switch (e_) { case 0x08eff784: goto L_08eff784; case 0x08eff808: goto L_08eff808; case 0x08eff864: goto L_08eff864; case 0x08eff94c: goto L_08eff94c; case 0x08effa98: goto L_08effa98; case 0x08effb20: goto L_08effb20; default: break; }
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[3] = 0x9500000u;
  c->r[6] = LHU(c->r[3] + 24450u);
  c->r[1] = c->r[6] < 6u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08effb70; }
  }
  c->r[4] = 0x8f00000u;
  c->r[4] = c->r[4] + 20656u;
  c->r[3] = c->r[6] << 2;
  c->r[3] = c->r[3] + c->r[4];
  c->r[3] = LW(c->r[3] + 0u);
  { uint32_t t_ = c->r[3]; 
    switch (t_) {
    case 0x08eff784: goto L_08eff784;
    case 0x08eff808: goto L_08eff808;
    case 0x08eff864: goto L_08eff864;
    case 0x08eff94c: goto L_08eff94c;
    case 0x08effa98: goto L_08effa98;
    case 0x08effb20: goto L_08effb20;
    default: psp_call(c, t_); return; }
  }
L_08eff784:;
  c->r[31] = 0x08eff78c; c->r[4] = 0u + 4144u; libconv_machine_f_08efd090(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eff798; c->r[5] = 0u + 1u; psp_call(c, 0x08f030e0);
  c->r[4] = 0x9500000u;
  c->r[5] = c->r[2] + 0u;
  c->r[31] = 0x08eff7a8; c->r[4] = c->r[4] + 24674u; psp_call(c, 0x08f03090);
  c->r[4] = 0x9500000u;
  c->r[31] = 0x08eff7b4; c->r[4] = c->r[4] + 24674u; psp_call(c, 0x08f03290);
  c->r[3] = 0x9500000u;
  SH((c->r[3] + 24670u), c->r[2]);
  c->r[3] = 0x9500000u;
  SH((c->r[3] + 24672u), 0u);
  c->r[3] = 0x9500000u;
  SH((c->r[3] + 25708u), 0u);
  c->r[3] = 0x9500000u;
  c->r[5] = LHU(c->r[3] + 24450u);
  c->r[4] = 0x9500000u;
  c->r[5] = c->r[5] + 1u;
  c->r[3] = 0x8900000u;
  SH((c->r[4] + 24450u), c->r[5]);
  c->r[5] = LW(c->r[3] + 14728u);
  c->r[4] = c->r[5] << 1;
  c->r[3] = 0x88f0000u;
  c->r[4] = c->r[4] + c->r[5];
  c->r[3] = c->r[3] + 4294953060u;
  c->r[4] = c->r[4] << 2;
  c->r[3] = c->r[3] + c->r[4];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[3] + 0u), 0u); if (t_) goto L_08effb6c;
  }
L_08eff808:;
  c->r[31] = 0x08eff810;  psp_call(c, 0x08f03800);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08effb6c;
  }
  c->r[2] = 0x9500000u;
  SH((c->r[2] + 25708u), 0u);
  c->r[2] = 0x9500000u;
  c->r[4] = LBU(c->r[2] + 25698u);
  c->r[3] = 0u + 1u;
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x9500000u;
  SB((c->r[2] + 25698u), c->r[3]);
  c->r[2] = 0x9500000u;
  c->r[3] = LHU(c->r[2] + 24450u);
  c->r[4] = 0u + 25213u;
  c->r[2] = 0x9500000u;
  c->r[3] = c->r[3] + 1u;
  c->r[31] = 0x08eff85c; SH((c->r[2] + 24450u), c->r[3]); psp_call(c, 0x08f038d0);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08effb6c;
  }
L_08eff864:;
  c->r[2] = 0x8900000u;
  c->r[5] = LW(c->r[2] + 14728u);
  c->r[4] = 0x88f0000u;
  c->r[4] = c->r[4] + 4294953060u;
  c->r[2] = 0x41c60000u;
  c->r[3] = c->r[2] | 0x4e6du;
  c->r[2] = c->r[5] << 1;
  c->r[2] = c->r[2] + c->r[5];
  c->r[2] = c->r[2] << 2;
  c->r[5] = c->r[4] + c->r[2];
  c->r[4] = LW(c->r[5] + 0u);
  c->r[2] = 0u + 100u;
  { int64_t p = (int64_t)(int32_t)c->r[4] * (int32_t)c->r[3]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = c->lo;
  SW((c->r[5] + 0u), c->r[3]);
  c->r[3] = c->r[3] + 12345u;
  SW((c->r[5] + 0u), c->r[3]);
  c->r[3] = (c->r[3] >> 16) & 0x7fffu;
  div_(c, (int32_t)c->r[3], (int32_t)c->r[2]);
  c->r[2] = c->hi;
  c->r[31] = 0x08eff8bc; c->r[4] = c->r[2] & 0xffffu; libconv_machine_f_08f0128c(c);
  c->r[3] = 0x9500000u;
  c->r[4] = LHU(c->r[3] + 25708u);
  c->r[3] = 0x9500000u;
  c->r[4] = c->r[4] + 1u;
  SH((c->r[3] + 25708u), c->r[4]);
  c->r[3] = c->r[4] & 0xffffu;
  c->r[3] = (int32_t)c->r[3] < 2;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08effb6c;
  }
  c->r[3] = 0x9500000u;
  c->r[5] = LHU(c->r[3] + 24672u);
  c->r[4] = 0x9500000u;
  c->r[3] = 0x9500000u;
  c->r[5] = c->r[5] + 1u;
  SH((c->r[4] + 24672u), c->r[5]);
  c->r[3] = LHU(c->r[3] + 24670u);
  c->r[4] = c->r[5] & 0xffffu;
  c->r[3] = (int32_t)c->r[4] < (int32_t)c->r[3];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eff940;
  }
  c->r[3] = 0x9500000u;
  c->r[5] = LHU(c->r[3] + 24450u);
  c->r[4] = 0x9500000u;
  c->r[5] = c->r[5] + 1u;
  SH((c->r[4] + 24450u), c->r[5]);
  c->r[3] = 0x9500000u;
  c->r[5] = LBU(c->r[3] + 25698u);
  c->r[4] = 0u & 0x1u;
  c->r[3] = 0u + 4294967294u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x9500000u;
  SB((c->r[3] + 25698u), c->r[4]);
L_08eff940:;
  c->r[3] = 0x9500000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 25708u), 0u); if (t_) goto L_08effb6c;
  }
L_08eff94c:;
  c->r[2] = 0x8900000u;
  c->r[5] = LW(c->r[2] + 14728u);
  c->r[4] = 0x88f0000u;
  c->r[4] = c->r[4] + 4294953060u;
  c->r[2] = 0x41c60000u;
  c->r[3] = c->r[2] | 0x4e6du;
  c->r[2] = c->r[5] << 1;
  c->r[2] = c->r[2] + c->r[5];
  c->r[2] = c->r[2] << 2;
  c->r[5] = c->r[4] + c->r[2];
  c->r[4] = LW(c->r[5] + 0u);
  c->r[2] = 0u + 100u;
  { int64_t p = (int64_t)(int32_t)c->r[4] * (int32_t)c->r[3]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = c->lo;
  SW((c->r[5] + 0u), c->r[3]);
  c->r[3] = c->r[3] + 12345u;
  SW((c->r[5] + 0u), c->r[3]);
  c->r[3] = (c->r[3] >> 16) & 0x7fffu;
  div_(c, (int32_t)c->r[3], (int32_t)c->r[2]);
  c->r[2] = c->hi;
  c->r[31] = 0x08eff9a4; c->r[4] = c->r[2] & 0xffffu; libconv_machine_f_08f0128c(c);
  c->r[3] = 0x9500000u;
  c->r[5] = LHU(c->r[3] + 25708u);
  c->r[3] = 0x9500000u;
  c->r[4] = c->r[5] + 1u;
  c->r[1] = (int32_t)c->r[5] < 25;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    SH((c->r[3] + 25708u), c->r[4]); if (t_) goto L_08effb6c;
  }
  c->r[31] = 0x08eff9c8; c->r[4] = 0u + 4144u; libconv_machine_f_08efd090(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eff9d4; c->r[5] = 0u + 2u; psp_call(c, 0x08f030e0);
  c->r[4] = 0x9500000u;
  c->r[5] = c->r[2] + 0u;
  c->r[31] = 0x08eff9e4; c->r[4] = c->r[4] + 24674u; psp_call(c, 0x08f03090);
  c->r[31] = 0x08eff9ec; c->r[4] = 0u + 101u; libconv_machine_f_08f0128c(c);
  c->r[4] = 0u + 0u;
  c->r[31] = 0x08eff9f8; c->r[5] = 0u + 1u; libconv_machine_f_08f0130c(c);
  c->r[4] = 0x9500000u;
  c->r[31] = 0x08effa04; c->r[4] = c->r[4] + 24674u; psp_call(c, 0x08f03290);
  c->r[3] = 0x9500000u;
  SH((c->r[3] + 24670u), c->r[2]);
  c->r[2] = 0x9500000u;
  SH((c->r[2] + 24672u), 0u);
  c->r[2] = 0x9500000u;
  SH((c->r[2] + 25708u), 0u);
  c->r[2] = 0x9500000u;
  c->r[4] = LBU(c->r[2] + 25698u);
  c->r[3] = 0u + 1u;
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x9500000u;
  SB((c->r[2] + 25698u), c->r[3]);
  c->r[2] = 0x9500000u;
  c->r[3] = LHU(c->r[2] + 24450u);
  c->r[4] = 0u + 25213u;
  c->r[2] = 0x9500000u;
  c->r[3] = c->r[3] + 1u;
  c->r[31] = 0x08effa58; SH((c->r[2] + 24450u), c->r[3]); psp_call(c, 0x08f038e8);
  c->r[3] = 0x9500000u;
  c->r[4] = LBU(c->r[3] + 25716u);
  c->r[3] = c->r[4] << 28;
  c->r[3] = c->r[3] >> 31;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08effb6c;
  }
  c->r[2] = 0u + 4294967289u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = 0u + 2u;
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x9500000u;
  SB((c->r[2] + 25716u), c->r[3]);
  c->r[31] = 0x08effa90; c->r[4] = 0u + 25199u; psp_call(c, 0x08f038d0);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08effb6c;
  }
L_08effa98:;
  c->r[3] = 0x9500000u;
  c->r[4] = LHU(c->r[3] + 25708u);
  c->r[3] = 0x9500000u;
  c->r[4] = c->r[4] + 1u;
  SH((c->r[3] + 25708u), c->r[4]);
  c->r[3] = c->r[4] & 0xffffu;
  c->r[3] = (int32_t)c->r[3] < 2;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08effb6c;
  }
  c->r[3] = 0x9500000u;
  c->r[5] = LHU(c->r[3] + 24672u);
  c->r[4] = 0x9500000u;
  c->r[3] = 0x9500000u;
  c->r[5] = c->r[5] + 1u;
  SH((c->r[4] + 24672u), c->r[5]);
  c->r[3] = LHU(c->r[3] + 24670u);
  c->r[4] = c->r[5] & 0xffffu;
  c->r[3] = (int32_t)c->r[4] < (int32_t)c->r[3];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08effb14;
  }
  c->r[4] = c->r[6] + 1u;
  c->r[3] = 0x9500000u;
  SH((c->r[3] + 24450u), c->r[4]);
  c->r[3] = 0x9500000u;
  c->r[5] = LBU(c->r[3] + 25698u);
  c->r[4] = 0u & 0x1u;
  c->r[3] = 0u + 4294967294u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x9500000u;
  SB((c->r[3] + 25698u), c->r[4]);
L_08effb14:;
  c->r[3] = 0x9500000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 25708u), 0u); if (t_) goto L_08effb6c;
  }
L_08effb20:;
  c->r[3] = 0x9500000u;
  c->r[3] = LBU(c->r[3] + 25716u);
  c->r[3] = c->r[3] << 29;
  c->r[3] = c->r[3] >> 30;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08effb6c;
  }
  c->r[31] = 0x08effb40;  psp_call(c, 0x08f02940);
  c->r[3] = LW(c->r[2] + 4u);
  c->r[3] = c->r[3] & 0x6000u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08effb6c;
  }
  c->r[4] = 0u + 2u;
  c->r[3] = 0x9500000u;
  SH((c->r[3] + 24448u), c->r[4]);
  c->r[3] = 0x9500000u;
  SH((c->r[3] + 24450u), 0u);
  c->r[3] = 0x9500000u;
  SH((c->r[3] + 25708u), 0u);
L_08effb6c:;
  c->r[31] = LW(c->r[29] + 12u);
L_08effb70:;
  c->r[29] = c->r[29] + 16u; return;
}

static void libconv_machine_b_08effb78(CPU *c, uint32_t e_);
void libconv_machine_f_08effb78(CPU *c) { libconv_machine_b_08effb78(c, 0x08effb78); }
void libconv_machine_e_08effbb8(CPU *c) { libconv_machine_b_08effb78(c, 0x08effbb8); }
void libconv_machine_e_08effbdc(CPU *c) { libconv_machine_b_08effb78(c, 0x08effbdc); }
void libconv_machine_e_08effc04(CPU *c) { libconv_machine_b_08effb78(c, 0x08effc04); }
void libconv_machine_e_08effc90(CPU *c) { libconv_machine_b_08effb78(c, 0x08effc90); }
void libconv_machine_e_08effcf4(CPU *c) { libconv_machine_b_08effb78(c, 0x08effcf4); }
void libconv_machine_e_08effd98(CPU *c) { libconv_machine_b_08effb78(c, 0x08effd98); }
static void libconv_machine_b_08effb78(CPU *c, uint32_t e_) {
  TRC(0x08effb78);
  if (e_ == 0x08effb78) HOOK(0x08effb78);
  switch (e_) { case 0x08effbb8: goto L_08effbb8; case 0x08effbdc: goto L_08effbdc; case 0x08effc04: goto L_08effc04; case 0x08effc90: goto L_08effc90; case 0x08effcf4: goto L_08effcf4; case 0x08effd98: goto L_08effd98; default: break; }
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  SW((c->r[29] + 4u), c->r[16]);
  c->r[3] = 0x9500000u;
  c->r[3] = LHU(c->r[3] + 24450u);
  c->r[1] = c->r[3] < 6u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08effe24; }
  }
  c->r[4] = 0x8f00000u;
  c->r[3] = c->r[3] << 2;
  c->r[4] = c->r[4] + 20680u;
  c->r[3] = c->r[3] + c->r[4];
  c->r[3] = LW(c->r[3] + 0u);
  { uint32_t t_ = c->r[3]; 
    switch (t_) {
    case 0x08effbb8: goto L_08effbb8;
    case 0x08effbdc: goto L_08effbdc;
    case 0x08effc04: goto L_08effc04;
    case 0x08effc90: goto L_08effc90;
    case 0x08effcf4: goto L_08effcf4;
    case 0x08effd98: goto L_08effd98;
    default: psp_call(c, t_); return; }
  }
L_08effbb8:;
  c->r[4] = 0u + 1u;
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08effbc8; c->r[6] = 0u + 16u; psp_call(c, 0x08f037f8);
  c->r[2] = 0x9500000u;
  c->r[3] = LHU(c->r[2] + 24450u);
  c->r[2] = 0x9500000u;
  c->r[3] = c->r[3] + 1u;
  SH((c->r[2] + 24450u), c->r[3]);
L_08effbdc:;
  c->r[31] = 0x08effbe4;  psp_call(c, 0x08f03800);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08effe20;
  }
  c->r[3] = 0x9500000u;
  c->r[4] = LHU(c->r[3] + 24450u);
  c->r[3] = 0x9500000u;
  c->r[4] = c->r[4] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 24450u), c->r[4]); if (t_) goto L_08effe20;
  }
L_08effc04:;
  c->r[2] = 0x9500000u;
  c->r[3] = LW(c->r[2] + 25700u);
  c->r[4] = 0u + 1u;
  c->r[2] = 0x9500000u;
  c->r[2] = LW(c->r[2] + 25704u);
  SW((c->r[29] + 16u), c->r[3]);
  c->r[31] = 0x08effc24; SW((c->r[29] + 20u), c->r[2]); libconv_machine_f_08efcf64(c);
  SW((c->r[29] + 24u), c->r[2]);
  c->r[31] = 0x08effc30; c->r[4] = 0u + 2u; libconv_machine_f_08efcf64(c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[2] = 0x9500000u;
  c->r[6] = 0x9500000u;
  c->r[7] = 0x9500000u;
  SW((c->r[2] + 24456u), 0u);
  c->r[4] = 0u + 1u;
  c->r[5] = c->r[29] + 16u;
  c->r[6] = c->r[6] + 24456u;
  c->r[31] = 0x08effc58; c->r[7] = c->r[7] + 24460u; psp_call(c, 0x08f03ba8);
  c->r[3] = 0x9500000u;
  c->r[5] = LBU(c->r[3] + 25716u);
  c->r[4] = 0u + 1u;
  c->r[3] = 0u + 4294967294u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x9500000u;
  SB((c->r[3] + 25716u), c->r[4]);
  c->r[3] = 0x9500000u;
  c->r[4] = LHU(c->r[3] + 24450u);
  c->r[3] = 0x9500000u;
  c->r[4] = c->r[4] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 24450u), c->r[4]); if (t_) goto L_08effe20;
  }
L_08effc90:;
  c->r[31] = 0x08effc98;  psp_call(c, 0x08f03bb0);
  c->r[3] = 0u + 1u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08effe20;
  }
  c->r[31] = 0x08effcac; c->r[4] = 0u + 0u; psp_call(c, 0x08f02c98);
  c->r[4] = 0u + 1u;
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08effcbc; c->r[6] = 0u + 16u; psp_call(c, 0x08f037f0);
  c->r[3] = 0x9500000u;
  c->r[5] = LHU(c->r[3] + 24450u);
  c->r[4] = 0x9500000u;
  c->r[5] = c->r[5] + 1u;
  SH((c->r[4] + 24450u), c->r[5]);
  c->r[3] = 0x9500000u;
  c->r[5] = LBU(c->r[3] + 25716u);
  c->r[4] = 0u & 0x1u;
  c->r[3] = 0u + 4294967294u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x9500000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[3] + 25716u), c->r[4]); if (t_) goto L_08effe20;
  }
L_08effcf4:;
  c->r[31] = 0x08effcfc;  psp_call(c, 0x08f03800);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08effe20;
  }
  c->r[3] = 0x9500000u;
  c->r[3] = LW(c->r[3] + 24456u);
  c->r[1] = (int32_t)c->r[3] < 10;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[17] = 0u + 0u; goto L_08effd30; }
  }
  c->r[3] = 0x9500000u;
  c->r[4] = LHU(c->r[3] + 24450u);
  c->r[3] = 0x9500000u;
  c->r[4] = c->r[4] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 24450u), c->r[4]); if (t_) goto L_08effe20;
  }
L_08effd30:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08effd64;
  }
  c->r[16] = 0x9500000u;
  c->r[16] = c->r[16] + 24448u;
L_08effd40:;
  c->r[4] = LHU(c->r[16] + 12u);
  c->r[31] = 0x08effd4c; c->r[5] = 0u + 0u; psp_call(c, 0x08f02d48);
  c->r[2] = 0x9500000u;
  c->r[2] = LW(c->r[2] + 24456u);
  c->r[17] = c->r[17] + 1u;
  c->r[2] = (int32_t)c->r[17] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + 2u; if (t_) goto L_08effd40;
  }
L_08effd64:;
  c->r[4] = 0x9500000u;
  c->r[4] = c->r[4] + 25720u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08effd78; c->r[6] = 0u + 2000u; psp_call(c, 0x08f01518);
  c->r[4] = 0u + 3u;
  c->r[3] = 0x9500000u;
  SH((c->r[3] + 24448u), c->r[4]);
  c->r[3] = 0x9500000u;
  SH((c->r[3] + 24450u), 0u);
  c->r[3] = 0x9500000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 25708u), 0u); if (t_) goto L_08effe20;
  }
L_08effd98:;
  c->r[31] = 0x08effda0; c->r[4] = 0u + 4144u; libconv_machine_f_08efd090(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08effdac; c->r[5] = 0u + 5u; psp_call(c, 0x08f030e0);
  c->r[4] = 0x9500000u;
  c->r[5] = c->r[2] + 0u;
  c->r[31] = 0x08effdbc; c->r[4] = c->r[4] + 24674u; psp_call(c, 0x08f03090);
  c->r[4] = 0x9500000u;
  c->r[31] = 0x08effdc8; c->r[4] = c->r[4] + 24674u; psp_call(c, 0x08f03290);
  c->r[3] = 0x9500000u;
  SH((c->r[3] + 24670u), c->r[2]);
  c->r[2] = 0x9500000u;
  SH((c->r[2] + 24672u), 0u);
  c->r[2] = 0x9500000u;
  SH((c->r[2] + 24450u), 0u);
  c->r[2] = 0x9500000u;
  SH((c->r[2] + 25708u), 0u);
  c->r[2] = 0x9500000u;
  c->r[4] = LBU(c->r[2] + 25698u);
  c->r[3] = 0u + 1u;
  c->r[5] = 0u + 0u;
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x9500000u;
  SB((c->r[2] + 25698u), c->r[3]);
  c->r[3] = 0u + 7u;
  c->r[2] = 0x9500000u;
  SH((c->r[2] + 24448u), c->r[3]);
  c->r[31] = 0x08effe20; c->r[4] = 0u + 0u; libconv_machine_f_08f0130c(c);
L_08effe20:;
  c->r[31] = LW(c->r[29] + 12u);
L_08effe24:;
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 32u; return;
}

void libconv_machine_f_08effe34(CPU *c) {
  TRC(0x08effe34);
  HOOK(0x08effe34);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  SW((c->r[29] + 0u), c->r[16]);
  c->r[3] = 0x9500000u;
  c->r[4] = LHU(c->r[3] + 24450u);
  c->r[3] = 0u + 3u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x9500000u; goto L_08f00070; }
  }
  c->r[3] = 0u + 2u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0x9500000u; goto L_08f00044; }
  }
  c->r[6] = 0u + 1u;
  { uint32_t a = c->r[4], b = c->r[6]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0x9500000u; goto L_08efff0c; }
  }
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0x9500000u; goto L_08effe84; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08f000c4;
  }
L_08effe84:;
  c->r[3] = LW(c->r[3] + 24456u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[9] = 0u + 0u; if (t_) goto L_08effef4;
  }
  c->r[3] = 0x3c230000u;
  c->r[3] = c->r[3] | 0xd70au;
  c->f[2].u = c->r[3];
  c->r[3] = 0x437a0000u;
  c->r[8] = 0x9500000u;
  c->f[1].u = c->r[3];
  c->r[8] = c->r[8] + 24448u;
  c->r[7] = 0u + 4294967292u;
  c->r[5] = 0x41a00000u;
  c->r[3] = 0x9500000u;
L_08effeb8:;
  c->f[0].u = c->r[9];
  c->f[0].f = (float)c->f[0].i;
  SW((c->r[8] + 1272u), 0u);
  c->r[9] = c->r[9] + 1u;
  c->f[0].f = c->f[2].f * c->f[0].f;
  c->f[0].f = c->f[1].f + c->f[0].f;
  SW((c->r[8] + 1276u), c->f[0].u);
  SW((c->r[8] + 1280u), c->r[5]);
  SW((c->r[8] + 1284u), c->r[6]);
  SW((c->r[8] + 1288u), c->r[7]);
  c->r[4] = LW(c->r[3] + 24456u);
  c->r[8] = c->r[8] + 20u;
  c->r[4] = (int32_t)c->r[9] < (int32_t)c->r[4];
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[7] = c->r[7] + 4294967293u; if (t_) goto L_08effeb8;
  }
L_08effef4:;
  c->r[3] = 0x9500000u;
  c->r[4] = LHU(c->r[3] + 24450u);
  c->r[3] = 0x9500000u;
  c->r[4] = c->r[4] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 24450u), c->r[4]); if (t_) goto L_08f000c0;
  }
L_08efff0c:;
  c->r[3] = LW(c->r[3] + 24456u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[16] = 0u + 0u; if (t_) goto L_08efffe4;
  }
  c->r[17] = 0x9500000u;
  c->r[17] = c->r[17] + 24448u;
L_08efff20:;
  c->r[4] = LW(c->r[17] + 1288u);
  c->r[3] = 0u + 1u;
  c->r[4] = c->r[4] + 1u;
  SW((c->r[17] + 1288u), c->r[4]);
  c->r[4] = LW(c->r[17] + 1284u);
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    c->r[18] = c->r[17] + 1272u; if (t_) goto L_08efff44;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efffcc;
  }
L_08efff44:;
  c->r[3] = LW(c->r[18] + 16u);
  c->r[1] = (int32_t)c->r[3] < 22;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efff64;
  }
  SW((c->r[18] + 16u), 0u);
  c->r[3] = 0u + 2u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[18] + 12u), c->r[3]); if (t_) goto L_08efffcc;
  }
L_08efff64:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = (int32_t)a < 0;
     if (t_) goto L_08efffcc;
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = 0x41270000u; goto L_08efffa0; }
  }
  c->r[31] = 0x08efff7c;  psp_call(c, 0x08f02c48);
  { uint32_t a = c->r[2], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[3] = c->r[2] & 0x3u; if (t_) goto L_08efff90;
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[3] + 25200u; goto L_08efff94; }
  }
  c->r[3] = c->r[3] + 4294967292u;
L_08efff90:;
  c->r[4] = c->r[3] + 25200u;
L_08efff94:;
  c->r[31] = 0x08efff9c;  psp_call(c, 0x08f038d0);
  c->r[3] = 0x41270000u;
L_08efffa0:;
  c->r[3] = c->r[3] | 0x9e7au;
  c->f[0].u = c->r[3];
  c->f[1].u = LW(c->r[18] + 4u);
  c->r[3] = 0x3fb60000u;
  c->r[3] = c->r[3] | 0xdb6eu;
  c->f[0].f = c->f[1].f - c->f[0].f;
  SW((c->r[18] + 4u), c->f[0].u);
  c->f[1].u = LW(c->r[18] + 8u);
  c->f[0].u = c->r[3];
  c->f[0].f = c->f[1].f - c->f[0].f;
  SW((c->r[18] + 8u), c->f[0].u);
L_08efffcc:;
  c->r[3] = 0x9500000u;
  c->r[3] = LW(c->r[3] + 24456u);
  c->r[16] = c->r[16] + 1u;
  c->r[3] = (int32_t)c->r[16] < (int32_t)c->r[3];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 20u; if (t_) goto L_08efff20;
  }
L_08efffe4:;
  c->r[4] = LW(c->r[18] + 12u);
  c->r[3] = 0u + 2u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f000c0;
  }
  c->r[4] = 0u + 0u;
  c->r[31] = 0x08f00000; c->r[5] = 0u + 0u; libconv_machine_f_08f0130c(c);
  c->r[2] = 0x9500000u;
  c->r[4] = LBU(c->r[2] + 25716u);
  c->r[3] = 0u + 4u;
  c->r[2] = 0u + 4294967289u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x9500000u;
  SB((c->r[2] + 25716u), c->r[3]);
  c->r[2] = 0x9500000u;
  c->r[3] = LHU(c->r[2] + 24450u);
  c->r[4] = 0u + 25205u;
  c->r[2] = 0x9500000u;
  c->r[3] = c->r[3] + 1u;
  c->r[31] = 0x08f0003c; SH((c->r[2] + 24450u), c->r[3]); psp_call(c, 0x08f038d0);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f000c0;
  }
L_08f00044:;
  c->r[3] = LBU(c->r[3] + 25716u);
  c->r[3] = c->r[3] << 29;
  c->r[3] = c->r[3] >> 30;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f000c0;
  }
  c->r[3] = 0x9500000u;
  SH((c->r[3] + 25708u), 0u);
  c->r[4] = c->r[4] + 1u;
  c->r[3] = 0x9500000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 24450u), c->r[4]); if (t_) goto L_08f000c0;
  }
L_08f00070:;
  c->r[4] = LHU(c->r[2] + 25708u);
  c->r[3] = 0x9500000u;
  c->r[4] = c->r[4] + 1u;
  SH((c->r[3] + 25708u), c->r[4]);
  c->r[2] = 0x9500000u;
  c->r[3] = LW(c->r[2] + 24456u);
  c->r[4] = c->r[4] & 0xffffu;
  c->r[2] = (int32_t)c->r[4] < (int32_t)c->r[3];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0x9500000u; goto L_08f000b8; }
  }
  c->r[31] = 0x08f000a0; c->r[4] = c->r[3] & 0xffffu; libconv_machine_f_08f0128c(c);
  c->r[4] = 0u + 4u;
  c->r[3] = 0x9500000u;
  SH((c->r[3] + 24448u), c->r[4]);
  c->r[3] = 0x9500000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 24450u), 0u); if (t_) goto L_08f000c0;
  }
L_08f000b8:;
  c->r[31] = 0x08f000c0; c->r[4] = LHU(c->r[2] + 25708u); libconv_machine_f_08f0128c(c);
L_08f000c0:;
  c->r[31] = LW(c->r[29] + 12u);
L_08f000c4:;
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 16u; return;
}

static void libconv_machine_b_08f000d8(CPU *c, uint32_t e_);
void libconv_machine_f_08f000d8(CPU *c) { libconv_machine_b_08f000d8(c, 0x08f000d8); }
void libconv_machine_e_08f00244(CPU *c) { libconv_machine_b_08f000d8(c, 0x08f00244); }
void libconv_machine_e_08f002dc(CPU *c) { libconv_machine_b_08f000d8(c, 0x08f002dc); }
void libconv_machine_e_08f003ac(CPU *c) { libconv_machine_b_08f000d8(c, 0x08f003ac); }
void libconv_machine_e_08f00408(CPU *c) { libconv_machine_b_08f000d8(c, 0x08f00408); }
void libconv_machine_e_08f00548(CPU *c) { libconv_machine_b_08f000d8(c, 0x08f00548); }
void libconv_machine_e_08f005d4(CPU *c) { libconv_machine_b_08f000d8(c, 0x08f005d4); }
void libconv_machine_e_08f00640(CPU *c) { libconv_machine_b_08f000d8(c, 0x08f00640); }
void libconv_machine_e_08f00710(CPU *c) { libconv_machine_b_08f000d8(c, 0x08f00710); }
void libconv_machine_e_08f007d0(CPU *c) { libconv_machine_b_08f000d8(c, 0x08f007d0); }
void libconv_machine_e_08f00820(CPU *c) { libconv_machine_b_08f000d8(c, 0x08f00820); }
void libconv_machine_e_08f008a4(CPU *c) { libconv_machine_b_08f000d8(c, 0x08f008a4); }
void libconv_machine_e_08f00934(CPU *c) { libconv_machine_b_08f000d8(c, 0x08f00934); }
void libconv_machine_e_08f00994(CPU *c) { libconv_machine_b_08f000d8(c, 0x08f00994); }
static void libconv_machine_b_08f000d8(CPU *c, uint32_t e_) {
  TRC(0x08f000d8);
  if (e_ == 0x08f000d8) HOOK(0x08f000d8);
  switch (e_) { case 0x08f00244: goto L_08f00244; case 0x08f002dc: goto L_08f002dc; case 0x08f003ac: goto L_08f003ac; case 0x08f00408: goto L_08f00408; case 0x08f00548: goto L_08f00548; case 0x08f005d4: goto L_08f005d4; case 0x08f00640: goto L_08f00640; case 0x08f00710: goto L_08f00710; case 0x08f007d0: goto L_08f007d0; case 0x08f00820: goto L_08f00820; case 0x08f008a4: goto L_08f008a4; case 0x08f00934: goto L_08f00934; case 0x08f00994: goto L_08f00994; default: break; }
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[18]);
  SW((c->r[29] + 20u), c->r[17]);
  SW((c->r[29] + 16u), c->r[16]);
  SW((c->r[29] + 12u), c->f[21].u);
  SW((c->r[29] + 8u), c->f[20].u);
  c->r[2] = 0x9500000u;
  c->r[3] = LHU(c->r[2] + 24450u);
  c->r[2] = (int32_t)c->r[3] < 2;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f00214;
  }
  c->r[1] = (int32_t)c->r[3] < 8;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00214;
  }
  c->r[31] = 0x08f0011c;  psp_call(c, 0x08f02940);
  c->r[2] = LW(c->r[2] + 4u);
  c->r[2] = c->r[2] & 0x6000u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00214;
  }
  c->r[2] = 0x9500000u;
  c->r[2] = LW(c->r[2] + 24456u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[6] = 0u + 0u; if (t_) goto L_08f0016c;
  }
  c->r[5] = 0x9500000u;
  c->r[5] = c->r[5] + 24448u;
  c->r[4] = 0u + 4u;
  c->r[2] = 0x9500000u;
L_08f0014c:;
  SW((c->r[5] + 1284u), c->r[4]);
  SW((c->r[5] + 1288u), 0u);
  c->r[3] = LW(c->r[2] + 24456u);
  c->r[6] = c->r[6] + 1u;
  c->r[18] = c->r[5] + 1272u;
  c->r[3] = (int32_t)c->r[6] < (int32_t)c->r[3];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[5] = c->r[5] + 20u; if (t_) goto L_08f0014c;
  }
L_08f0016c:;
  c->r[4] = 0u + 6u;
  c->r[31] = 0x08f00178; c->r[5] = 0u + 0u; libconv_machine_f_08f0130c(c);
  c->r[2] = 0x9500000u;
  c->r[4] = LW(c->r[2] + 24456u);
  c->r[6] = 0x9500000u;
  c->r[6] = c->r[6] + 24460u;
  c->r[31] = 0x08f00190; c->r[5] = c->r[4] + 0u; libconv_machine_f_08f0122c(c);
  c->r[3] = 0x9500000u;
  SH((c->r[3] + 24660u), c->r[2]);
  c->r[4] = 0u + 7u;
  c->r[31] = 0x08f001a4; c->r[5] = 0u + 0u; libconv_machine_f_08f0130c(c);
  c->r[31] = 0x08f001ac; c->r[4] = 0u + 25206u; psp_call(c, 0x08f038e8);
  c->r[2] = 0x9500000u;
  c->r[4] = LBU(c->r[2] + 25718u);
  c->r[3] = 0u + 2u;
  c->r[2] = 0u + 4294967292u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x9500000u;
  SB((c->r[2] + 25718u), c->r[3]);
  c->r[4] = 0u + 1u;
  c->r[3] = 0u + 255u;
  c->r[2] = 0x9500000u;
  SB((c->r[2] + 25717u), c->r[3]);
  c->r[31] = 0x08f001e4; c->r[5] = c->r[4] + 0u; libconv_machine_f_08f0130c(c);
  c->r[4] = 0u + 2u;
  c->r[31] = 0x08f001f0; c->r[5] = 0u + 1u; libconv_machine_f_08f0130c(c);
  c->r[2] = 0x9500000u;
  SB((c->r[2] + 24662u), 0u);
  c->r[2] = 0x9500000u;
  SB((c->r[2] + 24663u), 0u);
  c->r[2] = 0x9500000u;
  SH((c->r[2] + 25708u), 0u);
  c->r[3] = 0u + 8u;
  c->r[2] = 0x9500000u;
  SH((c->r[2] + 24450u), c->r[3]);
L_08f00214:;
  c->r[2] = 0x9500000u;
  c->r[2] = LHU(c->r[2] + 24450u);
  c->r[1] = c->r[2] < 13u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00ab8;
  }
  c->r[4] = 0x8f00000u;
  c->r[4] = c->r[4] + 20704u;
  c->r[3] = c->r[2] << 2;
  c->r[3] = c->r[3] + c->r[4];
  c->r[3] = LW(c->r[3] + 0u);
  { uint32_t t_ = c->r[3]; 
    switch (t_) {
    case 0x08f00244: goto L_08f00244;
    case 0x08f002dc: goto L_08f002dc;
    case 0x08f003ac: goto L_08f003ac;
    case 0x08f00408: goto L_08f00408;
    case 0x08f00548: goto L_08f00548;
    case 0x08f005d4: goto L_08f005d4;
    case 0x08f00640: goto L_08f00640;
    case 0x08f00710: goto L_08f00710;
    case 0x08f007d0: goto L_08f007d0;
    case 0x08f00820: goto L_08f00820;
    case 0x08f008a4: goto L_08f008a4;
    case 0x08f00934: goto L_08f00934;
    case 0x08f00994: goto L_08f00994;
    default: psp_call(c, t_); return; }
  }
L_08f00244:;
  c->r[31] = 0x08f0024c; c->r[4] = 0u + 4144u; libconv_machine_f_08efd090(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08f00258; c->r[5] = 0u + 4u; psp_call(c, 0x08f030e0);
  c->r[4] = 0x9500000u;
  c->r[5] = c->r[2] + 0u;
  c->r[31] = 0x08f00268; c->r[4] = c->r[4] + 24674u; psp_call(c, 0x08f03090);
  c->r[4] = 0x9500000u;
  c->r[31] = 0x08f00274; c->r[4] = c->r[4] + 24674u; psp_call(c, 0x08f03290);
  c->r[3] = 0x9500000u;
  SH((c->r[3] + 24670u), c->r[2]);
  c->r[2] = 0x9500000u;
  SH((c->r[2] + 24672u), 0u);
  c->r[2] = 0x9500000u;
  SH((c->r[2] + 25708u), 0u);
  c->r[2] = 0x9500000u;
  c->r[4] = LBU(c->r[2] + 25698u);
  c->r[3] = 0u + 1u;
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x9500000u;
  SB((c->r[2] + 25698u), c->r[3]);
  c->r[2] = 0x9500000u;
  c->r[4] = LHU(c->r[2] + 24450u);
  c->r[3] = 0x9500000u;
  c->r[2] = 0x9500000u;
  SH((c->r[2] + 24660u), 0u);
  c->r[2] = c->r[4] + 1u;
  SH((c->r[3] + 24450u), c->r[2]);
  c->r[2] = 0x9500000u;
  SB((c->r[2] + 24662u), 0u);
  c->r[2] = 0x9500000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 24663u), 0u); if (t_) goto L_08f00ab8;
  }
L_08f002dc:;
  c->r[3] = 0x9500000u;
  c->r[4] = LHU(c->r[3] + 25708u);
  c->r[3] = 0x9500000u;
  c->r[4] = c->r[4] + 1u;
  SH((c->r[3] + 25708u), c->r[4]);
  c->r[3] = c->r[4] & 0xffffu;
  c->r[3] = (int32_t)c->r[3] < 2;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f00ab8;
  }
  c->r[3] = 0x9500000u;
  c->r[5] = LHU(c->r[3] + 24672u);
  c->r[4] = 0x9500000u;
  c->r[3] = 0x9500000u;
  c->r[5] = c->r[5] + 1u;
  SH((c->r[4] + 24672u), c->r[5]);
  c->r[3] = LHU(c->r[3] + 24670u);
  c->r[4] = c->r[5] & 0xffffu;
  c->r[3] = (int32_t)c->r[4] < (int32_t)c->r[3];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f003a0;
  }
  c->r[3] = c->r[2] + 1u;
  c->r[2] = 0x9500000u;
  SH((c->r[2] + 24450u), c->r[3]);
  c->r[2] = 0x9500000u;
  c->r[4] = LBU(c->r[2] + 25698u);
  c->r[3] = 0u & 0x1u;
  c->r[5] = 0u + 3u;
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x9500000u;
  SB((c->r[2] + 25698u), c->r[3]);
  c->r[2] = 0x9500000u;
  c->r[4] = LBU(c->r[2] + 25718u);
  c->r[3] = 0u + 1u;
  c->r[2] = 0u + 4294967292u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x9500000u;
  SB((c->r[2] + 25718u), c->r[3]);
  c->r[2] = 0x9500000u;
  SB((c->r[2] + 25717u), 0u);
  c->r[31] = 0x08f0038c; c->r[4] = 0u + 4u; libconv_machine_f_08f0130c(c);
  c->r[4] = 0u + 5u;
  c->r[31] = 0x08f00398; c->r[5] = 0u + 1u; libconv_machine_f_08f0130c(c);
  c->r[31] = 0x08f003a0; c->r[4] = 0u + 25206u; psp_call(c, 0x08f038d0);
L_08f003a0:;
  c->r[2] = 0x9500000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 25708u), 0u); if (t_) goto L_08f00ab8;
  }
L_08f003ac:;
  c->r[2] = 0x9500000u;
  c->r[2] = LW(c->r[2] + 24456u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[5] = 0u + 0u; if (t_) goto L_08f003f0;
  }
  c->r[7] = 0x9500000u;
  c->r[7] = c->r[7] + 24448u;
  c->r[6] = 0u + 4294967292u;
  c->r[4] = 0u + 3u;
  c->r[2] = 0x9500000u;
L_08f003d0:;
  SW((c->r[7] + 1284u), c->r[4]);
  SW((c->r[7] + 1288u), c->r[6]);
  c->r[3] = LW(c->r[2] + 24456u);
  c->r[5] = c->r[5] + 1u;
  c->r[7] = c->r[7] + 20u;
  c->r[3] = (int32_t)c->r[5] < (int32_t)c->r[3];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[6] = c->r[6] + 4294967293u; if (t_) goto L_08f003d0;
  }
L_08f003f0:;
  c->r[2] = 0x9500000u;
  c->r[3] = LHU(c->r[2] + 24450u);
  c->r[2] = 0x9500000u;
  c->r[3] = c->r[3] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 24450u), c->r[3]); if (t_) goto L_08f00ab8;
  }
L_08f00408:;
  c->r[2] = 0x9500000u;
  c->r[2] = LW(c->r[2] + 24456u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[16] = 0u + 0u; if (t_) goto L_08f0051c;
  }
  c->r[17] = 0x9500000u;
  c->r[17] = c->r[17] + 24448u;
L_08f00420:;
  c->r[2] = LW(c->r[17] + 1288u);
  c->r[18] = c->r[17] + 1272u;
  c->r[3] = c->r[2] + 1u;
  c->r[1] = (int32_t)c->r[3] < 22;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    SW((c->r[17] + 1288u), c->r[3]); if (t_) goto L_08f00448;
  }
  c->r[2] = 0u + 4u;
  SW((c->r[18] + 12u), c->r[2]);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[18] + 16u), 0u); if (t_) goto L_08f00504;
  }
L_08f00448:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08f00504;
  }
  c->r[2] = c->r[3] << 2;
  c->r[3] = c->r[2] + c->r[3];
  c->r[2] = c->r[3] << 2;
  c->r[2] = c->r[3] + c->r[2];
  c->r[3] = c->r[2] << 2;
  c->r[2] = 0x30c30000u;
  c->r[2] = c->r[2] | 0xc31u;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[3]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[4] = c->r[3] >> 31;
  c->r[3] = c->hi;
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 2);
  c->r[2] = 0u + 100u;
  c->r[3] = c->r[3] + c->r[4];
  c->r[2] = c->r[2] - c->r[3];
  c->f[0].u = c->r[2];
  c->r[31] = 0x08f00494; c->f[21].f = (float)c->f[0].i; psp_call(c, 0x08f02c48);
  c->r[3] = 0u + 10u;
  div_(c, (int32_t)c->r[2], (int32_t)c->r[3]);
  c->r[4] = LW(c->r[18] + 16u);
  c->r[5] = 0u + 20u;
  c->r[2] = 0x40490000u;
  c->r[2] = c->r[2] | 0xfdbu;
  c->f[1].u = c->r[2];
  c->r[2] = 0x43340000u;
  c->f[0].u = c->r[2];
  c->r[2] = c->hi;
  c->r[2] = c->r[5] - c->r[2];
  { int64_t p = (int64_t)(int32_t)c->r[4] * (int32_t)c->r[2]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = 0u + 360u;
  c->r[2] = c->lo;
  div_(c, (int32_t)c->r[2], (int32_t)c->r[3]);
  c->r[2] = c->hi;
  c->f[2].u = c->r[2];
  c->f[2].f = (float)c->f[2].i;
  c->f[1].f = c->f[1].f * c->f[2].f;
  c->f[20].f = c->f[1].f / c->f[0].f;
  c->r[31] = 0x08f004ec; c->f[12].u = c->f[20].u; psp_call(c, 0x08f02208);
  c->f[0].f = c->f[21].f * c->f[0].f;
  c->f[12].u = c->f[20].u;
  c->r[31] = 0x08f004fc; SW((c->r[18] + 0u), c->f[0].u); psp_call(c, 0x08f02268);
  c->f[0].f = c->f[21].f * c->f[0].f;
  SW((c->r[18] + 4u), c->f[0].u);
L_08f00504:;
  c->r[2] = 0x9500000u;
  c->r[2] = LW(c->r[2] + 24456u);
  c->r[16] = c->r[16] + 1u;
  c->r[2] = (int32_t)c->r[16] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 20u; if (t_) goto L_08f00420;
  }
L_08f0051c:;
  c->r[2] = LW(c->r[18] + 12u);
  c->r[4] = 0u + 4u;
  { uint32_t a = c->r[2], b = c->r[4]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f00548;
  }
  c->r[31] = 0x08f00534; c->r[5] = c->r[4] + 0u; libconv_machine_f_08f0130c(c);
  c->r[2] = 0x9500000u;
  c->r[3] = LHU(c->r[2] + 24450u);
  c->r[2] = 0x9500000u;
  c->r[3] = c->r[3] + 1u;
  SH((c->r[2] + 24450u), c->r[3]);
L_08f00548:;
  c->r[2] = 0x9500000u;
  c->r[4] = LHU(c->r[2] + 25708u);
  c->r[3] = 0x9500000u;
  c->r[4] = c->r[4] + 1u;
  c->r[2] = 0x9500000u;
  SH((c->r[3] + 25708u), c->r[4]);
  c->r[3] = LHU(c->r[2] + 25708u);
  c->r[2] = 0u + 45u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f0057c;
  }
  c->r[4] = 0u + 6u;
  c->r[31] = 0x08f0057c; c->r[5] = 0u + 1u; libconv_machine_f_08f0130c(c);
L_08f0057c:;
  c->r[2] = 0x9500000u;
  c->r[2] = LHU(c->r[2] + 25708u);
  c->r[1] = (int32_t)c->r[2] < 337;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f00ab8;
  }
  c->r[4] = 0u + 4u;
  c->r[31] = 0x08f0059c; c->r[5] = 0u + 5u; libconv_machine_f_08f0130c(c);
  c->r[4] = 0u + 6u;
  c->r[31] = 0x08f005a8; c->r[5] = 0u + 0u; libconv_machine_f_08f0130c(c);
  c->r[4] = 0u + 7u;
  c->r[31] = 0x08f005b4; c->r[5] = 0u + 1u; libconv_machine_f_08f0130c(c);
  c->r[2] = 0x9500000u;
  SH((c->r[2] + 25708u), 0u);
  c->r[2] = 0x9500000u;
  c->r[3] = LHU(c->r[2] + 24450u);
  c->r[2] = 0x9500000u;
  c->r[3] = c->r[3] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 24450u), c->r[3]); if (t_) goto L_08f00ab8;
  }
L_08f005d4:;
  c->r[2] = 0x9500000u;
  c->r[3] = LHU(c->r[2] + 25708u);
  c->r[4] = 0u + 7u;
  c->r[3] = c->r[3] + 1u;
  c->r[2] = 0x9500000u;
  SH((c->r[2] + 25708u), c->r[3]);
  c->r[31] = 0x08f005f4; c->r[16] = c->r[3] & 0xffffu; libconv_machine_f_08f0139c(c);
  c->r[2] = (int32_t)c->r[16] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f00ab8;
  }
  c->r[2] = 0x9500000u;
  c->r[4] = LW(c->r[2] + 24456u);
  c->r[6] = 0x9500000u;
  c->r[6] = c->r[6] + 24460u;
  c->r[31] = 0x08f00618; c->r[5] = c->r[4] + 0u; libconv_machine_f_08f0122c(c);
  c->r[3] = 0x9500000u;
  SH((c->r[3] + 24660u), c->r[2]);
  c->r[2] = 0x9500000u;
  SH((c->r[2] + 25708u), 0u);
  c->r[2] = 0x9500000u;
  c->r[3] = LHU(c->r[2] + 24450u);
  c->r[2] = 0x9500000u;
  c->r[3] = c->r[3] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 24450u), c->r[3]); if (t_) goto L_08f00ab8;
  }
L_08f00640:;
  c->r[2] = 0x9500000u;
  c->r[3] = LHU(c->r[2] + 25708u);
  c->r[4] = 0u + 7u;
  c->r[2] = 0x9500000u;
  c->r[3] = c->r[3] + 1u;
  c->r[31] = 0x08f0065c; SH((c->r[2] + 25708u), c->r[3]); libconv_machine_f_08f0139c(c);
  c->r[3] = 0u + 128u;
  div_(c, (int32_t)c->r[3], (int32_t)c->r[2]);
  c->r[4] = 0u + 7u;
  c->r[2] = 0x9500000u;
  c->r[3] = LHU(c->r[2] + 25708u);
  c->r[5] = c->lo;
  { int64_t p = (int64_t)(int32_t)c->r[3] * (int32_t)c->r[5]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[2] = 0x9500000u;
  c->r[3] = c->lo;
  c->r[31] = 0x08f00688; SB((c->r[2] + 24662u), c->r[3]); libconv_machine_f_08f0139c(c);
  c->r[3] = 0u + 64u;
  div_(c, (int32_t)c->r[3], (int32_t)c->r[2]);
  c->r[4] = 0u + 7u;
  c->r[2] = 0x9500000u;
  c->r[16] = LHU(c->r[2] + 25708u);
  c->r[3] = c->lo;
  { int64_t p = (int64_t)(int32_t)c->r[16] * (int32_t)c->r[3]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[2] = 0x9500000u;
  c->r[3] = c->lo;
  c->r[3] = c->r[3] + 64u;
  c->r[31] = 0x08f006b8; SB((c->r[2] + 24663u), c->r[3]); libconv_machine_f_08f0139c(c);
  c->r[2] = (int32_t)c->r[16] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f00ab8;
  }
  c->r[4] = 0u + 7u;
  c->r[31] = 0x08f006d0; c->r[5] = 0u + 0u; libconv_machine_f_08f0130c(c);
  c->r[3] = 0u + 128u;
  c->r[2] = 0x9500000u;
  SB((c->r[2] + 24662u), c->r[3]);
  c->r[2] = 0x9500000u;
  SH((c->r[2] + 25708u), 0u);
  c->r[2] = 0x9500000u;
  c->r[3] = LHU(c->r[2] + 24450u);
  c->r[4] = 0u + 25206u;
  c->r[2] = 0x9500000u;
  c->r[3] = c->r[3] + 1u;
  c->r[31] = 0x08f00700; SH((c->r[2] + 24450u), c->r[3]); psp_call(c, 0x08f038e8);
  c->r[31] = 0x08f00708; c->r[4] = 0u + 25209u; psp_call(c, 0x08f038d0);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00ab8;
  }
L_08f00710:;
  c->r[2] = 0x9500000u;
  c->r[4] = LHU(c->r[2] + 25708u);
  c->r[3] = 0x9500000u;
  c->r[4] = c->r[4] + 1u;
  SH((c->r[3] + 25708u), c->r[4]);
  c->r[2] = 0x9500000u;
  c->r[5] = LHU(c->r[2] + 25708u);
  c->r[3] = 0u + 128u;
  c->r[4] = c->r[5] << 2;
  c->r[4] = c->r[4] + c->r[5];
  c->r[2] = 0x9500000u;
  c->r[3] = c->r[3] - c->r[4];
  SB((c->r[2] + 24662u), c->r[3]);
  c->r[2] = c->r[5] << 1;
  c->r[4] = c->r[2] + 128u;
  c->r[2] = 0x9500000u;
  c->r[3] = (int32_t)c->r[5] < 24;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    SB((c->r[2] + 24663u), c->r[4]); if (t_) goto L_08f00ab8;
  }
  c->r[2] = 0x9500000u;
  c->r[4] = LBU(c->r[2] + 25718u);
  c->r[3] = 0u + 2u;
  c->r[2] = 0u + 4294967292u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x9500000u;
  SB((c->r[2] + 25718u), c->r[3]);
  c->r[4] = 0u + 1u;
  c->r[3] = 0u + 255u;
  c->r[2] = 0x9500000u;
  SB((c->r[2] + 25717u), c->r[3]);
  c->r[31] = 0x08f00794; c->r[5] = c->r[4] + 0u; libconv_machine_f_08f0130c(c);
  c->r[4] = 0u + 2u;
  c->r[31] = 0x08f007a0; c->r[5] = 0u + 1u; libconv_machine_f_08f0130c(c);
  c->r[2] = 0x9500000u;
  SB((c->r[2] + 24662u), 0u);
  c->r[2] = 0x9500000u;
  SB((c->r[2] + 24663u), 0u);
  c->r[2] = 0x9500000u;
  SH((c->r[2] + 25708u), 0u);
  c->r[2] = 0x9500000u;
  c->r[3] = LHU(c->r[2] + 24450u);
  c->r[2] = 0x9500000u;
  c->r[3] = c->r[3] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 24450u), c->r[3]); if (t_) goto L_08f00ab8;
  }
L_08f007d0:;
  c->r[2] = 0x9500000u;
  c->r[3] = LHU(c->r[2] + 25708u);
  c->r[2] = 0x9500000u;
  c->r[3] = c->r[3] + 1u;
  SH((c->r[2] + 25708u), c->r[3]);
  c->r[2] = c->r[3] & 0xffffu;
  c->r[2] = (int32_t)c->r[2] < 64;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f00ab8;
  }
  c->r[4] = 0u + 5u;
  c->r[31] = 0x08f00800; c->r[5] = 0u + 0u; libconv_machine_f_08f0130c(c);
  c->r[2] = 0x9500000u;
  SH((c->r[2] + 25708u), 0u);
  c->r[2] = 0x9500000u;
  c->r[3] = LHU(c->r[2] + 24450u);
  c->r[2] = 0x9500000u;
  c->r[3] = c->r[3] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 24450u), c->r[3]); if (t_) goto L_08f00ab8;
  }
L_08f00820:;
  c->r[3] = 0x9500000u;
  c->r[4] = LHU(c->r[3] + 25708u);
  c->r[3] = 0x9500000u;
  c->r[4] = c->r[4] + 1u;
  SH((c->r[3] + 25708u), c->r[4]);
  c->r[3] = c->r[4] & 0xffffu;
  c->r[3] = (int32_t)c->r[3] < 32;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f00ab8;
  }
  c->r[3] = c->r[2] + 1u;
  c->r[4] = 0u + 1u;
  c->r[2] = 0x9500000u;
  SW((c->r[2] + 27732u), c->r[4]);
  c->r[2] = 0xbe990000u;
  c->r[4] = c->r[2] | 0x999au;
  c->r[2] = 0x9500000u;
  SW((c->r[2] + 27720u), c->r[4]);
  c->r[2] = 0x42510000u;
  c->r[4] = c->r[2] | 0x999au;
  c->r[2] = 0x9500000u;
  SW((c->r[2] + 27724u), c->r[4]);
  c->r[2] = 0x411e0000u;
  c->r[4] = c->r[2] | 0x6666u;
  c->r[2] = 0x9500000u;
  SW((c->r[2] + 27728u), c->r[4]);
  c->r[2] = 0x9500000u;
  SH((c->r[2] + 25708u), 0u);
  c->r[2] = 0x9500000u;
  SH((c->r[2] + 24450u), c->r[3]);
  c->r[31] = 0x08f0089c; c->r[4] = 0u + 25211u; psp_call(c, 0x08f038d0);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00ab8;
  }
L_08f008a4:;
  c->r[2] = 0x9500000u;
  c->f[1].u = LW(c->r[2] + 27724u);
  c->r[3] = 0x9500000u;
  c->r[2] = 0x3f2a0000u;
  c->r[2] = c->r[2] | 0xaaabu;
  c->f[0].u = c->r[2];
  c->f[0].f = c->f[1].f + c->f[0].f;
  c->r[2] = 0x9500000u;
  c->f[1].u = LW(c->r[2] + 27728u);
  SW((c->r[3] + 27724u), c->f[0].u);
  c->r[3] = 0x9500000u;
  c->r[2] = 0x3cf50000u;
  c->r[2] = c->r[2] | 0xc28fu;
  c->f[0].u = c->r[2];
  c->f[0].f = c->f[1].f - c->f[0].f;
  c->r[2] = 0x9500000u;
  c->r[4] = LHU(c->r[2] + 25708u);
  SW((c->r[3] + 27728u), c->f[0].u);
  c->r[2] = 0x9500000u;
  c->r[3] = c->r[4] + 1u;
  SH((c->r[2] + 25708u), c->r[3]);
  c->r[2] = c->r[3] & 0xffffu;
  c->r[2] = (int32_t)c->r[2] < 24;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f00ab8;
  }
  c->r[4] = 0u + 4u;
  c->r[31] = 0x08f00914; c->r[5] = 0u + 0u; libconv_machine_f_08f0130c(c);
  c->r[2] = 0x9500000u;
  SH((c->r[2] + 25708u), 0u);
  c->r[2] = 0x9500000u;
  c->r[3] = LHU(c->r[2] + 24450u);
  c->r[2] = 0x9500000u;
  c->r[3] = c->r[3] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 24450u), c->r[3]); if (t_) goto L_08f00ab8;
  }
L_08f00934:;
  c->r[2] = 0x9500000u;
  c->r[4] = LHU(c->r[2] + 25708u);
  c->r[3] = 0x9500000u;
  c->r[4] = c->r[4] + 1u;
  c->r[2] = 0x9500000u;
  SH((c->r[3] + 25708u), c->r[4]);
  c->r[2] = LHU(c->r[2] + 25708u);
  c->r[2] = (int32_t)c->r[2] < 16;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f00ab8;
  }
  c->r[4] = 0u + 8u;
  c->r[31] = 0x08f00968; c->r[5] = 0u + 1u; libconv_machine_f_08f0130c(c);
  c->r[2] = 0x9500000u;
  SH((c->r[2] + 25708u), 0u);
  c->r[2] = 0x9500000u;
  c->r[3] = LHU(c->r[2] + 24450u);
  c->r[4] = 0u + 25212u;
  c->r[2] = 0x9500000u;
  c->r[3] = c->r[3] + 1u;
  c->r[31] = 0x08f0098c; SH((c->r[2] + 24450u), c->r[3]); psp_call(c, 0x08f038d0);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00ab8;
  }
L_08f00994:;
  c->r[2] = 0x9500000u;
  c->r[4] = LHU(c->r[2] + 25708u);
  c->r[3] = 0x9500000u;
  c->r[2] = 0x9500000u;
  c->f[1].u = LW(c->r[2] + 27720u);
  c->r[4] = c->r[4] + 1u;
  SH((c->r[3] + 25708u), c->r[4]);
  c->r[2] = 0x3ee40000u;
  c->r[2] = c->r[2] | 0x4444u;
  c->f[0].u = c->r[2];
  c->f[0].f = c->f[1].f + c->f[0].f;
  c->r[2] = 0x9500000u;
  c->r[3] = 0x9500000u;
  c->f[1].u = LW(c->r[2] + 27724u);
  SW((c->r[3] + 27720u), c->f[0].u);
  c->r[3] = 0x9500000u;
  c->r[2] = 0x40950000u;
  c->r[2] = c->r[2] | 0x5555u;
  c->f[0].u = c->r[2];
  c->f[0].f = c->f[1].f + c->f[0].f;
  c->r[2] = 0x9500000u;
  c->f[1].u = LW(c->r[2] + 27728u);
  SW((c->r[3] + 27724u), c->f[0].u);
  c->r[3] = 0x9500000u;
  c->r[2] = 0x3e880000u;
  c->r[2] = c->r[2] | 0x8889u;
  c->f[0].u = c->r[2];
  c->f[0].f = c->f[1].f - c->f[0].f;
  c->r[2] = 0x9500000u;
  c->f[1].u = LW(c->r[2] + 27736u);
  SW((c->r[3] + 27728u), c->f[0].u);
  c->r[3] = 0x9500000u;
  c->r[2] = 0x40700000u;
  c->f[0].u = c->r[2];
  c->f[0].f = c->f[1].f + c->f[0].f;
  c->r[2] = 0x9500000u;
  c->f[1].u = LW(c->r[2] + 27740u);
  SW((c->r[3] + 27736u), c->f[0].u);
  c->r[3] = 0x9500000u;
  c->r[2] = 0x40f00000u;
  c->f[0].u = c->r[2];
  c->r[2] = 0x9500000u;
  c->f[0].f = c->f[1].f + c->f[0].f;
  c->r[2] = LHU(c->r[2] + 25708u);
  c->r[2] = (int32_t)c->r[2] < 21;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    SW((c->r[3] + 27740u), c->f[0].u); if (t_) goto L_08f00a5c;
  }
  c->r[4] = 0u + 8u;
  c->r[31] = 0x08f00a5c; c->r[5] = 0u + 0u; libconv_machine_f_08f0130c(c);
L_08f00a5c:;
  c->r[2] = 0x9500000u;
  c->r[2] = LHU(c->r[2] + 25708u);
  c->r[2] = (int32_t)c->r[2] < 24;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f00ab8;
  }
  c->r[2] = 0x9500000u;
  SH((c->r[2] + 24672u), 0u);
  c->r[4] = 0u + 1u;
  c->r[31] = 0x08f00a84; c->r[5] = 0u + 0u; libconv_machine_f_08f0130c(c);
  c->r[4] = 0u + 2u;
  c->r[31] = 0x08f00a90; c->r[5] = 0u + 0u; libconv_machine_f_08f0130c(c);
  c->r[3] = 0u + 5u;
  c->r[2] = 0x9500000u;
  SH((c->r[2] + 24448u), c->r[3]);
  c->r[2] = 0x9500000u;
  SH((c->r[2] + 24450u), 0u);
  c->r[2] = 0x9500000u;
  SH((c->r[2] + 25708u), 0u);
  c->r[3] = 0u + 480u;
  c->r[2] = 0x9500000u;
  SH((c->r[2] + 24666u), c->r[3]);
L_08f00ab8:;
  c->r[31] = 0x08f00ac0;  libconv_machine_f_08f01408(c);
  c->r[31] = LW(c->r[29] + 28u);
  c->r[18] = LW(c->r[29] + 24u);
  c->r[17] = LW(c->r[29] + 20u);
  c->r[16] = LW(c->r[29] + 16u);
  c->f[21].u = LW(c->r[29] + 12u);
  c->f[20].u = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 32u; return;
}

void libconv_machine_f_08f00ae0(CPU *c) {
  TRC(0x08f00ae0);
  HOOK(0x08f00ae0);
  c->r[29] = c->r[29] + 4294967200u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  SW((c->r[29] + 16u), c->r[17]);
  SW((c->r[29] + 12u), c->r[16]);
  c->r[3] = 0x9500000u;
  c->r[4] = LHU(c->r[3] + 24450u);
  c->r[3] = 0u + 12u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00fe4;
  }
  c->r[3] = 0u + 11u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00f84;
  }
  c->r[3] = 0u + 10u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00e68;
  }
  c->r[3] = 0u + 3u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0x9500000u; goto L_08f00d8c; }
  }
  c->r[3] = 0u + 2u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00ce0;
  }
  c->r[3] = 0u + 1u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0x9500000u; goto L_08f00bf8; }
  }
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0x9500000u; goto L_08f00b58; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 28u); if (t_) goto L_08f01004;
  }
L_08f00b58:;
  c->r[5] = LBU(c->r[3] + 27744u);
  c->r[4] = 0x9500000u;
  c->r[5] = c->r[5] + 10u;
  c->r[3] = 0x9500000u;
  SB((c->r[4] + 27744u), c->r[5]);
  c->r[3] = LBU(c->r[3] + 27744u);
  c->r[3] = (int32_t)c->r[3] < 160;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f01000;
  }
  c->r[2] = 0x9500000u;
  c->r[31] = 0x08f00b88; c->r[4] = LHU(c->r[2] + 24660u); psp_call(c, 0x08f03340);
  c->r[4] = 0u + 18u;
  c->r[17] = c->r[2] + 0u;
  c->r[31] = 0x08f00b98; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08f03178);
  c->r[4] = 0u + 30720u;
  c->r[31] = 0x08f00ba4; c->r[5] = c->r[17] + 0u; psp_call(c, 0x08f031c0);
  c->r[16] = c->r[2] & 0xffu;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08f00bb4; c->r[5] = 0u + 18u; psp_call(c, 0x08f03178);
  c->r[31] = 0x08f00bbc; c->r[4] = c->r[17] + 0u; psp_call(c, 0x08f03198);
  c->r[3] = 0x9500000u;
  SB((c->r[3] + 24668u), c->r[16]);
  c->r[3] = c->r[2] >> 6;
  c->r[4] = c->r[3] + 2u;
  c->r[3] = 0x9500000u;
  SH((c->r[3] + 24664u), c->r[4]);
  c->r[4] = 0u + 160u;
  c->r[3] = 0x9500000u;
  SB((c->r[3] + 27744u), c->r[4]);
  c->r[3] = 0x9500000u;
  c->r[4] = LHU(c->r[3] + 24450u);
  c->r[3] = 0x9500000u;
  c->r[4] = c->r[4] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 24450u), c->r[4]); if (t_) goto L_08f01000;
  }
L_08f00bf8:;
  c->r[5] = LHU(c->r[3] + 25708u);
  c->r[4] = 0x9500000u;
  c->r[5] = c->r[5] + 1u;
  SH((c->r[4] + 25708u), c->r[5]);
  c->r[3] = 0x9500000u;
  c->r[6] = LHU(c->r[3] + 25708u);
  c->r[4] = 0u + 480u;
  c->r[3] = 0x9500000u;
  c->r[3] = LHU(c->r[3] + 24664u);
  c->r[3] = c->r[4] - c->r[3];
  { uint32_t a = c->r[3], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[5] = (uint32_t)((int32_t)c->r[3] >> 1); if (t_) goto L_08f00c30;
  }
  c->r[3] = c->r[3] + 1u;
  c->r[5] = (uint32_t)((int32_t)c->r[3] >> 1);
L_08f00c30:;
  { int64_t p = (int64_t)(int32_t)c->r[6] * (int32_t)c->r[6]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[4] = 0u + 480u;
  c->r[4] = c->r[4] - c->r[5];
  c->r[3] = c->lo;
  { int64_t p = (int64_t)(int32_t)c->r[4] * (int32_t)c->r[3]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[4] = c->lo;
  { uint32_t a = c->r[4], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[3] = (uint32_t)((int32_t)c->r[4] >> 8); if (t_) goto L_08f00c58;
  }
  c->r[3] = c->r[4] + 255u;
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 8);
L_08f00c58:;
  c->r[5] = 0u + 480u;
  c->r[4] = c->r[5] - c->r[3];
  c->r[3] = 0x9500000u;
  SH((c->r[3] + 24666u), c->r[4]);
  c->r[3] = 0x9500000u;
  c->r[3] = LHU(c->r[3] + 25708u);
  c->r[3] = (int32_t)c->r[3] < 16;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f01000;
  }
  c->r[3] = 0x9500000u;
  c->r[3] = LHU(c->r[3] + 24664u);
  c->r[3] = c->r[5] - c->r[3];
  { uint32_t a = c->r[3], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[4] = (uint32_t)((int32_t)c->r[3] >> 1); if (t_) goto L_08f00c98;
  }
  c->r[3] = c->r[3] + 1u;
  c->r[4] = (uint32_t)((int32_t)c->r[3] >> 1);
L_08f00c98:;
  c->r[3] = 0x9500000u;
  SH((c->r[3] + 24666u), c->r[4]);
  c->r[3] = 0x9500000u;
  c->r[5] = LBU(c->r[3] + 25718u);
  c->r[4] = 0u + 4u;
  c->r[3] = 0u + 4294967291u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x9500000u;
  SB((c->r[3] + 25718u), c->r[4]);
  c->r[3] = 0x9500000u;
  SH((c->r[3] + 25708u), 0u);
  c->r[3] = 0x9500000u;
  c->r[4] = LHU(c->r[3] + 24450u);
  c->r[3] = 0x9500000u;
  c->r[4] = c->r[4] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 24450u), c->r[4]); if (t_) goto L_08f01000;
  }
L_08f00ce0:;
  c->r[31] = 0x08f00ce8;  psp_call(c, 0x08f02940);
  c->r[2] = LW(c->r[2] + 4u);
  c->r[2] = c->r[2] & 0x1000u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00d14;
  }
  c->r[4] = 0u + 1u;
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08f00d08; c->r[6] = 0u + 16u; psp_call(c, 0x08f037f8);
  c->r[3] = 0u + 10u;
  c->r[2] = 0x9500000u;
  SH((c->r[2] + 24450u), c->r[3]);
L_08f00d14:;
  c->r[31] = 0x08f00d1c;  psp_call(c, 0x08f02940);
  c->r[3] = LW(c->r[2] + 4u);
  c->r[3] = c->r[3] & 0x6000u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01000;
  }
  c->r[2] = 0x9500000u;
  c->r[4] = LHU(c->r[2] + 24660u);
  c->r[31] = 0x08f00d3c; c->r[5] = 0u + 1u; psp_call(c, 0x08f02d48);
  c->r[4] = 0u + 480u;
  c->r[3] = 0x9500000u;
  SH((c->r[3] + 24666u), c->r[4]);
  c->r[3] = 0x9500000u;
  c->r[5] = LBU(c->r[3] + 25718u);
  c->r[3] = 0u & 0x1u;
  c->r[4] = c->r[3] << 2;
  c->r[3] = 0u + 4294967291u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x9500000u;
  SB((c->r[3] + 25718u), c->r[4]);
  c->r[3] = 0x9500000u;
  c->r[5] = LHU(c->r[3] + 24450u);
  c->r[4] = 0x9500000u;
  c->r[3] = 0x9500000u;
  SH((c->r[3] + 25708u), 0u);
  c->r[3] = c->r[5] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[4] + 24450u), c->r[3]); if (t_) goto L_08f01000;
  }
L_08f00d8c:;
  c->f[1].u = LW(c->r[3] + 27720u);
  c->r[4] = 0x9500000u;
  c->r[3] = 0x3fa00000u;
  c->f[0].u = c->r[3];
  c->f[0].f = c->f[1].f + c->f[0].f;
  c->r[3] = 0x9500000u;
  c->r[5] = LBU(c->r[3] + 27744u);
  SW((c->r[4] + 27720u), c->f[0].u);
  c->r[3] = 0x9500000u;
  c->r[4] = c->r[5] + 4294967286u;
  SB((c->r[3] + 27744u), c->r[4]);
  c->r[3] = 0x9500000u;
  c->r[3] = LBU(c->r[3] + 27744u);
  c->r[3] = (int32_t)c->r[3] < 160;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f01000;
  }
  c->r[2] = 0x9500000u;
  c->r[4] = 0x9500000u;
  SB((c->r[2] + 27744u), 0u);
  c->r[4] = c->r[4] + 27720u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08f00de8; c->r[6] = 0u + 24u; psp_call(c, 0x08f01518);
  c->r[31] = 0x08f00df0; c->r[4] = 0u + 4144u; libconv_machine_f_08efd090(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08f00dfc; c->r[5] = 0u + 5u; psp_call(c, 0x08f030e0);
  c->r[4] = 0x9500000u;
  c->r[5] = c->r[2] + 0u;
  c->r[31] = 0x08f00e0c; c->r[4] = c->r[4] + 24674u; psp_call(c, 0x08f03090);
  c->r[4] = 0x9500000u;
  c->r[31] = 0x08f00e18; c->r[4] = c->r[4] + 24674u; psp_call(c, 0x08f03290);
  c->r[3] = 0x9500000u;
  SH((c->r[3] + 24670u), c->r[2]);
  c->r[3] = 0x9500000u;
  SH((c->r[3] + 24672u), 0u);
  c->r[3] = 0x9500000u;
  SH((c->r[3] + 25708u), 0u);
  c->r[3] = 0x9500000u;
  c->r[5] = LBU(c->r[3] + 25698u);
  c->r[4] = 0u + 1u;
  c->r[3] = 0u + 4294967294u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x9500000u;
  SB((c->r[3] + 25698u), c->r[4]);
  c->r[3] = 0x9500000u;
  SH((c->r[3] + 24450u), 0u);
  c->r[4] = 0u + 7u;
  c->r[3] = 0x9500000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 24448u), c->r[4]); if (t_) goto L_08f01000;
  }
L_08f00e68:;
  c->r[31] = 0x08f00e70;  psp_call(c, 0x08f03800);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01000;
  }
  c->r[2] = 0x9500000u;
  c->r[4] = LHU(c->r[2] + 24450u);
  c->r[3] = 0x9500000u;
  c->r[4] = c->r[4] + 1u;
  SH((c->r[3] + 24450u), c->r[4]);
  c->r[2] = 0x9500000u;
  c->r[4] = LBU(c->r[2] + 25716u);
  c->r[3] = 0u + 16u;
  c->r[2] = 0u + 4294967279u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x9500000u;
  SB((c->r[2] + 25716u), c->r[3]);
  c->r[31] = 0x08f00eb4; c->r[4] = 0u | 0x800cu; libconv_machine_f_08efd090(c);
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08f00ec0; c->r[4] = 0u | 0x8012u; libconv_machine_f_08efd090(c);
  c->r[6] = c->r[2] + 0u;
  c->r[2] = 0x9500000u;
  c->r[4] = LHU(c->r[2] + 24660u);
  c->r[31] = 0x08f00ed4; c->r[5] = c->r[16] + 0u; psp_call(c, 0x08f03818);
  c->r[31] = 0x08f00edc;  psp_call(c, 0x08f03018);
  c->r[3] = 0u + 6u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u | 0x8015u; goto L_08f00f44; }
  }
  c->r[19] = 0u + 2u;
  c->r[18] = 0u | 0x803cu;
  c->r[17] = c->r[29] + 48u;
  c->r[16] = 0u | 0x803du;
L_08f00ef8:;
  c->r[31] = 0x08f00f00; c->r[4] = c->r[18] & 0xffffu; libconv_machine_f_08efd090(c);
  SW((c->r[17] + 0u), c->r[2]);
  c->r[31] = 0x08f00f0c; c->r[4] = c->r[16] & 0xffffu; libconv_machine_f_08efd090(c);
  c->r[19] = c->r[19] + 1u;
  SW((c->r[17] + 28u), c->r[2]);
  c->r[1] = (int32_t)c->r[19] < 7;
  c->r[18] = c->r[18] + 2u;
  c->r[17] = c->r[17] + 4u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + 2u; if (t_) goto L_08f00ef8;
  }
  c->r[31] = 0x08f00f30; c->r[4] = 0u | 0x8015u; libconv_machine_f_08efd090(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08f00f3c; c->r[5] = c->r[29] + 40u; psp_call(c, 0x08f03858);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00f74;
  }
L_08f00f44:;
  c->r[31] = 0x08f00f4c;  libconv_machine_f_08efd090(c);
  c->r[17] = c->r[2] + 0u;
  c->r[31] = 0x08f00f58; c->r[4] = 0u | 0x8036u; libconv_machine_f_08efd090(c);
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08f00f64; c->r[4] = 0u | 0x8037u; libconv_machine_f_08efd090(c);
  c->r[4] = c->r[17] + 0u;
  c->r[5] = c->r[16] + 0u;
  c->r[31] = 0x08f00f74; c->r[6] = c->r[2] + 0u; psp_call(c, 0x08f03838);
L_08f00f74:;
  c->r[31] = 0x08f00f7c;  psp_call(c, 0x08f03830);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01000;
  }
L_08f00f84:;
  c->r[31] = 0x08f00f8c;  psp_call(c, 0x08f03820);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01000;
  }
  c->r[2] = 0x9500000u;
  c->r[4] = LBU(c->r[2] + 25716u);
  c->r[5] = 0xff000000u;
  c->r[6] = 0u + 16u;
  c->r[2] = 0u & 0x1u;
  c->r[3] = c->r[2] << 4;
  c->r[2] = 0u + 4294967279u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x9500000u;
  SB((c->r[2] + 25716u), c->r[3]);
  c->r[2] = 0x9500000u;
  c->r[3] = LHU(c->r[2] + 24450u);
  c->r[4] = 0u + 1u;
  c->r[2] = 0x9500000u;
  c->r[3] = c->r[3] + 1u;
  c->r[31] = 0x08f00fdc; SH((c->r[2] + 24450u), c->r[3]); psp_call(c, 0x08f037f0);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01000;
  }
L_08f00fe4:;
  c->r[31] = 0x08f00fec;  psp_call(c, 0x08f03800);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01000;
  }
  c->r[4] = 0u + 2u;
  c->r[3] = 0x9500000u;
  SH((c->r[3] + 24450u), c->r[4]);
L_08f01000:;
  c->r[31] = LW(c->r[29] + 28u);
L_08f01004:;
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 96u; return;
}

void libconv_machine_f_08f0101c(CPU *c) {
  TRC(0x08f0101c);
  HOOK(0x08f0101c);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  SW((c->r[29] + 0u), c->r[16]);
  c->r[3] = 0x9500000u;
  c->r[6] = LHU(c->r[3] + 24450u);
  c->r[17] = 0u + 0u;
  c->r[3] = 0u + 1u;
  { uint32_t a = c->r[6], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    c->r[16] = 0u + 0u; if (t_) goto L_08f010dc;
  }
  { uint32_t a = c->r[6], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0x9500000u; goto L_08f01058; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08f01218;
  }
L_08f01058:;
  c->r[4] = LHU(c->r[3] + 25708u);
  c->r[3] = 0x9500000u;
  c->r[4] = c->r[4] + 1u;
  SH((c->r[3] + 25708u), c->r[4]);
  c->r[3] = c->r[4] & 0xffffu;
  c->r[3] = (int32_t)c->r[3] < 2;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f01214;
  }
  c->r[3] = 0x9500000u;
  c->r[5] = LHU(c->r[3] + 24672u);
  c->r[4] = 0x9500000u;
  c->r[3] = 0x9500000u;
  c->r[5] = c->r[5] + 1u;
  SH((c->r[4] + 24672u), c->r[5]);
  c->r[3] = LHU(c->r[3] + 24670u);
  c->r[4] = c->r[5] & 0xffffu;
  c->r[3] = (int32_t)c->r[4] < (int32_t)c->r[3];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f010d0;
  }
  c->r[4] = c->r[6] + 1u;
  c->r[3] = 0x9500000u;
  SH((c->r[3] + 24450u), c->r[4]);
  c->r[3] = 0x9500000u;
  c->r[5] = LBU(c->r[3] + 25698u);
  c->r[4] = 0u & 0x1u;
  c->r[3] = 0u + 4294967294u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x9500000u;
  SB((c->r[3] + 25698u), c->r[4]);
L_08f010d0:;
  c->r[3] = 0x9500000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 25708u), 0u); if (t_) goto L_08f01214;
  }
L_08f010dc:;
  c->r[3] = 0x9500000u;
  c->r[4] = LHU(c->r[3] + 24448u);
  c->r[3] = 0u + 7u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = 0u + 6u; goto L_08f01150; }
  }
  c->r[31] = 0x08f010f8;  psp_call(c, 0x08f02940);
  c->r[18] = c->r[2] + 0u;
  c->r[31] = 0x08f01104; c->r[4] = 0u + 1u; psp_call(c, 0x08f03020);
  c->r[3] = LW(c->r[18] + 4u);
  c->r[4] = c->r[2] & 0xffffu;
  c->r[3] = c->r[3] & c->r[4];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01120;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = 0u + 1u; if (t_) goto L_08f011b4;
  }
L_08f01120:;
  c->r[31] = 0x08f01128;  psp_call(c, 0x08f02940);
  c->r[18] = c->r[2] + 0u;
  c->r[31] = 0x08f01134; c->r[4] = 0u + 0u; psp_call(c, 0x08f03020);
  c->r[3] = LW(c->r[18] + 4u);
  c->r[4] = c->r[2] & 0xffffu;
  c->r[3] = c->r[3] & c->r[4];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f011b4;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = 0u + 1u; if (t_) goto L_08f011b4;
  }
L_08f01150:;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f011b4;
  }
  c->r[31] = 0x08f01160;  psp_call(c, 0x08f02940);
  c->r[18] = c->r[2] + 0u;
  c->r[31] = 0x08f0116c; c->r[4] = 0u + 1u; psp_call(c, 0x08f03020);
  c->r[3] = LW(c->r[18] + 4u);
  c->r[4] = c->r[2] & 0xffffu;
  c->r[3] = c->r[3] & c->r[4];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01188;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = 0u + 1u; if (t_) goto L_08f011b4;
  }
L_08f01188:;
  c->r[31] = 0x08f01190;  psp_call(c, 0x08f02940);
  c->r[18] = c->r[2] + 0u;
  c->r[31] = 0x08f0119c; c->r[4] = 0u + 0u; psp_call(c, 0x08f03020);
  c->r[3] = LW(c->r[18] + 4u);
  c->r[4] = c->r[2] & 0xffffu;
  c->r[3] = c->r[3] & c->r[4];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f011b4;
  }
  c->r[17] = 0u + 1u;
L_08f011b4:;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f011d8;
  }
  c->r[3] = 0x9500000u;
  SH((c->r[3] + 24450u), 0u);
  c->r[3] = 0x9500000u;
  SH((c->r[3] + 25708u), 0u);
  c->r[4] = 0u + 1u;
  c->r[3] = 0x9500000u;
  SH((c->r[3] + 24448u), c->r[4]);
L_08f011d8:;
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01214;
  }
  c->r[2] = 0x9500000u;
  SH((c->r[2] + 24450u), 0u);
  c->r[2] = 0x9500000u;
  SH((c->r[2] + 25708u), 0u);
  c->r[3] = 0u + 8u;
  c->r[2] = 0x9500000u;
  SH((c->r[2] + 24448u), c->r[3]);
  c->r[4] = 0u + 1u;
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08f0120c; c->r[6] = 0u + 16u; psp_call(c, 0x08f037f8);
  c->r[31] = 0x08f01214; c->r[4] = 0u + 600u; psp_call(c, 0x08f03910);
L_08f01214:;
  c->r[31] = LW(c->r[29] + 12u);
L_08f01218:;
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 16u; return;
}

void libconv_machine_f_08f0122c(CPU *c) {
  TRC(0x08f0122c);
  HOOK(0x08f0122c);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = 0x8f00000u;
  SW((c->r[29] + 8u), c->r[17]);
  c->r[3] = c->r[4] << 3;
  c->r[2] = c->r[2] + 23584u;
  SW((c->r[29] + 4u), c->r[16]);
  c->r[2] = c->r[2] + c->r[3];
  c->r[17] = LW(c->r[2] + 0u);
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 23588u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[31] = 0x08f01264; c->r[16] = LW(c->r[2] + 0u); psp_call(c, 0x08f02c48);
  div_(c, (int32_t)c->r[2], (int32_t)c->r[16]);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[2] = c->hi;
  c->r[2] = c->r[2] << 1;
  c->r[2] = c->r[17] + c->r[2];
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[2] = LHU(c->r[2] + 0u);
  c->r[29] = c->r[29] + 16u; return;
}

void libconv_machine_f_08f0128c(CPU *c) {
  TRC(0x08f0128c);
  HOOK(0x08f0128c);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[16] = c->r[4] + 0u;
  c->r[31] = 0x08f012a4; c->r[4] = 0u + 4115u; libconv_machine_f_08efd090(c);
  c->r[4] = c->r[2] + 0u;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08f01300; }
  }
  c->r[5] = c->r[16] & 0xffffu;
  c->r[3] = 0u + 101u;
  { uint32_t a = c->r[5], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0u + 114u; goto L_08f012dc; }
  }
  c->r[2] = 0u + 100u;
  { uint32_t a = c->r[5], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[3] & 0xffffu; goto L_08f012d4; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[5] + 1u; if (t_) goto L_08f012e4;
  }
L_08f012d4:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[3] + 0u; if (t_) goto L_08f012ec;
  }
L_08f012dc:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 148u; if (t_) goto L_08f012ec;
  }
L_08f012e4:;
  c->r[2] = c->r[2] & 0xffffu;
  c->r[3] = c->r[2] + 0u;
L_08f012ec:;
  c->r[2] = c->r[2] & 0xffffu;
  c->r[5] = c->r[3] & 0xffffu;
  c->r[31] = 0x08f012fc; c->r[6] = c->r[2] + 1u; psp_call(c, 0x08f02608);
  c->r[31] = LW(c->r[29] + 12u);
L_08f01300:;
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void libconv_machine_f_08f0130c(CPU *c) {
  TRC(0x08f0130c);
  HOOK(0x08f0130c);
  c->r[29] = c->r[29] + 4294967280u;
  c->r[3] = c->r[4] & 0xffffu;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  c->r[4] = c->r[3] << 2;
  c->r[3] = 0x8f00000u;
  SW((c->r[29] + 4u), c->r[16]);
  c->r[3] = c->r[3] + 24384u;
  c->r[17] = c->r[5] + 0u;
  c->r[16] = c->r[3] + c->r[4];
  c->r[3] = c->r[17] & 0xffffu;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { SH((c->r[16] + 2u), c->r[17]); goto L_08f01360; }
  }
  c->r[31] = 0x08f01348; c->r[4] = LHU(c->r[16] + 0u); libconv_machine_f_08efd090(c);
  c->r[4] = c->r[2] + 0u;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f0135c;
  }
  c->r[31] = 0x08f0135c; c->r[5] = 0u + 0u; psp_call(c, 0x08f02618);
L_08f0135c:;
  SH((c->r[16] + 2u), c->r[17]);
L_08f01360:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 16u; return;
}

void libconv_machine_f_08f01374(CPU *c) {
  TRC(0x08f01374);
  HOOK(0x08f01374);
  c->r[3] = c->r[4] & 0xffffu;
  c->r[4] = c->r[3] << 2;
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 24384u;
  c->r[4] = c->r[3] + c->r[4];
  c->r[3] = LHU(c->r[4] + 0u);
  SH((c->r[5] + 0u), c->r[3]);
  c->r[3] = LHU(c->r[4] + 2u);
  SH((c->r[6] + 0u), c->r[3]); return;
}

void libconv_machine_f_08f0139c(CPU *c) {
  TRC(0x08f0139c);
  HOOK(0x08f0139c);
  c->r[29] = c->r[29] + 4294967280u;
  c->r[2] = c->r[4] & 0xffffu;
  c->r[3] = c->r[2] << 2;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = 0x8f00000u;
  SW((c->r[29] + 8u), c->r[16]);
  c->r[2] = c->r[2] + 24384u;
  c->r[16] = c->r[2] + c->r[3];
  c->r[31] = 0x08f013c4; c->r[4] = LHU(c->r[16] + 0u); libconv_machine_f_08efd090(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = LHU(c->r[16] + 2u); goto L_08f013d4; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08f013f8;
  }
L_08f013d4:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 0u; goto L_08f013f8; }
  }
  c->r[31] = 0x08f013e4; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f02620);
  c->r[3] = LHU(c->r[16] + 2u);
  div_(c, (int32_t)c->r[2], (int32_t)c->r[3]);
  c->r[2] = c->lo;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f013f8;
  }
L_08f013f8:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void libconv_machine_f_08f01408(CPU *c) {
  TRC(0x08f01408);
  HOOK(0x08f01408);
  c->r[29] = c->r[29] + 4294967280u;
  c->r[4] = 0x8f00000u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[4] = c->r[4] + 24388u;
  c->r[3] = LHU(c->r[4] + 2u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01444;
  }
  c->r[31] = 0x08f0142c; c->r[4] = LHU(c->r[4] + 0u); libconv_machine_f_08efd090(c);
  c->r[31] = 0x08f01434; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f02610);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f01444;
  }
  c->r[31] = 0x08f01444; c->r[4] = 0u + 25210u; psp_call(c, 0x08f038d0);
L_08f01444:;
  c->r[4] = 0x8f00000u;
  c->r[4] = c->r[4] + 24408u;
  c->r[3] = LHU(c->r[4] + 2u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01478;
  }
  c->r[31] = 0x08f01460; c->r[4] = LHU(c->r[4] + 0u); libconv_machine_f_08efd090(c);
  c->r[31] = 0x08f01468; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f02610);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f01478;
  }
  c->r[31] = 0x08f01478; c->r[4] = 0u + 25207u; psp_call(c, 0x08f038d0);
L_08f01478:;
  c->r[4] = 0x8f00000u;
  c->r[4] = c->r[4] + 24412u;
  c->r[3] = LHU(c->r[4] + 2u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08f014b0; }
  }
  c->r[31] = 0x08f01494; c->r[4] = LHU(c->r[4] + 0u); libconv_machine_f_08efd090(c);
  c->r[31] = 0x08f0149c; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f02610);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f014ac;
  }
  c->r[31] = 0x08f014ac; c->r[4] = 0u + 25208u; psp_call(c, 0x08f038d0);
L_08f014ac:;
  c->r[31] = LW(c->r[29] + 12u);
L_08f014b0:;
  c->r[29] = c->r[29] + 16u; return;
}

typedef struct { uint32_t addr; void (*fn)(CPU *); } FnEntry;
const FnEntry libconv_machine_fns[] = {
  {0x08efca00, libconv_machine_f_08efca00},
  {0x08efca08, libconv_machine_f_08efca08},
  {0x08efcabc, libconv_machine_f_08efcabc},
  {0x08efcaf4, libconv_machine_e_08efcaf4},
  {0x08efcb34, libconv_machine_e_08efcb34},
  {0x08efcb44, libconv_machine_e_08efcb44},
  {0x08efcb54, libconv_machine_e_08efcb54},
  {0x08efcb64, libconv_machine_e_08efcb64},
  {0x08efcb74, libconv_machine_e_08efcb74},
  {0x08efcb84, libconv_machine_e_08efcb84},
  {0x08efcb94, libconv_machine_e_08efcb94},
  {0x08efcbb4, libconv_machine_e_08efcbb4},
  {0x08efcbdc, libconv_machine_f_08efcbdc},
  {0x08efcce4, libconv_machine_f_08efcce4},
  {0x08efccf4, libconv_machine_f_08efccf4},
  {0x08efcd60, libconv_machine_f_08efcd60},
  {0x08efcdfc, libconv_machine_f_08efcdfc},
  {0x08efcf64, libconv_machine_f_08efcf64},
  {0x08efd090, libconv_machine_f_08efd090},
  {0x08efd264, libconv_machine_f_08efd264},
  {0x08efd3d4, libconv_machine_f_08efd3d4},
  {0x08efd464, libconv_machine_f_08efd464},
  {0x08efd474, libconv_machine_f_08efd474},
  {0x08efd4f0, libconv_machine_f_08efd4f0},
  {0x08efd550, libconv_machine_f_08efd550},
  {0x08efd940, libconv_machine_f_08efd940},
  {0x08efdac8, libconv_machine_f_08efdac8},
  {0x08efdb98, libconv_machine_f_08efdb98},
  {0x08efdce4, libconv_machine_f_08efdce4},
  {0x08efded8, libconv_machine_f_08efded8},
  {0x08efe5a4, libconv_machine_f_08efe5a4},
  {0x08efe77c, libconv_machine_f_08efe77c},
  {0x08efe840, libconv_machine_f_08efe840},
  {0x08efe95c, libconv_machine_f_08efe95c},
  {0x08efe9f8, libconv_machine_f_08efe9f8},
  {0x08efee28, libconv_machine_f_08efee28},
  {0x08eff000, libconv_machine_f_08eff000},
  {0x08eff1ec, libconv_machine_f_08eff1ec},
  {0x08eff300, libconv_machine_f_08eff300},
  {0x08eff430, libconv_machine_f_08eff430},
  {0x08eff440, libconv_machine_f_08eff440},
  {0x08eff450, libconv_machine_f_08eff450},
  {0x08eff5f4, libconv_machine_f_08eff5f4},
  {0x08eff700, libconv_machine_f_08eff700},
  {0x08eff74c, libconv_machine_f_08eff74c},
  {0x08eff784, libconv_machine_e_08eff784},
  {0x08eff808, libconv_machine_e_08eff808},
  {0x08eff864, libconv_machine_e_08eff864},
  {0x08eff94c, libconv_machine_e_08eff94c},
  {0x08effa98, libconv_machine_e_08effa98},
  {0x08effb20, libconv_machine_e_08effb20},
  {0x08effb78, libconv_machine_f_08effb78},
  {0x08effbb8, libconv_machine_e_08effbb8},
  {0x08effbdc, libconv_machine_e_08effbdc},
  {0x08effc04, libconv_machine_e_08effc04},
  {0x08effc90, libconv_machine_e_08effc90},
  {0x08effcf4, libconv_machine_e_08effcf4},
  {0x08effd98, libconv_machine_e_08effd98},
  {0x08effe34, libconv_machine_f_08effe34},
  {0x08f000d8, libconv_machine_f_08f000d8},
  {0x08f00244, libconv_machine_e_08f00244},
  {0x08f002dc, libconv_machine_e_08f002dc},
  {0x08f003ac, libconv_machine_e_08f003ac},
  {0x08f00408, libconv_machine_e_08f00408},
  {0x08f00548, libconv_machine_e_08f00548},
  {0x08f005d4, libconv_machine_e_08f005d4},
  {0x08f00640, libconv_machine_e_08f00640},
  {0x08f00710, libconv_machine_e_08f00710},
  {0x08f007d0, libconv_machine_e_08f007d0},
  {0x08f00820, libconv_machine_e_08f00820},
  {0x08f008a4, libconv_machine_e_08f008a4},
  {0x08f00934, libconv_machine_e_08f00934},
  {0x08f00994, libconv_machine_e_08f00994},
  {0x08f00ae0, libconv_machine_f_08f00ae0},
  {0x08f0101c, libconv_machine_f_08f0101c},
  {0x08f0122c, libconv_machine_f_08f0122c},
  {0x08f0128c, libconv_machine_f_08f0128c},
  {0x08f0130c, libconv_machine_f_08f0130c},
  {0x08f01374, libconv_machine_f_08f01374},
  {0x08f0139c, libconv_machine_f_08f0139c},
  {0x08f01408, libconv_machine_f_08f01408},
};
const unsigned libconv_machine_nfns = 81;
typedef struct { uint32_t stub, nid; const char *lib, *name; } ImportEntry;
const ImportEntry libconv_machine_imports[] = {
  {0x08f014b8, 0x00d1378f, "libehsys", "nid_00d1378f"},
  {0x08f014c0, 0x4bdeb2a8, "libehsys", "nid_4bdeb2a8"},
  {0x08f014c8, 0xd9392ccb, "libehsys", "nid_d9392ccb"},
  {0x08f014d0, 0xcab439df, "libehsys", "nid_cab439df"},
  {0x08f014d8, 0x7661e728, "libehsys", "sprintf"},
  {0x08f014e0, 0x411b4582, "libehsys", "nid_411b4582"},
  {0x08f014e8, 0xeb6d20a5, "libehsys", "nid_eb6d20a5"},
  {0x08f014f0, 0xe13b6dae, "libehsys", "nid_e13b6dae"},
  {0x08f014f8, 0x09f5941e, "libehsys", "nid_09f5941e"},
  {0x08f01500, 0x481c9ada, "libehsys", "nid_481c9ada"},
  {0x08f01508, 0xb1a37f44, "libehsys", "nid_b1a37f44"},
  {0x08f01510, 0xad8af84f, "libehsys", "nid_ad8af84f"},
  {0x08f01518, 0x10f3bb61, "libehsys", "nid_10f3bb61"},
  {0x08f01520, 0xb8d7c11e, "libehsys", "nid_b8d7c11e"},
  {0x08f01528, 0xab7592ff, "libehsys", "nid_ab7592ff"},
  {0x08f01530, 0x81d0d1f7, "libehsys", "nid_81d0d1f7"},
  {0x08f01538, 0xa48d2592, "libehsys", "nid_a48d2592"},
  {0x08f01540, 0x1b00fb95, "libehsys", "nid_1b00fb95"},
  {0x08f01548, 0xe821e845, "libehsys", "nid_e821e845"},
  {0x08f01550, 0x27f9052c, "libehsys", "nid_27f9052c"},
  {0x08f01558, 0xec6f1cf2, "libehsys", "nid_ec6f1cf2"},
  {0x08f01560, 0xb49a7697, "libehsys", "nid_b49a7697"},
  {0x08f01568, 0x476fd94a, "libehsys", "nid_476fd94a"},
  {0x08f01570, 0xc0ab8932, "libehsys", "nid_c0ab8932"},
  {0x08f01578, 0x7ab35214, "libehsys", "nid_7ab35214"},
  {0x08f01580, 0x52df196c, "libehsys", "strlen"},
  {0x08f01588, 0x3eb35691, "libehsys", "nid_3eb35691"},
  {0x08f01590, 0x4c0e0274, "libehsys", "nid_4c0e0274"},
  {0x08f01598, 0x0d188658, "libehsys", "nid_0d188658"},
  {0x08f015a0, 0x60054052, "libehsys", "nid_60054052"},
  {0x08f015a8, 0xb2eca684, "libehsys", "nid_b2eca684"},
  {0x08f015b0, 0x7e66d731, "libehsys", "nid_7e66d731"},
  {0x08f015b8, 0x977de386, "libehsys", "sceKernelLoadModule"},
  {0x08f015c0, 0xb7f46618, "libehsys", "nid_b7f46618"},
  {0x08f015c8, 0x50f0c1ec, "libehsys", "sceKernelStartModule"},
  {0x08f015d0, 0xd1ff982a, "libehsys", "sceKernelStopModule"},
  {0x08f015d8, 0x2e0911aa, "libehsys", "sceKernelUnloadModule"},
  {0x08f015e0, 0xcc1d3699, "libehsys", "nid_cc1d3699"},
  {0x08f015e8, 0x748cbed9, "libehsys", "sceKernelQueryModuleInfo"},
  {0x08f015f0, 0xf0a26395, "libehsys", "sceKernelGetModuleId"},
  {0x08f015f8, 0xd8b73127, "libehsys", "sceKernelGetModuleIdByAddress"},
  {0x08f01600, 0x644395e2, "libehsys", "sceKernelGetModuleIdList"},
  {0x08f01608, 0x79d1c3fa, "libehsys", "sceKernelDcacheWritebackAll"},
  {0x08f01610, 0xb435dec5, "libehsys", "sceKernelDcacheWritebackInvalidateAll"},
  {0x08f01618, 0x37fb5c42, "libehsys", "sceKernelGetGPI"},
  {0x08f01620, 0x13a5abef, "libehsys", "sceKernelPrintf"},
  {0x08f01628, 0xea748e31, "libehsys", "sceKernelChangeCurrentThreadAttr"},
  {0x08f01630, 0x369ed59d, "libehsys", "sceKernelGetSystemTimeLow"},
  {0x08f01638, 0x82bc5777, "libehsys", "sceKernelGetSystemTimeWide"},
  {0x08f01640, 0xc07bb470, "libehsys", "sceKernelCreateFpl"},
  {0x08f01648, 0xd979e9bf, "libehsys", "sceKernelAllocateFpl"},
  {0x08f01650, 0xf6414a71, "libehsys", "sceKernelFreeFpl"},
  {0x08f01658, 0xed1410e0, "libehsys", "sceKernelDeleteFpl"},
  {0x08f01660, 0xf919f628, "libehsys", "sceKernelTotalFreeMemSize"},
  {0x08f01668, 0xa291f107, "libehsys", "sceKernelMaxFreeMemSize"},
  {0x08f01670, 0xf27a9c51, "libehsys", "sceIoRemove"},
  {0x08f01678, 0x06a70004, "libehsys", "sceIoMkdir"},
  {0x08f01680, 0x1117c65f, "libehsys", "sceIoRmdir"},
  {0x08f01688, 0x779103a0, "libehsys", "sceIoRename"},
  {0x08f01690, 0x55f4717d, "libehsys", "sceIoChdir"},
  {0x08f01698, 0x54f5fb11, "libehsys", "sceIoDevctl"},
  {0x08f016a0, 0xab96437f, "libehsys", "sceIoSync"},
  {0x08f016a8, 0x08bd7374, "libehsys", "sceIoGetDevType"},
  {0x08f016b0, 0x109f50bc, "libehsys", "sceIoOpen"},
  {0x08f016b8, 0x810c4bc3, "libehsys", "sceIoClose"},
  {0x08f016c0, 0x63632449, "libehsys", "sceIoIoctl"},
  {0x08f016c8, 0x27eb27b8, "libehsys", "sceIoLseek"},
  {0x08f016d0, 0x68963324, "libehsys", "sceIoLseek32"},
  {0x08f016d8, 0x6a638d83, "libehsys", "sceIoRead"},
  {0x08f016e0, 0x42ec03ac, "libehsys", "sceIoWrite"},
  {0x08f016e8, 0x3251ea56, "libehsys", "sceIoPollAsync"},
  {0x08f016f0, 0xe23eec33, "libehsys", "sceIoWaitAsync"},
  {0x08f016f8, 0x35dbd746, "libehsys", "sceIoWaitAsyncCB"},
  {0x08f01700, 0xa12a0514, "libehsys", "sceIoSetAsyncCallback"},
  {0x08f01708, 0x89aa9906, "libehsys", "sceIoOpenAsync"},
  {0x08f01710, 0xff5940b6, "libehsys", "sceIoCloseAsync"},
  {0x08f01718, 0xe95a012b, "libehsys", "sceIoIoctlAsync"},
  {0x08f01720, 0x71b19e77, "libehsys", "sceIoLseekAsync"},
  {0x08f01728, 0x1b385d8f, "libehsys", "sceIoLseek32Async"},
  {0x08f01730, 0xa0b5a7c2, "libehsys", "sceIoReadAsync"},
  {0x08f01738, 0x0facab19, "libehsys", "sceIoWriteAsync"},
  {0x08f01740, 0xb293727f, "libehsys", "sceIoChangeAsyncPriority"},
  {0x08f01748, 0xe8bc6571, "libehsys", "sceIoCancel"},
  {0x08f01750, 0x5c2be2cc, "libehsys", "sceIoGetFdList"},
  {0x08f01758, 0xb29ddf9c, "libehsys", "sceIoDopen"},
  {0x08f01760, 0xeb092469, "libehsys", "sceIoDclose"},
  {0x08f01768, 0xe3eb004c, "libehsys", "sceIoDread"},
  {0x08f01770, 0xace946e8, "libehsys", "sceIoGetstat"},
  {0x08f01778, 0xe47e40e4, "libehsys", "sceGeEdramGetAddr"},
  {0x08f01780, 0x3624ae78, "libehsys", "nid_3624ae78"},
  {0x08f01788, 0x74149c02, "libehsys", "nid_74149c02"},
  {0x08f01790, 0x5f01916f, "libehsys", "nid_5f01916f"},
  {0x08f01798, 0xba8cf6b9, "libehsys", "nid_ba8cf6b9"},
  {0x08f017a0, 0x748a3e9a, "libehsys", "nid_748a3e9a"},
  {0x08f017a8, 0x96cdbba5, "libehsys", "nid_96cdbba5"},
  {0x08f017b0, 0x965ca48b, "libehsys", "nid_965ca48b"},
  {0x08f017b8, 0xc346b5c5, "libehsys", "nid_c346b5c5"},
  {0x08f017c0, 0xba640d21, "libehsys", "nid_ba640d21"},
  {0x08f017c8, 0xa109d5df, "libehsys", "nid_a109d5df"},
  {0x08f017d0, 0xff4aa179, "libehsys", "nid_ff4aa179"},
  {0x08f017d8, 0x14b38e31, "libehsys", "nid_14b38e31"},
  {0x08f017e0, 0xe8d57dc6, "libehsys", "nid_e8d57dc6"},
  {0x08f017e8, 0x0f32aa45, "libehsys", "nid_0f32aa45"},
  {0x08f017f0, 0xcccc2edc, "libehsys", "nid_cccc2edc"},
  {0x08f017f8, 0x9b14983b, "libehsys", "nid_9b14983b"},
  {0x08f01800, 0xfbcd6a8f, "libehsys", "nid_fbcd6a8f"},
  {0x08f01808, 0x58f73755, "libehsys", "nid_58f73755"},
  {0x08f01810, 0x7e0eadde, "libehsys", "nid_7e0eadde"},
  {0x08f01818, 0x4b4f39fc, "libehsys", "nid_4b4f39fc"},
  {0x08f01820, 0xe23d564b, "libehsys", "nid_e23d564b"},
  {0x08f01828, 0x117a6250, "libehsys", "nid_117a6250"},
  {0x08f01830, 0x7a69a18e, "libehsys", "nid_7a69a18e"},
  {0x08f01838, 0x9e6d4ff2, "libehsys", "nid_9e6d4ff2"},
  {0x08f01840, 0xb2ec763d, "libehsys", "nid_b2ec763d"},
  {0x08f01848, 0xf80c91bb, "libehsys", "nid_f80c91bb"},
  {0x08f01850, 0x5071e27a, "libehsys", "nid_5071e27a"},
  {0x08f01858, 0x5bc74146, "libehsys", "nid_5bc74146"},
  {0x08f01860, 0x9c6dc914, "libehsys", "nid_9c6dc914"},
  {0x08f01868, 0x0510d59d, "libehsys", "nid_0510d59d"},
  {0x08f01870, 0xf3870132, "libehsys", "nid_f3870132"},
  {0x08f01878, 0x9f92f1f7, "libehsys", "nid_9f92f1f7"},
  {0x08f01880, 0x71096c1d, "libehsys", "nid_71096c1d"},
  {0x08f01888, 0x369f1278, "libehsys", "nid_369f1278"},
  {0x08f01890, 0xd9f56690, "libehsys", "nid_d9f56690"},
  {0x08f01898, 0x8f2316e1, "libehsys", "nid_8f2316e1"},
  {0x08f018a0, 0xa0547747, "libehsys", "nid_a0547747"},
  {0x08f018a8, 0x388d8736, "libehsys", "nid_388d8736"},
  {0x08f018b0, 0x05750a7c, "libehsys", "nid_05750a7c"},
  {0x08f018b8, 0xe4e2ad90, "libehsys", "nid_e4e2ad90"},
  {0x08f018c0, 0xcb7dc84f, "libehsys", "nid_cb7dc84f"},
  {0x08f018c8, 0xfbf63762, "libehsys", "nid_fbf63762"},
  {0x08f018d0, 0xa79e81d7, "libehsys", "nid_a79e81d7"},
  {0x08f018d8, 0xe4a45c4a, "libehsys", "nid_e4a45c4a"},
  {0x08f018e0, 0x1290e81a, "libehsys", "nid_1290e81a"},
  {0x08f018e8, 0xf0e6ee76, "libehsys", "nid_f0e6ee76"},
  {0x08f018f0, 0x3e91b57c, "libehsys", "nid_3e91b57c"},
  {0x08f018f8, 0x178a6887, "libehsys", "nid_178a6887"},
  {0x08f01900, 0xe350525e, "libehsys", "nid_e350525e"},
  {0x08f01908, 0x0f2615a4, "libehsys", "nid_0f2615a4"},
  {0x08f01910, 0x41810056, "libehsys", "nid_41810056"},
  {0x08f01918, 0x9094a8c2, "libehsys", "nid_9094a8c2"},
  {0x08f01920, 0xbc927494, "libehsys", "nid_bc927494"},
  {0x08f01928, 0x53a44c1f, "libehsys", "nid_53a44c1f"},
  {0x08f01930, 0xffef73eb, "libehsys", "nid_ffef73eb"},
  {0x08f01938, 0x68522d68, "libehsys", "nid_68522d68"},
  {0x08f01940, 0x5c5f727c, "libehsys", "nid_5c5f727c"},
  {0x08f01948, 0x8d9b9a1a, "libehsys", "nid_8d9b9a1a"},
  {0x08f01950, 0x5ba364bb, "libehsys", "nid_5ba364bb"},
  {0x08f01958, 0x6768dc54, "libehsys", "nid_6768dc54"},
  {0x08f01960, 0xecf09c07, "libehsys", "nid_ecf09c07"},
  {0x08f01968, 0x43e715b7, "libehsys", "nid_43e715b7"},
  {0x08f01970, 0x3a4d566b, "libehsys", "nid_3a4d566b"},
  {0x08f01978, 0x3ba5c5cc, "libehsys", "nid_3ba5c5cc"},
  {0x08f01980, 0x16ab1034, "libehsys", "nid_16ab1034"},
  {0x08f01988, 0xbdea3115, "libehsys", "nid_bdea3115"},
  {0x08f01990, 0x8053c305, "libehsys", "nid_8053c305"},
  {0x08f01998, 0x9a2224d3, "libehsys", "nid_9a2224d3"},
  {0x08f019a0, 0xd4042f7c, "libehsys", "nid_d4042f7c"},
  {0x08f019a8, 0x806b7b05, "libehsys", "nid_806b7b05"},
  {0x08f019b0, 0x8641512c, "libehsys", "nid_8641512c"},
  {0x08f019b8, 0x7e5aed26, "libehsys", "nid_7e5aed26"},
  {0x08f019c0, 0x7debf6fa, "libehsys", "nid_7debf6fa"},
  {0x08f019c8, 0xb07562ab, "libehsys", "nid_b07562ab"},
  {0x08f019d0, 0xbe7b518f, "libehsys", "nid_be7b518f"},
  {0x08f019d8, 0xe4ebcee2, "libehsys", "nid_e4ebcee2"},
  {0x08f019e0, 0x050a7eb0, "libehsys", "nid_050a7eb0"},
  {0x08f019e8, 0x29631777, "libehsys", "nid_29631777"},
  {0x08f019f0, 0xb47bc55f, "libehsys", "nid_b47bc55f"},
  {0x08f019f8, 0x4eedc120, "libehsys", "nid_4eedc120"},
  {0x08f01a00, 0xf99f7ffb, "libehsys", "nid_f99f7ffb"},
  {0x08f01a08, 0xa24af273, "libehsys", "nid_a24af273"},
  {0x08f01a10, 0xe587a0ab, "libehsys", "nid_e587a0ab"},
  {0x08f01a18, 0xb8730cb7, "libehsys", "nid_b8730cb7"},
  {0x08f01a20, 0xb3483885, "libehsys", "nid_b3483885"},
  {0x08f01a28, 0xf668966a, "libehsys", "nid_f668966a"},
  {0x08f01a30, 0xc14ca370, "libehsys", "nid_c14ca370"},
  {0x08f01a38, 0xb0b70670, "libehsys", "nid_b0b70670"},
  {0x08f01a40, 0x59441f22, "libehsys", "nid_59441f22"},
  {0x08f01a48, 0x00cd91e3, "libehsys", "nid_00cd91e3"},
  {0x08f01a50, 0x6fa368ce, "libehsys", "nid_6fa368ce"},
  {0x08f01a58, 0x6caa7395, "libehsys", "nid_6caa7395"},
  {0x08f01a60, 0x420e7db5, "libehsys", "nid_420e7db5"},
  {0x08f01a68, 0x85144720, "libehsys", "nid_85144720"},
  {0x08f01a70, 0x233752d9, "libehsys", "nid_233752d9"},
  {0x08f01a78, 0x76ea262b, "libehsys", "nid_76ea262b"},
  {0x08f01a80, 0xa898ccb6, "libehsys", "nid_a898ccb6"},
  {0x08f01a88, 0xce3e50f0, "libehsys", "nid_ce3e50f0"},
  {0x08f01a90, 0xc3955def, "libehsys", "nid_c3955def"},
  {0x08f01a98, 0x4f22c9aa, "libehsys", "nid_4f22c9aa"},
  {0x08f01aa0, 0xf2bd0694, "libehsys", "nid_f2bd0694"},
  {0x08f01aa8, 0xf8cdbcab, "libehsys", "nid_f8cdbcab"},
  {0x08f01ab0, 0xef9740b0, "libehsys", "nid_ef9740b0"},
  {0x08f01ab8, 0x5739d1f8, "libehsys", "nid_5739d1f8"},
  {0x08f01ac0, 0x9efdc9b9, "libehsys", "nid_9efdc9b9"},
  {0x08f01ac8, 0xa3b7a6e9, "libehsys", "nid_a3b7a6e9"},
  {0x08f01ad0, 0xb08ec132, "libehsys", "nid_b08ec132"},
  {0x08f01ad8, 0x8634fba0, "libehsys", "nid_8634fba0"},
  {0x08f01ae0, 0x286a42ae, "libehsys", "nid_286a42ae"},
  {0x08f01ae8, 0x7812bd99, "libehsys", "nid_7812bd99"},
  {0x08f01af0, 0x0089b865, "libehsys", "nid_0089b865"},
  {0x08f01af8, 0x42c464d5, "libehsys", "nid_42c464d5"},
  {0x08f01b00, 0x2eb1bd8b, "libehsys", "nid_2eb1bd8b"},
  {0x08f01b08, 0x8ca1052f, "libehsys", "nid_8ca1052f"},
  {0x08f01b10, 0x8ea5cce1, "libehsys", "nid_8ea5cce1"},
  {0x08f01b18, 0x4258fc8d, "libehsys", "nid_4258fc8d"},
  {0x08f01b20, 0x3e69656b, "libehsys", "nid_3e69656b"},
  {0x08f01b28, 0x32e84473, "libehsys", "nid_32e84473"},
  {0x08f01b30, 0x7e266873, "libehsys", "nid_7e266873"},
  {0x08f01b38, 0x694ea1d3, "libehsys", "nid_694ea1d3"},
  {0x08f01b40, 0xa38aa0e9, "libehsys", "nid_a38aa0e9"},
  {0x08f01b48, 0x0d801700, "libehsys", "nid_0d801700"},
  {0x08f01b50, 0x74161a40, "libehsys", "nid_74161a40"},
  {0x08f01b58, 0xe0d05cda, "libehsys", "nid_e0d05cda"},
  {0x08f01b60, 0x5810b6c0, "libehsys", "nid_5810b6c0"},
  {0x08f01b68, 0xda34fb1a, "libehsys", "nid_da34fb1a"},
  {0x08f01b70, 0x40303f26, "libehsys", "nid_40303f26"},
  {0x08f01b78, 0x8f3d00d1, "libehsys", "nid_8f3d00d1"},
  {0x08f01b80, 0x307df57a, "libehsys", "nid_307df57a"},
  {0x08f01b88, 0xe64c3946, "libehsys", "nid_e64c3946"},
  {0x08f01b90, 0xc0028baa, "libehsys", "nid_c0028baa"},
  {0x08f01b98, 0xfe3b7eb5, "libehsys", "nid_fe3b7eb5"},
  {0x08f01ba0, 0x9f463359, "libehsys", "nid_9f463359"},
  {0x08f01ba8, 0xf2609482, "libehsys", "nid_f2609482"},
  {0x08f01bb0, 0x2034ffd9, "libehsys", "nid_2034ffd9"},
  {0x08f01bb8, 0xce32b68d, "libehsys", "nid_ce32b68d"},
  {0x08f01bc0, 0x295bf133, "libehsys", "nid_295bf133"},
  {0x08f01bc8, 0xf1ce796c, "libehsys", "nid_f1ce796c"},
  {0x08f01bd0, 0x722a420f, "libehsys", "nid_722a420f"},
  {0x08f01bd8, 0x333f5b0c, "libehsys", "nid_333f5b0c"},
  {0x08f01be0, 0xcfc58802, "libehsys", "nid_cfc58802"},
  {0x08f01be8, 0xcd8623a1, "libehsys", "nid_cd8623a1"},
  {0x08f01bf0, 0x6e92cf51, "libehsys", "nid_6e92cf51"},
  {0x08f01bf8, 0x7d47e137, "libehsys", "nid_7d47e137"},
  {0x08f01c00, 0x67537638, "libehsys", "nid_67537638"},
  {0x08f01c08, 0x9cf6e52e, "libehsys", "nid_9cf6e52e"},
  {0x08f01c10, 0xde9a11c7, "libehsys", "nid_de9a11c7"},
  {0x08f01c18, 0x75ed958e, "libehsys", "nid_75ed958e"},
  {0x08f01c20, 0x73570699, "libehsys", "nid_73570699"},
  {0x08f01c28, 0x3bbf0bd5, "libehsys", "nid_3bbf0bd5"},
  {0x08f01c30, 0x839df9e1, "libehsys", "nid_839df9e1"},
  {0x08f01c38, 0xeafa1bc0, "libehsys", "nid_eafa1bc0"},
  {0x08f01c40, 0xed06f118, "libehsys", "nid_ed06f118"},
  {0x08f01c48, 0x8049b8df, "libehsys", "nid_8049b8df"},
  {0x08f01c50, 0x1f3aaff2, "libehsys", "nid_1f3aaff2"},
  {0x08f01c58, 0x5341bf3b, "libehsys", "nid_5341bf3b"},
  {0x08f01c60, 0x3a786605, "libehsys", "nid_3a786605"},
  {0x08f01c68, 0xaa6e3aea, "libehsys", "nid_aa6e3aea"},
  {0x08f01c70, 0xd3890ecb, "libehsys", "nid_d3890ecb"},
  {0x08f01c78, 0x15be7861, "libehsys", "nid_15be7861"},
  {0x08f01c80, 0x310de5c7, "libehsys", "nid_310de5c7"},
  {0x08f01c88, 0x8b52b60d, "libehsys", "nid_8b52b60d"},
  {0x08f01c90, 0xe71b4a22, "libehsys", "nid_e71b4a22"},
  {0x08f01c98, 0xbc1d779c, "libehsys", "nid_bc1d779c"},
  {0x08f01ca0, 0x23e473a6, "libehsys", "nid_23e473a6"},
  {0x08f01ca8, 0x8a435d84, "libehsys", "nid_8a435d84"},
  {0x08f01cb0, 0x37548694, "libehsys", "nid_37548694"},
  {0x08f01cb8, 0x2314bc7b, "libehsys", "nid_2314bc7b"},
  {0x08f01cc0, 0x06f6a476, "libehsys", "nid_06f6a476"},
  {0x08f01cc8, 0x1d267982, "libehsys", "nid_1d267982"},
  {0x08f01cd0, 0xcd1f4251, "libehsys", "nid_cd1f4251"},
  {0x08f01cd8, 0x2c0929fe, "libehsys", "nid_2c0929fe"},
  {0x08f01ce0, 0x5fcda4dc, "libehsys", "nid_5fcda4dc"},
  {0x08f01ce8, 0x509a66e6, "libehsys", "nid_509a66e6"},
  {0x08f01cf0, 0xa8eb39c9, "libehsys", "nid_a8eb39c9"},
  {0x08f01cf8, 0xe0786b49, "libehsys", "nid_e0786b49"},
  {0x08f01d00, 0xe27e6e5e, "libehsys", "nid_e27e6e5e"},
  {0x08f01d08, 0x8bfd0b7b, "libehsys", "nid_8bfd0b7b"},
  {0x08f01d10, 0xddee7637, "libehsys", "nid_ddee7637"},
  {0x08f01d18, 0x633c134b, "libehsys", "nid_633c134b"},
  {0x08f01d20, 0xd0b3477a, "libehsys", "nid_d0b3477a"},
  {0x08f01d28, 0xe0277a7d, "libehsys", "nid_e0277a7d"},
  {0x08f01d30, 0xe60a581a, "libehsys", "nid_e60a581a"},
  {0x08f01d38, 0x34796dbe, "libehsys", "nid_34796dbe"},
  {0x08f01d40, 0x6f0f019c, "libehsys", "nid_6f0f019c"},
  {0x08f01d48, 0x5705c256, "libehsys", "nid_5705c256"},
  {0x08f01d50, 0x21f68b7a, "libehsys", "nid_21f68b7a"},
  {0x08f01d58, 0x43ddac30, "libehsys", "nid_43ddac30"},
  {0x08f01d60, 0xbc31ac59, "libehsys", "nid_bc31ac59"},
  {0x08f01d68, 0xf5477bcf, "libehsys", "nid_f5477bcf"},
  {0x08f01d70, 0xba5dc138, "libehsys", "nid_ba5dc138"},
  {0x08f01d78, 0xa025f5d0, "libehsys", "nid_a025f5d0"},
  {0x08f01d80, 0x8e537509, "libehsys", "nid_8e537509"},
  {0x08f01d88, 0x006c8ee8, "libehsys", "nid_006c8ee8"},
  {0x08f01d90, 0x64ce5f24, "libehsys", "nid_64ce5f24"},
  {0x08f01d98, 0x7bcb8905, "libehsys", "nid_7bcb8905"},
  {0x08f01da0, 0xaccdb524, "libehsys", "nid_accdb524"},
  {0x08f01da8, 0xbb54bcfe, "libehsys", "nid_bb54bcfe"},
  {0x08f01db0, 0x12da0de2, "libehsys", "nid_12da0de2"},
  {0x08f01db8, 0x538a2a9d, "libehsys", "nid_538a2a9d"},
  {0x08f01dc0, 0x0c27dc4a, "libehsys", "nid_0c27dc4a"},
  {0x08f01dc8, 0x44af2c28, "libehsys", "nid_44af2c28"},
  {0x08f01dd0, 0xf16047db, "libehsys", "nid_f16047db"},
  {0x08f01dd8, 0x29de8d72, "libehsys", "nid_29de8d72"},
  {0x08f01de0, 0x491faf71, "libehsys", "nid_491faf71"},
  {0x08f01de8, 0xbb238b83, "libehsys", "nid_bb238b83"},
  {0x08f01df0, 0xe3a55ece, "libehsys", "nid_e3a55ece"},
  {0x08f01df8, 0xeaf270e3, "libehsys", "nid_eaf270e3"},
  {0x08f01e00, 0x32cb111b, "libehsys", "nid_32cb111b"},
  {0x08f01e08, 0x0a9b32c8, "libehsys", "nid_0a9b32c8"},
  {0x08f01e10, 0xae579b2f, "libehsys", "nid_ae579b2f"},
  {0x08f01e18, 0x94c81ee5, "libehsys", "nid_94c81ee5"},
  {0x08f01e20, 0x65f6cb75, "libehsys", "nid_65f6cb75"},
  {0x08f01e28, 0x42dab93c, "libehsys", "nid_42dab93c"},
  {0x08f01e30, 0xd5a72405, "libehsys", "nid_d5a72405"},
  {0x08f01e38, 0x25392d5a, "libehsys", "nid_25392d5a"},
  {0x08f01e40, 0x56da956a, "libehsys", "nid_56da956a"},
  {0x08f01e48, 0x6a99cce6, "libehsys", "nid_6a99cce6"},
  {0x08f01e50, 0x25d8db5c, "libehsys", "nid_25d8db5c"},
  {0x08f01e58, 0x9cb86ec7, "libehsys", "nid_9cb86ec7"},
  {0x08f01e60, 0x30e4d15e, "libehsys", "nid_30e4d15e"},
  {0x08f01e68, 0x803fc64b, "libehsys", "nid_803fc64b"},
  {0x08f01e70, 0x767de7ab, "libehsys", "nid_767de7ab"},
  {0x08f01e78, 0xc5f4027b, "libehsys", "nid_c5f4027b"},
  {0x08f01e80, 0x1fe543f1, "libehsys", "nid_1fe543f1"},
  {0x08f01e88, 0xd8738701, "libehsys", "nid_d8738701"},
  {0x08f01e90, 0xd3d74a05, "libehsys", "nid_d3d74a05"},
  {0x08f01e98, 0x3a2f8a0c, "libehsys", "nid_3a2f8a0c"},
  {0x08f01ea0, 0xaa923ec4, "libehsys", "nid_aa923ec4"},
  {0x08f01ea8, 0xfea9d478, "libehsys", "nid_fea9d478"},
  {0x08f01eb0, 0xc2cd822b, "libehsys", "nid_c2cd822b"},
  {0x08f01eb8, 0x67c2a9dd, "libehsys", "nid_67c2a9dd"},
  {0x08f01ec0, 0x500b1756, "libehsys", "nid_500b1756"},
  {0x08f01ec8, 0x29d1b9d5, "libehsys", "nid_29d1b9d5"},
  {0x08f01ed0, 0x13a603eb, "libehsys", "nid_13a603eb"},
  {0x08f01ed8, 0xfd0887c4, "libehsys", "nid_fd0887c4"},
  {0x08f01ee0, 0xecaac680, "libehsys", "nid_ecaac680"},
  {0x08f01ee8, 0xbe792119, "libehsys", "nid_be792119"},
  {0x08f01ef0, 0xbd6a07ae, "libehsys", "nid_bd6a07ae"},
  {0x08f01ef8, 0x5de2fcc0, "libehsys", "nid_5de2fcc0"},
  {0x08f01f00, 0x91effdc1, "libehsys", "nid_91effdc1"},
  {0x08f01f08, 0xfab49cc1, "libehsys", "nid_fab49cc1"},
  {0x08f01f10, 0x89ee81bb, "libehsys", "nid_89ee81bb"},
  {0x08f01f18, 0xf293756b, "libehsys", "nid_f293756b"},
  {0x08f01f20, 0xc774a9d5, "libehsys", "nid_c774a9d5"},
  {0x08f01f28, 0xe537ef14, "libehsys", "nid_e537ef14"},
  {0x08f01f30, 0x7c331ae4, "libehsys", "nid_7c331ae4"},
  {0x08f01f38, 0xd697947e, "libehsys", "nid_d697947e"},
  {0x08f01f40, 0xbd585f5e, "libehsys", "nid_bd585f5e"},
  {0x08f01f48, 0xee9a0dec, "libehsys", "nid_ee9a0dec"},
  {0x08f01f50, 0x98709196, "libehsys", "nid_98709196"},
  {0x08f01f58, 0x1192aa93, "libehsys", "nid_1192aa93"},
  {0x08f01f60, 0x29fe3e73, "libehsys", "nid_29fe3e73"},
  {0x08f01f68, 0x3325aa47, "libehsys", "nid_3325aa47"},
  {0x08f01f70, 0x059281d4, "libehsys", "nid_059281d4"},
  {0x08f01f78, 0xb327c8b9, "libehsys", "nid_b327c8b9"},
  {0x08f01f80, 0x26168205, "libehsys", "nid_26168205"},
  {0x08f01f88, 0x158364f1, "libehsys", "nid_158364f1"},
  {0x08f01f90, 0xb0badd91, "libehsys", "nid_b0badd91"},
  {0x08f01f98, 0xd63c9e95, "libehsys", "nid_d63c9e95"},
  {0x08f01fa0, 0x73918516, "libehsys", "nid_73918516"},
  {0x08f01fa8, 0x37562668, "libehsys", "nid_37562668"},
  {0x08f01fb0, 0x45d54bcf, "libehsys", "nid_45d54bcf"},
  {0x08f01fb8, 0x8b0a8b96, "libehsys", "nid_8b0a8b96"},
  {0x08f01fc0, 0x27511ce0, "libehsys", "nid_27511ce0"},
  {0x08f01fc8, 0x95739712, "libehsys", "nid_95739712"},
  {0x08f01fd0, 0x6786e0ef, "libehsys", "nid_6786e0ef"},
  {0x08f01fd8, 0x10601b88, "libehsys", "nid_10601b88"},
  {0x08f01fe0, 0x1b9fdb6f, "libehsys", "nid_1b9fdb6f"},
  {0x08f01fe8, 0x533c4c02, "libehsys", "nid_533c4c02"},
  {0x08f01ff0, 0xb3b9bf75, "libehsys", "nid_b3b9bf75"},
  {0x08f01ff8, 0x2d146ec7, "libehsys", "nid_2d146ec7"},
  {0x08f02000, 0x5dca22c2, "libehsys", "nid_5dca22c2"},
  {0x08f02008, 0x5744bfb1, "libehsys", "nid_5744bfb1"},
  {0x08f02010, 0x187e033e, "libehsys", "nid_187e033e"},
  {0x08f02018, 0xcf75dbdf, "libehsys", "nid_cf75dbdf"},
  {0x08f02020, 0xebbbd96e, "libehsys", "nid_ebbbd96e"},
  {0x08f02028, 0x538d8f89, "libehsys", "nid_538d8f89"},
  {0x08f02030, 0xe57bb5c2, "libehsys", "nid_e57bb5c2"},
  {0x08f02038, 0xce2f1a73, "libehsys", "nid_ce2f1a73"},
  {0x08f02040, 0x732c4f28, "libehsys", "nid_732c4f28"},
  {0x08f02048, 0x3f998799, "libehsys", "nid_3f998799"},
  {0x08f02050, 0xa6344995, "libehsys", "nid_a6344995"},
  {0x08f02058, 0xb693af8e, "libehsys", "nid_b693af8e"},
  {0x08f02060, 0x7ec5181c, "libehsys", "nid_7ec5181c"},
  {0x08f02068, 0x1baa2b93, "libehsys", "nid_1baa2b93"},
  {0x08f02070, 0x32f52cac, "libehsys", "nid_32f52cac"},
  {0x08f02078, 0x8c23c415, "libehsys", "nid_8c23c415"},
  {0x08f02080, 0x9f5f98ab, "libehsys", "nid_9f5f98ab"},
  {0x08f02088, 0x660f96f4, "libehsys", "nid_660f96f4"},
  {0x08f02090, 0xb079a5d1, "libehsys", "nid_b079a5d1"},
  {0x08f02098, 0x9460bd06, "libehsys", "nid_9460bd06"},
  {0x08f020a0, 0x5c2835de, "libehsys", "nid_5c2835de"},
  {0x08f020a8, 0x966fbcfa, "libehsys", "nid_966fbcfa"},
  {0x08f020b0, 0xa2c4e735, "libehsys", "nid_a2c4e735"},
  {0x08f020b8, 0xe8ea9d7c, "libehsys", "nid_e8ea9d7c"},
  {0x08f020c0, 0x0ebb4c05, "libehsys", "nid_0ebb4c05"},
  {0x08f020c8, 0xc87e4924, "libehsys", "nid_c87e4924"},
  {0x08f020d0, 0xea203626, "libehsys", "nid_ea203626"},
  {0x08f020d8, 0xb5179384, "libehsys", "nid_b5179384"},
  {0x08f020e0, 0x38401656, "libehsys", "nid_38401656"},
  {0x08f020e8, 0x85ebd3b4, "libehsys", "nid_85ebd3b4"},
  {0x08f020f0, 0x1abdbabf, "libehsys", "nid_1abdbabf"},
  {0x08f020f8, 0x33fdc8ba, "libehsys", "nid_33fdc8ba"},
  {0x08f02100, 0x94f364ba, "libehsys", "nid_94f364ba"},
  {0x08f02108, 0x0b93f1fe, "libehsys", "nid_0b93f1fe"},
  {0x08f02110, 0x01b0c3ee, "libehsys", "nid_01b0c3ee"},
  {0x08f02118, 0xf99533c5, "libehsys", "nid_f99533c5"},
  {0x08f02120, 0x31ea10a8, "libehsys", "nid_31ea10a8"},
  {0x08f02128, 0x633728a5, "libehsys", "nid_633728a5"},
  {0x08f02130, 0xa27fd171, "libehsys", "nid_a27fd171"},
  {0x08f02138, 0xce7d2c9e, "libehsys", "nid_ce7d2c9e"},
  {0x08f02140, 0xb1682e28, "libehsys", "nid_b1682e28"},
  {0x08f02148, 0x0ecb8e01, "libehsys", "nid_0ecb8e01"},
  {0x08f02150, 0x5606b326, "libehsys", "nid_5606b326"},
  {0x08f02158, 0x3e4223fe, "libehsys", "nid_3e4223fe"},
  {0x08f02160, 0x4877bd68, "libehsys", "nid_4877bd68"},
  {0x08f02168, 0x4056a4da, "libehsys", "nid_4056a4da"},
  {0x08f02170, 0xd250640e, "libehsys", "nid_d250640e"},
  {0x08f02178, 0xf7bced2e, "libehsys", "nid_f7bced2e"},
  {0x08f02180, 0xe758a14f, "libehsys", "nid_e758a14f"},
  {0x08f02188, 0x89165328, "libehsys", "nid_89165328"},
  {0x08f02190, 0xeccb2666, "libehsys", "nid_eccb2666"},
  {0x08f02198, 0x6fd8157a, "libehsys", "nid_6fd8157a"},
  {0x08f021a0, 0xde3afa05, "libehsys", "nid_de3afa05"},
  {0x08f021a8, 0x58dca3ef, "libehsys", "nid_58dca3ef"},
  {0x08f021b0, 0xd0df548e, "libehsys", "nid_d0df548e"},
  {0x08f021b8, 0xf412cf9e, "libehsys", "nid_f412cf9e"},
  {0x08f021c0, 0x6b7af67c, "libehsys", "nid_6b7af67c"},
  {0x08f021c8, 0x85f55944, "libehsys", "nid_85f55944"},
  {0x08f021d0, 0xf7a9960f, "libehsys", "nid_f7a9960f"},
  {0x08f021d8, 0x4858bc84, "libehsys", "nid_4858bc84"},
  {0x08f021e0, 0x317716e5, "libehsys", "nid_317716e5"},
  {0x08f021e8, 0xfe7bde64, "libehsys", "nid_fe7bde64"},
  {0x08f021f0, 0x5c4e84aa, "libehsys", "nid_5c4e84aa"},
  {0x08f021f8, 0xaf8e6886, "libehsys", "nid_af8e6886"},
  {0x08f02200, 0x0a0cc3a4, "libehsys", "nid_0a0cc3a4"},
  {0x08f02208, 0x7d880441, "libehsys", "nid_7d880441"},
  {0x08f02210, 0xd829d719, "libehsys", "nid_d829d719"},
  {0x08f02218, 0x6c97c2fd, "libehsys", "nid_6c97c2fd"},
  {0x08f02220, 0x1c922d69, "libehsys", "nid_1c922d69"},
  {0x08f02228, 0x880b3b57, "libehsys", "nid_880b3b57"},
  {0x08f02230, 0xf1c199b4, "libehsys", "nid_f1c199b4"},
  {0x08f02238, 0xda790d12, "libehsys", "nid_da790d12"},
  {0x08f02240, 0x26f05781, "libehsys", "nid_26f05781"},
  {0x08f02248, 0x424598d9, "libehsys", "nid_424598d9"},
  {0x08f02250, 0x34592a20, "libehsys", "nid_34592a20"},
  {0x08f02258, 0x711ac797, "libehsys", "nid_711ac797"},
  {0x08f02260, 0xc012bd05, "libehsys", "nid_c012bd05"},
  {0x08f02268, 0x8637bcb2, "libehsys", "nid_8637bcb2"},
  {0x08f02270, 0x8d0ce141, "libehsys", "nid_8d0ce141"},
  {0x08f02278, 0x6cf80554, "libehsys", "nid_6cf80554"},
  {0x08f02280, 0x7a15809d, "libehsys", "nid_7a15809d"},
  {0x08f02288, 0xd0c4434b, "libehsys", "nid_d0c4434b"},
  {0x08f02290, 0xfb137de8, "libehsys", "nid_fb137de8"},
  {0x08f02298, 0x156fe253, "libehsys", "nid_156fe253"},
  {0x08f022a0, 0xa845c069, "libehsys", "nid_a845c069"},
  {0x08f022a8, 0x89160df1, "libehsys", "nid_89160df1"},
  {0x08f022b0, 0xca9896f0, "libehsys", "nid_ca9896f0"},
  {0x08f022b8, 0xb2da8cc7, "libehsys", "nid_b2da8cc7"},
  {0x08f022c0, 0xb65a3f92, "libehsys", "nid_b65a3f92"},
  {0x08f022c8, 0x44653809, "libehsys", "nid_44653809"},
  {0x08f022d0, 0x45a1ea6f, "libehsys", "nid_45a1ea6f"},
  {0x08f022d8, 0xb442c776, "libehsys", "nid_b442c776"},
  {0x08f022e0, 0x59a406b3, "libehsys", "nid_59a406b3"},
  {0x08f022e8, 0x0e65f6c2, "libehsys", "nid_0e65f6c2"},
  {0x08f022f0, 0xb4c1c542, "libehsys", "nid_b4c1c542"},
  {0x08f022f8, 0x0962db03, "libehsys", "nid_0962db03"},
  {0x08f02300, 0x1c2a2a76, "libehsys", "nid_1c2a2a76"},
  {0x08f02308, 0x6dbcf897, "libehsys", "nid_6dbcf897"},
  {0x08f02310, 0x1b5b82bc, "libehsys", "nid_1b5b82bc"},
  {0x08f02318, 0x70cb33be, "libehsys", "nid_70cb33be"},
  {0x08f02320, 0xdca0dce1, "libehsys", "nid_dca0dce1"},
  {0x08f02328, 0x50ea4d71, "libehsys", "nid_50ea4d71"},
  {0x08f02330, 0xca55dbb1, "libehsys", "nid_ca55dbb1"},
  {0x08f02338, 0x245526ee, "libehsys", "nid_245526ee"},
  {0x08f02340, 0x1618ec6a, "libehsys", "nid_1618ec6a"},
  {0x08f02348, 0x8174a2cb, "libehsys", "nid_8174a2cb"},
  {0x08f02350, 0xf6269b82, "libehsys", "sceUtilityOskInitStart"},
  {0x08f02358, 0x3dfaeba9, "libehsys", "sceUtilityOskShutdownStart"},
  {0x08f02360, 0x4b85c861, "libehsys", "sceUtilityOskUpdate"},
  {0x08f02368, 0xf3f76017, "libehsys", "sceUtilityOskGetStatus"},
  {0x08f02370, 0x68545e6c, "libehsys", "nid_68545e6c"},
  {0x08f02378, 0x1d455422, "libehsys", "nid_1d455422"},
  {0x08f02380, 0x4758bea5, "libehsys", "nid_4758bea5"},
  {0x08f02388, 0xf10973f3, "libehsys", "nid_f10973f3"},
  {0x08f02390, 0x184bfa34, "libehsys", "nid_184bfa34"},
  {0x08f02398, 0xd186c126, "libehsys", "nid_d186c126"},
  {0x08f023a0, 0x96b8645e, "libehsys", "nid_96b8645e"},
  {0x08f023a8, 0x33e7b733, "libehsys", "nid_33e7b733"},
  {0x08f023b0, 0xc6c9434e, "libehsys", "nid_c6c9434e"},
  {0x08f023b8, 0x2deb0bea, "libehsys", "nid_2deb0bea"},
  {0x08f023c0, 0xf71ba998, "libehsys", "nid_f71ba998"},
  {0x08f023c8, 0x06b206c6, "libehsys", "nid_06b206c6"},
  {0x08f023d0, 0xb00c5619, "libehsys", "nid_b00c5619"},
  {0x08f023d8, 0xf3b48627, "libehsys", "nid_f3b48627"},
  {0x08f023e0, 0x611c36fa, "libehsys", "nid_611c36fa"},
  {0x08f023e8, 0xcf89d769, "libehsys", "nid_cf89d769"},
  {0x08f023f0, 0xeccb0942, "libehsys", "nid_eccb0942"},
  {0x08f023f8, 0x67383cd8, "libehsys", "nid_67383cd8"},
  {0x08f02400, 0x6929be2d, "libehsys", "nid_6929be2d"},
  {0x08f02408, 0x5fd95b0c, "libehsys", "nid_5fd95b0c"},
  {0x08f02410, 0xafdbdfec, "libehsys", "nid_afdbdfec"},
  {0x08f02418, 0x57f7fd6d, "libehsys", "nid_57f7fd6d"},
  {0x08f02420, 0x6c439d6a, "libehsys", "nid_6c439d6a"},
  {0x08f02428, 0x873ace30, "libehsys", "nid_873ace30"},
  {0x08f02430, 0x53636c1d, "libehsys", "nid_53636c1d"},
  {0x08f02438, 0xe2a5ce8d, "libehsys", "nid_e2a5ce8d"},
  {0x08f02440, 0xd1c6f209, "libehsys", "nid_d1c6f209"},
  {0x08f02448, 0x459b889d, "libehsys", "nid_459b889d"},
  {0x08f02450, 0x03e45fff, "libehsys", "nid_03e45fff"},
  {0x08f02458, 0x1c2a8edd, "libehsys", "nid_1c2a8edd"},
  {0x08f02460, 0xd71fa940, "libehsys", "nid_d71fa940"},
  {0x08f02468, 0x02c26df1, "libehsys", "nid_02c26df1"},
  {0x08f02470, 0xa22c8f51, "libehsys", "nid_a22c8f51"},
  {0x08f02478, 0x94982653, "libehsys", "nid_94982653"},
  {0x08f02480, 0xd6e0aa6a, "libehsys", "nid_d6e0aa6a"},
  {0x08f02488, 0xe5bd286c, "libehsys", "nid_e5bd286c"},
  {0x08f02490, 0xd21e2ffa, "libehsys", "nid_d21e2ffa"},
  {0x08f02498, 0x1edc6ea5, "libehsys", "nid_1edc6ea5"},
  {0x08f024a0, 0x25d858b5, "libehsys", "nid_25d858b5"},
  {0x08f024a8, 0x60f59cff, "libehsys", "nid_60f59cff"},
  {0x08f024b0, 0x9eab778a, "libehsys", "nid_9eab778a"},
  {0x08f024b8, 0x04959eb3, "libehsys", "nid_04959eb3"},
  {0x08f024c0, 0xebd1986b, "libehsys", "nid_ebd1986b"},
  {0x08f024c8, 0x3765ed01, "libehsys", "nid_3765ed01"},
  {0x08f024d0, 0x60ba0722, "libehsys", "nid_60ba0722"},
  {0x08f024d8, 0x54f69cfe, "libehsys", "nid_54f69cfe"},
  {0x08f024e0, 0x11a11370, "libehsys", "nid_11a11370"},
  {0x08f024e8, 0xd0e95bd8, "libehsys", "nid_d0e95bd8"},
  {0x08f024f0, 0xcb9ccf0b, "libehsys", "nid_cb9ccf0b"},
  {0x08f024f8, 0x9f25ae2f, "libehsys", "nid_9f25ae2f"},
  {0x08f02500, 0xbb22b13b, "libehsys", "nid_bb22b13b"},
  {0x08f02508, 0x8fb8c0a6, "libehsys", "nid_8fb8c0a6"},
  {0x08f02510, 0x0b962fd4, "libehsys", "nid_0b962fd4"},
  {0x08f02518, 0x1c99a7a5, "libehsys", "nid_1c99a7a5"},
  {0x08f02520, 0xff360587, "libehsys", "nid_ff360587"},
  {0x08f02528, 0x03649d25, "libehsys", "nid_03649d25"},
  {0x08f02530, 0x9e3d774e, "libehsys", "nid_9e3d774e"},
  {0x08f02538, 0x9490e557, "libehsys", "nid_9490e557"},
  {0x08f02540, 0xa3ff902d, "libehsys", "nid_a3ff902d"},
  {0x08f02548, 0x0d00f3b7, "libehsys", "nid_0d00f3b7"},
  {0x08f02550, 0x9074b94e, "libehsys", "nid_9074b94e"},
  {0x08f02558, 0x7de847a6, "libehsys", "nid_7de847a6"},
  {0x08f02560, 0xab8e61ed, "libehsys", "nid_ab8e61ed"},
  {0x08f02568, 0xbf3e9066, "libehsys", "nid_bf3e9066"},
  {0x08f02570, 0x8288eebc, "libehsys", "nid_8288eebc"},
  {0x08f02578, 0x38fe0286, "libehsys", "nid_38fe0286"},
  {0x08f02580, 0x46fdda71, "libehsys", "nid_46fdda71"},
  {0x08f02588, 0x7b552c34, "libehsys", "nid_7b552c34"},
  {0x08f02590, 0x68728b41, "libehsys", "nid_68728b41"},
  {0x08f02598, 0x7c494436, "libehsys", "nid_7c494436"},
  {0x08f025a0, 0x2bacad04, "libehsys", "nid_2bacad04"},
  {0x08f025a8, 0xd2a768f4, "libehsys", "nid_d2a768f4"},
  {0x08f025b0, 0xc204e9f8, "libehsys", "nid_c204e9f8"},
  {0x08f025b8, 0x614c6885, "libehsys", "nid_614c6885"},
  {0x08f025c0, 0x7cbfbec2, "libehsys", "nid_7cbfbec2"},
  {0x08f025c8, 0x2630b590, "libehsys", "nid_2630b590"},
  {0x08f025d0, 0x87d36544, "libehsys", "nid_87d36544"},
  {0x08f025d8, 0x4a87215e, "libehsys", "nid_4a87215e"},
  {0x08f025e0, 0xd2ee9973, "libehsys", "nid_d2ee9973"},
  {0x08f025e8, 0x30195ae1, "libehsys", "nid_30195ae1"},
  {0x08f025f0, 0xfaac7d51, "libehsys", "nid_faac7d51"},
  {0x08f025f8, 0x052ce07a, "libehsys", "nid_052ce07a"},
  {0x08f02600, 0x42144db8, "libehsys", "nid_42144db8"},
  {0x08f02608, 0x831c5769, "libehsys", "nid_831c5769"},
  {0x08f02610, 0x558b2dcb, "libehsys", "nid_558b2dcb"},
  {0x08f02618, 0xce8b1945, "libehsys", "nid_ce8b1945"},
  {0x08f02620, 0x28633e5d, "libehsys", "nid_28633e5d"},
  {0x08f02628, 0x2208e292, "libehsys", "nid_2208e292"},
  {0x08f02630, 0xec485288, "libehsys", "nid_ec485288"},
  {0x08f02638, 0xf292e199, "libehsys", "nid_f292e199"},
  {0x08f02640, 0x438af685, "libehsys", "nid_438af685"},
  {0x08f02648, 0x55f589d0, "libehsys", "nid_55f589d0"},
  {0x08f02650, 0xb8770b92, "libehsys", "nid_b8770b92"},
  {0x08f02658, 0x2074ded0, "libehsys", "nid_2074ded0"},
  {0x08f02660, 0x7187e0f0, "libehsys", "nid_7187e0f0"},
  {0x08f02668, 0xfdafcf3a, "libehsys", "nid_fdafcf3a"},
  {0x08f02670, 0x85f89fe8, "libehsys", "nid_85f89fe8"},
  {0x08f02678, 0x89812d8a, "libehsys", "nid_89812d8a"},
  {0x08f02680, 0x02087ccd, "libehsys", "nid_02087ccd"},
  {0x08f02688, 0x4b0dabfa, "libehsys", "nid_4b0dabfa"},
  {0x08f02690, 0xcd1f527f, "libehsys", "nid_cd1f527f"},
  {0x08f02698, 0xc6c15111, "libehsys", "nid_c6c15111"},
  {0x08f026a0, 0x130c21dc, "libehsys", "nid_130c21dc"},
  {0x08f026a8, 0x5af6dcb3, "libehsys", "nid_5af6dcb3"},
  {0x08f026b0, 0x912118bd, "libehsys", "nid_912118bd"},
  {0x08f026b8, 0x316d8c28, "libehsys", "nid_316d8c28"},
  {0x08f026c0, 0xe62edab3, "libehsys", "nid_e62edab3"},
  {0x08f026c8, 0x45dd9f15, "libehsys", "nid_45dd9f15"},
  {0x08f026d0, 0xf87c25ad, "libehsys", "nid_f87c25ad"},
  {0x08f026d8, 0x409f7d2c, "libehsys", "nid_409f7d2c"},
  {0x08f026e0, 0x96e969f2, "libehsys", "nid_96e969f2"},
  {0x08f026e8, 0xb2b9fefa, "libehsys", "nid_b2b9fefa"},
  {0x08f026f0, 0x99deb49a, "libehsys", "nid_99deb49a"},
  {0x08f026f8, 0x5de4869f, "libehsys", "nid_5de4869f"},
  {0x08f02700, 0xb9064026, "libehsys", "nid_b9064026"},
  {0x08f02708, 0xd7022d7c, "libehsys", "nid_d7022d7c"},
  {0x08f02710, 0x7507125a, "libehsys", "nid_7507125a"},
  {0x08f02718, 0x5bc49b88, "libehsys", "nid_5bc49b88"},
  {0x08f02720, 0x21b583f8, "libehsys", "nid_21b583f8"},
  {0x08f02728, 0x8010310a, "libehsys", "nid_8010310a"},
  {0x08f02730, 0xacd5063a, "libehsys", "nid_acd5063a"},
  {0x08f02738, 0xb779df4a, "libehsys", "nid_b779df4a"},
  {0x08f02740, 0xff576f7d, "libehsys", "nid_ff576f7d"},
  {0x08f02748, 0x1f5631fe, "libehsys", "nid_1f5631fe"},
  {0x08f02750, 0x5f0e84da, "libehsys", "nid_5f0e84da"},
  {0x08f02758, 0x9ea6989a, "libehsys", "nid_9ea6989a"},
  {0x08f02760, 0x8ae6885b, "libehsys", "nid_8ae6885b"},
  {0x08f02768, 0x1673f2b1, "libehsys", "nid_1673f2b1"},
  {0x08f02770, 0xe6977584, "libehsys", "nid_e6977584"},
  {0x08f02778, 0x8717d4de, "libehsys", "nid_8717d4de"},
  {0x08f02780, 0xbab43e61, "libehsys", "nid_bab43e61"},
  {0x08f02788, 0x58e336a6, "libehsys", "nid_58e336a6"},
  {0x08f02790, 0xd6ffd2f4, "libehsys", "nid_d6ffd2f4"},
  {0x08f02798, 0x07d0f66f, "libehsys", "nid_07d0f66f"},
  {0x08f027a0, 0x28cc0242, "libehsys", "nid_28cc0242"},
  {0x08f027a8, 0xdeee4b6d, "libehsys", "nid_deee4b6d"},
  {0x08f027b0, 0x800176dd, "libehsys", "nid_800176dd"},
  {0x08f027b8, 0x3bb325bd, "libehsys", "nid_3bb325bd"},
  {0x08f027c0, 0x233752d9, "libehsys", "nid_233752d9"},
  {0x08f027c8, 0x76ea262b, "libehsys", "nid_76ea262b"},
  {0x08f027d0, 0x5b05f797, "libehsys", "nid_5b05f797"},
  {0x08f027d8, 0xa898ccb6, "libehsys", "nid_a898ccb6"},
  {0x08f027e0, 0x63cd43c1, "libehsys", "nid_63cd43c1"},
  {0x08f027e8, 0xc3955def, "libehsys", "nid_c3955def"},
  {0x08f027f0, 0xce3e50f0, "libehsys", "nid_ce3e50f0"},
  {0x08f027f8, 0x9efdc9b9, "libehsys", "nid_9efdc9b9"},
  {0x08f02800, 0xa3b7a6e9, "libehsys", "nid_a3b7a6e9"},
  {0x08f02808, 0xb08ec132, "libehsys", "nid_b08ec132"},
  {0x08f02810, 0x8634fba0, "libehsys", "nid_8634fba0"},
  {0x08f02818, 0x286a42ae, "libehsys", "nid_286a42ae"},
  {0x08f02820, 0x7812bd99, "libehsys", "nid_7812bd99"},
  {0x08f02828, 0x0089b865, "libehsys", "nid_0089b865"},
  {0x08f02830, 0x42c464d5, "libehsys", "nid_42c464d5"},
  {0x08f02838, 0x2eb1bd8b, "libehsys", "nid_2eb1bd8b"},
  {0x08f02840, 0x1507d27d, "libehsys", "nid_1507d27d"},
  {0x08f02848, 0x8ca1052f, "libehsys", "nid_8ca1052f"},
  {0x08f02850, 0x8ea5cce1, "libehsys", "nid_8ea5cce1"},
  {0x08f02858, 0xd39ffd19, "libehsys", "nid_d39ffd19"},
  {0x08f02860, 0xca9dd7b6, "libehsys", "nid_ca9dd7b6"},
  {0x08f02868, 0x4258fc8d, "libehsys", "nid_4258fc8d"},
  {0x08f02870, 0x4f22c9aa, "libehsys", "nid_4f22c9aa"},
  {0x08f02878, 0xf2bd0694, "libehsys", "nid_f2bd0694"},
  {0x08f02880, 0xf8cdbcab, "libehsys", "nid_f8cdbcab"},
  {0x08f02888, 0xef9740b0, "libehsys", "nid_ef9740b0"},
  {0x08f02890, 0x5739d1f8, "libehsys", "nid_5739d1f8"},
  {0x08f02898, 0x7abc8184, "libehsys", "nid_7abc8184"},
  {0x08f028a0, 0x3e69656b, "libehsys", "nid_3e69656b"},
  {0x08f028a8, 0x247c7989, "libehsys", "nid_247c7989"},
  {0x08f028b0, 0x32e84473, "libehsys", "nid_32e84473"},
  {0x08f028b8, 0x5cb4b229, "libehsys", "nid_5cb4b229"},
  {0x08f028c0, 0x7e266873, "libehsys", "nid_7e266873"},
  {0x08f028c8, 0x8ec74810, "libehsys", "nid_8ec74810"},
  {0x08f028d0, 0x694ea1d3, "libehsys", "nid_694ea1d3"},
  {0x08f028d8, 0x9c0ca1ec, "libehsys", "nid_9c0ca1ec"},
  {0x08f028e0, 0x9b9f5533, "libehsys", "nid_9b9f5533"},
  {0x08f028e8, 0x8e572265, "libehsys", "nid_8e572265"},
  {0x08f028f0, 0x01aa3558, "libehsys", "nid_01aa3558"},
  {0x08f028f8, 0x1856e536, "libehsys", "nid_1856e536"},
  {0x08f02900, 0x1078c73b, "libehsys", "nid_1078c73b"},
  {0x08f02908, 0x41aabf28, "libehsys", "nid_41aabf28"},
  {0x08f02910, 0x20e340d9, "libehsys", "nid_20e340d9"},
  {0x08f02918, 0xb46025df, "libehsys", "nid_b46025df"},
  {0x08f02920, 0x66b4dca8, "libehsys", "nid_66b4dca8"},
  {0x08f02928, 0xc217bed0, "libehsys", "nid_c217bed0"},
  {0x08f02930, 0xdbb7b0de, "libehsys", "nid_dbb7b0de"},
  {0x08f02938, 0x374cb8b0, "libehsys", "nid_374cb8b0"},
  {0x08f02940, 0xf5e3080c, "libehsys", "nid_f5e3080c"},
  {0x08f02948, 0x21c4f2fa, "libehsys", "nid_21c4f2fa"},
  {0x08f02950, 0x552ac0df, "libehsys", "nid_552ac0df"},
  {0x08f02958, 0x68b20872, "libehsys", "nid_68b20872"},
  {0x08f02960, 0x0142a243, "libehsys", "nid_0142a243"},
  {0x08f02968, 0x6eac9f12, "libehsys", "nid_6eac9f12"},
  {0x08f02970, 0xdfca450b, "libehsys", "nid_dfca450b"},
  {0x08f02978, 0x1ec5342b, "libehsys", "nid_1ec5342b"},
  {0x08f02980, 0x4dfedffa, "libehsys", "nid_4dfedffa"},
  {0x08f02988, 0x6f0d36d3, "libehsys", "nid_6f0d36d3"},
  {0x08f02990, 0xbe9d1fff, "libehsys", "nid_be9d1fff"},
  {0x08f02998, 0xd97274b6, "libehsys", "nid_d97274b6"},
  {0x08f029a0, 0xecd273e2, "libehsys", "nid_ecd273e2"},
  {0x08f029a8, 0xdcfc7586, "libehsys", "nid_dcfc7586"},
  {0x08f029b0, 0xf462ee6e, "libehsys", "nid_f462ee6e"},
  {0x08f029b8, 0x4175e3db, "libehsys", "nid_4175e3db"},
  {0x08f029c0, 0x97dd82f2, "libehsys", "nid_97dd82f2"},
  {0x08f029c8, 0x38d3c19b, "libehsys", "nid_38d3c19b"},
  {0x08f029d0, 0x19fd1d86, "libehsys", "nid_19fd1d86"},
  {0x08f029d8, 0x52d0e999, "libehsys", "nid_52d0e999"},
  {0x08f029e0, 0x36c112f1, "libehsys", "nid_36c112f1"},
  {0x08f029e8, 0x24801b6a, "libehsys", "nid_24801b6a"},
  {0x08f029f0, 0xfdd168ca, "libehsys", "nid_fdd168ca"},
  {0x08f029f8, 0x8ea6b1e7, "libehsys", "nid_8ea6b1e7"},
  {0x08f02a00, 0x83c0d8ff, "libehsys", "nid_83c0d8ff"},
  {0x08f02a08, 0x4b007b53, "libehsys", "nid_4b007b53"},
  {0x08f02a10, 0xf48e70fb, "libehsys", "nid_f48e70fb"},
  {0x08f02a18, 0xf188782b, "libehsys", "nid_f188782b"},
  {0x08f02a20, 0x717593a3, "libehsys", "nid_717593a3"},
  {0x08f02a28, 0x758de09d, "libehsys", "nid_758de09d"},
  {0x08f02a30, 0xb4136bbb, "libehsys", "nid_b4136bbb"},
  {0x08f02a38, 0x0939b6be, "libehsys", "nid_0939b6be"},
  {0x08f02a40, 0xb56890da, "libehsys", "nid_b56890da"},
  {0x08f02a48, 0x23e69878, "libehsys", "nid_23e69878"},
  {0x08f02a50, 0x16e920b8, "libehsys", "nid_16e920b8"},
  {0x08f02a58, 0x4df6d3ab, "libehsys", "nid_4df6d3ab"},
  {0x08f02a60, 0xb06f0762, "libehsys", "nid_b06f0762"},
  {0x08f02a68, 0xcb97e458, "libehsys", "nid_cb97e458"},
  {0x08f02a70, 0x00f1e005, "libehsys", "nid_00f1e005"},
  {0x08f02a78, 0xa19ef6b5, "libehsys", "nid_a19ef6b5"},
  {0x08f02a80, 0xcabea834, "libehsys", "nid_cabea834"},
  {0x08f02a88, 0x890d2bd0, "libehsys", "nid_890d2bd0"},
  {0x08f02a90, 0xbc3f77a0, "libehsys", "nid_bc3f77a0"},
  {0x08f02a98, 0x11ebe80c, "libehsys", "nid_11ebe80c"},
  {0x08f02aa0, 0xf0243623, "libehsys", "nid_f0243623"},
  {0x08f02aa8, 0x5c1aee8e, "libehsys", "nid_5c1aee8e"},
  {0x08f02ab0, 0xa36635da, "libehsys", "nid_a36635da"},
  {0x08f02ab8, 0x3de5c8dc, "libehsys", "nid_3de5c8dc"},
  {0x08f02ac0, 0x572a577b, "libehsys", "nid_572a577b"},
  {0x08f02ac8, 0xe6e4401f, "libehsys", "nid_e6e4401f"},
  {0x08f02ad0, 0x09794df0, "libehsys", "nid_09794df0"},
  {0x08f02ad8, 0xf17c5c28, "libehsys", "nid_f17c5c28"},
  {0x08f02ae0, 0xcf47636b, "libehsys", "nid_cf47636b"},
  {0x08f02ae8, 0x9745a7d1, "libehsys", "nid_9745a7d1"},
  {0x08f02af0, 0x0a3651ef, "libehsys", "nid_0a3651ef"},
  {0x08f02af8, 0x1ce50213, "libehsys", "nid_1ce50213"},
  {0x08f02b00, 0x7b1755cf, "libehsys", "nid_7b1755cf"},
  {0x08f02b08, 0x3e24ace1, "libehsys", "nid_3e24ace1"},
  {0x08f02b10, 0xd5e5a748, "libehsys", "nid_d5e5a748"},
  {0x08f02b18, 0x312d660d, "libehsys", "nid_312d660d"},
  {0x08f02b20, 0xb4f2178b, "libehsys", "nid_b4f2178b"},
  {0x08f02b28, 0xffbc9f88, "libehsys", "nid_ffbc9f88"},
  {0x08f02b30, 0xe32adbc7, "libehsys", "nid_e32adbc7"},
  {0x08f02b38, 0x917cc4d5, "libehsys", "nid_917cc4d5"},
  {0x08f02b40, 0x20560342, "libehsys", "nid_20560342"},
  {0x08f02b48, 0x5f834d2c, "libehsys", "nid_5f834d2c"},
  {0x08f02b50, 0xc8df61cd, "libehsys", "nid_c8df61cd"},
  {0x08f02b58, 0x578bc0a3, "libehsys", "nid_578bc0a3"},
  {0x08f02b60, 0xf566a6a1, "libehsys", "nid_f566a6a1"},
  {0x08f02b68, 0x348f1a33, "libehsys", "nid_348f1a33"},
  {0x08f02b70, 0xc0ab60ef, "libehsys", "nid_c0ab60ef"},
  {0x08f02b78, 0x5cbb9e43, "libehsys", "nid_5cbb9e43"},
  {0x08f02b80, 0x8a52ec5c, "libehsys", "nid_8a52ec5c"},
  {0x08f02b88, 0xe599db39, "libehsys", "nid_e599db39"},
  {0x08f02b90, 0x942e589c, "libehsys", "nid_942e589c"},
  {0x08f02b98, 0x1d98951b, "libehsys", "nid_1d98951b"},
  {0x08f02ba0, 0x399ac68a, "libehsys", "nid_399ac68a"},
  {0x08f02ba8, 0x42110bf9, "libehsys", "nid_42110bf9"},
  {0x08f02bb0, 0xc62f9eac, "libehsys", "nid_c62f9eac"},
  {0x08f02bb8, 0x60f2ece8, "libehsys", "nid_60f2ece8"},
  {0x08f02bc0, 0x976b2895, "libehsys", "nid_976b2895"},
  {0x08f02bc8, 0xb4471b5e, "libehsys", "nid_b4471b5e"},
  {0x08f02bd0, 0x1e065125, "libehsys", "nid_1e065125"},
  {0x08f02bd8, 0xf020ebbf, "libehsys", "nid_f020ebbf"},
  {0x08f02be0, 0xc2e59a21, "libehsys", "nid_c2e59a21"},
  {0x08f02be8, 0x7abcf8b3, "libehsys", "nid_7abcf8b3"},
  {0x08f02bf0, 0xb8b3d402, "libehsys", "nid_b8b3d402"},
  {0x08f02bf8, 0x6b6d0ff6, "libehsys", "nid_6b6d0ff6"},
  {0x08f02c00, 0x394264c5, "libehsys", "nid_394264c5"},
  {0x08f02c08, 0x81d1eaa6, "libehsys", "nid_81d1eaa6"},
  {0x08f02c10, 0x1dfa345a, "libehsys", "nid_1dfa345a"},
  {0x08f02c18, 0x022c56d6, "libehsys", "nid_022c56d6"},
  {0x08f02c20, 0x6775b965, "libehsys", "nid_6775b965"},
  {0x08f02c28, 0xe4d6c77a, "libehsys", "nid_e4d6c77a"},
  {0x08f02c30, 0xe9bce3df, "libehsys", "nid_e9bce3df"},
  {0x08f02c38, 0xc21e080f, "libehsys", "nid_c21e080f"},
  {0x08f02c40, 0xcd4589f6, "libehsys", "nid_cd4589f6"},
  {0x08f02c48, 0xd4de5dd8, "libehsys", "nid_d4de5dd8"},
  {0x08f02c50, 0xa200d82d, "libehsys", "nid_a200d82d"},
  {0x08f02c58, 0x1460c6fd, "libehsys", "nid_1460c6fd"},
  {0x08f02c60, 0xe36afca5, "libehsys", "nid_e36afca5"},
  {0x08f02c68, 0x8f7249a7, "libehsys", "nid_8f7249a7"},
  {0x08f02c70, 0x61f58750, "libehsys", "nid_61f58750"},
  {0x08f02c78, 0xd7f13632, "libehsys", "nid_d7f13632"},
  {0x08f02c80, 0x91376d2d, "libehsys", "nid_91376d2d"},
  {0x08f02c88, 0x78c5a02e, "libehsys", "nid_78c5a02e"},
  {0x08f02c90, 0x2eab8c00, "libehsys", "nid_2eab8c00"},
  {0x08f02c98, 0x13a4081a, "libehsys", "nid_13a4081a"},
  {0x08f02ca0, 0x4433b331, "libehsys", "nid_4433b331"},
  {0x08f02ca8, 0x6b58bfb3, "libehsys", "nid_6b58bfb3"},
  {0x08f02cb0, 0x74510178, "libehsys", "nid_74510178"},
  {0x08f02cb8, 0xd9951d8f, "libehsys", "nid_d9951d8f"},
  {0x08f02cc0, 0xd8a0db10, "libehsys", "nid_d8a0db10"},
  {0x08f02cc8, 0xa045cace, "libehsys", "nid_a045cace"},
  {0x08f02cd0, 0x85734c17, "libehsys", "nid_85734c17"},
  {0x08f02cd8, 0x1bfcc25c, "libehsys", "nid_1bfcc25c"},
  {0x08f02ce0, 0x61ae6357, "libehsys", "nid_61ae6357"},
  {0x08f02ce8, 0xfce56269, "libehsys", "nid_fce56269"},
  {0x08f02cf0, 0x65d67bba, "libehsys", "nid_65d67bba"},
  {0x08f02cf8, 0x02d2a1d5, "libehsys", "nid_02d2a1d5"},
  {0x08f02d00, 0x53cf9afd, "libehsys", "nid_53cf9afd"},
  {0x08f02d08, 0xdda84199, "libehsys", "nid_dda84199"},
  {0x08f02d10, 0x27e31ef2, "libehsys", "nid_27e31ef2"},
  {0x08f02d18, 0xa64e402f, "libehsys", "nid_a64e402f"},
  {0x08f02d20, 0x903573c0, "libehsys", "nid_903573c0"},
  {0x08f02d28, 0xf8e2482b, "libehsys", "nid_f8e2482b"},
  {0x08f02d30, 0x8a39914b, "libehsys", "nid_8a39914b"},
  {0x08f02d38, 0xd092d1bd, "libehsys", "nid_d092d1bd"},
  {0x08f02d40, 0x00088736, "libehsys", "nid_00088736"},
  {0x08f02d48, 0xcae5e2ed, "libehsys", "nid_cae5e2ed"},
  {0x08f02d50, 0x1b1e2022, "libehsys", "nid_1b1e2022"},
  {0x08f02d58, 0xcc45e1f2, "libehsys", "nid_cc45e1f2"},
  {0x08f02d60, 0x151eb415, "libehsys", "nid_151eb415"},
  {0x08f02d68, 0xbdc47c35, "libehsys", "nid_bdc47c35"},
  {0x08f02d70, 0xd58272bb, "libehsys", "nid_d58272bb"},
  {0x08f02d78, 0x68cf6f64, "libehsys", "nid_68cf6f64"},
  {0x08f02d80, 0xae96f73c, "libehsys", "nid_ae96f73c"},
  {0x08f02d88, 0xace47dfd, "libehsys", "nid_ace47dfd"},
  {0x08f02d90, 0x50dc296b, "libehsys", "nid_50dc296b"},
  {0x08f02d98, 0x6e9579cf, "libehsys", "nid_6e9579cf"},
  {0x08f02da0, 0xffcebf86, "libehsys", "nid_ffcebf86"},
  {0x08f02da8, 0x68554ba2, "libehsys", "nid_68554ba2"},
  {0x08f02db0, 0xfc6ba16c, "libehsys", "nid_fc6ba16c"},
  {0x08f02db8, 0x4cc9fe3d, "libehsys", "nid_4cc9fe3d"},
  {0x08f02dc0, 0x81346db9, "libehsys", "nid_81346db9"},
  {0x08f02dc8, 0x4d5c053e, "libehsys", "nid_4d5c053e"},
  {0x08f02dd0, 0xcda3b5c5, "libehsys", "nid_cda3b5c5"},
  {0x08f02dd8, 0x56e6d6d6, "libehsys", "nid_56e6d6d6"},
  {0x08f02de0, 0xaab1c4e7, "libehsys", "nid_aab1c4e7"},
  {0x08f02de8, 0xcd6a6481, "libehsys", "nid_cd6a6481"},
  {0x08f02df0, 0x40e99abc, "libehsys", "nid_40e99abc"},
  {0x08f02df8, 0x57a463ce, "libehsys", "nid_57a463ce"},
  {0x08f02e00, 0xd5878d44, "libehsys", "nid_d5878d44"},
  {0x08f02e08, 0xad6d520d, "libehsys", "nid_ad6d520d"},
  {0x08f02e10, 0x545d49fe, "libehsys", "nid_545d49fe"},
  {0x08f02e18, 0x6a2345fb, "libehsys", "nid_6a2345fb"},
  {0x08f02e20, 0xbe096ff7, "libehsys", "nid_be096ff7"},
  {0x08f02e28, 0xeb21694b, "libehsys", "nid_eb21694b"},
  {0x08f02e30, 0x1cc1d182, "libehsys", "nid_1cc1d182"},
  {0x08f02e38, 0x2dec1cd4, "libehsys", "nid_2dec1cd4"},
  {0x08f02e40, 0x8d68ad61, "libehsys", "nid_8d68ad61"},
  {0x08f02e48, 0x450c241b, "libehsys", "nid_450c241b"},
  {0x08f02e50, 0xc0e93944, "libehsys", "nid_c0e93944"},
  {0x08f02e58, 0x1fb45976, "libehsys", "nid_1fb45976"},
  {0x08f02e60, 0x8b53c566, "libehsys", "nid_8b53c566"},
  {0x08f02e68, 0x5cacf78d, "libehsys", "nid_5cacf78d"},
  {0x08f02e70, 0x31b68fcb, "libehsys", "nid_31b68fcb"},
  {0x08f02e78, 0x18f53079, "libehsys", "nid_18f53079"},
  {0x08f02e80, 0x5c7036b0, "libehsys", "nid_5c7036b0"},
  {0x08f02e88, 0xf1181d60, "libehsys", "nid_f1181d60"},
  {0x08f02e90, 0x4d7c0efb, "libehsys", "nid_4d7c0efb"},
  {0x08f02e98, 0xb8d647f6, "libehsys", "nid_b8d647f6"},
  {0x08f02ea0, 0xa8805fd2, "libehsys", "nid_a8805fd2"},
  {0x08f02ea8, 0xf7ba7ff6, "libehsys", "nid_f7ba7ff6"},
  {0x08f02eb0, 0xd44bea3e, "libehsys", "nid_d44bea3e"},
  {0x08f02eb8, 0x4b59d18d, "libehsys", "nid_4b59d18d"},
  {0x08f02ec0, 0xfefd72e8, "libehsys", "nid_fefd72e8"},
  {0x08f02ec8, 0xb834b041, "libehsys", "nid_b834b041"},
  {0x08f02ed0, 0xa5ea6bd8, "libehsys", "nid_a5ea6bd8"},
  {0x08f02ed8, 0x3984aee4, "libehsys", "nid_3984aee4"},
  {0x08f02ee0, 0x7790cfc1, "libehsys", "nid_7790cfc1"},
  {0x08f02ee8, 0xf2e1778a, "libehsys", "nid_f2e1778a"},
  {0x08f02ef0, 0xe60a32b3, "libehsys", "nid_e60a32b3"},
  {0x08f02ef8, 0xaacb1683, "libehsys", "nid_aacb1683"},
  {0x08f02f00, 0xefa3ad6c, "libehsys", "nid_efa3ad6c"},
  {0x08f02f08, 0xfd0ce644, "libehsys", "nid_fd0ce644"},
  {0x08f02f10, 0x0edcabed, "libehsys", "nid_0edcabed"},
  {0x08f02f18, 0xd6e88bca, "libehsys", "nid_d6e88bca"},
  {0x08f02f20, 0xbbaefacc, "libehsys", "nid_bbaefacc"},
  {0x08f02f28, 0x085fa98e, "libehsys", "nid_085fa98e"},
  {0x08f02f30, 0x88b6c7f0, "libehsys", "nid_88b6c7f0"},
  {0x08f02f38, 0xf11f0d9a, "libehsys", "nid_f11f0d9a"},
  {0x08f02f40, 0x885e0882, "libehsys", "nid_885e0882"},
  {0x08f02f48, 0x4605e594, "libehsys", "nid_4605e594"},
  {0x08f02f50, 0xd09c2502, "libehsys", "nid_d09c2502"},
  {0x08f02f58, 0xdf779cf3, "libehsys", "nid_df779cf3"},
  {0x08f02f60, 0xf6213dfa, "libehsys", "nid_f6213dfa"},
  {0x08f02f68, 0x9a80bee4, "libehsys", "nid_9a80bee4"},
  {0x08f02f70, 0x4510eca2, "libehsys", "nid_4510eca2"},
  {0x08f02f78, 0x9d535d04, "libehsys", "nid_9d535d04"},
  {0x08f02f80, 0x91517142, "libehsys", "nid_91517142"},
  {0x08f02f88, 0x4f570b2c, "libehsys", "nid_4f570b2c"},
  {0x08f02f90, 0x849c01e1, "libehsys", "nid_849c01e1"},
  {0x08f02f98, 0xe29eefc7, "libehsys", "nid_e29eefc7"},
  {0x08f02fa0, 0xfdeaea61, "libehsys", "nid_fdeaea61"},
  {0x08f02fa8, 0x5c7705f7, "libehsys", "nid_5c7705f7"},
  {0x08f02fb0, 0xef118849, "libehsys", "nid_ef118849"},
  {0x08f02fb8, 0xccdaed90, "libehsys", "nid_ccdaed90"},
  {0x08f02fc0, 0xd6ed7fc2, "libehsys", "nid_d6ed7fc2"},
  {0x08f02fc8, 0x8a5c1959, "libehsys", "nid_8a5c1959"},
  {0x08f02fd0, 0x85906d69, "libehsys", "nid_85906d69"},
  {0x08f02fd8, 0xb6e8e7ae, "libehsys", "nid_b6e8e7ae"},
  {0x08f02fe0, 0x25710975, "libehsys", "nid_25710975"},
  {0x08f02fe8, 0x4bf558f1, "libehsys", "nid_4bf558f1"},
  {0x08f02ff0, 0x6595a5b3, "libehsys", "nid_6595a5b3"},
  {0x08f02ff8, 0x65fa8e18, "libehsys", "nid_65fa8e18"},
  {0x08f03000, 0x8b6ea5ec, "libehsys", "nid_8b6ea5ec"},
  {0x08f03008, 0x617b0c6d, "libehsys", "nid_617b0c6d"},
  {0x08f03010, 0x8060707a, "libehsys", "nid_8060707a"},
  {0x08f03018, 0x1f190478, "libehsys", "nid_1f190478"},
  {0x08f03020, 0x8171f765, "libehsys", "nid_8171f765"},
  {0x08f03028, 0x31454993, "libehsys", "nid_31454993"},
  {0x08f03030, 0xefff02bf, "libehsys", "nid_efff02bf"},
  {0x08f03038, 0x1f710553, "libehsys", "nid_1f710553"},
  {0x08f03040, 0xe292693d, "libehsys", "nid_e292693d"},
  {0x08f03048, 0x4e4f1811, "libehsys", "nid_4e4f1811"},
  {0x08f03050, 0x1edfa6c8, "libehsys", "nid_1edfa6c8"},
  {0x08f03058, 0x99f81e55, "libehsys", "nid_99f81e55"},
  {0x08f03060, 0x31528de4, "libehsys", "nid_31528de4"},
  {0x08f03068, 0xe167e1c0, "libehsys", "nid_e167e1c0"},
  {0x08f03070, 0x5777192d, "libehsys", "nid_5777192d"},
  {0x08f03078, 0xf3dee95f, "libehsys", "nid_f3dee95f"},
  {0x08f03080, 0x82e739a4, "libehsys", "nid_82e739a4"},
  {0x08f03088, 0x788cfa4b, "libehsys", "nid_788cfa4b"},
  {0x08f03090, 0x025fe238, "libehsys", "nid_025fe238"},
  {0x08f03098, 0x3a7e4f65, "libehsys", "nid_3a7e4f65"},
  {0x08f030a0, 0xed7a3401, "libehsys", "nid_ed7a3401"},
  {0x08f030a8, 0xeab73341, "libehsys", "nid_eab73341"},
  {0x08f030b0, 0xe50b9594, "libehsys", "nid_e50b9594"},
  {0x08f030b8, 0xc8af3744, "libehsys", "nid_c8af3744"},
  {0x08f030c0, 0xe8869d4f, "libehsys", "nid_e8869d4f"},
  {0x08f030c8, 0xe9f96a3f, "libehsys", "nid_e9f96a3f"},
  {0x08f030d0, 0x49445c9f, "libehsys", "nid_49445c9f"},
  {0x08f030d8, 0x48cef02b, "libehsys", "nid_48cef02b"},
  {0x08f030e0, 0xe58c0fdc, "libehsys", "nid_e58c0fdc"},
  {0x08f030e8, 0x30fecaef, "libehsys", "nid_30fecaef"},
  {0x08f030f0, 0x50b8df28, "libehsys", "nid_50b8df28"},
  {0x08f030f8, 0x5df04f49, "libehsys", "nid_5df04f49"},
  {0x08f03100, 0x14bffb01, "libehsys", "nid_14bffb01"},
  {0x08f03108, 0x834a6e13, "libehsys", "nid_834a6e13"},
  {0x08f03110, 0xd7155bde, "libehsys", "nid_d7155bde"},
  {0x08f03118, 0xfa53f08c, "libehsys", "nid_fa53f08c"},
  {0x08f03120, 0xf60a4259, "libehsys", "nid_f60a4259"},
  {0x08f03128, 0x8ac7e9e7, "libehsys", "nid_8ac7e9e7"},
  {0x08f03130, 0x6b9df7e8, "libehsys", "nid_6b9df7e8"},
  {0x08f03138, 0x8867335a, "libehsys", "nid_8867335a"},
  {0x08f03140, 0x8ec4a14f, "libehsys", "nid_8ec4a14f"},
  {0x08f03148, 0x4878e980, "libehsys", "nid_4878e980"},
  {0x08f03150, 0x1285c5d4, "libehsys", "nid_1285c5d4"},
  {0x08f03158, 0xc87bab32, "libehsys", "nid_c87bab32"},
  {0x08f03160, 0x213aa351, "libehsys", "nid_213aa351"},
  {0x08f03168, 0x843dfc9b, "libehsys", "nid_843dfc9b"},
  {0x08f03170, 0x379a5d54, "libehsys", "nid_379a5d54"},
  {0x08f03178, 0x942b03d0, "libehsys", "nid_942b03d0"},
  {0x08f03180, 0xbbb5d950, "libehsys", "nid_bbb5d950"},
  {0x08f03188, 0x60b55a50, "libehsys", "nid_60b55a50"},
  {0x08f03190, 0xdd69edfb, "libehsys", "nid_dd69edfb"},
  {0x08f03198, 0x66f8e113, "libehsys", "nid_66f8e113"},
  {0x08f031a0, 0x2fd4863e, "libehsys", "nid_2fd4863e"},
  {0x08f031a8, 0xb89d38dc, "libehsys", "nid_b89d38dc"},
  {0x08f031b0, 0x3bb2bac6, "libehsys", "nid_3bb2bac6"},
  {0x08f031b8, 0x2a36f037, "libehsys", "nid_2a36f037"},
  {0x08f031c0, 0x5f00a362, "libehsys", "nid_5f00a362"},
  {0x08f031c8, 0x87a64cc6, "libehsys", "nid_87a64cc6"},
  {0x08f031d0, 0x63e8c033, "libehsys", "nid_63e8c033"},
  {0x08f031d8, 0x06380dfa, "libehsys", "nid_06380dfa"},
  {0x08f031e0, 0x0d961646, "libehsys", "nid_0d961646"},
  {0x08f031e8, 0x33ed567b, "libehsys", "nid_33ed567b"},
  {0x08f031f0, 0xd3448d59, "libehsys", "nid_d3448d59"},
  {0x08f031f8, 0x4aa58320, "libehsys", "nid_4aa58320"},
  {0x08f03200, 0xf96d270d, "libehsys", "nid_f96d270d"},
  {0x08f03208, 0xc9d9e989, "libehsys", "nid_c9d9e989"},
  {0x08f03210, 0x2f510b80, "libehsys", "nid_2f510b80"},
  {0x08f03218, 0xd853f15c, "libehsys", "nid_d853f15c"},
  {0x08f03220, 0x1d821c84, "libehsys", "nid_1d821c84"},
  {0x08f03228, 0x0941bac6, "libehsys", "nid_0941bac6"},
  {0x08f03230, 0x60492d87, "libehsys", "nid_60492d87"},
  {0x08f03238, 0xc792fa38, "libehsys", "nid_c792fa38"},
  {0x08f03240, 0x5b08fb0d, "libehsys", "nid_5b08fb0d"},
  {0x08f03248, 0xab962ae7, "libehsys", "nid_ab962ae7"},
  {0x08f03250, 0x379bea78, "libehsys", "nid_379bea78"},
  {0x08f03258, 0xb8ad96ea, "libehsys", "nid_b8ad96ea"},
  {0x08f03260, 0xa4aff8e6, "libehsys", "nid_a4aff8e6"},
  {0x08f03268, 0xc81d4e07, "libehsys", "nid_c81d4e07"},
  {0x08f03270, 0xbf4d5b0c, "libehsys", "nid_bf4d5b0c"},
  {0x08f03278, 0xb3b5d3cf, "libehsys", "nid_b3b5d3cf"},
  {0x08f03280, 0x7b8ef3ec, "libehsys", "nid_7b8ef3ec"},
  {0x08f03288, 0x5a023abd, "libehsys", "nid_5a023abd"},
  {0x08f03290, 0x28be130b, "libehsys", "nid_28be130b"},
  {0x08f03298, 0x826ae59c, "libehsys", "nid_826ae59c"},
  {0x08f032a0, 0x2012884c, "libehsys", "nid_2012884c"},
  {0x08f032a8, 0xef9b5d06, "libehsys", "nid_ef9b5d06"},
  {0x08f032b0, 0x39adda9f, "libehsys", "nid_39adda9f"},
  {0x08f032b8, 0xe6c7aa85, "libehsys", "nid_e6c7aa85"},
  {0x08f032c0, 0x30cef747, "libehsys", "nid_30cef747"},
  {0x08f032c8, 0xb0f320e6, "libehsys", "nid_b0f320e6"},
  {0x08f032d0, 0xe1139f1a, "libehsys", "nid_e1139f1a"},
  {0x08f032d8, 0xb7dfd65e, "libehsys", "nid_b7dfd65e"},
  {0x08f032e0, 0x40d6b29d, "libehsys", "nid_40d6b29d"},
  {0x08f032e8, 0x646197ad, "libehsys", "nid_646197ad"},
  {0x08f032f0, 0x5b4dadf5, "libehsys", "nid_5b4dadf5"},
  {0x08f032f8, 0x0190a327, "libehsys", "nid_0190a327"},
  {0x08f03300, 0x91e5bb91, "libehsys", "nid_91e5bb91"},
  {0x08f03308, 0x3cd5ef4c, "libehsys", "nid_3cd5ef4c"},
  {0x08f03310, 0xe1677d35, "libehsys", "nid_e1677d35"},
  {0x08f03318, 0x85a292d7, "libehsys", "nid_85a292d7"},
  {0x08f03320, 0xdaec7b62, "libehsys", "nid_daec7b62"},
  {0x08f03328, 0xdb3a3763, "libehsys", "nid_db3a3763"},
  {0x08f03330, 0x5836aff1, "libehsys", "nid_5836aff1"},
  {0x08f03338, 0x4e3bea66, "libehsys", "nid_4e3bea66"},
  {0x08f03340, 0xad0e1e03, "libehsys", "nid_ad0e1e03"},
  {0x08f03348, 0xc0214863, "libehsys", "nid_c0214863"},
  {0x08f03350, 0x465bb899, "libehsys", "nid_465bb899"},
  {0x08f03358, 0xd53e9dc3, "libehsys", "nid_d53e9dc3"},
  {0x08f03360, 0xf7c9e0b0, "libehsys", "nid_f7c9e0b0"},
  {0x08f03368, 0xcb6030cf, "libehsys", "nid_cb6030cf"},
  {0x08f03370, 0xe3c8f657, "libehsys", "nid_e3c8f657"},
  {0x08f03378, 0xf2b4771c, "libehsys", "nid_f2b4771c"},
  {0x08f03380, 0x375a7f03, "libehsys", "nid_375a7f03"},
  {0x08f03388, 0x639a4dde, "libehsys", "nid_639a4dde"},
  {0x08f03390, 0x98e07d26, "libehsys", "nid_98e07d26"},
  {0x08f03398, 0xe62cce79, "libehsys", "nid_e62cce79"},
  {0x08f033a0, 0xcf199bae, "libehsys", "nid_cf199bae"},
  {0x08f033a8, 0xa72d71bf, "libehsys", "nid_a72d71bf"},
  {0x08f033b0, 0xcc7a2a21, "libehsys", "nid_cc7a2a21"},
  {0x08f033b8, 0xfcb00a02, "libehsys", "nid_fcb00a02"},
  {0x08f033c0, 0x747753b8, "libehsys", "nid_747753b8"},
  {0x08f033c8, 0xf203cf01, "libehsys", "nid_f203cf01"},
  {0x08f033d0, 0x760919bf, "libehsys", "nid_760919bf"},
  {0x08f033d8, 0x249f5ad0, "libehsys", "nid_249f5ad0"},
  {0x08f033e0, 0xb2c3ff7e, "libehsys", "nid_b2c3ff7e"},
  {0x08f033e8, 0x6f2c8118, "libehsys", "nid_6f2c8118"},
  {0x08f033f0, 0xe5738c32, "libehsys", "nid_e5738c32"},
  {0x08f033f8, 0xd934bb27, "libehsys", "nid_d934bb27"},
  {0x08f03400, 0x67312719, "libehsys", "nid_67312719"},
  {0x08f03408, 0x50266c2e, "libehsys", "nid_50266c2e"},
  {0x08f03410, 0x0a67ed6c, "libehsys", "nid_0a67ed6c"},
  {0x08f03418, 0xb92cf901, "libehsys", "nid_b92cf901"},
  {0x08f03420, 0x84f43a88, "libehsys", "nid_84f43a88"},
  {0x08f03428, 0x58223517, "libehsys", "nid_58223517"},
  {0x08f03430, 0xab8cf7cc, "libehsys", "nid_ab8cf7cc"},
  {0x08f03438, 0xe65115b6, "libehsys", "nid_e65115b6"},
  {0x08f03440, 0x4db996f6, "libehsys", "nid_4db996f6"},
  {0x08f03448, 0x6eaf1121, "libehsys", "nid_6eaf1121"},
  {0x08f03450, 0x46f3c6a2, "libehsys", "nid_46f3c6a2"},
  {0x08f03458, 0xda1bea24, "libehsys", "nid_da1bea24"},
  {0x08f03460, 0xa677a57c, "libehsys", "nid_a677a57c"},
  {0x08f03468, 0x4c4ab33c, "libehsys", "nid_4c4ab33c"},
  {0x08f03470, 0x7448df81, "libehsys", "nid_7448df81"},
  {0x08f03478, 0x630446e3, "libehsys", "nid_630446e3"},
  {0x08f03480, 0xb6b6e902, "libehsys", "nid_b6b6e902"},
  {0x08f03488, 0x534b5f77, "libehsys", "nid_534b5f77"},
  {0x08f03490, 0x32cb2b73, "libehsys", "nid_32cb2b73"},
  {0x08f03498, 0x0184d16d, "libehsys", "nid_0184d16d"},
  {0x08f034a0, 0x357fb288, "libehsys", "nid_357fb288"},
  {0x08f034a8, 0x1192d2c3, "libehsys", "nid_1192d2c3"},
  {0x08f034b0, 0x6817b19b, "libehsys", "nid_6817b19b"},
  {0x08f034b8, 0x9d9e0568, "libehsys", "nid_9d9e0568"},
  {0x08f034c0, 0x9afbebc2, "libehsys", "nid_9afbebc2"},
  {0x08f034c8, 0xfc940d59, "libehsys", "nid_fc940d59"},
  {0x08f034d0, 0x05ad6fce, "libehsys", "nid_05ad6fce"},
  {0x08f034d8, 0x41c38588, "libehsys", "nid_41c38588"},
  {0x08f034e0, 0x95e50efa, "libehsys", "nid_95e50efa"},
  {0x08f034e8, 0x82c67af5, "libehsys", "nid_82c67af5"},
  {0x08f034f0, 0x184577b1, "libehsys", "nid_184577b1"},
  {0x08f034f8, 0xfe91a2ec, "libehsys", "nid_fe91a2ec"},
  {0x08f03500, 0x723a097d, "libehsys", "nid_723a097d"},
  {0x08f03508, 0xab8bd7ca, "libehsys", "nid_ab8bd7ca"},
  {0x08f03510, 0x4357f16e, "libehsys", "nid_4357f16e"},
  {0x08f03518, 0x389974bf, "libehsys", "nid_389974bf"},
  {0x08f03520, 0xe60d8e10, "libehsys", "nid_e60d8e10"},
  {0x08f03528, 0x53c23b57, "libehsys", "nid_53c23b57"},
  {0x08f03530, 0x4786aaf9, "libehsys", "nid_4786aaf9"},
  {0x08f03538, 0x5471db90, "libehsys", "nid_5471db90"},
  {0x08f03540, 0xc4863568, "libehsys", "nid_c4863568"},
  {0x08f03548, 0x81771688, "libehsys", "nid_81771688"},
  {0x08f03550, 0x2f061354, "libehsys", "nid_2f061354"},
  {0x08f03558, 0x86a6704d, "libehsys", "nid_86a6704d"},
  {0x08f03560, 0xa8cd2fb9, "libehsys", "nid_a8cd2fb9"},
  {0x08f03568, 0xe1a3f0ea, "libehsys", "nid_e1a3f0ea"},
  {0x08f03570, 0x93517477, "libehsys", "nid_93517477"},
  {0x08f03578, 0xb86a0894, "libehsys", "nid_b86a0894"},
  {0x08f03580, 0xc2235bfa, "libehsys", "nid_c2235bfa"},
  {0x08f03588, 0x7f43e1a8, "libehsys", "nid_7f43e1a8"},
  {0x08f03590, 0xcfd504da, "libehsys", "nid_cfd504da"},
  {0x08f03598, 0x88d0d5b7, "libehsys", "nid_88d0d5b7"},
  {0x08f035a0, 0xba08e265, "libehsys", "nid_ba08e265"},
  {0x08f035a8, 0x9e26b410, "libehsys", "nid_9e26b410"},
  {0x08f035b0, 0xfe08b1fc, "libehsys", "nid_fe08b1fc"},
  {0x08f035b8, 0xfa8128d9, "libehsys", "nid_fa8128d9"},
  {0x08f035c0, 0x914562b0, "libehsys", "nid_914562b0"},
  {0x08f035c8, 0xb1ba3637, "libehsys", "nid_b1ba3637"},
  {0x08f035d0, 0x57e56fd3, "libehsys", "nid_57e56fd3"},
  {0x08f035d8, 0xe205d2f6, "libehsys", "nid_e205d2f6"},
  {0x08f035e0, 0xdcce7aaa, "libehsys", "nid_dcce7aaa"},
  {0x08f035e8, 0xe7bedd6e, "libehsys", "nid_e7bedd6e"},
  {0x08f035f0, 0xcdc79758, "libehsys", "nid_cdc79758"},
  {0x08f035f8, 0xb06082bc, "libehsys", "nid_b06082bc"},
  {0x08f03600, 0x556194e7, "libehsys", "nid_556194e7"},
  {0x08f03608, 0xbb4f3954, "libehsys", "nid_bb4f3954"},
  {0x08f03610, 0x51b8dde5, "libehsys", "nid_51b8dde5"},
  {0x08f03618, 0x551a8ef2, "libehsys", "nid_551a8ef2"},
  {0x08f03620, 0x08813e19, "libehsys", "nid_08813e19"},
  {0x08f03628, 0x60abaee7, "libehsys", "nid_60abaee7"},
  {0x08f03630, 0xed2013fb, "libehsys", "nid_ed2013fb"},
  {0x08f03638, 0x19c5bde2, "libehsys", "nid_19c5bde2"},
  {0x08f03640, 0x291d6262, "libehsys", "nid_291d6262"},
  {0x08f03648, 0x47719795, "libehsys", "nid_47719795"},
  {0x08f03650, 0x2717c28c, "libehsys", "nid_2717c28c"},
  {0x08f03658, 0x5dbe93db, "libehsys", "nid_5dbe93db"},
  {0x08f03660, 0x101103b3, "libehsys", "nid_101103b3"},
  {0x08f03668, 0x8c5b148e, "libehsys", "nid_8c5b148e"},
  {0x08f03670, 0xf96953be, "libehsys", "nid_f96953be"},
  {0x08f03678, 0xb8dda661, "libehsys", "nid_b8dda661"},
  {0x08f03680, 0x1cc5878c, "libehsys", "nid_1cc5878c"},
  {0x08f03688, 0xbffba174, "libehsys", "nid_bffba174"},
  {0x08f03690, 0x9cdd0b89, "libehsys", "nid_9cdd0b89"},
  {0x08f03698, 0x0441c9ef, "libehsys", "nid_0441c9ef"},
  {0x08f036a0, 0xf8373815, "libehsys", "nid_f8373815"},
  {0x08f036a8, 0xd62744b5, "libehsys", "nid_d62744b5"},
  {0x08f036b0, 0x680ba5d6, "libehsys", "nid_680ba5d6"},
  {0x08f036b8, 0xfd84c4d3, "libehsys", "nid_fd84c4d3"},
  {0x08f036c0, 0x038c870e, "libehsys", "nid_038c870e"},
  {0x08f036c8, 0xad222020, "libehsys", "nid_ad222020"},
  {0x08f036d0, 0xf568f914, "libehsys", "nid_f568f914"},
  {0x08f036d8, 0xe3b314ed, "libehsys", "nid_e3b314ed"},
  {0x08f036e0, 0x99bb3407, "libehsys", "nid_99bb3407"},
  {0x08f036e8, 0xac1335a7, "libehsys", "nid_ac1335a7"},
  {0x08f036f0, 0xa1c3e280, "libehsys", "nid_a1c3e280"},
  {0x08f036f8, 0xae5aae9c, "libehsys", "nid_ae5aae9c"},
  {0x08f03700, 0x574e5b18, "libehsys", "nid_574e5b18"},
  {0x08f03708, 0xabfd44c4, "libehsys", "nid_abfd44c4"},
  {0x08f03710, 0x0eff46b2, "libehsys", "nid_0eff46b2"},
  {0x08f03718, 0x583628f4, "libehsys", "nid_583628f4"},
  {0x08f03720, 0xd29e04b6, "libehsys", "nid_d29e04b6"},
  {0x08f03728, 0x191d0ba3, "libehsys", "nid_191d0ba3"},
  {0x08f03730, 0xb7bdc0a5, "libehsys", "nid_b7bdc0a5"},
  {0x08f03738, 0xaca8db56, "libehsys", "nid_aca8db56"},
  {0x08f03740, 0x52a444cf, "libehsys", "nid_52a444cf"},
  {0x08f03748, 0x79e8e06c, "libehsys", "nid_79e8e06c"},
  {0x08f03750, 0x5e0aa233, "libehsys", "nid_5e0aa233"},
  {0x08f03758, 0x1ef26f3b, "libehsys", "nid_1ef26f3b"},
  {0x08f03760, 0x44981b5c, "libehsys", "nid_44981b5c"},
  {0x08f03768, 0x33370f7d, "libehsys", "nid_33370f7d"},
  {0x08f03770, 0x72e1bd70, "libehsys", "nid_72e1bd70"},
  {0x08f03778, 0x15af4c89, "libehsys", "nid_15af4c89"},
  {0x08f03780, 0x5c44c1fe, "libehsys", "nid_5c44c1fe"},
  {0x08f03788, 0xcbb02452, "libehsys", "nid_cbb02452"},
  {0x08f03790, 0x3e015de5, "libehsys", "nid_3e015de5"},
  {0x08f03798, 0xa86a146d, "libehsys", "nid_a86a146d"},
  {0x08f037a0, 0xf1bc43db, "libehsys", "nid_f1bc43db"},
  {0x08f037a8, 0x74e51ea4, "libehsys", "nid_74e51ea4"},
  {0x08f037b0, 0x90b7d870, "libehsys", "nid_90b7d870"},
  {0x08f037b8, 0x7bcfa60e, "libehsys", "nid_7bcfa60e"},
  {0x08f037c0, 0x430506cf, "libehsys", "nid_430506cf"},
  {0x08f037c8, 0x96bc2dc8, "libehsys", "nid_96bc2dc8"},
  {0x08f037d0, 0x597cdadd, "libehsys", "nid_597cdadd"},
  {0x08f037d8, 0x4e8b47d4, "libehsys", "nid_4e8b47d4"},
  {0x08f037e0, 0xd767c29f, "libehsys", "nid_d767c29f"},
  {0x08f037e8, 0x00b2a17d, "libehsys", "nid_00b2a17d"},
  {0x08f037f0, 0xd470d0b2, "libehsys", "nid_d470d0b2"},
  {0x08f037f8, 0x5998bfd7, "libehsys", "nid_5998bfd7"},
  {0x08f03800, 0x450cd6c5, "libehsys", "nid_450cd6c5"},
  {0x08f03808, 0xc721e899, "libehsys", "nid_c721e899"},
  {0x08f03810, 0x878ee1d3, "libehsys", "nid_878ee1d3"},
  {0x08f03818, 0x50d6f57b, "libehsys", "nid_50d6f57b"},
  {0x08f03820, 0xb779c0df, "libehsys", "nid_b779c0df"},
  {0x08f03828, 0xc1f72ef5, "libehsys", "nid_c1f72ef5"},
  {0x08f03830, 0x6d6c9b94, "libehsys", "nid_6d6c9b94"},
  {0x08f03838, 0xa582a8a9, "libehsys", "nid_a582a8a9"},
  {0x08f03840, 0x3e4fc8a6, "libehsys", "nid_3e4fc8a6"},
  {0x08f03848, 0xd14d875d, "libehsys", "nid_d14d875d"},
  {0x08f03850, 0xd66f81df, "libehsys", "nid_d66f81df"},
  {0x08f03858, 0xcbf086d2, "libehsys", "nid_cbf086d2"},
  {0x08f03860, 0xf5d788e4, "libehsys", "nid_f5d788e4"},
  {0x08f03868, 0x7ee06ef8, "libehsys", "nid_7ee06ef8"},
  {0x08f03870, 0x088f768a, "libehsys", "nid_088f768a"},
  {0x08f03878, 0x94a4ec34, "libehsys", "nid_94a4ec34"},
  {0x08f03880, 0xffa11c10, "libehsys", "nid_ffa11c10"},
  {0x08f03888, 0xf5ec30fe, "libehsys", "nid_f5ec30fe"},
  {0x08f03890, 0x2e783f70, "libehsys", "nid_2e783f70"},
  {0x08f03898, 0x07bbf7db, "libehsys", "nid_07bbf7db"},
  {0x08f038a0, 0xc859d5fe, "libehsys", "nid_c859d5fe"},
  {0x08f038a8, 0xd5d33185, "libehsys", "nid_d5d33185"},
  {0x08f038b0, 0x74ca1190, "libehsys", "nid_74ca1190"},
  {0x08f038b8, 0x6e42ddcd, "libehsys", "nid_6e42ddcd"},
  {0x08f038c0, 0xbe3756d0, "libehsys", "nid_be3756d0"},
  {0x08f038c8, 0xc4637433, "libehsys", "nid_c4637433"},
  {0x08f038d0, 0x2ae3c0ad, "libehsys", "nid_2ae3c0ad"},
  {0x08f038d8, 0x8884088b, "libehsys", "nid_8884088b"},
  {0x08f038e0, 0x5d41f62f, "libehsys", "nid_5d41f62f"},
  {0x08f038e8, 0x65da0419, "libehsys", "nid_65da0419"},
  {0x08f038f0, 0x0d3e2fa6, "libehsys", "nid_0d3e2fa6"},
  {0x08f038f8, 0x6dd74ecc, "libehsys", "nid_6dd74ecc"},
  {0x08f03900, 0xdf5cb459, "libehsys", "nid_df5cb459"},
  {0x08f03908, 0x3dc5efd8, "libehsys", "nid_3dc5efd8"},
  {0x08f03910, 0x6367ae39, "libehsys", "nid_6367ae39"},
  {0x08f03918, 0x29ce6332, "libehsys", "nid_29ce6332"},
  {0x08f03920, 0x4b3ef565, "libehsys", "nid_4b3ef565"},
  {0x08f03928, 0x8a309eaf, "libehsys", "nid_8a309eaf"},
  {0x08f03930, 0xa84edf3b, "libehsys", "nid_a84edf3b"},
  {0x08f03938, 0xd7d8674a, "libehsys", "nid_d7d8674a"},
  {0x08f03940, 0x32cf07d7, "libehsys", "nid_32cf07d7"},
  {0x08f03948, 0x06a1d1d8, "libehsys", "nid_06a1d1d8"},
  {0x08f03950, 0x04e1cb0f, "libehsys", "nid_04e1cb0f"},
  {0x08f03958, 0xf6905efa, "libehsys", "nid_f6905efa"},
  {0x08f03960, 0xbf62545b, "libehsys", "nid_bf62545b"},
  {0x08f03968, 0x38ddedd1, "libehsys", "nid_38ddedd1"},
  {0x08f03970, 0xed17cbac, "libehsys", "nid_ed17cbac"},
  {0x08f03978, 0xaa9913c7, "libehsys", "nid_aa9913c7"},
  {0x08f03980, 0x82b715fd, "libehsys", "nid_82b715fd"},
  {0x08f03988, 0x595083e7, "libehsys", "nid_595083e7"},
  {0x08f03990, 0x95817165, "libehsys", "nid_95817165"},
  {0x08f03998, 0xd493b6ce, "libehsys", "nid_d493b6ce"},
  {0x08f039a0, 0xa940a7f6, "libehsys", "nid_a940a7f6"},
  {0x08f039a8, 0xb445b257, "libehsys", "nid_b445b257"},
  {0x08f039b0, 0x75042ab0, "libehsys", "nid_75042ab0"},
  {0x08f039b8, 0xd319dd3a, "libehsys", "nid_d319dd3a"},
  {0x08f039c0, 0x0977a12f, "libehsys", "nid_0977a12f"},
  {0x08f039c8, 0x82dec529, "libehsys", "nid_82dec529"},
  {0x08f039d0, 0xb48a11fb, "libehsys", "nid_b48a11fb"},
  {0x08f039d8, 0x57018b7c, "libehsys", "nid_57018b7c"},
  {0x08f039e0, 0xadc53c9f, "libehsys", "nid_adc53c9f"},
  {0x08f039e8, 0xec024f5d, "libehsys", "nid_ec024f5d"},
  {0x08f039f0, 0x6ffa2a28, "libehsys", "nid_6ffa2a28"},
  {0x08f039f8, 0x778817a2, "libehsys", "nid_778817a2"},
  {0x08f03a00, 0xc5bda06e, "libehsys", "nid_c5bda06e"},
  {0x08f03a08, 0xc644c679, "libehsys", "nid_c644c679"},
  {0x08f03a10, 0x2cbacb65, "libehsys", "nid_2cbacb65"},
  {0x08f03a18, 0xd14ac828, "libehsys", "nid_d14ac828"},
  {0x08f03a20, 0x6919fd3f, "libehsys", "nid_6919fd3f"},
  {0x08f03a28, 0x71b237ca, "libehsys", "nid_71b237ca"},
  {0x08f03a30, 0xfc53d253, "libehsys", "nid_fc53d253"},
  {0x08f03a38, 0xa94df30b, "libehsys", "nid_a94df30b"},
  {0x08f03a40, 0x0d3e34b5, "libehsys", "nid_0d3e34b5"},
  {0x08f03a48, 0x67953a3e, "libehsys", "nid_67953a3e"},
  {0x08f03a50, 0xbceb40ed, "libehsys", "nid_bceb40ed"},
  {0x08f03a58, 0xd49b6bdd, "libehsys", "nid_d49b6bdd"},
  {0x08f03a60, 0xff141cc8, "libehsys", "nid_ff141cc8"},
  {0x08f03a68, 0x057baf6a, "libehsys", "nid_057baf6a"},
  {0x08f03a70, 0x93578062, "libehsys", "nid_93578062"},
  {0x08f03a78, 0xc978255d, "libehsys", "nid_c978255d"},
  {0x08f03a80, 0x6dbe26d9, "libehsys", "nid_6dbe26d9"},
  {0x08f03a88, 0xef9eff0f, "libehsys", "nid_ef9eff0f"},
  {0x08f03a90, 0x3ec38f85, "libehsys", "nid_3ec38f85"},
  {0x08f03a98, 0x8852c022, "libehsys", "nid_8852c022"},
  {0x08f03aa0, 0x56b8600d, "libehsys", "nid_56b8600d"},
  {0x08f03aa8, 0xad0cfd38, "libehsys", "nid_ad0cfd38"},
  {0x08f03ab0, 0xc008b2a6, "libehsys", "nid_c008b2a6"},
  {0x08f03ab8, 0xd6cc2463, "libehsys", "nid_d6cc2463"},
  {0x08f03ac0, 0xd2b87b2c, "libehsys", "nid_d2b87b2c"},
  {0x08f03ac8, 0x530bb327, "libehsys", "nid_530bb327"},
  {0x08f03ad0, 0xa93273d2, "libehsys", "nid_a93273d2"},
  {0x08f03ad8, 0x486ebac0, "libehsys", "nid_486ebac0"},
  {0x08f03ae0, 0xf843e20a, "libehsys", "nid_f843e20a"},
  {0x08f03ae8, 0xe4867425, "libehsys", "nid_e4867425"},
  {0x08f03af0, 0xd7221d20, "libehsys", "nid_d7221d20"},
  {0x08f03af8, 0x0cef10f0, "libehsys", "nid_0cef10f0"},
  {0x08f03b00, 0x78dfba92, "libehsys", "nid_78dfba92"},
  {0x08f03b08, 0x82249188, "libehsys", "nid_82249188"},
  {0x08f03b10, 0x0ebc2488, "libehsys", "nid_0ebc2488"},
  {0x08f03b18, 0x6ae55e91, "libehsys", "nid_6ae55e91"},
  {0x08f03b20, 0x5e50ee86, "libehsys", "nid_5e50ee86"},
  {0x08f03b28, 0x64597979, "libehsys", "nid_64597979"},
  {0x08f03b30, 0xb722881b, "libehsys", "nid_b722881b"},
  {0x08f03b38, 0xf59f3bd3, "libehsys", "nid_f59f3bd3"},
  {0x08f03b40, 0xba0da4de, "libehsys", "nid_ba0da4de"},
  {0x08f03b48, 0x3f68d487, "libehsys", "nid_3f68d487"},
  {0x08f03b50, 0x090cb0ea, "libehsys", "nid_090cb0ea"},
  {0x08f03b58, 0x173c81df, "libehsys", "nid_173c81df"},
  {0x08f03b60, 0x483efdcb, "libehsys", "nid_483efdcb"},
  {0x08f03b68, 0x776c1664, "libehsys", "nid_776c1664"},
  {0x08f03b70, 0x7135f23b, "libehsys", "nid_7135f23b"},
  {0x08f03b78, 0x958f298f, "libehsys", "nid_958f298f"},
  {0x08f03b80, 0x0838f3a5, "libehsys", "nid_0838f3a5"},
  {0x08f03b88, 0x892f5b43, "libehsys", "nid_892f5b43"},
  {0x08f03b90, 0x70563675, "libehsys", "nid_70563675"},
  {0x08f03b98, 0x906a916b, "libehsys", "nid_906a916b"},
  {0x08f03ba0, 0xd60cf578, "libehsys", "nid_d60cf578"},
  {0x08f03ba8, 0xbf2b46d7, "libselect_card", "nid_bf2b46d7"},
  {0x08f03bb0, 0x5b395307, "libselect_card", "nid_5b395307"},
  {0x08f03bb8, 0x4d3d501f, "libselect_card", "nid_4d3d501f"},
  {0x08f03bc0, 0xcfa64443, "libselect_card", "nid_cfa64443"},
};
const unsigned libconv_machine_nimports = 1250;
const uint32_t libconv_machine_gp = 0x08f0df30, libconv_machine_base = 0x08efca00;
const uint32_t libconv_machine_memsz = 0x674340, libconv_machine_textsz = 0x4ab8, libconv_machine_datasz = 0xf04, libconv_machine_bsssz = 0x0;
const char libconv_machine_name[] = "modconv_machine";
typedef struct { uint32_t nid, addr; const char *lib; } ExportEntry;
const ExportEntry libconv_machine_exports[] = {
  {0xf01d73a7, 0x08f03c24, ""},
  {0x0bb25540, 0x08efca08, "libconv_machine"},
  {0xcd9bce9b, 0x08efcabc, "libconv_machine"},
  {0x95efa5fe, 0x08efd550, "libconv_machine"},
  {0, 0, 0}
};
const unsigned libconv_machine_nexports = 4;
const uint32_t libconv_machine_entry = 0x08efca00;
