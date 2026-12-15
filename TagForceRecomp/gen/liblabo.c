/* gerado por tools/translator/recomp.py - NAO EDITAR */
#include "psp_rt.h"
#pragma GCC diagnostic ignored "-Wunused-label"

void liblabo_f_08efca00(CPU *c);
void liblabo_f_08efca34(CPU *c);
void liblabo_f_08efd2c4(CPU *c);
void liblabo_f_08efd2cc(CPU *c);
void liblabo_f_08efd354(CPU *c);
void liblabo_f_08efd35c(CPU *c);
void liblabo_f_08efd4a8(CPU *c);
void liblabo_f_08efd4d0(CPU *c);
void liblabo_f_08efd534(CPU *c);
void liblabo_f_08efd62c(CPU *c);
void liblabo_f_08efd9fc(CPU *c);
void liblabo_f_08efdc48(CPU *c);
void liblabo_f_08efdd78(CPU *c);
void liblabo_e_08efca90(CPU *c);
void liblabo_e_08efcac8(CPU *c);
void liblabo_e_08efcc68(CPU *c);
void liblabo_e_08efcd18(CPU *c);
void liblabo_e_08efcdd0(CPU *c);
void liblabo_e_08efce80(CPU *c);
void liblabo_e_08efcf30(CPU *c);
void liblabo_e_08efcfe0(CPU *c);
void liblabo_e_08efd090(CPU *c);
void liblabo_e_08efd140(CPU *c);
void liblabo_e_08efd1f0(CPU *c);
void liblabo_e_08efd278(CPU *c);

void liblabo_f_08efca00(CPU *c) {
  TRC(0x08efca00);
  HOOK(0x08efca00);
  c->r[29] = c->r[29] + 4294967280u;
  c->r[4] = 0x8f00000u;
  c->r[5] = 0x8f00000u;
  c->r[6] = 0x8f00000u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[4] = c->r[4] + 4294953524u;
  c->r[5] = c->r[5] + 4294955716u;
  c->r[31] = 0x08efca24; c->r[6] = c->r[6] + 12304u; psp_call(c, 0x08eff608);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[2] = 0u + 0u;
  c->r[29] = c->r[29] + 16u; return;
}

static void liblabo_b_08efca34(CPU *c, uint32_t e_);
void liblabo_f_08efca34(CPU *c) { liblabo_b_08efca34(c, 0x08efca34); }
void liblabo_e_08efca90(CPU *c) { liblabo_b_08efca34(c, 0x08efca90); }
void liblabo_e_08efcac8(CPU *c) { liblabo_b_08efca34(c, 0x08efcac8); }
void liblabo_e_08efcc68(CPU *c) { liblabo_b_08efca34(c, 0x08efcc68); }
void liblabo_e_08efcd18(CPU *c) { liblabo_b_08efca34(c, 0x08efcd18); }
void liblabo_e_08efcdd0(CPU *c) { liblabo_b_08efca34(c, 0x08efcdd0); }
void liblabo_e_08efce80(CPU *c) { liblabo_b_08efca34(c, 0x08efce80); }
void liblabo_e_08efcf30(CPU *c) { liblabo_b_08efca34(c, 0x08efcf30); }
void liblabo_e_08efcfe0(CPU *c) { liblabo_b_08efca34(c, 0x08efcfe0); }
void liblabo_e_08efd090(CPU *c) { liblabo_b_08efca34(c, 0x08efd090); }
void liblabo_e_08efd140(CPU *c) { liblabo_b_08efca34(c, 0x08efd140); }
void liblabo_e_08efd1f0(CPU *c) { liblabo_b_08efca34(c, 0x08efd1f0); }
void liblabo_e_08efd278(CPU *c) { liblabo_b_08efca34(c, 0x08efd278); }
static void liblabo_b_08efca34(CPU *c, uint32_t e_) {
  TRC(0x08efca34);
  if (e_ == 0x08efca34) HOOK(0x08efca34);
  switch (e_) { case 0x08efca90: goto L_08efca90; case 0x08efcac8: goto L_08efcac8; case 0x08efcc68: goto L_08efcc68; case 0x08efcd18: goto L_08efcd18; case 0x08efcdd0: goto L_08efcdd0; case 0x08efce80: goto L_08efce80; case 0x08efcf30: goto L_08efcf30; case 0x08efcfe0: goto L_08efcfe0; case 0x08efd090: goto L_08efd090; case 0x08efd140: goto L_08efd140; case 0x08efd1f0: goto L_08efd1f0; case 0x08efd278: goto L_08efd278; default: break; }
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[4] = 0u + 0u;
  c->r[31] = 0x08efca48; SW((c->r[29] + 8u), c->r[16]); psp_call(c, 0x08eff6d8);
  c->r[5] = 0x8f00000u;
  c->r[6] = 0x8f00000u;
  c->r[4] = 0u + 9u;
  c->r[5] = c->r[5] + 4294955724u;
  c->r[31] = 0x08efca60; c->r[6] = c->r[6] + 4294955860u; psp_call(c, 0x08eff620);
  c->r[4] = 0u + 1u;
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08efca70; c->r[6] = 0u + 16u; psp_call(c, 0x08f00230);
  c->r[4] = 0x9000000u;
  c->r[4] = c->r[4] + 12340u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efca84; c->r[6] = 0u + 28u; psp_call(c, 0x08efdf58);
  c->r[3] = 0u + 1u;
  c->r[2] = 0x9000000u;
  SW((c->r[2] + 12340u), c->r[3]);
L_08efca90:;
  c->r[31] = 0x08efca98;  psp_call(c, 0x08f001e0);
  c->r[2] = 0x9000000u;
  c->r[2] = LW(c->r[2] + 12340u);
  c->r[1] = c->r[2] < 12u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efca90;
  }
  c->r[3] = 0x8f00000u;
  c->r[2] = c->r[2] << 2;
  c->r[3] = c->r[3] + 7328u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = LW(c->r[2] + 0u);
  { uint32_t t_ = c->r[2]; 
    switch (t_) {
    case 0x08efca90: goto L_08efca90;
    case 0x08efcac8: goto L_08efcac8;
    case 0x08efcc68: goto L_08efcc68;
    case 0x08efcd18: goto L_08efcd18;
    case 0x08efcdd0: goto L_08efcdd0;
    case 0x08efce80: goto L_08efce80;
    case 0x08efcf30: goto L_08efcf30;
    case 0x08efcfe0: goto L_08efcfe0;
    case 0x08efd090: goto L_08efd090;
    case 0x08efd140: goto L_08efd140;
    case 0x08efd1f0: goto L_08efd1f0;
    case 0x08efd278: goto L_08efd278;
    default: psp_call(c, t_); return; }
  }
L_08efcac8:;
  c->r[31] = 0x08efcad0;  psp_call(c, 0x08eff380);
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08efcadc; c->r[4] = 0u + 1u; psp_call(c, 0x08effa60);
  c->r[3] = c->r[2] & 0xffffu;
  c->r[2] = LW(c->r[16] + 4u);
  c->r[2] = c->r[2] & c->r[3];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 0u; goto L_08efcb10; }
  }
  c->r[4] = 0u + 1u;
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08efcb00; c->r[6] = 0u + 16u; psp_call(c, 0x08f00238);
  c->r[3] = 0u + 11u;
  c->r[2] = 0x9000000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[2] + 12340u), c->r[3]); if (t_) goto L_08efca90;
  }
L_08efcb10:;
  c->r[31] = 0x08efcb18;  psp_call(c, 0x08effa60);
  c->r[3] = c->r[2] & 0xffffu;
  c->r[2] = LW(c->r[16] + 4u);
  c->r[2] = c->r[2] & c->r[3];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = LW(c->r[16] + 36u); goto L_08efcc0c; }
  }
  c->r[2] = 0x9000000u;
  c->r[3] = LW(c->r[2] + 12348u);
  c->r[4] = 0u + 1u;
  c->r[2] = 0u + 8u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    SW((c->r[29] + 28u), c->r[4]); if (t_) goto L_08efcb68;
  }
  c->r[31] = 0x08efcb4c;  liblabo_f_08efd4d0(c);
  c->r[3] = 0u + 10u;
  c->r[2] = 0x9000000u;
  SW((c->r[2] + 12340u), c->r[3]);
  c->r[3] = 0u + 2u;
  c->r[2] = 0x9000000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[2] + 12344u), c->r[3]); if (t_) goto L_08efca90;
  }
L_08efcb68:;
  c->r[2] = 0x9000000u;
  SW((c->r[2] + 12340u), 0u);
  c->r[2] = 0x9000000u;
  c->r[31] = 0x08efcb7c; SW((c->r[2] + 12344u), 0u); psp_call(c, 0x08eff6d8);
  c->r[2] = 0x9000000u;
  c->r[3] = LW(c->r[2] + 12348u);
  c->r[6] = 0x8f00000u;
  c->r[4] = 0u + 2u;
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 7376u;
  c->r[3] = c->r[3] << 5;
  c->r[5] = c->r[2] + c->r[3];
  c->r[6] = c->r[6] + 4294956200u;
  c->r[31] = 0x08efcba8; c->r[7] = 0u + 0u; psp_call(c, 0x08efefe0);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08efd2b8; }
  }
  c->r[2] = 0x9000000u;
  c->r[2] = LW(c->r[2] + 12344u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efcbd8;
  }
L_08efcbc0:;
  c->r[31] = 0x08efcbc8;  psp_call(c, 0x08f001e0);
  c->r[2] = 0x9000000u;
  c->r[2] = LW(c->r[2] + 12344u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcbc0;
  }
L_08efcbd8:;
  c->r[2] = 0x9000000u;
  c->r[4] = LW(c->r[2] + 12352u);
  c->r[5] = 0u + 4u;
  c->r[6] = c->r[29] + 28u;
  c->r[7] = 0u + 0u;
  c->r[31] = 0x08efcbf4; c->r[8] = 0u + 0u; psp_call(c, 0x08efe008);
  c->r[2] = 0x9000000u;
  c->r[3] = LW(c->r[2] + 12348u);
  c->r[2] = 0x9000000u;
  c->r[3] = c->r[3] + 2u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[2] + 12340u), c->r[3]); if (t_) goto L_08efca90;
  }
L_08efcc0c:;
  c->r[2] = c->r[3] & 0x10u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[3] & 0x40u; goto L_08efcc3c; }
  }
  c->r[2] = 0x9000000u;
  c->r[4] = LW(c->r[2] + 12348u);
  c->r[3] = 0u + 9u;
  c->r[4] = c->r[4] + 8u;
  div_(c, (int32_t)c->r[4], (int32_t)c->r[3]);
  c->r[2] = 0x9000000u;
  c->r[3] = c->hi;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[2] + 12348u), c->r[3]); if (t_) goto L_08efca90;
  }
L_08efcc3c:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efca90;
  }
  c->r[2] = 0x9000000u;
  c->r[4] = LW(c->r[2] + 12348u);
  c->r[3] = 0u + 9u;
  c->r[4] = c->r[4] + 1u;
  div_(c, (int32_t)c->r[4], (int32_t)c->r[3]);
  c->r[2] = 0x9000000u;
  c->r[3] = c->hi;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[2] + 12348u), c->r[3]); if (t_) goto L_08efca90;
  }
L_08efcc68:;
  c->r[2] = 0x9000000u;
  c->r[3] = LW(c->r[2] + 12344u);
  c->r[2] = 0u + 2u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcca8;
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcc90;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efca90;
  }
L_08efcc90:;
  c->r[31] = 0x08efcc98;  psp_call(c, 0x08f005e8);
  c->r[3] = 0u + 2u;
  c->r[2] = 0x9000000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[2] + 12344u), c->r[3]); if (t_) goto L_08efca90;
  }
L_08efcca8:;
  c->r[31] = 0x08efccb0;  psp_call(c, 0x08f005f0);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efca90;
  }
  c->r[2] = 0x9000000u;
  c->r[4] = LW(c->r[2] + 12352u);
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[31] = 0x08efccd4; c->r[8] = 0u + 0u; psp_call(c, 0x08efe010);
  c->r[2] = 0x9000000u;
  c->r[31] = 0x08efcce0; c->r[4] = LW(c->r[2] + 12352u); psp_call(c, 0x08efe018);
  c->r[4] = 0u + 1u;
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08efccf0; c->r[6] = 0u + 16u; psp_call(c, 0x08f00230);
  c->r[31] = 0x08efccf8; c->r[4] = 0u + 0u; psp_call(c, 0x08eff6d8);
  c->r[3] = 0u + 1u;
  c->r[2] = 0x9000000u;
  SW((c->r[2] + 12340u), c->r[3]);
  c->r[2] = 0x9000000u;
  SW((c->r[2] + 12344u), 0u);
  c->r[2] = 0x9000000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[2] + 12352u), 0u); if (t_) goto L_08efca90;
  }
L_08efcd18:;
  c->r[2] = 0x9000000u;
  c->r[3] = LW(c->r[2] + 12344u);
  c->r[2] = 0u + 2u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcd60;
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 0u; goto L_08efcd40; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efca90;
  }
L_08efcd40:;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 0u;
  c->r[31] = 0x08efcd50; c->r[7] = 0u + 0u; psp_call(c, 0x08f00618);
  c->r[3] = 0u + 2u;
  c->r[2] = 0x9000000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[2] + 12344u), c->r[3]); if (t_) goto L_08efca90;
  }
L_08efcd60:;
  c->r[31] = 0x08efcd68;  psp_call(c, 0x08f00620);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efca90;
  }
  c->r[2] = 0x9000000u;
  c->r[4] = LW(c->r[2] + 12352u);
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[31] = 0x08efcd8c; c->r[8] = 0u + 0u; psp_call(c, 0x08efe010);
  c->r[2] = 0x9000000u;
  c->r[31] = 0x08efcd98; c->r[4] = LW(c->r[2] + 12352u); psp_call(c, 0x08efe018);
  c->r[4] = 0u + 1u;
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08efcda8; c->r[6] = 0u + 16u; psp_call(c, 0x08f00230);
  c->r[31] = 0x08efcdb0; c->r[4] = 0u + 0u; psp_call(c, 0x08eff6d8);
  c->r[3] = 0u + 1u;
  c->r[2] = 0x9000000u;
  SW((c->r[2] + 12340u), c->r[3]);
  c->r[2] = 0x9000000u;
  SW((c->r[2] + 12344u), 0u);
  c->r[2] = 0x9000000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[2] + 12352u), 0u); if (t_) goto L_08efca90;
  }
L_08efcdd0:;
  c->r[2] = 0x9000000u;
  c->r[3] = LW(c->r[2] + 12344u);
  c->r[2] = 0u + 2u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efce10;
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcdf8;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efca90;
  }
L_08efcdf8:;
  c->r[31] = 0x08efce00;  psp_call(c, 0x08f00600);
  c->r[3] = 0u + 2u;
  c->r[2] = 0x9000000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[2] + 12344u), c->r[3]); if (t_) goto L_08efca90;
  }
L_08efce10:;
  c->r[31] = 0x08efce18;  psp_call(c, 0x08f00608);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efca90;
  }
  c->r[2] = 0x9000000u;
  c->r[4] = LW(c->r[2] + 12352u);
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[31] = 0x08efce3c; c->r[8] = 0u + 0u; psp_call(c, 0x08efe010);
  c->r[2] = 0x9000000u;
  c->r[31] = 0x08efce48; c->r[4] = LW(c->r[2] + 12352u); psp_call(c, 0x08efe018);
  c->r[4] = 0u + 1u;
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08efce58; c->r[6] = 0u + 16u; psp_call(c, 0x08f00230);
  c->r[31] = 0x08efce60; c->r[4] = 0u + 0u; psp_call(c, 0x08eff6d8);
  c->r[3] = 0u + 1u;
  c->r[2] = 0x9000000u;
  SW((c->r[2] + 12340u), c->r[3]);
  c->r[2] = 0x9000000u;
  SW((c->r[2] + 12344u), 0u);
  c->r[2] = 0x9000000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[2] + 12352u), 0u); if (t_) goto L_08efca90;
  }
L_08efce80:;
  c->r[2] = 0x9000000u;
  c->r[3] = LW(c->r[2] + 12344u);
  c->r[2] = 0u + 2u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcec0;
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 0u; goto L_08efcea8; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efca90;
  }
L_08efcea8:;
  c->r[31] = 0x08efceb0; c->r[5] = 0u + 0u; psp_call(c, 0x08f00638);
  c->r[3] = 0u + 2u;
  c->r[2] = 0x9000000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[2] + 12344u), c->r[3]); if (t_) goto L_08efca90;
  }
L_08efcec0:;
  c->r[31] = 0x08efcec8;  psp_call(c, 0x08f00640);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efca90;
  }
  c->r[2] = 0x9000000u;
  c->r[4] = LW(c->r[2] + 12352u);
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[31] = 0x08efceec; c->r[8] = 0u + 0u; psp_call(c, 0x08efe010);
  c->r[2] = 0x9000000u;
  c->r[31] = 0x08efcef8; c->r[4] = LW(c->r[2] + 12352u); psp_call(c, 0x08efe018);
  c->r[4] = 0u + 1u;
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08efcf08; c->r[6] = 0u + 16u; psp_call(c, 0x08f00230);
  c->r[31] = 0x08efcf10; c->r[4] = 0u + 0u; psp_call(c, 0x08eff6d8);
  c->r[3] = 0u + 1u;
  c->r[2] = 0x9000000u;
  SW((c->r[2] + 12340u), c->r[3]);
  c->r[2] = 0x9000000u;
  SW((c->r[2] + 12344u), 0u);
  c->r[2] = 0x9000000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[2] + 12352u), 0u); if (t_) goto L_08efca90;
  }
L_08efcf30:;
  c->r[2] = 0x9000000u;
  c->r[3] = LW(c->r[2] + 12344u);
  c->r[2] = 0u + 2u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcf70;
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 0u; goto L_08efcf58; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efca90;
  }
L_08efcf58:;
  c->r[31] = 0x08efcf60; c->r[5] = 0u + 0u; psp_call(c, 0x08f00658);
  c->r[3] = 0u + 2u;
  c->r[2] = 0x9000000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[2] + 12344u), c->r[3]); if (t_) goto L_08efca90;
  }
L_08efcf70:;
  c->r[31] = 0x08efcf78;  psp_call(c, 0x08f00660);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efca90;
  }
  c->r[2] = 0x9000000u;
  c->r[4] = LW(c->r[2] + 12352u);
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[31] = 0x08efcf9c; c->r[8] = 0u + 0u; psp_call(c, 0x08efe010);
  c->r[2] = 0x9000000u;
  c->r[31] = 0x08efcfa8; c->r[4] = LW(c->r[2] + 12352u); psp_call(c, 0x08efe018);
  c->r[4] = 0u + 1u;
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08efcfb8; c->r[6] = 0u + 16u; psp_call(c, 0x08f00230);
  c->r[31] = 0x08efcfc0; c->r[4] = 0u + 0u; psp_call(c, 0x08eff6d8);
  c->r[3] = 0u + 1u;
  c->r[2] = 0x9000000u;
  SW((c->r[2] + 12340u), c->r[3]);
  c->r[2] = 0x9000000u;
  SW((c->r[2] + 12344u), 0u);
  c->r[2] = 0x9000000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[2] + 12352u), 0u); if (t_) goto L_08efca90;
  }
L_08efcfe0:;
  c->r[2] = 0x9000000u;
  c->r[3] = LW(c->r[2] + 12344u);
  c->r[2] = 0u + 2u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd020;
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 0u; goto L_08efd008; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efca90;
  }
L_08efd008:;
  c->r[31] = 0x08efd010;  psp_call(c, 0x08f00688);
  c->r[3] = 0u + 2u;
  c->r[2] = 0x9000000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[2] + 12344u), c->r[3]); if (t_) goto L_08efca90;
  }
L_08efd020:;
  c->r[31] = 0x08efd028;  psp_call(c, 0x08f00690);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efca90;
  }
  c->r[2] = 0x9000000u;
  c->r[4] = LW(c->r[2] + 12352u);
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[31] = 0x08efd04c; c->r[8] = 0u + 0u; psp_call(c, 0x08efe010);
  c->r[2] = 0x9000000u;
  c->r[31] = 0x08efd058; c->r[4] = LW(c->r[2] + 12352u); psp_call(c, 0x08efe018);
  c->r[4] = 0u + 1u;
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08efd068; c->r[6] = 0u + 16u; psp_call(c, 0x08f00230);
  c->r[31] = 0x08efd070; c->r[4] = 0u + 0u; psp_call(c, 0x08eff6d8);
  c->r[3] = 0u + 1u;
  c->r[2] = 0x9000000u;
  SW((c->r[2] + 12340u), c->r[3]);
  c->r[2] = 0x9000000u;
  SW((c->r[2] + 12344u), 0u);
  c->r[2] = 0x9000000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[2] + 12352u), 0u); if (t_) goto L_08efca90;
  }
L_08efd090:;
  c->r[2] = 0x9000000u;
  c->r[3] = LW(c->r[2] + 12344u);
  c->r[2] = 0u + 2u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd0d0;
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 0u; goto L_08efd0b8; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efca90;
  }
L_08efd0b8:;
  c->r[31] = 0x08efd0c0; c->r[5] = 0u + 0u; psp_call(c, 0x08f006a0);
  c->r[3] = 0u + 2u;
  c->r[2] = 0x9000000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[2] + 12344u), c->r[3]); if (t_) goto L_08efca90;
  }
L_08efd0d0:;
  c->r[31] = 0x08efd0d8;  psp_call(c, 0x08f006a8);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efca90;
  }
  c->r[2] = 0x9000000u;
  c->r[4] = LW(c->r[2] + 12352u);
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[31] = 0x08efd0fc; c->r[8] = 0u + 0u; psp_call(c, 0x08efe010);
  c->r[2] = 0x9000000u;
  c->r[31] = 0x08efd108; c->r[4] = LW(c->r[2] + 12352u); psp_call(c, 0x08efe018);
  c->r[4] = 0u + 1u;
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08efd118; c->r[6] = 0u + 16u; psp_call(c, 0x08f00230);
  c->r[31] = 0x08efd120; c->r[4] = 0u + 0u; psp_call(c, 0x08eff6d8);
  c->r[3] = 0u + 1u;
  c->r[2] = 0x9000000u;
  SW((c->r[2] + 12340u), c->r[3]);
  c->r[2] = 0x9000000u;
  SW((c->r[2] + 12344u), 0u);
  c->r[2] = 0x9000000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[2] + 12352u), 0u); if (t_) goto L_08efca90;
  }
L_08efd140:;
  c->r[2] = 0x9000000u;
  c->r[3] = LW(c->r[2] + 12344u);
  c->r[2] = 0u + 2u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd180;
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 0u; goto L_08efd168; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efca90;
  }
L_08efd168:;
  c->r[31] = 0x08efd170; c->r[5] = 0u + 0u; psp_call(c, 0x08f006b8);
  c->r[3] = 0u + 2u;
  c->r[2] = 0x9000000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[2] + 12344u), c->r[3]); if (t_) goto L_08efca90;
  }
L_08efd180:;
  c->r[31] = 0x08efd188;  psp_call(c, 0x08f006c0);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efca90;
  }
  c->r[2] = 0x9000000u;
  c->r[4] = LW(c->r[2] + 12352u);
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[31] = 0x08efd1ac; c->r[8] = 0u + 0u; psp_call(c, 0x08efe010);
  c->r[2] = 0x9000000u;
  c->r[31] = 0x08efd1b8; c->r[4] = LW(c->r[2] + 12352u); psp_call(c, 0x08efe018);
  c->r[4] = 0u + 1u;
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08efd1c8; c->r[6] = 0u + 16u; psp_call(c, 0x08f00230);
  c->r[31] = 0x08efd1d0; c->r[4] = 0u + 0u; psp_call(c, 0x08eff6d8);
  c->r[3] = 0u + 1u;
  c->r[2] = 0x9000000u;
  SW((c->r[2] + 12340u), c->r[3]);
  c->r[2] = 0x9000000u;
  SW((c->r[2] + 12344u), 0u);
  c->r[2] = 0x9000000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[2] + 12352u), 0u); if (t_) goto L_08efca90;
  }
L_08efd1f0:;
  c->r[2] = 0x9000000u;
  c->r[3] = LW(c->r[2] + 12344u);
  c->r[2] = 0u + 2u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd230;
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd218;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efca90;
  }
L_08efd218:;
  c->r[31] = 0x08efd220;  liblabo_f_08efd4d0(c);
  c->r[3] = 0u + 2u;
  c->r[2] = 0x9000000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[2] + 12344u), c->r[3]); if (t_) goto L_08efca90;
  }
L_08efd230:;
  c->r[31] = 0x08efd238;  liblabo_f_08efd62c(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efca90;
  }
  c->r[4] = 0u + 1u;
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08efd250; c->r[6] = 0u + 16u; psp_call(c, 0x08f00230);
  c->r[31] = 0x08efd258; c->r[4] = 0u + 0u; psp_call(c, 0x08eff6d8);
  c->r[3] = 0u + 1u;
  c->r[2] = 0x9000000u;
  SW((c->r[2] + 12340u), c->r[3]);
  c->r[2] = 0x9000000u;
  SW((c->r[2] + 12344u), 0u);
  c->r[2] = 0x9000000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[2] + 12352u), 0u); if (t_) goto L_08efca90;
  }
L_08efd278:;
  c->r[31] = 0x08efd280;  psp_call(c, 0x08f00240);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efca90;
  }
  c->r[4] = 0u + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efd298; c->r[6] = 0u + 0u; psp_call(c, 0x08eff620);
  c->r[31] = 0x08efd2a0; c->r[4] = 0u + 1u; psp_call(c, 0x08eff6d8);
  c->r[31] = 0x08efd2a8;  psp_call(c, 0x08f001e0);
  c->r[4] = 0u + 9u;
  c->r[31] = 0x08efd2b4; c->r[5] = 0u + 0u; psp_call(c, 0x08f00060);
  c->r[31] = LW(c->r[29] + 12u);
L_08efd2b8:;
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 32u; return;
}

void liblabo_f_08efd2c4(CPU *c) {
  TRC(0x08efd2c4);
  HOOK(0x08efd2c4);
   return;
}

void liblabo_f_08efd2cc(CPU *c) {
  TRC(0x08efd2cc);
  HOOK(0x08efd2cc);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = 0x9000000u;
  c->r[3] = LW(c->r[2] + 12340u);
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 7664u;
  c->r[3] = c->r[3] << 2;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = LW(c->r[2] + 0u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 0u; goto L_08efd308; }
  }
  { uint32_t t_ = c->r[2]; c->r[31] = 0x08efd300;  psp_call(c, t_); }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08efd34c;
  }
L_08efd308:;
  c->r[31] = 0x08efd310; c->r[5] = 0u + 0u; psp_call(c, 0x08eff3b0);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd31c; c->r[5] = 0xff000000u; psp_call(c, 0x08eff5d8);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd328; c->r[5] = 0u + 0u; psp_call(c, 0x08eff5e8);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd334; c->r[5] = 0u + 0u; psp_call(c, 0x08eff5e0);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd340; c->r[5] = 0u + 23u; psp_call(c, 0x08eff5f0);
  c->r[31] = 0x08efd348; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08eff3b8);
  c->r[31] = LW(c->r[29] + 12u);
L_08efd34c:;
  c->r[29] = c->r[29] + 16u; return;
}

void liblabo_f_08efd354(CPU *c) {
  TRC(0x08efd354);
  HOOK(0x08efd354);
   return;
}

void liblabo_f_08efd35c(CPU *c) {
  TRC(0x08efd35c);
  HOOK(0x08efd35c);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  c->r[4] = 0u + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efd37c; SW((c->r[29] + 0u), c->r[16]); psp_call(c, 0x08eff3b0);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[2] = 0xff400000u;
  c->r[31] = 0x08efd390; c->r[5] = c->r[2] | 0x4000u; psp_call(c, 0x08eff5d8);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd3a0; c->r[5] = 0u + 0u; psp_call(c, 0x08eff5e8);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd3b0; c->r[5] = 0u + 0u; psp_call(c, 0x08eff5e0);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd3c0; c->r[5] = 0u + 23u; psp_call(c, 0x08eff5f0);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efd3cc; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08eff3b8);
  c->r[31] = 0x08efd3d4; c->r[4] = 0u + 4u; psp_call(c, 0x08effb88);
  c->r[4] = 0u + 20u;
  c->r[31] = 0x08efd3e0; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08effbb8);
  c->r[31] = 0x08efd3e8; c->r[4] = 0u + 4294967295u; psp_call(c, 0x08effbc8);
  c->r[6] = 0x8f00000u;
  c->r[4] = 0u + 24u;
  c->r[5] = 0u + 2u;
  c->r[31] = 0x08efd3fc; c->r[6] = c->r[6] + 8288u; psp_call(c, 0x08effb98);
  c->r[31] = 0x08efd404;  psp_call(c, 0x08eff128);
  c->r[2] = LW(c->r[2] + 0u);
  c->r[2] = (c->r[2] >> 3) & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd43c;
  }
  c->r[2] = 0x9000000u;
  c->r[3] = LW(c->r[2] + 12348u);
  c->r[6] = 0x8f00000u;
  c->r[4] = 0u + 0u;
  c->r[2] = c->r[3] << 1;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = c->r[2] << 3;
  c->r[6] = c->r[6] + 8304u;
  c->r[31] = 0x08efd43c; c->r[5] = c->r[2] + 48u; psp_call(c, 0x08effb98);
L_08efd43c:;
  c->r[17] = 0x8f00000u;
  c->r[18] = 0u + 0u;
  c->r[17] = c->r[17] + 7712u;
  c->r[16] = 0u + 48u;
L_08efd44c:;
  c->r[4] = 0u + 24u;
  c->r[5] = c->r[16] + 0u;
  c->r[31] = 0x08efd45c; c->r[6] = c->r[17] + 0u; psp_call(c, 0x08effb98);
  c->r[18] = c->r[18] + 1u;
  c->r[2] = (int32_t)c->r[18] < 9;
  c->r[17] = c->r[17] + 64u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + 24u; if (t_) goto L_08efd44c;
  }
  c->r[4] = 0u + 4u;
  c->r[31] = 0x08efd47c; c->r[5] = 0u + 0u; psp_call(c, 0x08eff3b0);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efd488; c->r[4] = c->r[29] + 28u; psp_call(c, 0x08f00250);
  c->r[31] = 0x08efd490; c->r[4] = LW(c->r[29] + 28u); psp_call(c, 0x08eff3b8);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 32u; return;
}

void liblabo_f_08efd4a8(CPU *c) {
  TRC(0x08efd4a8);
  HOOK(0x08efd4a8);
  c->r[2] = (int32_t)0u < (int32_t)c->r[5];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd4c8;
  }
  c->r[4] = 0u + 1u;
  c->r[3] = 0x9000000u;
  SW((c->r[3] + 12344u), c->r[4]);
  c->r[3] = 0x9000000u;
  SW((c->r[3] + 12352u), c->r[5]);
L_08efd4c8:;
   return;
}

void liblabo_f_08efd4d0(CPU *c) {
  TRC(0x08efd4d0);
  HOOK(0x08efd4d0);
  c->r[29] = c->r[29] + 4294967280u;
  c->r[4] = 0x9000000u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[4] = c->r[4] + 12320u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efd4ec; c->r[6] = 0u + 20u; psp_call(c, 0x08efdf58);
  c->r[3] = 0x8f00000u;
  c->r[5] = 0x8f00000u;
  c->r[3] = c->r[3] + 12320u;
  c->r[2] = 0x9000000u;
  SW((c->r[2] + 12336u), c->r[3]);
  c->r[4] = 0u + 3u;
  c->r[31] = 0x08efd50c; c->r[5] = c->r[5] + 8308u; psp_call(c, 0x08efefe8);
  c->r[3] = 0x9000000u;
  c->r[6] = LW(c->r[3] + 12336u);
  c->r[5] = 0x8f00000u;
  c->r[4] = 0u + 3u;
  c->r[5] = c->r[5] + 8308u;
  c->r[31] = 0x08efd528; c->r[7] = c->r[2] + 0u; psp_call(c, 0x08efefa8);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 16u; return;
}

void liblabo_f_08efd534(CPU *c) {
  TRC(0x08efd534);
  HOOK(0x08efd534);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[31] = 0x08efd548; c->r[16] = 0u + 0u; psp_call(c, 0x08f002f0);
  c->r[3] = 0x9000000u;
  c->r[6] = LHU(c->r[3] + 12322u);
  c->r[3] = (int32_t)c->r[6] < 50;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[1] = (int32_t)c->r[6] < 41; goto L_08efd574; }
  }
  c->r[4] = c->r[6] + 4294967246u;
  c->r[3] = c->r[4] << 1;
  c->r[3] = c->r[3] + c->r[4];
  c->r[3] = c->r[3] + 228u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = c->r[3] & 0xffffu; if (t_) goto L_08efd600;
  }
L_08efd574:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = 0x9000000u; goto L_08efd594; }
  }
  c->r[4] = c->r[6] + 4294967294u;
  c->r[3] = c->r[4] << 1;
  c->r[3] = c->r[3] + c->r[4];
  c->r[3] = c->r[3] + 93u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = c->r[3] & 0xffffu; if (t_) goto L_08efd600;
  }
L_08efd594:;
  c->r[5] = LHU(c->r[3] + 12324u);
  c->r[3] = c->r[6] << 1;
  c->r[3] = c->r[3] + c->r[6];
  c->r[4] = c->r[3] << 1;
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 8612u;
  c->r[4] = c->r[3] + c->r[4];
  c->r[3] = c->r[5] << 1;
  c->r[3] = c->r[3] + c->r[4];
  c->r[4] = LHU(c->r[3] + 0u);
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0u + 18u; goto L_08efd5e4; }
  }
  c->r[3] = c->r[4] << 1;
  c->r[3] = c->r[3] + c->r[4];
  c->r[4] = c->r[3] << 1;
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 8328u;
  c->r[3] = c->r[3] + c->r[4];
  c->r[16] = LHU(c->r[3] + 0u);
  c->r[3] = 0u + 18u;
L_08efd5e4:;
  { uint32_t a = c->r[6], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = c->r[16] & 0xffffu; goto L_08efd604; }
  }
  c->r[4] = c->r[5] & 0xffffu;
  c->r[3] = 0u + 2u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efd600;
  }
  c->r[16] = 0u + 222u;
L_08efd600:;
  c->r[3] = c->r[16] & 0xffffu;
L_08efd604:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08efd620; }
  }
  c->r[2] = 0x9000000u;
  c->r[2] = LHU(c->r[2] + 12326u);
  c->r[31] = 0x08efd61c; c->r[4] = c->r[3] + c->r[2]; psp_call(c, 0x08f002e0);
  c->r[31] = LW(c->r[29] + 12u);
L_08efd620:;
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void liblabo_f_08efd62c(CPU *c) {
  TRC(0x08efd62c);
  HOOK(0x08efd62c);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[31] = 0x08efd63c; SW((c->r[29] + 8u), c->r[16]); psp_call(c, 0x08eff380);
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08efd648; c->r[4] = 0u + 0u; psp_call(c, 0x08effa60);
  c->r[3] = c->r[2] & 0xffffu;
  c->r[2] = LW(c->r[16] + 4u);
  c->r[2] = c->r[2] & c->r[3];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd760;
  }
  c->r[2] = 0x9000000u;
  c->r[4] = LHU(c->r[2] + 12322u);
  c->r[2] = (int32_t)c->r[4] < 50;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0u + 24u; goto L_08efd6a0; }
  }
  c->r[3] = c->r[4] + 4294967246u;
  c->r[2] = c->r[3] << 1;
  c->r[4] = c->r[2] + c->r[3];
  c->r[2] = 0x9000000u;
  c->r[3] = LHU(c->r[2] + 12326u);
  c->r[2] = 0u + 53u;
  c->r[3] = c->r[3] + c->r[4];
  { int64_t p = (int64_t)(int32_t)c->r[3] * (int32_t)c->r[2]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[2] = c->lo;
  c->r[2] = c->r[2] + 19778u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[2] & 0xffffu; if (t_) goto L_08efd744;
  }
L_08efd6a0:;
  { uint32_t a = c->r[4], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x9000000u; goto L_08efd700; }
  }
  c->r[2] = 0u + 18u;
  { uint32_t a = c->r[4], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x9000000u; goto L_08efd6dc; }
  }
  c->r[2] = 0u + 6u;
  { uint32_t a = c->r[4], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x9000000u; goto L_08efd6c8; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[4] & 0xffffu; if (t_) goto L_08efd718;
  }
L_08efd6c8:;
  c->r[2] = LHU(c->r[2] + 12324u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efd714;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = 0u + 46u; if (t_) goto L_08efd714;
  }
L_08efd6dc:;
  c->r[3] = LHU(c->r[2] + 12324u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0u + 2u; goto L_08efd6f0; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = 0u + 42u; if (t_) goto L_08efd714;
  }
L_08efd6f0:;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efd714;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = 0u + 45u; if (t_) goto L_08efd714;
  }
L_08efd700:;
  c->r[3] = LHU(c->r[2] + 12324u);
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efd714;
  }
  c->r[4] = 0u + 43u;
L_08efd714:;
  c->r[2] = c->r[4] & 0xffffu;
L_08efd718:;
  c->r[3] = c->r[2] + 4294967294u;
  c->r[2] = c->r[3] << 1;
  c->r[3] = c->r[2] + c->r[3];
  c->r[2] = 0x9000000u;
  c->r[2] = LHU(c->r[2] + 12326u);
  c->r[3] = c->r[2] + c->r[3];
  c->r[2] = c->r[3] << 3;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = c->r[2] << 4;
  c->r[2] = c->r[2] + 338u;
  c->r[2] = c->r[2] & 0xffffu;
L_08efd744:;
  c->r[3] = c->r[2] & 0xffffu;
  c->r[2] = 0x9000000u;
  c->r[2] = LHU(c->r[2] + 12328u);
  c->r[31] = 0x08efd758; c->r[4] = c->r[3] + c->r[2]; psp_call(c, 0x08f00310);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efd9ec;
  }
L_08efd760:;
  c->r[31] = 0x08efd768;  psp_call(c, 0x08eff380);
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08efd774; c->r[4] = 0u + 1u; psp_call(c, 0x08effa60);
  c->r[3] = c->r[2] & 0xffffu;
  c->r[2] = LW(c->r[16] + 4u);
  c->r[2] = c->r[2] & c->r[3];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd790;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 1u; if (t_) goto L_08efd9ec;
  }
L_08efd790:;
  c->r[31] = 0x08efd798;  psp_call(c, 0x08eff380);
  c->r[2] = LW(c->r[2] + 4u);
  c->r[2] = c->r[2] & 0x1000u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd7b8;
  }
  c->r[31] = 0x08efd7b0;  liblabo_f_08efd534(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd9e8;
  }
L_08efd7b8:;
  c->r[31] = 0x08efd7c0;  psp_call(c, 0x08eff380);
  c->r[2] = LW(c->r[2] + 4u);
  c->r[2] = c->r[2] & 0x100u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd7f0;
  }
  c->r[2] = 0x9000000u;
  c->r[3] = LHU(c->r[2] + 12320u);
  c->r[2] = 0x9000000u;
  c->r[2] = c->r[2] + 12322u;
  c->r[3] = c->r[3] << 1;
  c->r[2] = c->r[2] + c->r[3];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 0u), 0u); if (t_) goto L_08efd9e8;
  }
L_08efd7f0:;
  c->r[31] = 0x08efd7f8;  psp_call(c, 0x08eff380);
  c->r[2] = LW(c->r[2] + 4u);
  c->r[2] = c->r[2] & 0x200u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd87c;
  }
  c->r[2] = 0x9000000u;
  c->r[5] = LHU(c->r[2] + 12320u);
  c->r[3] = 0u + 3u;
  { uint32_t a = c->r[5], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    c->r[4] = 0u + 0u; if (t_) goto L_08efd844;
  }
  c->r[2] = 0u + 2u;
  { uint32_t a = c->r[5], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[3] + 0u; goto L_08efd85c; }
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[5], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[3] + 0u; goto L_08efd85c; }
  }
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 83u; goto L_08efd85c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[5] & 0xffffu; if (t_) goto L_08efd860;
  }
L_08efd844:;
  c->r[2] = 0x9000000u;
  c->r[2] = LHU(c->r[2] + 12322u);
  c->r[1] = (int32_t)c->r[2] < 50;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 53u; goto L_08efd85c; }
  }
  c->r[4] = 0u + 144u;
L_08efd85c:;
  c->r[2] = c->r[5] & 0xffffu;
L_08efd860:;
  c->r[3] = c->r[2] << 1;
  c->r[2] = 0x9000000u;
  c->r[2] = c->r[2] + 12322u;
  c->r[4] = c->r[4] + 4294967295u;
  c->r[2] = c->r[2] + c->r[3];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 0u), c->r[4]); if (t_) goto L_08efd9e8;
  }
L_08efd87c:;
  c->r[31] = 0x08efd884;  psp_call(c, 0x08eff380);
  c->r[2] = LW(c->r[2] + 12u);
  c->r[2] = c->r[2] & 0x80u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd8c4;
  }
  c->r[2] = 0x9000000u;
  c->r[3] = LHU(c->r[2] + 12320u);
  c->r[2] = 0x9000000u;
  c->r[2] = c->r[2] + 12322u;
  c->r[3] = c->r[3] << 1;
  c->r[3] = c->r[2] + c->r[3];
  c->r[2] = LHU(c->r[3] + 0u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08efd9e8;
  }
  c->r[2] = c->r[2] + 4294967295u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 0u), c->r[2]); if (t_) goto L_08efd9e8;
  }
L_08efd8c4:;
  c->r[31] = 0x08efd8cc;  psp_call(c, 0x08eff380);
  c->r[2] = LW(c->r[2] + 12u);
  c->r[2] = c->r[2] & 0x20u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd964;
  }
  c->r[2] = 0x9000000u;
  c->r[4] = LHU(c->r[2] + 12320u);
  c->r[3] = 0u + 3u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    c->r[5] = 0u + 0u; if (t_) goto L_08efd918;
  }
  c->r[2] = 0u + 2u;
  { uint32_t a = c->r[4], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[5] = c->r[3] + 0u; goto L_08efd930; }
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[4], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[5] = c->r[3] + 0u; goto L_08efd930; }
  }
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[5] = 0u + 83u; goto L_08efd930; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[4] & 0xffffu; if (t_) goto L_08efd934;
  }
L_08efd918:;
  c->r[2] = 0x9000000u;
  c->r[2] = LHU(c->r[2] + 12322u);
  c->r[1] = (int32_t)c->r[2] < 50;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[5] = 0u + 53u; goto L_08efd930; }
  }
  c->r[5] = 0u + 144u;
L_08efd930:;
  c->r[2] = c->r[4] & 0xffffu;
L_08efd934:;
  c->r[3] = 0x9000000u;
  c->r[4] = c->r[2] << 1;
  c->r[3] = c->r[3] + 12322u;
  c->r[4] = c->r[3] + c->r[4];
  c->r[3] = LHU(c->r[4] + 0u);
  c->r[2] = c->r[5] + 4294967295u;
  c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[2];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd9e8;
  }
  c->r[2] = c->r[3] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[4] + 0u), c->r[2]); if (t_) goto L_08efd9e8;
  }
L_08efd964:;
  c->r[31] = 0x08efd96c;  psp_call(c, 0x08eff380);
  c->r[2] = LW(c->r[2] + 12u);
  c->r[2] = c->r[2] & 0x10u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd9a8;
  }
  c->r[2] = 0x9000000u;
  c->r[2] = LHU(c->r[2] + 12320u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[3] = 0u + 3u; goto L_08efd99c; }
  }
  c->r[3] = c->r[2] + 4294967295u;
  c->r[2] = 0x9000000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 12320u), c->r[3]); if (t_) goto L_08efd9e8;
  }
L_08efd99c:;
  c->r[2] = 0x9000000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 12320u), c->r[3]); if (t_) goto L_08efd9e8;
  }
L_08efd9a8:;
  c->r[31] = 0x08efd9b0;  psp_call(c, 0x08eff380);
  c->r[2] = LW(c->r[2] + 12u);
  c->r[2] = c->r[2] & 0x40u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd9e8;
  }
  c->r[2] = 0x9000000u;
  c->r[2] = LHU(c->r[2] + 12320u);
  c->r[1] = (int32_t)c->r[2] < 3;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x9000000u; goto L_08efd9e4; }
  }
  c->r[3] = c->r[2] + 1u;
  c->r[2] = 0x9000000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 12320u), c->r[3]); if (t_) goto L_08efd9e8;
  }
L_08efd9e4:;
  SH((c->r[2] + 12320u), 0u);
L_08efd9e8:;
  c->r[2] = 0u + 0u;
L_08efd9ec:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void liblabo_f_08efd9fc(CPU *c) {
  TRC(0x08efd9fc);
  HOOK(0x08efd9fc);
  c->r[29] = c->r[29] + 4294966256u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[3] = 0x9000000u;
  c->r[16] = LHU(c->r[3] + 12322u);
  c->r[3] = 0x9000000u;
  c->r[4] = LHU(c->r[3] + 12324u);
  c->r[3] = (int32_t)c->r[16] < 2;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[5] = 0u + 0u; if (t_) goto L_08efdc38;
  }
  c->r[3] = 0u + 6u;
  { uint32_t a = c->r[16], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = 0u + 18u; goto L_08efda58; }
  }
  c->r[3] = c->r[4] & 0xffffu;
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efdbfc;
  }
  c->r[5] = 0x8f00000u;
  c->r[4] = c->r[29] + 16u;
  c->r[31] = 0x08efda50; c->r[5] = c->r[5] + 12032u; psp_call(c, 0x08efdf98);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[5] = 0u + 1u; if (t_) goto L_08efdbfc;
  }
L_08efda58:;
  { uint32_t a = c->r[16], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = 0u + 24u; goto L_08efdaa8; }
  }
  c->r[3] = c->r[4] & 0xffffu;
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0u + 2u; goto L_08efda88; }
  }
  c->r[5] = 0x8f00000u;
  c->r[4] = c->r[29] + 16u;
  c->r[31] = 0x08efda80; c->r[5] = c->r[5] + 12052u; psp_call(c, 0x08efdf98);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[5] = 0u + 1u; if (t_) goto L_08efdbfc;
  }
L_08efda88:;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efdbfc;
  }
  c->r[5] = 0x8f00000u;
  c->r[4] = c->r[29] + 16u;
  c->r[31] = 0x08efdaa0; c->r[5] = c->r[5] + 12072u; psp_call(c, 0x08efdf98);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[5] = 0u + 1u; if (t_) goto L_08efdbfc;
  }
L_08efdaa8:;
  { uint32_t a = c->r[16], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = 0u + 41u; goto L_08efdad8; }
  }
  c->r[3] = c->r[4] & 0xffffu;
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efdbfc;
  }
  c->r[5] = 0x8f00000u;
  c->r[4] = c->r[29] + 16u;
  c->r[31] = 0x08efdad0; c->r[5] = c->r[5] + 12096u; psp_call(c, 0x08efdf98);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[5] = 0u + 1u; if (t_) goto L_08efdbfc;
  }
L_08efdad8:;
  { uint32_t a = c->r[16], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = 0u + 44u; goto L_08efdaf8; }
  }
  c->r[5] = 0x8f00000u;
  c->r[4] = c->r[29] + 16u;
  c->r[31] = 0x08efdaf0; c->r[5] = c->r[5] + 12116u; psp_call(c, 0x08efdf98);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[5] = 0u + 1u; if (t_) goto L_08efdbfc;
  }
L_08efdaf8:;
  { uint32_t a = c->r[16], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = (int32_t)c->r[16] < 80; goto L_08efdb18; }
  }
  c->r[5] = 0x8f00000u;
  c->r[4] = c->r[29] + 16u;
  c->r[31] = 0x08efdb10; c->r[5] = c->r[5] + 12128u; psp_call(c, 0x08efdf98);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[5] = 0u + 1u; if (t_) goto L_08efdbfc;
  }
L_08efdb18:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = (int32_t)c->r[16] < 50; goto L_08efdb9c; }
  }
  c->r[3] = 0u + 82u;
  { uint32_t a = c->r[16], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[5] = 0x8f00000u; goto L_08efdb74; }
  }
  c->r[3] = 0u + 81u;
  { uint32_t a = c->r[16], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[5] = 0x8f00000u; goto L_08efdb60; }
  }
  c->r[3] = 0u + 80u;
  { uint32_t a = c->r[16], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[5] = 0x8f00000u; goto L_08efdb4c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efdb88;
  }
L_08efdb4c:;
  c->r[4] = c->r[29] + 16u;
  c->r[31] = 0x08efdb58; c->r[5] = c->r[5] + 12144u; psp_call(c, 0x08efdf98);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[5] = 0u + 1u; if (t_) goto L_08efdb94;
  }
L_08efdb60:;
  c->r[4] = c->r[29] + 16u;
  c->r[31] = 0x08efdb6c; c->r[5] = c->r[5] + 12152u; psp_call(c, 0x08efdf98);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efdb90;
  }
L_08efdb74:;
  c->r[4] = c->r[29] + 16u;
  c->r[31] = 0x08efdb80; c->r[5] = c->r[5] + 12160u; psp_call(c, 0x08efdf98);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efdb90;
  }
L_08efdb88:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08efdc3c;
  }
L_08efdb90:;
  c->r[5] = 0u + 1u;
L_08efdb94:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efdbfc;
  }
L_08efdb9c:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[1] = (int32_t)c->r[16] < 41; goto L_08efdbf4; }
  }
  c->r[2] = 0x66660000u;
  c->r[7] = c->r[16] + 4294967246u;
  c->r[2] = c->r[2] | 0x6667u;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[7]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[6] = 0u + 5u;
  c->r[5] = c->r[7] >> 31;
  c->r[3] = c->hi;
  div_(c, (int32_t)c->r[7], (int32_t)c->r[6]);
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 1);
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] + c->r[5];
  c->r[2] = c->r[2] + 9072u;
  c->r[3] = c->r[3] << 2;
  c->r[2] = c->r[2] + c->r[3];
  c->r[5] = LW(c->r[2] + 0u);
  c->r[6] = c->hi;
  c->r[31] = 0x08efdbec; c->r[4] = c->r[29] + 16u; psp_call(c, 0x08efdf18);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[5] = 0u + 1u; if (t_) goto L_08efdbfc;
  }
L_08efdbf4:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efdc38;
  }
L_08efdbfc:;
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[5] = c->r[16] + 0u; goto L_08efdc1c; }
  }
  c->r[4] = 0u + 197u;
  c->r[5] = 0u + 10u;
  c->r[31] = 0x08efdc14; c->r[6] = c->r[29] + 16u; psp_call(c, 0x08effb98);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efdc38;
  }
L_08efdc1c:;
  c->r[31] = 0x08efdc24; c->r[4] = 0u + 0u; psp_call(c, 0x08eff9b0);
  c->r[4] = 0u + 12608u;
  c->r[5] = 0u + 640u;
  c->r[6] = 0u + 18112u;
  c->r[31] = 0x08efdc38; c->r[7] = c->r[2] + 0u; psp_call(c, 0x08effbe8);
L_08efdc38:;
  c->r[31] = LW(c->r[29] + 12u);
L_08efdc3c:;
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 1040u; return;
}

void liblabo_f_08efdc48(CPU *c) {
  TRC(0x08efdc48);
  HOOK(0x08efdc48);
  c->r[29] = c->r[29] + 4294967024u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  SW((c->r[29] + 4u), c->r[16]);
  c->r[2] = 0x9000000u;
  c->r[6] = LHU(c->r[2] + 12322u);
  c->r[5] = 0x8f00000u;
  c->r[4] = c->r[29] + 16u;
  c->r[2] = 0x9000000u;
  c->r[7] = LHU(c->r[2] + 12324u);
  c->r[31] = 0x08efdc78; c->r[5] = c->r[5] + 12168u; psp_call(c, 0x08efdf18);
  c->r[2] = 0x9000000u;
  c->r[4] = LW(c->r[2] + 12336u);
  c->r[5] = c->r[29] + 16u;
  c->r[31] = 0x08efdc8c; c->r[6] = 0u + 0u; psp_call(c, 0x08eff0d8);
  c->r[31] = 0x08efdc94; c->r[17] = c->r[2] + 0u; psp_call(c, 0x08effa68);
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 12024u;
  c->r[2] = c->r[3] + c->r[2];
  c->r[8] = LB(c->r[2] + 0u);
  c->r[5] = 0x8f00000u;
  c->r[4] = c->r[29] + 16u;
  c->r[2] = 0x9000000u;
  c->r[6] = LHU(c->r[2] + 12322u);
  c->r[2] = 0x9000000u;
  c->r[7] = LHU(c->r[2] + 12324u);
  c->r[31] = 0x08efdcc4; c->r[5] = c->r[5] + 12200u; psp_call(c, 0x08efdf18);
  c->r[2] = 0x9000000u;
  c->r[4] = LW(c->r[2] + 12336u);
  c->r[5] = c->r[29] + 16u;
  c->r[31] = 0x08efdcd8; c->r[6] = 0u + 0u; psp_call(c, 0x08eff0d8);
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = c->r[2] + 0u; if (t_) goto L_08efdd64;
  }
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efdcf0;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08efdd68;
  }
L_08efdcf0:;
  c->r[2] = 0x9000000u;
  c->r[3] = LHU(c->r[2] + 12322u);
  c->r[7] = c->r[17] + 0u;
  c->r[2] = 0x9000000u;
  c->r[5] = LHU(c->r[2] + 12326u);
  c->r[2] = 0x9000000u;
  c->r[6] = LHU(c->r[2] + 12328u);
  c->r[31] = 0x08efdd14; c->r[4] = (int32_t)c->r[3] < 50; psp_call(c, 0x08effaa8);
  c->r[17] = c->r[2] & 0xffffu;
  c->r[5] = 0x8f00000u;
  c->r[6] = c->r[17] + 4294967295u;
  c->r[4] = c->r[29] + 16u;
  c->r[31] = 0x08efdd2c; c->r[5] = c->r[5] + 12228u; psp_call(c, 0x08efdf18);
  c->r[4] = 0u + 100u;
  c->r[5] = 0u + 90u;
  c->r[31] = 0x08efdd3c; c->r[6] = c->r[29] + 16u; psp_call(c, 0x08effb98);
  c->r[5] = c->r[17] & 0xffffu;
  c->r[31] = 0x08efdd48; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08effb20);
  c->r[4] = 0u + 3200u;
  c->r[5] = 0u + 7680u;
  c->r[6] = 0u + 24320u;
  c->r[7] = 0u + 8320u;
  c->r[8] = c->r[2] + 0u;
  c->r[31] = 0x08efdd64; c->r[9] = 0u + 4294967295u; psp_call(c, 0x08effbf0);
L_08efdd64:;
  c->r[31] = LW(c->r[29] + 12u);
L_08efdd68:;
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 272u; return;
}

void liblabo_f_08efdd78(CPU *c) {
  TRC(0x08efdd78);
  HOOK(0x08efdd78);
  c->r[29] = c->r[29] + 4294966256u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[31] = 0x08efdd88; c->r[4] = 0u + 4294967295u; psp_call(c, 0x08effbc8);
  c->r[4] = 0u + 14u;
  c->r[31] = 0x08efdd94; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08effbb8);
  c->r[2] = 0x9000000u;
  c->r[3] = LHU(c->r[2] + 12320u);
  c->r[6] = 0x8f00000u;
  c->r[4] = 0u + 80u;
  c->r[2] = c->r[3] << 2;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = c->r[2] << 2;
  c->r[6] = c->r[6] + 12240u;
  c->r[31] = 0x08efddbc; c->r[5] = c->r[2] + 10u; psp_call(c, 0x08effb98);
  c->r[2] = 0x9000000u;
  c->r[6] = LHU(c->r[2] + 12322u);
  c->r[2] = 0x8f00000u;
  c->r[5] = LW(c->r[2] + 8920u);
  c->r[31] = 0x08efddd4; c->r[4] = c->r[29] + 16u; psp_call(c, 0x08efdf18);
  c->r[4] = 0u + 100u;
  c->r[5] = 0u + 10u;
  c->r[31] = 0x08efdde4; c->r[6] = c->r[29] + 16u; psp_call(c, 0x08effb98);
  c->r[2] = 0x9000000u;
  c->r[6] = LHU(c->r[2] + 12324u);
  c->r[2] = 0x8f00000u;
  c->r[5] = LW(c->r[2] + 8924u);
  c->r[31] = 0x08efddfc; c->r[4] = c->r[29] + 16u; psp_call(c, 0x08efdf18);
  c->r[4] = 0u + 100u;
  c->r[5] = 0u + 30u;
  c->r[31] = 0x08efde0c; c->r[6] = c->r[29] + 16u; psp_call(c, 0x08effb98);
  c->r[2] = 0x9000000u;
  c->r[3] = LHU(c->r[2] + 12326u);
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 8964u;
  c->r[3] = c->r[3] << 2;
  c->r[2] = c->r[2] + c->r[3];
  c->r[6] = LW(c->r[2] + 0u);
  c->r[2] = 0x8f00000u;
  c->r[5] = LW(c->r[2] + 8928u);
  c->r[31] = 0x08efde38; c->r[4] = c->r[29] + 16u; psp_call(c, 0x08efdf18);
  c->r[4] = 0u + 100u;
  c->r[5] = 0u + 50u;
  c->r[31] = 0x08efde48; c->r[6] = c->r[29] + 16u; psp_call(c, 0x08effb98);
  c->r[2] = 0x9000000u;
  c->r[2] = LHU(c->r[2] + 12322u);
  c->r[1] = (int32_t)c->r[2] < 50;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x9000000u; goto L_08efde90; }
  }
  c->r[2] = 0x9000000u;
  c->r[6] = LHU(c->r[2] + 12328u);
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 11236u;
  c->r[3] = c->r[6] << 2;
  c->r[2] = c->r[2] + c->r[3];
  c->r[7] = LW(c->r[2] + 0u);
  c->r[2] = 0x8f00000u;
  c->r[5] = LW(c->r[2] + 8932u);
  c->r[31] = 0x08efde88; c->r[4] = c->r[29] + 16u; psp_call(c, 0x08efdf18);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = 0u + 100u; if (t_) goto L_08efdebc;
  }
L_08efde90:;
  c->r[6] = LHU(c->r[2] + 12328u);
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 11812u;
  c->r[3] = c->r[6] << 2;
  c->r[2] = c->r[2] + c->r[3];
  c->r[7] = LW(c->r[2] + 0u);
  c->r[2] = 0x8f00000u;
  c->r[5] = LW(c->r[2] + 8932u);
  c->r[31] = 0x08efdeb8; c->r[4] = c->r[29] + 16u; psp_call(c, 0x08efdf18);
  c->r[4] = 0u + 100u;
L_08efdebc:;
  c->r[5] = 0u + 70u;
  c->r[31] = 0x08efdec8; c->r[6] = c->r[29] + 16u; psp_call(c, 0x08effb98);
  c->r[31] = 0x08efded0;  liblabo_f_08efd9fc(c);
  c->r[31] = 0x08efded8;  liblabo_f_08efdc48(c);
  c->r[6] = 0x8f00000u;
  c->r[4] = 0u + 10u;
  c->r[5] = 0u + 250u;
  c->r[31] = 0x08efdeec; c->r[6] = c->r[6] + 12244u; psp_call(c, 0x08effb98);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 1040u; return;
}

typedef struct { uint32_t addr; void (*fn)(CPU *); } FnEntry;
const FnEntry liblabo_fns[] = {
  {0x08efca00, liblabo_f_08efca00},
  {0x08efca34, liblabo_f_08efca34},
  {0x08efca90, liblabo_e_08efca90},
  {0x08efcac8, liblabo_e_08efcac8},
  {0x08efcc68, liblabo_e_08efcc68},
  {0x08efcd18, liblabo_e_08efcd18},
  {0x08efcdd0, liblabo_e_08efcdd0},
  {0x08efce80, liblabo_e_08efce80},
  {0x08efcf30, liblabo_e_08efcf30},
  {0x08efcfe0, liblabo_e_08efcfe0},
  {0x08efd090, liblabo_e_08efd090},
  {0x08efd140, liblabo_e_08efd140},
  {0x08efd1f0, liblabo_e_08efd1f0},
  {0x08efd278, liblabo_e_08efd278},
  {0x08efd2c4, liblabo_f_08efd2c4},
  {0x08efd2cc, liblabo_f_08efd2cc},
  {0x08efd354, liblabo_f_08efd354},
  {0x08efd35c, liblabo_f_08efd35c},
  {0x08efd4a8, liblabo_f_08efd4a8},
  {0x08efd4d0, liblabo_f_08efd4d0},
  {0x08efd534, liblabo_f_08efd534},
  {0x08efd62c, liblabo_f_08efd62c},
  {0x08efd9fc, liblabo_f_08efd9fc},
  {0x08efdc48, liblabo_f_08efdc48},
  {0x08efdd78, liblabo_f_08efdd78},
};
const unsigned liblabo_nfns = 25;
typedef struct { uint32_t stub, nid; const char *lib, *name; } ImportEntry;
const ImportEntry liblabo_imports[] = {
  {0x08efdef8, 0x00d1378f, "libehsys", "nid_00d1378f"},
  {0x08efdf00, 0x4bdeb2a8, "libehsys", "nid_4bdeb2a8"},
  {0x08efdf08, 0xd9392ccb, "libehsys", "nid_d9392ccb"},
  {0x08efdf10, 0xcab439df, "libehsys", "nid_cab439df"},
  {0x08efdf18, 0x7661e728, "libehsys", "sprintf"},
  {0x08efdf20, 0x411b4582, "libehsys", "nid_411b4582"},
  {0x08efdf28, 0xeb6d20a5, "libehsys", "nid_eb6d20a5"},
  {0x08efdf30, 0xe13b6dae, "libehsys", "nid_e13b6dae"},
  {0x08efdf38, 0x09f5941e, "libehsys", "nid_09f5941e"},
  {0x08efdf40, 0x481c9ada, "libehsys", "nid_481c9ada"},
  {0x08efdf48, 0xb1a37f44, "libehsys", "nid_b1a37f44"},
  {0x08efdf50, 0xad8af84f, "libehsys", "nid_ad8af84f"},
  {0x08efdf58, 0x10f3bb61, "libehsys", "nid_10f3bb61"},
  {0x08efdf60, 0xb8d7c11e, "libehsys", "nid_b8d7c11e"},
  {0x08efdf68, 0xab7592ff, "libehsys", "nid_ab7592ff"},
  {0x08efdf70, 0x81d0d1f7, "libehsys", "nid_81d0d1f7"},
  {0x08efdf78, 0xa48d2592, "libehsys", "nid_a48d2592"},
  {0x08efdf80, 0x1b00fb95, "libehsys", "nid_1b00fb95"},
  {0x08efdf88, 0xe821e845, "libehsys", "nid_e821e845"},
  {0x08efdf90, 0x27f9052c, "libehsys", "nid_27f9052c"},
  {0x08efdf98, 0xec6f1cf2, "libehsys", "nid_ec6f1cf2"},
  {0x08efdfa0, 0xb49a7697, "libehsys", "nid_b49a7697"},
  {0x08efdfa8, 0x476fd94a, "libehsys", "nid_476fd94a"},
  {0x08efdfb0, 0xc0ab8932, "libehsys", "nid_c0ab8932"},
  {0x08efdfb8, 0x7ab35214, "libehsys", "nid_7ab35214"},
  {0x08efdfc0, 0x52df196c, "libehsys", "strlen"},
  {0x08efdfc8, 0x3eb35691, "libehsys", "nid_3eb35691"},
  {0x08efdfd0, 0x4c0e0274, "libehsys", "nid_4c0e0274"},
  {0x08efdfd8, 0x0d188658, "libehsys", "nid_0d188658"},
  {0x08efdfe0, 0x60054052, "libehsys", "nid_60054052"},
  {0x08efdfe8, 0xb2eca684, "libehsys", "nid_b2eca684"},
  {0x08efdff0, 0x7e66d731, "libehsys", "nid_7e66d731"},
  {0x08efdff8, 0x977de386, "libehsys", "sceKernelLoadModule"},
  {0x08efe000, 0xb7f46618, "libehsys", "nid_b7f46618"},
  {0x08efe008, 0x50f0c1ec, "libehsys", "sceKernelStartModule"},
  {0x08efe010, 0xd1ff982a, "libehsys", "sceKernelStopModule"},
  {0x08efe018, 0x2e0911aa, "libehsys", "sceKernelUnloadModule"},
  {0x08efe020, 0xcc1d3699, "libehsys", "nid_cc1d3699"},
  {0x08efe028, 0x748cbed9, "libehsys", "sceKernelQueryModuleInfo"},
  {0x08efe030, 0xf0a26395, "libehsys", "sceKernelGetModuleId"},
  {0x08efe038, 0xd8b73127, "libehsys", "sceKernelGetModuleIdByAddress"},
  {0x08efe040, 0x644395e2, "libehsys", "sceKernelGetModuleIdList"},
  {0x08efe048, 0x79d1c3fa, "libehsys", "sceKernelDcacheWritebackAll"},
  {0x08efe050, 0xb435dec5, "libehsys", "sceKernelDcacheWritebackInvalidateAll"},
  {0x08efe058, 0x37fb5c42, "libehsys", "sceKernelGetGPI"},
  {0x08efe060, 0x13a5abef, "libehsys", "sceKernelPrintf"},
  {0x08efe068, 0xea748e31, "libehsys", "sceKernelChangeCurrentThreadAttr"},
  {0x08efe070, 0x369ed59d, "libehsys", "sceKernelGetSystemTimeLow"},
  {0x08efe078, 0x82bc5777, "libehsys", "sceKernelGetSystemTimeWide"},
  {0x08efe080, 0xc07bb470, "libehsys", "sceKernelCreateFpl"},
  {0x08efe088, 0xd979e9bf, "libehsys", "sceKernelAllocateFpl"},
  {0x08efe090, 0xf6414a71, "libehsys", "sceKernelFreeFpl"},
  {0x08efe098, 0xed1410e0, "libehsys", "sceKernelDeleteFpl"},
  {0x08efe0a0, 0xf919f628, "libehsys", "sceKernelTotalFreeMemSize"},
  {0x08efe0a8, 0xa291f107, "libehsys", "sceKernelMaxFreeMemSize"},
  {0x08efe0b0, 0xf27a9c51, "libehsys", "sceIoRemove"},
  {0x08efe0b8, 0x06a70004, "libehsys", "sceIoMkdir"},
  {0x08efe0c0, 0x1117c65f, "libehsys", "sceIoRmdir"},
  {0x08efe0c8, 0x779103a0, "libehsys", "sceIoRename"},
  {0x08efe0d0, 0x55f4717d, "libehsys", "sceIoChdir"},
  {0x08efe0d8, 0x54f5fb11, "libehsys", "sceIoDevctl"},
  {0x08efe0e0, 0xab96437f, "libehsys", "sceIoSync"},
  {0x08efe0e8, 0x08bd7374, "libehsys", "sceIoGetDevType"},
  {0x08efe0f0, 0x109f50bc, "libehsys", "sceIoOpen"},
  {0x08efe0f8, 0x810c4bc3, "libehsys", "sceIoClose"},
  {0x08efe100, 0x63632449, "libehsys", "sceIoIoctl"},
  {0x08efe108, 0x27eb27b8, "libehsys", "sceIoLseek"},
  {0x08efe110, 0x68963324, "libehsys", "sceIoLseek32"},
  {0x08efe118, 0x6a638d83, "libehsys", "sceIoRead"},
  {0x08efe120, 0x42ec03ac, "libehsys", "sceIoWrite"},
  {0x08efe128, 0x3251ea56, "libehsys", "sceIoPollAsync"},
  {0x08efe130, 0xe23eec33, "libehsys", "sceIoWaitAsync"},
  {0x08efe138, 0x35dbd746, "libehsys", "sceIoWaitAsyncCB"},
  {0x08efe140, 0xa12a0514, "libehsys", "sceIoSetAsyncCallback"},
  {0x08efe148, 0x89aa9906, "libehsys", "sceIoOpenAsync"},
  {0x08efe150, 0xff5940b6, "libehsys", "sceIoCloseAsync"},
  {0x08efe158, 0xe95a012b, "libehsys", "sceIoIoctlAsync"},
  {0x08efe160, 0x71b19e77, "libehsys", "sceIoLseekAsync"},
  {0x08efe168, 0x1b385d8f, "libehsys", "sceIoLseek32Async"},
  {0x08efe170, 0xa0b5a7c2, "libehsys", "sceIoReadAsync"},
  {0x08efe178, 0x0facab19, "libehsys", "sceIoWriteAsync"},
  {0x08efe180, 0xb293727f, "libehsys", "sceIoChangeAsyncPriority"},
  {0x08efe188, 0xe8bc6571, "libehsys", "sceIoCancel"},
  {0x08efe190, 0x5c2be2cc, "libehsys", "sceIoGetFdList"},
  {0x08efe198, 0xb29ddf9c, "libehsys", "sceIoDopen"},
  {0x08efe1a0, 0xeb092469, "libehsys", "sceIoDclose"},
  {0x08efe1a8, 0xe3eb004c, "libehsys", "sceIoDread"},
  {0x08efe1b0, 0xace946e8, "libehsys", "sceIoGetstat"},
  {0x08efe1b8, 0xe47e40e4, "libehsys", "sceGeEdramGetAddr"},
  {0x08efe1c0, 0x3624ae78, "libehsys", "nid_3624ae78"},
  {0x08efe1c8, 0x74149c02, "libehsys", "nid_74149c02"},
  {0x08efe1d0, 0x5f01916f, "libehsys", "nid_5f01916f"},
  {0x08efe1d8, 0xba8cf6b9, "libehsys", "nid_ba8cf6b9"},
  {0x08efe1e0, 0x748a3e9a, "libehsys", "nid_748a3e9a"},
  {0x08efe1e8, 0x96cdbba5, "libehsys", "nid_96cdbba5"},
  {0x08efe1f0, 0x965ca48b, "libehsys", "nid_965ca48b"},
  {0x08efe1f8, 0xc346b5c5, "libehsys", "nid_c346b5c5"},
  {0x08efe200, 0xba640d21, "libehsys", "nid_ba640d21"},
  {0x08efe208, 0xa109d5df, "libehsys", "nid_a109d5df"},
  {0x08efe210, 0xff4aa179, "libehsys", "nid_ff4aa179"},
  {0x08efe218, 0x14b38e31, "libehsys", "nid_14b38e31"},
  {0x08efe220, 0xe8d57dc6, "libehsys", "nid_e8d57dc6"},
  {0x08efe228, 0x0f32aa45, "libehsys", "nid_0f32aa45"},
  {0x08efe230, 0xcccc2edc, "libehsys", "nid_cccc2edc"},
  {0x08efe238, 0x9b14983b, "libehsys", "nid_9b14983b"},
  {0x08efe240, 0xfbcd6a8f, "libehsys", "nid_fbcd6a8f"},
  {0x08efe248, 0x58f73755, "libehsys", "nid_58f73755"},
  {0x08efe250, 0x7e0eadde, "libehsys", "nid_7e0eadde"},
  {0x08efe258, 0x4b4f39fc, "libehsys", "nid_4b4f39fc"},
  {0x08efe260, 0xe23d564b, "libehsys", "nid_e23d564b"},
  {0x08efe268, 0x117a6250, "libehsys", "nid_117a6250"},
  {0x08efe270, 0x7a69a18e, "libehsys", "nid_7a69a18e"},
  {0x08efe278, 0x9e6d4ff2, "libehsys", "nid_9e6d4ff2"},
  {0x08efe280, 0xb2ec763d, "libehsys", "nid_b2ec763d"},
  {0x08efe288, 0xf80c91bb, "libehsys", "nid_f80c91bb"},
  {0x08efe290, 0x5071e27a, "libehsys", "nid_5071e27a"},
  {0x08efe298, 0x5bc74146, "libehsys", "nid_5bc74146"},
  {0x08efe2a0, 0x9c6dc914, "libehsys", "nid_9c6dc914"},
  {0x08efe2a8, 0x0510d59d, "libehsys", "nid_0510d59d"},
  {0x08efe2b0, 0xf3870132, "libehsys", "nid_f3870132"},
  {0x08efe2b8, 0x9f92f1f7, "libehsys", "nid_9f92f1f7"},
  {0x08efe2c0, 0x71096c1d, "libehsys", "nid_71096c1d"},
  {0x08efe2c8, 0x369f1278, "libehsys", "nid_369f1278"},
  {0x08efe2d0, 0xd9f56690, "libehsys", "nid_d9f56690"},
  {0x08efe2d8, 0x8f2316e1, "libehsys", "nid_8f2316e1"},
  {0x08efe2e0, 0xa0547747, "libehsys", "nid_a0547747"},
  {0x08efe2e8, 0x388d8736, "libehsys", "nid_388d8736"},
  {0x08efe2f0, 0x05750a7c, "libehsys", "nid_05750a7c"},
  {0x08efe2f8, 0xe4e2ad90, "libehsys", "nid_e4e2ad90"},
  {0x08efe300, 0xcb7dc84f, "libehsys", "nid_cb7dc84f"},
  {0x08efe308, 0xfbf63762, "libehsys", "nid_fbf63762"},
  {0x08efe310, 0xa79e81d7, "libehsys", "nid_a79e81d7"},
  {0x08efe318, 0xe4a45c4a, "libehsys", "nid_e4a45c4a"},
  {0x08efe320, 0x1290e81a, "libehsys", "nid_1290e81a"},
  {0x08efe328, 0xf0e6ee76, "libehsys", "nid_f0e6ee76"},
  {0x08efe330, 0x3e91b57c, "libehsys", "nid_3e91b57c"},
  {0x08efe338, 0x178a6887, "libehsys", "nid_178a6887"},
  {0x08efe340, 0xe350525e, "libehsys", "nid_e350525e"},
  {0x08efe348, 0x0f2615a4, "libehsys", "nid_0f2615a4"},
  {0x08efe350, 0x41810056, "libehsys", "nid_41810056"},
  {0x08efe358, 0x9094a8c2, "libehsys", "nid_9094a8c2"},
  {0x08efe360, 0xbc927494, "libehsys", "nid_bc927494"},
  {0x08efe368, 0x53a44c1f, "libehsys", "nid_53a44c1f"},
  {0x08efe370, 0xffef73eb, "libehsys", "nid_ffef73eb"},
  {0x08efe378, 0x68522d68, "libehsys", "nid_68522d68"},
  {0x08efe380, 0x5c5f727c, "libehsys", "nid_5c5f727c"},
  {0x08efe388, 0x8d9b9a1a, "libehsys", "nid_8d9b9a1a"},
  {0x08efe390, 0x5ba364bb, "libehsys", "nid_5ba364bb"},
  {0x08efe398, 0x6768dc54, "libehsys", "nid_6768dc54"},
  {0x08efe3a0, 0xecf09c07, "libehsys", "nid_ecf09c07"},
  {0x08efe3a8, 0x43e715b7, "libehsys", "nid_43e715b7"},
  {0x08efe3b0, 0x3a4d566b, "libehsys", "nid_3a4d566b"},
  {0x08efe3b8, 0x3ba5c5cc, "libehsys", "nid_3ba5c5cc"},
  {0x08efe3c0, 0x16ab1034, "libehsys", "nid_16ab1034"},
  {0x08efe3c8, 0xbdea3115, "libehsys", "nid_bdea3115"},
  {0x08efe3d0, 0x8053c305, "libehsys", "nid_8053c305"},
  {0x08efe3d8, 0x9a2224d3, "libehsys", "nid_9a2224d3"},
  {0x08efe3e0, 0xd4042f7c, "libehsys", "nid_d4042f7c"},
  {0x08efe3e8, 0x806b7b05, "libehsys", "nid_806b7b05"},
  {0x08efe3f0, 0x8641512c, "libehsys", "nid_8641512c"},
  {0x08efe3f8, 0x7e5aed26, "libehsys", "nid_7e5aed26"},
  {0x08efe400, 0x7debf6fa, "libehsys", "nid_7debf6fa"},
  {0x08efe408, 0xb07562ab, "libehsys", "nid_b07562ab"},
  {0x08efe410, 0xbe7b518f, "libehsys", "nid_be7b518f"},
  {0x08efe418, 0xe4ebcee2, "libehsys", "nid_e4ebcee2"},
  {0x08efe420, 0x050a7eb0, "libehsys", "nid_050a7eb0"},
  {0x08efe428, 0x29631777, "libehsys", "nid_29631777"},
  {0x08efe430, 0xb47bc55f, "libehsys", "nid_b47bc55f"},
  {0x08efe438, 0x4eedc120, "libehsys", "nid_4eedc120"},
  {0x08efe440, 0xf99f7ffb, "libehsys", "nid_f99f7ffb"},
  {0x08efe448, 0xa24af273, "libehsys", "nid_a24af273"},
  {0x08efe450, 0xe587a0ab, "libehsys", "nid_e587a0ab"},
  {0x08efe458, 0xb8730cb7, "libehsys", "nid_b8730cb7"},
  {0x08efe460, 0xb3483885, "libehsys", "nid_b3483885"},
  {0x08efe468, 0xf668966a, "libehsys", "nid_f668966a"},
  {0x08efe470, 0xc14ca370, "libehsys", "nid_c14ca370"},
  {0x08efe478, 0xb0b70670, "libehsys", "nid_b0b70670"},
  {0x08efe480, 0x59441f22, "libehsys", "nid_59441f22"},
  {0x08efe488, 0x00cd91e3, "libehsys", "nid_00cd91e3"},
  {0x08efe490, 0x6fa368ce, "libehsys", "nid_6fa368ce"},
  {0x08efe498, 0x6caa7395, "libehsys", "nid_6caa7395"},
  {0x08efe4a0, 0x420e7db5, "libehsys", "nid_420e7db5"},
  {0x08efe4a8, 0x85144720, "libehsys", "nid_85144720"},
  {0x08efe4b0, 0x233752d9, "libehsys", "nid_233752d9"},
  {0x08efe4b8, 0x76ea262b, "libehsys", "nid_76ea262b"},
  {0x08efe4c0, 0xa898ccb6, "libehsys", "nid_a898ccb6"},
  {0x08efe4c8, 0xce3e50f0, "libehsys", "nid_ce3e50f0"},
  {0x08efe4d0, 0xc3955def, "libehsys", "nid_c3955def"},
  {0x08efe4d8, 0x4f22c9aa, "libehsys", "nid_4f22c9aa"},
  {0x08efe4e0, 0xf2bd0694, "libehsys", "nid_f2bd0694"},
  {0x08efe4e8, 0xf8cdbcab, "libehsys", "nid_f8cdbcab"},
  {0x08efe4f0, 0xef9740b0, "libehsys", "nid_ef9740b0"},
  {0x08efe4f8, 0x5739d1f8, "libehsys", "nid_5739d1f8"},
  {0x08efe500, 0x9efdc9b9, "libehsys", "nid_9efdc9b9"},
  {0x08efe508, 0xa3b7a6e9, "libehsys", "nid_a3b7a6e9"},
  {0x08efe510, 0xb08ec132, "libehsys", "nid_b08ec132"},
  {0x08efe518, 0x8634fba0, "libehsys", "nid_8634fba0"},
  {0x08efe520, 0x286a42ae, "libehsys", "nid_286a42ae"},
  {0x08efe528, 0x7812bd99, "libehsys", "nid_7812bd99"},
  {0x08efe530, 0x0089b865, "libehsys", "nid_0089b865"},
  {0x08efe538, 0x42c464d5, "libehsys", "nid_42c464d5"},
  {0x08efe540, 0x2eb1bd8b, "libehsys", "nid_2eb1bd8b"},
  {0x08efe548, 0x8ca1052f, "libehsys", "nid_8ca1052f"},
  {0x08efe550, 0x8ea5cce1, "libehsys", "nid_8ea5cce1"},
  {0x08efe558, 0x4258fc8d, "libehsys", "nid_4258fc8d"},
  {0x08efe560, 0x3e69656b, "libehsys", "nid_3e69656b"},
  {0x08efe568, 0x32e84473, "libehsys", "nid_32e84473"},
  {0x08efe570, 0x7e266873, "libehsys", "nid_7e266873"},
  {0x08efe578, 0x694ea1d3, "libehsys", "nid_694ea1d3"},
  {0x08efe580, 0xa38aa0e9, "libehsys", "nid_a38aa0e9"},
  {0x08efe588, 0x0d801700, "libehsys", "nid_0d801700"},
  {0x08efe590, 0x74161a40, "libehsys", "nid_74161a40"},
  {0x08efe598, 0xe0d05cda, "libehsys", "nid_e0d05cda"},
  {0x08efe5a0, 0x5810b6c0, "libehsys", "nid_5810b6c0"},
  {0x08efe5a8, 0xda34fb1a, "libehsys", "nid_da34fb1a"},
  {0x08efe5b0, 0x40303f26, "libehsys", "nid_40303f26"},
  {0x08efe5b8, 0x8f3d00d1, "libehsys", "nid_8f3d00d1"},
  {0x08efe5c0, 0x307df57a, "libehsys", "nid_307df57a"},
  {0x08efe5c8, 0xe64c3946, "libehsys", "nid_e64c3946"},
  {0x08efe5d0, 0xc0028baa, "libehsys", "nid_c0028baa"},
  {0x08efe5d8, 0xfe3b7eb5, "libehsys", "nid_fe3b7eb5"},
  {0x08efe5e0, 0x9f463359, "libehsys", "nid_9f463359"},
  {0x08efe5e8, 0xf2609482, "libehsys", "nid_f2609482"},
  {0x08efe5f0, 0x2034ffd9, "libehsys", "nid_2034ffd9"},
  {0x08efe5f8, 0xce32b68d, "libehsys", "nid_ce32b68d"},
  {0x08efe600, 0x295bf133, "libehsys", "nid_295bf133"},
  {0x08efe608, 0xf1ce796c, "libehsys", "nid_f1ce796c"},
  {0x08efe610, 0x722a420f, "libehsys", "nid_722a420f"},
  {0x08efe618, 0x333f5b0c, "libehsys", "nid_333f5b0c"},
  {0x08efe620, 0xcfc58802, "libehsys", "nid_cfc58802"},
  {0x08efe628, 0xcd8623a1, "libehsys", "nid_cd8623a1"},
  {0x08efe630, 0x6e92cf51, "libehsys", "nid_6e92cf51"},
  {0x08efe638, 0x7d47e137, "libehsys", "nid_7d47e137"},
  {0x08efe640, 0x67537638, "libehsys", "nid_67537638"},
  {0x08efe648, 0x9cf6e52e, "libehsys", "nid_9cf6e52e"},
  {0x08efe650, 0xde9a11c7, "libehsys", "nid_de9a11c7"},
  {0x08efe658, 0x75ed958e, "libehsys", "nid_75ed958e"},
  {0x08efe660, 0x73570699, "libehsys", "nid_73570699"},
  {0x08efe668, 0x3bbf0bd5, "libehsys", "nid_3bbf0bd5"},
  {0x08efe670, 0x839df9e1, "libehsys", "nid_839df9e1"},
  {0x08efe678, 0xeafa1bc0, "libehsys", "nid_eafa1bc0"},
  {0x08efe680, 0xed06f118, "libehsys", "nid_ed06f118"},
  {0x08efe688, 0x8049b8df, "libehsys", "nid_8049b8df"},
  {0x08efe690, 0x1f3aaff2, "libehsys", "nid_1f3aaff2"},
  {0x08efe698, 0x5341bf3b, "libehsys", "nid_5341bf3b"},
  {0x08efe6a0, 0x3a786605, "libehsys", "nid_3a786605"},
  {0x08efe6a8, 0xaa6e3aea, "libehsys", "nid_aa6e3aea"},
  {0x08efe6b0, 0xd3890ecb, "libehsys", "nid_d3890ecb"},
  {0x08efe6b8, 0x15be7861, "libehsys", "nid_15be7861"},
  {0x08efe6c0, 0x310de5c7, "libehsys", "nid_310de5c7"},
  {0x08efe6c8, 0x8b52b60d, "libehsys", "nid_8b52b60d"},
  {0x08efe6d0, 0xe71b4a22, "libehsys", "nid_e71b4a22"},
  {0x08efe6d8, 0xbc1d779c, "libehsys", "nid_bc1d779c"},
  {0x08efe6e0, 0x23e473a6, "libehsys", "nid_23e473a6"},
  {0x08efe6e8, 0x8a435d84, "libehsys", "nid_8a435d84"},
  {0x08efe6f0, 0x37548694, "libehsys", "nid_37548694"},
  {0x08efe6f8, 0x2314bc7b, "libehsys", "nid_2314bc7b"},
  {0x08efe700, 0x06f6a476, "libehsys", "nid_06f6a476"},
  {0x08efe708, 0x1d267982, "libehsys", "nid_1d267982"},
  {0x08efe710, 0xcd1f4251, "libehsys", "nid_cd1f4251"},
  {0x08efe718, 0x2c0929fe, "libehsys", "nid_2c0929fe"},
  {0x08efe720, 0x5fcda4dc, "libehsys", "nid_5fcda4dc"},
  {0x08efe728, 0x509a66e6, "libehsys", "nid_509a66e6"},
  {0x08efe730, 0xa8eb39c9, "libehsys", "nid_a8eb39c9"},
  {0x08efe738, 0xe0786b49, "libehsys", "nid_e0786b49"},
  {0x08efe740, 0xe27e6e5e, "libehsys", "nid_e27e6e5e"},
  {0x08efe748, 0x8bfd0b7b, "libehsys", "nid_8bfd0b7b"},
  {0x08efe750, 0xddee7637, "libehsys", "nid_ddee7637"},
  {0x08efe758, 0x633c134b, "libehsys", "nid_633c134b"},
  {0x08efe760, 0xd0b3477a, "libehsys", "nid_d0b3477a"},
  {0x08efe768, 0xe0277a7d, "libehsys", "nid_e0277a7d"},
  {0x08efe770, 0xe60a581a, "libehsys", "nid_e60a581a"},
  {0x08efe778, 0x34796dbe, "libehsys", "nid_34796dbe"},
  {0x08efe780, 0x6f0f019c, "libehsys", "nid_6f0f019c"},
  {0x08efe788, 0x5705c256, "libehsys", "nid_5705c256"},
  {0x08efe790, 0x21f68b7a, "libehsys", "nid_21f68b7a"},
  {0x08efe798, 0x43ddac30, "libehsys", "nid_43ddac30"},
  {0x08efe7a0, 0xbc31ac59, "libehsys", "nid_bc31ac59"},
  {0x08efe7a8, 0xf5477bcf, "libehsys", "nid_f5477bcf"},
  {0x08efe7b0, 0xba5dc138, "libehsys", "nid_ba5dc138"},
  {0x08efe7b8, 0xa025f5d0, "libehsys", "nid_a025f5d0"},
  {0x08efe7c0, 0x8e537509, "libehsys", "nid_8e537509"},
  {0x08efe7c8, 0x006c8ee8, "libehsys", "nid_006c8ee8"},
  {0x08efe7d0, 0x64ce5f24, "libehsys", "nid_64ce5f24"},
  {0x08efe7d8, 0x7bcb8905, "libehsys", "nid_7bcb8905"},
  {0x08efe7e0, 0xaccdb524, "libehsys", "nid_accdb524"},
  {0x08efe7e8, 0xbb54bcfe, "libehsys", "nid_bb54bcfe"},
  {0x08efe7f0, 0x12da0de2, "libehsys", "nid_12da0de2"},
  {0x08efe7f8, 0x538a2a9d, "libehsys", "nid_538a2a9d"},
  {0x08efe800, 0x0c27dc4a, "libehsys", "nid_0c27dc4a"},
  {0x08efe808, 0x44af2c28, "libehsys", "nid_44af2c28"},
  {0x08efe810, 0xf16047db, "libehsys", "nid_f16047db"},
  {0x08efe818, 0x29de8d72, "libehsys", "nid_29de8d72"},
  {0x08efe820, 0x491faf71, "libehsys", "nid_491faf71"},
  {0x08efe828, 0xbb238b83, "libehsys", "nid_bb238b83"},
  {0x08efe830, 0xe3a55ece, "libehsys", "nid_e3a55ece"},
  {0x08efe838, 0xeaf270e3, "libehsys", "nid_eaf270e3"},
  {0x08efe840, 0x32cb111b, "libehsys", "nid_32cb111b"},
  {0x08efe848, 0x0a9b32c8, "libehsys", "nid_0a9b32c8"},
  {0x08efe850, 0xae579b2f, "libehsys", "nid_ae579b2f"},
  {0x08efe858, 0x94c81ee5, "libehsys", "nid_94c81ee5"},
  {0x08efe860, 0x65f6cb75, "libehsys", "nid_65f6cb75"},
  {0x08efe868, 0x42dab93c, "libehsys", "nid_42dab93c"},
  {0x08efe870, 0xd5a72405, "libehsys", "nid_d5a72405"},
  {0x08efe878, 0x25392d5a, "libehsys", "nid_25392d5a"},
  {0x08efe880, 0x56da956a, "libehsys", "nid_56da956a"},
  {0x08efe888, 0x6a99cce6, "libehsys", "nid_6a99cce6"},
  {0x08efe890, 0x25d8db5c, "libehsys", "nid_25d8db5c"},
  {0x08efe898, 0x9cb86ec7, "libehsys", "nid_9cb86ec7"},
  {0x08efe8a0, 0x30e4d15e, "libehsys", "nid_30e4d15e"},
  {0x08efe8a8, 0x803fc64b, "libehsys", "nid_803fc64b"},
  {0x08efe8b0, 0x767de7ab, "libehsys", "nid_767de7ab"},
  {0x08efe8b8, 0xc5f4027b, "libehsys", "nid_c5f4027b"},
  {0x08efe8c0, 0x1fe543f1, "libehsys", "nid_1fe543f1"},
  {0x08efe8c8, 0xd8738701, "libehsys", "nid_d8738701"},
  {0x08efe8d0, 0xd3d74a05, "libehsys", "nid_d3d74a05"},
  {0x08efe8d8, 0x3a2f8a0c, "libehsys", "nid_3a2f8a0c"},
  {0x08efe8e0, 0xaa923ec4, "libehsys", "nid_aa923ec4"},
  {0x08efe8e8, 0xfea9d478, "libehsys", "nid_fea9d478"},
  {0x08efe8f0, 0xc2cd822b, "libehsys", "nid_c2cd822b"},
  {0x08efe8f8, 0x67c2a9dd, "libehsys", "nid_67c2a9dd"},
  {0x08efe900, 0x500b1756, "libehsys", "nid_500b1756"},
  {0x08efe908, 0x29d1b9d5, "libehsys", "nid_29d1b9d5"},
  {0x08efe910, 0x13a603eb, "libehsys", "nid_13a603eb"},
  {0x08efe918, 0xfd0887c4, "libehsys", "nid_fd0887c4"},
  {0x08efe920, 0xecaac680, "libehsys", "nid_ecaac680"},
  {0x08efe928, 0xbe792119, "libehsys", "nid_be792119"},
  {0x08efe930, 0xbd6a07ae, "libehsys", "nid_bd6a07ae"},
  {0x08efe938, 0x5de2fcc0, "libehsys", "nid_5de2fcc0"},
  {0x08efe940, 0x91effdc1, "libehsys", "nid_91effdc1"},
  {0x08efe948, 0xfab49cc1, "libehsys", "nid_fab49cc1"},
  {0x08efe950, 0x89ee81bb, "libehsys", "nid_89ee81bb"},
  {0x08efe958, 0xf293756b, "libehsys", "nid_f293756b"},
  {0x08efe960, 0xc774a9d5, "libehsys", "nid_c774a9d5"},
  {0x08efe968, 0xe537ef14, "libehsys", "nid_e537ef14"},
  {0x08efe970, 0x7c331ae4, "libehsys", "nid_7c331ae4"},
  {0x08efe978, 0xd697947e, "libehsys", "nid_d697947e"},
  {0x08efe980, 0xbd585f5e, "libehsys", "nid_bd585f5e"},
  {0x08efe988, 0xee9a0dec, "libehsys", "nid_ee9a0dec"},
  {0x08efe990, 0x98709196, "libehsys", "nid_98709196"},
  {0x08efe998, 0x1192aa93, "libehsys", "nid_1192aa93"},
  {0x08efe9a0, 0x29fe3e73, "libehsys", "nid_29fe3e73"},
  {0x08efe9a8, 0x3325aa47, "libehsys", "nid_3325aa47"},
  {0x08efe9b0, 0x059281d4, "libehsys", "nid_059281d4"},
  {0x08efe9b8, 0xb327c8b9, "libehsys", "nid_b327c8b9"},
  {0x08efe9c0, 0x26168205, "libehsys", "nid_26168205"},
  {0x08efe9c8, 0x158364f1, "libehsys", "nid_158364f1"},
  {0x08efe9d0, 0xb0badd91, "libehsys", "nid_b0badd91"},
  {0x08efe9d8, 0xd63c9e95, "libehsys", "nid_d63c9e95"},
  {0x08efe9e0, 0x73918516, "libehsys", "nid_73918516"},
  {0x08efe9e8, 0x37562668, "libehsys", "nid_37562668"},
  {0x08efe9f0, 0x45d54bcf, "libehsys", "nid_45d54bcf"},
  {0x08efe9f8, 0x8b0a8b96, "libehsys", "nid_8b0a8b96"},
  {0x08efea00, 0x27511ce0, "libehsys", "nid_27511ce0"},
  {0x08efea08, 0x95739712, "libehsys", "nid_95739712"},
  {0x08efea10, 0x6786e0ef, "libehsys", "nid_6786e0ef"},
  {0x08efea18, 0x10601b88, "libehsys", "nid_10601b88"},
  {0x08efea20, 0x1b9fdb6f, "libehsys", "nid_1b9fdb6f"},
  {0x08efea28, 0x533c4c02, "libehsys", "nid_533c4c02"},
  {0x08efea30, 0xb3b9bf75, "libehsys", "nid_b3b9bf75"},
  {0x08efea38, 0x2d146ec7, "libehsys", "nid_2d146ec7"},
  {0x08efea40, 0x5dca22c2, "libehsys", "nid_5dca22c2"},
  {0x08efea48, 0x5744bfb1, "libehsys", "nid_5744bfb1"},
  {0x08efea50, 0x187e033e, "libehsys", "nid_187e033e"},
  {0x08efea58, 0xcf75dbdf, "libehsys", "nid_cf75dbdf"},
  {0x08efea60, 0xebbbd96e, "libehsys", "nid_ebbbd96e"},
  {0x08efea68, 0x538d8f89, "libehsys", "nid_538d8f89"},
  {0x08efea70, 0xe57bb5c2, "libehsys", "nid_e57bb5c2"},
  {0x08efea78, 0xce2f1a73, "libehsys", "nid_ce2f1a73"},
  {0x08efea80, 0x732c4f28, "libehsys", "nid_732c4f28"},
  {0x08efea88, 0x3f998799, "libehsys", "nid_3f998799"},
  {0x08efea90, 0xa6344995, "libehsys", "nid_a6344995"},
  {0x08efea98, 0xb693af8e, "libehsys", "nid_b693af8e"},
  {0x08efeaa0, 0x7ec5181c, "libehsys", "nid_7ec5181c"},
  {0x08efeaa8, 0x1baa2b93, "libehsys", "nid_1baa2b93"},
  {0x08efeab0, 0x32f52cac, "libehsys", "nid_32f52cac"},
  {0x08efeab8, 0x8c23c415, "libehsys", "nid_8c23c415"},
  {0x08efeac0, 0x9f5f98ab, "libehsys", "nid_9f5f98ab"},
  {0x08efeac8, 0x660f96f4, "libehsys", "nid_660f96f4"},
  {0x08efead0, 0xb079a5d1, "libehsys", "nid_b079a5d1"},
  {0x08efead8, 0x9460bd06, "libehsys", "nid_9460bd06"},
  {0x08efeae0, 0x5c2835de, "libehsys", "nid_5c2835de"},
  {0x08efeae8, 0x966fbcfa, "libehsys", "nid_966fbcfa"},
  {0x08efeaf0, 0xa2c4e735, "libehsys", "nid_a2c4e735"},
  {0x08efeaf8, 0xe8ea9d7c, "libehsys", "nid_e8ea9d7c"},
  {0x08efeb00, 0x0ebb4c05, "libehsys", "nid_0ebb4c05"},
  {0x08efeb08, 0xc87e4924, "libehsys", "nid_c87e4924"},
  {0x08efeb10, 0xea203626, "libehsys", "nid_ea203626"},
  {0x08efeb18, 0xb5179384, "libehsys", "nid_b5179384"},
  {0x08efeb20, 0x38401656, "libehsys", "nid_38401656"},
  {0x08efeb28, 0x85ebd3b4, "libehsys", "nid_85ebd3b4"},
  {0x08efeb30, 0x1abdbabf, "libehsys", "nid_1abdbabf"},
  {0x08efeb38, 0x33fdc8ba, "libehsys", "nid_33fdc8ba"},
  {0x08efeb40, 0x94f364ba, "libehsys", "nid_94f364ba"},
  {0x08efeb48, 0x0b93f1fe, "libehsys", "nid_0b93f1fe"},
  {0x08efeb50, 0x01b0c3ee, "libehsys", "nid_01b0c3ee"},
  {0x08efeb58, 0xf99533c5, "libehsys", "nid_f99533c5"},
  {0x08efeb60, 0x31ea10a8, "libehsys", "nid_31ea10a8"},
  {0x08efeb68, 0x633728a5, "libehsys", "nid_633728a5"},
  {0x08efeb70, 0xa27fd171, "libehsys", "nid_a27fd171"},
  {0x08efeb78, 0xce7d2c9e, "libehsys", "nid_ce7d2c9e"},
  {0x08efeb80, 0xb1682e28, "libehsys", "nid_b1682e28"},
  {0x08efeb88, 0x0ecb8e01, "libehsys", "nid_0ecb8e01"},
  {0x08efeb90, 0x5606b326, "libehsys", "nid_5606b326"},
  {0x08efeb98, 0x3e4223fe, "libehsys", "nid_3e4223fe"},
  {0x08efeba0, 0x4877bd68, "libehsys", "nid_4877bd68"},
  {0x08efeba8, 0x4056a4da, "libehsys", "nid_4056a4da"},
  {0x08efebb0, 0xd250640e, "libehsys", "nid_d250640e"},
  {0x08efebb8, 0xf7bced2e, "libehsys", "nid_f7bced2e"},
  {0x08efebc0, 0xe758a14f, "libehsys", "nid_e758a14f"},
  {0x08efebc8, 0x89165328, "libehsys", "nid_89165328"},
  {0x08efebd0, 0xeccb2666, "libehsys", "nid_eccb2666"},
  {0x08efebd8, 0x6fd8157a, "libehsys", "nid_6fd8157a"},
  {0x08efebe0, 0xde3afa05, "libehsys", "nid_de3afa05"},
  {0x08efebe8, 0x58dca3ef, "libehsys", "nid_58dca3ef"},
  {0x08efebf0, 0xd0df548e, "libehsys", "nid_d0df548e"},
  {0x08efebf8, 0xf412cf9e, "libehsys", "nid_f412cf9e"},
  {0x08efec00, 0x6b7af67c, "libehsys", "nid_6b7af67c"},
  {0x08efec08, 0x85f55944, "libehsys", "nid_85f55944"},
  {0x08efec10, 0xf7a9960f, "libehsys", "nid_f7a9960f"},
  {0x08efec18, 0x4858bc84, "libehsys", "nid_4858bc84"},
  {0x08efec20, 0x317716e5, "libehsys", "nid_317716e5"},
  {0x08efec28, 0xfe7bde64, "libehsys", "nid_fe7bde64"},
  {0x08efec30, 0x5c4e84aa, "libehsys", "nid_5c4e84aa"},
  {0x08efec38, 0xaf8e6886, "libehsys", "nid_af8e6886"},
  {0x08efec40, 0x0a0cc3a4, "libehsys", "nid_0a0cc3a4"},
  {0x08efec48, 0x7d880441, "libehsys", "nid_7d880441"},
  {0x08efec50, 0xd829d719, "libehsys", "nid_d829d719"},
  {0x08efec58, 0x6c97c2fd, "libehsys", "nid_6c97c2fd"},
  {0x08efec60, 0x1c922d69, "libehsys", "nid_1c922d69"},
  {0x08efec68, 0x880b3b57, "libehsys", "nid_880b3b57"},
  {0x08efec70, 0xf1c199b4, "libehsys", "nid_f1c199b4"},
  {0x08efec78, 0xda790d12, "libehsys", "nid_da790d12"},
  {0x08efec80, 0x26f05781, "libehsys", "nid_26f05781"},
  {0x08efec88, 0x424598d9, "libehsys", "nid_424598d9"},
  {0x08efec90, 0x34592a20, "libehsys", "nid_34592a20"},
  {0x08efec98, 0x711ac797, "libehsys", "nid_711ac797"},
  {0x08efeca0, 0xc012bd05, "libehsys", "nid_c012bd05"},
  {0x08efeca8, 0x8637bcb2, "libehsys", "nid_8637bcb2"},
  {0x08efecb0, 0x8d0ce141, "libehsys", "nid_8d0ce141"},
  {0x08efecb8, 0x6cf80554, "libehsys", "nid_6cf80554"},
  {0x08efecc0, 0x7a15809d, "libehsys", "nid_7a15809d"},
  {0x08efecc8, 0xd0c4434b, "libehsys", "nid_d0c4434b"},
  {0x08efecd0, 0xfb137de8, "libehsys", "nid_fb137de8"},
  {0x08efecd8, 0x156fe253, "libehsys", "nid_156fe253"},
  {0x08efece0, 0xa845c069, "libehsys", "nid_a845c069"},
  {0x08efece8, 0x89160df1, "libehsys", "nid_89160df1"},
  {0x08efecf0, 0xca9896f0, "libehsys", "nid_ca9896f0"},
  {0x08efecf8, 0xb2da8cc7, "libehsys", "nid_b2da8cc7"},
  {0x08efed00, 0xb65a3f92, "libehsys", "nid_b65a3f92"},
  {0x08efed08, 0x44653809, "libehsys", "nid_44653809"},
  {0x08efed10, 0x45a1ea6f, "libehsys", "nid_45a1ea6f"},
  {0x08efed18, 0xb442c776, "libehsys", "nid_b442c776"},
  {0x08efed20, 0x59a406b3, "libehsys", "nid_59a406b3"},
  {0x08efed28, 0x0e65f6c2, "libehsys", "nid_0e65f6c2"},
  {0x08efed30, 0xb4c1c542, "libehsys", "nid_b4c1c542"},
  {0x08efed38, 0x0962db03, "libehsys", "nid_0962db03"},
  {0x08efed40, 0x1c2a2a76, "libehsys", "nid_1c2a2a76"},
  {0x08efed48, 0x6dbcf897, "libehsys", "nid_6dbcf897"},
  {0x08efed50, 0x1b5b82bc, "libehsys", "nid_1b5b82bc"},
  {0x08efed58, 0x70cb33be, "libehsys", "nid_70cb33be"},
  {0x08efed60, 0xdca0dce1, "libehsys", "nid_dca0dce1"},
  {0x08efed68, 0x50ea4d71, "libehsys", "nid_50ea4d71"},
  {0x08efed70, 0xca55dbb1, "libehsys", "nid_ca55dbb1"},
  {0x08efed78, 0x245526ee, "libehsys", "nid_245526ee"},
  {0x08efed80, 0x1618ec6a, "libehsys", "nid_1618ec6a"},
  {0x08efed88, 0x8174a2cb, "libehsys", "nid_8174a2cb"},
  {0x08efed90, 0xf6269b82, "libehsys", "sceUtilityOskInitStart"},
  {0x08efed98, 0x3dfaeba9, "libehsys", "sceUtilityOskShutdownStart"},
  {0x08efeda0, 0x4b85c861, "libehsys", "sceUtilityOskUpdate"},
  {0x08efeda8, 0xf3f76017, "libehsys", "sceUtilityOskGetStatus"},
  {0x08efedb0, 0x68545e6c, "libehsys", "nid_68545e6c"},
  {0x08efedb8, 0x1d455422, "libehsys", "nid_1d455422"},
  {0x08efedc0, 0x4758bea5, "libehsys", "nid_4758bea5"},
  {0x08efedc8, 0xf10973f3, "libehsys", "nid_f10973f3"},
  {0x08efedd0, 0x184bfa34, "libehsys", "nid_184bfa34"},
  {0x08efedd8, 0xd186c126, "libehsys", "nid_d186c126"},
  {0x08efede0, 0x96b8645e, "libehsys", "nid_96b8645e"},
  {0x08efede8, 0x33e7b733, "libehsys", "nid_33e7b733"},
  {0x08efedf0, 0xc6c9434e, "libehsys", "nid_c6c9434e"},
  {0x08efedf8, 0x2deb0bea, "libehsys", "nid_2deb0bea"},
  {0x08efee00, 0xf71ba998, "libehsys", "nid_f71ba998"},
  {0x08efee08, 0x06b206c6, "libehsys", "nid_06b206c6"},
  {0x08efee10, 0xb00c5619, "libehsys", "nid_b00c5619"},
  {0x08efee18, 0xf3b48627, "libehsys", "nid_f3b48627"},
  {0x08efee20, 0x611c36fa, "libehsys", "nid_611c36fa"},
  {0x08efee28, 0xcf89d769, "libehsys", "nid_cf89d769"},
  {0x08efee30, 0xeccb0942, "libehsys", "nid_eccb0942"},
  {0x08efee38, 0x67383cd8, "libehsys", "nid_67383cd8"},
  {0x08efee40, 0x6929be2d, "libehsys", "nid_6929be2d"},
  {0x08efee48, 0x5fd95b0c, "libehsys", "nid_5fd95b0c"},
  {0x08efee50, 0xafdbdfec, "libehsys", "nid_afdbdfec"},
  {0x08efee58, 0x57f7fd6d, "libehsys", "nid_57f7fd6d"},
  {0x08efee60, 0x6c439d6a, "libehsys", "nid_6c439d6a"},
  {0x08efee68, 0x873ace30, "libehsys", "nid_873ace30"},
  {0x08efee70, 0x53636c1d, "libehsys", "nid_53636c1d"},
  {0x08efee78, 0xe2a5ce8d, "libehsys", "nid_e2a5ce8d"},
  {0x08efee80, 0xd1c6f209, "libehsys", "nid_d1c6f209"},
  {0x08efee88, 0x459b889d, "libehsys", "nid_459b889d"},
  {0x08efee90, 0x03e45fff, "libehsys", "nid_03e45fff"},
  {0x08efee98, 0x1c2a8edd, "libehsys", "nid_1c2a8edd"},
  {0x08efeea0, 0xd71fa940, "libehsys", "nid_d71fa940"},
  {0x08efeea8, 0x02c26df1, "libehsys", "nid_02c26df1"},
  {0x08efeeb0, 0xa22c8f51, "libehsys", "nid_a22c8f51"},
  {0x08efeeb8, 0x94982653, "libehsys", "nid_94982653"},
  {0x08efeec0, 0xd6e0aa6a, "libehsys", "nid_d6e0aa6a"},
  {0x08efeec8, 0xe5bd286c, "libehsys", "nid_e5bd286c"},
  {0x08efeed0, 0xd21e2ffa, "libehsys", "nid_d21e2ffa"},
  {0x08efeed8, 0x1edc6ea5, "libehsys", "nid_1edc6ea5"},
  {0x08efeee0, 0x25d858b5, "libehsys", "nid_25d858b5"},
  {0x08efeee8, 0x60f59cff, "libehsys", "nid_60f59cff"},
  {0x08efeef0, 0x9eab778a, "libehsys", "nid_9eab778a"},
  {0x08efeef8, 0x04959eb3, "libehsys", "nid_04959eb3"},
  {0x08efef00, 0xebd1986b, "libehsys", "nid_ebd1986b"},
  {0x08efef08, 0x3765ed01, "libehsys", "nid_3765ed01"},
  {0x08efef10, 0x60ba0722, "libehsys", "nid_60ba0722"},
  {0x08efef18, 0x54f69cfe, "libehsys", "nid_54f69cfe"},
  {0x08efef20, 0x11a11370, "libehsys", "nid_11a11370"},
  {0x08efef28, 0xd0e95bd8, "libehsys", "nid_d0e95bd8"},
  {0x08efef30, 0xcb9ccf0b, "libehsys", "nid_cb9ccf0b"},
  {0x08efef38, 0x9f25ae2f, "libehsys", "nid_9f25ae2f"},
  {0x08efef40, 0xbb22b13b, "libehsys", "nid_bb22b13b"},
  {0x08efef48, 0x8fb8c0a6, "libehsys", "nid_8fb8c0a6"},
  {0x08efef50, 0x0b962fd4, "libehsys", "nid_0b962fd4"},
  {0x08efef58, 0x1c99a7a5, "libehsys", "nid_1c99a7a5"},
  {0x08efef60, 0xff360587, "libehsys", "nid_ff360587"},
  {0x08efef68, 0x03649d25, "libehsys", "nid_03649d25"},
  {0x08efef70, 0x9e3d774e, "libehsys", "nid_9e3d774e"},
  {0x08efef78, 0x9490e557, "libehsys", "nid_9490e557"},
  {0x08efef80, 0xa3ff902d, "libehsys", "nid_a3ff902d"},
  {0x08efef88, 0x0d00f3b7, "libehsys", "nid_0d00f3b7"},
  {0x08efef90, 0x9074b94e, "libehsys", "nid_9074b94e"},
  {0x08efef98, 0x7de847a6, "libehsys", "nid_7de847a6"},
  {0x08efefa0, 0xab8e61ed, "libehsys", "nid_ab8e61ed"},
  {0x08efefa8, 0xbf3e9066, "libehsys", "nid_bf3e9066"},
  {0x08efefb0, 0x8288eebc, "libehsys", "nid_8288eebc"},
  {0x08efefb8, 0x38fe0286, "libehsys", "nid_38fe0286"},
  {0x08efefc0, 0x46fdda71, "libehsys", "nid_46fdda71"},
  {0x08efefc8, 0x7b552c34, "libehsys", "nid_7b552c34"},
  {0x08efefd0, 0x68728b41, "libehsys", "nid_68728b41"},
  {0x08efefd8, 0x7c494436, "libehsys", "nid_7c494436"},
  {0x08efefe0, 0x2bacad04, "libehsys", "nid_2bacad04"},
  {0x08efefe8, 0xd2a768f4, "libehsys", "nid_d2a768f4"},
  {0x08efeff0, 0xc204e9f8, "libehsys", "nid_c204e9f8"},
  {0x08efeff8, 0x614c6885, "libehsys", "nid_614c6885"},
  {0x08eff000, 0x7cbfbec2, "libehsys", "nid_7cbfbec2"},
  {0x08eff008, 0x2630b590, "libehsys", "nid_2630b590"},
  {0x08eff010, 0x87d36544, "libehsys", "nid_87d36544"},
  {0x08eff018, 0x4a87215e, "libehsys", "nid_4a87215e"},
  {0x08eff020, 0xd2ee9973, "libehsys", "nid_d2ee9973"},
  {0x08eff028, 0x30195ae1, "libehsys", "nid_30195ae1"},
  {0x08eff030, 0xfaac7d51, "libehsys", "nid_faac7d51"},
  {0x08eff038, 0x052ce07a, "libehsys", "nid_052ce07a"},
  {0x08eff040, 0x42144db8, "libehsys", "nid_42144db8"},
  {0x08eff048, 0x831c5769, "libehsys", "nid_831c5769"},
  {0x08eff050, 0x558b2dcb, "libehsys", "nid_558b2dcb"},
  {0x08eff058, 0xce8b1945, "libehsys", "nid_ce8b1945"},
  {0x08eff060, 0x28633e5d, "libehsys", "nid_28633e5d"},
  {0x08eff068, 0x2208e292, "libehsys", "nid_2208e292"},
  {0x08eff070, 0xec485288, "libehsys", "nid_ec485288"},
  {0x08eff078, 0xf292e199, "libehsys", "nid_f292e199"},
  {0x08eff080, 0x438af685, "libehsys", "nid_438af685"},
  {0x08eff088, 0x55f589d0, "libehsys", "nid_55f589d0"},
  {0x08eff090, 0xb8770b92, "libehsys", "nid_b8770b92"},
  {0x08eff098, 0x2074ded0, "libehsys", "nid_2074ded0"},
  {0x08eff0a0, 0x7187e0f0, "libehsys", "nid_7187e0f0"},
  {0x08eff0a8, 0xfdafcf3a, "libehsys", "nid_fdafcf3a"},
  {0x08eff0b0, 0x85f89fe8, "libehsys", "nid_85f89fe8"},
  {0x08eff0b8, 0x89812d8a, "libehsys", "nid_89812d8a"},
  {0x08eff0c0, 0x02087ccd, "libehsys", "nid_02087ccd"},
  {0x08eff0c8, 0x4b0dabfa, "libehsys", "nid_4b0dabfa"},
  {0x08eff0d0, 0xcd1f527f, "libehsys", "nid_cd1f527f"},
  {0x08eff0d8, 0xc6c15111, "libehsys", "nid_c6c15111"},
  {0x08eff0e0, 0x130c21dc, "libehsys", "nid_130c21dc"},
  {0x08eff0e8, 0x5af6dcb3, "libehsys", "nid_5af6dcb3"},
  {0x08eff0f0, 0x912118bd, "libehsys", "nid_912118bd"},
  {0x08eff0f8, 0x316d8c28, "libehsys", "nid_316d8c28"},
  {0x08eff100, 0xe62edab3, "libehsys", "nid_e62edab3"},
  {0x08eff108, 0x45dd9f15, "libehsys", "nid_45dd9f15"},
  {0x08eff110, 0xf87c25ad, "libehsys", "nid_f87c25ad"},
  {0x08eff118, 0x409f7d2c, "libehsys", "nid_409f7d2c"},
  {0x08eff120, 0x96e969f2, "libehsys", "nid_96e969f2"},
  {0x08eff128, 0xb2b9fefa, "libehsys", "nid_b2b9fefa"},
  {0x08eff130, 0x99deb49a, "libehsys", "nid_99deb49a"},
  {0x08eff138, 0x5de4869f, "libehsys", "nid_5de4869f"},
  {0x08eff140, 0xb9064026, "libehsys", "nid_b9064026"},
  {0x08eff148, 0xd7022d7c, "libehsys", "nid_d7022d7c"},
  {0x08eff150, 0x7507125a, "libehsys", "nid_7507125a"},
  {0x08eff158, 0x5bc49b88, "libehsys", "nid_5bc49b88"},
  {0x08eff160, 0x21b583f8, "libehsys", "nid_21b583f8"},
  {0x08eff168, 0x8010310a, "libehsys", "nid_8010310a"},
  {0x08eff170, 0xacd5063a, "libehsys", "nid_acd5063a"},
  {0x08eff178, 0xb779df4a, "libehsys", "nid_b779df4a"},
  {0x08eff180, 0xff576f7d, "libehsys", "nid_ff576f7d"},
  {0x08eff188, 0x1f5631fe, "libehsys", "nid_1f5631fe"},
  {0x08eff190, 0x5f0e84da, "libehsys", "nid_5f0e84da"},
  {0x08eff198, 0x9ea6989a, "libehsys", "nid_9ea6989a"},
  {0x08eff1a0, 0x8ae6885b, "libehsys", "nid_8ae6885b"},
  {0x08eff1a8, 0x1673f2b1, "libehsys", "nid_1673f2b1"},
  {0x08eff1b0, 0xe6977584, "libehsys", "nid_e6977584"},
  {0x08eff1b8, 0x8717d4de, "libehsys", "nid_8717d4de"},
  {0x08eff1c0, 0xbab43e61, "libehsys", "nid_bab43e61"},
  {0x08eff1c8, 0x58e336a6, "libehsys", "nid_58e336a6"},
  {0x08eff1d0, 0xd6ffd2f4, "libehsys", "nid_d6ffd2f4"},
  {0x08eff1d8, 0x07d0f66f, "libehsys", "nid_07d0f66f"},
  {0x08eff1e0, 0x28cc0242, "libehsys", "nid_28cc0242"},
  {0x08eff1e8, 0xdeee4b6d, "libehsys", "nid_deee4b6d"},
  {0x08eff1f0, 0x800176dd, "libehsys", "nid_800176dd"},
  {0x08eff1f8, 0x3bb325bd, "libehsys", "nid_3bb325bd"},
  {0x08eff200, 0x233752d9, "libehsys", "nid_233752d9"},
  {0x08eff208, 0x76ea262b, "libehsys", "nid_76ea262b"},
  {0x08eff210, 0x5b05f797, "libehsys", "nid_5b05f797"},
  {0x08eff218, 0xa898ccb6, "libehsys", "nid_a898ccb6"},
  {0x08eff220, 0x63cd43c1, "libehsys", "nid_63cd43c1"},
  {0x08eff228, 0xc3955def, "libehsys", "nid_c3955def"},
  {0x08eff230, 0xce3e50f0, "libehsys", "nid_ce3e50f0"},
  {0x08eff238, 0x9efdc9b9, "libehsys", "nid_9efdc9b9"},
  {0x08eff240, 0xa3b7a6e9, "libehsys", "nid_a3b7a6e9"},
  {0x08eff248, 0xb08ec132, "libehsys", "nid_b08ec132"},
  {0x08eff250, 0x8634fba0, "libehsys", "nid_8634fba0"},
  {0x08eff258, 0x286a42ae, "libehsys", "nid_286a42ae"},
  {0x08eff260, 0x7812bd99, "libehsys", "nid_7812bd99"},
  {0x08eff268, 0x0089b865, "libehsys", "nid_0089b865"},
  {0x08eff270, 0x42c464d5, "libehsys", "nid_42c464d5"},
  {0x08eff278, 0x2eb1bd8b, "libehsys", "nid_2eb1bd8b"},
  {0x08eff280, 0x1507d27d, "libehsys", "nid_1507d27d"},
  {0x08eff288, 0x8ca1052f, "libehsys", "nid_8ca1052f"},
  {0x08eff290, 0x8ea5cce1, "libehsys", "nid_8ea5cce1"},
  {0x08eff298, 0xd39ffd19, "libehsys", "nid_d39ffd19"},
  {0x08eff2a0, 0xca9dd7b6, "libehsys", "nid_ca9dd7b6"},
  {0x08eff2a8, 0x4258fc8d, "libehsys", "nid_4258fc8d"},
  {0x08eff2b0, 0x4f22c9aa, "libehsys", "nid_4f22c9aa"},
  {0x08eff2b8, 0xf2bd0694, "libehsys", "nid_f2bd0694"},
  {0x08eff2c0, 0xf8cdbcab, "libehsys", "nid_f8cdbcab"},
  {0x08eff2c8, 0xef9740b0, "libehsys", "nid_ef9740b0"},
  {0x08eff2d0, 0x5739d1f8, "libehsys", "nid_5739d1f8"},
  {0x08eff2d8, 0x7abc8184, "libehsys", "nid_7abc8184"},
  {0x08eff2e0, 0x3e69656b, "libehsys", "nid_3e69656b"},
  {0x08eff2e8, 0x247c7989, "libehsys", "nid_247c7989"},
  {0x08eff2f0, 0x32e84473, "libehsys", "nid_32e84473"},
  {0x08eff2f8, 0x5cb4b229, "libehsys", "nid_5cb4b229"},
  {0x08eff300, 0x7e266873, "libehsys", "nid_7e266873"},
  {0x08eff308, 0x8ec74810, "libehsys", "nid_8ec74810"},
  {0x08eff310, 0x694ea1d3, "libehsys", "nid_694ea1d3"},
  {0x08eff318, 0x9c0ca1ec, "libehsys", "nid_9c0ca1ec"},
  {0x08eff320, 0x9b9f5533, "libehsys", "nid_9b9f5533"},
  {0x08eff328, 0x8e572265, "libehsys", "nid_8e572265"},
  {0x08eff330, 0x01aa3558, "libehsys", "nid_01aa3558"},
  {0x08eff338, 0x1856e536, "libehsys", "nid_1856e536"},
  {0x08eff340, 0x1078c73b, "libehsys", "nid_1078c73b"},
  {0x08eff348, 0x41aabf28, "libehsys", "nid_41aabf28"},
  {0x08eff350, 0x20e340d9, "libehsys", "nid_20e340d9"},
  {0x08eff358, 0xb46025df, "libehsys", "nid_b46025df"},
  {0x08eff360, 0x66b4dca8, "libehsys", "nid_66b4dca8"},
  {0x08eff368, 0xc217bed0, "libehsys", "nid_c217bed0"},
  {0x08eff370, 0xdbb7b0de, "libehsys", "nid_dbb7b0de"},
  {0x08eff378, 0x374cb8b0, "libehsys", "nid_374cb8b0"},
  {0x08eff380, 0xf5e3080c, "libehsys", "nid_f5e3080c"},
  {0x08eff388, 0x21c4f2fa, "libehsys", "nid_21c4f2fa"},
  {0x08eff390, 0x552ac0df, "libehsys", "nid_552ac0df"},
  {0x08eff398, 0x68b20872, "libehsys", "nid_68b20872"},
  {0x08eff3a0, 0x0142a243, "libehsys", "nid_0142a243"},
  {0x08eff3a8, 0x6eac9f12, "libehsys", "nid_6eac9f12"},
  {0x08eff3b0, 0xdfca450b, "libehsys", "nid_dfca450b"},
  {0x08eff3b8, 0x1ec5342b, "libehsys", "nid_1ec5342b"},
  {0x08eff3c0, 0x4dfedffa, "libehsys", "nid_4dfedffa"},
  {0x08eff3c8, 0x6f0d36d3, "libehsys", "nid_6f0d36d3"},
  {0x08eff3d0, 0xbe9d1fff, "libehsys", "nid_be9d1fff"},
  {0x08eff3d8, 0xd97274b6, "libehsys", "nid_d97274b6"},
  {0x08eff3e0, 0xecd273e2, "libehsys", "nid_ecd273e2"},
  {0x08eff3e8, 0xdcfc7586, "libehsys", "nid_dcfc7586"},
  {0x08eff3f0, 0xf462ee6e, "libehsys", "nid_f462ee6e"},
  {0x08eff3f8, 0x4175e3db, "libehsys", "nid_4175e3db"},
  {0x08eff400, 0x97dd82f2, "libehsys", "nid_97dd82f2"},
  {0x08eff408, 0x38d3c19b, "libehsys", "nid_38d3c19b"},
  {0x08eff410, 0x19fd1d86, "libehsys", "nid_19fd1d86"},
  {0x08eff418, 0x52d0e999, "libehsys", "nid_52d0e999"},
  {0x08eff420, 0x36c112f1, "libehsys", "nid_36c112f1"},
  {0x08eff428, 0x24801b6a, "libehsys", "nid_24801b6a"},
  {0x08eff430, 0xfdd168ca, "libehsys", "nid_fdd168ca"},
  {0x08eff438, 0x8ea6b1e7, "libehsys", "nid_8ea6b1e7"},
  {0x08eff440, 0x83c0d8ff, "libehsys", "nid_83c0d8ff"},
  {0x08eff448, 0x4b007b53, "libehsys", "nid_4b007b53"},
  {0x08eff450, 0xf48e70fb, "libehsys", "nid_f48e70fb"},
  {0x08eff458, 0xf188782b, "libehsys", "nid_f188782b"},
  {0x08eff460, 0x717593a3, "libehsys", "nid_717593a3"},
  {0x08eff468, 0x758de09d, "libehsys", "nid_758de09d"},
  {0x08eff470, 0xb4136bbb, "libehsys", "nid_b4136bbb"},
  {0x08eff478, 0x0939b6be, "libehsys", "nid_0939b6be"},
  {0x08eff480, 0xb56890da, "libehsys", "nid_b56890da"},
  {0x08eff488, 0x23e69878, "libehsys", "nid_23e69878"},
  {0x08eff490, 0x16e920b8, "libehsys", "nid_16e920b8"},
  {0x08eff498, 0x4df6d3ab, "libehsys", "nid_4df6d3ab"},
  {0x08eff4a0, 0xb06f0762, "libehsys", "nid_b06f0762"},
  {0x08eff4a8, 0xcb97e458, "libehsys", "nid_cb97e458"},
  {0x08eff4b0, 0x00f1e005, "libehsys", "nid_00f1e005"},
  {0x08eff4b8, 0xa19ef6b5, "libehsys", "nid_a19ef6b5"},
  {0x08eff4c0, 0xcabea834, "libehsys", "nid_cabea834"},
  {0x08eff4c8, 0x890d2bd0, "libehsys", "nid_890d2bd0"},
  {0x08eff4d0, 0xbc3f77a0, "libehsys", "nid_bc3f77a0"},
  {0x08eff4d8, 0x11ebe80c, "libehsys", "nid_11ebe80c"},
  {0x08eff4e0, 0xf0243623, "libehsys", "nid_f0243623"},
  {0x08eff4e8, 0x5c1aee8e, "libehsys", "nid_5c1aee8e"},
  {0x08eff4f0, 0xa36635da, "libehsys", "nid_a36635da"},
  {0x08eff4f8, 0x3de5c8dc, "libehsys", "nid_3de5c8dc"},
  {0x08eff500, 0x572a577b, "libehsys", "nid_572a577b"},
  {0x08eff508, 0xe6e4401f, "libehsys", "nid_e6e4401f"},
  {0x08eff510, 0x09794df0, "libehsys", "nid_09794df0"},
  {0x08eff518, 0xf17c5c28, "libehsys", "nid_f17c5c28"},
  {0x08eff520, 0xcf47636b, "libehsys", "nid_cf47636b"},
  {0x08eff528, 0x9745a7d1, "libehsys", "nid_9745a7d1"},
  {0x08eff530, 0x0a3651ef, "libehsys", "nid_0a3651ef"},
  {0x08eff538, 0x1ce50213, "libehsys", "nid_1ce50213"},
  {0x08eff540, 0x7b1755cf, "libehsys", "nid_7b1755cf"},
  {0x08eff548, 0x3e24ace1, "libehsys", "nid_3e24ace1"},
  {0x08eff550, 0xd5e5a748, "libehsys", "nid_d5e5a748"},
  {0x08eff558, 0x312d660d, "libehsys", "nid_312d660d"},
  {0x08eff560, 0xb4f2178b, "libehsys", "nid_b4f2178b"},
  {0x08eff568, 0xffbc9f88, "libehsys", "nid_ffbc9f88"},
  {0x08eff570, 0xe32adbc7, "libehsys", "nid_e32adbc7"},
  {0x08eff578, 0x917cc4d5, "libehsys", "nid_917cc4d5"},
  {0x08eff580, 0x20560342, "libehsys", "nid_20560342"},
  {0x08eff588, 0x5f834d2c, "libehsys", "nid_5f834d2c"},
  {0x08eff590, 0xc8df61cd, "libehsys", "nid_c8df61cd"},
  {0x08eff598, 0x578bc0a3, "libehsys", "nid_578bc0a3"},
  {0x08eff5a0, 0xf566a6a1, "libehsys", "nid_f566a6a1"},
  {0x08eff5a8, 0x348f1a33, "libehsys", "nid_348f1a33"},
  {0x08eff5b0, 0xc0ab60ef, "libehsys", "nid_c0ab60ef"},
  {0x08eff5b8, 0x5cbb9e43, "libehsys", "nid_5cbb9e43"},
  {0x08eff5c0, 0x8a52ec5c, "libehsys", "nid_8a52ec5c"},
  {0x08eff5c8, 0xe599db39, "libehsys", "nid_e599db39"},
  {0x08eff5d0, 0x942e589c, "libehsys", "nid_942e589c"},
  {0x08eff5d8, 0x1d98951b, "libehsys", "nid_1d98951b"},
  {0x08eff5e0, 0x399ac68a, "libehsys", "nid_399ac68a"},
  {0x08eff5e8, 0x42110bf9, "libehsys", "nid_42110bf9"},
  {0x08eff5f0, 0xc62f9eac, "libehsys", "nid_c62f9eac"},
  {0x08eff5f8, 0x60f2ece8, "libehsys", "nid_60f2ece8"},
  {0x08eff600, 0x976b2895, "libehsys", "nid_976b2895"},
  {0x08eff608, 0xb4471b5e, "libehsys", "nid_b4471b5e"},
  {0x08eff610, 0x1e065125, "libehsys", "nid_1e065125"},
  {0x08eff618, 0xf020ebbf, "libehsys", "nid_f020ebbf"},
  {0x08eff620, 0xc2e59a21, "libehsys", "nid_c2e59a21"},
  {0x08eff628, 0x7abcf8b3, "libehsys", "nid_7abcf8b3"},
  {0x08eff630, 0xb8b3d402, "libehsys", "nid_b8b3d402"},
  {0x08eff638, 0x6b6d0ff6, "libehsys", "nid_6b6d0ff6"},
  {0x08eff640, 0x394264c5, "libehsys", "nid_394264c5"},
  {0x08eff648, 0x81d1eaa6, "libehsys", "nid_81d1eaa6"},
  {0x08eff650, 0x1dfa345a, "libehsys", "nid_1dfa345a"},
  {0x08eff658, 0x022c56d6, "libehsys", "nid_022c56d6"},
  {0x08eff660, 0x6775b965, "libehsys", "nid_6775b965"},
  {0x08eff668, 0xe4d6c77a, "libehsys", "nid_e4d6c77a"},
  {0x08eff670, 0xe9bce3df, "libehsys", "nid_e9bce3df"},
  {0x08eff678, 0xc21e080f, "libehsys", "nid_c21e080f"},
  {0x08eff680, 0xcd4589f6, "libehsys", "nid_cd4589f6"},
  {0x08eff688, 0xd4de5dd8, "libehsys", "nid_d4de5dd8"},
  {0x08eff690, 0xa200d82d, "libehsys", "nid_a200d82d"},
  {0x08eff698, 0x1460c6fd, "libehsys", "nid_1460c6fd"},
  {0x08eff6a0, 0xe36afca5, "libehsys", "nid_e36afca5"},
  {0x08eff6a8, 0x8f7249a7, "libehsys", "nid_8f7249a7"},
  {0x08eff6b0, 0x61f58750, "libehsys", "nid_61f58750"},
  {0x08eff6b8, 0xd7f13632, "libehsys", "nid_d7f13632"},
  {0x08eff6c0, 0x91376d2d, "libehsys", "nid_91376d2d"},
  {0x08eff6c8, 0x78c5a02e, "libehsys", "nid_78c5a02e"},
  {0x08eff6d0, 0x2eab8c00, "libehsys", "nid_2eab8c00"},
  {0x08eff6d8, 0x13a4081a, "libehsys", "nid_13a4081a"},
  {0x08eff6e0, 0x4433b331, "libehsys", "nid_4433b331"},
  {0x08eff6e8, 0x6b58bfb3, "libehsys", "nid_6b58bfb3"},
  {0x08eff6f0, 0x74510178, "libehsys", "nid_74510178"},
  {0x08eff6f8, 0xd9951d8f, "libehsys", "nid_d9951d8f"},
  {0x08eff700, 0xd8a0db10, "libehsys", "nid_d8a0db10"},
  {0x08eff708, 0xa045cace, "libehsys", "nid_a045cace"},
  {0x08eff710, 0x85734c17, "libehsys", "nid_85734c17"},
  {0x08eff718, 0x1bfcc25c, "libehsys", "nid_1bfcc25c"},
  {0x08eff720, 0x61ae6357, "libehsys", "nid_61ae6357"},
  {0x08eff728, 0xfce56269, "libehsys", "nid_fce56269"},
  {0x08eff730, 0x65d67bba, "libehsys", "nid_65d67bba"},
  {0x08eff738, 0x02d2a1d5, "libehsys", "nid_02d2a1d5"},
  {0x08eff740, 0x53cf9afd, "libehsys", "nid_53cf9afd"},
  {0x08eff748, 0xdda84199, "libehsys", "nid_dda84199"},
  {0x08eff750, 0x27e31ef2, "libehsys", "nid_27e31ef2"},
  {0x08eff758, 0xa64e402f, "libehsys", "nid_a64e402f"},
  {0x08eff760, 0x903573c0, "libehsys", "nid_903573c0"},
  {0x08eff768, 0xf8e2482b, "libehsys", "nid_f8e2482b"},
  {0x08eff770, 0x8a39914b, "libehsys", "nid_8a39914b"},
  {0x08eff778, 0xd092d1bd, "libehsys", "nid_d092d1bd"},
  {0x08eff780, 0x00088736, "libehsys", "nid_00088736"},
  {0x08eff788, 0xcae5e2ed, "libehsys", "nid_cae5e2ed"},
  {0x08eff790, 0x1b1e2022, "libehsys", "nid_1b1e2022"},
  {0x08eff798, 0xcc45e1f2, "libehsys", "nid_cc45e1f2"},
  {0x08eff7a0, 0x151eb415, "libehsys", "nid_151eb415"},
  {0x08eff7a8, 0xbdc47c35, "libehsys", "nid_bdc47c35"},
  {0x08eff7b0, 0xd58272bb, "libehsys", "nid_d58272bb"},
  {0x08eff7b8, 0x68cf6f64, "libehsys", "nid_68cf6f64"},
  {0x08eff7c0, 0xae96f73c, "libehsys", "nid_ae96f73c"},
  {0x08eff7c8, 0xace47dfd, "libehsys", "nid_ace47dfd"},
  {0x08eff7d0, 0x50dc296b, "libehsys", "nid_50dc296b"},
  {0x08eff7d8, 0x6e9579cf, "libehsys", "nid_6e9579cf"},
  {0x08eff7e0, 0xffcebf86, "libehsys", "nid_ffcebf86"},
  {0x08eff7e8, 0x68554ba2, "libehsys", "nid_68554ba2"},
  {0x08eff7f0, 0xfc6ba16c, "libehsys", "nid_fc6ba16c"},
  {0x08eff7f8, 0x4cc9fe3d, "libehsys", "nid_4cc9fe3d"},
  {0x08eff800, 0x81346db9, "libehsys", "nid_81346db9"},
  {0x08eff808, 0x4d5c053e, "libehsys", "nid_4d5c053e"},
  {0x08eff810, 0xcda3b5c5, "libehsys", "nid_cda3b5c5"},
  {0x08eff818, 0x56e6d6d6, "libehsys", "nid_56e6d6d6"},
  {0x08eff820, 0xaab1c4e7, "libehsys", "nid_aab1c4e7"},
  {0x08eff828, 0xcd6a6481, "libehsys", "nid_cd6a6481"},
  {0x08eff830, 0x40e99abc, "libehsys", "nid_40e99abc"},
  {0x08eff838, 0x57a463ce, "libehsys", "nid_57a463ce"},
  {0x08eff840, 0xd5878d44, "libehsys", "nid_d5878d44"},
  {0x08eff848, 0xad6d520d, "libehsys", "nid_ad6d520d"},
  {0x08eff850, 0x545d49fe, "libehsys", "nid_545d49fe"},
  {0x08eff858, 0x6a2345fb, "libehsys", "nid_6a2345fb"},
  {0x08eff860, 0xbe096ff7, "libehsys", "nid_be096ff7"},
  {0x08eff868, 0xeb21694b, "libehsys", "nid_eb21694b"},
  {0x08eff870, 0x1cc1d182, "libehsys", "nid_1cc1d182"},
  {0x08eff878, 0x2dec1cd4, "libehsys", "nid_2dec1cd4"},
  {0x08eff880, 0x8d68ad61, "libehsys", "nid_8d68ad61"},
  {0x08eff888, 0x450c241b, "libehsys", "nid_450c241b"},
  {0x08eff890, 0xc0e93944, "libehsys", "nid_c0e93944"},
  {0x08eff898, 0x1fb45976, "libehsys", "nid_1fb45976"},
  {0x08eff8a0, 0x8b53c566, "libehsys", "nid_8b53c566"},
  {0x08eff8a8, 0x5cacf78d, "libehsys", "nid_5cacf78d"},
  {0x08eff8b0, 0x31b68fcb, "libehsys", "nid_31b68fcb"},
  {0x08eff8b8, 0x18f53079, "libehsys", "nid_18f53079"},
  {0x08eff8c0, 0x5c7036b0, "libehsys", "nid_5c7036b0"},
  {0x08eff8c8, 0xf1181d60, "libehsys", "nid_f1181d60"},
  {0x08eff8d0, 0x4d7c0efb, "libehsys", "nid_4d7c0efb"},
  {0x08eff8d8, 0xb8d647f6, "libehsys", "nid_b8d647f6"},
  {0x08eff8e0, 0xa8805fd2, "libehsys", "nid_a8805fd2"},
  {0x08eff8e8, 0xf7ba7ff6, "libehsys", "nid_f7ba7ff6"},
  {0x08eff8f0, 0xd44bea3e, "libehsys", "nid_d44bea3e"},
  {0x08eff8f8, 0x4b59d18d, "libehsys", "nid_4b59d18d"},
  {0x08eff900, 0xfefd72e8, "libehsys", "nid_fefd72e8"},
  {0x08eff908, 0xb834b041, "libehsys", "nid_b834b041"},
  {0x08eff910, 0xa5ea6bd8, "libehsys", "nid_a5ea6bd8"},
  {0x08eff918, 0x3984aee4, "libehsys", "nid_3984aee4"},
  {0x08eff920, 0x7790cfc1, "libehsys", "nid_7790cfc1"},
  {0x08eff928, 0xf2e1778a, "libehsys", "nid_f2e1778a"},
  {0x08eff930, 0xe60a32b3, "libehsys", "nid_e60a32b3"},
  {0x08eff938, 0xaacb1683, "libehsys", "nid_aacb1683"},
  {0x08eff940, 0xefa3ad6c, "libehsys", "nid_efa3ad6c"},
  {0x08eff948, 0xfd0ce644, "libehsys", "nid_fd0ce644"},
  {0x08eff950, 0x0edcabed, "libehsys", "nid_0edcabed"},
  {0x08eff958, 0xd6e88bca, "libehsys", "nid_d6e88bca"},
  {0x08eff960, 0xbbaefacc, "libehsys", "nid_bbaefacc"},
  {0x08eff968, 0x085fa98e, "libehsys", "nid_085fa98e"},
  {0x08eff970, 0x88b6c7f0, "libehsys", "nid_88b6c7f0"},
  {0x08eff978, 0xf11f0d9a, "libehsys", "nid_f11f0d9a"},
  {0x08eff980, 0x885e0882, "libehsys", "nid_885e0882"},
  {0x08eff988, 0x4605e594, "libehsys", "nid_4605e594"},
  {0x08eff990, 0xd09c2502, "libehsys", "nid_d09c2502"},
  {0x08eff998, 0xdf779cf3, "libehsys", "nid_df779cf3"},
  {0x08eff9a0, 0xf6213dfa, "libehsys", "nid_f6213dfa"},
  {0x08eff9a8, 0x9a80bee4, "libehsys", "nid_9a80bee4"},
  {0x08eff9b0, 0x4510eca2, "libehsys", "nid_4510eca2"},
  {0x08eff9b8, 0x9d535d04, "libehsys", "nid_9d535d04"},
  {0x08eff9c0, 0x91517142, "libehsys", "nid_91517142"},
  {0x08eff9c8, 0x4f570b2c, "libehsys", "nid_4f570b2c"},
  {0x08eff9d0, 0x849c01e1, "libehsys", "nid_849c01e1"},
  {0x08eff9d8, 0xe29eefc7, "libehsys", "nid_e29eefc7"},
  {0x08eff9e0, 0xfdeaea61, "libehsys", "nid_fdeaea61"},
  {0x08eff9e8, 0x5c7705f7, "libehsys", "nid_5c7705f7"},
  {0x08eff9f0, 0xef118849, "libehsys", "nid_ef118849"},
  {0x08eff9f8, 0xccdaed90, "libehsys", "nid_ccdaed90"},
  {0x08effa00, 0xd6ed7fc2, "libehsys", "nid_d6ed7fc2"},
  {0x08effa08, 0x8a5c1959, "libehsys", "nid_8a5c1959"},
  {0x08effa10, 0x85906d69, "libehsys", "nid_85906d69"},
  {0x08effa18, 0xb6e8e7ae, "libehsys", "nid_b6e8e7ae"},
  {0x08effa20, 0x25710975, "libehsys", "nid_25710975"},
  {0x08effa28, 0x4bf558f1, "libehsys", "nid_4bf558f1"},
  {0x08effa30, 0x6595a5b3, "libehsys", "nid_6595a5b3"},
  {0x08effa38, 0x65fa8e18, "libehsys", "nid_65fa8e18"},
  {0x08effa40, 0x8b6ea5ec, "libehsys", "nid_8b6ea5ec"},
  {0x08effa48, 0x617b0c6d, "libehsys", "nid_617b0c6d"},
  {0x08effa50, 0x8060707a, "libehsys", "nid_8060707a"},
  {0x08effa58, 0x1f190478, "libehsys", "nid_1f190478"},
  {0x08effa60, 0x8171f765, "libehsys", "nid_8171f765"},
  {0x08effa68, 0x31454993, "libehsys", "nid_31454993"},
  {0x08effa70, 0xefff02bf, "libehsys", "nid_efff02bf"},
  {0x08effa78, 0x1f710553, "libehsys", "nid_1f710553"},
  {0x08effa80, 0xe292693d, "libehsys", "nid_e292693d"},
  {0x08effa88, 0x4e4f1811, "libehsys", "nid_4e4f1811"},
  {0x08effa90, 0x1edfa6c8, "libehsys", "nid_1edfa6c8"},
  {0x08effa98, 0x99f81e55, "libehsys", "nid_99f81e55"},
  {0x08effaa0, 0x31528de4, "libehsys", "nid_31528de4"},
  {0x08effaa8, 0xe167e1c0, "libehsys", "nid_e167e1c0"},
  {0x08effab0, 0x5777192d, "libehsys", "nid_5777192d"},
  {0x08effab8, 0xf3dee95f, "libehsys", "nid_f3dee95f"},
  {0x08effac0, 0x82e739a4, "libehsys", "nid_82e739a4"},
  {0x08effac8, 0x788cfa4b, "libehsys", "nid_788cfa4b"},
  {0x08effad0, 0x025fe238, "libehsys", "nid_025fe238"},
  {0x08effad8, 0x3a7e4f65, "libehsys", "nid_3a7e4f65"},
  {0x08effae0, 0xed7a3401, "libehsys", "nid_ed7a3401"},
  {0x08effae8, 0xeab73341, "libehsys", "nid_eab73341"},
  {0x08effaf0, 0xe50b9594, "libehsys", "nid_e50b9594"},
  {0x08effaf8, 0xc8af3744, "libehsys", "nid_c8af3744"},
  {0x08effb00, 0xe8869d4f, "libehsys", "nid_e8869d4f"},
  {0x08effb08, 0xe9f96a3f, "libehsys", "nid_e9f96a3f"},
  {0x08effb10, 0x49445c9f, "libehsys", "nid_49445c9f"},
  {0x08effb18, 0x48cef02b, "libehsys", "nid_48cef02b"},
  {0x08effb20, 0xe58c0fdc, "libehsys", "nid_e58c0fdc"},
  {0x08effb28, 0x30fecaef, "libehsys", "nid_30fecaef"},
  {0x08effb30, 0x50b8df28, "libehsys", "nid_50b8df28"},
  {0x08effb38, 0x5df04f49, "libehsys", "nid_5df04f49"},
  {0x08effb40, 0x14bffb01, "libehsys", "nid_14bffb01"},
  {0x08effb48, 0x834a6e13, "libehsys", "nid_834a6e13"},
  {0x08effb50, 0xd7155bde, "libehsys", "nid_d7155bde"},
  {0x08effb58, 0xfa53f08c, "libehsys", "nid_fa53f08c"},
  {0x08effb60, 0xf60a4259, "libehsys", "nid_f60a4259"},
  {0x08effb68, 0x8ac7e9e7, "libehsys", "nid_8ac7e9e7"},
  {0x08effb70, 0x6b9df7e8, "libehsys", "nid_6b9df7e8"},
  {0x08effb78, 0x8867335a, "libehsys", "nid_8867335a"},
  {0x08effb80, 0x8ec4a14f, "libehsys", "nid_8ec4a14f"},
  {0x08effb88, 0x4878e980, "libehsys", "nid_4878e980"},
  {0x08effb90, 0x1285c5d4, "libehsys", "nid_1285c5d4"},
  {0x08effb98, 0xc87bab32, "libehsys", "nid_c87bab32"},
  {0x08effba0, 0x213aa351, "libehsys", "nid_213aa351"},
  {0x08effba8, 0x843dfc9b, "libehsys", "nid_843dfc9b"},
  {0x08effbb0, 0x379a5d54, "libehsys", "nid_379a5d54"},
  {0x08effbb8, 0x942b03d0, "libehsys", "nid_942b03d0"},
  {0x08effbc0, 0xbbb5d950, "libehsys", "nid_bbb5d950"},
  {0x08effbc8, 0x60b55a50, "libehsys", "nid_60b55a50"},
  {0x08effbd0, 0xdd69edfb, "libehsys", "nid_dd69edfb"},
  {0x08effbd8, 0x66f8e113, "libehsys", "nid_66f8e113"},
  {0x08effbe0, 0x2fd4863e, "libehsys", "nid_2fd4863e"},
  {0x08effbe8, 0xb89d38dc, "libehsys", "nid_b89d38dc"},
  {0x08effbf0, 0x3bb2bac6, "libehsys", "nid_3bb2bac6"},
  {0x08effbf8, 0x2a36f037, "libehsys", "nid_2a36f037"},
  {0x08effc00, 0x5f00a362, "libehsys", "nid_5f00a362"},
  {0x08effc08, 0x87a64cc6, "libehsys", "nid_87a64cc6"},
  {0x08effc10, 0x63e8c033, "libehsys", "nid_63e8c033"},
  {0x08effc18, 0x06380dfa, "libehsys", "nid_06380dfa"},
  {0x08effc20, 0x0d961646, "libehsys", "nid_0d961646"},
  {0x08effc28, 0x33ed567b, "libehsys", "nid_33ed567b"},
  {0x08effc30, 0xd3448d59, "libehsys", "nid_d3448d59"},
  {0x08effc38, 0x4aa58320, "libehsys", "nid_4aa58320"},
  {0x08effc40, 0xf96d270d, "libehsys", "nid_f96d270d"},
  {0x08effc48, 0xc9d9e989, "libehsys", "nid_c9d9e989"},
  {0x08effc50, 0x2f510b80, "libehsys", "nid_2f510b80"},
  {0x08effc58, 0xd853f15c, "libehsys", "nid_d853f15c"},
  {0x08effc60, 0x1d821c84, "libehsys", "nid_1d821c84"},
  {0x08effc68, 0x0941bac6, "libehsys", "nid_0941bac6"},
  {0x08effc70, 0x60492d87, "libehsys", "nid_60492d87"},
  {0x08effc78, 0xc792fa38, "libehsys", "nid_c792fa38"},
  {0x08effc80, 0x5b08fb0d, "libehsys", "nid_5b08fb0d"},
  {0x08effc88, 0xab962ae7, "libehsys", "nid_ab962ae7"},
  {0x08effc90, 0x379bea78, "libehsys", "nid_379bea78"},
  {0x08effc98, 0xb8ad96ea, "libehsys", "nid_b8ad96ea"},
  {0x08effca0, 0xa4aff8e6, "libehsys", "nid_a4aff8e6"},
  {0x08effca8, 0xc81d4e07, "libehsys", "nid_c81d4e07"},
  {0x08effcb0, 0xbf4d5b0c, "libehsys", "nid_bf4d5b0c"},
  {0x08effcb8, 0xb3b5d3cf, "libehsys", "nid_b3b5d3cf"},
  {0x08effcc0, 0x7b8ef3ec, "libehsys", "nid_7b8ef3ec"},
  {0x08effcc8, 0x5a023abd, "libehsys", "nid_5a023abd"},
  {0x08effcd0, 0x28be130b, "libehsys", "nid_28be130b"},
  {0x08effcd8, 0x826ae59c, "libehsys", "nid_826ae59c"},
  {0x08effce0, 0x2012884c, "libehsys", "nid_2012884c"},
  {0x08effce8, 0xef9b5d06, "libehsys", "nid_ef9b5d06"},
  {0x08effcf0, 0x39adda9f, "libehsys", "nid_39adda9f"},
  {0x08effcf8, 0xe6c7aa85, "libehsys", "nid_e6c7aa85"},
  {0x08effd00, 0x30cef747, "libehsys", "nid_30cef747"},
  {0x08effd08, 0xb0f320e6, "libehsys", "nid_b0f320e6"},
  {0x08effd10, 0xe1139f1a, "libehsys", "nid_e1139f1a"},
  {0x08effd18, 0xb7dfd65e, "libehsys", "nid_b7dfd65e"},
  {0x08effd20, 0x40d6b29d, "libehsys", "nid_40d6b29d"},
  {0x08effd28, 0x646197ad, "libehsys", "nid_646197ad"},
  {0x08effd30, 0x5b4dadf5, "libehsys", "nid_5b4dadf5"},
  {0x08effd38, 0x0190a327, "libehsys", "nid_0190a327"},
  {0x08effd40, 0x91e5bb91, "libehsys", "nid_91e5bb91"},
  {0x08effd48, 0x3cd5ef4c, "libehsys", "nid_3cd5ef4c"},
  {0x08effd50, 0xe1677d35, "libehsys", "nid_e1677d35"},
  {0x08effd58, 0x85a292d7, "libehsys", "nid_85a292d7"},
  {0x08effd60, 0xdaec7b62, "libehsys", "nid_daec7b62"},
  {0x08effd68, 0xdb3a3763, "libehsys", "nid_db3a3763"},
  {0x08effd70, 0x5836aff1, "libehsys", "nid_5836aff1"},
  {0x08effd78, 0x4e3bea66, "libehsys", "nid_4e3bea66"},
  {0x08effd80, 0xad0e1e03, "libehsys", "nid_ad0e1e03"},
  {0x08effd88, 0xc0214863, "libehsys", "nid_c0214863"},
  {0x08effd90, 0x465bb899, "libehsys", "nid_465bb899"},
  {0x08effd98, 0xd53e9dc3, "libehsys", "nid_d53e9dc3"},
  {0x08effda0, 0xf7c9e0b0, "libehsys", "nid_f7c9e0b0"},
  {0x08effda8, 0xcb6030cf, "libehsys", "nid_cb6030cf"},
  {0x08effdb0, 0xe3c8f657, "libehsys", "nid_e3c8f657"},
  {0x08effdb8, 0xf2b4771c, "libehsys", "nid_f2b4771c"},
  {0x08effdc0, 0x375a7f03, "libehsys", "nid_375a7f03"},
  {0x08effdc8, 0x639a4dde, "libehsys", "nid_639a4dde"},
  {0x08effdd0, 0x98e07d26, "libehsys", "nid_98e07d26"},
  {0x08effdd8, 0xe62cce79, "libehsys", "nid_e62cce79"},
  {0x08effde0, 0xcf199bae, "libehsys", "nid_cf199bae"},
  {0x08effde8, 0xa72d71bf, "libehsys", "nid_a72d71bf"},
  {0x08effdf0, 0xcc7a2a21, "libehsys", "nid_cc7a2a21"},
  {0x08effdf8, 0xfcb00a02, "libehsys", "nid_fcb00a02"},
  {0x08effe00, 0x747753b8, "libehsys", "nid_747753b8"},
  {0x08effe08, 0xf203cf01, "libehsys", "nid_f203cf01"},
  {0x08effe10, 0x760919bf, "libehsys", "nid_760919bf"},
  {0x08effe18, 0x249f5ad0, "libehsys", "nid_249f5ad0"},
  {0x08effe20, 0xb2c3ff7e, "libehsys", "nid_b2c3ff7e"},
  {0x08effe28, 0x6f2c8118, "libehsys", "nid_6f2c8118"},
  {0x08effe30, 0xe5738c32, "libehsys", "nid_e5738c32"},
  {0x08effe38, 0xd934bb27, "libehsys", "nid_d934bb27"},
  {0x08effe40, 0x67312719, "libehsys", "nid_67312719"},
  {0x08effe48, 0x50266c2e, "libehsys", "nid_50266c2e"},
  {0x08effe50, 0x0a67ed6c, "libehsys", "nid_0a67ed6c"},
  {0x08effe58, 0xb92cf901, "libehsys", "nid_b92cf901"},
  {0x08effe60, 0x84f43a88, "libehsys", "nid_84f43a88"},
  {0x08effe68, 0x58223517, "libehsys", "nid_58223517"},
  {0x08effe70, 0xab8cf7cc, "libehsys", "nid_ab8cf7cc"},
  {0x08effe78, 0xe65115b6, "libehsys", "nid_e65115b6"},
  {0x08effe80, 0x4db996f6, "libehsys", "nid_4db996f6"},
  {0x08effe88, 0x6eaf1121, "libehsys", "nid_6eaf1121"},
  {0x08effe90, 0x46f3c6a2, "libehsys", "nid_46f3c6a2"},
  {0x08effe98, 0xda1bea24, "libehsys", "nid_da1bea24"},
  {0x08effea0, 0xa677a57c, "libehsys", "nid_a677a57c"},
  {0x08effea8, 0x4c4ab33c, "libehsys", "nid_4c4ab33c"},
  {0x08effeb0, 0x7448df81, "libehsys", "nid_7448df81"},
  {0x08effeb8, 0x630446e3, "libehsys", "nid_630446e3"},
  {0x08effec0, 0xb6b6e902, "libehsys", "nid_b6b6e902"},
  {0x08effec8, 0x534b5f77, "libehsys", "nid_534b5f77"},
  {0x08effed0, 0x32cb2b73, "libehsys", "nid_32cb2b73"},
  {0x08effed8, 0x0184d16d, "libehsys", "nid_0184d16d"},
  {0x08effee0, 0x357fb288, "libehsys", "nid_357fb288"},
  {0x08effee8, 0x1192d2c3, "libehsys", "nid_1192d2c3"},
  {0x08effef0, 0x6817b19b, "libehsys", "nid_6817b19b"},
  {0x08effef8, 0x9d9e0568, "libehsys", "nid_9d9e0568"},
  {0x08efff00, 0x9afbebc2, "libehsys", "nid_9afbebc2"},
  {0x08efff08, 0xfc940d59, "libehsys", "nid_fc940d59"},
  {0x08efff10, 0x05ad6fce, "libehsys", "nid_05ad6fce"},
  {0x08efff18, 0x41c38588, "libehsys", "nid_41c38588"},
  {0x08efff20, 0x95e50efa, "libehsys", "nid_95e50efa"},
  {0x08efff28, 0x82c67af5, "libehsys", "nid_82c67af5"},
  {0x08efff30, 0x184577b1, "libehsys", "nid_184577b1"},
  {0x08efff38, 0xfe91a2ec, "libehsys", "nid_fe91a2ec"},
  {0x08efff40, 0x723a097d, "libehsys", "nid_723a097d"},
  {0x08efff48, 0xab8bd7ca, "libehsys", "nid_ab8bd7ca"},
  {0x08efff50, 0x4357f16e, "libehsys", "nid_4357f16e"},
  {0x08efff58, 0x389974bf, "libehsys", "nid_389974bf"},
  {0x08efff60, 0xe60d8e10, "libehsys", "nid_e60d8e10"},
  {0x08efff68, 0x53c23b57, "libehsys", "nid_53c23b57"},
  {0x08efff70, 0x4786aaf9, "libehsys", "nid_4786aaf9"},
  {0x08efff78, 0x5471db90, "libehsys", "nid_5471db90"},
  {0x08efff80, 0xc4863568, "libehsys", "nid_c4863568"},
  {0x08efff88, 0x81771688, "libehsys", "nid_81771688"},
  {0x08efff90, 0x2f061354, "libehsys", "nid_2f061354"},
  {0x08efff98, 0x86a6704d, "libehsys", "nid_86a6704d"},
  {0x08efffa0, 0xa8cd2fb9, "libehsys", "nid_a8cd2fb9"},
  {0x08efffa8, 0xe1a3f0ea, "libehsys", "nid_e1a3f0ea"},
  {0x08efffb0, 0x93517477, "libehsys", "nid_93517477"},
  {0x08efffb8, 0xb86a0894, "libehsys", "nid_b86a0894"},
  {0x08efffc0, 0xc2235bfa, "libehsys", "nid_c2235bfa"},
  {0x08efffc8, 0x7f43e1a8, "libehsys", "nid_7f43e1a8"},
  {0x08efffd0, 0xcfd504da, "libehsys", "nid_cfd504da"},
  {0x08efffd8, 0x88d0d5b7, "libehsys", "nid_88d0d5b7"},
  {0x08efffe0, 0xba08e265, "libehsys", "nid_ba08e265"},
  {0x08efffe8, 0x9e26b410, "libehsys", "nid_9e26b410"},
  {0x08effff0, 0xfe08b1fc, "libehsys", "nid_fe08b1fc"},
  {0x08effff8, 0xfa8128d9, "libehsys", "nid_fa8128d9"},
  {0x08f00000, 0x914562b0, "libehsys", "nid_914562b0"},
  {0x08f00008, 0xb1ba3637, "libehsys", "nid_b1ba3637"},
  {0x08f00010, 0x57e56fd3, "libehsys", "nid_57e56fd3"},
  {0x08f00018, 0xe205d2f6, "libehsys", "nid_e205d2f6"},
  {0x08f00020, 0xdcce7aaa, "libehsys", "nid_dcce7aaa"},
  {0x08f00028, 0xe7bedd6e, "libehsys", "nid_e7bedd6e"},
  {0x08f00030, 0xcdc79758, "libehsys", "nid_cdc79758"},
  {0x08f00038, 0xb06082bc, "libehsys", "nid_b06082bc"},
  {0x08f00040, 0x556194e7, "libehsys", "nid_556194e7"},
  {0x08f00048, 0xbb4f3954, "libehsys", "nid_bb4f3954"},
  {0x08f00050, 0x51b8dde5, "libehsys", "nid_51b8dde5"},
  {0x08f00058, 0x551a8ef2, "libehsys", "nid_551a8ef2"},
  {0x08f00060, 0x08813e19, "libehsys", "nid_08813e19"},
  {0x08f00068, 0x60abaee7, "libehsys", "nid_60abaee7"},
  {0x08f00070, 0xed2013fb, "libehsys", "nid_ed2013fb"},
  {0x08f00078, 0x19c5bde2, "libehsys", "nid_19c5bde2"},
  {0x08f00080, 0x291d6262, "libehsys", "nid_291d6262"},
  {0x08f00088, 0x47719795, "libehsys", "nid_47719795"},
  {0x08f00090, 0x2717c28c, "libehsys", "nid_2717c28c"},
  {0x08f00098, 0x5dbe93db, "libehsys", "nid_5dbe93db"},
  {0x08f000a0, 0x101103b3, "libehsys", "nid_101103b3"},
  {0x08f000a8, 0x8c5b148e, "libehsys", "nid_8c5b148e"},
  {0x08f000b0, 0xf96953be, "libehsys", "nid_f96953be"},
  {0x08f000b8, 0xb8dda661, "libehsys", "nid_b8dda661"},
  {0x08f000c0, 0x1cc5878c, "libehsys", "nid_1cc5878c"},
  {0x08f000c8, 0xbffba174, "libehsys", "nid_bffba174"},
  {0x08f000d0, 0x9cdd0b89, "libehsys", "nid_9cdd0b89"},
  {0x08f000d8, 0x0441c9ef, "libehsys", "nid_0441c9ef"},
  {0x08f000e0, 0xf8373815, "libehsys", "nid_f8373815"},
  {0x08f000e8, 0xd62744b5, "libehsys", "nid_d62744b5"},
  {0x08f000f0, 0x680ba5d6, "libehsys", "nid_680ba5d6"},
  {0x08f000f8, 0xfd84c4d3, "libehsys", "nid_fd84c4d3"},
  {0x08f00100, 0x038c870e, "libehsys", "nid_038c870e"},
  {0x08f00108, 0xad222020, "libehsys", "nid_ad222020"},
  {0x08f00110, 0xf568f914, "libehsys", "nid_f568f914"},
  {0x08f00118, 0xe3b314ed, "libehsys", "nid_e3b314ed"},
  {0x08f00120, 0x99bb3407, "libehsys", "nid_99bb3407"},
  {0x08f00128, 0xac1335a7, "libehsys", "nid_ac1335a7"},
  {0x08f00130, 0xa1c3e280, "libehsys", "nid_a1c3e280"},
  {0x08f00138, 0xae5aae9c, "libehsys", "nid_ae5aae9c"},
  {0x08f00140, 0x574e5b18, "libehsys", "nid_574e5b18"},
  {0x08f00148, 0xabfd44c4, "libehsys", "nid_abfd44c4"},
  {0x08f00150, 0x0eff46b2, "libehsys", "nid_0eff46b2"},
  {0x08f00158, 0x583628f4, "libehsys", "nid_583628f4"},
  {0x08f00160, 0xd29e04b6, "libehsys", "nid_d29e04b6"},
  {0x08f00168, 0x191d0ba3, "libehsys", "nid_191d0ba3"},
  {0x08f00170, 0xb7bdc0a5, "libehsys", "nid_b7bdc0a5"},
  {0x08f00178, 0xaca8db56, "libehsys", "nid_aca8db56"},
  {0x08f00180, 0x52a444cf, "libehsys", "nid_52a444cf"},
  {0x08f00188, 0x79e8e06c, "libehsys", "nid_79e8e06c"},
  {0x08f00190, 0x5e0aa233, "libehsys", "nid_5e0aa233"},
  {0x08f00198, 0x1ef26f3b, "libehsys", "nid_1ef26f3b"},
  {0x08f001a0, 0x44981b5c, "libehsys", "nid_44981b5c"},
  {0x08f001a8, 0x33370f7d, "libehsys", "nid_33370f7d"},
  {0x08f001b0, 0x72e1bd70, "libehsys", "nid_72e1bd70"},
  {0x08f001b8, 0x15af4c89, "libehsys", "nid_15af4c89"},
  {0x08f001c0, 0x5c44c1fe, "libehsys", "nid_5c44c1fe"},
  {0x08f001c8, 0xcbb02452, "libehsys", "nid_cbb02452"},
  {0x08f001d0, 0x3e015de5, "libehsys", "nid_3e015de5"},
  {0x08f001d8, 0xa86a146d, "libehsys", "nid_a86a146d"},
  {0x08f001e0, 0xf1bc43db, "libehsys", "nid_f1bc43db"},
  {0x08f001e8, 0x74e51ea4, "libehsys", "nid_74e51ea4"},
  {0x08f001f0, 0x90b7d870, "libehsys", "nid_90b7d870"},
  {0x08f001f8, 0x7bcfa60e, "libehsys", "nid_7bcfa60e"},
  {0x08f00200, 0x430506cf, "libehsys", "nid_430506cf"},
  {0x08f00208, 0x96bc2dc8, "libehsys", "nid_96bc2dc8"},
  {0x08f00210, 0x597cdadd, "libehsys", "nid_597cdadd"},
  {0x08f00218, 0x4e8b47d4, "libehsys", "nid_4e8b47d4"},
  {0x08f00220, 0xd767c29f, "libehsys", "nid_d767c29f"},
  {0x08f00228, 0x00b2a17d, "libehsys", "nid_00b2a17d"},
  {0x08f00230, 0xd470d0b2, "libehsys", "nid_d470d0b2"},
  {0x08f00238, 0x5998bfd7, "libehsys", "nid_5998bfd7"},
  {0x08f00240, 0x450cd6c5, "libehsys", "nid_450cd6c5"},
  {0x08f00248, 0xc721e899, "libehsys", "nid_c721e899"},
  {0x08f00250, 0x878ee1d3, "libehsys", "nid_878ee1d3"},
  {0x08f00258, 0x50d6f57b, "libehsys", "nid_50d6f57b"},
  {0x08f00260, 0xb779c0df, "libehsys", "nid_b779c0df"},
  {0x08f00268, 0xc1f72ef5, "libehsys", "nid_c1f72ef5"},
  {0x08f00270, 0x6d6c9b94, "libehsys", "nid_6d6c9b94"},
  {0x08f00278, 0xa582a8a9, "libehsys", "nid_a582a8a9"},
  {0x08f00280, 0x3e4fc8a6, "libehsys", "nid_3e4fc8a6"},
  {0x08f00288, 0xd14d875d, "libehsys", "nid_d14d875d"},
  {0x08f00290, 0xd66f81df, "libehsys", "nid_d66f81df"},
  {0x08f00298, 0xcbf086d2, "libehsys", "nid_cbf086d2"},
  {0x08f002a0, 0xf5d788e4, "libehsys", "nid_f5d788e4"},
  {0x08f002a8, 0x7ee06ef8, "libehsys", "nid_7ee06ef8"},
  {0x08f002b0, 0x088f768a, "libehsys", "nid_088f768a"},
  {0x08f002b8, 0x94a4ec34, "libehsys", "nid_94a4ec34"},
  {0x08f002c0, 0xffa11c10, "libehsys", "nid_ffa11c10"},
  {0x08f002c8, 0xf5ec30fe, "libehsys", "nid_f5ec30fe"},
  {0x08f002d0, 0x2e783f70, "libehsys", "nid_2e783f70"},
  {0x08f002d8, 0x07bbf7db, "libehsys", "nid_07bbf7db"},
  {0x08f002e0, 0xc859d5fe, "libehsys", "nid_c859d5fe"},
  {0x08f002e8, 0xd5d33185, "libehsys", "nid_d5d33185"},
  {0x08f002f0, 0x74ca1190, "libehsys", "nid_74ca1190"},
  {0x08f002f8, 0x6e42ddcd, "libehsys", "nid_6e42ddcd"},
  {0x08f00300, 0xbe3756d0, "libehsys", "nid_be3756d0"},
  {0x08f00308, 0xc4637433, "libehsys", "nid_c4637433"},
  {0x08f00310, 0x2ae3c0ad, "libehsys", "nid_2ae3c0ad"},
  {0x08f00318, 0x8884088b, "libehsys", "nid_8884088b"},
  {0x08f00320, 0x5d41f62f, "libehsys", "nid_5d41f62f"},
  {0x08f00328, 0x65da0419, "libehsys", "nid_65da0419"},
  {0x08f00330, 0x0d3e2fa6, "libehsys", "nid_0d3e2fa6"},
  {0x08f00338, 0x6dd74ecc, "libehsys", "nid_6dd74ecc"},
  {0x08f00340, 0xdf5cb459, "libehsys", "nid_df5cb459"},
  {0x08f00348, 0x3dc5efd8, "libehsys", "nid_3dc5efd8"},
  {0x08f00350, 0x6367ae39, "libehsys", "nid_6367ae39"},
  {0x08f00358, 0x29ce6332, "libehsys", "nid_29ce6332"},
  {0x08f00360, 0x4b3ef565, "libehsys", "nid_4b3ef565"},
  {0x08f00368, 0x8a309eaf, "libehsys", "nid_8a309eaf"},
  {0x08f00370, 0xa84edf3b, "libehsys", "nid_a84edf3b"},
  {0x08f00378, 0xd7d8674a, "libehsys", "nid_d7d8674a"},
  {0x08f00380, 0x32cf07d7, "libehsys", "nid_32cf07d7"},
  {0x08f00388, 0x06a1d1d8, "libehsys", "nid_06a1d1d8"},
  {0x08f00390, 0x04e1cb0f, "libehsys", "nid_04e1cb0f"},
  {0x08f00398, 0xf6905efa, "libehsys", "nid_f6905efa"},
  {0x08f003a0, 0xbf62545b, "libehsys", "nid_bf62545b"},
  {0x08f003a8, 0x38ddedd1, "libehsys", "nid_38ddedd1"},
  {0x08f003b0, 0xed17cbac, "libehsys", "nid_ed17cbac"},
  {0x08f003b8, 0xaa9913c7, "libehsys", "nid_aa9913c7"},
  {0x08f003c0, 0x82b715fd, "libehsys", "nid_82b715fd"},
  {0x08f003c8, 0x595083e7, "libehsys", "nid_595083e7"},
  {0x08f003d0, 0x95817165, "libehsys", "nid_95817165"},
  {0x08f003d8, 0xd493b6ce, "libehsys", "nid_d493b6ce"},
  {0x08f003e0, 0xa940a7f6, "libehsys", "nid_a940a7f6"},
  {0x08f003e8, 0xb445b257, "libehsys", "nid_b445b257"},
  {0x08f003f0, 0x75042ab0, "libehsys", "nid_75042ab0"},
  {0x08f003f8, 0xd319dd3a, "libehsys", "nid_d319dd3a"},
  {0x08f00400, 0x0977a12f, "libehsys", "nid_0977a12f"},
  {0x08f00408, 0x82dec529, "libehsys", "nid_82dec529"},
  {0x08f00410, 0xb48a11fb, "libehsys", "nid_b48a11fb"},
  {0x08f00418, 0x57018b7c, "libehsys", "nid_57018b7c"},
  {0x08f00420, 0xadc53c9f, "libehsys", "nid_adc53c9f"},
  {0x08f00428, 0xec024f5d, "libehsys", "nid_ec024f5d"},
  {0x08f00430, 0x6ffa2a28, "libehsys", "nid_6ffa2a28"},
  {0x08f00438, 0x778817a2, "libehsys", "nid_778817a2"},
  {0x08f00440, 0xc5bda06e, "libehsys", "nid_c5bda06e"},
  {0x08f00448, 0xc644c679, "libehsys", "nid_c644c679"},
  {0x08f00450, 0x2cbacb65, "libehsys", "nid_2cbacb65"},
  {0x08f00458, 0xd14ac828, "libehsys", "nid_d14ac828"},
  {0x08f00460, 0x6919fd3f, "libehsys", "nid_6919fd3f"},
  {0x08f00468, 0x71b237ca, "libehsys", "nid_71b237ca"},
  {0x08f00470, 0xfc53d253, "libehsys", "nid_fc53d253"},
  {0x08f00478, 0xa94df30b, "libehsys", "nid_a94df30b"},
  {0x08f00480, 0x0d3e34b5, "libehsys", "nid_0d3e34b5"},
  {0x08f00488, 0x67953a3e, "libehsys", "nid_67953a3e"},
  {0x08f00490, 0xbceb40ed, "libehsys", "nid_bceb40ed"},
  {0x08f00498, 0xd49b6bdd, "libehsys", "nid_d49b6bdd"},
  {0x08f004a0, 0xff141cc8, "libehsys", "nid_ff141cc8"},
  {0x08f004a8, 0x057baf6a, "libehsys", "nid_057baf6a"},
  {0x08f004b0, 0x93578062, "libehsys", "nid_93578062"},
  {0x08f004b8, 0xc978255d, "libehsys", "nid_c978255d"},
  {0x08f004c0, 0x6dbe26d9, "libehsys", "nid_6dbe26d9"},
  {0x08f004c8, 0xef9eff0f, "libehsys", "nid_ef9eff0f"},
  {0x08f004d0, 0x3ec38f85, "libehsys", "nid_3ec38f85"},
  {0x08f004d8, 0x8852c022, "libehsys", "nid_8852c022"},
  {0x08f004e0, 0x56b8600d, "libehsys", "nid_56b8600d"},
  {0x08f004e8, 0xad0cfd38, "libehsys", "nid_ad0cfd38"},
  {0x08f004f0, 0xc008b2a6, "libehsys", "nid_c008b2a6"},
  {0x08f004f8, 0xd6cc2463, "libehsys", "nid_d6cc2463"},
  {0x08f00500, 0xd2b87b2c, "libehsys", "nid_d2b87b2c"},
  {0x08f00508, 0x530bb327, "libehsys", "nid_530bb327"},
  {0x08f00510, 0xa93273d2, "libehsys", "nid_a93273d2"},
  {0x08f00518, 0x486ebac0, "libehsys", "nid_486ebac0"},
  {0x08f00520, 0xf843e20a, "libehsys", "nid_f843e20a"},
  {0x08f00528, 0xe4867425, "libehsys", "nid_e4867425"},
  {0x08f00530, 0xd7221d20, "libehsys", "nid_d7221d20"},
  {0x08f00538, 0x0cef10f0, "libehsys", "nid_0cef10f0"},
  {0x08f00540, 0x78dfba92, "libehsys", "nid_78dfba92"},
  {0x08f00548, 0x82249188, "libehsys", "nid_82249188"},
  {0x08f00550, 0x0ebc2488, "libehsys", "nid_0ebc2488"},
  {0x08f00558, 0x6ae55e91, "libehsys", "nid_6ae55e91"},
  {0x08f00560, 0x5e50ee86, "libehsys", "nid_5e50ee86"},
  {0x08f00568, 0x64597979, "libehsys", "nid_64597979"},
  {0x08f00570, 0xb722881b, "libehsys", "nid_b722881b"},
  {0x08f00578, 0xf59f3bd3, "libehsys", "nid_f59f3bd3"},
  {0x08f00580, 0xba0da4de, "libehsys", "nid_ba0da4de"},
  {0x08f00588, 0x3f68d487, "libehsys", "nid_3f68d487"},
  {0x08f00590, 0x090cb0ea, "libehsys", "nid_090cb0ea"},
  {0x08f00598, 0x173c81df, "libehsys", "nid_173c81df"},
  {0x08f005a0, 0x483efdcb, "libehsys", "nid_483efdcb"},
  {0x08f005a8, 0x776c1664, "libehsys", "nid_776c1664"},
  {0x08f005b0, 0x7135f23b, "libehsys", "nid_7135f23b"},
  {0x08f005b8, 0x958f298f, "libehsys", "nid_958f298f"},
  {0x08f005c0, 0x0838f3a5, "libehsys", "nid_0838f3a5"},
  {0x08f005c8, 0x892f5b43, "libehsys", "nid_892f5b43"},
  {0x08f005d0, 0x70563675, "libehsys", "nid_70563675"},
  {0x08f005d8, 0x906a916b, "libehsys", "nid_906a916b"},
  {0x08f005e0, 0xd60cf578, "libehsys", "nid_d60cf578"},
  {0x08f005e8, 0x932ae9c8, "libpassword", "nid_932ae9c8"},
  {0x08f005f0, 0x516c75f9, "libpassword", "nid_516c75f9"},
  {0x08f005f8, 0x69b41c27, "libpassword", "nid_69b41c27"},
  {0x08f00600, 0x0bb25540, "libconv_machine", "nid_0bb25540"},
  {0x08f00608, 0xcd9bce9b, "libconv_machine", "nid_cd9bce9b"},
  {0x08f00610, 0x95efa5fe, "libconv_machine", "nid_95efa5fe"},
  {0x08f00618, 0xbf2b46d7, "libselect_card", "nid_bf2b46d7"},
  {0x08f00620, 0x5b395307, "libselect_card", "nid_5b395307"},
  {0x08f00628, 0x4d3d501f, "libselect_card", "nid_4d3d501f"},
  {0x08f00630, 0xcfa64443, "libselect_card", "nid_cfa64443"},
  {0x08f00638, 0xee554159, "libcardalbum", "nid_ee554159"},
  {0x08f00640, 0x43ab5667, "libcardalbum", "nid_43ab5667"},
  {0x08f00648, 0x0ab67a89, "libcardalbum", "nid_0ab67a89"},
  {0x08f00650, 0xb80f59ad, "libcharalist", "nid_b80f59ad"},
  {0x08f00658, 0x0b63a183, "libcharalist", "nid_0b63a183"},
  {0x08f00660, 0xfd65b042, "libcharalist", "nid_fd65b042"},
  {0x08f00668, 0xe11636ec, "libcharalist", "nid_e11636ec"},
  {0x08f00670, 0x342a4009, "libcharalist", "nid_342a4009"},
  {0x08f00678, 0xbac2ba34, "libcharalist", "nid_bac2ba34"},
  {0x08f00680, 0x99d1857c, "libcharalist", "nid_99d1857c"},
  {0x08f00688, 0x6adb95db, "libduelrecord", "nid_6adb95db"},
  {0x08f00690, 0x420f9405, "libduelrecord", "nid_420f9405"},
  {0x08f00698, 0x8d53dc42, "libduelrecord", "nid_8d53dc42"},
  {0x08f006a0, 0xe69a45d2, "liblimitlist", "nid_e69a45d2"},
  {0x08f006a8, 0x56e1ca7a, "liblimitlist", "nid_56e1ca7a"},
  {0x08f006b0, 0x780ba2ad, "liblimitlist", "nid_780ba2ad"},
  {0x08f006b8, 0x41015b0f, "libtutoriallist", "nid_41015b0f"},
  {0x08f006c0, 0xcf2830ff, "libtutoriallist", "nid_cf2830ff"},
  {0x08f006c8, 0xf498562a, "libtutoriallist", "nid_f498562a"},
  {0x08f006d0, 0xc1b2b589, "libtutoriallist", "nid_c1b2b589"},
};
const unsigned liblabo_nimports = 1276;
const uint32_t liblabo_gp = 0x08f0aff0, liblabo_base = 0x08efca00;
const uint32_t liblabo_memsz = 0x106690, liblabo_textsz = 0x14f8, liblabo_datasz = 0x1374, liblabo_bsssz = 0x0;
const char liblabo_name[] = "modlabo";
typedef struct { uint32_t nid, addr; const char *lib; } ExportEntry;
const ExportEntry liblabo_exports[] = {
  {0xf01d73a7, 0x08f007c0, ""},
  {0, 0, 0}
};
const unsigned liblabo_nexports = 1;
const uint32_t liblabo_entry = 0x08efca00;
