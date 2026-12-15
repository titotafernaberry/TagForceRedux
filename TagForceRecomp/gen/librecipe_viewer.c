/* gerado por tools/translator/recomp.py - NAO EDITAR */
#include "psp_rt.h"
#pragma GCC diagnostic ignored "-Wunused-label"

void librecipe_viewer_f_08efca00(CPU *c);
void librecipe_viewer_f_08efca10(CPU *c);
void librecipe_viewer_f_08efca7c(CPU *c);
void librecipe_viewer_f_08efcafc(CPU *c);
void librecipe_viewer_f_08efcdf8(CPU *c);
void librecipe_viewer_f_08efce00(CPU *c);
void librecipe_viewer_f_08efce80(CPU *c);
void librecipe_viewer_f_08efcfac(CPU *c);
void librecipe_viewer_f_08efd0e8(CPU *c);
void librecipe_viewer_f_08efd178(CPU *c);
void librecipe_viewer_f_08efd1f0(CPU *c);
void librecipe_viewer_f_08efd238(CPU *c);
void librecipe_viewer_f_08efd2a0(CPU *c);
void librecipe_viewer_f_08efd318(CPU *c);
void librecipe_viewer_f_08efd4c0(CPU *c);
void librecipe_viewer_f_08efd5c4(CPU *c);
void librecipe_viewer_f_08efd840(CPU *c);
void librecipe_viewer_f_08efd8d8(CPU *c);
void librecipe_viewer_f_08efda4c(CPU *c);
void librecipe_viewer_f_08efdbc4(CPU *c);
void librecipe_viewer_f_08efde30(CPU *c);
void librecipe_viewer_f_08efdf34(CPU *c);
void librecipe_viewer_f_08efe1c8(CPU *c);
void librecipe_viewer_f_08efe214(CPU *c);
void librecipe_viewer_f_08efe280(CPU *c);
void librecipe_viewer_f_08efe74c(CPU *c);
void librecipe_viewer_f_08efe808(CPU *c);
void librecipe_viewer_f_08efe8f4(CPU *c);
void librecipe_viewer_f_08efe978(CPU *c);
void librecipe_viewer_f_08efef04(CPU *c);
void librecipe_viewer_f_08eff010(CPU *c);
void librecipe_viewer_f_08eff334(CPU *c);
void librecipe_viewer_f_08eff680(CPU *c);
void librecipe_viewer_f_08eff914(CPU *c);
void librecipe_viewer_f_08eff9cc(CPU *c);
void librecipe_viewer_f_08effbe8(CPU *c);
void librecipe_viewer_f_08effcc0(CPU *c);
void librecipe_viewer_f_08effe7c(CPU *c);
void librecipe_viewer_f_08effff0(CPU *c);
void librecipe_viewer_f_08f00178(CPU *c);
void librecipe_viewer_f_08f00450(CPU *c);
void librecipe_viewer_f_08f00618(CPU *c);
void librecipe_viewer_f_08f00c80(CPU *c);
void librecipe_viewer_f_08f00e9c(CPU *c);
void librecipe_viewer_f_08f010dc(CPU *c);
void librecipe_viewer_f_08f012e0(CPU *c);
void librecipe_viewer_f_08f01364(CPU *c);
void librecipe_viewer_f_08f013d0(CPU *c);
void librecipe_viewer_f_08f01414(CPU *c);
void librecipe_viewer_f_08f01648(CPU *c);
void librecipe_viewer_f_08f016bc(CPU *c);
void librecipe_viewer_f_08f0189c(CPU *c);
void librecipe_viewer_f_08f01d00(CPU *c);
void librecipe_viewer_f_08f01d74(CPU *c);
void librecipe_viewer_f_08f01e18(CPU *c);
void librecipe_viewer_f_08f01edc(CPU *c);
void librecipe_viewer_f_08f01fbc(CPU *c);
void librecipe_viewer_f_08f02004(CPU *c);
void librecipe_viewer_f_08f020b0(CPU *c);
void librecipe_viewer_f_08f02228(CPU *c);
void librecipe_viewer_f_08f02450(CPU *c);
void librecipe_viewer_f_08f026f0(CPU *c);
void librecipe_viewer_f_08f02a74(CPU *c);
void librecipe_viewer_f_08f02bec(CPU *c);
void librecipe_viewer_f_08f02c18(CPU *c);
void librecipe_viewer_f_08f02cd8(CPU *c);
void librecipe_viewer_f_08f02ce0(CPU *c);
void librecipe_viewer_f_08f02fb0(CPU *c);
void librecipe_viewer_f_08f032e8(CPU *c);
void librecipe_viewer_e_08efd264(CPU *c);
void librecipe_viewer_e_08efd26c(CPU *c);
void librecipe_viewer_e_08efd274(CPU *c);
void librecipe_viewer_e_08efd27c(CPU *c);
void librecipe_viewer_e_08efd284(CPU *c);
void librecipe_viewer_e_08efd28c(CPU *c);
void librecipe_viewer_e_08efd294(CPU *c);
void librecipe_viewer_e_08f027b8(CPU *c);
void librecipe_viewer_e_08f0280c(CPU *c);
void librecipe_viewer_e_08f02860(CPU *c);
void librecipe_viewer_e_08f028b4(CPU *c);
void librecipe_viewer_e_08f02908(CPU *c);
void librecipe_viewer_e_08f0294c(CPU *c);
void librecipe_viewer_e_08f029a0(CPU *c);
void librecipe_viewer_e_08f02b0c(CPU *c);
void librecipe_viewer_e_08f02b28(CPU *c);
void librecipe_viewer_e_08f02b58(CPU *c);
void librecipe_viewer_e_08f02b60(CPU *c);
void librecipe_viewer_e_08f02b7c(CPU *c);
void librecipe_viewer_e_08f02bc0(CPU *c);
void librecipe_viewer_e_08f02bd0(CPU *c);
void librecipe_viewer_e_08f030c0(CPU *c);
void librecipe_viewer_e_08f03110(CPU *c);
void librecipe_viewer_e_08f03190(CPU *c);
void librecipe_viewer_e_08f031c4(CPU *c);
void librecipe_viewer_e_08f031d4(CPU *c);
void librecipe_viewer_e_08f031e4(CPU *c);
void librecipe_viewer_e_08f031f4(CPU *c);
void librecipe_viewer_e_08f03228(CPU *c);

void librecipe_viewer_f_08efca00(CPU *c) {
  TRC(0x08efca00);
  HOOK(0x08efca00);
  c->r[3] = LHU(c->r[4] + 0u);
  c->r[2] = LHU(c->r[5] + 0u);
  c->r[2] = c->r[3] - c->r[2]; return;
}

void librecipe_viewer_f_08efca10(CPU *c) {
  TRC(0x08efca10);
  HOOK(0x08efca10);
  c->r[6] = c->r[6] + 4294967295u;
  { uint32_t a = c->r[6], b = 0u; (void)a; (void)b; int t_ = (int32_t)a < 0;
    c->r[7] = 0u + 0u; if (t_) goto L_08efca70;
  }
  c->r[4] = c->r[4] & 0xffffu;
  c->r[3] = c->r[7] + c->r[6];
L_08efca24:;
  { uint32_t a = c->r[3], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[2] = (uint32_t)((int32_t)c->r[3] >> 1); if (t_) goto L_08efca34;
  }
  c->r[2] = c->r[3] + 1u;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 1);
L_08efca34:;
  c->r[3] = c->r[2] << 1;
  c->r[3] = c->r[3] + c->r[2];
  c->r[3] = c->r[3] << 2;
  c->r[3] = c->r[5] + c->r[3];
  c->r[3] = LHU(c->r[3] + 0u);
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[4]; goto L_08efca58; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efca74;
  }
L_08efca58:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[6] = c->r[2] + 4294967295u; goto L_08efca64; }
  }
  c->r[7] = c->r[2] + 1u;
L_08efca64:;
  c->r[1] = (int32_t)c->r[6] < (int32_t)c->r[7];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[7] + c->r[6]; goto L_08efca24; }
  }
L_08efca70:;
  c->r[2] = 0u + 4294967295u;
L_08efca74:;
   return;
}

void librecipe_viewer_f_08efca7c(CPU *c) {
  TRC(0x08efca7c);
  HOOK(0x08efca7c);
  c->r[29] = c->r[29] + 4294967280u;
  c->r[4] = 0x8f00000u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[4] = c->r[4] + 30032u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efca98; c->r[6] = 0u + 1u; psp_call(c, 0x08f0348c);
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 30032u);
  c->r[7] = 0x8f00000u;
  c->r[3] = 0u + 1u;
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  c->r[4] = 0x8f00000u;
  SB((c->r[2] + 30032u), c->r[3]);
  c->r[4] = c->r[4] + 29372u;
  c->r[5] = 0u + 39u;
  c->r[6] = 0u + 12u;
  c->r[31] = 0x08efcad4; c->r[7] = c->r[7] + 4294953472u; psp_call(c, 0x08f034b4);
  c->r[4] = 0x8f00000u;
  c->r[7] = 0x8f00000u;
  c->r[4] = c->r[4] + 29868u;
  c->r[5] = 0u + 3u;
  c->r[6] = 0u + 12u;
  c->r[31] = 0x08efcaf0; c->r[7] = c->r[7] + 4294953472u; psp_call(c, 0x08f034b4);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 16u; return;
}

void librecipe_viewer_f_08efcafc(CPU *c) {
  TRC(0x08efcafc);
  HOOK(0x08efcafc);
  c->r[29] = c->r[29] + 4294967232u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = 0x8f00000u;
  c->r[5] = LBU(c->r[2] + 30032u);
  c->r[2] = c->r[5] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 0u; goto L_08efcdec; }
  }
  c->r[2] = c->r[5] << 24;
  c->r[2] = c->r[2] >> 25;
  c->r[6] = c->r[2] & 0xffu;
  c->r[2] = 0u + 3u;
  { uint32_t a = c->r[6], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f10000u; goto L_08efcd10; }
  }
  c->r[2] = 0u + 2u;
  { uint32_t a = c->r[6], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcc58;
  }
  c->r[4] = 0u + 1u;
  { uint32_t a = c->r[6], b = c->r[4]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[2] + 0u; goto L_08efcc18; }
  }
  { uint32_t a = c->r[6], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f10000u; goto L_08efcb58; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[4] + 0u; if (t_) goto L_08efcdc8;
  }
L_08efcb58:;
  c->r[5] = LW(c->r[2] + 4294938628u);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcbd4;
  }
  c->r[3] = 0x8f00000u;
  c->r[7] = 0u + 0u;
  c->r[3] = c->r[3] + 28700u;
L_08efcb70:;
  c->r[2] = LHU(c->r[3] + 0u);
  { uint32_t a = c->r[2], b = c->r[4]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[7] = c->r[7] + 1u; goto L_08efcb9c; }
  }
  c->r[2] = c->r[7] << 1;
  c->r[2] = c->r[2] + c->r[7];
  c->r[3] = c->r[2] << 2;
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 28704u;
  c->r[2] = c->r[2] + c->r[3];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[2] + 0u), c->r[5]); if (t_) goto L_08efcba8;
  }
L_08efcb9c:;
  c->r[2] = c->r[7] < 2u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[3] = c->r[3] + 12u; if (t_) goto L_08efcb70;
  }
L_08efcba8:;
  c->r[2] = c->r[6] + 1u;
  c->r[2] = c->r[2] & 0x7fu;
  c->r[4] = c->r[2] << 1;
  c->r[2] = 0x8f00000u;
  c->r[5] = LBU(c->r[2] + 30032u);
  c->r[3] = 0u + 4294967041u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] | c->r[4];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 30032u), c->r[3]); if (t_) goto L_08efcde8;
  }
L_08efcbd4:;
  c->r[31] = 0x08efcbdc;  librecipe_viewer_f_08efce80(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcde8;
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 30032u);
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
    SB((c->r[2] + 30032u), c->r[3]); if (t_) goto L_08efcde8;
  }
L_08efcc18:;
  c->r[31] = 0x08efcc20;  librecipe_viewer_f_08efce80(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcde8;
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 30032u);
  c->r[3] = 0u + 4294967041u;
  c->r[3] = c->r[4] & c->r[3];
  c->r[4] = c->r[4] << 24;
  c->r[4] = c->r[4] >> 25;
  c->r[4] = c->r[4] + 1u;
  c->r[4] = c->r[4] & 0x7fu;
  c->r[4] = c->r[4] << 1;
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] | c->r[4];
  SB((c->r[2] + 30032u), c->r[3]);
L_08efcc58:;
  c->r[2] = 0x8f10000u;
  c->r[2] = LW(c->r[2] + 4294938624u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = 0u + 4294967295u; goto L_08efccd4; }
  }
  c->r[2] = 0x8f10000u;
  c->r[4] = LW(c->r[2] + 4294938620u);
  c->r[2] = 0x130000u;
  c->r[31] = 0x08efcc7c; c->r[5] = c->r[2] | 0x2000u; psp_call(c, 0x08f0487c);
  c->r[3] = 0x8f00000u;
  SW((c->r[3] + 30016u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[2] = 0x130000u;
  c->r[5] = c->r[2] | 0x2000u;
  c->r[31] = 0x08efcc98; c->r[6] = 0u + 0u; psp_call(c, 0x08f055b4);
  c->r[3] = 0x8f10000u;
  SW((c->r[3] + 4294938624u), c->r[2]);
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 30032u);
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
    SB((c->r[2] + 30032u), c->r[3]); if (t_) goto L_08efcde8;
  }
L_08efccd4:;
  c->r[2] = 0x8f00000u;
  SW((c->r[2] + 31552u), c->r[3]);
  c->r[2] = 0x8f00000u;
  SW((c->r[2] + 31560u), 0u);
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 30032u);
  c->r[2] = 0u & 0x7fu;
  c->r[3] = c->r[2] << 1;
  c->r[2] = 0u + 4294967041u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 30032u), c->r[3]);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 1u; if (t_) goto L_08efcdec;
  }
L_08efcd10:;
  c->r[31] = 0x08efcd18; c->r[4] = LW(c->r[2] + 4294938624u); psp_call(c, 0x08f055c4);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcde8;
  }
  c->r[4] = c->r[29] + 28u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efcd30; c->r[6] = 0u + 36u; psp_call(c, 0x08f0348c);
  c->r[31] = 0x08efcd38; c->r[4] = 0u | 0x8007u; librecipe_viewer_f_08efcfac(c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efcd44; c->r[4] = 0u | 0x8009u; librecipe_viewer_f_08efcfac(c);
  SW((c->r[29] + 32u), c->r[2]);
  c->r[31] = 0x08efcd50; c->r[4] = 0u | 0x8023u; librecipe_viewer_f_08efcfac(c);
  SW((c->r[29] + 36u), c->r[2]);
  c->r[31] = 0x08efcd5c; c->r[4] = 0u | 0x8011u; librecipe_viewer_f_08efcfac(c);
  SW((c->r[29] + 40u), c->r[2]);
  c->r[31] = 0x08efcd68; c->r[4] = 0u | 0x8010u; librecipe_viewer_f_08efcfac(c);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[2] = 0x8f10000u;
  c->r[2] = LW(c->r[2] + 4294938624u);
  c->r[4] = c->r[29] + 28u;
  c->r[31] = 0x08efcd80; SW((c->r[29] + 56u), c->r[2]); psp_call(c, 0x08f055f4);
  c->r[3] = 0u + 4294967295u;
  c->r[2] = 0x8f00000u;
  SW((c->r[2] + 31552u), c->r[3]);
  c->r[2] = 0x8f00000u;
  SW((c->r[2] + 31560u), 0u);
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 30032u);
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
    SB((c->r[2] + 30032u), c->r[3]); if (t_) goto L_08efcde8;
  }
L_08efcdc8:;
  c->r[3] = 0u & 0x7fu;
  c->r[4] = c->r[3] << 1;
  c->r[3] = 0u + 4294967041u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[3] + 30032u), c->r[4]); if (t_) goto L_08efcdec;
  }
L_08efcde8:;
  c->r[2] = 0u + 0u;
L_08efcdec:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 64u; return;
}

void librecipe_viewer_f_08efcdf8(CPU *c) {
  TRC(0x08efcdf8);
  HOOK(0x08efcdf8);
   { librecipe_viewer_f_08efce00(c); return; }
}

void librecipe_viewer_f_08efce00(CPU *c) {
  TRC(0x08efce00);
  HOOK(0x08efce00);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  SW((c->r[29] + 4u), c->r[16]);
  c->r[3] = 0x8f00000u;
  c->r[5] = LW(c->r[3] + 30016u);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efce34;
  }
  c->r[2] = 0x8f10000u;
  c->r[31] = 0x08efce2c; c->r[4] = LW(c->r[2] + 4294938620u); psp_call(c, 0x08f04884);
  c->r[3] = 0x8f00000u;
  SW((c->r[3] + 30016u), 0u);
L_08efce34:;
  c->r[16] = 0x8f00000u;
  c->r[17] = 0u + 0u;
  c->r[16] = c->r[16] + 28700u;
L_08efce40:;
  c->r[5] = LW(c->r[16] + 4u);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[17] = c->r[17] + 1u; goto L_08efce60; }
  }
  c->r[2] = 0x8f10000u;
  c->r[31] = 0x08efce58; c->r[4] = LW(c->r[2] + 4294938620u); psp_call(c, 0x08f04884);
  SW((c->r[16] + 4u), 0u);
  c->r[17] = c->r[17] + 1u;
L_08efce60:;
  c->r[3] = c->r[17] < 2u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + 12u; if (t_) goto L_08efce40;
  }
  c->r[31] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 16u; return;
}

void librecipe_viewer_f_08efce80(CPU *c) {
  TRC(0x08efce80);
  HOOK(0x08efce80);
  c->r[29] = c->r[29] + 4294967024u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[3] = c->r[4] & 0xffffu;
  SW((c->r[29] + 8u), c->r[17]);
  c->r[4] = 0x8f00000u;
  SW((c->r[29] + 4u), c->r[16]);
  c->r[6] = 0u + 4294967295u;
  c->r[5] = 0u + 0u;
  c->r[4] = c->r[4] + 28700u;
L_08efcea4:;
  c->r[2] = LHU(c->r[4] + 0u);
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[5] = c->r[5] + 1u; goto L_08efceb8; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[6] = c->r[5] + 0u; if (t_) goto L_08efcec4;
  }
L_08efceb8:;
  c->r[2] = c->r[5] < 2u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[4] = c->r[4] + 12u; if (t_) goto L_08efcea4;
  }
L_08efcec4:;
  { uint32_t a = c->r[6], b = c->r[3]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    if (t_) { c->r[2] = c->r[6] << 1; goto L_08efced4; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efcf98;
  }
L_08efced4:;
  c->r[2] = c->r[2] + c->r[6];
  c->r[3] = c->r[2] << 2;
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 28700u;
  c->r[16] = c->r[2] + c->r[3];
  c->r[2] = LW(c->r[16] + 4u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08efcefc; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08efcf9c;
  }
L_08efcefc:;
  c->r[2] = LBU(c->r[2] + 30032u);
  c->r[2] = c->r[2] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 0u; goto L_08efcf98; }
  }
  c->r[31] = 0x08efcf14;  psp_call(c, 0x08f04f9c);
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 28528u;
  c->r[2] = c->r[3] + c->r[2];
  c->r[6] = LBU(c->r[2] + 0u);
  c->r[5] = LW(c->r[16] + 8u);
  c->r[31] = 0x08efcf30; c->r[4] = c->r[29] + 16u; psp_call(c, 0x08f0344c);
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 30032u);
  c->r[3] = 0u & 0x1u;
  c->r[5] = c->r[29] + 16u;
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 30032u), c->r[3]);
  c->r[31] = 0x08efcf5c; c->r[4] = 0u + 3u; psp_call(c, 0x08f0451c);
  c->r[17] = c->r[2] + 0u;
  c->r[2] = 0x8f10000u;
  c->r[4] = LW(c->r[2] + 4294938620u);
  c->r[31] = 0x08efcf70; c->r[5] = c->r[17] + 0u; psp_call(c, 0x08f0487c);
  c->r[8] = 0x8f00000u;
  SW((c->r[16] + 4u), c->r[2]);
  c->r[7] = c->r[17] + 0u;
  c->r[4] = 0u + 3u;
  c->r[5] = c->r[29] + 16u;
  c->r[6] = c->r[2] + 0u;
  c->r[9] = c->r[2] + 0u;
  c->r[31] = 0x08efcf94; c->r[8] = c->r[8] + 4294955240u; psp_call(c, 0x08f044e4);
  c->r[2] = 0u + 0u;
L_08efcf98:;
  c->r[31] = LW(c->r[29] + 12u);
L_08efcf9c:;
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 272u; return;
}

void librecipe_viewer_f_08efcfac(CPU *c) {
  TRC(0x08efcfac);
  HOOK(0x08efcfac);
  c->r[29] = c->r[29] + 4294967008u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  c->r[17] = c->r[4] & 0xffffu;
  c->r[2] = c->r[17] & 0x1000u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[29] + 0u), c->r[16]); if (t_) goto L_08efcfdc;
  }
  c->r[5] = 0x8f00000u;
  c->r[5] = c->r[5] + 29868u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[6] = 0u + 3u; if (t_) goto L_08efcfe8;
  }
L_08efcfdc:;
  c->r[5] = 0x8f00000u;
  c->r[5] = c->r[5] + 29372u;
  c->r[6] = 0u + 39u;
L_08efcfe8:;
  c->r[31] = 0x08efcff0;  librecipe_viewer_f_08efca10(c);
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    if (t_) { c->r[3] = c->r[2] << 1; goto L_08efd000; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efd0d0;
  }
L_08efd000:;
  c->r[2] = c->r[3] + c->r[2];
  c->r[2] = c->r[2] << 2;
  c->r[16] = c->r[5] + c->r[2];
  c->r[2] = LW(c->r[16] + 4u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = LHU(c->r[16] + 2u); goto L_08efd020; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08efd0d4;
  }
L_08efd020:;
  c->r[31] = 0x08efd028;  librecipe_viewer_f_08efce80(c);
  c->r[18] = c->r[2] + 0u;
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = c->r[17] + 4294934528u; goto L_08efd03c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efd0d0;
  }
L_08efd03c:;
  c->r[2] = c->r[2] + 4294967242u;
  c->r[1] = c->r[2] < 2u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd098;
  }
  c->r[5] = 0x8f00000u;
  c->r[5] = c->r[5] + 29904u;
  c->r[4] = c->r[29] + 24u;
  c->r[3] = 0u + 7u;
L_08efd05c:;
  c->r[2] = LB(c->r[5] + 0u);
  c->r[3] = c->r[3] + 4294967295u;
  SB((c->r[4] + 0u), c->r[2]);
  c->r[5] = c->r[5] + 1u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = (int32_t)a > 0;
    c->r[4] = c->r[4] + 1u; if (t_) goto L_08efd05c;
  }
  c->r[31] = 0x08efd07c;  psp_call(c, 0x08f04f8c);
  c->r[2] = c->r[2] + c->r[29];
  c->r[6] = LB(c->r[2] + 24u);
  c->r[5] = LW(c->r[16] + 8u);
  c->r[31] = 0x08efd090; c->r[4] = c->r[29] + 32u; psp_call(c, 0x08f0344c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = c->r[18] + 0u; if (t_) goto L_08efd0c0;
  }
L_08efd098:;
  c->r[31] = 0x08efd0a0;  psp_call(c, 0x08f04f9c);
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 28528u;
  c->r[2] = c->r[3] + c->r[2];
  c->r[6] = LBU(c->r[2] + 0u);
  c->r[5] = LW(c->r[16] + 8u);
  c->r[31] = 0x08efd0bc; c->r[4] = c->r[29] + 32u; psp_call(c, 0x08f0344c);
  c->r[4] = c->r[18] + 0u;
L_08efd0c0:;
  c->r[5] = c->r[29] + 32u;
  c->r[31] = 0x08efd0cc; c->r[6] = 0u + 0u; psp_call(c, 0x08f0460c);
  SW((c->r[16] + 4u), c->r[2]);
L_08efd0d0:;
  c->r[31] = LW(c->r[29] + 12u);
L_08efd0d4:;
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 288u; return;
}

void librecipe_viewer_f_08efd0e8(CPU *c) {
  TRC(0x08efd0e8);
  HOOK(0x08efd0e8);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[16] = (int32_t)0u < (int32_t)c->r[5];
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd144;
  }
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd114;
  }
  c->r[5] = c->r[4] + 0u;
  c->r[31] = 0x08efd114; c->r[4] = 0u + 0u; psp_call(c, 0x08f045fc);
L_08efd114:;
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 30032u);
  c->r[3] = 0u + 4294967041u;
  c->r[3] = c->r[4] & c->r[3];
  c->r[4] = c->r[4] << 24;
  c->r[4] = c->r[4] >> 25;
  c->r[4] = c->r[4] + 1u;
  c->r[4] = c->r[4] & 0x7fu;
  c->r[4] = c->r[4] << 1;
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] | c->r[4];
  SB((c->r[2] + 30032u), c->r[3]);
L_08efd144:;
  c->r[3] = 0x8f00000u;
  c->r[5] = LBU(c->r[3] + 30032u);
  c->r[4] = 0u + 1u;
  c->r[2] = c->r[16] + 0u;
  c->r[3] = 0u + 4294967294u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8f00000u;
  SB((c->r[3] + 30032u), c->r[4]);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void librecipe_viewer_f_08efd178(CPU *c) {
  TRC(0x08efd178);
  HOOK(0x08efd178);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efd188;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd1e8;
  }
L_08efd188:;
  c->r[3] = LHU(c->r[5] + 0u);
  c->r[6] = c->r[5] + 2u;
  c->r[7] = c->r[3] + 4294967295u;
  { uint32_t a = c->r[7], b = 0u; (void)a; (void)b; int t_ = (int32_t)a < 0;
    c->r[8] = 0u + 0u; if (t_) goto L_08efd1e8;
  }
  c->r[5] = c->r[4] & 0xffffu;
  c->r[3] = c->r[8] + c->r[7];
L_08efd1a4:;
  { uint32_t a = c->r[3], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[4] = (uint32_t)((int32_t)c->r[3] >> 1); if (t_) goto L_08efd1b4;
  }
  c->r[3] = c->r[3] + 1u;
  c->r[4] = (uint32_t)((int32_t)c->r[3] >> 1);
L_08efd1b4:;
  c->r[3] = c->r[4] << 1;
  c->r[3] = c->r[6] + c->r[3];
  c->r[3] = LHU(c->r[3] + 0u);
  { uint32_t a = c->r[5], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[5]; goto L_08efd1d0; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[4] & 0xffffu; if (t_) goto L_08efd1e8;
  }
L_08efd1d0:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[7] = c->r[4] + 4294967295u; goto L_08efd1dc; }
  }
  c->r[8] = c->r[4] + 1u;
L_08efd1dc:;
  c->r[1] = (int32_t)c->r[7] < (int32_t)c->r[8];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[8] + c->r[7]; goto L_08efd1a4; }
  }
L_08efd1e8:;
   return;
}

void librecipe_viewer_f_08efd1f0(CPU *c) {
  TRC(0x08efd1f0);
  HOOK(0x08efd1f0);
  c->r[3] = c->r[4] & 0xffffu;
  c->r[2] = c->r[5] & 0xffffu;
  c->r[2] = c->r[2] << 16;
  c->r[5] = c->r[3] | c->r[2];
  c->r[4] = LW(c->r[6] + 0u);
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[2] = 0u + 0u; if (t_) goto L_08efd22c;
  }
L_08efd20c:;
  c->r[3] = LW(c->r[6] + 4u);
  { uint32_t a = c->r[5], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = c->r[2] + 1u; goto L_08efd220; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd230;
  }
L_08efd220:;
  c->r[3] = (int32_t)c->r[2] < (int32_t)c->r[4];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[6] = c->r[6] + 4u; if (t_) goto L_08efd20c;
  }
L_08efd22c:;
  c->r[2] = 0u + 4294967295u;
L_08efd230:;
   return;
}

static void librecipe_viewer_b_08efd238(CPU *c, uint32_t e_);
void librecipe_viewer_f_08efd238(CPU *c) { librecipe_viewer_b_08efd238(c, 0x08efd238); }
void librecipe_viewer_e_08efd264(CPU *c) { librecipe_viewer_b_08efd238(c, 0x08efd264); }
void librecipe_viewer_e_08efd26c(CPU *c) { librecipe_viewer_b_08efd238(c, 0x08efd26c); }
void librecipe_viewer_e_08efd274(CPU *c) { librecipe_viewer_b_08efd238(c, 0x08efd274); }
void librecipe_viewer_e_08efd27c(CPU *c) { librecipe_viewer_b_08efd238(c, 0x08efd27c); }
void librecipe_viewer_e_08efd284(CPU *c) { librecipe_viewer_b_08efd238(c, 0x08efd284); }
void librecipe_viewer_e_08efd28c(CPU *c) { librecipe_viewer_b_08efd238(c, 0x08efd28c); }
void librecipe_viewer_e_08efd294(CPU *c) { librecipe_viewer_b_08efd238(c, 0x08efd294); }
static void librecipe_viewer_b_08efd238(CPU *c, uint32_t e_) {
  TRC(0x08efd238);
  if (e_ == 0x08efd238) HOOK(0x08efd238);
  switch (e_) { case 0x08efd264: goto L_08efd264; case 0x08efd26c: goto L_08efd26c; case 0x08efd274: goto L_08efd274; case 0x08efd27c: goto L_08efd27c; case 0x08efd284: goto L_08efd284; case 0x08efd28c: goto L_08efd28c; case 0x08efd294: goto L_08efd294; default: break; }
  c->r[2] = c->r[4] & 0xffffu;
  c->r[1] = c->r[2] < 9u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 4294967295u; goto L_08efd298; }
  }
  c->r[3] = 0x8f00000u;
  c->r[2] = c->r[2] << 2;
  c->r[3] = c->r[3] + 28536u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = LW(c->r[2] + 0u);
  { uint32_t t_ = c->r[2]; 
    switch (t_) {
    case 0x08efd264: goto L_08efd264;
    case 0x08efd26c: goto L_08efd26c;
    case 0x08efd274: goto L_08efd274;
    case 0x08efd27c: goto L_08efd27c;
    case 0x08efd284: goto L_08efd284;
    case 0x08efd28c: goto L_08efd28c;
    case 0x08efd294: goto L_08efd294;
    default: psp_call(c, t_); return; }
  }
L_08efd264:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efd298;
  }
L_08efd26c:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 1u; if (t_) goto L_08efd298;
  }
L_08efd274:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 2u; if (t_) goto L_08efd298;
  }
L_08efd27c:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 3u; if (t_) goto L_08efd298;
  }
L_08efd284:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 4u; if (t_) goto L_08efd298;
  }
L_08efd28c:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 5u; if (t_) goto L_08efd298;
  }
L_08efd294:;
  c->r[2] = 0u + 4294967295u;
L_08efd298:;
   return;
}

void librecipe_viewer_f_08efd2a0(CPU *c) {
  TRC(0x08efd2a0);
  HOOK(0x08efd2a0);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  SW((c->r[29] + 16u), c->r[17]);
  c->r[19] = c->r[4] + 0u;
  c->r[31] = 0x08efd2c0; SW((c->r[29] + 12u), c->r[16]); psp_call(c, 0x08f04da4);
  c->r[16] = c->r[2] + 0u;
  c->r[17] = 0u + 0u;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[18] = 0u + 0u; if (t_) goto L_08efd2f8;
  }
L_08efd2d0:;
  c->r[31] = 0x08efd2d8; c->r[4] = c->r[18] + 0u; psp_call(c, 0x08f04db4);
  c->r[2] = c->r[2] & 0xffffu;
  { uint32_t a = c->r[19], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[18] = c->r[18] + 1u; goto L_08efd2ec; }
  }
  c->r[17] = c->r[17] + 1u;
  c->r[18] = c->r[18] + 1u;
L_08efd2ec:;
  c->r[2] = (int32_t)c->r[18] < (int32_t)c->r[16];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efd2d0;
  }
L_08efd2f8:;
  c->r[2] = c->r[17] + 0u;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 32u; return;
}

void librecipe_viewer_f_08efd318(CPU *c) {
  TRC(0x08efd318);
  HOOK(0x08efd318);
  c->r[29] = c->r[29] + 4294967248u;
  SW((c->r[29] + 44u), c->r[31]);
  SW((c->r[29] + 40u), c->r[30]);
  SW((c->r[29] + 36u), c->r[23]);
  SW((c->r[29] + 32u), c->r[22]);
  SW((c->r[29] + 28u), c->r[21]);
  SW((c->r[29] + 24u), c->r[20]);
  SW((c->r[29] + 20u), c->r[19]);
  SW((c->r[29] + 16u), c->r[18]);
  SW((c->r[29] + 12u), c->r[17]);
  c->r[2] = c->r[5] & 0xffffu;
  c->r[22] = (uint32_t)(int32_t)(int16_t)c->r[2];
  c->r[2] = (c->r[5] >> 16) & 0xffffu;
  c->r[30] = (uint32_t)(int32_t)(int16_t)c->r[2];
  SW((c->r[29] + 8u), c->r[16]);
  c->r[2] = c->r[8] & 0xffffu;
  c->r[18] = c->r[10] + 0u;
  c->r[21] = c->r[6] + 0u;
  c->r[20] = c->r[7] + 0u;
  c->r[16] = (c->r[2] >> 8) & 0xffu;
  c->r[19] = c->r[8] & 0xffu;
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = 0u + 0u; if (t_) goto L_08efd37c;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[4] + 0u; if (t_) goto L_08efd490;
  }
L_08efd37c:;
  c->r[31] = 0x08efd384; c->r[5] = c->r[9] + 0u; psp_call(c, 0x08f049f4);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efd394; c->r[6] = 0u + 0u; psp_call(c, 0x08f04a3c);
  c->r[5] = c->r[18] + 0u;
  c->r[31] = 0x08efd3a0; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f046cc);
  c->r[4] = c->r[16] & 0xffu;
  c->r[3] = 0u + 2u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[6] = 0u + 9u; goto L_08efd3e0; }
  }
  c->r[3] = 0u + 1u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd3dc;
  }
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[23] = 0u + 7u; goto L_08efd3dc; }
  }
  c->r[3] = 0u + 3u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[17] = 0u + 4294967295u; goto L_08efd3d8; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd3dc;
  }
L_08efd3d8:;
  c->r[23] = 0u + 7u;
L_08efd3dc:;
  c->r[6] = 0u + 9u;
L_08efd3e0:;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[23] + 0u;
  c->r[8] = c->r[6] + 0u;
  c->r[31] = 0x08efd3f4; c->r[7] = c->r[23] + 0u; psp_call(c, 0x08f0496c);
  c->r[16] = c->r[19] & 0xffu;
  c->r[17] = c->r[23] + c->r[17];
  c->r[3] = c->r[16] + 4294967295u;
  { int64_t p = (int64_t)(int32_t)c->r[3] * (int32_t)c->r[17]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[18] = 0u + 0u;
  c->r[3] = c->lo;
  c->r[3] = (uint32_t)(int32_t)(int16_t)c->r[3];
  c->r[3] = c->r[22] + c->r[3];
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[19] = (uint32_t)(int32_t)(int16_t)c->r[3]; if (t_) goto L_08efd490;
  }
  c->r[22] = (uint32_t)(int32_t)(int16_t)c->r[30];
  c->r[3] = 0u + 10u;
L_08efd424:;
  divu_(c, c->r[20], c->r[3]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = (uint32_t)(int32_t)(int16_t)c->r[19];
  c->r[6] = c->r[22] + 0u;
  c->r[7] = 0u + 0u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[2] = c->hi;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[23]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[8] = c->lo;
  c->r[31] = 0x08efd454; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
  c->r[3] = (uint32_t)(int32_t)(int16_t)c->r[17];
  c->r[3] = c->r[19] - c->r[3];
  c->r[19] = (uint32_t)(int32_t)(int16_t)c->r[3];
  c->r[3] = 0xcccc0000u;
  c->r[3] = c->r[3] | 0xcccdu;
  { uint64_t p = (uint64_t)c->r[3] * c->r[20]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = c->hi;
  { uint32_t a = c->r[21], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[20] = c->r[3] >> 3; if (t_) goto L_08efd480;
  }
  { uint32_t a = c->r[20], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd490;
  }
L_08efd480:;
  c->r[18] = c->r[18] + 1u;
  c->r[3] = (int32_t)c->r[18] < (int32_t)c->r[16];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = 0u + 10u; goto L_08efd424; }
  }
L_08efd490:;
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
  c->r[29] = c->r[29] + 48u; return;
}

void librecipe_viewer_f_08efd4c0(CPU *c) {
  TRC(0x08efd4c0);
  HOOK(0x08efd4c0);
  c->r[29] = c->r[29] + 4294967248u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[21]);
  SW((c->r[29] + 20u), c->r[20]);
  SW((c->r[29] + 16u), c->r[19]);
  SW((c->r[29] + 12u), c->r[18]);
  SW((c->r[29] + 8u), c->r[17]);
  SW((c->r[29] + 4u), c->r[16]);
  c->r[2] = 0x8f00000u;
  c->r[3] = LH(c->r[2] + 29912u);
  c->r[21] = c->r[6] + 0u;
  c->r[20] = c->r[7] + 0u;
  c->r[2] = 0x8f00000u;
  c->r[2] = LH(c->r[2] + 29914u);
  SH((c->r[29] + 44u), c->r[3]);
  c->r[19] = c->r[8] + 0u;
  c->r[16] = c->r[9] + 0u;
  c->r[18] = c->r[10] + 0u;
  c->r[17] = c->r[5] & 0xffffu;
  c->r[31] = 0x08efd514; SH((c->r[29] + 46u), c->r[2]); psp_call(c, 0x08f051cc);
  c->r[2] = c->r[16] & 0xffffu;
  c->r[16] = c->r[2] + 4294967295u;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = (int32_t)a < 0;
     if (t_) goto L_08efd598;
  }
  c->r[2] = (uint32_t)(int32_t)(int16_t)c->r[21];
  c->r[21] = c->r[2] << 6;
  c->r[2] = c->r[17] - c->r[19];
L_08efd530:;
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
  c->r[31] = 0x08efd564; SH((c->r[29] + 44u), c->r[2]); psp_call(c, 0x08f0511c);
  c->r[2] = 0x66660000u;
  c->r[2] = c->r[2] | 0x6667u;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[20]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = c->r[20] >> 31;
  c->r[2] = c->hi;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 2);
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[20] = c->r[2] + c->r[3]; if (t_) goto L_08efd58c;
  }
  { uint32_t a = c->r[20], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd598;
  }
L_08efd58c:;
  c->r[16] = c->r[16] + 4294967295u;
  { uint32_t a = c->r[16], b = c->r[3]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    if (t_) { c->r[2] = c->r[17] - c->r[19]; goto L_08efd530; }
  }
L_08efd598:;
  c->r[31] = 0x08efd5a0;  psp_call(c, 0x08f051d4);
  c->r[31] = LW(c->r[29] + 28u);
  c->r[21] = LW(c->r[29] + 24u);
  c->r[20] = LW(c->r[29] + 20u);
  c->r[19] = LW(c->r[29] + 16u);
  c->r[18] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 48u; return;
}

void librecipe_viewer_f_08efd5c4(CPU *c) {
  TRC(0x08efd5c4);
  HOOK(0x08efd5c4);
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
    c->r[18] = c->r[8] + 0u; if (t_) goto L_08efd610;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[4] + 0u; if (t_) goto L_08efd810;
  }
L_08efd610:;
  { uint32_t a = c->r[19], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[2] = c->r[4] + 0u; goto L_08efd810; }
  }
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = (int32_t)a > 0;
    if (t_) { c->r[2] = (c->r[10] >> 3) & 0x1u; goto L_08efd62c; }
  }
  c->r[2] = c->r[4] + 0u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd810;
  }
L_08efd62c:;
  c->r[17] = c->r[2] << 1;
  c->r[31] = 0x08efd638; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f049f4);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efd648; c->r[6] = 0u + 0u; psp_call(c, 0x08f04a3c);
  c->r[5] = c->r[16] + 0u;
  c->r[31] = 0x08efd654; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f046cc);
  c->r[5] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efd66c; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08f0496c);
  { uint32_t a = c->r[17], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[16] = (uint32_t)((int32_t)c->r[17] >> 1); if (t_) goto L_08efd67c;
  }
  c->r[3] = c->r[17] + 1u;
  c->r[16] = (uint32_t)((int32_t)c->r[3] >> 1);
L_08efd67c:;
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
  c->r[31] = 0x08efd6b0; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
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
  c->r[31] = 0x08efd6e4; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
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
  c->r[31] = 0x08efd714; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
  c->r[5] = LW(c->r[29] + 60u);
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[30] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 250u;
  c->r[9] = 0u + 159u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efd738; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
  c->r[3] = c->r[18] + c->r[17];
  c->r[5] = 0u + 6u;
  c->r[8] = c->r[3] + 4294967292u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 1u;
  c->r[31] = 0x08efd754; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08f0496c);
  c->r[3] = c->r[20] + 2u;
  c->r[18] = c->r[3] - c->r[16];
  c->r[5] = c->r[23] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[18] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 213u;
  c->r[9] = 0u + 128u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efd780; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
  c->r[5] = LW(c->r[29] + 60u);
  c->r[6] = c->r[18] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 250u;
  c->r[9] = 0u + 128u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efd7a4; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
  c->r[3] = c->r[19] + c->r[17];
  c->r[6] = 0u + 6u;
  c->r[7] = c->r[3] + 4294967292u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[31] = 0x08efd7c0; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0496c);
  c->r[3] = c->r[21] + 2u;
  c->r[16] = c->r[3] - c->r[16];
  c->r[6] = c->r[22] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[16] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 219u;
  c->r[9] = 0u + 122u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efd7ec; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
  c->r[5] = c->r[16] + 0u;
  c->r[6] = c->r[30] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 219u;
  c->r[9] = 0u + 159u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efd810; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
L_08efd810:;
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

void librecipe_viewer_f_08efd840(CPU *c) {
  TRC(0x08efd840);
  HOOK(0x08efd840);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  SW((c->r[29] + 4u), c->r[16]);
  c->r[16] = c->r[6] + 0u;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[5] + 0u; if (t_) goto L_08efd864;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[4] + 0u; if (t_) goto L_08efd8c4;
  }
L_08efd864:;
  c->r[31] = 0x08efd86c; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f049f4);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efd87c; c->r[6] = 0u + 0u; psp_call(c, 0x08f04a3c);
  c->r[5] = c->r[16] + 0u;
  c->r[31] = 0x08efd888; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f046cc);
  c->r[6] = LHU(c->r[17] + 6u);
  c->r[5] = LHU(c->r[17] + 4u);
  c->r[4] = c->r[2] + 0u;
  c->r[8] = c->r[6] + 0u;
  c->r[31] = 0x08efd8a0; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08f0496c);
  c->r[5] = LH(c->r[17] + 0u);
  c->r[6] = LH(c->r[17] + 2u);
  c->r[8] = LHU(c->r[17] + 8u);
  c->r[9] = LHU(c->r[17] + 10u);
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efd8c4; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
L_08efd8c4:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 16u; return;
}

void librecipe_viewer_f_08efd8d8(CPU *c) {
  TRC(0x08efd8d8);
  HOOK(0x08efd8d8);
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
  c->r[31] = 0x08efd910; c->r[20] = c->r[7] + 0u; psp_call(c, 0x08f04d14);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[7] = LHU(c->r[20] + 2u); goto L_08efd9a4; }
  }
  c->r[31] = 0x08efd920; c->r[4] = LHU(c->r[20] + 0u); psp_call(c, 0x08f04d24);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08efd9a0;
  }
  c->r[4] = LHU(c->r[20] + 0u);
  c->r[6] = c->r[19] + 0u;
  c->r[31] = 0x08efd938; c->r[5] = c->r[2] & 0xffffu; librecipe_viewer_f_08efd1f0(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a < 0;
     if (t_) goto L_08efd9a0;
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
    c->r[2] = 0u + 1u; if (t_) goto L_08efda2c;
  }
L_08efd9a0:;
  c->r[7] = LHU(c->r[20] + 2u);
L_08efd9a4:;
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
L_08efda2c:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[20] = LW(c->r[29] + 24u);
  c->r[19] = LW(c->r[29] + 20u);
  c->r[18] = LW(c->r[29] + 16u);
  c->r[17] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 32u; return;
}

void librecipe_viewer_f_08efda4c(CPU *c) {
  TRC(0x08efda4c);
  HOOK(0x08efda4c);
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
  c->r[31] = 0x08efdaa4; c->r[6] = c->r[29] + 42u; librecipe_viewer_f_08efd8d8(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[16] = c->r[22] + 0u; goto L_08efdaac; }
  }
L_08efdaac:;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[6] = LHU(c->r[29] + 46u); goto L_08efdabc; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[21] + 0u; if (t_) goto L_08efdb9c;
  }
L_08efdabc:;
  c->r[4] = c->r[21] + 0u;
  c->r[31] = 0x08efdac8; c->r[5] = c->r[16] + 0u; psp_call(c, 0x08f046dc);
  c->r[21] = c->r[2] + 0u;
  c->r[4] = c->r[21] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efdadc; c->r[6] = 0u + 0u; psp_call(c, 0x08f04a3c);
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[5] = c->r[17] + 0u; goto L_08efdb58; }
  }
  c->r[3] = (c->r[17] >> 24) & 0xffu;
  c->r[1] = c->r[3] < 161u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[2] + 0u; goto L_08efdb10; }
  }
  c->r[4] = c->r[17] >> 1;
  c->r[3] = 0x7f000000u;
  c->r[5] = c->r[4] & c->r[3];
  c->r[31] = 0x08efdb08; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f049f4);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[5] = 0u + 22u; if (t_) goto L_08efdb1c;
  }
L_08efdb10:;
  c->r[31] = 0x08efdb18; c->r[5] = 0u + 0u; psp_call(c, 0x08f049f4);
  c->r[5] = 0u + 22u;
L_08efdb1c:;
  c->r[6] = 0u + 30u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efdb30; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0496c);
  c->r[8] = LHU(c->r[29] + 44u);
  c->r[9] = LHU(c->r[29] + 42u);
  c->r[5] = c->r[20] + 1u;
  c->r[6] = c->r[19] + 1u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efdb54; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
  c->r[5] = c->r[17] + 0u;
L_08efdb58:;
  c->r[31] = 0x08efdb60; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f049f4);
  c->r[5] = 0u + 22u;
  c->r[6] = 0u + 30u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efdb78; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0496c);
  c->r[8] = LHU(c->r[29] + 44u);
  c->r[9] = LHU(c->r[29] + 42u);
  c->r[5] = c->r[20] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efdb9c; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
L_08efdb9c:;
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

void librecipe_viewer_f_08efdbc4(CPU *c) {
  TRC(0x08efdbc4);
  HOOK(0x08efdbc4);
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
  c->r[16] = LW(c->r[29] + 68u);
  c->r[21] = c->r[4] + 0u;
  c->r[20] = c->r[5] + 0u;
  c->r[19] = c->r[6] + 0u;
  c->r[18] = c->r[7] + 0u;
  c->r[17] = c->r[9] + 0u;
  c->r[22] = c->r[10] + 0u;
  { uint32_t a = c->r[8], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[23] = c->r[11] + 0u; if (t_) goto L_08efdc70;
  }
  c->r[2] = LBU(c->r[18] + 4u);
  c->r[7] = c->r[2] & 0x7fu;
  c->r[1] = (int32_t)c->r[7] < 2;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = LBU(c->r[18] + 4u); goto L_08efdc74; }
  }
  c->r[2] = (int32_t)c->r[7] < 100;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = c->r[20] + 8u; goto L_08efdc38; }
  }
  c->r[7] = 0u + 99u;
  c->r[2] = c->r[20] + 8u;
L_08efdc38:;
  c->r[2] = (uint32_t)(int32_t)(int16_t)c->r[2];
  c->r[3] = c->r[2] & 0xffffu;
  c->r[2] = c->r[19] + 21u;
  c->r[2] = (uint32_t)(int32_t)(int16_t)c->r[2];
  c->r[2] = c->r[2] & 0xffffu;
  c->r[2] = c->r[2] << 16;
  c->r[10] = LW(c->r[29] + 64u);
  c->r[4] = c->r[21] + 0u;
  c->r[5] = c->r[3] | c->r[2];
  c->r[6] = 0u + 0u;
  c->r[8] = 0u + 2u;
  c->r[31] = 0x08efdc6c; c->r[9] = 0u + 4294967295u; librecipe_viewer_f_08efd318(c);
  c->r[21] = c->r[2] + 0u;
L_08efdc70:;
  c->r[2] = LBU(c->r[18] + 4u);
L_08efdc74:;
  c->r[2] = c->r[2] << 24;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = LHU(c->r[18] + 0u); goto L_08efdce8; }
  }
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efdce4;
  }
  c->r[31] = 0x08efdc94;  psp_call(c, 0x08f0465c);
  c->r[2] = LW(c->r[2] + 0u);
  c->r[2] = (c->r[2] >> 3) & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efdce4;
  }
  c->r[2] = 0u + 17u;
  SH((c->r[29] + 56u), c->r[2]);
  c->r[2] = 0u + 12u;
  SH((c->r[29] + 58u), c->r[2]);
  c->r[2] = 0u + 37u;
  SH((c->r[29] + 60u), c->r[2]);
  c->r[2] = 0u + 76u;
  c->r[4] = c->r[21] + 0u;
  SH((c->r[29] + 62u), c->r[2]);
  c->r[5] = c->r[29] + 52u;
  c->r[6] = c->r[16] + 0u;
  SH((c->r[29] + 52u), c->r[20]);
  c->r[31] = 0x08efdcdc; SH((c->r[29] + 54u), c->r[19]); librecipe_viewer_f_08efd840(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[21] = c->r[2] + 0u; if (t_) goto L_08efdd3c;
  }
L_08efdce4:;
  c->r[4] = LHU(c->r[18] + 0u);
L_08efdce8:;
  c->r[31] = 0x08efdcf0;  psp_call(c, 0x08f0546c);
  c->r[1] = (int32_t)c->r[2] < 3;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efdd3c;
  }
  c->r[3] = 0u + 12u;
  SH((c->r[29] + 56u), c->r[3]);
  SH((c->r[29] + 58u), c->r[3]);
  c->r[3] = c->r[2] << 1;
  c->r[2] = c->r[3] + c->r[2];
  c->r[2] = c->r[2] << 2;
  SH((c->r[29] + 60u), c->r[2]);
  c->r[2] = 0u + 76u;
  c->r[4] = c->r[21] + 0u;
  SH((c->r[29] + 62u), c->r[2]);
  c->r[5] = c->r[29] + 52u;
  c->r[6] = c->r[16] + 0u;
  SH((c->r[29] + 52u), c->r[20]);
  c->r[31] = 0x08efdd38; SH((c->r[29] + 54u), c->r[19]); librecipe_viewer_f_08efd840(c);
  c->r[21] = c->r[2] + 0u;
L_08efdd3c:;
  { uint32_t a = c->r[22], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[23] & 0xffffu; goto L_08efdda0; }
  }
  c->r[2] = LBU(c->r[18] + 4u);
  c->r[2] = c->r[2] << 24;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efdd9c;
  }
  c->r[2] = c->r[20] + 12u;
  SH((c->r[29] + 52u), c->r[2]);
  c->r[2] = c->r[19] + 20u;
  SH((c->r[29] + 54u), c->r[2]);
  c->r[2] = 0u + 10u;
  SH((c->r[29] + 56u), c->r[2]);
  SH((c->r[29] + 58u), c->r[2]);
  c->r[2] = 0u + 37u;
  SH((c->r[29] + 60u), c->r[2]);
  c->r[2] = 0u + 65u;
  c->r[4] = c->r[21] + 0u;
  c->r[6] = c->r[16] + 0u;
  SH((c->r[29] + 62u), c->r[2]);
  c->r[31] = 0x08efdd94; c->r[5] = c->r[29] + 52u; librecipe_viewer_f_08efd840(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[21] = c->r[2] + 0u; if (t_) goto L_08efde00;
  }
L_08efdd9c:;
  c->r[3] = c->r[23] & 0xffffu;
L_08efdda0:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[2] = c->r[21] + 0u; goto L_08efde04; }
  }
  c->r[1] = (int32_t)c->r[3] < 4;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efde00;
  }
  c->r[2] = c->r[20] + 10u;
  SH((c->r[29] + 52u), c->r[2]);
  c->r[2] = c->r[19] + 18u;
  SH((c->r[29] + 54u), c->r[2]);
  c->r[2] = 0u + 12u;
  c->r[3] = c->r[3] + 4294967295u;
  SH((c->r[29] + 56u), c->r[2]);
  SH((c->r[29] + 58u), c->r[2]);
  c->r[2] = c->r[3] << 1;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = c->r[2] << 2;
  SH((c->r[29] + 60u), c->r[2]);
  c->r[2] = 0u + 88u;
  c->r[4] = c->r[21] + 0u;
  c->r[6] = c->r[16] + 0u;
  SH((c->r[29] + 62u), c->r[2]);
  c->r[31] = 0x08efddfc; c->r[5] = c->r[29] + 52u; librecipe_viewer_f_08efd840(c);
  c->r[21] = c->r[2] + 0u;
L_08efde00:;
  c->r[2] = c->r[21] + 0u;
L_08efde04:;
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

void librecipe_viewer_f_08efde30(CPU *c) {
  TRC(0x08efde30);
  HOOK(0x08efde30);
  c->r[29] = c->r[29] + 4294967248u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  SW((c->r[29] + 16u), c->r[17]);
  SW((c->r[29] + 12u), c->r[16]);
  c->r[17] = c->r[7] + 0u;
  c->r[18] = c->r[6] + 0u;
  SH((c->r[29] + 38u), c->r[17]);
  SH((c->r[29] + 36u), c->r[18]);
  c->r[2] = LBU(c->r[5] + 6u);
  c->r[19] = c->r[5] + 0u;
  c->r[16] = c->r[8] + 0u;
  SH((c->r[29] + 40u), c->r[2]);
  c->r[2] = LBU(c->r[5] + 7u);
  SH((c->r[29] + 42u), c->r[2]);
  c->r[2] = LBU(c->r[5] + 4u);
  SH((c->r[29] + 44u), c->r[2]);
  c->r[2] = LBU(c->r[5] + 5u);
  SH((c->r[29] + 46u), c->r[2]);
  c->r[6] = LW(c->r[19] + 0u);
  c->r[31] = 0x08efde8c; c->r[5] = c->r[29] + 36u; librecipe_viewer_f_08efd840(c);
  c->r[31] = 0x08efde94; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f051cc);
  c->r[4] = 0u + 12u;
  c->r[31] = 0x08efdea0; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08f050ec);
  c->r[4] = LW(c->r[19] + 12u);
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0xff000000u; goto L_08efdebc; }
  }
  c->r[31] = 0x08efdeb4;  psp_call(c, 0x08f050fc);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[6] = LBU(c->r[19] + 6u); if (t_) goto L_08efdec8;
  }
L_08efdebc:;
  c->r[31] = 0x08efdec4;  psp_call(c, 0x08f050fc);
  c->r[6] = LBU(c->r[19] + 6u);
L_08efdec8:;
  c->r[2] = LBU(c->r[19] + 7u);
  c->r[3] = c->r[18] + c->r[6];
  c->r[3] = c->r[3] + 4u;
  c->r[3] = (uint32_t)(int32_t)(int16_t)c->r[3];
  c->r[4] = c->r[3] << 6;
  c->r[3] = c->r[2] + 4294967283u;
  { uint32_t a = c->r[3], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[2] = (uint32_t)((int32_t)c->r[3] >> 1); if (t_) goto L_08efdef0;
  }
  c->r[2] = c->r[3] + 1u;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 1);
L_08efdef0:;
  c->r[2] = c->r[17] + c->r[2];
  c->r[2] = (uint32_t)(int32_t)(int16_t)c->r[2];
  c->r[5] = c->r[2] << 6;
  c->r[2] = c->r[6] + 6u;
  c->r[2] = c->r[16] - c->r[2];
  c->r[7] = LW(c->r[19] + 8u);
  c->r[31] = 0x08efdf10; c->r[6] = c->r[2] << 6; psp_call(c, 0x08f0512c);
  c->r[31] = 0x08efdf18;  psp_call(c, 0x08f051d4);
  c->r[31] = LW(c->r[29] + 28u);
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 48u; return;
}

void librecipe_viewer_f_08efdf34(CPU *c) {
  TRC(0x08efdf34);
  HOOK(0x08efdf34);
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
    c->r[17] = c->r[19] >> 1; if (t_) goto L_08efdf90;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = 0u + 8u; if (t_) goto L_08efdf94;
  }
L_08efdf90:;
  c->r[16] = 0u + 0u;
L_08efdf94:;
  c->r[5] = LW(c->r[29] + 48u);
  c->r[2] = (int32_t)c->r[3] < 2;
  c->r[31] = 0x08efdfa4; c->r[18] = c->r[2] ^ 0x1u; psp_call(c, 0x08f046cc);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efdfb4; c->r[6] = 0u + 0u; psp_call(c, 0x08f04a3c);
  { uint32_t a = c->r[23], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe004;
  }
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efdfc8; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f049f4);
  c->r[5] = 0u + 8u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efdfe0; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08f0496c);
  c->r[9] = c->r[16] + 108u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 119u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efe004; c->r[11] = c->r[18] + 0u; psp_call(c, 0x08f04964);
L_08efe004:;
  { uint32_t a = c->r[22], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { divu_(c, c->r[30], c->r[19]); goto L_08efe014; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 44u); if (t_) goto L_08efe19c;
  }
L_08efe014:;
  c->r[3] = c->hi;
  c->r[1] = c->r[3] < c->r[17];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[19] - c->r[3]; goto L_08efe07c; }
  }
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = (int32_t)a < 0;
    if (t_) { c->r[4] = c->r[3] >> 1; goto L_08efe038; }
  }
  c->f[0].u = c->r[3];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[1].f = (float)c->f[0].i; if (t_) goto L_08efe04c;
  }
L_08efe038:;
  c->r[3] = c->r[3] & 0x1u;
  c->r[4] = c->r[4] | c->r[3];
  c->f[0].u = c->r[4];
  c->f[1].f = (float)c->f[0].i;
  c->f[1].f = c->f[1].f + c->f[1].f;
L_08efe04c:;
  { uint32_t a = c->r[17], b = c->r[2]; (void)a; (void)b; int t_ = (int32_t)a < 0;
    if (t_) { c->r[4] = c->r[17] >> 1; goto L_08efe060; }
  }
  c->f[0].u = c->r[17];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[0].f = (float)c->f[0].i; if (t_) goto L_08efe074;
  }
L_08efe060:;
  c->r[3] = c->r[17] & 0x1u;
  c->r[4] = c->r[4] | c->r[3];
  c->f[0].u = c->r[4];
  c->f[0].f = (float)c->f[0].i;
  c->f[0].f = c->f[0].f + c->f[0].f;
L_08efe074:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[1].f = c->f[1].f / c->f[0].f; if (t_) goto L_08efe0d0;
  }
L_08efe07c:;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = (int32_t)a < 0;
    if (t_) { c->r[4] = c->r[3] >> 1; goto L_08efe090; }
  }
  c->f[0].u = c->r[3];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[1].f = (float)c->f[0].i; if (t_) goto L_08efe0a4;
  }
L_08efe090:;
  c->r[3] = c->r[3] & 0x1u;
  c->r[4] = c->r[4] | c->r[3];
  c->f[0].u = c->r[4];
  c->f[1].f = (float)c->f[0].i;
  c->f[1].f = c->f[1].f + c->f[1].f;
L_08efe0a4:;
  { uint32_t a = c->r[17], b = c->r[2]; (void)a; (void)b; int t_ = (int32_t)a < 0;
    if (t_) { c->r[4] = c->r[17] >> 1; goto L_08efe0b8; }
  }
  c->f[0].u = c->r[17];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[0].f = (float)c->f[0].i; if (t_) goto L_08efe0cc;
  }
L_08efe0b8:;
  c->r[3] = c->r[17] & 0x1u;
  c->r[4] = c->r[4] | c->r[3];
  c->f[0].u = c->r[4];
  c->f[0].f = (float)c->f[0].i;
  c->f[0].f = c->f[0].f + c->f[0].f;
L_08efe0cc:;
  c->f[1].f = c->f[1].f / c->f[0].f;
L_08efe0d0:;
  c->f[0].u = 0u;
  { float a = c->f[1].f, b = c->f[0].f; c->cc = a<b; }
  { uint32_t a = c->r[8], b = c->r[2]; (void)a; (void)b; int t_ = !c->cc;
    if (t_) { c->r[3] = 0x3f800000u; goto L_08efe0ec; }
  }
  c->f[1].u = c->f[0].u;
  c->r[3] = 0x3f800000u;
L_08efe0ec:;
  c->f[0].u = c->r[3];
  { float a = c->f[1].f, b = c->f[0].f; c->cc = a<=b||isunordered(a,b); }
  { uint32_t a = c->r[8], b = c->r[3]; (void)a; (void)b; int t_ = c->cc;
    if (t_) { c->r[3] = 0x437f0000u; goto L_08efe108; }
  }
  c->f[1].u = c->f[0].u;
  c->r[3] = 0x437f0000u;
L_08efe108:;
  c->f[0].u = c->r[3];
  c->f[1].f = c->f[0].f * c->f[1].f;
  c->r[3] = 0x4f000000u;
  c->f[0].u = c->r[3];
  { float a = c->f[0].f, b = c->f[1].f; c->cc = a<=b; }
  { uint32_t a = c->r[8], b = c->r[3]; (void)a; (void)b; int t_ = c->cc;
    if (t_) { c->f[0].f = c->f[1].f - c->f[0].f; goto L_08efe134; }
  }
  c->f[0].i = f2i_(c->f[1].f, 1);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[3] = c->f[0].u; if (t_) goto L_08efe144;
  }
L_08efe134:;
  c->r[3] = 0u + 4294934528u;
  c->f[0].i = f2i_(c->f[0].f, 1);
  c->r[4] = c->f[0].u;
  c->r[3] = c->r[4] | c->r[3];
L_08efe144:;
  c->r[4] = c->r[3] << 24;
  c->r[3] = 0xff0000u;
  c->r[3] = c->r[3] | 0xffffu;
  c->r[5] = c->r[4] | c->r[3];
  c->r[31] = 0x08efe15c; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f049f4);
  c->r[5] = 0u + 8u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efe174; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08f0496c);
  c->r[9] = c->r[16] + 60u;
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[11] = c->r[18] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 119u;
  c->r[31] = 0x08efe198; c->r[10] = 0u + 0u; psp_call(c, 0x08f04964);
  c->r[31] = LW(c->r[29] + 44u);
L_08efe19c:;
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

void librecipe_viewer_f_08efe1c8(CPU *c) {
  TRC(0x08efe1c8);
  HOOK(0x08efe1c8);
  c->r[7] = LW(c->r[4] + 12u);
  { uint32_t a = c->r[5], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[6] = LW(c->r[4] + 8u); if (t_) goto L_08efe1e4;
  }
  c->r[3] = 0u - c->r[5];
  c->r[3] = c->r[6] < c->r[3];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = 0u + 0u; goto L_08efe208; }
  }
L_08efe1e4:;
  { uint32_t a = c->r[7], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = c->r[6] + c->r[5]; goto L_08efe1f8; }
  }
  c->r[3] = 0u + 0u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe208;
  }
L_08efe1f8:;
  c->r[1] = c->r[7] < c->r[3];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe208;
  }
  c->r[3] = c->r[7] + 0u;
L_08efe208:;
  SW((c->r[4] + 8u), c->r[3]);
   return;
}

void librecipe_viewer_f_08efe214(CPU *c) {
  TRC(0x08efe214);
  HOOK(0x08efe214);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[31] = 0x08efe228; c->r[16] = c->r[4] + 0u; psp_call(c, 0x08f048b4);
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08efe274; }
  }
  c->r[3] = LW(c->r[2] + 20u);
  c->r[1] = (int32_t)c->r[3] < 159;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = LW(c->r[2] + 20u); goto L_08efe254; }
  }
  c->r[3] = c->r[3] + 4294967138u;
  c->r[5] = c->r[3] << 2;
  c->r[31] = 0x08efe250; c->r[4] = c->r[16] + 0u; librecipe_viewer_f_08efe1c8(c);
  c->r[3] = LW(c->r[2] + 20u);
L_08efe254:;
  c->r[1] = (int32_t)c->r[3] < 98;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe270;
  }
  c->r[3] = c->r[3] + 4294967198u;
  c->r[5] = c->r[3] << 2;
  c->r[31] = 0x08efe270; c->r[4] = c->r[16] + 0u; librecipe_viewer_f_08efe1c8(c);
L_08efe270:;
  c->r[31] = LW(c->r[29] + 12u);
L_08efe274:;
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void librecipe_viewer_f_08efe280(CPU *c) {
  TRC(0x08efe280);
  HOOK(0x08efe280);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  c->r[4] = 0u + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe29c; SW((c->r[29] + 4u), c->r[16]); psp_call(c, 0x08f048e4);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe2ac; c->r[5] = 0xff000000u; psp_call(c, 0x08f04b0c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe2bc; c->r[5] = 0u + 0u; psp_call(c, 0x08f04b1c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe2cc; c->r[5] = 0u + 0u; psp_call(c, 0x08f04b14);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe2dc; c->r[5] = 0u + 23u; psp_call(c, 0x08f04b24);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efe2e8; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f048ec);
  c->r[3] = 0x8f00000u;
  c->r[4] = LHU(c->r[3] + 30768u);
  c->r[4] = c->r[4] << 20;
  c->r[3] = 0u + 7u;
  c->r[4] = c->r[4] >> 24;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08efe73c; }
  }
  c->r[3] = 0u + 1u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe738;
  }
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 30773u);
  c->r[2] = c->r[2] << 28;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 4u; goto L_08efe33c; }
  }
  c->r[31] = 0x08efe330;  psp_call(c, 0x08f0579c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe738;
  }
  c->r[4] = 0u + 4u;
L_08efe33c:;
  c->r[31] = 0x08efe344; c->r[5] = 0u + 0u; psp_call(c, 0x08f048e4);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe354; c->r[5] = 0u + 9u; psp_call(c, 0x08f04924);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe364; c->r[5] = 0u + 4u; psp_call(c, 0x08f04924);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe378; c->r[6] = 0u + 1u; psp_call(c, 0x08f04a44);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe38c; c->r[6] = 0u + 0u; psp_call(c, 0x08f04a3c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 2u;
  c->r[7] = 0u + 3u;
  c->r[8] = 0u + 0u;
  c->r[31] = 0x08efe3ac; c->r[9] = 0u + 0u; psp_call(c, 0x08f04aec);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe3bc; c->r[5] = 0u + 1u; psp_call(c, 0x08f0492c);
  c->r[3] = 0x8f00000u;
  c->r[3] = LHU(c->r[3] + 30768u);
  c->r[3] = c->r[3] << 20;
  c->r[3] = c->r[3] >> 24;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[29] + 28u), c->r[2]); if (t_) goto L_08efe3dc;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = c->r[2] + 0u; if (t_) goto L_08efe3fc;
  }
L_08efe3dc:;
  c->r[31] = 0x08efe3e4; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f05a54);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efe3f0; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f048ec);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe738;
  }
  c->r[4] = c->r[2] + 0u;
L_08efe3fc:;
  c->r[31] = 0x08efe404;  librecipe_viewer_f_08efe74c(c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efe410; c->r[4] = c->r[2] + 0u; librecipe_viewer_f_08efe808(c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efe41c; c->r[4] = c->r[2] + 0u; librecipe_viewer_f_08efe8f4(c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efe428; c->r[4] = c->r[2] + 0u; librecipe_viewer_f_08eff914(c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efe434; c->r[4] = c->r[2] + 0u; librecipe_viewer_f_08eff9cc(c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efe440; c->r[4] = c->r[2] + 0u; librecipe_viewer_f_08efe978(c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efe44c; c->r[4] = c->r[2] + 0u; librecipe_viewer_f_08efef04(c);
  c->r[3] = 0x8f00000u;
  c->r[4] = LHU(c->r[3] + 30768u);
  c->r[4] = c->r[4] << 20;
  c->r[3] = 0u + 4u;
  c->r[4] = c->r[4] >> 24;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    SW((c->r[29] + 28u), c->r[2]); if (t_) goto L_08efe5e0;
  }
  c->r[3] = 0x8f00000u;
  c->r[5] = LBU(c->r[3] + 30778u);
  c->r[4] = c->r[2] + 0u;
  c->r[16] = 0u + 18u;
  c->r[2] = c->r[5] & 0x3u;
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 30782u;
  c->r[2] = c->r[2] << 2;
  c->r[2] = c->r[3] + c->r[2];
  c->r[3] = LHU(c->r[2] + 0u);
  c->r[5] = 0u + 9u;
  c->r[2] = c->r[3] << 3;
  c->r[2] = c->r[2] - c->r[3];
  c->r[2] = c->r[2] << 2;
  c->r[2] = c->r[2] + c->r[3];
  c->r[31] = 0x08efe4ac; c->r[17] = c->r[2] + 18u; psp_call(c, 0x08f0492c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 4u;
  c->r[31] = 0x08efe4c0; c->r[6] = 0u + 0u; psp_call(c, 0x08f04a44);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe4d0; c->r[5] = 0x80000000u; psp_call(c, 0x08f049f4);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 146u;
  c->r[31] = 0x08efe4ec; c->r[8] = c->r[17] + 0u; psp_call(c, 0x08f0496c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 148u;
  c->r[6] = c->r[16] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 0u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efe514; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 10u;
  c->r[8] = 0u + 29u;
  c->r[31] = 0x08efe534; c->r[16] = c->r[16] + c->r[17]; psp_call(c, 0x08f0496c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 284u;
  c->r[6] = c->r[16] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 0u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efe55c; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
  c->r[4] = 0u + 271u;
  c->r[3] = c->r[16] + 29u;
  c->r[8] = c->r[4] - c->r[3];
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 0u;
  c->r[31] = 0x08efe580; c->r[7] = 0u + 146u; psp_call(c, 0x08f0496c);
  c->r[6] = c->r[16] + 29u;
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 148u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 0u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efe5a8; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe5b8; c->r[5] = 0u + 9u; psp_call(c, 0x08f04924);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe5cc; c->r[6] = 0u + 1u; psp_call(c, 0x08f04a44);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe5dc; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f049f4);
  SW((c->r[29] + 28u), c->r[2]);
L_08efe5e0:;
  c->r[3] = 0x8f00000u;
  c->r[3] = LBU(c->r[3] + 30773u);
  c->r[3] = c->r[3] << 27;
  c->r[3] = c->r[3] >> 31;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efe67c;
  }
  c->r[2] = 0x8f00000u;
  c->r[3] = LHU(c->r[2] + 30768u);
  c->r[3] = c->r[3] << 20;
  c->r[2] = 0u + 4u;
  c->r[3] = c->r[3] >> 24;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    c->r[16] = 0u + 0u; if (t_) goto L_08efe620;
  }
  c->r[31] = 0x08efe61c;  psp_call(c, 0x08f0465c);
  c->r[16] = LW(c->r[2] + 0u);
L_08efe620:;
  c->r[31] = 0x08efe628; c->r[4] = 0u | 0x8006u; librecipe_viewer_f_08efcfac(c);
  c->r[3] = 0x8f00000u;
  c->r[5] = LBU(c->r[3] + 30778u);
  c->r[4] = LW(c->r[29] + 28u);
  c->r[10] = c->r[16] + 0u;
  c->r[3] = 0x8f00000u;
  c->r[5] = c->r[5] & 0x3u;
  c->r[3] = c->r[3] + 30782u;
  c->r[5] = c->r[5] << 2;
  c->r[3] = c->r[3] + c->r[5];
  c->r[6] = LHU(c->r[3] + 0u);
  c->r[5] = 0u + 151u;
  c->r[7] = 0u + 132u;
  c->r[3] = c->r[6] << 3;
  c->r[3] = c->r[3] - c->r[6];
  c->r[3] = c->r[3] << 2;
  c->r[3] = c->r[3] + c->r[6];
  c->r[6] = c->r[3] + 36u;
  c->r[8] = 0u + 29u;
  c->r[31] = 0x08efe678; c->r[9] = c->r[2] + 0u; librecipe_viewer_f_08efd5c4(c);
  SW((c->r[29] + 28u), c->r[2]);
L_08efe67c:;
  c->r[5] = 0x8f00000u;
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe68c; c->r[5] = c->r[5] + 31552u; psp_call(c, 0x08f05624);
  c->r[3] = 0x8f00000u;
  c->r[3] = LHU(c->r[3] + 30772u);
  c->r[3] = c->r[3] << 22;
  c->r[3] = c->r[3] >> 24;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[29] + 28u), c->r[2]); if (t_) goto L_08efe6b0;
  }
  c->r[31] = 0x08efe6ac; c->r[4] = c->r[2] + 0u; librecipe_viewer_f_08f02bec(c);
  SW((c->r[29] + 28u), c->r[2]);
L_08efe6b0:;
  c->r[31] = 0x08efe6b8; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f048ec);
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 30772u);
  c->r[2] = c->r[2] << 30;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 4u; goto L_08efe70c; }
  }
  c->r[31] = 0x08efe6d8; c->r[4] = 0u + 4u; librecipe_viewer_f_08f02450(c);
  c->r[3] = 0u < c->r[2];
  c->r[3] = c->r[3] ^ 0x1u;
  c->r[3] = c->r[3] & 0x1u;
  c->r[5] = c->r[3] << 1;
  c->r[3] = 0x8f00000u;
  c->r[6] = LBU(c->r[3] + 30772u);
  c->r[4] = 0u + 4294967293u;
  c->r[4] = c->r[6] & c->r[4];
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[4] | c->r[5];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[3] + 30772u), c->r[4]); if (t_) goto L_08efe738;
  }
  c->r[4] = 0u + 4u;
L_08efe70c:;
  c->r[31] = 0x08efe714; c->r[5] = 0u + 0u; psp_call(c, 0x08f048e4);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe724; c->r[5] = 0u + 1u; psp_call(c, 0x08f0492c);
  SW((c->r[29] + 28u), c->r[2]);
  c->r[31] = 0x08efe730; c->r[4] = c->r[29] + 28u; psp_call(c, 0x08f05784);
  c->r[31] = 0x08efe738; c->r[4] = LW(c->r[29] + 28u); psp_call(c, 0x08f048ec);
L_08efe738:;
  c->r[31] = LW(c->r[29] + 12u);
L_08efe73c:;
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 32u; return;
}

void librecipe_viewer_f_08efe74c(CPU *c) {
  TRC(0x08efe74c);
  HOOK(0x08efe74c);
  c->r[29] = c->r[29] + 4294967184u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  c->r[17] = c->r[4] + 0u;
  c->r[4] = 0u | 0x8021u;
  c->r[31] = 0x08efe768; SW((c->r[29] + 4u), c->r[16]); librecipe_viewer_f_08efcfac(c);
  c->r[16] = c->r[2] + 0u;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[29] + 16u; goto L_08efe77c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[17] + 0u; if (t_) goto L_08efe7f4;
  }
L_08efe77c:;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe788; c->r[6] = 0u + 96u; psp_call(c, 0x08f0348c);
  c->r[31] = 0x08efe790;  psp_call(c, 0x08f0465c);
  c->r[2] = LW(c->r[2] + 0u);
  c->r[4] = c->r[17] + 0u;
  c->r[31] = 0x08efe7a0; SW((c->r[29] + 16u), c->r[2]); psp_call(c, 0x08f045e4);
  c->r[17] = c->r[2] + 0u;
  c->r[5] = c->r[16] + 0u;
  c->r[4] = c->r[17] + 0u;
  c->r[31] = 0x08efe7b4; c->r[6] = c->r[29] + 16u; psp_call(c, 0x08f045d4);
  c->r[31] = 0x08efe7bc; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f045ec);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe7c8; c->r[5] = 0u + 4u; psp_call(c, 0x08f04924);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe7d8; c->r[6] = 0u + 1u; psp_call(c, 0x08f04a44);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 2u;
  c->r[7] = 0u + 3u;
  c->r[8] = 0u + 0u;
  c->r[31] = 0x08efe7f4; c->r[9] = 0u + 0u; psp_call(c, 0x08f04aec);
L_08efe7f4:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 112u; return;
}

void librecipe_viewer_f_08efe808(CPU *c) {
  TRC(0x08efe808);
  HOOK(0x08efe808);
  c->r[29] = c->r[29] + 4294967184u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  c->r[17] = c->r[4] + 0u;
  c->r[4] = 0u + 4113u;
  c->r[31] = 0x08efe824; SW((c->r[29] + 4u), c->r[16]); librecipe_viewer_f_08efcfac(c);
  c->r[16] = c->r[2] + 0u;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[29] + 16u; goto L_08efe838; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[17] + 0u; if (t_) goto L_08efe8e0;
  }
L_08efe838:;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe844; c->r[6] = 0u + 96u; psp_call(c, 0x08f0348c);
  c->r[31] = 0x08efe84c;  psp_call(c, 0x08f0465c);
  c->r[2] = LW(c->r[2] + 0u);
  c->r[4] = c->r[17] + 0u;
  c->r[31] = 0x08efe85c; SW((c->r[29] + 16u), c->r[2]); psp_call(c, 0x08f045e4);
  c->r[17] = c->r[2] + 0u;
  c->r[5] = c->r[16] + 0u;
  c->r[4] = c->r[17] + 0u;
  c->r[31] = 0x08efe870; c->r[6] = c->r[29] + 16u; psp_call(c, 0x08f045d4);
  c->r[31] = 0x08efe878; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f045ec);
  c->r[31] = 0x08efe880; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f051cc);
  c->r[31] = 0x08efe888; c->r[4] = 0u + 4294967295u; psp_call(c, 0x08f050fc);
  c->r[4] = 0u + 12u;
  c->r[31] = 0x08efe894; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08f050ec);
  c->r[31] = 0x08efe89c; c->r[4] = 0u | 0x8033u; librecipe_viewer_f_08efcfac(c);
  c->r[3] = 0x8f00000u;
  c->r[5] = LBU(c->r[3] + 30768u);
  c->r[4] = c->r[2] + 0u;
  c->r[3] = 0x8f00000u;
  c->r[2] = c->r[5] & 0xfu;
  c->r[3] = c->r[3] + 29916u;
  c->r[2] = c->r[2] << 1;
  c->r[2] = c->r[3] + c->r[2];
  c->r[31] = 0x08efe8c4; c->r[5] = LHU(c->r[2] + 0u); psp_call(c, 0x08f05054);
  c->r[7] = c->r[2] + 0u;
  c->r[4] = 0u + 10048u;
  c->r[5] = 0u + 192u;
  c->r[31] = 0x08efe8d8; c->r[6] = 0u + 8192u; psp_call(c, 0x08f0512c);
  c->r[31] = 0x08efe8e0;  psp_call(c, 0x08f051d4);
L_08efe8e0:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 112u; return;
}

void librecipe_viewer_f_08efe8f4(CPU *c) {
  TRC(0x08efe8f4);
  HOOK(0x08efe8f4);
  c->r[29] = c->r[29] + 4294967184u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  c->r[17] = c->r[4] + 0u;
  c->r[4] = 0u + 4112u;
  c->r[31] = 0x08efe910; SW((c->r[29] + 4u), c->r[16]); librecipe_viewer_f_08efcfac(c);
  c->r[16] = c->r[2] + 0u;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[29] + 16u; goto L_08efe924; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[17] + 0u; if (t_) goto L_08efe964;
  }
L_08efe924:;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe930; c->r[6] = 0u + 96u; psp_call(c, 0x08f0348c);
  c->r[31] = 0x08efe938;  psp_call(c, 0x08f0465c);
  c->r[2] = LW(c->r[2] + 0u);
  c->r[4] = c->r[17] + 0u;
  c->r[31] = 0x08efe948; SW((c->r[29] + 16u), c->r[2]); psp_call(c, 0x08f045e4);
  c->r[17] = c->r[2] + 0u;
  c->r[5] = c->r[16] + 0u;
  c->r[4] = c->r[17] + 0u;
  c->r[31] = 0x08efe95c; c->r[6] = c->r[29] + 16u; psp_call(c, 0x08f045d4);
  c->r[31] = 0x08efe964; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f045ec);
L_08efe964:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 112u; return;
}

void librecipe_viewer_f_08efe978(CPU *c) {
  TRC(0x08efe978);
  HOOK(0x08efe978);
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
  c->r[30] = c->r[4] + 0u;
  c->r[17] = 0x8f00000u;
  c->r[17] = c->r[17] + 30792u;
  c->r[4] = 0u | 0x8009u;
  SW((c->r[29] + 8u), c->r[16]);
  c->r[23] = c->r[17] + 6u;
  SW((c->r[29] + 60u), 0u);
  SW((c->r[29] + 64u), 0u);
  SW((c->r[29] + 68u), 0u);
  c->r[20] = 0u + 0u;
  SW((c->r[29] + 72u), 0u);
  c->r[31] = 0x08efe9d4; c->r[22] = 0u + 4294967278u; librecipe_viewer_f_08efcfac(c);
  c->r[6] = LBU(c->r[23] + 0u);
  c->r[3] = 0x30000u;
  c->r[4] = c->r[30] + 0u;
  c->r[7] = c->r[6] & 0x7fu;
  c->r[5] = c->r[3] | 0x1cdu;
  c->r[6] = 0u + 0u;
  c->r[8] = 0u + 2u;
  c->r[9] = 0u + 4294967295u;
  c->r[31] = 0x08efe9fc; c->r[10] = c->r[2] + 0u; librecipe_viewer_f_08efd318(c);
  c->r[30] = c->r[2] + 0u;
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 31550u);
  SW((c->r[29] + 76u), c->r[2]);
  c->r[2] = LBU(c->r[23] + 0u);
  c->r[3] = c->r[2] & 0x7fu;
  c->r[2] = LW(c->r[29] + 76u);
  c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[2];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[16] = 0u + 0u; goto L_08efea2c; }
  }
  SW((c->r[29] + 76u), c->r[3]);
  c->r[16] = 0u + 0u;
L_08efea2c:;
  c->r[2] = LBU(c->r[17] + 1u);
  { uint32_t a = c->r[2], b = c->r[16]; (void)a; (void)b; int t_ = a != b;
    c->r[22] = c->r[22] + 33u; if (t_) goto L_08efea3c;
  }
  SW((c->r[29] + 64u), c->r[22]);
L_08efea3c:;
  c->r[3] = LHU(c->r[17] + 2u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[21] = 0u + 0u; if (t_) goto L_08efeb2c;
  }
  c->r[19] = 0u + 0u;
  c->r[18] = 0u + 0u;
L_08efea50:;
  c->r[2] = LW(c->r[29] + 72u);
  c->r[4] = c->r[2] + c->r[21];
  c->r[2] = LW(c->r[29] + 76u);
  c->r[1] = (int32_t)c->r[4] < (int32_t)c->r[2];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[16] = c->r[16] + 1u; goto L_08efeb30; }
  }
  c->r[1] = (int32_t)c->r[3] < 8;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[3] + 4294967295u; goto L_08efea9c; }
  }
  c->r[2] = 0x92490000u;
  c->r[2] = c->r[2] | 0x2493u;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[19]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = c->r[19] >> 31;
  c->r[2] = c->hi;
  c->r[2] = c->r[2] + c->r[19];
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 2);
  c->r[2] = c->r[2] + c->r[3];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[5] = c->r[2] + 300u; if (t_) goto L_08efeaa8;
  }
L_08efea9c:;
  div_(c, (int32_t)c->r[18], (int32_t)c->r[2]);
  c->r[2] = c->lo;
  c->r[5] = c->r[2] + 300u;
L_08efeaa8:;
  c->r[2] = c->r[4] << 1;
  c->r[2] = c->r[2] + c->r[4];
  c->r[2] = c->r[2] << 1;
  c->r[2] = c->r[23] + c->r[2];
  c->r[7] = c->r[2] + 2u;
  c->r[2] = 0x8f00000u;
  c->r[3] = LHU(c->r[2] + 30768u);
  c->r[3] = c->r[3] << 20;
  c->r[2] = 0u + 4u;
  c->r[3] = c->r[3] >> 24;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[30] + 0u; goto L_08efeb04; }
  }
  c->r[2] = LBU(c->r[17] + 0u);
  { uint32_t a = c->r[2], b = c->r[21]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efeb00;
  }
  c->r[2] = LBU(c->r[17] + 1u);
  { uint32_t a = c->r[2], b = c->r[16]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efeb00;
  }
  SW((c->r[29] + 68u), c->r[5]);
  SW((c->r[29] + 60u), c->r[7]);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[20] = c->r[20] + 1u; if (t_) goto L_08efeb14;
  }
L_08efeb00:;
  c->r[4] = c->r[30] + 0u;
L_08efeb04:;
  c->r[31] = 0x08efeb0c; c->r[6] = c->r[22] + 0u; librecipe_viewer_f_08effe7c(c);
  c->r[30] = c->r[2] + 0u;
  c->r[20] = c->r[20] + 1u;
L_08efeb14:;
  c->r[3] = LHU(c->r[17] + 2u);
  c->r[21] = c->r[21] + 1u;
  c->r[19] = c->r[19] + 175u;
  c->r[2] = (int32_t)c->r[21] < (int32_t)c->r[3];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[18] = c->r[18] + 152u; if (t_) goto L_08efea50;
  }
L_08efeb2c:;
  c->r[16] = c->r[16] + 1u;
L_08efeb30:;
  c->r[2] = (int32_t)c->r[16] < 4;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    SW((c->r[29] + 72u), c->r[20]); if (t_) goto L_08efea2c;
  }
  c->r[4] = 0u | 0x8009u;
  c->r[19] = 0u + 0u;
  SW((c->r[29] + 56u), 0u);
  c->r[31] = 0x08efeb50; c->r[22] = c->r[22] + 11u; librecipe_viewer_f_08efcfac(c);
  c->r[3] = c->r[22] + 21u;
  c->r[3] = c->r[3] & 0xffffu;
  c->r[3] = c->r[3] << 16;
  c->r[5] = c->r[3] | 0x1cdu;
  c->r[3] = LBU(c->r[23] + 1u);
  c->r[4] = c->r[30] + 0u;
  c->r[6] = 0u + 0u;
  c->r[3] = c->r[3] << 24;
  c->r[8] = 0u + 2u;
  c->r[7] = c->r[3] >> 27;
  c->r[9] = 0u + 4294967295u;
  c->r[31] = 0x08efeb84; c->r[10] = c->r[2] + 0u; librecipe_viewer_f_08efd318(c);
  c->r[30] = c->r[2] + 0u;
  c->r[3] = LBU(c->r[23] + 0u);
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 31550u);
  c->r[4] = c->r[3] & 0x7fu;
  c->r[3] = LBU(c->r[23] + 1u);
  c->r[2] = c->r[2] - c->r[4];
  SW((c->r[29] + 52u), c->r[2]);
  c->r[2] = c->r[3] << 24;
  c->r[3] = c->r[2] >> 27;
  c->r[2] = LW(c->r[29] + 52u);
  c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[2];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[1] = (int32_t)c->r[16] < 6; goto L_08efebc4; }
  }
  SW((c->r[29] + 52u), c->r[3]);
  c->r[1] = (int32_t)c->r[16] < 6;
L_08efebc4:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u | 0x8009u; goto L_08efece0; }
  }
L_08efebcc:;
  c->r[2] = LBU(c->r[17] + 1u);
  { uint32_t a = c->r[2], b = c->r[16]; (void)a; (void)b; int t_ = a != b;
    c->r[22] = c->r[22] + 33u; if (t_) goto L_08efebdc;
  }
  SW((c->r[29] + 64u), c->r[22]);
L_08efebdc:;
  c->r[3] = LHU(c->r[17] + 4u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[18] = 0u + 0u; if (t_) goto L_08efeccc;
  }
  c->r[21] = 0u + 0u;
  c->r[20] = 0u + 0u;
L_08efebf0:;
  c->r[2] = LW(c->r[29] + 56u);
  c->r[4] = c->r[2] + c->r[18];
  c->r[2] = LW(c->r[29] + 52u);
  c->r[1] = (int32_t)c->r[4] < (int32_t)c->r[2];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[16] = c->r[16] + 1u; goto L_08efecd0; }
  }
  c->r[1] = (int32_t)c->r[3] < 8;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[3] + 4294967295u; goto L_08efec3c; }
  }
  c->r[2] = 0x92490000u;
  c->r[2] = c->r[2] | 0x2493u;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[21]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = c->r[21] >> 31;
  c->r[2] = c->hi;
  c->r[2] = c->r[2] + c->r[21];
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 2);
  c->r[2] = c->r[2] + c->r[3];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[5] = c->r[2] + 300u; if (t_) goto L_08efec48;
  }
L_08efec3c:;
  div_(c, (int32_t)c->r[20], (int32_t)c->r[2]);
  c->r[2] = c->lo;
  c->r[5] = c->r[2] + 300u;
L_08efec48:;
  c->r[2] = c->r[4] << 1;
  c->r[2] = c->r[2] + c->r[4];
  c->r[2] = c->r[2] << 1;
  c->r[2] = c->r[23] + c->r[2];
  c->r[7] = c->r[2] + 572u;
  c->r[2] = 0x8f00000u;
  c->r[3] = LHU(c->r[2] + 30768u);
  c->r[3] = c->r[3] << 20;
  c->r[2] = 0u + 4u;
  c->r[3] = c->r[3] >> 24;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[30] + 0u; goto L_08efeca4; }
  }
  c->r[2] = LBU(c->r[17] + 0u);
  { uint32_t a = c->r[2], b = c->r[18]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efeca0;
  }
  c->r[2] = LBU(c->r[17] + 1u);
  { uint32_t a = c->r[2], b = c->r[16]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efeca0;
  }
  SW((c->r[29] + 68u), c->r[5]);
  SW((c->r[29] + 60u), c->r[7]);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[19] = c->r[19] + 1u; if (t_) goto L_08efecb4;
  }
L_08efeca0:;
  c->r[4] = c->r[30] + 0u;
L_08efeca4:;
  c->r[31] = 0x08efecac; c->r[6] = c->r[22] + 0u; librecipe_viewer_f_08effe7c(c);
  c->r[30] = c->r[2] + 0u;
  c->r[19] = c->r[19] + 1u;
L_08efecb4:;
  c->r[3] = LHU(c->r[17] + 4u);
  c->r[18] = c->r[18] + 1u;
  c->r[21] = c->r[21] + 175u;
  c->r[2] = (int32_t)c->r[18] < (int32_t)c->r[3];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[20] = c->r[20] + 152u; if (t_) goto L_08efebf0;
  }
L_08efeccc:;
  c->r[16] = c->r[16] + 1u;
L_08efecd0:;
  c->r[2] = (int32_t)c->r[16] < 6;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    SW((c->r[29] + 56u), c->r[19]); if (t_) goto L_08efebcc;
  }
  c->r[4] = 0u | 0x8009u;
L_08efece0:;
  c->r[31] = 0x08efece8;  librecipe_viewer_f_08efcfac(c);
  c->r[3] = c->r[22] + 32u;
  c->r[3] = c->r[3] & 0xffffu;
  c->r[3] = c->r[3] << 16;
  c->r[5] = c->r[3] | 0x1cdu;
  c->r[3] = LHU(c->r[23] + 0u);
  c->r[4] = c->r[30] + 0u;
  c->r[6] = 0u + 0u;
  c->r[3] = c->r[3] << 21;
  c->r[8] = 0u + 2u;
  c->r[7] = c->r[3] >> 28;
  c->r[9] = 0u + 4294967295u;
  c->r[31] = 0x08efed1c; c->r[10] = c->r[2] + 0u; librecipe_viewer_f_08efd318(c);
  c->r[4] = LBU(c->r[23] + 0u);
  c->r[3] = 0x8f00000u;
  c->r[3] = LBU(c->r[3] + 31550u);
  c->r[5] = c->r[4] & 0x7fu;
  c->r[4] = LBU(c->r[23] + 1u);
  c->r[5] = c->r[3] - c->r[5];
  c->r[3] = LHU(c->r[23] + 0u);
  c->r[4] = c->r[4] << 24;
  c->r[4] = c->r[4] >> 27;
  c->r[3] = c->r[3] << 21;
  c->r[21] = c->r[5] - c->r[4];
  c->r[3] = c->r[3] >> 28;
  c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[21];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = LBU(c->r[17] + 1u); goto L_08efed60; }
  }
  c->r[21] = c->r[3] + 0u;
  c->r[3] = LBU(c->r[17] + 1u);
L_08efed60:;
  { uint32_t a = c->r[3], b = c->r[16]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[16] = 0u + 0u; goto L_08efed74; }
  }
  c->r[3] = c->r[22] + 44u;
  SW((c->r[29] + 64u), c->r[3]);
  c->r[16] = 0u + 0u;
L_08efed74:;
  { uint32_t a = c->r[21], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08efee3c;
  }
  c->r[19] = 0u + 0u;
  c->r[18] = 0u + 0u;
  c->r[20] = c->r[23] + 0u;
L_08efed88:;
  c->r[3] = LHU(c->r[23] + 0u);
  c->r[3] = c->r[3] << 21;
  c->r[3] = c->r[3] >> 28;
  c->r[1] = (int32_t)c->r[3] < 8;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[3] + 4294967295u; goto L_08efedc8; }
  }
  c->r[3] = 0x92490000u;
  c->r[3] = c->r[3] | 0x2493u;
  { int64_t p = (int64_t)(int32_t)c->r[3] * (int32_t)c->r[19]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[4] = c->r[19] >> 31;
  c->r[3] = c->hi;
  c->r[3] = c->r[3] + c->r[19];
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 2);
  c->r[3] = c->r[3] + c->r[4];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[5] = c->r[3] + 300u; if (t_) goto L_08efedd4;
  }
L_08efedc8:;
  div_(c, (int32_t)c->r[18], (int32_t)c->r[3]);
  c->r[3] = c->lo;
  c->r[5] = c->r[3] + 300u;
L_08efedd4:;
  c->r[3] = 0x8f00000u;
  c->r[4] = LHU(c->r[3] + 30768u);
  c->r[4] = c->r[4] << 20;
  c->r[3] = 0u + 4u;
  c->r[4] = c->r[4] >> 24;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    c->r[7] = c->r[20] + 482u; if (t_) goto L_08efee18;
  }
  c->r[3] = LBU(c->r[17] + 0u);
  { uint32_t a = c->r[3], b = c->r[16]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[6] = c->r[22] + 44u; goto L_08efee1c; }
  }
  c->r[4] = LBU(c->r[17] + 1u);
  c->r[3] = 0u + 6u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efee18;
  }
  SW((c->r[29] + 68u), c->r[5]);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[29] + 60u), c->r[7]); if (t_) goto L_08efee24;
  }
L_08efee18:;
  c->r[6] = c->r[22] + 44u;
L_08efee1c:;
  c->r[31] = 0x08efee24; c->r[4] = c->r[2] + 0u; librecipe_viewer_f_08effe7c(c);
L_08efee24:;
  c->r[16] = c->r[16] + 1u;
  c->r[3] = (int32_t)c->r[16] < (int32_t)c->r[21];
  c->r[19] = c->r[19] + 175u;
  c->r[18] = c->r[18] + 152u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[20] = c->r[20] + 6u; if (t_) goto L_08efed88;
  }
L_08efee3c:;
  c->r[3] = 0x8f00000u;
  c->r[4] = LHU(c->r[3] + 30768u);
  c->r[4] = c->r[4] << 20;
  c->r[3] = 0u + 4u;
  c->r[4] = c->r[4] >> 24;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[31] = LW(c->r[29] + 44u); goto L_08efeed8; }
  }
  c->r[3] = LW(c->r[29] + 68u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = LW(c->r[29] + 60u); goto L_08efeea0; }
  }
  c->r[5] = LBU(c->r[17] + 0u);
  c->r[4] = 0u + 175u;
  c->r[3] = 0x92490000u;
  { int64_t p = (int64_t)(int32_t)c->r[5] * (int32_t)c->r[4]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = c->r[3] | 0x2493u;
  c->r[5] = c->lo;
  { int64_t p = (int64_t)(int32_t)c->r[3] * (int32_t)c->r[5]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[4] = c->r[5] >> 31;
  c->r[3] = c->hi;
  c->r[3] = c->r[3] + c->r[5];
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 2);
  c->r[3] = c->r[3] + c->r[4];
  c->r[3] = c->r[3] + 300u;
  SW((c->r[29] + 68u), c->r[3]);
  c->r[3] = LW(c->r[29] + 60u);
L_08efeea0:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = LHU(c->r[29] + 68u); goto L_08efeec0; }
  }
  c->r[5] = LW(c->r[29] + 68u);
  c->r[6] = LW(c->r[29] + 64u);
  c->r[7] = c->r[3] + 0u;
  c->r[31] = 0x08efeebc; c->r[4] = c->r[2] + 0u; librecipe_viewer_f_08effe7c(c);
  c->r[3] = LHU(c->r[29] + 68u);
L_08efeec0:;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[3] + 0u;
  c->r[3] = LHU(c->r[29] + 64u);
  c->r[31] = 0x08efeed4; c->r[6] = c->r[3] + 0u; librecipe_viewer_f_08effff0(c);
  c->r[31] = LW(c->r[29] + 44u);
L_08efeed8:;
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

void librecipe_viewer_f_08efef04(CPU *c) {
  TRC(0x08efef04);
  HOOK(0x08efef04);
  c->r[29] = c->r[29] + 4294967248u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  SW((c->r[29] + 16u), c->r[17]);
  SW((c->r[29] + 12u), c->r[16]);
  c->r[2] = 0x8f00000u;
  c->r[5] = LBU(c->r[2] + 30778u);
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 30768u;
  c->r[2] = 0x8f00000u;
  c->f[0].u = LW(c->r[2] + 29924u);
  c->r[5] = c->r[5] & 0x3u;
  c->r[5] = c->r[5] << 2;
  c->r[2] = 0x8f00000u;
  c->f[1].u = LW(c->r[2] + 29928u);
  SW((c->r[29] + 36u), c->f[0].u);
  c->r[3] = c->r[3] + c->r[5];
  c->r[2] = 0x8f00000u;
  c->f[0].u = LW(c->r[2] + 29932u);
  c->r[16] = c->r[3] + 12u;
  SW((c->r[29] + 40u), c->f[1].u);
  c->r[3] = c->r[5] + c->r[29];
  SW((c->r[29] + 44u), c->f[0].u);
  c->r[18] = LW(c->r[3] + 36u);
  c->r[17] = 0u + 0u;
  c->r[19] = 0u + 36u;
L_08efef70:;
  c->r[2] = LHU(c->r[16] + 0u);
  c->r[6] = 0u + 151u;
  c->r[7] = c->r[19] + 0u;
  { uint32_t t_ = c->r[18]; c->r[31] = 0x08efef84; c->r[5] = c->r[2] + c->r[17]; psp_call(c, t_); }
  c->r[4] = c->r[2] + 0u;
  c->r[17] = c->r[17] + 1u;
  c->r[2] = (int32_t)c->r[17] < 8;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[19] = c->r[19] + 29u; if (t_) goto L_08efef70;
  }
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 30778u);
  c->r[2] = 0u + 2u;
  c->r[3] = c->r[3] & 0x3u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    c->r[10] = 0u + 0u; if (t_) goto L_08efefd4;
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08efefcc; }
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[10] = 0u + 50u; goto L_08efefdc; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[8] = LHU(c->r[16] + 0u); if (t_) goto L_08efefe0;
  }
L_08efefcc:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[10] = LHU(c->r[2] + 31580u); if (t_) goto L_08efefdc;
  }
L_08efefd4:;
  c->r[2] = 0x8f10000u;
  c->r[10] = LW(c->r[2] + 4294936556u);
L_08efefdc:;
  c->r[8] = LHU(c->r[16] + 0u);
L_08efefe0:;
  c->r[5] = 0u + 284u;
  c->r[6] = 0u + 45u;
  c->r[7] = 0u + 214u;
  c->r[31] = 0x08efeff4; c->r[9] = 0u + 8u; librecipe_viewer_f_08f00178(c);
  c->r[31] = LW(c->r[29] + 28u);
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 48u; return;
}

void librecipe_viewer_f_08eff010(CPU *c) {
  TRC(0x08eff010);
  HOOK(0x08eff010);
  c->r[29] = c->r[29] + 4294967232u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[20]);
  SW((c->r[29] + 20u), c->r[19]);
  SW((c->r[29] + 16u), c->r[18]);
  SW((c->r[29] + 12u), c->r[17]);
  c->r[19] = c->r[5] + 0u;
  c->r[20] = c->r[4] + 0u;
  c->r[18] = c->r[6] + 0u;
  c->r[17] = c->r[7] + 0u;
  c->r[4] = c->r[19] + 0u;
  c->r[31] = 0x08eff044; SW((c->r[29] + 8u), c->r[16]); psp_call(c, 0x08f04f4c);
  c->r[4] = c->r[20] + 0u;
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08eff054; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f049f4);
  c->r[20] = c->r[2] + 0u;
  c->r[4] = c->r[20] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eff068; c->r[6] = 0u + 0u; psp_call(c, 0x08f04a3c);
  c->r[20] = c->r[2] + 0u;
  c->r[31] = 0x08eff074; c->r[4] = 0u + 4097u; librecipe_viewer_f_08efcfac(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[20] + 0u; goto L_08eff144; }
  }
  c->r[4] = c->r[20] + 0u;
  c->r[31] = 0x08eff088; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08f046cc);
  c->r[5] = 0u + 103u;
  c->r[6] = 0u + 30u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eff0a0; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0496c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[18] + 0u;
  c->r[6] = c->r[17] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 0u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eff0c4; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
  c->r[5] = 0u + 24u;
  c->r[6] = 0u + 30u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eff0dc; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0496c);
  c->r[5] = c->r[18] + 103u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[17] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 5u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eff100; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
  c->r[5] = 0u + 6u;
  c->r[6] = 0u + 30u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eff118; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0496c);
  c->r[5] = c->r[18] + 127u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[17] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 103u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eff13c; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
  c->r[20] = c->r[2] + 0u;
  c->r[4] = c->r[20] + 0u;
L_08eff144:;
  c->r[31] = 0x08eff14c;  psp_call(c, 0x08f051cc);
  c->r[31] = 0x08eff154; c->r[4] = 0xff000000u; psp_call(c, 0x08f050fc);
  c->r[4] = 0u + 12u;
  c->r[31] = 0x08eff160; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08f050ec);
  c->r[2] = LW(c->r[16] + 0u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = c->r[18] + 16u; goto L_08eff1ec; }
  }
  c->r[6] = 0x8f00000u;
  c->r[6] = c->r[6] + 29936u;
  c->r[5] = c->r[29] + 40u;
  c->r[4] = 0u + 6u;
L_08eff17c:;
  c->r[3] = LH(c->r[6] + 0u);
  c->r[2] = LH(c->r[6] + 2u);
  c->r[4] = c->r[4] + 4294967295u;
  SH((c->r[5] + 0u), c->r[3]);
  SH((c->r[5] + 2u), c->r[2]);
  c->r[6] = c->r[6] + 4u;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = (int32_t)a > 0;
    c->r[5] = c->r[5] + 4u; if (t_) goto L_08eff17c;
  }
  c->r[31] = 0x08eff1a4; c->r[4] = c->r[29] + 40u; psp_call(c, 0x08f0510c);
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 6);
  c->r[5] = c->r[2] + 1u;
  c->r[2] = 0u + 100u;
  c->r[2] = c->r[2] - c->r[5];
  c->r[3] = c->r[18] + 16u;
  c->r[2] = c->r[2] >> 1;
  c->r[2] = c->r[3] + c->r[2];
  c->r[4] = c->r[2] << 6;
  c->r[2] = c->r[5] + 1u;
  c->r[6] = c->r[2] << 6;
  c->r[2] = c->r[17] + 9u;
  c->r[5] = c->r[2] << 6;
  c->r[31] = 0x08eff1dc; c->r[7] = c->r[29] + 40u; psp_call(c, 0x08f0511c);
  c->r[31] = 0x08eff1e4;  psp_call(c, 0x08f051d4);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = c->r[2] + 0u; if (t_) goto L_08eff224;
  }
L_08eff1ec:;
  c->r[4] = c->r[2] << 6;
  c->r[2] = c->r[17] + 3u;
  c->r[5] = c->r[2] << 6;
  c->r[6] = 0u + 7040u;
  c->r[31] = 0x08eff204; c->r[7] = c->r[16] + 4u; psp_call(c, 0x08f0512c);
  c->r[31] = 0x08eff20c;  psp_call(c, 0x08f051d4);
  c->r[7] = c->r[16] + 68u;
  c->r[5] = c->r[18] + 16u;
  c->r[6] = c->r[17] + 16u;
  c->r[31] = 0x08eff220; c->r[4] = c->r[2] + 0u; librecipe_viewer_f_08effcc0(c);
  c->r[4] = c->r[2] + 0u;
L_08eff224:;
  c->r[31] = 0x08eff22c; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f049f4);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eff23c; c->r[6] = 0u + 0u; psp_call(c, 0x08f04a3c);
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08eff248; c->r[4] = 0u | 0x800au; librecipe_viewer_f_08efcfac(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[16] + 0u; goto L_08eff314; }
  }
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08eff25c; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08f046cc);
  c->r[5] = 0u + 10u;
  c->r[6] = 0u + 14u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eff274; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0496c);
  c->r[5] = c->r[18] + 3u;
  c->r[6] = c->r[17] + 2u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 54u;
  c->r[9] = 0u + 35u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eff298; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
  c->r[16] = c->r[2] + 0u;
  c->r[2] = 0x8f10000u;
  c->r[4] = c->r[19] << 3;
  c->r[2] = c->r[2] + 4294936156u;
  c->r[2] = c->r[2] + c->r[4];
  c->r[3] = LBU(c->r[2] + 0u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08eff310;
  }
  c->r[2] = 0x8f10000u;
  c->r[2] = c->r[2] + 4294936155u;
  c->r[2] = c->r[2] + c->r[4];
  c->r[2] = LBU(c->r[2] + 0u);
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eff310;
  }
  c->r[5] = 0u + 22u;
  c->r[6] = 0u + 24u;
  c->r[4] = c->r[16] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eff2e8; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0496c);
  c->r[5] = c->r[18] + 110u;
  c->r[6] = c->r[17] + 4u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 102u;
  c->r[9] = 0u + 17u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eff30c; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
  c->r[16] = c->r[2] + 0u;
L_08eff310:;
  c->r[2] = c->r[16] + 0u;
L_08eff314:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[20] = LW(c->r[29] + 24u);
  c->r[19] = LW(c->r[29] + 20u);
  c->r[18] = LW(c->r[29] + 16u);
  c->r[17] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 64u; return;
}

void librecipe_viewer_f_08eff334(CPU *c) {
  TRC(0x08eff334);
  HOOK(0x08eff334);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[20]);
  SW((c->r[29] + 20u), c->r[19]);
  SW((c->r[29] + 16u), c->r[18]);
  SW((c->r[29] + 12u), c->r[17]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[2] = 0x8f00000u;
  c->r[2] = LHU(c->r[2] + 31580u);
  c->r[16] = c->r[5] + 0u;
  c->r[19] = c->r[6] + 0u;
  c->r[2] = (int32_t)c->r[16] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[18] = c->r[7] + 0u; if (t_) goto L_08eff374;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[4] + 0u; if (t_) goto L_08eff660;
  }
L_08eff374:;
  c->r[31] = 0x08eff37c; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f049f4);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eff38c; c->r[6] = 0u + 0u; psp_call(c, 0x08f04a3c);
  c->r[17] = c->r[2] + 0u;
  c->r[31] = 0x08eff398; c->r[4] = 0u + 4097u; librecipe_viewer_f_08efcfac(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[17] + 0u; goto L_08eff468; }
  }
  c->r[4] = c->r[17] + 0u;
  c->r[31] = 0x08eff3ac; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08f046cc);
  c->r[5] = 0u + 103u;
  c->r[6] = 0u + 30u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eff3c4; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0496c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[19] + 0u;
  c->r[6] = c->r[18] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 0u;
  c->r[9] = 0u + 32u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eff3e8; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
  c->r[5] = 0u + 24u;
  c->r[6] = 0u + 30u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eff400; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0496c);
  c->r[5] = c->r[19] + 103u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[18] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 5u;
  c->r[9] = 0u + 32u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eff424; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
  c->r[5] = 0u + 6u;
  c->r[6] = 0u + 30u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eff43c; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0496c);
  c->r[5] = c->r[19] + 127u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[18] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 103u;
  c->r[9] = 0u + 32u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eff460; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
  c->r[17] = c->r[2] + 0u;
  c->r[4] = c->r[17] + 0u;
L_08eff468:;
  c->r[31] = 0x08eff470;  psp_call(c, 0x08f051cc);
  c->r[31] = 0x08eff478; c->r[4] = 0xff000000u; psp_call(c, 0x08f050fc);
  c->r[4] = 0u + 12u;
  c->r[31] = 0x08eff484; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08f050ec);
  c->r[2] = 0x8f00000u;
  c->r[16] = c->r[16] << 3;
  c->r[2] = c->r[2] + 31582u;
  c->r[2] = c->r[2] + c->r[16];
  c->r[31] = 0x08eff49c; c->r[4] = LHU(c->r[2] + 0u); psp_call(c, 0x08f05284);
  c->r[7] = c->r[2] + 0u;
  c->r[2] = c->r[19] + 16u;
  c->r[4] = c->r[2] << 6;
  c->r[2] = c->r[18] + 3u;
  c->r[5] = c->r[2] << 6;
  c->r[31] = 0x08eff4b8; c->r[6] = 0u + 7040u; psp_call(c, 0x08f0512c);
  c->r[4] = 0u + 10u;
  c->r[31] = 0x08eff4c4; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08f050ec);
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 31586u;
  c->r[17] = c->r[2] + c->r[16];
  c->r[5] = LBU(c->r[17] + 0u);
  c->r[31] = 0x08eff4dc; c->r[4] = 0u + 0u; psp_call(c, 0x08f04ee4);
  c->r[20] = c->r[2] + 0u;
  c->r[31] = 0x08eff4e8; c->r[4] = c->r[20] + 0u; psp_call(c, 0x08f0510c);
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 6);
  c->r[1] = (int32_t)c->r[2] < 93;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = c->r[19] + 20u; goto L_08eff50c; }
  }
  c->r[5] = LBU(c->r[17] + 0u);
  c->r[31] = 0x08eff504; c->r[4] = 0u + 1u; psp_call(c, 0x08f04ee4);
  c->r[20] = c->r[2] + 0u;
  c->r[2] = c->r[19] + 20u;
L_08eff50c:;
  c->r[4] = c->r[2] << 6;
  c->r[2] = c->r[18] + 16u;
  c->r[7] = c->r[20] + 0u;
  c->r[5] = c->r[2] << 6;
  c->r[31] = 0x08eff524; c->r[6] = 0u + 5888u; psp_call(c, 0x08f0512c);
  c->r[31] = 0x08eff52c;  psp_call(c, 0x08f051d4);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eff538; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f049f4);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eff548; c->r[6] = 0u + 0u; psp_call(c, 0x08f04a3c);
  c->r[17] = c->r[2] + 0u;
  c->r[31] = 0x08eff554; c->r[4] = 0u | 0x800au; librecipe_viewer_f_08efcfac(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u | 0x8009u; goto L_08eff61c; }
  }
  c->r[4] = c->r[17] + 0u;
  c->r[31] = 0x08eff568; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08f046cc);
  c->r[5] = 0u + 10u;
  c->r[6] = 0u + 14u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eff580; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0496c);
  c->r[5] = c->r[19] + 3u;
  c->r[6] = c->r[18] + 2u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 71u;
  c->r[9] = 0u + 35u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eff5a4; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
  c->r[17] = c->r[2] + 0u;
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 31588u;
  c->r[2] = c->r[2] + c->r[16];
  c->r[3] = LBU(c->r[2] + 0u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08eff618;
  }
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 31587u;
  c->r[2] = c->r[2] + c->r[16];
  c->r[2] = LBU(c->r[2] + 0u);
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eff618;
  }
  c->r[5] = 0u + 22u;
  c->r[6] = 0u + 24u;
  c->r[4] = c->r[17] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eff5f0; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0496c);
  c->r[5] = c->r[19] + 110u;
  c->r[6] = c->r[18] + 4u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 102u;
  c->r[9] = 0u + 17u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eff614; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
  c->r[17] = c->r[2] + 0u;
L_08eff618:;
  c->r[4] = 0u | 0x8009u;
L_08eff61c:;
  c->r[31] = 0x08eff624;  librecipe_viewer_f_08efcfac(c);
  c->r[3] = c->r[18] + 17u;
  c->r[3] = c->r[3] & 0xffffu;
  c->r[4] = c->r[3] << 16;
  c->r[3] = c->r[19] & 0xffffu;
  c->r[5] = c->r[3] | c->r[4];
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 31584u;
  c->r[3] = c->r[3] + c->r[16];
  c->r[7] = LHU(c->r[3] + 0u);
  c->r[4] = c->r[17] + 0u;
  c->r[6] = 0u + 1u;
  c->r[8] = 0u + 771u;
  c->r[9] = 0u + 4294967295u;
  c->r[31] = 0x08eff660; c->r[10] = c->r[2] + 0u; librecipe_viewer_f_08efd318(c);
L_08eff660:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[20] = LW(c->r[29] + 24u);
  c->r[19] = LW(c->r[29] + 20u);
  c->r[18] = LW(c->r[29] + 16u);
  c->r[17] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 32u; return;
}

void librecipe_viewer_f_08eff680(CPU *c) {
  TRC(0x08eff680);
  HOOK(0x08eff680);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  SW((c->r[29] + 16u), c->r[17]);
  SW((c->r[29] + 12u), c->r[16]);
  c->r[2] = 0x8f10000u;
  c->r[2] = LW(c->r[2] + 4294936556u);
  c->r[19] = c->r[5] + 0u;
  c->r[18] = c->r[6] + 0u;
  c->r[2] = (int32_t)c->r[19] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[7] + 0u; if (t_) goto L_08eff6bc;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[4] + 0u; if (t_) goto L_08eff8f8;
  }
L_08eff6bc:;
  c->r[31] = 0x08eff6c4; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f049f4);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eff6d4; c->r[6] = 0u + 0u; psp_call(c, 0x08f04a3c);
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08eff6e0; c->r[4] = 0u + 4097u; librecipe_viewer_f_08efcfac(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08eff7b0; }
  }
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08eff6f4; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08f046cc);
  c->r[5] = 0u + 103u;
  c->r[6] = 0u + 30u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eff70c; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0496c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[18] + 0u;
  c->r[6] = c->r[17] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 0u;
  c->r[9] = 0u + 64u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eff730; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
  c->r[5] = 0u + 24u;
  c->r[6] = 0u + 30u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eff748; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0496c);
  c->r[5] = c->r[18] + 103u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[17] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 5u;
  c->r[9] = 0u + 64u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eff76c; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
  c->r[5] = 0u + 6u;
  c->r[6] = 0u + 30u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eff784; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0496c);
  c->r[5] = c->r[18] + 127u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[17] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 103u;
  c->r[9] = 0u + 64u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eff7a8; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[16] + 0u;
L_08eff7b0:;
  c->r[31] = 0x08eff7b8;  psp_call(c, 0x08f051cc);
  c->r[31] = 0x08eff7c0; c->r[4] = 0xff000000u; psp_call(c, 0x08f050fc);
  c->r[4] = 0u + 12u;
  c->r[31] = 0x08eff7cc; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08f050ec);
  c->r[2] = c->r[18] + 16u;
  c->r[4] = c->r[2] << 6;
  c->r[2] = c->r[17] + 3u;
  c->r[5] = c->r[2] << 6;
  c->r[2] = c->r[19] << 6;
  c->r[2] = c->r[2] + c->r[19];
  c->r[3] = c->r[2] << 3;
  c->r[2] = 0x8f10000u;
  c->r[2] = LW(c->r[2] + 4294936552u);
  c->r[6] = 0u + 7040u;
  c->r[31] = 0x08eff7fc; c->r[7] = c->r[2] + c->r[3]; psp_call(c, 0x08f0512c);
  c->r[31] = 0x08eff804;  psp_call(c, 0x08f051d4);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08eff810; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f049f4);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08eff820; c->r[6] = 0u + 0u; psp_call(c, 0x08f04a3c);
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08eff82c; c->r[4] = 0u | 0x800au; librecipe_viewer_f_08efcfac(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[16] + 0u; goto L_08eff8f8; }
  }
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08eff840; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08f046cc);
  c->r[5] = 0u + 10u;
  c->r[6] = 0u + 14u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eff858; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0496c);
  c->r[5] = c->r[18] + 3u;
  c->r[6] = c->r[17] + 2u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 88u;
  c->r[9] = 0u + 35u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eff87c; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
  c->r[16] = c->r[2] + 0u;
  c->r[2] = 0x8f10000u;
  c->r[4] = c->r[19] << 3;
  c->r[2] = c->r[2] + 4294936566u;
  c->r[2] = c->r[2] + c->r[4];
  c->r[3] = LBU(c->r[2] + 0u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08eff8f4;
  }
  c->r[2] = 0x8f10000u;
  c->r[2] = c->r[2] + 4294936565u;
  c->r[2] = c->r[2] + c->r[4];
  c->r[2] = LBU(c->r[2] + 0u);
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08eff8f4;
  }
  c->r[5] = 0u + 22u;
  c->r[6] = 0u + 24u;
  c->r[4] = c->r[16] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08eff8cc; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0496c);
  c->r[5] = c->r[18] + 110u;
  c->r[6] = c->r[17] + 4u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 102u;
  c->r[9] = 0u + 17u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08eff8f0; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
  c->r[16] = c->r[2] + 0u;
L_08eff8f4:;
  c->r[2] = c->r[16] + 0u;
L_08eff8f8:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 32u; return;
}

void librecipe_viewer_f_08eff914(CPU *c) {
  TRC(0x08eff914);
  HOOK(0x08eff914);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[21]);
  SW((c->r[29] + 20u), c->r[20]);
  SW((c->r[29] + 16u), c->r[19]);
  SW((c->r[29] + 12u), c->r[18]);
  SW((c->r[29] + 8u), c->r[17]);
  SW((c->r[29] + 4u), c->r[16]);
  c->r[17] = 0x8f00000u;
  c->r[19] = c->r[4] + 0u;
  c->r[18] = 0u + 0u;
  c->r[17] = c->r[17] + 30768u;
  c->r[16] = 0u + 9u;
L_08eff948:;
  c->r[20] = LHU(c->r[17] + 6080u);
  c->r[1] = (int32_t)c->r[20] < 10;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[21] = 0u + 122u; if (t_) goto L_08eff95c;
  }
  c->r[21] = c->r[21] + 4294967293u;
L_08eff95c:;
  c->r[31] = 0x08eff964; c->r[4] = 0u | 0x8009u; librecipe_viewer_f_08efcfac(c);
  c->r[3] = c->r[16] & 0xffffu;
  c->r[5] = c->r[21] & 0xffffu;
  c->r[3] = c->r[3] << 16;
  c->r[4] = c->r[19] + 0u;
  c->r[7] = c->r[20] + 0u;
  c->r[5] = c->r[5] | c->r[3];
  c->r[6] = 0u + 0u;
  c->r[8] = 0u + 2u;
  c->r[9] = 0u + 4294967295u;
  c->r[31] = 0x08eff990; c->r[10] = c->r[2] + 0u; librecipe_viewer_f_08efd318(c);
  c->r[18] = c->r[18] + 1u;
  c->r[3] = (int32_t)c->r[18] < 6;
  c->r[19] = c->r[2] + 0u;
  c->r[17] = c->r[17] + 2u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + 19u; if (t_) goto L_08eff948;
  }
  c->r[31] = LW(c->r[29] + 28u);
  c->r[21] = LW(c->r[29] + 24u);
  c->r[20] = LW(c->r[29] + 20u);
  c->r[19] = LW(c->r[29] + 16u);
  c->r[18] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 32u; return;
}

void librecipe_viewer_f_08eff9cc(CPU *c) {
  TRC(0x08eff9cc);
  HOOK(0x08eff9cc);
  c->r[29] = c->r[29] + 4294967232u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[22]);
  SW((c->r[29] + 20u), c->r[21]);
  SW((c->r[29] + 16u), c->r[20]);
  SW((c->r[29] + 12u), c->r[19]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  SW((c->r[29] + 0u), c->r[16]);
  c->r[2] = 0x8f10000u;
  c->r[20] = 0x8f10000u;
  c->r[3] = LHU(c->r[2] + 4294938608u);
  c->r[20] = c->r[20] + 4294938610u;
  c->r[21] = c->r[4] + 0u;
  c->r[4] = 0u + 0u;
  c->r[19] = 0x8f10000u;
  c->r[18] = 0x8f10000u;
  c->r[2] = LHU(c->r[20] + 0u);
  c->r[3] = c->r[4] + c->r[3];
  c->r[17] = 0x8f10000u;
  c->r[22] = 0x8f10000u;
  c->r[19] = c->r[19] + 4294938612u;
  c->r[4] = c->r[3] + c->r[2];
  c->r[3] = LHU(c->r[19] + 0u);
  c->r[18] = c->r[18] + 4294938614u;
  c->r[2] = LHU(c->r[18] + 0u);
  c->r[3] = c->r[4] + c->r[3];
  c->r[17] = c->r[17] + 4294938616u;
  c->r[4] = c->r[3] + c->r[2];
  c->r[3] = LHU(c->r[17] + 0u);
  c->r[22] = c->r[22] + 4294938618u;
  c->r[2] = LHU(c->r[22] + 0u);
  c->r[3] = c->r[4] + c->r[3];
  c->r[4] = c->r[29] + 36u;
  c->r[16] = c->r[3] + c->r[2];
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08effa64; c->r[6] = 0u + 24u; psp_call(c, 0x08f0348c);
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08effb6c;
  }
  c->r[2] = 0u + 6u;
  SW((c->r[29] + 36u), c->r[2]);
  c->r[2] = 0x8f10000u;
  c->r[2] = LHU(c->r[2] + 4294938608u);
  c->r[8] = 0u + 0u;
  c->r[7] = LHU(c->r[20] + 0u);
  c->r[8] = c->r[8] + c->r[2];
  c->r[2] = c->r[8] << 3;
  c->r[2] = c->r[2] - c->r[8];
  c->r[2] = c->r[2] << 4;
  c->r[2] = c->r[2] - c->r[8];
  div_(c, (int32_t)c->r[2], (int32_t)c->r[16]);
  c->r[7] = c->r[8] + c->r[7];
  c->r[6] = LHU(c->r[19] + 0u);
  c->r[5] = LHU(c->r[18] + 0u);
  c->r[4] = LHU(c->r[17] + 0u);
  c->r[6] = c->r[7] + c->r[6];
  c->r[5] = c->r[6] + c->r[5];
  c->r[4] = c->r[5] + c->r[4];
  c->r[3] = LHU(c->r[22] + 0u);
  c->r[3] = c->r[4] + c->r[3];
  c->r[2] = c->lo;
  c->r[2] = c->r[2] + 6u;
  SW((c->r[29] + 40u), c->r[2]);
  c->r[2] = c->r[7] << 3;
  c->r[2] = c->r[2] - c->r[7];
  c->r[2] = c->r[2] << 4;
  c->r[2] = c->r[2] - c->r[7];
  div_(c, (int32_t)c->r[2], (int32_t)c->r[16]);
  c->r[2] = c->lo;
  c->r[2] = c->r[2] + 6u;
  SW((c->r[29] + 44u), c->r[2]);
  c->r[2] = c->r[6] << 3;
  c->r[2] = c->r[2] - c->r[6];
  c->r[2] = c->r[2] << 4;
  c->r[2] = c->r[2] - c->r[6];
  div_(c, (int32_t)c->r[2], (int32_t)c->r[16]);
  c->r[2] = c->lo;
  c->r[2] = c->r[2] + 6u;
  SW((c->r[29] + 48u), c->r[2]);
  c->r[2] = c->r[5] << 3;
  c->r[2] = c->r[2] - c->r[5];
  c->r[2] = c->r[2] << 4;
  c->r[2] = c->r[2] - c->r[5];
  div_(c, (int32_t)c->r[2], (int32_t)c->r[16]);
  c->r[2] = c->lo;
  c->r[2] = c->r[2] + 6u;
  SW((c->r[29] + 52u), c->r[2]);
  c->r[2] = c->r[4] << 3;
  c->r[2] = c->r[2] - c->r[4];
  c->r[2] = c->r[2] << 4;
  c->r[2] = c->r[2] - c->r[4];
  div_(c, (int32_t)c->r[2], (int32_t)c->r[16]);
  c->r[2] = c->lo;
  c->r[2] = c->r[2] + 6u;
  SW((c->r[29] + 56u), c->r[2]);
  c->r[2] = c->r[3] << 3;
  c->r[2] = c->r[2] - c->r[3];
  c->r[2] = c->r[2] << 4;
  c->r[2] = c->r[2] - c->r[3];
  div_(c, (int32_t)c->r[2], (int32_t)c->r[16]);
  c->r[2] = c->lo;
  c->r[2] = c->r[2] + 6u;
  SW((c->r[29] + 60u), c->r[2]);
L_08effb6c:;
  c->r[17] = 0x8f00000u;
  c->r[18] = 0u + 0u;
  c->r[17] = c->r[17] + 30768u;
  c->r[16] = c->r[29] + 36u;
L_08effb7c:;
  c->r[2] = LHU(c->r[17] + 6080u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[18] = c->r[18] + 1u; goto L_08effbac; }
  }
  c->r[6] = LW(c->r[16] + 0u);
  c->r[2] = LW(c->r[16] + 4u);
  c->r[4] = c->r[21] + 0u;
  c->r[5] = 0u + 141u;
  c->r[8] = c->r[18] + 0u;
  c->r[31] = 0x08effba4; c->r[7] = c->r[2] - c->r[6]; librecipe_viewer_f_08effbe8(c);
  c->r[21] = c->r[2] + 0u;
  c->r[18] = c->r[18] + 1u;
L_08effbac:;
  c->r[2] = (int32_t)c->r[18] < 6;
  c->r[17] = c->r[17] + 2u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + 4u; if (t_) goto L_08effb7c;
  }
  c->r[2] = c->r[21] + 0u;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[22] = LW(c->r[29] + 24u);
  c->r[21] = LW(c->r[29] + 20u);
  c->r[20] = LW(c->r[29] + 16u);
  c->r[19] = LW(c->r[29] + 12u);
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 64u; return;
}

void librecipe_viewer_f_08effbe8(CPU *c) {
  TRC(0x08effbe8);
  HOOK(0x08effbe8);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[21]);
  SW((c->r[29] + 20u), c->r[20]);
  SW((c->r[29] + 16u), c->r[19]);
  SW((c->r[29] + 12u), c->r[18]);
  SW((c->r[29] + 8u), c->r[17]);
  c->r[21] = c->r[4] + 0u;
  c->r[20] = c->r[5] + 0u;
  c->r[19] = c->r[6] + 0u;
  c->r[18] = c->r[7] + 0u;
  c->r[17] = c->r[8] + 0u;
  c->r[4] = 0u | 0x800au;
  c->r[31] = 0x08effc24; SW((c->r[29] + 4u), c->r[16]); librecipe_viewer_f_08efcfac(c);
  c->r[16] = c->r[2] + 0u;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[21] + 0u; goto L_08effc38; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[21] + 0u; if (t_) goto L_08effc9c;
  }
L_08effc38:;
  c->r[31] = 0x08effc40; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f049f4);
  c->r[21] = c->r[2] + 0u;
  c->r[4] = c->r[21] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08effc54; c->r[6] = 0u + 0u; psp_call(c, 0x08f04a3c);
  c->r[5] = c->r[16] + 0u;
  c->r[31] = 0x08effc60; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f046cc);
  c->r[5] = 0u + 3u;
  c->r[8] = c->r[18] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 1u;
  c->r[31] = 0x08effc78; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08f0496c);
  c->r[9] = c->r[17] + 122u;
  c->r[5] = c->r[20] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08effc9c; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
L_08effc9c:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[21] = LW(c->r[29] + 24u);
  c->r[20] = LW(c->r[29] + 20u);
  c->r[19] = LW(c->r[29] + 16u);
  c->r[18] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 32u; return;
}

void librecipe_viewer_f_08effcc0(CPU *c) {
  TRC(0x08effcc0);
  HOOK(0x08effcc0);
  c->r[29] = c->r[29] + 4294967248u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  SW((c->r[29] + 16u), c->r[17]);
  SW((c->r[29] + 12u), c->r[16]);
  c->r[2] = 0x8f00000u;
  c->r[3] = LH(c->r[2] + 29960u);
  c->r[19] = c->r[4] + 0u;
  c->r[18] = c->r[5] + 0u;
  c->r[2] = 0x8f00000u;
  c->r[2] = LH(c->r[2] + 29962u);
  SH((c->r[29] + 44u), c->r[3]);
  c->r[17] = c->r[6] + 0u;
  c->r[16] = c->r[7] + 0u;
  c->r[4] = 0u + 9u;
  SH((c->r[29] + 46u), c->r[2]);
  c->r[31] = 0x08effd0c; c->r[5] = 0u + 10u; psp_call(c, 0x08f050ec);
  c->r[31] = 0x08effd14; c->r[4] = 0xff000000u; psp_call(c, 0x08f050fc);
  c->r[2] = c->r[18] + 12u;
  c->r[5] = (uint32_t)(int32_t)(int16_t)c->r[2];
  c->r[3] = LHU(c->r[16] + 0u);
  c->r[2] = 0u + 100u;
  c->r[4] = c->r[19] + 0u;
  div_(c, (int32_t)c->r[3], (int32_t)c->r[2]);
  c->r[6] = (uint32_t)(int32_t)(int16_t)c->r[17];
  c->r[8] = 0u + 6u;
  c->r[9] = 0u + 2u;
  c->r[7] = c->hi;
  c->r[31] = 0x08effd44; c->r[10] = 0u + 1u; librecipe_viewer_f_08efd4c0(c);
  c->r[19] = c->r[2] + 0u;
  c->r[31] = 0x08effd50; c->r[4] = c->r[19] + 0u; psp_call(c, 0x08f051cc);
  c->r[19] = c->r[17] << 6;
  c->r[2] = c->r[18] + 12u;
  c->r[4] = c->r[2] << 6;
  c->r[5] = c->r[19] + 0u;
  c->r[6] = 0u + 640u;
  c->r[31] = 0x08effd6c; c->r[7] = c->r[29] + 44u; psp_call(c, 0x08f0511c);
  c->r[31] = 0x08effd74;  psp_call(c, 0x08f051d4);
  c->r[7] = LHU(c->r[16] + 2u);
  c->r[3] = c->r[18] + 28u;
  c->r[5] = (uint32_t)(int32_t)(int16_t)c->r[3];
  c->r[6] = (uint32_t)(int32_t)(int16_t)c->r[17];
  c->r[4] = c->r[2] + 0u;
  c->r[8] = 0u + 6u;
  c->r[9] = 0u + 2u;
  c->r[31] = 0x08effd98; c->r[10] = 0u + 1u; librecipe_viewer_f_08efd4c0(c);
  c->r[31] = 0x08effda0; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f051cc);
  c->r[2] = c->r[18] + 28u;
  c->r[5] = c->r[19] + 0u;
  c->r[4] = c->r[2] << 6;
  c->r[6] = 0u + 640u;
  c->r[31] = 0x08effdb8; c->r[7] = c->r[29] + 44u; psp_call(c, 0x08f0511c);
  c->r[31] = 0x08effdc0;  psp_call(c, 0x08f051d4);
  c->r[7] = LHU(c->r[16] + 4u);
  c->r[3] = c->r[18] + 44u;
  c->r[5] = (uint32_t)(int32_t)(int16_t)c->r[3];
  c->r[6] = (uint32_t)(int32_t)(int16_t)c->r[17];
  c->r[4] = c->r[2] + 0u;
  c->r[8] = 0u + 6u;
  c->r[9] = 0u + 2u;
  c->r[31] = 0x08effde4; c->r[10] = 0u + 1u; librecipe_viewer_f_08efd4c0(c);
  c->r[7] = LHU(c->r[16] + 6u);
  c->r[3] = c->r[18] + 60u;
  c->r[5] = (uint32_t)(int32_t)(int16_t)c->r[3];
  c->r[6] = (uint32_t)(int32_t)(int16_t)c->r[17];
  c->r[4] = c->r[2] + 0u;
  c->r[8] = 0u + 6u;
  c->r[9] = 0u + 2u;
  c->r[31] = 0x08effe08; c->r[10] = 0u + 1u; librecipe_viewer_f_08efd4c0(c);
  c->r[4] = c->r[2] + 0u;
  c->r[2] = 0u + 58u;
  c->r[31] = 0x08effe18; SH((c->r[29] + 44u), c->r[2]); psp_call(c, 0x08f051cc);
  c->r[2] = c->r[18] + 61u;
  c->r[4] = c->r[2] << 6;
  c->r[2] = c->r[17] + 4294967295u;
  c->r[5] = c->r[2] << 6;
  c->r[6] = 0u + 640u;
  c->r[31] = 0x08effe34; c->r[7] = c->r[29] + 44u; psp_call(c, 0x08f0511c);
  c->r[31] = 0x08effe3c;  psp_call(c, 0x08f051d4);
  c->r[7] = LHU(c->r[16] + 8u);
  c->r[3] = c->r[18] + 78u;
  c->r[5] = (uint32_t)(int32_t)(int16_t)c->r[3];
  c->r[6] = (uint32_t)(int32_t)(int16_t)c->r[17];
  c->r[4] = c->r[2] + 0u;
  c->r[8] = 0u + 6u;
  c->r[9] = 0u + 2u;
  c->r[31] = 0x08effe60; c->r[10] = 0u + 1u; librecipe_viewer_f_08efd4c0(c);
  c->r[31] = LW(c->r[29] + 28u);
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 48u; return;
}

void librecipe_viewer_f_08effe7c(CPU *c) {
  TRC(0x08effe7c);
  HOOK(0x08effe7c);
  c->r[29] = c->r[29] + 4294967248u;
  SW((c->r[29] + 44u), c->r[31]);
  SW((c->r[29] + 40u), c->r[21]);
  SW((c->r[29] + 36u), c->r[20]);
  SW((c->r[29] + 32u), c->r[19]);
  SW((c->r[29] + 28u), c->r[18]);
  SW((c->r[29] + 24u), c->r[17]);
  SW((c->r[29] + 20u), c->r[16]);
  c->r[19] = c->r[4] + 0u;
  c->r[18] = c->r[5] + 0u;
  c->r[17] = c->r[6] + 0u;
  c->r[16] = c->r[7] + 0u;
  c->r[31] = 0x08effeb4; c->r[4] = 0u | 0x8001u; librecipe_viewer_f_08efcfac(c);
  c->r[21] = c->r[2] + 0u;
  c->r[31] = 0x08effec0; c->r[4] = 0u | 0x8002u; librecipe_viewer_f_08efcfac(c);
  c->r[20] = c->r[2] + 0u;
  c->r[31] = 0x08effecc; c->r[4] = 0u | 0x8032u; librecipe_viewer_f_08efcfac(c);
  c->r[4] = c->r[19] + 0u;
  c->r[10] = c->r[21] + 0u;
  c->r[11] = c->r[20] + 0u;
  SW((c->r[29] + 0u), c->r[2]);
  c->r[5] = c->r[18] + 0u;
  c->r[6] = c->r[17] + 0u;
  c->r[7] = 0u + 1u;
  c->r[8] = 0u + 4294967295u;
  c->r[31] = 0x08effef4; c->r[9] = c->r[16] + 0u; librecipe_viewer_f_08efda4c(c);
  c->r[19] = c->r[2] + 0u;
  c->r[31] = 0x08efff00; c->r[4] = 0u | 0x8009u; librecipe_viewer_f_08efcfac(c);
  c->r[20] = c->r[2] + 0u;
  c->r[31] = 0x08efff0c; c->r[4] = 0u | 0x800au; librecipe_viewer_f_08efcfac(c);
  SW((c->r[29] + 0u), c->r[20]);
  c->r[4] = c->r[19] + 0u;
  SW((c->r[29] + 4u), c->r[2]);
  c->r[5] = c->r[18] + 0u;
  c->r[6] = c->r[17] + 0u;
  c->r[7] = c->r[16] + 0u;
  c->r[8] = 0u + 0u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 1u;
  c->r[31] = 0x08efff38; c->r[11] = 0u + 0u; librecipe_viewer_f_08efdbc4(c);
  c->r[3] = LBU(c->r[16] + 5u);
  c->r[3] = c->r[3] << 30;
  c->r[3] = c->r[3] >> 31;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[31] = LW(c->r[29] + 44u); goto L_08efffd0; }
  }
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efff58; c->r[5] = 0u + 9u; psp_call(c, 0x08f0492c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 4u;
  c->r[31] = 0x08efff68; c->r[6] = 0u + 0u; psp_call(c, 0x08f04a44);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efff74; c->r[5] = 0x80000000u; psp_call(c, 0x08f049f4);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 22u;
  c->r[31] = 0x08efff8c; c->r[8] = 0u + 30u; psp_call(c, 0x08f0496c);
  c->r[5] = c->r[18] + 0u;
  c->r[6] = c->r[17] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 0u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efffb0; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efffbc; c->r[5] = 0u + 9u; psp_call(c, 0x08f04924);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efffcc; c->r[6] = 0u + 1u; psp_call(c, 0x08f04a44);
  c->r[31] = LW(c->r[29] + 44u);
L_08efffd0:;
  c->r[21] = LW(c->r[29] + 40u);
  c->r[20] = LW(c->r[29] + 36u);
  c->r[19] = LW(c->r[29] + 32u);
  c->r[18] = LW(c->r[29] + 28u);
  c->r[17] = LW(c->r[29] + 24u);
  c->r[16] = LW(c->r[29] + 20u);
  c->r[29] = c->r[29] + 48u; return;
}

void librecipe_viewer_f_08effff0(CPU *c) {
  TRC(0x08effff0);
  HOOK(0x08effff0);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[20]);
  SW((c->r[29] + 20u), c->r[19]);
  SW((c->r[29] + 16u), c->r[18]);
  SW((c->r[29] + 12u), c->r[17]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[18] = c->r[4] + 0u;
  c->r[17] = c->r[5] + 0u;
  c->r[31] = 0x08f0001c; c->r[16] = c->r[6] + 0u; psp_call(c, 0x08f0465c);
  c->r[3] = LW(c->r[2] + 0u);
  c->r[2] = 0u + 6u;
  c->r[3] = c->r[3] >> 1;
  divu_(c, c->r[3], c->r[2]);
  c->r[19] = c->hi;
  c->r[1] = (int32_t)c->r[19] < 4;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u | 0x8008u; goto L_08f00044; }
  }
  c->r[19] = c->r[2] - c->r[19];
  c->r[4] = 0u | 0x8008u;
L_08f00044:;
  c->r[31] = 0x08f0004c;  librecipe_viewer_f_08efcfac(c);
  c->r[20] = c->r[2] + 0u;
  { uint32_t a = c->r[20], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[18] + 0u; goto L_08f00060; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[18] + 0u; if (t_) goto L_08f00158;
  }
L_08f00060:;
  c->r[31] = 0x08f00068; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f049f4);
  c->r[18] = c->r[2] + 0u;
  c->r[4] = c->r[18] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08f0007c; c->r[6] = 0u + 0u; psp_call(c, 0x08f04a3c);
  c->r[5] = c->r[20] + 0u;
  c->r[31] = 0x08f00088; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f046cc);
  c->r[5] = 0u + 10u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08f000a0; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08f0496c);
  c->r[16] = c->r[16] & 0xffffu;
  c->r[3] = c->r[16] - c->r[19];
  c->r[18] = c->r[3] + 4294967294u;
  c->r[20] = c->r[17] & 0xffffu;
  c->r[3] = c->r[20] - c->r[19];
  c->r[17] = c->r[3] + 4294967294u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[17] + 0u;
  c->r[6] = c->r[18] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 0u;
  c->r[9] = 0u + 92u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08f000dc; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
  c->r[3] = c->r[20] + 16u;
  c->r[20] = c->r[3] + c->r[19];
  c->r[6] = c->r[18] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[20] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 17u;
  c->r[9] = 0u + 92u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08f00108; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
  c->r[3] = c->r[16] + 24u;
  c->r[16] = c->r[3] + c->r[19];
  c->r[5] = c->r[17] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[16] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 0u;
  c->r[9] = 0u + 108u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08f00134; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
  c->r[5] = c->r[20] + 0u;
  c->r[6] = c->r[16] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 17u;
  c->r[9] = 0u + 108u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08f00158; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
L_08f00158:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[20] = LW(c->r[29] + 24u);
  c->r[19] = LW(c->r[29] + 20u);
  c->r[18] = LW(c->r[29] + 16u);
  c->r[17] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 32u; return;
}

void librecipe_viewer_f_08f00178(CPU *c) {
  TRC(0x08f00178);
  HOOK(0x08f00178);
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
  c->r[4] = 0u | 0x8007u;
  SW((c->r[29] + 24u), c->r[16]);
  c->r[31] = 0x08f001cc; c->r[30] = c->r[19] + 4294967294u; librecipe_viewer_f_08efcfac(c);
  c->r[22] = c->r[2] + 0u;
  { uint32_t a = c->r[22], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[1] = (int32_t)c->r[18] < (int32_t)c->r[17]; goto L_08f001e0; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[23] + 0u; if (t_) goto L_08f00420;
  }
L_08f001e0:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { { int64_t p = (int64_t)(int32_t)c->r[18] * (int32_t)c->r[30]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); } goto L_08f001f4; }
  }
  c->r[16] = c->r[30] + 0u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[30] = 0u + 0u; if (t_) goto L_08f00234;
  }
L_08f001f4:;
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
L_08f00234:;
  c->r[4] = c->r[23] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08f00244; c->r[6] = 0u + 0u; psp_call(c, 0x08f04a3c);
  c->r[23] = c->r[2] + 0u;
  c->r[4] = c->r[23] + 0u;
  c->r[31] = 0x08f00254; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f049f4);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08f00260; c->r[5] = c->r[22] + 0u; psp_call(c, 0x08f046cc);
  c->r[5] = 0u + 8u;
  c->r[6] = 0u + 5u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08f00278; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0496c);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 119u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08f0029c; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
  c->r[23] = c->r[20] + c->r[19];
  c->r[6] = c->r[23] + 4294967291u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 119u;
  c->r[9] = 0u + 15u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08f002c4; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
  c->r[5] = 0u + 8u;
  c->r[8] = c->r[19] + 4294967286u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 5u;
  c->r[31] = 0x08f002dc; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08f0496c);
  c->r[6] = c->r[20] + 5u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 119u;
  c->r[9] = 0u + 5u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08f00300; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
  c->r[5] = 0u + 4u;
  c->r[6] = 0u + 5u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08f00318; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f0496c);
  c->r[19] = c->r[20] + c->r[30];
  c->r[5] = c->r[21] + 2u;
  c->r[6] = c->r[19] + 2u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 119u;
  c->r[9] = 0u + 20u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08f00340; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
  c->r[3] = c->r[19] + 4294967293u;
  c->r[5] = c->r[21] + 2u;
  c->r[6] = c->r[16] + c->r[3];
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 119u;
  c->r[9] = 0u + 35u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08f00368; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
  c->r[5] = 0u + 4u;
  c->r[8] = c->r[16] + 4294967286u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 5u;
  c->r[31] = 0x08f00380; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08f0496c);
  c->r[6] = c->r[19] + 7u;
  c->r[5] = c->r[21] + 2u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 119u;
  c->r[9] = 0u + 25u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08f003a4; c->r[11] = 0u + 0u; psp_call(c, 0x08f04964);
  c->r[31] = 0x08f003ac; c->r[19] = c->r[2] + 0u; psp_call(c, 0x08f0465c);
  c->r[31] = 0x08f003b4; c->r[16] = LW(c->r[2] + 4u); psp_call(c, 0x08f0465c);
  SW((c->r[29] + 0u), c->r[22]);
  c->r[3] = LW(c->r[29] + 76u);
  c->r[11] = LW(c->r[2] + 0u);
  c->r[6] = c->r[20] + 4294967289u;
  c->r[4] = c->r[19] + 0u;
  c->r[8] = c->r[16] + 0u;
  c->r[9] = (int32_t)0u < (int32_t)c->r[3];
  c->r[5] = c->r[21] + 0u;
  c->r[7] = 0u + 0u;
  c->r[31] = 0x08f003e0; c->r[10] = 0u + 1u; librecipe_viewer_f_08efdf34(c);
  c->r[31] = 0x08f003e8; c->r[19] = c->r[2] + 0u; psp_call(c, 0x08f0465c);
  c->r[31] = 0x08f003f0; c->r[16] = LW(c->r[2] + 4u); psp_call(c, 0x08f0465c);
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
  c->r[31] = 0x08f00420; c->r[10] = c->r[7] + 0u; librecipe_viewer_f_08efdf34(c);
L_08f00420:;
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

void librecipe_viewer_f_08f00450(CPU *c) {
  TRC(0x08f00450);
  HOOK(0x08f00450);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  SW((c->r[29] + 0u), c->r[16]);
  c->r[3] = 0x8f00000u;
  c->r[6] = LBU(c->r[3] + 30770u);
  c->r[5] = 0u + 4u;
  { uint32_t a = c->r[6], b = c->r[5]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f005d8;
  }
  c->r[3] = 0u + 3u;
  { uint32_t a = c->r[6], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0x8f10000u; goto L_08f00574; }
  }
  c->r[3] = 0u + 2u;
  { uint32_t a = c->r[6], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f10000u; goto L_08f00544; }
  }
  c->r[4] = 0u + 1u;
  { uint32_t a = c->r[6], b = c->r[4]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0x8f10000u; goto L_08f004d4; }
  }
  { uint32_t a = c->r[6], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[5] = 0x8f10000u; goto L_08f004ac; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08f00604;
  }
L_08f004ac:;
  c->r[31] = 0x08f004b4; c->r[5] = c->r[5] + 4294936556u; psp_call(c, 0x08f05a44);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00600;
  }
  c->r[3] = 0x8f00000u;
  c->r[4] = LBU(c->r[3] + 30770u);
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[4] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[3] + 30770u), c->r[4]); if (t_) goto L_08f00600;
  }
L_08f004d4:;
  c->r[3] = LW(c->r[3] + 4294936556u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0x8f10000u; goto L_08f004ec; }
  }
  c->r[3] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[3] + 30770u), c->r[5]); if (t_) goto L_08f00600;
  }
L_08f004ec:;
  c->r[2] = LW(c->r[2] + 4294936552u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f00514;
  }
  c->r[2] = 0x8f10000u;
  c->r[4] = LW(c->r[2] + 4294938620u);
  c->r[2] = 0x20000u;
  c->r[31] = 0x08f0050c; c->r[5] = c->r[2] | 0x800u; psp_call(c, 0x08f0487c);
  c->r[3] = 0x8f10000u;
  SW((c->r[3] + 4294936552u), c->r[2]);
L_08f00514:;
  c->r[2] = 0x8f10000u;
  c->r[4] = LW(c->r[2] + 4294936552u);
  c->r[5] = 0u + 0u;
  c->r[2] = 0x20000u;
  c->r[31] = 0x08f0052c; c->r[6] = c->r[2] | 0x800u; psp_call(c, 0x08f0348c);
  c->r[3] = 0x8f00000u;
  c->r[4] = LBU(c->r[3] + 30770u);
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[4] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[3] + 30770u), c->r[4]); if (t_) goto L_08f00600;
  }
L_08f00544:;
  c->r[4] = LW(c->r[2] + 4294936552u);
  c->r[5] = 0x8f10000u;
  c->r[31] = 0x08f00554; c->r[5] = c->r[5] + 4294936556u; psp_call(c, 0x08f05a4c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00600;
  }
  c->r[3] = 0x8f00000u;
  c->r[4] = LBU(c->r[3] + 30770u);
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[4] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[3] + 30770u), c->r[4]); if (t_) goto L_08f00600;
  }
L_08f00574:;
  c->r[3] = LW(c->r[3] + 4294936556u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[18] = 0u + 0u; if (t_) goto L_08f005c4;
  }
  c->r[17] = 0x8f00000u;
  c->r[17] = c->r[17] + 30768u;
  c->r[16] = 0u + 0u;
L_08f0058c:;
  SH((c->r[17] + 4032u), c->r[18]);
  c->r[2] = 0x8f10000u;
  c->r[2] = LW(c->r[2] + 4294936552u);
  c->r[5] = c->r[17] + 4032u;
  c->r[2] = c->r[2] + c->r[16];
  c->r[31] = 0x08f005a8; c->r[4] = c->r[2] + 256u; librecipe_viewer_f_08f016bc(c);
  c->r[3] = 0x8f10000u;
  c->r[3] = LW(c->r[3] + 4294936556u);
  c->r[18] = c->r[18] + 1u;
  c->r[17] = c->r[17] + 8u;
  c->r[3] = (int32_t)c->r[18] < (int32_t)c->r[3];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + 520u; if (t_) goto L_08f0058c;
  }
L_08f005c4:;
  c->r[3] = 0x8f00000u;
  c->r[4] = LBU(c->r[3] + 30770u);
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[4] + 1u;
  SB((c->r[3] + 30770u), c->r[4]);
L_08f005d8:;
  c->r[3] = 0x8f00000u;
  c->r[5] = LHU(c->r[3] + 30768u);
  c->r[4] = 0u + 16u;
  c->r[3] = 0u + 4294963215u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8f00000u;
  SH((c->r[3] + 30768u), c->r[4]);
  c->r[3] = 0x8f00000u;
  SB((c->r[3] + 30770u), 0u);
L_08f00600:;
  c->r[31] = LW(c->r[29] + 12u);
L_08f00604:;
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 16u; return;
}

void librecipe_viewer_f_08f00618(CPU *c) {
  TRC(0x08f00618);
  HOOK(0x08f00618);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  SW((c->r[29] + 16u), c->r[17]);
  c->r[31] = 0x08f00634; SW((c->r[29] + 12u), c->r[16]); psp_call(c, 0x08f048b4);
  c->r[18] = c->r[2] + 0u;
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 30778u);
  c->r[4] = 0x8f00000u;
  c->r[4] = c->r[4] + 31552u;
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] & 0x3u;
  c->r[2] = c->r[2] + 30768u;
  c->r[3] = c->r[3] << 2;
  c->r[2] = c->r[2] + c->r[3];
  c->r[17] = c->r[2] + 12u;
  c->r[31] = 0x08f00668; c->r[19] = 0u + 0u; librecipe_viewer_f_08efe214(c);
  c->r[2] = 0x8f00000u;
  c->r[4] = LW(c->r[18] + 0u);
  c->r[3] = LHU(c->r[2] + 30774u);
  c->r[2] = c->r[3] & c->r[4];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f006fc;
  }
  c->r[3] = c->r[4] & 0x50u;
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 30774u), c->r[3]);
  c->r[2] = 0x8f00000u;
  c->r[2] = LHU(c->r[2] + 30776u);
  c->r[1] = (int32_t)c->r[2] < 120;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[5] = 0u + 4u; if (t_) goto L_08f006ac;
  }
  c->r[3] = c->r[2] + 1u;
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 30776u), c->r[3]);
L_08f006ac:;
  c->r[2] = 0x8f00000u;
  c->r[4] = LHU(c->r[2] + 30776u);
  c->r[2] = 0x88880000u;
  c->r[2] = c->r[2] | 0x8889u;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[4]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = c->r[4] >> 31;
  c->r[2] = c->hi;
  c->r[2] = c->r[2] + c->r[4];
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 4);
  c->r[2] = c->r[2] + c->r[3];
  c->r[16] = c->r[5] - c->r[2];
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[16] = LW(c->r[18] + 4u); goto L_08f0072c; }
  }
  c->r[31] = 0x08f006e8;  psp_call(c, 0x08f048cc);
  c->r[4] = (c->r[2] >> 16) & 0xffffu;
  c->r[31] = 0x08f006f4; c->r[5] = c->r[16] + 0u; psp_call(c, 0x08f048c4);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00728;
  }
L_08f006fc:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = LW(c->r[18] + 0u); goto L_08f0071c; }
  }
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 30774u), 0u);
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08f00718; SH((c->r[2] + 30776u), 0u); psp_call(c, 0x08f048bc);
  c->r[3] = LW(c->r[18] + 0u);
L_08f0071c:;
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] & 0x50u;
  SH((c->r[2] + 30774u), c->r[3]);
L_08f00728:;
  c->r[16] = LW(c->r[18] + 4u);
L_08f0072c:;
  c->r[31] = 0x08f00734; c->r[4] = 0u + 1u; psp_call(c, 0x08f04f94);
  c->r[2] = c->r[2] & 0xffffu;
  c->r[2] = c->r[16] & c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 0u; goto L_08f007c0; }
  }
  c->r[2] = 0x8f00000u;
  c->r[5] = LBU(c->r[2] + 30772u);
  c->r[3] = 0u + 1u;
  c->r[4] = 0u + 1u;
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[5] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 30772u), c->r[3]);
  c->r[2] = 0x8f00000u;
  c->r[5] = LHU(c->r[2] + 30768u);
  c->r[3] = 0u + 96u;
  c->r[6] = 0u + 16u;
  c->r[2] = 0u + 4294963215u;
  c->r[2] = c->r[5] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 30768u), c->r[3]);
  c->r[31] = 0x08f00794; c->r[5] = 0xff000000u; psp_call(c, 0x08f0576c);
  c->r[31] = 0x08f0079c; c->r[4] = 0u + 25108u; psp_call(c, 0x08f05844);
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 30768u);
  c->r[2] = c->r[2] & 0xfu;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f00c30;
  }
  c->r[31] = 0x08f007b8; c->r[4] = 0u + 600u; psp_call(c, 0x08f05884);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00c30;
  }
L_08f007c0:;
  c->r[31] = 0x08f007c8;  psp_call(c, 0x08f04f94);
  c->r[2] = c->r[2] & 0xffffu;
  c->r[2] = c->r[16] & c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[16] & 0x8200u; goto L_08f0096c; }
  }
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 30768u);
  c->r[4] = 0u + 1u;
  c->r[2] = c->r[2] & 0xfu;
  { uint32_t a = c->r[2], b = c->r[4]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = LHU(c->r[17] + 0u); goto L_08f00910; }
  }
  c->r[3] = 0u + 2u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08f00850; }
  }
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08f0080c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00c30;
  }
L_08f0080c:;
  c->r[2] = LBU(c->r[2] + 30778u);
  c->r[2] = c->r[2] & 0x3u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f00c30;
  }
  c->r[3] = LHU(c->r[17] + 0u);
  c->r[2] = LHU(c->r[17] + 2u);
  c->r[31] = 0x08f0082c; c->r[4] = c->r[3] + c->r[2]; psp_call(c, 0x08f04f4c);
  c->r[2] = LW(c->r[2] + 0u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00c30;
  }
  c->r[31] = 0x08f00840; c->r[4] = 0u + 5u; librecipe_viewer_f_08f026f0(c);
  c->r[31] = 0x08f00848; c->r[4] = 0u + 25110u; psp_call(c, 0x08f05844);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00c30;
  }
L_08f00850:;
  c->r[2] = LBU(c->r[2] + 30778u);
  c->r[2] = c->r[2] & 0x3u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f10000u; goto L_08f008dc; }
  }
  { uint32_t a = c->r[2], b = c->r[4]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08f008a8; }
  }
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = LHU(c->r[17] + 0u); goto L_08f00878; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00c30;
  }
L_08f00878:;
  c->r[2] = LHU(c->r[17] + 2u);
  c->r[31] = 0x08f00884; c->r[4] = c->r[3] + c->r[2]; psp_call(c, 0x08f04f4c);
  c->r[2] = LW(c->r[2] + 0u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00c30;
  }
  c->r[31] = 0x08f00898; c->r[4] = 0u + 1u; librecipe_viewer_f_08f026f0(c);
  c->r[31] = 0x08f008a0; c->r[4] = 0u + 25114u; psp_call(c, 0x08f05844);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00c30;
  }
L_08f008a8:;
  c->r[5] = LHU(c->r[17] + 0u);
  c->r[3] = LHU(c->r[17] + 2u);
  c->r[2] = LHU(c->r[2] + 31580u);
  c->r[3] = c->r[5] + c->r[3];
  c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[2];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00c30;
  }
  c->r[31] = 0x08f008cc;  librecipe_viewer_f_08f026f0(c);
  c->r[31] = 0x08f008d4; c->r[4] = 0u + 25114u; psp_call(c, 0x08f05844);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00c30;
  }
L_08f008dc:;
  c->r[5] = LHU(c->r[17] + 0u);
  c->r[3] = LHU(c->r[17] + 2u);
  c->r[2] = LW(c->r[2] + 4294936556u);
  c->r[3] = c->r[5] + c->r[3];
  c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[2];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00c30;
  }
  c->r[31] = 0x08f00900;  librecipe_viewer_f_08f026f0(c);
  c->r[31] = 0x08f00908; c->r[4] = 0u + 25114u; psp_call(c, 0x08f05844);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00c30;
  }
L_08f00910:;
  c->r[2] = LHU(c->r[17] + 2u);
  c->r[31] = 0x08f0091c; c->r[4] = c->r[3] + c->r[2]; psp_call(c, 0x08f04f4c);
  c->r[2] = LW(c->r[2] + 0u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08f00940; }
  }
  c->r[31] = 0x08f00930; c->r[4] = 0u + 2u; librecipe_viewer_f_08f026f0(c);
  c->r[31] = 0x08f00938; c->r[4] = 0u + 25114u; psp_call(c, 0x08f05844);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00c30;
  }
L_08f00940:;
  c->r[4] = LHU(c->r[2] + 30768u);
  c->r[3] = 0u + 80u;
  c->r[2] = 0u + 4294963215u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 30768u), c->r[3]);
  c->r[31] = 0x08f00964; c->r[4] = 0u + 25107u; psp_call(c, 0x08f05844);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00c30;
  }
L_08f0096c:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[16] & 0x100u; goto L_08f00a00; }
  }
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 30768u);
  c->r[2] = 0u + 1u;
  c->r[3] = c->r[3] & 0xfu;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00c30;
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 30778u);
  c->r[3] = 0u + 3u;
  c->r[4] = c->r[4] & 0x3u;
  c->r[4] = c->r[4] + 1u;
  div_(c, (int32_t)c->r[4], (int32_t)c->r[3]);
  c->r[2] = 0u + 2u;
  c->r[3] = c->hi;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f009c8;
  }
  c->r[2] = 0x8f10000u;
  c->r[2] = LW(c->r[2] + 4294936556u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a > 0;
     if (t_) goto L_08f009c8;
  }
  c->r[3] = 0u + 0u;
L_08f009c8:;
  c->r[2] = 0x8f00000u;
  c->r[5] = LBU(c->r[2] + 30778u);
  c->r[4] = c->r[3] & 0x3u;
  c->r[3] = 0u + 4294967292u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] | c->r[4];
  SB((c->r[2] + 30778u), c->r[3]);
  c->r[31] = 0x08f009f0; c->r[19] = 0u + 1u; librecipe_viewer_f_08f01364(c);
  c->r[31] = 0x08f009f8; c->r[4] = 0u + 25115u; psp_call(c, 0x08f05844);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00c30;
  }
L_08f00a00:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = LW(c->r[18] + 12u); goto L_08f00a94; }
  }
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 30768u);
  c->r[5] = 0u + 1u;
  c->r[2] = c->r[2] & 0xfu;
  { uint32_t a = c->r[2], b = c->r[5]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00c30;
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 30778u);
  c->r[3] = 0u + 3u;
  c->r[4] = c->r[4] & 0x3u;
  c->r[4] = c->r[4] + 2u;
  div_(c, (int32_t)c->r[4], (int32_t)c->r[3]);
  c->r[2] = 0u + 2u;
  c->r[3] = c->hi;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f00a5c;
  }
  c->r[2] = 0x8f10000u;
  c->r[2] = LW(c->r[2] + 4294936556u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a > 0;
     if (t_) goto L_08f00a5c;
  }
  c->r[3] = c->r[5] + 0u;
L_08f00a5c:;
  c->r[2] = 0x8f00000u;
  c->r[5] = LBU(c->r[2] + 30778u);
  c->r[4] = c->r[3] & 0x3u;
  c->r[3] = 0u + 4294967292u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] | c->r[4];
  SB((c->r[2] + 30778u), c->r[3]);
  c->r[31] = 0x08f00a84; c->r[19] = 0u + 1u; librecipe_viewer_f_08f01364(c);
  c->r[31] = 0x08f00a8c; c->r[4] = 0u + 25115u; psp_call(c, 0x08f05844);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00c30;
  }
L_08f00a94:;
  c->r[2] = c->r[3] & 0x20u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[3] & 0x10u; goto L_08f00ad0; }
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LHU(c->r[2] + 30768u);
  c->r[3] = 0u + 64u;
  c->r[2] = 0u + 4294963215u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 30768u), c->r[3]);
  c->r[31] = 0x08f00ac8; c->r[4] = 0u + 25106u; psp_call(c, 0x08f05844);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00c30;
  }
L_08f00ad0:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[3] & 0x40u; goto L_08f00b90; }
  }
  c->r[2] = LHU(c->r[17] + 2u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[2] = LHU(c->r[17] + 0u); goto L_08f00af4; }
  }
  c->r[2] = c->r[2] + 4294967295u;
  SH((c->r[17] + 2u), c->r[2]);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[19] = 0u + 1u; if (t_) goto L_08f00c30;
  }
L_08f00af4:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[2] = c->r[16] & 0x10u; goto L_08f00b0c; }
  }
  c->r[2] = c->r[2] + 4294967295u;
  SH((c->r[17] + 0u), c->r[2]);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[19] = 0u + 1u; if (t_) goto L_08f00c30;
  }
L_08f00b0c:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00c30;
  }
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 30778u);
  c->r[2] = 0u + 2u;
  c->r[3] = c->r[3] & 0x3u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    c->r[4] = 0u + 0u; if (t_) goto L_08f00b50;
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08f00b48; }
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 50u; goto L_08f00b58; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[1] = (int32_t)c->r[4] < 8; if (t_) goto L_08f00b5c;
  }
L_08f00b48:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = LHU(c->r[2] + 31580u); if (t_) goto L_08f00b58;
  }
L_08f00b50:;
  c->r[2] = 0x8f10000u;
  c->r[4] = LW(c->r[2] + 4294936556u);
L_08f00b58:;
  c->r[1] = (int32_t)c->r[4] < 8;
L_08f00b5c:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 7u; goto L_08f00b74; }
  }
  SH((c->r[17] + 0u), 0u);
  c->r[2] = 0u + 7u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[17] + 2u), c->r[2]); if (t_) goto L_08f00b88;
  }
L_08f00b74:;
  SH((c->r[17] + 2u), c->r[2]);
  c->r[2] = LHU(c->r[17] + 2u);
  c->r[2] = c->r[4] - c->r[2];
  c->r[2] = c->r[2] + 4294967295u;
  SH((c->r[17] + 0u), c->r[2]);
L_08f00b88:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[19] = 0u + 1u; if (t_) goto L_08f00c30;
  }
L_08f00b90:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00c30;
  }
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 30778u);
  c->r[2] = 0u + 2u;
  c->r[3] = c->r[3] & 0x3u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    c->r[4] = 0u + 0u; if (t_) goto L_08f00bd4;
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08f00bcc; }
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 50u; goto L_08f00bdc; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = LHU(c->r[17] + 2u); if (t_) goto L_08f00be0;
  }
L_08f00bcc:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = LHU(c->r[2] + 31580u); if (t_) goto L_08f00bdc;
  }
L_08f00bd4:;
  c->r[2] = 0x8f10000u;
  c->r[4] = LW(c->r[2] + 4294936556u);
L_08f00bdc:;
  c->r[2] = LHU(c->r[17] + 2u);
L_08f00be0:;
  c->r[1] = (int32_t)c->r[2] < 7;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = LHU(c->r[17] + 0u); goto L_08f00bfc; }
  }
  c->r[2] = c->r[2] + 1u;
  SH((c->r[17] + 2u), c->r[2]);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[19] = 0u + 1u; if (t_) goto L_08f00c30;
  }
L_08f00bfc:;
  c->r[2] = c->r[4] + 4294967288u;
  c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[2];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[16] & 0x40u; goto L_08f00c1c; }
  }
  c->r[2] = c->r[3] + 1u;
  SH((c->r[17] + 0u), c->r[2]);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[19] = 0u + 1u; if (t_) goto L_08f00c30;
  }
L_08f00c1c:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00c30;
  }
  SH((c->r[17] + 2u), 0u);
  SH((c->r[17] + 0u), 0u);
  c->r[19] = 0u + 1u;
L_08f00c30:;
  { uint32_t a = c->r[19], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00c5c;
  }
  c->r[16] = 0x8f00000u;
  c->r[31] = 0x08f00c44; c->r[16] = c->r[16] + 30792u; librecipe_viewer_f_08f01414(c);
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 31550u), 0u);
  c->r[4] = 0u + 25106u;
  SB((c->r[16] + 1u), 0u);
  c->r[31] = 0x08f00c5c; SB((c->r[16] + 0u), 0u); psp_call(c, 0x08f05844);
L_08f00c5c:;
  c->r[31] = 0x08f00c64;  librecipe_viewer_f_08f01fbc(c);
  c->r[31] = LW(c->r[29] + 28u);
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 32u; return;
}

void librecipe_viewer_f_08f00c80(CPU *c) {
  TRC(0x08f00c80);
  HOOK(0x08f00c80);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  c->r[31] = 0x08f00c94; SW((c->r[29] + 4u), c->r[16]); psp_call(c, 0x08f048b4);
  c->r[4] = 0x8f00000u;
  c->r[16] = 0x8f00000u;
  c->r[17] = c->r[2] + 0u;
  c->r[4] = c->r[4] + 31552u;
  c->r[31] = 0x08f00cac; c->r[16] = c->r[16] + 30792u; librecipe_viewer_f_08efe214(c);
  c->r[31] = 0x08f00cb4; c->r[4] = 0u + 1u; psp_call(c, 0x08f04f94);
  c->r[3] = c->r[2] & 0xffffu;
  c->r[2] = LW(c->r[17] + 4u);
  c->r[2] = c->r[2] & c->r[3];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 0u; goto L_08f00cf8; }
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LHU(c->r[2] + 30768u);
  c->r[3] = 0u + 48u;
  c->r[2] = 0u + 4294963215u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 30768u), c->r[3]);
  c->r[31] = 0x08f00cf0; c->r[4] = 0u + 25108u; psp_call(c, 0x08f05844);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00e80;
  }
L_08f00cf8:;
  c->r[31] = 0x08f00d00;  psp_call(c, 0x08f04f94);
  c->r[3] = c->r[2] & 0xffffu;
  c->r[2] = LW(c->r[17] + 4u);
  c->r[2] = c->r[2] & c->r[3];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = LW(c->r[17] + 12u); goto L_08f00d54; }
  }
  c->r[31] = 0x08f00d1c;  librecipe_viewer_f_08f01edc(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00e80;
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 30773u);
  c->r[3] = 0u + 4u;
  c->r[2] = 0u + 4294967291u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 30773u), c->r[3]);
  c->r[31] = 0x08f00d4c; c->r[4] = 0u + 25107u; psp_call(c, 0x08f05844);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00e80;
  }
L_08f00d54:;
  c->r[2] = c->r[3] & 0x80u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[3] & 0x20u; goto L_08f00da4; }
  }
  c->r[2] = LBU(c->r[16] + 0u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = c->r[2] + 4294967295u; goto L_08f00d90; }
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LHU(c->r[2] + 30768u);
  c->r[3] = 0u + 48u;
  c->r[2] = 0u + 4294963215u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 30768u), c->r[3]); if (t_) goto L_08f00d94;
  }
L_08f00d90:;
  SB((c->r[16] + 0u), c->r[2]);
L_08f00d94:;
  c->r[31] = 0x08f00d9c; c->r[4] = 0u + 25106u; psp_call(c, 0x08f05844);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00e80;
  }
L_08f00da4:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[3] & 0x10u; goto L_08f00de4; }
  }
  c->r[17] = LBU(c->r[16] + 0u);
  c->r[31] = 0x08f00db8; c->r[4] = LBU(c->r[16] + 1u); librecipe_viewer_f_08f01e18(c);
  c->r[2] = c->r[2] + 4294967295u;
  c->r[1] = (int32_t)c->r[17] < (int32_t)c->r[2];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00e80;
  }
  c->r[2] = LBU(c->r[16] + 0u);
  c->r[4] = 0u + 25106u;
  c->r[2] = c->r[2] + 1u;
  c->r[31] = 0x08f00ddc; SB((c->r[16] + 0u), c->r[2]); psp_call(c, 0x08f05844);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00e80;
  }
L_08f00de4:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[3] & 0x40u; goto L_08f00e34; }
  }
  c->r[2] = LBU(c->r[16] + 1u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08f00e80;
  }
  c->r[31] = 0x08f00e00; c->r[4] = c->r[2] + 4294967295u; librecipe_viewer_f_08f01e18(c);
  c->r[3] = LBU(c->r[16] + 0u);
  c->r[3] = (int32_t)c->r[3] < (int32_t)c->r[2];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = LBU(c->r[16] + 1u); goto L_08f00e1c; }
  }
  c->r[2] = c->r[2] + 4294967295u;
  SB((c->r[16] + 0u), c->r[2]);
  c->r[2] = LBU(c->r[16] + 1u);
L_08f00e1c:;
  c->r[4] = 0u + 25106u;
  c->r[2] = c->r[2] + 4294967295u;
  c->r[31] = 0x08f00e2c; SB((c->r[16] + 1u), c->r[2]); psp_call(c, 0x08f05844);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00e80;
  }
L_08f00e34:;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00e80;
  }
  c->r[2] = LBU(c->r[16] + 1u);
  c->r[1] = (int32_t)c->r[2] < 6;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00e80;
  }
  c->r[31] = 0x08f00e54; c->r[4] = c->r[2] + 1u; librecipe_viewer_f_08f01e18(c);
  c->r[3] = LBU(c->r[16] + 0u);
  c->r[3] = (int32_t)c->r[3] < (int32_t)c->r[2];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = LBU(c->r[16] + 1u); goto L_08f00e70; }
  }
  c->r[2] = c->r[2] + 4294967295u;
  SB((c->r[16] + 0u), c->r[2]);
  c->r[2] = LBU(c->r[16] + 1u);
L_08f00e70:;
  c->r[4] = 0u + 25106u;
  c->r[2] = c->r[2] + 1u;
  c->r[31] = 0x08f00e80; SB((c->r[16] + 1u), c->r[2]); psp_call(c, 0x08f05844);
L_08f00e80:;
  c->r[31] = 0x08f00e88;  librecipe_viewer_f_08f01fbc(c);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 16u; return;
}

void librecipe_viewer_f_08f00e9c(CPU *c) {
  TRC(0x08f00e9c);
  HOOK(0x08f00e9c);
  c->r[29] = c->r[29] + 4294967200u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  SW((c->r[29] + 16u), c->r[17]);
  SW((c->r[29] + 12u), c->r[16]);
  c->r[3] = 0x8f00000u;
  c->r[5] = LBU(c->r[3] + 30770u);
  c->r[3] = 0u + 3u;
  { uint32_t a = c->r[5], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01084;
  }
  c->r[3] = 0u + 2u;
  { uint32_t a = c->r[5], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f0102c;
  }
  c->r[4] = 0u + 1u;
  { uint32_t a = c->r[5], b = c->r[4]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00f0c;
  }
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[5] = 0xff000000u; goto L_08f00ef0; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 28u); if (t_) goto L_08f010c4;
  }
L_08f00ef0:;
  c->r[31] = 0x08f00ef8; c->r[6] = 0u + 16u; psp_call(c, 0x08f0576c);
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 30770u);
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] + 1u;
  SB((c->r[2] + 30770u), c->r[3]);
L_08f00f0c:;
  c->r[31] = 0x08f00f14;  psp_call(c, 0x08f05774);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f010c0;
  }
  c->r[31] = 0x08f00f24;  librecipe_viewer_f_08f01edc(c);
  c->r[17] = c->r[2] + 0u;
  c->r[31] = 0x08f00f30; c->r[4] = 0u | 0x800cu; librecipe_viewer_f_08efcfac(c);
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08f00f3c; c->r[4] = 0u | 0x8012u; librecipe_viewer_f_08efcfac(c);
  c->r[4] = LHU(c->r[17] + 0u);
  c->r[5] = c->r[16] + 0u;
  c->r[31] = 0x08f00f4c; c->r[6] = c->r[2] + 0u; psp_call(c, 0x08f0578c);
  c->r[31] = 0x08f00f54;  psp_call(c, 0x08f04f8c);
  c->r[3] = 0u + 6u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u | 0x8015u; goto L_08f00fbc; }
  }
  c->r[19] = 0u + 2u;
  c->r[18] = 0u | 0x803cu;
  c->r[17] = c->r[29] + 48u;
  c->r[16] = 0u | 0x803du;
L_08f00f70:;
  c->r[31] = 0x08f00f78; c->r[4] = c->r[18] & 0xffffu; librecipe_viewer_f_08efcfac(c);
  SW((c->r[17] + 0u), c->r[2]);
  c->r[31] = 0x08f00f84; c->r[4] = c->r[16] & 0xffffu; librecipe_viewer_f_08efcfac(c);
  c->r[19] = c->r[19] + 1u;
  SW((c->r[17] + 28u), c->r[2]);
  c->r[1] = (int32_t)c->r[19] < 7;
  c->r[18] = c->r[18] + 2u;
  c->r[17] = c->r[17] + 4u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[16] = c->r[16] + 2u; if (t_) goto L_08f00f70;
  }
  c->r[31] = 0x08f00fa8; c->r[4] = 0u | 0x8015u; librecipe_viewer_f_08efcfac(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08f00fb4; c->r[5] = c->r[29] + 40u; psp_call(c, 0x08f057cc);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f00fec;
  }
L_08f00fbc:;
  c->r[31] = 0x08f00fc4;  librecipe_viewer_f_08efcfac(c);
  c->r[17] = c->r[2] + 0u;
  c->r[31] = 0x08f00fd0; c->r[4] = 0u | 0x8036u; librecipe_viewer_f_08efcfac(c);
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08f00fdc; c->r[4] = 0u | 0x8037u; librecipe_viewer_f_08efcfac(c);
  c->r[4] = c->r[17] + 0u;
  c->r[5] = c->r[16] + 0u;
  c->r[31] = 0x08f00fec; c->r[6] = c->r[2] + 0u; psp_call(c, 0x08f057ac);
L_08f00fec:;
  c->r[31] = 0x08f00ff4;  psp_call(c, 0x08f057a4);
  c->r[3] = 0x8f00000u;
  c->r[5] = LBU(c->r[3] + 30773u);
  c->r[4] = 0u + 8u;
  c->r[3] = 0u + 4294967287u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8f00000u;
  SB((c->r[3] + 30773u), c->r[4]);
  c->r[3] = 0x8f00000u;
  c->r[4] = LBU(c->r[3] + 30770u);
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[4] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[3] + 30770u), c->r[4]); if (t_) goto L_08f010c0;
  }
L_08f0102c:;
  c->r[31] = 0x08f01034;  psp_call(c, 0x08f05794);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f010c0;
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 30773u);
  c->r[5] = 0xff000000u;
  c->r[6] = 0u + 16u;
  c->r[2] = 0u & 0x1u;
  c->r[3] = c->r[2] << 3;
  c->r[2] = 0u + 4294967287u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 30773u), c->r[3]);
  c->r[31] = 0x08f01070; c->r[4] = 0u + 1u; psp_call(c, 0x08f05764);
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 30770u);
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] + 1u;
  SB((c->r[2] + 30770u), c->r[3]);
L_08f01084:;
  c->r[31] = 0x08f0108c;  psp_call(c, 0x08f05774);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f010c0;
  }
  c->r[3] = 0x8f00000u;
  SB((c->r[3] + 30770u), 0u);
  c->r[3] = 0x8f00000u;
  c->r[5] = LBU(c->r[3] + 30773u);
  c->r[3] = 0u & 0x1u;
  c->r[4] = c->r[3] << 2;
  c->r[3] = 0u + 4294967291u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8f00000u;
  SB((c->r[3] + 30773u), c->r[4]);
L_08f010c0:;
  c->r[31] = LW(c->r[29] + 28u);
L_08f010c4:;
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 96u; return;
}

void librecipe_viewer_f_08f010dc(CPU *c) {
  TRC(0x08f010dc);
  HOOK(0x08f010dc);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  SW((c->r[29] + 0u), c->r[16]);
  c->r[3] = 0x8f00000u;
  c->r[7] = LBU(c->r[3] + 30770u);
  c->r[3] = 0u + 2u;
  { uint32_t a = c->r[7], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 3u; goto L_08f01290; }
  }
  c->r[6] = 0u + 1u;
  { uint32_t a = c->r[7], b = c->r[6]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f10000u; goto L_08f011d4; }
  }
  { uint32_t a = c->r[7], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0x8f00000u; goto L_08f01120; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08f012cc;
  }
L_08f01120:;
  c->r[5] = LBU(c->r[3] + 30771u);
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[5] + 1u;
  c->r[1] = (int32_t)c->r[5] < 17;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    SB((c->r[3] + 30771u), c->r[4]); if (t_) goto L_08f01174;
  }
  c->r[3] = 0x8f00000u;
  SB((c->r[3] + 30771u), 0u);
  c->r[4] = c->r[7] + 1u;
  c->r[3] = 0x8f00000u;
  SB((c->r[3] + 30770u), c->r[4]);
  c->r[3] = 0x8f00000u;
  c->r[5] = LBU(c->r[3] + 30773u);
  c->r[3] = 0u & 0x1u;
  c->r[4] = c->r[3] << 4;
  c->r[3] = 0u + 4294967279u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[3] + 30773u), c->r[4]); if (t_) goto L_08f012c8;
  }
L_08f01174:;
  c->r[3] = 0x8f00000u;
  c->r[3] = LBU(c->r[3] + 30771u);
  c->r[3] = (c->r[3] >> 1) & 0x1u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[6] & 0x1u; goto L_08f011b0; }
  }
  c->r[3] = 0x8f00000u;
  c->r[5] = LBU(c->r[3] + 30773u);
  c->r[3] = 0u & 0x1u;
  c->r[4] = c->r[3] << 4;
  c->r[3] = 0u + 4294967279u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[3] + 30773u), c->r[4]); if (t_) goto L_08f012c8;
  }
L_08f011b0:;
  c->r[5] = c->r[3] << 4;
  c->r[3] = 0x8f00000u;
  c->r[6] = LBU(c->r[3] + 30773u);
  c->r[4] = 0u + 4294967279u;
  c->r[4] = c->r[6] & c->r[4];
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[4] | c->r[5];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[3] + 30773u), c->r[4]); if (t_) goto L_08f012c8;
  }
L_08f011d4:;
  c->r[5] = LW(c->r[2] + 4294938632u);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f0125c;
  }
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 30778u);
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] & 0x3u;
  c->r[2] = c->r[2] + 30768u;
  c->r[3] = c->r[3] << 2;
  c->r[2] = c->r[2] + c->r[3];
  c->r[3] = LHU(c->r[2] + 12u);
  c->r[2] = LHU(c->r[2] + 14u);
  c->r[16] = c->r[3] + c->r[2];
  { uint32_t t_ = c->r[5]; c->r[31] = 0x08f01210; c->r[4] = c->r[16] + 0u; psp_call(c, t_); }
  c->r[31] = 0x08f01218; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08f04f4c);
  c->r[17] = c->r[2] + 0u;
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[16] << 3;
  c->r[2] = c->r[2] + 30768u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[18] = c->r[2] + 3622u;
  c->r[4] = c->r[18] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08f01240; c->r[6] = 0u + 8u; psp_call(c, 0x08f0348c);
  c->r[2] = LW(c->r[17] + 0u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f0125c;
  }
  c->r[4] = c->r[17] + 84u;
  c->r[5] = c->r[18] + 0u;
  c->r[31] = 0x08f0125c; SH((c->r[18] + 0u), c->r[16]); librecipe_viewer_f_08f016bc(c);
L_08f0125c:;
  c->r[16] = 0x8f00000u;
  c->r[31] = 0x08f01268; c->r[16] = c->r[16] + 30792u; librecipe_viewer_f_08f01414(c);
  c->r[3] = 0x8f00000u;
  SB((c->r[3] + 31550u), 0u);
  c->r[3] = 0x8f00000u;
  c->r[4] = LBU(c->r[3] + 30770u);
  SB((c->r[16] + 1u), 0u);
  SB((c->r[16] + 0u), 0u);
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[4] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[3] + 30770u), c->r[4]); if (t_) goto L_08f012c8;
  }
L_08f01290:;
  c->r[31] = 0x08f01298;  librecipe_viewer_f_08f026f0(c);
  c->r[31] = 0x08f012a0; c->r[4] = 0u + 25114u; psp_call(c, 0x08f05844);
  c->r[3] = 0x8f00000u;
  c->r[5] = LHU(c->r[3] + 30768u);
  c->r[4] = 0u + 48u;
  c->r[3] = 0u + 4294963215u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8f00000u;
  SH((c->r[3] + 30768u), c->r[4]);
  c->r[3] = 0x8f00000u;
  SB((c->r[3] + 30770u), 0u);
L_08f012c8:;
  c->r[31] = LW(c->r[29] + 12u);
L_08f012cc:;
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 16u; return;
}

void librecipe_viewer_f_08f012e0(CPU *c) {
  TRC(0x08f012e0);
  HOOK(0x08f012e0);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[31] = 0x08f012f0; c->r[4] = 0u + 4113u; librecipe_viewer_f_08efcfac(c);
  c->r[4] = c->r[2] + 0u;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08f0135c; }
  }
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 30768u);
  c->r[2] = 0u + 2u;
  c->r[3] = c->r[3] & 0xfu;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0u + 80u; goto L_08f01340; }
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0u + 0u; goto L_08f01338; }
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0u + 160u; goto L_08f01330; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[3] = 0u + 0u; if (t_) goto L_08f01348;
  }
L_08f01330:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 229u; if (t_) goto L_08f0134c;
  }
L_08f01338:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 69u; if (t_) goto L_08f0134c;
  }
L_08f01340:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 149u; if (t_) goto L_08f0134c;
  }
L_08f01348:;
  c->r[2] = 0u + 0u;
L_08f0134c:;
  c->r[5] = c->r[3] & 0xffffu;
  c->r[31] = 0x08f01358; c->r[6] = c->r[2] & 0xffffu; psp_call(c, 0x08f0457c);
  c->r[31] = LW(c->r[29] + 12u);
L_08f0135c:;
  c->r[29] = c->r[29] + 16u; return;
}

void librecipe_viewer_f_08f01364(CPU *c) {
  TRC(0x08f01364);
  HOOK(0x08f01364);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[31] = 0x08f01374; c->r[4] = 0u + 4112u; librecipe_viewer_f_08efcfac(c);
  c->r[3] = 0x8f00000u;
  c->r[5] = LBU(c->r[3] + 30778u);
  c->r[4] = c->r[2] + 0u;
  c->r[3] = 0x8f00000u;
  c->r[6] = LBU(c->r[3] + 30768u);
  c->r[3] = 0u + 1u;
  c->r[6] = c->r[6] & 0xfu;
  { uint32_t a = c->r[6], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    c->r[5] = c->r[5] & 0x3u; if (t_) goto L_08f013a0;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[5] = 0u + 5u; if (t_) goto L_08f013b4;
  }
L_08f013a0:;
  c->r[3] = 0x8f10000u;
  c->r[3] = LW(c->r[3] + 4294936556u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08f013b4;
  }
  c->r[5] = c->r[5] + 2u;
L_08f013b4:;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08f013c8; }
  }
  c->r[31] = 0x08f013c4; c->r[6] = c->r[5] + 1u; psp_call(c, 0x08f0457c);
  c->r[31] = LW(c->r[29] + 12u);
L_08f013c8:;
  c->r[29] = c->r[29] + 16u; return;
}

void librecipe_viewer_f_08f013d0(CPU *c) {
  TRC(0x08f013d0);
  HOOK(0x08f013d0);
  c->r[1] = (int32_t)c->r[5] < (int32_t)c->r[6];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { { int64_t p = (int64_t)(int32_t)c->r[6] * (int32_t)c->r[4]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); } goto L_08f013e4; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[5] + 0u; if (t_) goto L_08f0140c;
  }
L_08f013e4:;
  c->r[2] = c->lo;
  c->r[1] = (int32_t)c->r[5] < (int32_t)c->r[2];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[5] + c->r[4]; goto L_08f013fc; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[6] + 0u; if (t_) goto L_08f0140c;
  }
L_08f013fc:;
  c->r[2] = c->r[2] + 4294967295u;
  div_(c, (int32_t)c->r[2], (int32_t)c->r[4]);
  c->r[6] = c->lo;
  c->r[2] = c->r[6] + 0u;
L_08f0140c:;
   return;
}

void librecipe_viewer_f_08f01414(CPU *c) {
  TRC(0x08f01414);
  HOOK(0x08f01414);
  c->r[29] = c->r[29] + 4294966992u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  SW((c->r[29] + 16u), c->r[17]);
  SW((c->r[29] + 12u), c->r[16]);
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 30778u);
  c->r[4] = 0x8f10000u;
  c->r[17] = 0x8f00000u;
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] & 0x3u;
  c->r[2] = c->r[2] + 30768u;
  c->r[3] = c->r[3] << 2;
  c->r[2] = c->r[2] + c->r[3];
  c->r[3] = LHU(c->r[2] + 12u);
  c->r[4] = c->r[4] + 4294938608u;
  c->r[5] = 0u + 0u;
  c->r[2] = LHU(c->r[2] + 14u);
  c->r[6] = 0u + 12u;
  c->r[17] = c->r[17] + 30792u;
  c->r[2] = c->r[3] + c->r[2];
  c->r[16] = c->r[2] & 0xffffu;
  c->r[31] = 0x08f01478; c->r[18] = 0u + 0u; psp_call(c, 0x08f0348c);
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 30778u);
  c->r[2] = 0u + 2u;
  c->r[3] = c->r[3] & 0x3u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f10000u; goto L_08f01524; }
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08f014e0; }
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[16] & 0xffffu; goto L_08f014ac; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01560;
  }
L_08f014ac:;
  c->r[1] = (int32_t)c->r[4] < 50;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01560;
  }
  c->r[31] = 0x08f014c0;  psp_call(c, 0x08f04f4c);
  c->r[3] = LW(c->r[2] + 0u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01560;
  }
  c->r[5] = c->r[2] + 84u;
  c->r[31] = 0x08f014d8; c->r[4] = c->r[17] + 6u; librecipe_viewer_f_08f0189c(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[18] = 0u + 1u; if (t_) goto L_08f01560;
  }
L_08f014e0:;
  c->r[2] = LHU(c->r[2] + 31580u);
  c->r[3] = c->r[16] & 0xffffu;
  c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[2];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01560;
  }
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] << 3;
  c->r[2] = c->r[2] + 31582u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[4] = LHU(c->r[2] + 0u);
  c->r[31] = 0x08f01510; c->r[5] = c->r[29] + 40u; psp_call(c, 0x08f0528c);
  c->r[4] = c->r[17] + 6u;
  c->r[31] = 0x08f0151c; c->r[5] = c->r[29] + 40u; librecipe_viewer_f_08f0189c(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[18] = 0u + 1u; if (t_) goto L_08f01560;
  }
L_08f01524:;
  c->r[2] = LW(c->r[2] + 4294936556u);
  c->r[3] = c->r[16] & 0xffffu;
  c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[2];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01560;
  }
  c->r[2] = c->r[3] << 6;
  c->r[2] = c->r[2] + c->r[3];
  c->r[3] = c->r[2] << 3;
  c->r[2] = 0x8f10000u;
  c->r[2] = LW(c->r[2] + 4294936552u);
  c->r[4] = c->r[17] + 6u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[31] = 0x08f0155c; c->r[5] = c->r[2] + 256u; librecipe_viewer_f_08f0189c(c);
  c->r[18] = 0u + 1u;
L_08f01560:;
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = LBU(c->r[17] + 6u); goto L_08f01580; }
  }
  c->r[4] = c->r[17] + 6u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08f01578; c->r[6] = 0u + 752u; psp_call(c, 0x08f0348c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = LBU(c->r[17] + 6u); if (t_) goto L_08f015fc;
  }
L_08f01580:;
  c->r[16] = c->r[17] + 6u;
  c->r[2] = c->r[2] & 0x7fu;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[19] = 0u + 0u; if (t_) goto L_08f015e4;
  }
  c->r[18] = c->r[16] + 0u;
L_08f01594:;
  c->r[31] = 0x08f0159c; c->r[4] = LHU(c->r[18] + 2u); psp_call(c, 0x08f05324);
  c->r[31] = 0x08f015a4; c->r[4] = c->r[2] & 0xffffu; librecipe_viewer_f_08efd238(c);
  c->r[2] = c->r[2] & 0xffffu;
  { uint32_t a = c->r[2], b = c->r[2]; (void)a; (void)b; int t_ = (int32_t)a < 0;
    if (t_) { c->r[2] = LBU(c->r[16] + 0u); goto L_08f015d0; }
  }
  c->r[3] = c->r[2] << 1;
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 30768u;
  c->r[3] = c->r[2] + c->r[3];
  c->r[2] = LHU(c->r[3] + 6080u);
  c->r[2] = c->r[2] + 1u;
  SH((c->r[3] + 6080u), c->r[2]);
  c->r[2] = LBU(c->r[16] + 0u);
L_08f015d0:;
  c->r[19] = c->r[19] + 1u;
  c->r[2] = c->r[2] & 0x7fu;
  c->r[2] = (int32_t)c->r[19] < (int32_t)c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[18] = c->r[18] + 6u; if (t_) goto L_08f01594;
  }
L_08f015e4:;
  c->r[3] = LBU(c->r[16] + 1u);
  c->r[2] = 0x8f10000u;
  c->r[3] = c->r[3] << 24;
  c->r[3] = c->r[3] >> 27;
  SH((c->r[2] + 4294938614u), c->r[3]);
  c->r[2] = LBU(c->r[17] + 6u);
L_08f015fc:;
  c->r[4] = 0u + 4u;
  c->r[6] = 0u + 7u;
  c->r[31] = 0x08f0160c; c->r[5] = c->r[2] & 0x7fu; librecipe_viewer_f_08f013d0(c);
  SH((c->r[17] + 2u), c->r[2]);
  c->r[2] = LBU(c->r[17] + 7u);
  c->r[4] = 0u + 2u;
  c->r[6] = 0u + 7u;
  c->r[2] = c->r[2] << 24;
  c->r[31] = 0x08f01628; c->r[5] = c->r[2] >> 27; librecipe_viewer_f_08f013d0(c);
  SH((c->r[17] + 4u), c->r[2]);
  c->r[31] = LW(c->r[29] + 28u);
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 304u; return;
}

void librecipe_viewer_f_08f01648(CPU *c) {
  TRC(0x08f01648);
  HOOK(0x08f01648);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  SW((c->r[29] + 0u), c->r[16]);
  c->r[17] = LHU(c->r[4] + 0u);
  c->r[16] = LHU(c->r[5] + 0u);
  c->r[31] = 0x08f0166c; c->r[4] = c->r[17] + 0u; psp_call(c, 0x08f05324);
  c->r[18] = c->r[16] & 0xffffu;
  c->r[16] = c->r[2] & 0xffffu;
  c->r[31] = 0x08f0167c; c->r[4] = c->r[18] + 0u; psp_call(c, 0x08f05324);
  c->r[3] = c->r[2] & 0xffffu;
  c->r[2] = c->r[16] & 0xffffu;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = c->r[2] - c->r[3]; goto L_08f016a4; }
  }
  c->r[31] = 0x08f01694; c->r[4] = c->r[17] + 0u; psp_call(c, 0x08f052d4);
  c->r[4] = c->r[18] + 0u;
  c->r[31] = 0x08f016a0; c->r[16] = c->r[2] + 0u; psp_call(c, 0x08f052d4);
  c->r[2] = c->r[16] - c->r[2];
L_08f016a4:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 16u; return;
}

void librecipe_viewer_f_08f016bc(CPU *c) {
  TRC(0x08f016bc);
  HOOK(0x08f016bc);
  c->r[29] = c->r[29] + 4294966992u;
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
  c->r[2] = LW(c->r[4] + 0u);
  c->r[30] = c->r[5] + 0u;
  c->r[21] = c->r[4] + 0u;
  c->r[16] = 0u + 0u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[5] = 0u + 0u; if (t_) goto L_08f01730;
  }
L_08f01700:;
  c->r[3] = LHU(c->r[4] + 12u);
  c->r[2] = c->r[16] & 0xffffu;
  c->r[2] = c->r[2] << 1;
  c->r[2] = c->r[2] + c->r[29];
  SH((c->r[2] + 52u), c->r[3]);
  c->r[2] = c->r[16] + 1u;
  c->r[16] = c->r[2] & 0xffffu;
  c->r[2] = LW(c->r[21] + 0u);
  c->r[5] = c->r[5] + 1u;
  c->r[2] = c->r[5] < c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[4] = c->r[4] + 2u; if (t_) goto L_08f01700;
  }
L_08f01730:;
  c->r[2] = LW(c->r[21] + 4u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = 0u + 0u; if (t_) goto L_08f01770;
  }
  c->r[5] = c->r[21] + 0u;
L_08f01740:;
  c->r[3] = LHU(c->r[5] + 172u);
  c->r[2] = c->r[16] & 0xffffu;
  c->r[2] = c->r[2] << 1;
  c->r[2] = c->r[2] + c->r[29];
  SH((c->r[2] + 52u), c->r[3]);
  c->r[2] = c->r[16] + 1u;
  c->r[16] = c->r[2] & 0xffffu;
  c->r[2] = LW(c->r[21] + 4u);
  c->r[4] = c->r[4] + 1u;
  c->r[2] = c->r[4] < c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[5] = c->r[5] + 2u; if (t_) goto L_08f01740;
  }
L_08f01770:;
  c->r[2] = LW(c->r[21] + 8u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = 0u + 0u; if (t_) goto L_08f017b0;
  }
  c->r[5] = c->r[21] + 0u;
L_08f01780:;
  c->r[3] = LHU(c->r[5] + 202u);
  c->r[2] = c->r[16] & 0xffffu;
  c->r[2] = c->r[2] << 1;
  c->r[2] = c->r[2] + c->r[29];
  SH((c->r[2] + 52u), c->r[3]);
  c->r[2] = c->r[16] + 1u;
  c->r[16] = c->r[2] & 0xffffu;
  c->r[2] = LW(c->r[21] + 8u);
  c->r[4] = c->r[4] + 1u;
  c->r[2] = c->r[4] < c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[5] = c->r[5] + 2u; if (t_) goto L_08f01780;
  }
L_08f017b0:;
  c->r[7] = 0x8f00000u;
  c->r[5] = c->r[16] & 0xffffu;
  c->r[4] = c->r[29] + 52u;
  c->r[6] = 0u + 2u;
  c->r[31] = 0x08f017c8; c->r[7] = c->r[7] + 5704u; psp_call(c, 0x08f034b4);
  c->r[23] = c->r[16] & 0xffffu;
  c->r[22] = 0u + 0u;
  c->r[20] = 0u + 0u;
  c->r[19] = 0u + 0u;
  { uint32_t a = c->r[23], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[17] = 0u + 0u; if (t_) goto L_08f01850;
  }
  c->r[18] = c->r[29] + 52u;
L_08f017e4:;
  c->r[16] = LHU(c->r[18] + 0u);
  c->r[31] = 0x08f017f0; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08f04cac);
  c->r[4] = c->r[22] & 0xffffu;
  c->r[3] = c->r[16] & 0xffffu;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    c->r[5] = c->r[2] & 0xffffu; if (t_) goto L_08f01824;
  }
  c->r[3] = c->r[20] + 1u;
  c->r[20] = c->r[3] & 0xffffu;
  c->r[3] = c->r[5] - c->r[20];
  c->r[3] = c->r[3] & 0xffffu;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[17] = c->r[17] + 1u; goto L_08f01844; }
  }
  c->r[3] = c->r[19] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[19] = c->r[3] & 0xffffu; if (t_) goto L_08f01840;
  }
L_08f01824:;
  c->r[3] = c->r[5] & 0xffffu;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[22] = c->r[16] & 0xffffu; goto L_08f0183c; }
  }
  c->r[3] = c->r[19] + 1u;
  c->r[19] = c->r[3] & 0xffffu;
  c->r[22] = c->r[16] & 0xffffu;
L_08f0183c:;
  c->r[20] = 0u + 0u;
L_08f01840:;
  c->r[17] = c->r[17] + 1u;
L_08f01844:;
  c->r[3] = (int32_t)c->r[17] < (int32_t)c->r[23];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[18] = c->r[18] + 2u; if (t_) goto L_08f017e4;
  }
L_08f01850:;
  c->r[5] = LW(c->r[21] + 0u);
  c->r[4] = LW(c->r[21] + 4u);
  c->r[3] = LW(c->r[21] + 8u);
  c->r[4] = c->r[5] + c->r[4];
  c->r[3] = c->r[3] + c->r[4];
  SB((c->r[30] + 6u), c->r[3]);
  SB((c->r[30] + 5u), c->r[19]);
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
  c->r[29] = c->r[29] + 304u; return;
}

void librecipe_viewer_f_08f0189c(CPU *c) {
  TRC(0x08f0189c);
  HOOK(0x08f0189c);
  c->r[29] = c->r[29] + 4294964544u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[22]);
  SW((c->r[29] + 20u), c->r[21]);
  SW((c->r[29] + 16u), c->r[20]);
  SW((c->r[29] + 12u), c->r[19]);
  SW((c->r[29] + 8u), c->r[18]);
  c->r[21] = c->r[4] + 0u;
  SW((c->r[29] + 4u), c->r[17]);
  c->r[4] = c->r[29] + 2488u;
  c->r[6] = 0u + 264u;
  c->r[31] = 0x08f018d0; SW((c->r[29] + 0u), c->r[16]); psp_call(c, 0x08f0349c);
  c->r[5] = LW(c->r[29] + 2488u);
  c->r[7] = 0x8f00000u;
  c->r[4] = c->r[29] + 2500u;
  c->r[6] = 0u + 2u;
  c->r[31] = 0x08f018e8; c->r[7] = c->r[7] + 5704u; psp_call(c, 0x08f034b4);
  c->r[5] = LW(c->r[29] + 2492u);
  c->r[7] = 0x8f00000u;
  c->r[4] = c->r[29] + 2660u;
  c->r[6] = 0u + 2u;
  c->r[31] = 0x08f01900; c->r[7] = c->r[7] + 5704u; psp_call(c, 0x08f034b4);
  c->r[5] = LW(c->r[29] + 2496u);
  c->r[7] = 0x8f00000u;
  c->r[4] = c->r[29] + 2690u;
  c->r[6] = 0u + 2u;
  c->r[31] = 0x08f01918; c->r[7] = c->r[7] + 5704u; psp_call(c, 0x08f034b4);
  c->r[4] = c->r[21] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08f01928; c->r[6] = 0u + 752u; psp_call(c, 0x08f0348c);
  c->r[4] = c->r[29] + 36u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08f01938; c->r[6] = 0u + 2452u; psp_call(c, 0x08f0348c);
  c->r[4] = LW(c->r[29] + 2488u);
  c->r[5] = LBU(c->r[21] + 0u);
  c->r[3] = 0u + 4294967168u;
  c->r[4] = c->r[4] & 0x7fu;
  c->r[3] = c->r[5] & c->r[3];
  c->r[3] = c->r[3] | c->r[4];
  SB((c->r[21] + 0u), c->r[3]);
  c->r[3] = LW(c->r[29] + 2488u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[20] = 0u + 0u; if (t_) goto L_08f01a6c;
  }
  c->r[18] = c->r[21] + 0u;
  c->r[17] = c->r[29] + 2488u;
L_08f01968:;
  c->r[19] = LHU(c->r[17] + 12u);
  c->r[16] = c->r[18] + 2u;
  c->r[31] = 0x08f01978; c->r[4] = c->r[19] + 0u; psp_call(c, 0x08f04cac);
  c->r[22] = c->r[2] + 0u;
  c->r[4] = 0u | 0x8031u;
  c->r[31] = 0x08f01988; SH((c->r[16] + 0u), c->r[19]); librecipe_viewer_f_08efcfac(c);
  c->r[4] = c->r[19] + 0u;
  c->r[31] = 0x08f01994; c->r[5] = c->r[2] + 0u; librecipe_viewer_f_08efd178(c);
  SH((c->r[16] + 2u), c->r[2]);
  c->r[3] = LHU(c->r[16] + 2u);
  c->r[3] = c->r[3] + c->r[29];
  c->r[3] = LBU(c->r[3] + 36u);
  c->r[22] = c->r[22] - c->r[3];
  { uint32_t a = c->r[22], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[4] = c->r[19] & 0xffffu; goto L_08f019e0; }
  }
  c->r[5] = LBU(c->r[16] + 5u);
  c->r[3] = 0u + 4294967293u;
  c->r[4] = 0u + 2u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[3] = c->r[3] | c->r[4];
  SB((c->r[16] + 5u), c->r[3]);
  c->r[3] = LHU(c->r[16] + 2u);
  c->r[4] = c->r[3] + c->r[29];
  c->r[3] = LBU(c->r[4] + 36u);
  c->r[3] = c->r[3] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[4] + 36u), c->r[3]); if (t_) goto L_08f01a54;
  }
L_08f019e0:;
  c->r[31] = 0x08f019e8;  librecipe_viewer_f_08efd2a0(c);
  c->r[3] = c->r[22] + c->r[2];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[3] = 0u & 0x1u; goto L_08f01a3c; }
  }
  c->r[5] = LBU(c->r[16] + 5u);
  c->r[3] = 0u + 4294967293u;
  c->r[4] = 0u + 2u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[3] = c->r[3] | c->r[4];
  SB((c->r[16] + 5u), c->r[3]);
  c->r[5] = LBU(c->r[16] + 4u);
  c->r[3] = 0u + 4294967167u;
  c->r[4] = 0u + 128u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[3] = c->r[3] | c->r[4];
  SB((c->r[16] + 4u), c->r[3]);
  c->r[3] = LHU(c->r[16] + 2u);
  c->r[4] = c->r[3] + c->r[29];
  c->r[3] = LBU(c->r[4] + 36u);
  c->r[3] = c->r[3] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[4] + 36u), c->r[3]); if (t_) goto L_08f01a54;
  }
L_08f01a3c:;
  c->r[4] = c->r[3] << 1;
  c->r[5] = LBU(c->r[16] + 5u);
  c->r[3] = 0u + 4294967293u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[3] = c->r[3] | c->r[4];
  SB((c->r[16] + 5u), c->r[3]);
L_08f01a54:;
  c->r[3] = LW(c->r[29] + 2488u);
  c->r[20] = c->r[20] + 1u;
  c->r[18] = c->r[18] + 6u;
  c->r[3] = c->r[20] < c->r[3];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 2u; if (t_) goto L_08f01968;
  }
L_08f01a6c:;
  c->r[4] = LW(c->r[29] + 2492u);
  c->r[5] = LHU(c->r[21] + 0u);
  c->r[3] = 0u + 4294965375u;
  c->r[4] = c->r[4] & 0xfu;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[4] << 7;
  c->r[3] = c->r[3] | c->r[4];
  SH((c->r[21] + 0u), c->r[3]);
  c->r[3] = LW(c->r[29] + 2492u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = 0u + 0u; if (t_) goto L_08f01ba4;
  }
  c->r[19] = c->r[21] + 0u;
  c->r[18] = c->r[29] + 2488u;
L_08f01aa0:;
  c->r[20] = LHU(c->r[18] + 172u);
  c->r[16] = c->r[19] + 482u;
  c->r[31] = 0x08f01ab0; c->r[4] = c->r[20] + 0u; psp_call(c, 0x08f04cac);
  c->r[22] = c->r[2] + 0u;
  c->r[4] = 0u | 0x8031u;
  c->r[31] = 0x08f01ac0; SH((c->r[16] + 0u), c->r[20]); librecipe_viewer_f_08efcfac(c);
  c->r[4] = c->r[20] + 0u;
  c->r[31] = 0x08f01acc; c->r[5] = c->r[2] + 0u; librecipe_viewer_f_08efd178(c);
  SH((c->r[16] + 2u), c->r[2]);
  c->r[3] = LHU(c->r[16] + 2u);
  c->r[3] = c->r[3] + c->r[29];
  c->r[3] = LBU(c->r[3] + 36u);
  c->r[22] = c->r[22] - c->r[3];
  { uint32_t a = c->r[22], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[4] = c->r[20] & 0xffffu; goto L_08f01b18; }
  }
  c->r[5] = LBU(c->r[16] + 5u);
  c->r[3] = 0u + 4294967293u;
  c->r[4] = 0u + 2u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[3] = c->r[3] | c->r[4];
  SB((c->r[16] + 5u), c->r[3]);
  c->r[3] = LHU(c->r[16] + 2u);
  c->r[4] = c->r[3] + c->r[29];
  c->r[3] = LBU(c->r[4] + 36u);
  c->r[3] = c->r[3] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[4] + 36u), c->r[3]); if (t_) goto L_08f01b8c;
  }
L_08f01b18:;
  c->r[31] = 0x08f01b20;  librecipe_viewer_f_08efd2a0(c);
  c->r[3] = c->r[22] + c->r[2];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[3] = 0u & 0x1u; goto L_08f01b74; }
  }
  c->r[5] = LBU(c->r[16] + 5u);
  c->r[3] = 0u + 4294967293u;
  c->r[4] = 0u + 2u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[3] = c->r[3] | c->r[4];
  SB((c->r[16] + 5u), c->r[3]);
  c->r[5] = LBU(c->r[16] + 4u);
  c->r[3] = 0u + 4294967167u;
  c->r[4] = 0u + 128u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[3] = c->r[3] | c->r[4];
  SB((c->r[16] + 4u), c->r[3]);
  c->r[3] = LHU(c->r[16] + 2u);
  c->r[4] = c->r[3] + c->r[29];
  c->r[3] = LBU(c->r[4] + 36u);
  c->r[3] = c->r[3] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[4] + 36u), c->r[3]); if (t_) goto L_08f01b8c;
  }
L_08f01b74:;
  c->r[4] = c->r[3] << 1;
  c->r[5] = LBU(c->r[16] + 5u);
  c->r[3] = 0u + 4294967293u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[3] = c->r[3] | c->r[4];
  SB((c->r[16] + 5u), c->r[3]);
L_08f01b8c:;
  c->r[3] = LW(c->r[29] + 2492u);
  c->r[17] = c->r[17] + 1u;
  c->r[19] = c->r[19] + 6u;
  c->r[3] = c->r[17] < c->r[3];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[18] = c->r[18] + 2u; if (t_) goto L_08f01aa0;
  }
L_08f01ba4:;
  c->r[4] = LW(c->r[29] + 2496u);
  c->r[5] = LBU(c->r[21] + 1u);
  c->r[3] = 0u + 4294967047u;
  c->r[4] = c->r[4] & 0x1fu;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[4] << 3;
  c->r[3] = c->r[3] | c->r[4];
  SB((c->r[21] + 1u), c->r[3]);
  c->r[3] = LW(c->r[29] + 2496u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[18] = 0u + 0u; if (t_) goto L_08f01cd8;
  }
  c->r[19] = c->r[29] + 2488u;
L_08f01bd4:;
  c->r[20] = LHU(c->r[19] + 202u);
  c->r[17] = c->r[21] + 572u;
  c->r[31] = 0x08f01be4; c->r[4] = c->r[20] + 0u; psp_call(c, 0x08f04cac);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = 0u | 0x8031u;
  c->r[31] = 0x08f01bf4; SH((c->r[17] + 0u), c->r[20]); librecipe_viewer_f_08efcfac(c);
  c->r[4] = c->r[20] + 0u;
  c->r[31] = 0x08f01c00; c->r[5] = c->r[2] + 0u; librecipe_viewer_f_08efd178(c);
  SH((c->r[17] + 2u), c->r[2]);
  c->r[3] = LHU(c->r[17] + 2u);
  c->r[3] = c->r[3] + c->r[29];
  c->r[3] = LBU(c->r[3] + 36u);
  c->r[16] = c->r[16] - c->r[3];
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[4] = c->r[20] & 0xffffu; goto L_08f01c4c; }
  }
  c->r[5] = LBU(c->r[17] + 5u);
  c->r[3] = 0u + 4294967293u;
  c->r[4] = 0u + 2u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[3] = c->r[3] | c->r[4];
  SB((c->r[17] + 5u), c->r[3]);
  c->r[3] = LHU(c->r[17] + 2u);
  c->r[4] = c->r[3] + c->r[29];
  c->r[3] = LBU(c->r[4] + 36u);
  c->r[3] = c->r[3] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[4] + 36u), c->r[3]); if (t_) goto L_08f01cc0;
  }
L_08f01c4c:;
  c->r[31] = 0x08f01c54;  librecipe_viewer_f_08efd2a0(c);
  c->r[3] = c->r[16] + c->r[2];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[3] = 0u & 0x1u; goto L_08f01ca8; }
  }
  c->r[5] = LBU(c->r[17] + 5u);
  c->r[3] = 0u + 4294967293u;
  c->r[4] = 0u + 2u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[3] = c->r[3] | c->r[4];
  SB((c->r[17] + 5u), c->r[3]);
  c->r[5] = LBU(c->r[17] + 4u);
  c->r[3] = 0u + 4294967167u;
  c->r[4] = 0u + 128u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[3] = c->r[3] | c->r[4];
  SB((c->r[17] + 4u), c->r[3]);
  c->r[3] = LHU(c->r[17] + 2u);
  c->r[4] = c->r[3] + c->r[29];
  c->r[3] = LBU(c->r[4] + 36u);
  c->r[3] = c->r[3] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[4] + 36u), c->r[3]); if (t_) goto L_08f01cc0;
  }
L_08f01ca8:;
  c->r[4] = c->r[3] << 1;
  c->r[5] = LBU(c->r[17] + 5u);
  c->r[3] = 0u + 4294967293u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[3] = c->r[3] | c->r[4];
  SB((c->r[17] + 5u), c->r[3]);
L_08f01cc0:;
  c->r[3] = LW(c->r[29] + 2496u);
  c->r[18] = c->r[18] + 1u;
  c->r[21] = c->r[21] + 6u;
  c->r[3] = c->r[18] < c->r[3];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[19] = c->r[19] + 2u; if (t_) goto L_08f01bd4;
  }
L_08f01cd8:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[22] = LW(c->r[29] + 24u);
  c->r[21] = LW(c->r[29] + 20u);
  c->r[20] = LW(c->r[29] + 16u);
  c->r[19] = LW(c->r[29] + 12u);
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 2752u; return;
}

void librecipe_viewer_f_08f01d00(CPU *c) {
  TRC(0x08f01d00);
  HOOK(0x08f01d00);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 30778u);
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] & 0x3u;
  c->r[2] = c->r[2] + 30768u;
  c->r[3] = c->r[3] << 2;
  c->r[2] = c->r[2] + c->r[3];
  c->r[3] = LHU(c->r[2] + 12u);
  c->r[2] = LHU(c->r[2] + 14u);
  c->r[16] = c->r[3] + c->r[2];
  c->r[31] = 0x08f01d3c; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08f04f4c);
  c->r[3] = 0x8f10000u;
  c->r[4] = c->r[16] << 3;
  c->r[3] = c->r[3] + 4294936156u;
  SW((c->r[2] + 0u), 0u);
  c->r[3] = c->r[3] + c->r[4];
  SB((c->r[3] + 0u), 0u);
  c->r[3] = 0x8f10000u;
  c->r[3] = c->r[3] + 4294936155u;
  c->r[3] = c->r[3] + c->r[4];
  SB((c->r[3] + 0u), 0u);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void librecipe_viewer_f_08f01d74(CPU *c) {
  TRC(0x08f01d74);
  HOOK(0x08f01d74);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 30778u);
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] & 0x3u;
  c->r[2] = c->r[2] + 30768u;
  c->r[3] = c->r[3] << 2;
  c->r[2] = c->r[2] + c->r[3];
  c->r[3] = LHU(c->r[2] + 12u);
  c->r[2] = LHU(c->r[2] + 14u);
  c->r[31] = 0x08f01dac; c->r[4] = c->r[3] + c->r[2]; psp_call(c, 0x08f04f4c);
  c->r[3] = LW(c->r[2] + 0u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = c->r[2] + 0u; if (t_) goto L_08f01e08;
  }
  c->r[31] = 0x08f01dc0; c->r[4] = 0u | 0x8033u; librecipe_viewer_f_08efcfac(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08f01dcc; c->r[5] = 0u + 128u; psp_call(c, 0x08f05054);
  c->r[4] = c->r[16] + 4u;
  c->r[5] = c->r[2] + 0u;
  c->r[6] = 0u + 16u;
  c->r[31] = 0x08f01de0; c->r[7] = 0u + 0u; librecipe_viewer_f_08f02228(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08f01e0c; }
  }
  c->r[3] = 0x8f00000u;
  c->r[5] = LBU(c->r[3] + 30772u);
  c->r[4] = 0u + 2u;
  c->r[3] = 0u + 4294967293u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8f00000u;
  SB((c->r[3] + 30772u), c->r[4]);
L_08f01e08:;
  c->r[31] = LW(c->r[29] + 12u);
L_08f01e0c:;
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void librecipe_viewer_f_08f01e18(CPU *c) {
  TRC(0x08f01e18);
  HOOK(0x08f01e18);
  c->r[5] = 0x8f00000u;
  c->r[3] = 0u + 6u;
  c->r[5] = c->r[5] + 30792u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 7u; if (t_) goto L_08f01eb8;
  }
  c->r[3] = 0u + 5u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = LBU(c->r[5] + 7u); goto L_08f01ea4; }
  }
  c->r[3] = 0u + 4u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = LHU(c->r[5] + 4u); goto L_08f01ec4; }
  }
  c->r[3] = 0u + 3u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = LBU(c->r[5] + 6u); goto L_08f01e7c; }
  }
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = (int32_t)a < 0;
     if (t_) goto L_08f01ec4;
  }
  c->r[3] = (int32_t)c->r[4] < 3;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = LHU(c->r[5] + 2u); goto L_08f01ec4; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01ec4;
  }
  c->r[2] = LHU(c->r[5] + 2u);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01ec4;
  }
  c->r[2] = LBU(c->r[5] + 6u);
L_08f01e7c:;
  c->r[3] = LHU(c->r[5] + 2u);
  c->r[4] = c->r[2] & 0x7fu;
  c->r[2] = c->r[3] << 1;
  c->r[2] = c->r[2] + c->r[3];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[4] - c->r[2]; if (t_) goto L_08f01ec4;
  }
  c->r[2] = LHU(c->r[5] + 4u);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01ec4;
  }
  c->r[3] = LBU(c->r[5] + 7u);
L_08f01ea4:;
  c->r[2] = LHU(c->r[5] + 4u);
  c->r[3] = c->r[3] << 24;
  c->r[3] = c->r[3] >> 27;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[3] - c->r[2]; if (t_) goto L_08f01ec4;
  }
L_08f01eb8:;
  c->r[2] = LHU(c->r[5] + 6u);
  c->r[2] = c->r[2] << 21;
  c->r[2] = c->r[2] >> 28;
L_08f01ec4:;
  c->r[1] = (int32_t)c->r[2] < 7;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01ed4;
  }
  c->r[2] = 0u + 7u;
L_08f01ed4:;
   return;
}

void librecipe_viewer_f_08f01edc(CPU *c) {
  TRC(0x08f01edc);
  HOOK(0x08f01edc);
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 30792u;
  c->r[7] = LBU(c->r[3] + 1u);
  c->r[1] = (int32_t)c->r[7] < 4;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08f01f34;
  }
  c->r[6] = LHU(c->r[3] + 2u);
  c->r[4] = LBU(c->r[3] + 6u);
  c->r[5] = LBU(c->r[3] + 0u);
  { int64_t p = (int64_t)(int32_t)c->r[7] * (int32_t)c->r[6]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[4] = c->r[4] & 0x7fu;
  c->r[6] = c->lo;
  c->r[5] = c->r[5] + c->r[6];
  c->r[1] = (int32_t)c->r[5] < (int32_t)c->r[4];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01fb4;
  }
  c->r[2] = c->r[5] << 1;
  c->r[2] = c->r[2] + c->r[5];
  c->r[2] = c->r[2] << 1;
  c->r[2] = c->r[3] + c->r[2];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[2] + 8u; if (t_) goto L_08f01fb4;
  }
L_08f01f34:;
  c->r[7] = c->r[7] + 4294967292u;
  c->r[1] = (int32_t)c->r[7] < 2;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = LHU(c->r[3] + 6u); goto L_08f01f88; }
  }
  c->r[6] = LHU(c->r[3] + 4u);
  c->r[4] = LBU(c->r[3] + 7u);
  c->r[5] = LBU(c->r[3] + 0u);
  { int64_t p = (int64_t)(int32_t)c->r[7] * (int32_t)c->r[6]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[4] = c->r[4] << 24;
  c->r[4] = c->r[4] >> 27;
  c->r[6] = c->lo;
  c->r[5] = c->r[5] + c->r[6];
  c->r[1] = (int32_t)c->r[5] < (int32_t)c->r[4];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01fb4;
  }
  c->r[2] = c->r[5] << 1;
  c->r[2] = c->r[2] + c->r[5];
  c->r[2] = c->r[2] << 1;
  c->r[2] = c->r[3] + c->r[2];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[2] + 578u; if (t_) goto L_08f01fb4;
  }
L_08f01f88:;
  c->r[5] = LBU(c->r[3] + 0u);
  c->r[4] = c->r[4] << 21;
  c->r[4] = c->r[4] >> 28;
  c->r[1] = (int32_t)c->r[5] < (int32_t)c->r[4];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01fb4;
  }
  c->r[2] = c->r[5] << 1;
  c->r[2] = c->r[2] + c->r[5];
  c->r[2] = c->r[2] << 1;
  c->r[2] = c->r[3] + c->r[2];
  c->r[2] = c->r[2] + 488u;
L_08f01fb4:;
   return;
}

void librecipe_viewer_f_08f01fbc(CPU *c) {
  TRC(0x08f01fbc);
  HOOK(0x08f01fbc);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[31] = 0x08f01fcc;  librecipe_viewer_f_08f01edc(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08f01ffc; }
  }
  c->r[3] = 0x8f00000u;
  c->r[4] = LHU(c->r[2] + 0u);
  c->r[3] = LW(c->r[3] + 31552u);
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f01ff8;
  }
  c->r[3] = 0x8f00000u;
  SW((c->r[3] + 31552u), c->r[4]);
  c->r[3] = 0x8f00000u;
  SW((c->r[3] + 31560u), 0u);
L_08f01ff8:;
  c->r[31] = LW(c->r[29] + 12u);
L_08f01ffc:;
  c->r[29] = c->r[29] + 16u; return;
}

void librecipe_viewer_f_08f02004(CPU *c) {
  TRC(0x08f02004);
  HOOK(0x08f02004);
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 30798u;
  c->r[5] = LBU(c->r[3] + 0u);
  c->r[4] = LBU(c->r[3] + 1u);
  c->r[5] = c->r[5] & 0x7fu;
  c->r[3] = LHU(c->r[3] + 0u);
  c->r[4] = c->r[4] << 24;
  c->r[4] = c->r[4] >> 27;
  c->r[3] = c->r[3] << 21;
  c->r[4] = c->r[5] + c->r[4];
  c->r[3] = c->r[3] >> 28;
  c->r[7] = c->r[3] + c->r[4];
  c->r[3] = 0x8f00000u;
  c->r[3] = LBU(c->r[3] + 31550u);
  c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[7];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f020a8;
  }
  c->r[3] = 0x88880000u;
  c->r[3] = c->r[3] | 0x8889u;
  { int64_t p = (int64_t)(int32_t)c->r[3] * (int32_t)c->r[7]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[4] = c->r[7] >> 31;
  c->r[1] = (int32_t)c->r[7] < 15;
  c->r[3] = c->hi;
  c->r[3] = c->r[3] + c->r[7];
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 3);
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[3] = c->r[3] + c->r[4]; if (t_) goto L_08f02074;
  }
  c->r[3] = 0u + 1u;
L_08f02074:;
  c->r[6] = c->r[3] & 0xffu;
  c->r[3] = 0x8f00000u;
  c->r[5] = LBU(c->r[3] + 31550u);
  c->r[4] = 0x8f00000u;
  c->r[5] = c->r[5] + c->r[6];
  c->r[3] = 0x8f00000u;
  SB((c->r[4] + 31550u), c->r[5]);
  c->r[3] = LBU(c->r[3] + 31550u);
  c->r[1] = (int32_t)c->r[7] < (int32_t)c->r[3];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f020a8;
  }
  c->r[3] = 0x8f00000u;
  SB((c->r[3] + 31550u), c->r[7]);
L_08f020a8:;
   return;
}

void librecipe_viewer_f_08f020b0(CPU *c) {
  TRC(0x08f020b0);
  HOOK(0x08f020b0);
  c->r[29] = c->r[29] + 4294967008u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  SW((c->r[29] + 0u), c->r[16]);
  c->r[3] = 0x8f00000u;
  c->r[4] = LBU(c->r[3] + 30778u);
  c->r[16] = 0u + 0u;
  c->r[17] = 0u + 0u;
  c->r[3] = 0x8f00000u;
  c->r[6] = c->r[4] & 0x3u;
  c->r[3] = c->r[3] + 30768u;
  c->r[4] = c->r[6] << 2;
  c->r[3] = c->r[3] + c->r[4];
  c->r[5] = LHU(c->r[3] + 12u);
  c->r[4] = LHU(c->r[3] + 14u);
  c->r[4] = c->r[5] + c->r[4];
  c->r[3] = 0u + 2u;
  { uint32_t a = c->r[6], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    c->r[4] = c->r[4] & 0xffffu; if (t_) goto L_08f0219c;
  }
  c->r[3] = 0u + 1u;
  { uint32_t a = c->r[6], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0x8f00000u; goto L_08f02158; }
  }
  { uint32_t a = c->r[6], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[4] & 0xffffu; goto L_08f0211c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f021ec;
  }
L_08f0211c:;
  c->r[1] = (int32_t)c->r[4] < 50;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f021ec;
  }
  c->r[31] = 0x08f02130;  psp_call(c, 0x08f04f4c);
  c->r[3] = LW(c->r[2] + 0u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[18] = c->r[2] + 0u; if (t_) goto L_08f021ec;
  }
  c->r[4] = c->r[29] + 24u;
  c->r[5] = c->r[18] + 84u;
  c->r[31] = 0x08f0214c; c->r[6] = 0u + 264u; psp_call(c, 0x08f0349c);
  c->r[16] = c->r[18] + 4u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = 0u + 1u; if (t_) goto L_08f021ec;
  }
L_08f02158:;
  c->r[3] = LHU(c->r[3] + 31580u);
  c->r[4] = c->r[4] & 0xffffu;
  c->r[1] = (int32_t)c->r[4] < (int32_t)c->r[3];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f021ec;
  }
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[4] << 3;
  c->r[2] = c->r[2] + 31582u;
  c->r[16] = c->r[2] + c->r[3];
  c->r[4] = LHU(c->r[16] + 0u);
  c->r[31] = 0x08f02188; c->r[5] = c->r[29] + 24u; psp_call(c, 0x08f0528c);
  c->r[31] = 0x08f02190; c->r[4] = LHU(c->r[16] + 0u); psp_call(c, 0x08f05284);
  c->r[16] = c->r[2] + 0u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = 0u + 1u; if (t_) goto L_08f021ec;
  }
L_08f0219c:;
  c->r[3] = 0x8f10000u;
  c->r[3] = LW(c->r[3] + 4294936556u);
  c->r[4] = c->r[4] & 0xffffu;
  c->r[1] = (int32_t)c->r[4] < (int32_t)c->r[3];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f021ec;
  }
  c->r[2] = c->r[4] << 6;
  c->r[2] = c->r[2] + c->r[4];
  c->r[16] = c->r[2] << 3;
  c->r[2] = 0x8f10000u;
  c->r[2] = LW(c->r[2] + 4294936552u);
  c->r[4] = c->r[29] + 24u;
  c->r[6] = 0u + 264u;
  c->r[2] = c->r[2] + c->r[16];
  c->r[31] = 0x08f021dc; c->r[5] = c->r[2] + 256u; psp_call(c, 0x08f0349c);
  c->r[3] = 0x8f10000u;
  c->r[3] = LW(c->r[3] + 4294936552u);
  c->r[17] = 0u + 1u;
  c->r[16] = c->r[3] + c->r[16];
L_08f021ec:;
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08f02214; }
  }
  c->r[3] = 0x8f10000u;
  c->r[3] = LW(c->r[3] + 4294938636u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f02210;
  }
  c->r[5] = c->r[16] + 0u;
  { uint32_t t_ = c->r[3]; c->r[31] = 0x08f02210; c->r[4] = c->r[29] + 24u; psp_call(c, t_); }
L_08f02210:;
  c->r[31] = LW(c->r[29] + 12u);
L_08f02214:;
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 288u; return;
}

void librecipe_viewer_f_08f02228(CPU *c) {
  TRC(0x08f02228);
  HOOK(0x08f02228);
  c->r[29] = c->r[29] + 4294967248u;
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
  c->r[22] = 0x8f00000u;
  c->r[21] = c->r[4] + 0u;
  c->r[23] = c->r[5] + 0u;
  c->r[30] = c->r[6] + 0u;
  c->r[16] = c->r[7] + 0u;
  c->r[31] = 0x08f02270; c->r[22] = c->r[22] + 30156u; psp_call(c, 0x08f04f9c);
  c->r[20] = c->r[2] + 0u;
  { uint32_t a = c->r[20], b = 0u; (void)a; (void)b; int t_ = (int32_t)a < 0;
    c->r[19] = 0u + 0u; if (t_) goto L_08f02288;
  }
  c->r[2] = (int32_t)c->r[20] < 6;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f0228c;
  }
L_08f02288:;
  c->r[20] = 0u + 1u;
L_08f0228c:;
  c->r[4] = 0x8f00000u;
  c->r[4] = c->r[4] + 30036u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08f022a0; c->r[6] = 0u + 436u; psp_call(c, 0x08f0348c);
  c->r[31] = 0x08f022a8; c->r[4] = 0u + 1u; psp_call(c, 0x08f04bdc);
  c->r[2] = 0x8f00000u;
  SW((c->r[2] + 30464u), c->r[21]);
  c->r[2] = 0x8f00000u;
  SW((c->r[2] + 30468u), c->r[16]);
  c->r[18] = 0u + 0u;
  c->r[17] = c->r[21] + 0u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = c->r[22] + 0u; if (t_) goto L_08f022f8;
  }
L_08f022c8:;
  c->r[2] = 0u + 36u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { SH((c->r[16] + 0u), c->r[3]); goto L_08f022e8; }
  }
  { uint32_t a = c->r[19], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[19] = 0u + 1u; goto L_08f022e4; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[19] = 0u + 0u; if (t_) goto L_08f022f0;
  }
L_08f022e4:;
  SH((c->r[16] + 0u), c->r[3]);
L_08f022e8:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = c->r[16] + 2u; if (t_) goto L_08f02318;
  }
L_08f022f0:;
  c->r[17] = c->r[17] + 2u;
  c->r[18] = c->r[18] + 1u;
L_08f022f8:;
  c->r[31] = 0x08f02300; c->r[4] = c->r[21] + 0u; psp_call(c, 0x08f04ff4);
  c->r[1] = c->r[18] < c->r[2];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f02318;
  }
  c->r[2] = (int32_t)c->r[18] < 24;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = LHU(c->r[17] + 0u); goto L_08f022c8; }
  }
L_08f02318:;
  c->r[17] = 0x8f00000u;
  c->r[17] = c->r[17] + 30040u;
  c->r[2] = 0u + 64u;
  SW((c->r[17] + 0u), c->r[2]);
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[20] << 1;
  c->r[2] = c->r[2] + 29964u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = LHU(c->r[2] + 0u);
  c->r[16] = 0x8f00000u;
  c->r[4] = 0u + 0u;
  SW((c->r[17] + 4u), c->r[2]);
  c->r[31] = 0x08f02350; c->r[16] = c->r[16] + 30104u; psp_call(c, 0x08f04f94);
  c->r[3] = c->r[2] & 0xffffu;
  c->r[2] = 0u + 8192u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0u + 1u; goto L_08f02368; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[17] + 8u), 0u); if (t_) goto L_08f0236c;
  }
L_08f02368:;
  SW((c->r[17] + 8u), c->r[2]);
L_08f0236c:;
  c->r[2] = 0u + 17u;
  SW((c->r[17] + 12u), c->r[2]);
  c->r[2] = 0u + 19u;
  SW((c->r[17] + 16u), c->r[2]);
  c->r[2] = 0u + 18u;
  SW((c->r[17] + 20u), c->r[2]);
  c->r[2] = 0u + 16u;
  SW((c->r[17] + 24u), c->r[2]);
  c->r[2] = 0u + 1u;
  SW((c->r[17] + 32u), 0u);
  SW((c->r[17] + 36u), 0u);
  SW((c->r[17] + 52u), c->r[16]);
  { uint32_t a = c->r[20], b = 0u; (void)a; (void)b; int t_ = a != b;
    SW((c->r[17] + 48u), c->r[2]); if (t_) goto L_08f023ac;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[16] + 0u), c->r[2]); if (t_) goto L_08f023b0;
  }
L_08f023ac:;
  SW((c->r[16] + 0u), 0u);
L_08f023b0:;
  c->r[2] = 0u + 1u;
  SW((c->r[16] + 20u), c->r[2]);
  SW((c->r[16] + 24u), c->r[2]);
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 30206u;
  c->r[4] = c->r[17] + 0u;
  SW((c->r[16] + 40u), c->r[2]);
  SW((c->r[16] + 28u), c->r[23]);
  SW((c->r[16] + 32u), c->r[22]);
  SW((c->r[16] + 36u), c->r[30]);
  SW((c->r[16] + 4u), 0u);
  SW((c->r[16] + 8u), 0u);
  SW((c->r[16] + 12u), 0u);
  SW((c->r[16] + 16u), 0u);
  SW((c->r[16] + 44u), 0u);
  c->r[31] = 0x08f023f4; SW((c->r[16] + 48u), 0u); psp_call(c, 0x08f042c4);
  c->r[16] = c->r[2] + 0u;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = c->r[16] + 0u; goto L_08f02420; }
  }
  c->r[4] = 0u + 2u;
  c->r[5] = 0xa0000000u;
  c->r[31] = 0x08f02410; c->r[6] = 0u + 8u; psp_call(c, 0x08f0576c);
  c->r[3] = 0u + 1u;
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 30036u), c->r[3]);
  c->r[2] = c->r[16] + 0u;
L_08f02420:;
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
  c->r[29] = c->r[29] + 48u; return;
}

void librecipe_viewer_f_08f02450(CPU *c) {
  TRC(0x08f02450);
  HOOK(0x08f02450);
  c->r[29] = c->r[29] + 4294967248u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  SW((c->r[29] + 16u), c->r[17]);
  SW((c->r[29] + 12u), c->r[16]);
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 30036u);
  c->r[2] = 0u + 3u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[5] = 0u + 0u; goto L_08f024a0; }
  }
  c->r[2] = 0u + 2u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f0249c;
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f0249c;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = 0u + 0u; if (t_) goto L_08f0250c;
  }
L_08f0249c:;
  c->r[5] = 0u + 0u;
L_08f024a0:;
  c->r[31] = 0x08f024a8;  psp_call(c, 0x08f048e4);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[31] = 0x08f024b4; c->r[4] = c->r[29] + 44u; psp_call(c, 0x08f05784);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = LW(c->r[29] + 44u); goto L_08f02500; }
  }
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 30036u);
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f024dc;
  }
  c->r[3] = 0u + 2u;
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 30036u), c->r[3]);
L_08f024dc:;
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 30036u);
  c->r[2] = 0u + 3u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f024fc;
  }
  c->r[3] = 0u + 4u;
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 30036u), c->r[3]);
L_08f024fc:;
  c->r[4] = LW(c->r[29] + 44u);
L_08f02500:;
  c->r[31] = 0x08f02508;  psp_call(c, 0x08f048ec);
  c->r[4] = 0u + 0u;
L_08f0250c:;
  c->r[31] = 0x08f02514; c->r[5] = 0u + 0u; psp_call(c, 0x08f03754);
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 30036u);
  c->r[2] = 0u + 4u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 0u; goto L_08f026c0; }
  }
  c->r[2] = 0u + 3u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 0u; goto L_08f026d4; }
  }
  c->r[2] = 0u + 2u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f0256c;
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f0256c;
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 0u; goto L_08f0255c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f026d0;
  }
L_08f0255c:;
  c->r[31] = 0x08f02564;  psp_call(c, 0x08f04bdc);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 1u; if (t_) goto L_08f026d4;
  }
L_08f0256c:;
  c->r[31] = 0x08f02574;  psp_call(c, 0x08f042dc);
  c->r[3] = 0u + 4u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f026d0;
  }
  c->r[3] = 0u + 3u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f025c4;
  }
  c->r[4] = 0u + 2u;
  { uint32_t a = c->r[2], b = c->r[4]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f025b4;
  }
  c->r[3] = 0u + 1u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f026d0;
  }
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f026d0;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f026d0;
  }
L_08f025b4:;
  c->r[31] = 0x08f025bc;  psp_call(c, 0x08f042d4);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f026d0;
  }
L_08f025c4:;
  c->r[31] = 0x08f025cc;  psp_call(c, 0x08f042cc);
  c->r[19] = c->r[2] + 0u;
  c->r[2] = 0x8f00000u;
  c->r[2] = LW(c->r[2] + 30068u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f02680;
  }
  c->r[4] = 0x8f00000u;
  c->r[4] = c->r[4] + 30206u;
  c->r[17] = 0u + 0u;
  c->r[31] = 0x08f025f4; c->r[18] = 0u + 0u; psp_call(c, 0x08f04ff4);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f0266c;
  }
  c->r[16] = 0x8f00000u;
  c->r[16] = c->r[16] + 30036u;
  c->r[4] = LHU(c->r[16] + 170u);
L_08f02608:;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f0266c;
  }
  c->r[2] = 0u + 36u;
  { uint32_t a = c->r[4], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f02634;
  }
  c->r[2] = 0x8f00000u;
  c->r[2] = LW(c->r[2] + 30464u);
  c->r[3] = c->r[17] << 1;
  c->r[17] = c->r[17] + 1u;
  c->r[2] = c->r[2] + c->r[3];
  SH((c->r[2] + 0u), c->r[4]);
L_08f02634:;
  c->r[2] = 0x8f00000u;
  c->r[2] = LW(c->r[2] + 30464u);
  c->r[3] = c->r[17] << 1;
  c->r[17] = c->r[17] + 1u;
  c->r[2] = c->r[2] + c->r[3];
  SH((c->r[2] + 0u), c->r[4]);
  c->r[4] = 0x8f00000u;
  c->r[4] = c->r[4] + 30206u;
  c->r[16] = c->r[16] + 2u;
  c->r[31] = 0x08f02660; c->r[18] = c->r[18] + 1u; psp_call(c, 0x08f04ff4);
  c->r[2] = c->r[18] < c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = LHU(c->r[16] + 170u); goto L_08f02608; }
  }
L_08f0266c:;
  c->r[2] = 0x8f00000u;
  c->r[2] = LW(c->r[2] + 30464u);
  c->r[3] = c->r[17] << 1;
  c->r[2] = c->r[2] + c->r[3];
  SH((c->r[2] + 0u), 0u);
L_08f02680:;
  c->r[2] = 0x8f00000u;
  c->r[2] = LW(c->r[2] + 30468u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 2u; goto L_08f026a4; }
  }
  c->r[4] = 0x8f00000u;
  c->r[5] = c->r[19] + 0u;
  { uint32_t t_ = c->r[2]; c->r[31] = 0x08f026a0; c->r[4] = c->r[4] + 30206u; psp_call(c, t_); }
  c->r[4] = 0u + 2u;
L_08f026a4:;
  c->r[5] = 0xa0000000u;
  c->r[31] = 0x08f026b0; c->r[6] = 0u + 8u; psp_call(c, 0x08f05764);
  c->r[3] = 0u + 3u;
  c->r[2] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 30036u), c->r[3]); if (t_) goto L_08f026d0;
  }
L_08f026c0:;
  c->r[31] = 0x08f026c8;  psp_call(c, 0x08f04bdc);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 1u; if (t_) goto L_08f026d4;
  }
L_08f026d0:;
  c->r[2] = 0u + 0u;
L_08f026d4:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 48u; return;
}

static void librecipe_viewer_b_08f026f0(CPU *c, uint32_t e_);
void librecipe_viewer_f_08f026f0(CPU *c) { librecipe_viewer_b_08f026f0(c, 0x08f026f0); }
void librecipe_viewer_e_08f027b8(CPU *c) { librecipe_viewer_b_08f026f0(c, 0x08f027b8); }
void librecipe_viewer_e_08f0280c(CPU *c) { librecipe_viewer_b_08f026f0(c, 0x08f0280c); }
void librecipe_viewer_e_08f02860(CPU *c) { librecipe_viewer_b_08f026f0(c, 0x08f02860); }
void librecipe_viewer_e_08f028b4(CPU *c) { librecipe_viewer_b_08f026f0(c, 0x08f028b4); }
void librecipe_viewer_e_08f02908(CPU *c) { librecipe_viewer_b_08f026f0(c, 0x08f02908); }
void librecipe_viewer_e_08f0294c(CPU *c) { librecipe_viewer_b_08f026f0(c, 0x08f0294c); }
void librecipe_viewer_e_08f029a0(CPU *c) { librecipe_viewer_b_08f026f0(c, 0x08f029a0); }
static void librecipe_viewer_b_08f026f0(CPU *c, uint32_t e_) {
  TRC(0x08f026f0);
  if (e_ == 0x08f026f0) HOOK(0x08f026f0);
  switch (e_) { case 0x08f027b8: goto L_08f027b8; case 0x08f0280c: goto L_08f0280c; case 0x08f02860: goto L_08f02860; case 0x08f028b4: goto L_08f028b4; case 0x08f02908: goto L_08f02908; case 0x08f0294c: goto L_08f0294c; case 0x08f029a0: goto L_08f029a0; default: break; }
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[18]);
  SW((c->r[29] + 4u), c->r[17]);
  c->r[17] = 0x8f00000u;
  SW((c->r[29] + 0u), c->r[16]);
  c->r[16] = 0x8f00000u;
  c->r[18] = c->r[4] + 0u;
  c->r[17] = c->r[17] + 30472u;
  c->r[4] = c->r[17] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 288u;
  c->r[31] = 0x08f02728; c->r[16] = c->r[16] + 30548u; psp_call(c, 0x08f0348c);
  c->r[4] = 0u + 4294967295u;
  SW((c->r[16] + 36u), c->r[4]);
  c->r[4] = 0u + 12u;
  SB((c->r[16] + 76u), c->r[4]);
  c->r[4] = 0xff000000u;
  SW((c->r[16] + 80u), c->r[4]);
  c->r[4] = 0x8f10000u;
  c->r[6] = LW(c->r[4] + 4294938620u);
  c->r[3] = 0u + 1u;
  c->r[5] = 0x8f00000u;
  SW((c->r[5] + 30668u), c->r[6]);
  c->r[4] = 0x8f00000u;
  c->r[6] = LBU(c->r[4] + 30672u);
  c->r[7] = 0u + 2u;
  c->r[5] = 0u + 2u;
  c->r[4] = 0u + 4294967293u;
  c->r[4] = c->r[6] & c->r[4];
  c->r[5] = c->r[4] | c->r[5];
  c->r[4] = 0x8f00000u;
  SB((c->r[4] + 30672u), c->r[5]);
  c->r[4] = c->r[18] & 0xffffu;
  c->r[1] = c->r[4] < 7u;
  SB((c->r[16] + 8u), 0u);
  SW((c->r[16] + 0u), c->r[3]);
  SW((c->r[16] + 20u), c->r[3]);
  SW((c->r[16] + 60u), c->r[3]);
  SW((c->r[16] + 96u), c->r[7]);
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[16] + 100u), c->r[7]); if (t_) goto L_08f02a5c;
  }
  c->r[5] = 0x8f00000u;
  c->r[4] = c->r[4] << 2;
  c->r[5] = c->r[5] + 28572u;
  c->r[4] = c->r[4] + c->r[5];
  c->r[4] = LW(c->r[4] + 0u);
  { uint32_t t_ = c->r[4]; 
    switch (t_) {
    case 0x08f027b8: goto L_08f027b8;
    case 0x08f0280c: goto L_08f0280c;
    case 0x08f02860: goto L_08f02860;
    case 0x08f028b4: goto L_08f028b4;
    case 0x08f02908: goto L_08f02908;
    case 0x08f0294c: goto L_08f0294c;
    case 0x08f029a0: goto L_08f029a0;
    default: psp_call(c, t_); return; }
  }
L_08f027b8:;
  c->r[31] = 0x08f027c0; c->r[4] = 0u | 0x8033u; librecipe_viewer_f_08efcfac(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08f027cc; c->r[5] = 0u + 155u; psp_call(c, 0x08f05054);
  SW((c->r[16] + 56u), c->r[2]);
  c->r[2] = 0u + 4u;
  SB((c->r[17] + 212u), c->r[2]);
  c->r[4] = LBU(c->r[17] + 200u);
  c->r[2] = 0u + 4294967263u;
  c->r[3] = 0u + 32u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  SB((c->r[17] + 200u), c->r[2]);
  c->r[4] = LBU(c->r[17] + 202u);
  c->r[2] = 0u + 4294967280u;
  c->r[3] = 0u + 2u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[17] + 202u), c->r[2]); if (t_) goto L_08f029a8;
  }
L_08f0280c:;
  c->r[31] = 0x08f02814; c->r[4] = 0u | 0x8033u; librecipe_viewer_f_08efcfac(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08f02820; c->r[5] = 0u + 124u; psp_call(c, 0x08f05054);
  SW((c->r[16] + 56u), c->r[2]);
  c->r[2] = 0u + 4u;
  SB((c->r[17] + 212u), c->r[2]);
  c->r[4] = LBU(c->r[17] + 200u);
  c->r[2] = 0u + 4294967263u;
  c->r[3] = 0u + 32u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  SB((c->r[17] + 200u), c->r[2]);
  c->r[4] = LBU(c->r[17] + 202u);
  c->r[2] = 0u + 4294967280u;
  c->r[3] = 0u + 2u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[17] + 202u), c->r[2]); if (t_) goto L_08f029a8;
  }
L_08f02860:;
  c->r[31] = 0x08f02868; c->r[4] = 0u | 0x8033u; librecipe_viewer_f_08efcfac(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08f02874; c->r[5] = 0u + 157u; psp_call(c, 0x08f05054);
  SW((c->r[16] + 56u), c->r[2]);
  c->r[2] = 0u + 1u;
  SB((c->r[17] + 212u), c->r[2]);
  c->r[4] = LBU(c->r[17] + 200u);
  c->r[2] = 0u + 4294967263u;
  c->r[3] = 0u + 32u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  SB((c->r[17] + 200u), c->r[2]);
  c->r[4] = LBU(c->r[17] + 202u);
  c->r[2] = 0u + 4294967280u;
  c->r[3] = 0u + 1u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[17] + 202u), c->r[2]); if (t_) goto L_08f029a8;
  }
L_08f028b4:;
  c->r[31] = 0x08f028bc; c->r[4] = 0u | 0x8033u; librecipe_viewer_f_08efcfac(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08f028c8; c->r[5] = 0u + 125u; psp_call(c, 0x08f05054);
  SW((c->r[16] + 56u), c->r[2]);
  c->r[2] = 0u + 4u;
  SB((c->r[17] + 212u), c->r[2]);
  c->r[4] = LBU(c->r[17] + 200u);
  c->r[2] = 0u + 4294967263u;
  c->r[3] = 0u + 32u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  SB((c->r[17] + 200u), c->r[2]);
  c->r[4] = LBU(c->r[17] + 202u);
  c->r[2] = 0u + 4294967280u;
  c->r[3] = 0u + 2u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[17] + 202u), c->r[2]); if (t_) goto L_08f029a8;
  }
L_08f02908:;
  c->r[2] = c->r[7] & 0xfu;
  c->r[4] = c->r[2] << 3;
  c->r[2] = 0u + 232u;
  SH((c->r[17] + 240u), c->r[2]);
  SW((c->r[16] + 20u), c->r[3]);
  c->r[2] = 0u + 19u;
  SH((c->r[17] + 242u), c->r[2]);
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 11288u;
  c->r[5] = LBU(c->r[17] + 201u);
  c->r[3] = 0u + 4294967175u;
  SH((c->r[17] + 204u), c->r[7]);
  c->r[3] = c->r[5] & c->r[3];
  c->r[3] = c->r[3] | c->r[4];
  SB((c->r[17] + 201u), c->r[3]);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[17] + 252u), c->r[2]); if (t_) goto L_08f029a8;
  }
L_08f0294c:;
  c->r[31] = 0x08f02954; c->r[4] = 0u | 0x8033u; librecipe_viewer_f_08efcfac(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08f02960; c->r[5] = 0u + 126u; psp_call(c, 0x08f05054);
  c->r[4] = LBU(c->r[17] + 202u);
  SW((c->r[16] + 56u), c->r[2]);
  c->r[2] = 0u + 4294967280u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = 0u + 2u;
  c->r[2] = c->r[2] | c->r[3];
  SB((c->r[17] + 202u), c->r[2]);
  c->r[2] = 0u + 4u;
  SB((c->r[17] + 212u), c->r[2]);
  c->r[4] = LBU(c->r[17] + 200u);
  c->r[2] = 0u + 4294967263u;
  c->r[3] = 0u + 32u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[2] = c->r[2] | c->r[3];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[17] + 200u), c->r[2]); if (t_) goto L_08f029a8;
  }
L_08f029a0:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08f02a60;
  }
L_08f029a8:;
  c->r[2] = LBU(c->r[17] + 202u);
  c->r[2] = c->r[2] & 0xfu;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 2u; goto L_08f029e0; }
  }
  c->r[2] = 0u + 240u;
  SH((c->r[16] + 24u), c->r[2]);
  c->r[2] = 0u + 10u;
  SH((c->r[16] + 68u), c->r[2]);
  SH((c->r[16] + 70u), c->r[2]);
  c->r[2] = 0u + 8u;
  SH((c->r[16] + 74u), 0u);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[16] + 72u), c->r[2]); if (t_) goto L_08f029f0;
  }
  c->r[2] = 0u + 2u;
L_08f029e0:;
  SH((c->r[16] + 68u), c->r[2]);
  SH((c->r[16] + 72u), c->r[2]);
  SH((c->r[16] + 70u), c->r[2]);
  SH((c->r[16] + 74u), c->r[2]);
L_08f029f0:;
  c->r[31] = 0x08f029f8; c->r[4] = c->r[17] + 0u; psp_call(c, 0x08f05214);
  c->r[4] = LH(c->r[16] + 32u);
  c->r[3] = 0u + 480u;
  c->r[4] = c->r[3] - c->r[4];
  { uint32_t a = c->r[4], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[3] = (uint32_t)((int32_t)c->r[4] >> 1); if (t_) goto L_08f02a14;
  }
  c->r[3] = c->r[4] + 1u;
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 1);
L_08f02a14:;
  c->r[4] = LH(c->r[16] + 34u);
  SH((c->r[16] + 12u), c->r[3]);
  c->r[3] = 0u + 272u;
  c->r[4] = c->r[3] - c->r[4];
  { uint32_t a = c->r[4], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[3] = (uint32_t)((int32_t)c->r[4] >> 1); if (t_) goto L_08f02a34;
  }
  c->r[3] = c->r[4] + 1u;
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 1);
L_08f02a34:;
  SH((c->r[16] + 14u), c->r[3]);
  c->r[3] = c->r[18] & 0xffu;
  c->r[5] = c->r[3] << 2;
  c->r[3] = 0x8f00000u;
  c->r[6] = LHU(c->r[3] + 30772u);
  c->r[4] = 0u + 4294966275u;
  c->r[4] = c->r[6] & c->r[4];
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[4] | c->r[5];
  SH((c->r[3] + 30772u), c->r[4]);
L_08f02a5c:;
  c->r[31] = LW(c->r[29] + 12u);
L_08f02a60:;
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 16u; return;
}

static void librecipe_viewer_b_08f02a74(CPU *c, uint32_t e_);
void librecipe_viewer_f_08f02a74(CPU *c) { librecipe_viewer_b_08f02a74(c, 0x08f02a74); }
void librecipe_viewer_e_08f02b0c(CPU *c) { librecipe_viewer_b_08f02a74(c, 0x08f02b0c); }
void librecipe_viewer_e_08f02b28(CPU *c) { librecipe_viewer_b_08f02a74(c, 0x08f02b28); }
void librecipe_viewer_e_08f02b58(CPU *c) { librecipe_viewer_b_08f02a74(c, 0x08f02b58); }
void librecipe_viewer_e_08f02b60(CPU *c) { librecipe_viewer_b_08f02a74(c, 0x08f02b60); }
void librecipe_viewer_e_08f02b7c(CPU *c) { librecipe_viewer_b_08f02a74(c, 0x08f02b7c); }
void librecipe_viewer_e_08f02bc0(CPU *c) { librecipe_viewer_b_08f02a74(c, 0x08f02bc0); }
void librecipe_viewer_e_08f02bd0(CPU *c) { librecipe_viewer_b_08f02a74(c, 0x08f02bd0); }
static void librecipe_viewer_b_08f02a74(CPU *c, uint32_t e_) {
  TRC(0x08f02a74);
  if (e_ == 0x08f02a74) HOOK(0x08f02a74);
  switch (e_) { case 0x08f02b0c: goto L_08f02b0c; case 0x08f02b28: goto L_08f02b28; case 0x08f02b58: goto L_08f02b58; case 0x08f02b60: goto L_08f02b60; case 0x08f02b7c: goto L_08f02b7c; case 0x08f02bc0: goto L_08f02bc0; case 0x08f02bd0: goto L_08f02bd0; default: break; }
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[18]);
  c->r[4] = 0x8f00000u;
  SW((c->r[29] + 4u), c->r[17]);
  c->r[4] = c->r[4] + 30472u;
  SW((c->r[29] + 0u), c->r[16]);
  c->r[31] = 0x08f02a98; c->r[18] = 0u + 0u; psp_call(c, 0x08f05224);
  c->r[17] = c->r[2] + 0u;
  c->r[2] = 0u + 4294967295u;
  { uint32_t a = c->r[17], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = c->r[18] + 0u; goto L_08f02bd4; }
  }
  c->r[2] = 0x8f00000u;
  c->r[2] = LHU(c->r[2] + 30772u);
  c->r[4] = 0x8f00000u;
  c->r[4] = c->r[4] + 30472u;
  c->r[2] = c->r[2] << 22;
  c->r[31] = 0x08f02ac4; c->r[16] = c->r[2] >> 24; psp_call(c, 0x08f05244);
  c->r[2] = 0x8f00000u;
  c->r[4] = LHU(c->r[2] + 30772u);
  c->r[1] = c->r[16] < 7u;
  c->r[2] = 0u & 0xffu;
  c->r[3] = c->r[2] << 2;
  c->r[2] = 0u + 4294966275u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 30772u), c->r[3]); if (t_) goto L_08f02bd0;
  }
  c->r[3] = 0x8f00000u;
  c->r[2] = c->r[16] << 2;
  c->r[3] = c->r[3] + 28600u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = LW(c->r[2] + 0u);
  { uint32_t t_ = c->r[2]; 
    switch (t_) {
    case 0x08f02b0c: goto L_08f02b0c;
    case 0x08f02b28: goto L_08f02b28;
    case 0x08f02b58: goto L_08f02b58;
    case 0x08f02b60: goto L_08f02b60;
    case 0x08f02b7c: goto L_08f02b7c;
    case 0x08f02bc0: goto L_08f02bc0;
    case 0x08f02bd0: goto L_08f02bd0;
    default: psp_call(c, t_); return; }
  }
L_08f02b0c:;
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[17], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f02bd0;
  }
  c->r[31] = 0x08f02b20;  librecipe_viewer_f_08f020b0(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[18] = 0u + 1u; if (t_) goto L_08f02bd0;
  }
L_08f02b28:;
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[17], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f02bd0;
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LHU(c->r[2] + 30768u);
  c->r[3] = 0u + 80u;
  c->r[2] = 0u + 4294963215u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 30768u), c->r[3]); if (t_) goto L_08f02bd0;
  }
L_08f02b58:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[18] = 0u + 1u; if (t_) goto L_08f02bd0;
  }
L_08f02b60:;
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[17], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f02bd0;
  }
  c->r[31] = 0x08f02b74;  librecipe_viewer_f_08f01d00(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f02bd0;
  }
L_08f02b7c:;
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[17], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 4u; goto L_08f02ba8; }
  }
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f02b98;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f02bd0;
  }
L_08f02b98:;
  c->r[31] = 0x08f02ba0;  librecipe_viewer_f_08f01d74(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f02bd0;
  }
L_08f02ba8:;
  c->r[31] = 0x08f02bb0;  librecipe_viewer_f_08f026f0(c);
  c->r[31] = 0x08f02bb8; c->r[4] = 0u + 25114u; psp_call(c, 0x08f05844);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f02bd0;
  }
L_08f02bc0:;
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[17], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f02bd0;
  }
  c->r[18] = c->r[2] + 0u;
L_08f02bd0:;
  c->r[2] = c->r[18] + 0u;
L_08f02bd4:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[18] = LW(c->r[29] + 8u);
  c->r[17] = LW(c->r[29] + 4u);
  c->r[16] = LW(c->r[29] + 0u);
  c->r[29] = c->r[29] + 16u; return;
}

void librecipe_viewer_f_08f02bec(CPU *c) {
  TRC(0x08f02bec);
  HOOK(0x08f02bec);
  c->r[29] = c->r[29] + 4294967264u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 28u), c->r[4]);
  c->r[5] = 0x8f00000u;
  c->r[4] = c->r[29] + 28u;
  c->r[31] = 0x08f02c08; c->r[5] = c->r[5] + 30472u; psp_call(c, 0x08f0521c);
  c->r[2] = LW(c->r[29] + 28u);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 32u; return;
}

void librecipe_viewer_f_08f02c18(CPU *c) {
  TRC(0x08f02c18);
  HOOK(0x08f02c18);
  c->r[29] = c->r[29] + 4294967248u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[19]);
  SW((c->r[29] + 20u), c->r[18]);
  SW((c->r[29] + 16u), c->r[17]);
  c->r[2] = c->r[5] << 1;
  c->r[2] = c->r[2] + c->r[5];
  c->r[3] = c->r[2] << 1;
  c->r[2] = 0x8f00000u;
  c->r[19] = c->r[4] + 0u;
  c->r[18] = c->r[6] + 0u;
  SW((c->r[29] + 12u), c->r[16]);
  c->r[2] = c->r[2] + 29976u;
  c->r[17] = c->r[7] + 0u;
  c->r[16] = c->r[2] + c->r[3];
  c->r[4] = c->r[29] + 32u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08f02c64; c->r[6] = 0u + 16u; psp_call(c, 0x08f0348c);
  c->r[31] = 0x08f02c6c; c->r[4] = LHU(c->r[16] + 0u); librecipe_viewer_f_08efcfac(c);
  c->r[4] = LBU(c->r[16] + 2u);
  c->r[3] = LBU(c->r[16] + 3u);
  SW((c->r[29] + 32u), c->r[2]);
  c->r[2] = 0u + 17u;
  SB((c->r[29] + 36u), c->r[4]);
  SB((c->r[29] + 37u), c->r[3]);
  SB((c->r[29] + 38u), c->r[2]);
  SB((c->r[29] + 39u), c->r[2]);
  c->r[31] = 0x08f02c94; c->r[4] = 0u | 0x8033u; librecipe_viewer_f_08efcfac(c);
  c->r[5] = LHU(c->r[16] + 4u);
  c->r[31] = 0x08f02ca0; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f05054);
  c->r[7] = c->r[17] + 1u;
  c->r[4] = c->r[19] + 0u;
  c->r[6] = c->r[18] + 0u;
  SW((c->r[29] + 40u), c->r[2]);
  c->r[5] = c->r[29] + 32u;
  c->r[31] = 0x08f02cbc; c->r[8] = 0u + 232u; librecipe_viewer_f_08efde30(c);
  c->r[31] = LW(c->r[29] + 28u);
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 48u; return;
}

void librecipe_viewer_f_08f02cd8(CPU *c) {
  TRC(0x08f02cd8);
  HOOK(0x08f02cd8);
  c->r[2] = 0u + 0u; return;
}

void librecipe_viewer_f_08f02ce0(CPU *c) {
  TRC(0x08f02ce0);
  HOOK(0x08f02ce0);
  c->r[29] = c->r[29] + 4294966992u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[20]);
  SW((c->r[29] + 20u), c->r[19]);
  SW((c->r[29] + 16u), c->r[18]);
  SW((c->r[29] + 12u), c->r[17]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[19] = c->r[4] + 0u;
  c->r[16] = c->r[5] + 0u;
  c->r[4] = 0x8f00000u;
  c->r[4] = c->r[4] + 30768u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08f02d18; c->r[6] = 0u + 6120u; psp_call(c, 0x08f0348c);
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f02d5c;
  }
  c->r[4] = LW(c->r[16] + 0u);
  c->r[3] = 0x8f10000u;
  c->r[2] = 0x8f10000u;
  SW((c->r[3] + 4294938620u), c->r[4]);
  c->r[5] = LW(c->r[16] + 4u);
  c->r[4] = 0x8f10000u;
  c->r[3] = 0x8f10000u;
  SW((c->r[2] + 4294938624u), c->r[5]);
  c->r[5] = LW(c->r[16] + 8u);
  c->r[2] = 0x8f10000u;
  SW((c->r[4] + 4294938628u), c->r[5]);
  c->r[4] = LW(c->r[16] + 12u);
  SW((c->r[3] + 4294938632u), c->r[4]);
  c->r[3] = LW(c->r[16] + 16u);
  SW((c->r[2] + 4294938636u), c->r[3]);
L_08f02d5c:;
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 30768u);
  c->r[3] = c->r[19] & 0xfu;
  c->r[2] = 0u + 4294967280u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 30768u), c->r[3]);
  c->r[2] = 0x8f10000u;
  c->r[2] = LW(c->r[2] + 4294938620u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f02de0;
  }
  c->r[4] = 0x8f00000u;
  c->r[4] = c->r[4] + 29988u;
  c->r[5] = 0u + 2u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0x420000u;
  c->r[8] = 0u + 1u;
  c->r[31] = 0x08f02dac; c->r[9] = 0u + 0u; psp_call(c, 0x08f035b4);
  c->r[3] = 0x8f10000u;
  c->r[5] = 0x8f10000u;
  SW((c->r[3] + 4294938640u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[5] + 4294938644u;
  c->r[31] = 0x08f02dc8; c->r[6] = 0u + 0u; psp_call(c, 0x08f035bc);
  c->r[2] = 0x8f10000u;
  c->r[4] = LW(c->r[2] + 4294938644u);
  c->r[31] = 0x08f02dd8; c->r[5] = 0x420000u; psp_call(c, 0x08f0486c);
  c->r[3] = 0x8f10000u;
  SW((c->r[3] + 4294938620u), c->r[2]);
L_08f02de0:;
  c->r[2] = 0x8f00000u;
  c->r[17] = 0u + 0u;
  SH((c->r[2] + 31580u), 0u);
  c->r[18] = 0u + 1u;
L_08f02df0:;
  c->r[31] = 0x08f02df8; c->r[4] = c->r[18] + 0u; psp_call(c, 0x08f04f3c);
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08f02e04; c->r[4] = c->r[18] + 0u; psp_call(c, 0x08f0527c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[18] = c->r[18] + 1u; goto L_08f02e78; }
  }
  c->r[2] = LBU(c->r[16] + 0u);
  c->r[2] = c->r[2] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = c->r[17] + 1u; if (t_) goto L_08f02e74;
  }
  c->r[2] = 0x8f00000u;
  c->r[5] = LHU(c->r[2] + 31580u);
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 30768u;
  c->r[2] = 0x8f00000u;
  c->r[4] = c->r[5] + 1u;
  SH((c->r[2] + 31580u), c->r[4]);
  c->r[2] = c->r[5] << 3;
  c->r[3] = c->r[3] + c->r[2];
  SH((c->r[3] + 814u), c->r[18]);
  SH((c->r[3] + 816u), c->r[17]);
  c->r[2] = LHU(c->r[16] + 0u);
  c->r[4] = c->r[18] + 0u;
  c->r[5] = c->r[29] + 40u;
  c->r[2] = c->r[2] << 23;
  c->r[2] = c->r[2] >> 24;
  c->r[16] = c->r[3] + 814u;
  c->r[31] = 0x08f02e68; SB((c->r[3] + 818u), c->r[2]); psp_call(c, 0x08f0528c);
  c->r[5] = c->r[16] + 0u;
  c->r[31] = 0x08f02e74; c->r[4] = c->r[29] + 40u; librecipe_viewer_f_08f016bc(c);
L_08f02e74:;
  c->r[18] = c->r[18] + 1u;
L_08f02e78:;
  c->r[2] = (int32_t)c->r[18] < 351;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f02df0;
  }
  c->r[18] = 0x8f00000u;
  c->r[17] = 0u + 0u;
  c->r[18] = c->r[18] + 30768u;
L_08f02e90:;
  c->r[31] = 0x08f02e98; c->r[4] = c->r[17] + 0u; psp_call(c, 0x08f04f4c);
  c->r[20] = c->r[18] + 3622u;
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[20] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08f02eb0; c->r[6] = 0u + 8u; psp_call(c, 0x08f0348c);
  c->r[2] = LW(c->r[16] + 0u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[17] = c->r[17] + 1u; goto L_08f02ed0; }
  }
  c->r[4] = c->r[16] + 84u;
  c->r[5] = c->r[20] + 0u;
  c->r[31] = 0x08f02ecc; SH((c->r[20] + 0u), c->r[17]); librecipe_viewer_f_08f016bc(c);
  c->r[17] = c->r[17] + 1u;
L_08f02ed0:;
  c->r[2] = (int32_t)c->r[17] < 50;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[18] = c->r[18] + 8u; if (t_) goto L_08f02e90;
  }
  c->r[31] = 0x08f02ee4;  librecipe_viewer_f_08efca7c(c);
  { uint32_t a = c->r[19], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u + 1u; goto L_08f02f00; }
  }
  c->r[31] = 0x08f02ef4;  psp_call(c, 0x08f05824);
  c->r[31] = 0x08f02efc; c->r[4] = 0u + 330u; psp_call(c, 0x08f05814);
  c->r[4] = 0u + 1u;
L_08f02f00:;
  c->r[31] = 0x08f02f08;  psp_call(c, 0x08f0517c);
  c->r[31] = 0x08f02f10; c->r[4] = 0u + 1u; psp_call(c, 0x08f0516c);
  c->r[31] = 0x08f02f18;  psp_call(c, 0x08f04f9c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u + 0u; goto L_08f02f38; }
  }
  c->r[31] = 0x08f02f28; c->r[4] = 0u + 1u; psp_call(c, 0x08f0515c);
  c->r[31] = 0x08f02f30; c->r[4] = 0u + 0u; psp_call(c, 0x08f0518c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f02f48;
  }
L_08f02f38:;
  c->r[31] = 0x08f02f40;  psp_call(c, 0x08f0515c);
  c->r[31] = 0x08f02f48; c->r[4] = 0u + 1u; psp_call(c, 0x08f0518c);
L_08f02f48:;
  c->r[3] = 0x8f00000u;
  c->r[4] = LBU(c->r[3] + 30768u);
  c->r[3] = 0u + 1u;
  c->r[4] = c->r[4] & 0xfu;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0x8f10000u; goto L_08f02f88; }
  }
  c->r[3] = c->r[3] & 0xffu;
  c->r[5] = c->r[3] << 4;
  c->r[3] = 0x8f00000u;
  c->r[6] = LHU(c->r[3] + 30768u);
  c->r[4] = 0u + 4294963215u;
  c->r[4] = c->r[6] & c->r[4];
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[4] | c->r[5];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[3] + 30768u), c->r[4]); if (t_) goto L_08f02f90;
  }
L_08f02f88:;
  c->r[31] = 0x08f02f90; c->r[4] = LW(c->r[2] + 4294938620u); psp_call(c, 0x08f05a3c);
L_08f02f90:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[20] = LW(c->r[29] + 24u);
  c->r[19] = LW(c->r[29] + 20u);
  c->r[18] = LW(c->r[29] + 16u);
  c->r[17] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 304u; return;
}

static void librecipe_viewer_b_08f02fb0(CPU *c, uint32_t e_);
void librecipe_viewer_f_08f02fb0(CPU *c) { librecipe_viewer_b_08f02fb0(c, 0x08f02fb0); }
void librecipe_viewer_e_08f030c0(CPU *c) { librecipe_viewer_b_08f02fb0(c, 0x08f030c0); }
void librecipe_viewer_e_08f03110(CPU *c) { librecipe_viewer_b_08f02fb0(c, 0x08f03110); }
void librecipe_viewer_e_08f03190(CPU *c) { librecipe_viewer_b_08f02fb0(c, 0x08f03190); }
void librecipe_viewer_e_08f031c4(CPU *c) { librecipe_viewer_b_08f02fb0(c, 0x08f031c4); }
void librecipe_viewer_e_08f031d4(CPU *c) { librecipe_viewer_b_08f02fb0(c, 0x08f031d4); }
void librecipe_viewer_e_08f031e4(CPU *c) { librecipe_viewer_b_08f02fb0(c, 0x08f031e4); }
void librecipe_viewer_e_08f031f4(CPU *c) { librecipe_viewer_b_08f02fb0(c, 0x08f031f4); }
void librecipe_viewer_e_08f03228(CPU *c) { librecipe_viewer_b_08f02fb0(c, 0x08f03228); }
static void librecipe_viewer_b_08f02fb0(CPU *c, uint32_t e_) {
  TRC(0x08f02fb0);
  if (e_ == 0x08f02fb0) HOOK(0x08f02fb0);
  switch (e_) { case 0x08f030c0: goto L_08f030c0; case 0x08f03110: goto L_08f03110; case 0x08f03190: goto L_08f03190; case 0x08f031c4: goto L_08f031c4; case 0x08f031d4: goto L_08f031d4; case 0x08f031e4: goto L_08f031e4; case 0x08f031f4: goto L_08f031f4; case 0x08f03228: goto L_08f03228; default: break; }
L_08f02fb0:;
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 30772u);
  c->r[2] = c->r[2] << 30;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f02fd8;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 4294967295u; if (t_) goto L_08f032dc;
  }
L_08f02fd8:;
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 30773u);
  c->r[2] = c->r[2] << 29;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f03000;
  }
  c->r[31] = 0x08f02ff8;  librecipe_viewer_f_08f00e9c(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 4294967295u; if (t_) goto L_08f032dc;
  }
L_08f03000:;
  c->r[31] = 0x08f03008;  librecipe_viewer_f_08f02004(c);
  c->r[2] = 0x8f00000u;
  c->r[2] = LHU(c->r[2] + 30772u);
  c->r[2] = c->r[2] << 22;
  c->r[2] = c->r[2] >> 24;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f03088;
  }
  c->r[31] = 0x08f03028;  librecipe_viewer_f_08f02a74(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 4294967295u; goto L_08f032dc; }
  }
  c->r[4] = 0u + 1u;
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08f03040; c->r[6] = 0u + 16u; psp_call(c, 0x08f0576c);
  c->r[2] = 0x8f00000u;
  c->r[4] = LHU(c->r[2] + 30768u);
  c->r[3] = 0u + 96u;
  c->r[2] = 0u + 4294963215u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 30768u), c->r[3]);
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 30768u);
  c->r[2] = c->r[2] & 0xfu;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f0307c;
  }
  c->r[31] = 0x08f0307c; c->r[4] = 0u + 600u; psp_call(c, 0x08f05884);
L_08f0307c:;
  c->r[2] = 0u + 4294967295u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f032dc;
  }
L_08f03088:;
  c->r[2] = 0x8f00000u;
  c->r[2] = LHU(c->r[2] + 30768u);
  c->r[2] = c->r[2] << 20;
  c->r[2] = c->r[2] >> 24;
  c->r[1] = c->r[2] < 8u;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 4294967295u; goto L_08f032dc; }
  }
  c->r[3] = 0x8f00000u;
  c->r[2] = c->r[2] << 2;
  c->r[3] = c->r[3] + 28628u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = LW(c->r[2] + 0u);
  { uint32_t t_ = c->r[2]; 
    switch (t_) {
    case 0x08f02fb0: goto L_08f02fb0;
    case 0x08f030c0: goto L_08f030c0;
    case 0x08f03110: goto L_08f03110;
    case 0x08f03190: goto L_08f03190;
    case 0x08f031c4: goto L_08f031c4;
    case 0x08f031d4: goto L_08f031d4;
    case 0x08f031e4: goto L_08f031e4;
    case 0x08f031f4: goto L_08f031f4;
    case 0x08f03228: goto L_08f03228;
    default: psp_call(c, t_); return; }
  }
L_08f030c0:;
  c->r[31] = 0x08f030c8;  librecipe_viewer_f_08f00450(c);
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 30773u);
  c->r[2] = c->r[2] << 26;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f032d8;
  }
  c->r[31] = 0x08f030e8;  librecipe_viewer_f_08efcafc(c);
  c->r[2] = c->r[2] & 0x1u;
  c->r[4] = c->r[2] << 5;
  c->r[2] = 0x8f00000u;
  c->r[5] = LBU(c->r[2] + 30773u);
  c->r[3] = 0u + 4294967263u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] | c->r[4];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 30773u), c->r[3]); if (t_) goto L_08f032d8;
  }
L_08f03110:;
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 30773u);
  c->r[2] = c->r[2] << 26;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08f03138;
  }
  c->r[31] = 0x08f03130;  librecipe_viewer_f_08efcafc(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f032d8;
  }
L_08f03138:;
  c->r[31] = 0x08f03140;  librecipe_viewer_f_08f012e0(c);
  c->r[31] = 0x08f03148;  librecipe_viewer_f_08f01364(c);
  c->r[31] = 0x08f03150;  librecipe_viewer_f_08f01414(c);
  c->r[2] = 0x8f00000u;
  c->r[4] = LHU(c->r[2] + 30768u);
  c->r[3] = 0u + 32u;
  c->r[5] = 0xff000000u;
  c->r[2] = 0u + 4294963215u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 30768u), c->r[3]);
  c->r[4] = 0u + 1u;
  c->r[31] = 0x08f03180; c->r[6] = 0u + 16u; psp_call(c, 0x08f05764);
  c->r[31] = 0x08f03188; c->r[4] = 0u + 6u; psp_call(c, 0x08f05834);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f032d8;
  }
L_08f03190:;
  c->r[31] = 0x08f03198;  psp_call(c, 0x08f05774);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f032d8;
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LHU(c->r[2] + 30768u);
  c->r[3] = 0u + 48u;
  c->r[2] = 0u + 4294963215u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 30768u), c->r[3]); if (t_) goto L_08f032d8;
  }
L_08f031c4:;
  c->r[31] = 0x08f031cc;  librecipe_viewer_f_08f00618(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f032d8;
  }
L_08f031d4:;
  c->r[31] = 0x08f031dc;  librecipe_viewer_f_08f00c80(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f032d8;
  }
L_08f031e4:;
  c->r[31] = 0x08f031ec;  librecipe_viewer_f_08f010dc(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f032d8;
  }
L_08f031f4:;
  c->r[31] = 0x08f031fc;  psp_call(c, 0x08f05774);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f032d8;
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LHU(c->r[2] + 30768u);
  c->r[3] = 0u + 112u;
  c->r[2] = 0u + 4294963215u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 30768u), c->r[3]); if (t_) goto L_08f032d8;
  }
L_08f03228:;
  c->r[31] = 0x08f03230;  librecipe_viewer_f_08f032e8(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f032d8;
  }
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 30772u);
  c->r[2] = c->r[2] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0u + 4294967294u; goto L_08f032dc; }
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 30778u);
  c->r[3] = 0u + 1u;
  c->r[2] = 0x8f00000u;
  c->r[5] = c->r[4] & 0x3u;
  c->r[2] = c->r[2] + 30768u;
  c->r[4] = c->r[5] << 2;
  c->r[2] = c->r[2] + c->r[4];
  c->r[4] = LHU(c->r[2] + 12u);
  c->r[2] = LHU(c->r[2] + 14u);
  { uint32_t a = c->r[5], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    c->r[2] = c->r[4] + c->r[2]; if (t_) goto L_08f03290;
  }
  c->r[3] = c->r[2] << 3;
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 31582u;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = LHU(c->r[2] + 0u);
L_08f03290:;
  c->r[3] = 0x8f00000u;
  c->r[4] = LBU(c->r[3] + 30768u);
  c->r[3] = 0u + 2u;
  c->r[4] = c->r[4] & 0xfu;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[5] << 16; goto L_08f032c0; }
  }
  c->r[3] = 0u + 1u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f032dc;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f032cc;
  }
  c->r[3] = c->r[5] << 16;
L_08f032c0:;
  c->r[2] = c->r[2] & 0xffffu;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[2] | c->r[3]; if (t_) goto L_08f032dc;
  }
L_08f032cc:;
  c->r[2] = 0u + 4294967294u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f032dc;
  }
L_08f032d8:;
  c->r[2] = 0u + 4294967295u;
L_08f032dc:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 16u; return;
}

void librecipe_viewer_f_08f032e8(CPU *c) {
  TRC(0x08f032e8);
  HOOK(0x08f032e8);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 30770u);
  c->r[4] = 0u + 2u;
  { uint32_t a = c->r[2], b = c->r[4]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08f0339c; }
  }
  c->r[3] = 0u + 1u;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f10000u; goto L_08f03374; }
  }
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08f03320; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08f03420;
  }
L_08f03320:;
  c->r[2] = LBU(c->r[2] + 30768u);
  c->r[2] = c->r[2] & 0xfu;
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = 0u + 2u; goto L_08f03368; }
  }
  { uint32_t a = c->r[2], b = c->r[4]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f03364;
  }
  c->r[31] = 0x08f03340;  psp_call(c, 0x08f055fc);
  c->r[2] = 0x8f10000u;
  c->r[31] = 0x08f0334c; c->r[4] = LW(c->r[2] + 4294938624u); psp_call(c, 0x08f055cc);
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 30770u);
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 30770u), c->r[3]); if (t_) goto L_08f0341c;
  }
L_08f03364:;
  c->r[3] = 0u + 2u;
L_08f03368:;
  c->r[2] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 30770u), c->r[3]); if (t_) goto L_08f0341c;
  }
L_08f03374:;
  c->r[31] = 0x08f0337c; c->r[4] = LW(c->r[2] + 4294938624u); psp_call(c, 0x08f055d4);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f0341c;
  }
  c->r[2] = 0x8f00000u;
  c->r[3] = LBU(c->r[2] + 30770u);
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SB((c->r[2] + 30770u), c->r[3]); if (t_) goto L_08f0341c;
  }
L_08f0339c:;
  c->r[3] = LBU(c->r[2] + 30768u);
  c->r[2] = 0u + 1u;
  c->r[3] = c->r[3] & 0xfu;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f033c0;
  }
  { uint32_t a = c->r[3], b = c->r[4]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f033c0;
  }
  c->r[31] = 0x08f033c0;  librecipe_viewer_f_08efcdf8(c);
L_08f033c0:;
  c->r[2] = 0x8f10000u;
  c->r[5] = LW(c->r[2] + 4294936552u);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08f033e4;
  }
  c->r[2] = 0x8f10000u;
  c->r[31] = 0x08f033dc; c->r[4] = LW(c->r[2] + 4294938620u); psp_call(c, 0x08f04884);
  c->r[2] = 0x8f10000u;
  SW((c->r[2] + 4294936552u), 0u);
L_08f033e4:;
  c->r[2] = 0x8f10000u;
  c->r[4] = LW(c->r[2] + 4294938640u);
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08f0340c;
  }
  c->r[2] = 0x8f10000u;
  c->r[31] = 0x08f03400; c->r[5] = LW(c->r[2] + 4294938644u); psp_call(c, 0x08f035c4);
  c->r[2] = 0x8f10000u;
  c->r[31] = 0x08f0340c; c->r[4] = LW(c->r[2] + 4294938640u); psp_call(c, 0x08f035cc);
L_08f0340c:;
  c->r[31] = 0x08f03414;  psp_call(c, 0x08f048bc);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 1u; if (t_) goto L_08f03420;
  }
L_08f0341c:;
  c->r[2] = 0u + 0u;
L_08f03420:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 16u; return;
}

typedef struct { uint32_t addr; void (*fn)(CPU *); } FnEntry;
const FnEntry librecipe_viewer_fns[] = {
  {0x08efca00, librecipe_viewer_f_08efca00},
  {0x08efca10, librecipe_viewer_f_08efca10},
  {0x08efca7c, librecipe_viewer_f_08efca7c},
  {0x08efcafc, librecipe_viewer_f_08efcafc},
  {0x08efcdf8, librecipe_viewer_f_08efcdf8},
  {0x08efce00, librecipe_viewer_f_08efce00},
  {0x08efce80, librecipe_viewer_f_08efce80},
  {0x08efcfac, librecipe_viewer_f_08efcfac},
  {0x08efd0e8, librecipe_viewer_f_08efd0e8},
  {0x08efd178, librecipe_viewer_f_08efd178},
  {0x08efd1f0, librecipe_viewer_f_08efd1f0},
  {0x08efd238, librecipe_viewer_f_08efd238},
  {0x08efd264, librecipe_viewer_e_08efd264},
  {0x08efd26c, librecipe_viewer_e_08efd26c},
  {0x08efd274, librecipe_viewer_e_08efd274},
  {0x08efd27c, librecipe_viewer_e_08efd27c},
  {0x08efd284, librecipe_viewer_e_08efd284},
  {0x08efd28c, librecipe_viewer_e_08efd28c},
  {0x08efd294, librecipe_viewer_e_08efd294},
  {0x08efd2a0, librecipe_viewer_f_08efd2a0},
  {0x08efd318, librecipe_viewer_f_08efd318},
  {0x08efd4c0, librecipe_viewer_f_08efd4c0},
  {0x08efd5c4, librecipe_viewer_f_08efd5c4},
  {0x08efd840, librecipe_viewer_f_08efd840},
  {0x08efd8d8, librecipe_viewer_f_08efd8d8},
  {0x08efda4c, librecipe_viewer_f_08efda4c},
  {0x08efdbc4, librecipe_viewer_f_08efdbc4},
  {0x08efde30, librecipe_viewer_f_08efde30},
  {0x08efdf34, librecipe_viewer_f_08efdf34},
  {0x08efe1c8, librecipe_viewer_f_08efe1c8},
  {0x08efe214, librecipe_viewer_f_08efe214},
  {0x08efe280, librecipe_viewer_f_08efe280},
  {0x08efe74c, librecipe_viewer_f_08efe74c},
  {0x08efe808, librecipe_viewer_f_08efe808},
  {0x08efe8f4, librecipe_viewer_f_08efe8f4},
  {0x08efe978, librecipe_viewer_f_08efe978},
  {0x08efef04, librecipe_viewer_f_08efef04},
  {0x08eff010, librecipe_viewer_f_08eff010},
  {0x08eff334, librecipe_viewer_f_08eff334},
  {0x08eff680, librecipe_viewer_f_08eff680},
  {0x08eff914, librecipe_viewer_f_08eff914},
  {0x08eff9cc, librecipe_viewer_f_08eff9cc},
  {0x08effbe8, librecipe_viewer_f_08effbe8},
  {0x08effcc0, librecipe_viewer_f_08effcc0},
  {0x08effe7c, librecipe_viewer_f_08effe7c},
  {0x08effff0, librecipe_viewer_f_08effff0},
  {0x08f00178, librecipe_viewer_f_08f00178},
  {0x08f00450, librecipe_viewer_f_08f00450},
  {0x08f00618, librecipe_viewer_f_08f00618},
  {0x08f00c80, librecipe_viewer_f_08f00c80},
  {0x08f00e9c, librecipe_viewer_f_08f00e9c},
  {0x08f010dc, librecipe_viewer_f_08f010dc},
  {0x08f012e0, librecipe_viewer_f_08f012e0},
  {0x08f01364, librecipe_viewer_f_08f01364},
  {0x08f013d0, librecipe_viewer_f_08f013d0},
  {0x08f01414, librecipe_viewer_f_08f01414},
  {0x08f01648, librecipe_viewer_f_08f01648},
  {0x08f016bc, librecipe_viewer_f_08f016bc},
  {0x08f0189c, librecipe_viewer_f_08f0189c},
  {0x08f01d00, librecipe_viewer_f_08f01d00},
  {0x08f01d74, librecipe_viewer_f_08f01d74},
  {0x08f01e18, librecipe_viewer_f_08f01e18},
  {0x08f01edc, librecipe_viewer_f_08f01edc},
  {0x08f01fbc, librecipe_viewer_f_08f01fbc},
  {0x08f02004, librecipe_viewer_f_08f02004},
  {0x08f020b0, librecipe_viewer_f_08f020b0},
  {0x08f02228, librecipe_viewer_f_08f02228},
  {0x08f02450, librecipe_viewer_f_08f02450},
  {0x08f026f0, librecipe_viewer_f_08f026f0},
  {0x08f027b8, librecipe_viewer_e_08f027b8},
  {0x08f0280c, librecipe_viewer_e_08f0280c},
  {0x08f02860, librecipe_viewer_e_08f02860},
  {0x08f028b4, librecipe_viewer_e_08f028b4},
  {0x08f02908, librecipe_viewer_e_08f02908},
  {0x08f0294c, librecipe_viewer_e_08f0294c},
  {0x08f029a0, librecipe_viewer_e_08f029a0},
  {0x08f02a74, librecipe_viewer_f_08f02a74},
  {0x08f02b0c, librecipe_viewer_e_08f02b0c},
  {0x08f02b28, librecipe_viewer_e_08f02b28},
  {0x08f02b58, librecipe_viewer_e_08f02b58},
  {0x08f02b60, librecipe_viewer_e_08f02b60},
  {0x08f02b7c, librecipe_viewer_e_08f02b7c},
  {0x08f02bc0, librecipe_viewer_e_08f02bc0},
  {0x08f02bd0, librecipe_viewer_e_08f02bd0},
  {0x08f02bec, librecipe_viewer_f_08f02bec},
  {0x08f02c18, librecipe_viewer_f_08f02c18},
  {0x08f02cd8, librecipe_viewer_f_08f02cd8},
  {0x08f02ce0, librecipe_viewer_f_08f02ce0},
  {0x08f02fb0, librecipe_viewer_f_08f02fb0},
  {0x08f030c0, librecipe_viewer_e_08f030c0},
  {0x08f03110, librecipe_viewer_e_08f03110},
  {0x08f03190, librecipe_viewer_e_08f03190},
  {0x08f031c4, librecipe_viewer_e_08f031c4},
  {0x08f031d4, librecipe_viewer_e_08f031d4},
  {0x08f031e4, librecipe_viewer_e_08f031e4},
  {0x08f031f4, librecipe_viewer_e_08f031f4},
  {0x08f03228, librecipe_viewer_e_08f03228},
  {0x08f032e8, librecipe_viewer_f_08f032e8},
};
const unsigned librecipe_viewer_nfns = 98;
typedef struct { uint32_t stub, nid; const char *lib, *name; } ImportEntry;
const ImportEntry librecipe_viewer_imports[] = {
  {0x08f0342c, 0x00d1378f, "libehsys", "nid_00d1378f"},
  {0x08f03434, 0x4bdeb2a8, "libehsys", "nid_4bdeb2a8"},
  {0x08f0343c, 0xd9392ccb, "libehsys", "nid_d9392ccb"},
  {0x08f03444, 0xcab439df, "libehsys", "nid_cab439df"},
  {0x08f0344c, 0x7661e728, "libehsys", "sprintf"},
  {0x08f03454, 0x411b4582, "libehsys", "nid_411b4582"},
  {0x08f0345c, 0xeb6d20a5, "libehsys", "nid_eb6d20a5"},
  {0x08f03464, 0xe13b6dae, "libehsys", "nid_e13b6dae"},
  {0x08f0346c, 0x09f5941e, "libehsys", "nid_09f5941e"},
  {0x08f03474, 0x481c9ada, "libehsys", "nid_481c9ada"},
  {0x08f0347c, 0xb1a37f44, "libehsys", "nid_b1a37f44"},
  {0x08f03484, 0xad8af84f, "libehsys", "nid_ad8af84f"},
  {0x08f0348c, 0x10f3bb61, "libehsys", "nid_10f3bb61"},
  {0x08f03494, 0xb8d7c11e, "libehsys", "nid_b8d7c11e"},
  {0x08f0349c, 0xab7592ff, "libehsys", "nid_ab7592ff"},
  {0x08f034a4, 0x81d0d1f7, "libehsys", "nid_81d0d1f7"},
  {0x08f034ac, 0xa48d2592, "libehsys", "nid_a48d2592"},
  {0x08f034b4, 0x1b00fb95, "libehsys", "nid_1b00fb95"},
  {0x08f034bc, 0xe821e845, "libehsys", "nid_e821e845"},
  {0x08f034c4, 0x27f9052c, "libehsys", "nid_27f9052c"},
  {0x08f034cc, 0xec6f1cf2, "libehsys", "nid_ec6f1cf2"},
  {0x08f034d4, 0xb49a7697, "libehsys", "nid_b49a7697"},
  {0x08f034dc, 0x476fd94a, "libehsys", "nid_476fd94a"},
  {0x08f034e4, 0xc0ab8932, "libehsys", "nid_c0ab8932"},
  {0x08f034ec, 0x7ab35214, "libehsys", "nid_7ab35214"},
  {0x08f034f4, 0x52df196c, "libehsys", "strlen"},
  {0x08f034fc, 0x3eb35691, "libehsys", "nid_3eb35691"},
  {0x08f03504, 0x4c0e0274, "libehsys", "nid_4c0e0274"},
  {0x08f0350c, 0x0d188658, "libehsys", "nid_0d188658"},
  {0x08f03514, 0x60054052, "libehsys", "nid_60054052"},
  {0x08f0351c, 0xb2eca684, "libehsys", "nid_b2eca684"},
  {0x08f03524, 0x7e66d731, "libehsys", "nid_7e66d731"},
  {0x08f0352c, 0x977de386, "libehsys", "sceKernelLoadModule"},
  {0x08f03534, 0xb7f46618, "libehsys", "nid_b7f46618"},
  {0x08f0353c, 0x50f0c1ec, "libehsys", "sceKernelStartModule"},
  {0x08f03544, 0xd1ff982a, "libehsys", "sceKernelStopModule"},
  {0x08f0354c, 0x2e0911aa, "libehsys", "sceKernelUnloadModule"},
  {0x08f03554, 0xcc1d3699, "libehsys", "nid_cc1d3699"},
  {0x08f0355c, 0x748cbed9, "libehsys", "sceKernelQueryModuleInfo"},
  {0x08f03564, 0xf0a26395, "libehsys", "sceKernelGetModuleId"},
  {0x08f0356c, 0xd8b73127, "libehsys", "sceKernelGetModuleIdByAddress"},
  {0x08f03574, 0x644395e2, "libehsys", "sceKernelGetModuleIdList"},
  {0x08f0357c, 0x79d1c3fa, "libehsys", "sceKernelDcacheWritebackAll"},
  {0x08f03584, 0xb435dec5, "libehsys", "sceKernelDcacheWritebackInvalidateAll"},
  {0x08f0358c, 0x37fb5c42, "libehsys", "sceKernelGetGPI"},
  {0x08f03594, 0x13a5abef, "libehsys", "sceKernelPrintf"},
  {0x08f0359c, 0xea748e31, "libehsys", "sceKernelChangeCurrentThreadAttr"},
  {0x08f035a4, 0x369ed59d, "libehsys", "sceKernelGetSystemTimeLow"},
  {0x08f035ac, 0x82bc5777, "libehsys", "sceKernelGetSystemTimeWide"},
  {0x08f035b4, 0xc07bb470, "libehsys", "sceKernelCreateFpl"},
  {0x08f035bc, 0xd979e9bf, "libehsys", "sceKernelAllocateFpl"},
  {0x08f035c4, 0xf6414a71, "libehsys", "sceKernelFreeFpl"},
  {0x08f035cc, 0xed1410e0, "libehsys", "sceKernelDeleteFpl"},
  {0x08f035d4, 0xf919f628, "libehsys", "sceKernelTotalFreeMemSize"},
  {0x08f035dc, 0xa291f107, "libehsys", "sceKernelMaxFreeMemSize"},
  {0x08f035e4, 0xf27a9c51, "libehsys", "sceIoRemove"},
  {0x08f035ec, 0x06a70004, "libehsys", "sceIoMkdir"},
  {0x08f035f4, 0x1117c65f, "libehsys", "sceIoRmdir"},
  {0x08f035fc, 0x779103a0, "libehsys", "sceIoRename"},
  {0x08f03604, 0x55f4717d, "libehsys", "sceIoChdir"},
  {0x08f0360c, 0x54f5fb11, "libehsys", "sceIoDevctl"},
  {0x08f03614, 0xab96437f, "libehsys", "sceIoSync"},
  {0x08f0361c, 0x08bd7374, "libehsys", "sceIoGetDevType"},
  {0x08f03624, 0x109f50bc, "libehsys", "sceIoOpen"},
  {0x08f0362c, 0x810c4bc3, "libehsys", "sceIoClose"},
  {0x08f03634, 0x63632449, "libehsys", "sceIoIoctl"},
  {0x08f0363c, 0x27eb27b8, "libehsys", "sceIoLseek"},
  {0x08f03644, 0x68963324, "libehsys", "sceIoLseek32"},
  {0x08f0364c, 0x6a638d83, "libehsys", "sceIoRead"},
  {0x08f03654, 0x42ec03ac, "libehsys", "sceIoWrite"},
  {0x08f0365c, 0x3251ea56, "libehsys", "sceIoPollAsync"},
  {0x08f03664, 0xe23eec33, "libehsys", "sceIoWaitAsync"},
  {0x08f0366c, 0x35dbd746, "libehsys", "sceIoWaitAsyncCB"},
  {0x08f03674, 0xa12a0514, "libehsys", "sceIoSetAsyncCallback"},
  {0x08f0367c, 0x89aa9906, "libehsys", "sceIoOpenAsync"},
  {0x08f03684, 0xff5940b6, "libehsys", "sceIoCloseAsync"},
  {0x08f0368c, 0xe95a012b, "libehsys", "sceIoIoctlAsync"},
  {0x08f03694, 0x71b19e77, "libehsys", "sceIoLseekAsync"},
  {0x08f0369c, 0x1b385d8f, "libehsys", "sceIoLseek32Async"},
  {0x08f036a4, 0xa0b5a7c2, "libehsys", "sceIoReadAsync"},
  {0x08f036ac, 0x0facab19, "libehsys", "sceIoWriteAsync"},
  {0x08f036b4, 0xb293727f, "libehsys", "sceIoChangeAsyncPriority"},
  {0x08f036bc, 0xe8bc6571, "libehsys", "sceIoCancel"},
  {0x08f036c4, 0x5c2be2cc, "libehsys", "sceIoGetFdList"},
  {0x08f036cc, 0xb29ddf9c, "libehsys", "sceIoDopen"},
  {0x08f036d4, 0xeb092469, "libehsys", "sceIoDclose"},
  {0x08f036dc, 0xe3eb004c, "libehsys", "sceIoDread"},
  {0x08f036e4, 0xace946e8, "libehsys", "sceIoGetstat"},
  {0x08f036ec, 0xe47e40e4, "libehsys", "sceGeEdramGetAddr"},
  {0x08f036f4, 0x3624ae78, "libehsys", "nid_3624ae78"},
  {0x08f036fc, 0x74149c02, "libehsys", "nid_74149c02"},
  {0x08f03704, 0x5f01916f, "libehsys", "nid_5f01916f"},
  {0x08f0370c, 0xba8cf6b9, "libehsys", "nid_ba8cf6b9"},
  {0x08f03714, 0x748a3e9a, "libehsys", "nid_748a3e9a"},
  {0x08f0371c, 0x96cdbba5, "libehsys", "nid_96cdbba5"},
  {0x08f03724, 0x965ca48b, "libehsys", "nid_965ca48b"},
  {0x08f0372c, 0xc346b5c5, "libehsys", "nid_c346b5c5"},
  {0x08f03734, 0xba640d21, "libehsys", "nid_ba640d21"},
  {0x08f0373c, 0xa109d5df, "libehsys", "nid_a109d5df"},
  {0x08f03744, 0xff4aa179, "libehsys", "nid_ff4aa179"},
  {0x08f0374c, 0x14b38e31, "libehsys", "nid_14b38e31"},
  {0x08f03754, 0xe8d57dc6, "libehsys", "nid_e8d57dc6"},
  {0x08f0375c, 0x0f32aa45, "libehsys", "nid_0f32aa45"},
  {0x08f03764, 0xcccc2edc, "libehsys", "nid_cccc2edc"},
  {0x08f0376c, 0x9b14983b, "libehsys", "nid_9b14983b"},
  {0x08f03774, 0xfbcd6a8f, "libehsys", "nid_fbcd6a8f"},
  {0x08f0377c, 0x58f73755, "libehsys", "nid_58f73755"},
  {0x08f03784, 0x7e0eadde, "libehsys", "nid_7e0eadde"},
  {0x08f0378c, 0x4b4f39fc, "libehsys", "nid_4b4f39fc"},
  {0x08f03794, 0xe23d564b, "libehsys", "nid_e23d564b"},
  {0x08f0379c, 0x117a6250, "libehsys", "nid_117a6250"},
  {0x08f037a4, 0x7a69a18e, "libehsys", "nid_7a69a18e"},
  {0x08f037ac, 0x9e6d4ff2, "libehsys", "nid_9e6d4ff2"},
  {0x08f037b4, 0xb2ec763d, "libehsys", "nid_b2ec763d"},
  {0x08f037bc, 0xf80c91bb, "libehsys", "nid_f80c91bb"},
  {0x08f037c4, 0x5071e27a, "libehsys", "nid_5071e27a"},
  {0x08f037cc, 0x5bc74146, "libehsys", "nid_5bc74146"},
  {0x08f037d4, 0x9c6dc914, "libehsys", "nid_9c6dc914"},
  {0x08f037dc, 0x0510d59d, "libehsys", "nid_0510d59d"},
  {0x08f037e4, 0xf3870132, "libehsys", "nid_f3870132"},
  {0x08f037ec, 0x9f92f1f7, "libehsys", "nid_9f92f1f7"},
  {0x08f037f4, 0x71096c1d, "libehsys", "nid_71096c1d"},
  {0x08f037fc, 0x369f1278, "libehsys", "nid_369f1278"},
  {0x08f03804, 0xd9f56690, "libehsys", "nid_d9f56690"},
  {0x08f0380c, 0x8f2316e1, "libehsys", "nid_8f2316e1"},
  {0x08f03814, 0xa0547747, "libehsys", "nid_a0547747"},
  {0x08f0381c, 0x388d8736, "libehsys", "nid_388d8736"},
  {0x08f03824, 0x05750a7c, "libehsys", "nid_05750a7c"},
  {0x08f0382c, 0xe4e2ad90, "libehsys", "nid_e4e2ad90"},
  {0x08f03834, 0xcb7dc84f, "libehsys", "nid_cb7dc84f"},
  {0x08f0383c, 0xfbf63762, "libehsys", "nid_fbf63762"},
  {0x08f03844, 0xa79e81d7, "libehsys", "nid_a79e81d7"},
  {0x08f0384c, 0xe4a45c4a, "libehsys", "nid_e4a45c4a"},
  {0x08f03854, 0x1290e81a, "libehsys", "nid_1290e81a"},
  {0x08f0385c, 0xf0e6ee76, "libehsys", "nid_f0e6ee76"},
  {0x08f03864, 0x3e91b57c, "libehsys", "nid_3e91b57c"},
  {0x08f0386c, 0x178a6887, "libehsys", "nid_178a6887"},
  {0x08f03874, 0xe350525e, "libehsys", "nid_e350525e"},
  {0x08f0387c, 0x0f2615a4, "libehsys", "nid_0f2615a4"},
  {0x08f03884, 0x41810056, "libehsys", "nid_41810056"},
  {0x08f0388c, 0x9094a8c2, "libehsys", "nid_9094a8c2"},
  {0x08f03894, 0xbc927494, "libehsys", "nid_bc927494"},
  {0x08f0389c, 0x53a44c1f, "libehsys", "nid_53a44c1f"},
  {0x08f038a4, 0xffef73eb, "libehsys", "nid_ffef73eb"},
  {0x08f038ac, 0x68522d68, "libehsys", "nid_68522d68"},
  {0x08f038b4, 0x5c5f727c, "libehsys", "nid_5c5f727c"},
  {0x08f038bc, 0x8d9b9a1a, "libehsys", "nid_8d9b9a1a"},
  {0x08f038c4, 0x5ba364bb, "libehsys", "nid_5ba364bb"},
  {0x08f038cc, 0x6768dc54, "libehsys", "nid_6768dc54"},
  {0x08f038d4, 0xecf09c07, "libehsys", "nid_ecf09c07"},
  {0x08f038dc, 0x43e715b7, "libehsys", "nid_43e715b7"},
  {0x08f038e4, 0x3a4d566b, "libehsys", "nid_3a4d566b"},
  {0x08f038ec, 0x3ba5c5cc, "libehsys", "nid_3ba5c5cc"},
  {0x08f038f4, 0x16ab1034, "libehsys", "nid_16ab1034"},
  {0x08f038fc, 0xbdea3115, "libehsys", "nid_bdea3115"},
  {0x08f03904, 0x8053c305, "libehsys", "nid_8053c305"},
  {0x08f0390c, 0x9a2224d3, "libehsys", "nid_9a2224d3"},
  {0x08f03914, 0xd4042f7c, "libehsys", "nid_d4042f7c"},
  {0x08f0391c, 0x806b7b05, "libehsys", "nid_806b7b05"},
  {0x08f03924, 0x8641512c, "libehsys", "nid_8641512c"},
  {0x08f0392c, 0x7e5aed26, "libehsys", "nid_7e5aed26"},
  {0x08f03934, 0x7debf6fa, "libehsys", "nid_7debf6fa"},
  {0x08f0393c, 0xb07562ab, "libehsys", "nid_b07562ab"},
  {0x08f03944, 0xbe7b518f, "libehsys", "nid_be7b518f"},
  {0x08f0394c, 0xe4ebcee2, "libehsys", "nid_e4ebcee2"},
  {0x08f03954, 0x050a7eb0, "libehsys", "nid_050a7eb0"},
  {0x08f0395c, 0x29631777, "libehsys", "nid_29631777"},
  {0x08f03964, 0xb47bc55f, "libehsys", "nid_b47bc55f"},
  {0x08f0396c, 0x4eedc120, "libehsys", "nid_4eedc120"},
  {0x08f03974, 0xf99f7ffb, "libehsys", "nid_f99f7ffb"},
  {0x08f0397c, 0xa24af273, "libehsys", "nid_a24af273"},
  {0x08f03984, 0xe587a0ab, "libehsys", "nid_e587a0ab"},
  {0x08f0398c, 0xb8730cb7, "libehsys", "nid_b8730cb7"},
  {0x08f03994, 0xb3483885, "libehsys", "nid_b3483885"},
  {0x08f0399c, 0xf668966a, "libehsys", "nid_f668966a"},
  {0x08f039a4, 0xc14ca370, "libehsys", "nid_c14ca370"},
  {0x08f039ac, 0xb0b70670, "libehsys", "nid_b0b70670"},
  {0x08f039b4, 0x59441f22, "libehsys", "nid_59441f22"},
  {0x08f039bc, 0x00cd91e3, "libehsys", "nid_00cd91e3"},
  {0x08f039c4, 0x6fa368ce, "libehsys", "nid_6fa368ce"},
  {0x08f039cc, 0x6caa7395, "libehsys", "nid_6caa7395"},
  {0x08f039d4, 0x420e7db5, "libehsys", "nid_420e7db5"},
  {0x08f039dc, 0x85144720, "libehsys", "nid_85144720"},
  {0x08f039e4, 0x233752d9, "libehsys", "nid_233752d9"},
  {0x08f039ec, 0x76ea262b, "libehsys", "nid_76ea262b"},
  {0x08f039f4, 0xa898ccb6, "libehsys", "nid_a898ccb6"},
  {0x08f039fc, 0xce3e50f0, "libehsys", "nid_ce3e50f0"},
  {0x08f03a04, 0xc3955def, "libehsys", "nid_c3955def"},
  {0x08f03a0c, 0x4f22c9aa, "libehsys", "nid_4f22c9aa"},
  {0x08f03a14, 0xf2bd0694, "libehsys", "nid_f2bd0694"},
  {0x08f03a1c, 0xf8cdbcab, "libehsys", "nid_f8cdbcab"},
  {0x08f03a24, 0xef9740b0, "libehsys", "nid_ef9740b0"},
  {0x08f03a2c, 0x5739d1f8, "libehsys", "nid_5739d1f8"},
  {0x08f03a34, 0x9efdc9b9, "libehsys", "nid_9efdc9b9"},
  {0x08f03a3c, 0xa3b7a6e9, "libehsys", "nid_a3b7a6e9"},
  {0x08f03a44, 0xb08ec132, "libehsys", "nid_b08ec132"},
  {0x08f03a4c, 0x8634fba0, "libehsys", "nid_8634fba0"},
  {0x08f03a54, 0x286a42ae, "libehsys", "nid_286a42ae"},
  {0x08f03a5c, 0x7812bd99, "libehsys", "nid_7812bd99"},
  {0x08f03a64, 0x0089b865, "libehsys", "nid_0089b865"},
  {0x08f03a6c, 0x42c464d5, "libehsys", "nid_42c464d5"},
  {0x08f03a74, 0x2eb1bd8b, "libehsys", "nid_2eb1bd8b"},
  {0x08f03a7c, 0x8ca1052f, "libehsys", "nid_8ca1052f"},
  {0x08f03a84, 0x8ea5cce1, "libehsys", "nid_8ea5cce1"},
  {0x08f03a8c, 0x4258fc8d, "libehsys", "nid_4258fc8d"},
  {0x08f03a94, 0x3e69656b, "libehsys", "nid_3e69656b"},
  {0x08f03a9c, 0x32e84473, "libehsys", "nid_32e84473"},
  {0x08f03aa4, 0x7e266873, "libehsys", "nid_7e266873"},
  {0x08f03aac, 0x694ea1d3, "libehsys", "nid_694ea1d3"},
  {0x08f03ab4, 0xa38aa0e9, "libehsys", "nid_a38aa0e9"},
  {0x08f03abc, 0x0d801700, "libehsys", "nid_0d801700"},
  {0x08f03ac4, 0x74161a40, "libehsys", "nid_74161a40"},
  {0x08f03acc, 0xe0d05cda, "libehsys", "nid_e0d05cda"},
  {0x08f03ad4, 0x5810b6c0, "libehsys", "nid_5810b6c0"},
  {0x08f03adc, 0xda34fb1a, "libehsys", "nid_da34fb1a"},
  {0x08f03ae4, 0x40303f26, "libehsys", "nid_40303f26"},
  {0x08f03aec, 0x8f3d00d1, "libehsys", "nid_8f3d00d1"},
  {0x08f03af4, 0x307df57a, "libehsys", "nid_307df57a"},
  {0x08f03afc, 0xe64c3946, "libehsys", "nid_e64c3946"},
  {0x08f03b04, 0xc0028baa, "libehsys", "nid_c0028baa"},
  {0x08f03b0c, 0xfe3b7eb5, "libehsys", "nid_fe3b7eb5"},
  {0x08f03b14, 0x9f463359, "libehsys", "nid_9f463359"},
  {0x08f03b1c, 0xf2609482, "libehsys", "nid_f2609482"},
  {0x08f03b24, 0x2034ffd9, "libehsys", "nid_2034ffd9"},
  {0x08f03b2c, 0xce32b68d, "libehsys", "nid_ce32b68d"},
  {0x08f03b34, 0x295bf133, "libehsys", "nid_295bf133"},
  {0x08f03b3c, 0xf1ce796c, "libehsys", "nid_f1ce796c"},
  {0x08f03b44, 0x722a420f, "libehsys", "nid_722a420f"},
  {0x08f03b4c, 0x333f5b0c, "libehsys", "nid_333f5b0c"},
  {0x08f03b54, 0xcfc58802, "libehsys", "nid_cfc58802"},
  {0x08f03b5c, 0xcd8623a1, "libehsys", "nid_cd8623a1"},
  {0x08f03b64, 0x6e92cf51, "libehsys", "nid_6e92cf51"},
  {0x08f03b6c, 0x7d47e137, "libehsys", "nid_7d47e137"},
  {0x08f03b74, 0x67537638, "libehsys", "nid_67537638"},
  {0x08f03b7c, 0x9cf6e52e, "libehsys", "nid_9cf6e52e"},
  {0x08f03b84, 0xde9a11c7, "libehsys", "nid_de9a11c7"},
  {0x08f03b8c, 0x75ed958e, "libehsys", "nid_75ed958e"},
  {0x08f03b94, 0x73570699, "libehsys", "nid_73570699"},
  {0x08f03b9c, 0x3bbf0bd5, "libehsys", "nid_3bbf0bd5"},
  {0x08f03ba4, 0x839df9e1, "libehsys", "nid_839df9e1"},
  {0x08f03bac, 0xeafa1bc0, "libehsys", "nid_eafa1bc0"},
  {0x08f03bb4, 0xed06f118, "libehsys", "nid_ed06f118"},
  {0x08f03bbc, 0x8049b8df, "libehsys", "nid_8049b8df"},
  {0x08f03bc4, 0x1f3aaff2, "libehsys", "nid_1f3aaff2"},
  {0x08f03bcc, 0x5341bf3b, "libehsys", "nid_5341bf3b"},
  {0x08f03bd4, 0x3a786605, "libehsys", "nid_3a786605"},
  {0x08f03bdc, 0xaa6e3aea, "libehsys", "nid_aa6e3aea"},
  {0x08f03be4, 0xd3890ecb, "libehsys", "nid_d3890ecb"},
  {0x08f03bec, 0x15be7861, "libehsys", "nid_15be7861"},
  {0x08f03bf4, 0x310de5c7, "libehsys", "nid_310de5c7"},
  {0x08f03bfc, 0x8b52b60d, "libehsys", "nid_8b52b60d"},
  {0x08f03c04, 0xe71b4a22, "libehsys", "nid_e71b4a22"},
  {0x08f03c0c, 0xbc1d779c, "libehsys", "nid_bc1d779c"},
  {0x08f03c14, 0x23e473a6, "libehsys", "nid_23e473a6"},
  {0x08f03c1c, 0x8a435d84, "libehsys", "nid_8a435d84"},
  {0x08f03c24, 0x37548694, "libehsys", "nid_37548694"},
  {0x08f03c2c, 0x2314bc7b, "libehsys", "nid_2314bc7b"},
  {0x08f03c34, 0x06f6a476, "libehsys", "nid_06f6a476"},
  {0x08f03c3c, 0x1d267982, "libehsys", "nid_1d267982"},
  {0x08f03c44, 0xcd1f4251, "libehsys", "nid_cd1f4251"},
  {0x08f03c4c, 0x2c0929fe, "libehsys", "nid_2c0929fe"},
  {0x08f03c54, 0x5fcda4dc, "libehsys", "nid_5fcda4dc"},
  {0x08f03c5c, 0x509a66e6, "libehsys", "nid_509a66e6"},
  {0x08f03c64, 0xa8eb39c9, "libehsys", "nid_a8eb39c9"},
  {0x08f03c6c, 0xe0786b49, "libehsys", "nid_e0786b49"},
  {0x08f03c74, 0xe27e6e5e, "libehsys", "nid_e27e6e5e"},
  {0x08f03c7c, 0x8bfd0b7b, "libehsys", "nid_8bfd0b7b"},
  {0x08f03c84, 0xddee7637, "libehsys", "nid_ddee7637"},
  {0x08f03c8c, 0x633c134b, "libehsys", "nid_633c134b"},
  {0x08f03c94, 0xd0b3477a, "libehsys", "nid_d0b3477a"},
  {0x08f03c9c, 0xe0277a7d, "libehsys", "nid_e0277a7d"},
  {0x08f03ca4, 0xe60a581a, "libehsys", "nid_e60a581a"},
  {0x08f03cac, 0x34796dbe, "libehsys", "nid_34796dbe"},
  {0x08f03cb4, 0x6f0f019c, "libehsys", "nid_6f0f019c"},
  {0x08f03cbc, 0x5705c256, "libehsys", "nid_5705c256"},
  {0x08f03cc4, 0x21f68b7a, "libehsys", "nid_21f68b7a"},
  {0x08f03ccc, 0x43ddac30, "libehsys", "nid_43ddac30"},
  {0x08f03cd4, 0xbc31ac59, "libehsys", "nid_bc31ac59"},
  {0x08f03cdc, 0xf5477bcf, "libehsys", "nid_f5477bcf"},
  {0x08f03ce4, 0xba5dc138, "libehsys", "nid_ba5dc138"},
  {0x08f03cec, 0xa025f5d0, "libehsys", "nid_a025f5d0"},
  {0x08f03cf4, 0x8e537509, "libehsys", "nid_8e537509"},
  {0x08f03cfc, 0x006c8ee8, "libehsys", "nid_006c8ee8"},
  {0x08f03d04, 0x64ce5f24, "libehsys", "nid_64ce5f24"},
  {0x08f03d0c, 0x7bcb8905, "libehsys", "nid_7bcb8905"},
  {0x08f03d14, 0xaccdb524, "libehsys", "nid_accdb524"},
  {0x08f03d1c, 0xbb54bcfe, "libehsys", "nid_bb54bcfe"},
  {0x08f03d24, 0x12da0de2, "libehsys", "nid_12da0de2"},
  {0x08f03d2c, 0x538a2a9d, "libehsys", "nid_538a2a9d"},
  {0x08f03d34, 0x0c27dc4a, "libehsys", "nid_0c27dc4a"},
  {0x08f03d3c, 0x44af2c28, "libehsys", "nid_44af2c28"},
  {0x08f03d44, 0xf16047db, "libehsys", "nid_f16047db"},
  {0x08f03d4c, 0x29de8d72, "libehsys", "nid_29de8d72"},
  {0x08f03d54, 0x491faf71, "libehsys", "nid_491faf71"},
  {0x08f03d5c, 0xbb238b83, "libehsys", "nid_bb238b83"},
  {0x08f03d64, 0xe3a55ece, "libehsys", "nid_e3a55ece"},
  {0x08f03d6c, 0xeaf270e3, "libehsys", "nid_eaf270e3"},
  {0x08f03d74, 0x32cb111b, "libehsys", "nid_32cb111b"},
  {0x08f03d7c, 0x0a9b32c8, "libehsys", "nid_0a9b32c8"},
  {0x08f03d84, 0xae579b2f, "libehsys", "nid_ae579b2f"},
  {0x08f03d8c, 0x94c81ee5, "libehsys", "nid_94c81ee5"},
  {0x08f03d94, 0x65f6cb75, "libehsys", "nid_65f6cb75"},
  {0x08f03d9c, 0x42dab93c, "libehsys", "nid_42dab93c"},
  {0x08f03da4, 0xd5a72405, "libehsys", "nid_d5a72405"},
  {0x08f03dac, 0x25392d5a, "libehsys", "nid_25392d5a"},
  {0x08f03db4, 0x56da956a, "libehsys", "nid_56da956a"},
  {0x08f03dbc, 0x6a99cce6, "libehsys", "nid_6a99cce6"},
  {0x08f03dc4, 0x25d8db5c, "libehsys", "nid_25d8db5c"},
  {0x08f03dcc, 0x9cb86ec7, "libehsys", "nid_9cb86ec7"},
  {0x08f03dd4, 0x30e4d15e, "libehsys", "nid_30e4d15e"},
  {0x08f03ddc, 0x803fc64b, "libehsys", "nid_803fc64b"},
  {0x08f03de4, 0x767de7ab, "libehsys", "nid_767de7ab"},
  {0x08f03dec, 0xc5f4027b, "libehsys", "nid_c5f4027b"},
  {0x08f03df4, 0x1fe543f1, "libehsys", "nid_1fe543f1"},
  {0x08f03dfc, 0xd8738701, "libehsys", "nid_d8738701"},
  {0x08f03e04, 0xd3d74a05, "libehsys", "nid_d3d74a05"},
  {0x08f03e0c, 0x3a2f8a0c, "libehsys", "nid_3a2f8a0c"},
  {0x08f03e14, 0xaa923ec4, "libehsys", "nid_aa923ec4"},
  {0x08f03e1c, 0xfea9d478, "libehsys", "nid_fea9d478"},
  {0x08f03e24, 0xc2cd822b, "libehsys", "nid_c2cd822b"},
  {0x08f03e2c, 0x67c2a9dd, "libehsys", "nid_67c2a9dd"},
  {0x08f03e34, 0x500b1756, "libehsys", "nid_500b1756"},
  {0x08f03e3c, 0x29d1b9d5, "libehsys", "nid_29d1b9d5"},
  {0x08f03e44, 0x13a603eb, "libehsys", "nid_13a603eb"},
  {0x08f03e4c, 0xfd0887c4, "libehsys", "nid_fd0887c4"},
  {0x08f03e54, 0xecaac680, "libehsys", "nid_ecaac680"},
  {0x08f03e5c, 0xbe792119, "libehsys", "nid_be792119"},
  {0x08f03e64, 0xbd6a07ae, "libehsys", "nid_bd6a07ae"},
  {0x08f03e6c, 0x5de2fcc0, "libehsys", "nid_5de2fcc0"},
  {0x08f03e74, 0x91effdc1, "libehsys", "nid_91effdc1"},
  {0x08f03e7c, 0xfab49cc1, "libehsys", "nid_fab49cc1"},
  {0x08f03e84, 0x89ee81bb, "libehsys", "nid_89ee81bb"},
  {0x08f03e8c, 0xf293756b, "libehsys", "nid_f293756b"},
  {0x08f03e94, 0xc774a9d5, "libehsys", "nid_c774a9d5"},
  {0x08f03e9c, 0xe537ef14, "libehsys", "nid_e537ef14"},
  {0x08f03ea4, 0x7c331ae4, "libehsys", "nid_7c331ae4"},
  {0x08f03eac, 0xd697947e, "libehsys", "nid_d697947e"},
  {0x08f03eb4, 0xbd585f5e, "libehsys", "nid_bd585f5e"},
  {0x08f03ebc, 0xee9a0dec, "libehsys", "nid_ee9a0dec"},
  {0x08f03ec4, 0x98709196, "libehsys", "nid_98709196"},
  {0x08f03ecc, 0x1192aa93, "libehsys", "nid_1192aa93"},
  {0x08f03ed4, 0x29fe3e73, "libehsys", "nid_29fe3e73"},
  {0x08f03edc, 0x3325aa47, "libehsys", "nid_3325aa47"},
  {0x08f03ee4, 0x059281d4, "libehsys", "nid_059281d4"},
  {0x08f03eec, 0xb327c8b9, "libehsys", "nid_b327c8b9"},
  {0x08f03ef4, 0x26168205, "libehsys", "nid_26168205"},
  {0x08f03efc, 0x158364f1, "libehsys", "nid_158364f1"},
  {0x08f03f04, 0xb0badd91, "libehsys", "nid_b0badd91"},
  {0x08f03f0c, 0xd63c9e95, "libehsys", "nid_d63c9e95"},
  {0x08f03f14, 0x73918516, "libehsys", "nid_73918516"},
  {0x08f03f1c, 0x37562668, "libehsys", "nid_37562668"},
  {0x08f03f24, 0x45d54bcf, "libehsys", "nid_45d54bcf"},
  {0x08f03f2c, 0x8b0a8b96, "libehsys", "nid_8b0a8b96"},
  {0x08f03f34, 0x27511ce0, "libehsys", "nid_27511ce0"},
  {0x08f03f3c, 0x95739712, "libehsys", "nid_95739712"},
  {0x08f03f44, 0x6786e0ef, "libehsys", "nid_6786e0ef"},
  {0x08f03f4c, 0x10601b88, "libehsys", "nid_10601b88"},
  {0x08f03f54, 0x1b9fdb6f, "libehsys", "nid_1b9fdb6f"},
  {0x08f03f5c, 0x533c4c02, "libehsys", "nid_533c4c02"},
  {0x08f03f64, 0xb3b9bf75, "libehsys", "nid_b3b9bf75"},
  {0x08f03f6c, 0x2d146ec7, "libehsys", "nid_2d146ec7"},
  {0x08f03f74, 0x5dca22c2, "libehsys", "nid_5dca22c2"},
  {0x08f03f7c, 0x5744bfb1, "libehsys", "nid_5744bfb1"},
  {0x08f03f84, 0x187e033e, "libehsys", "nid_187e033e"},
  {0x08f03f8c, 0xcf75dbdf, "libehsys", "nid_cf75dbdf"},
  {0x08f03f94, 0xebbbd96e, "libehsys", "nid_ebbbd96e"},
  {0x08f03f9c, 0x538d8f89, "libehsys", "nid_538d8f89"},
  {0x08f03fa4, 0xe57bb5c2, "libehsys", "nid_e57bb5c2"},
  {0x08f03fac, 0xce2f1a73, "libehsys", "nid_ce2f1a73"},
  {0x08f03fb4, 0x732c4f28, "libehsys", "nid_732c4f28"},
  {0x08f03fbc, 0x3f998799, "libehsys", "nid_3f998799"},
  {0x08f03fc4, 0xa6344995, "libehsys", "nid_a6344995"},
  {0x08f03fcc, 0xb693af8e, "libehsys", "nid_b693af8e"},
  {0x08f03fd4, 0x7ec5181c, "libehsys", "nid_7ec5181c"},
  {0x08f03fdc, 0x1baa2b93, "libehsys", "nid_1baa2b93"},
  {0x08f03fe4, 0x32f52cac, "libehsys", "nid_32f52cac"},
  {0x08f03fec, 0x8c23c415, "libehsys", "nid_8c23c415"},
  {0x08f03ff4, 0x9f5f98ab, "libehsys", "nid_9f5f98ab"},
  {0x08f03ffc, 0x660f96f4, "libehsys", "nid_660f96f4"},
  {0x08f04004, 0xb079a5d1, "libehsys", "nid_b079a5d1"},
  {0x08f0400c, 0x9460bd06, "libehsys", "nid_9460bd06"},
  {0x08f04014, 0x5c2835de, "libehsys", "nid_5c2835de"},
  {0x08f0401c, 0x966fbcfa, "libehsys", "nid_966fbcfa"},
  {0x08f04024, 0xa2c4e735, "libehsys", "nid_a2c4e735"},
  {0x08f0402c, 0xe8ea9d7c, "libehsys", "nid_e8ea9d7c"},
  {0x08f04034, 0x0ebb4c05, "libehsys", "nid_0ebb4c05"},
  {0x08f0403c, 0xc87e4924, "libehsys", "nid_c87e4924"},
  {0x08f04044, 0xea203626, "libehsys", "nid_ea203626"},
  {0x08f0404c, 0xb5179384, "libehsys", "nid_b5179384"},
  {0x08f04054, 0x38401656, "libehsys", "nid_38401656"},
  {0x08f0405c, 0x85ebd3b4, "libehsys", "nid_85ebd3b4"},
  {0x08f04064, 0x1abdbabf, "libehsys", "nid_1abdbabf"},
  {0x08f0406c, 0x33fdc8ba, "libehsys", "nid_33fdc8ba"},
  {0x08f04074, 0x94f364ba, "libehsys", "nid_94f364ba"},
  {0x08f0407c, 0x0b93f1fe, "libehsys", "nid_0b93f1fe"},
  {0x08f04084, 0x01b0c3ee, "libehsys", "nid_01b0c3ee"},
  {0x08f0408c, 0xf99533c5, "libehsys", "nid_f99533c5"},
  {0x08f04094, 0x31ea10a8, "libehsys", "nid_31ea10a8"},
  {0x08f0409c, 0x633728a5, "libehsys", "nid_633728a5"},
  {0x08f040a4, 0xa27fd171, "libehsys", "nid_a27fd171"},
  {0x08f040ac, 0xce7d2c9e, "libehsys", "nid_ce7d2c9e"},
  {0x08f040b4, 0xb1682e28, "libehsys", "nid_b1682e28"},
  {0x08f040bc, 0x0ecb8e01, "libehsys", "nid_0ecb8e01"},
  {0x08f040c4, 0x5606b326, "libehsys", "nid_5606b326"},
  {0x08f040cc, 0x3e4223fe, "libehsys", "nid_3e4223fe"},
  {0x08f040d4, 0x4877bd68, "libehsys", "nid_4877bd68"},
  {0x08f040dc, 0x4056a4da, "libehsys", "nid_4056a4da"},
  {0x08f040e4, 0xd250640e, "libehsys", "nid_d250640e"},
  {0x08f040ec, 0xf7bced2e, "libehsys", "nid_f7bced2e"},
  {0x08f040f4, 0xe758a14f, "libehsys", "nid_e758a14f"},
  {0x08f040fc, 0x89165328, "libehsys", "nid_89165328"},
  {0x08f04104, 0xeccb2666, "libehsys", "nid_eccb2666"},
  {0x08f0410c, 0x6fd8157a, "libehsys", "nid_6fd8157a"},
  {0x08f04114, 0xde3afa05, "libehsys", "nid_de3afa05"},
  {0x08f0411c, 0x58dca3ef, "libehsys", "nid_58dca3ef"},
  {0x08f04124, 0xd0df548e, "libehsys", "nid_d0df548e"},
  {0x08f0412c, 0xf412cf9e, "libehsys", "nid_f412cf9e"},
  {0x08f04134, 0x6b7af67c, "libehsys", "nid_6b7af67c"},
  {0x08f0413c, 0x85f55944, "libehsys", "nid_85f55944"},
  {0x08f04144, 0xf7a9960f, "libehsys", "nid_f7a9960f"},
  {0x08f0414c, 0x4858bc84, "libehsys", "nid_4858bc84"},
  {0x08f04154, 0x317716e5, "libehsys", "nid_317716e5"},
  {0x08f0415c, 0xfe7bde64, "libehsys", "nid_fe7bde64"},
  {0x08f04164, 0x5c4e84aa, "libehsys", "nid_5c4e84aa"},
  {0x08f0416c, 0xaf8e6886, "libehsys", "nid_af8e6886"},
  {0x08f04174, 0x0a0cc3a4, "libehsys", "nid_0a0cc3a4"},
  {0x08f0417c, 0x7d880441, "libehsys", "nid_7d880441"},
  {0x08f04184, 0xd829d719, "libehsys", "nid_d829d719"},
  {0x08f0418c, 0x6c97c2fd, "libehsys", "nid_6c97c2fd"},
  {0x08f04194, 0x1c922d69, "libehsys", "nid_1c922d69"},
  {0x08f0419c, 0x880b3b57, "libehsys", "nid_880b3b57"},
  {0x08f041a4, 0xf1c199b4, "libehsys", "nid_f1c199b4"},
  {0x08f041ac, 0xda790d12, "libehsys", "nid_da790d12"},
  {0x08f041b4, 0x26f05781, "libehsys", "nid_26f05781"},
  {0x08f041bc, 0x424598d9, "libehsys", "nid_424598d9"},
  {0x08f041c4, 0x34592a20, "libehsys", "nid_34592a20"},
  {0x08f041cc, 0x711ac797, "libehsys", "nid_711ac797"},
  {0x08f041d4, 0xc012bd05, "libehsys", "nid_c012bd05"},
  {0x08f041dc, 0x8637bcb2, "libehsys", "nid_8637bcb2"},
  {0x08f041e4, 0x8d0ce141, "libehsys", "nid_8d0ce141"},
  {0x08f041ec, 0x6cf80554, "libehsys", "nid_6cf80554"},
  {0x08f041f4, 0x7a15809d, "libehsys", "nid_7a15809d"},
  {0x08f041fc, 0xd0c4434b, "libehsys", "nid_d0c4434b"},
  {0x08f04204, 0xfb137de8, "libehsys", "nid_fb137de8"},
  {0x08f0420c, 0x156fe253, "libehsys", "nid_156fe253"},
  {0x08f04214, 0xa845c069, "libehsys", "nid_a845c069"},
  {0x08f0421c, 0x89160df1, "libehsys", "nid_89160df1"},
  {0x08f04224, 0xca9896f0, "libehsys", "nid_ca9896f0"},
  {0x08f0422c, 0xb2da8cc7, "libehsys", "nid_b2da8cc7"},
  {0x08f04234, 0xb65a3f92, "libehsys", "nid_b65a3f92"},
  {0x08f0423c, 0x44653809, "libehsys", "nid_44653809"},
  {0x08f04244, 0x45a1ea6f, "libehsys", "nid_45a1ea6f"},
  {0x08f0424c, 0xb442c776, "libehsys", "nid_b442c776"},
  {0x08f04254, 0x59a406b3, "libehsys", "nid_59a406b3"},
  {0x08f0425c, 0x0e65f6c2, "libehsys", "nid_0e65f6c2"},
  {0x08f04264, 0xb4c1c542, "libehsys", "nid_b4c1c542"},
  {0x08f0426c, 0x0962db03, "libehsys", "nid_0962db03"},
  {0x08f04274, 0x1c2a2a76, "libehsys", "nid_1c2a2a76"},
  {0x08f0427c, 0x6dbcf897, "libehsys", "nid_6dbcf897"},
  {0x08f04284, 0x1b5b82bc, "libehsys", "nid_1b5b82bc"},
  {0x08f0428c, 0x70cb33be, "libehsys", "nid_70cb33be"},
  {0x08f04294, 0xdca0dce1, "libehsys", "nid_dca0dce1"},
  {0x08f0429c, 0x50ea4d71, "libehsys", "nid_50ea4d71"},
  {0x08f042a4, 0xca55dbb1, "libehsys", "nid_ca55dbb1"},
  {0x08f042ac, 0x245526ee, "libehsys", "nid_245526ee"},
  {0x08f042b4, 0x1618ec6a, "libehsys", "nid_1618ec6a"},
  {0x08f042bc, 0x8174a2cb, "libehsys", "nid_8174a2cb"},
  {0x08f042c4, 0xf6269b82, "libehsys", "sceUtilityOskInitStart"},
  {0x08f042cc, 0x3dfaeba9, "libehsys", "sceUtilityOskShutdownStart"},
  {0x08f042d4, 0x4b85c861, "libehsys", "sceUtilityOskUpdate"},
  {0x08f042dc, 0xf3f76017, "libehsys", "sceUtilityOskGetStatus"},
  {0x08f042e4, 0x68545e6c, "libehsys", "nid_68545e6c"},
  {0x08f042ec, 0x1d455422, "libehsys", "nid_1d455422"},
  {0x08f042f4, 0x4758bea5, "libehsys", "nid_4758bea5"},
  {0x08f042fc, 0xf10973f3, "libehsys", "nid_f10973f3"},
  {0x08f04304, 0x184bfa34, "libehsys", "nid_184bfa34"},
  {0x08f0430c, 0xd186c126, "libehsys", "nid_d186c126"},
  {0x08f04314, 0x96b8645e, "libehsys", "nid_96b8645e"},
  {0x08f0431c, 0x33e7b733, "libehsys", "nid_33e7b733"},
  {0x08f04324, 0xc6c9434e, "libehsys", "nid_c6c9434e"},
  {0x08f0432c, 0x2deb0bea, "libehsys", "nid_2deb0bea"},
  {0x08f04334, 0xf71ba998, "libehsys", "nid_f71ba998"},
  {0x08f0433c, 0x06b206c6, "libehsys", "nid_06b206c6"},
  {0x08f04344, 0xb00c5619, "libehsys", "nid_b00c5619"},
  {0x08f0434c, 0xf3b48627, "libehsys", "nid_f3b48627"},
  {0x08f04354, 0x611c36fa, "libehsys", "nid_611c36fa"},
  {0x08f0435c, 0xcf89d769, "libehsys", "nid_cf89d769"},
  {0x08f04364, 0xeccb0942, "libehsys", "nid_eccb0942"},
  {0x08f0436c, 0x67383cd8, "libehsys", "nid_67383cd8"},
  {0x08f04374, 0x6929be2d, "libehsys", "nid_6929be2d"},
  {0x08f0437c, 0x5fd95b0c, "libehsys", "nid_5fd95b0c"},
  {0x08f04384, 0xafdbdfec, "libehsys", "nid_afdbdfec"},
  {0x08f0438c, 0x57f7fd6d, "libehsys", "nid_57f7fd6d"},
  {0x08f04394, 0x6c439d6a, "libehsys", "nid_6c439d6a"},
  {0x08f0439c, 0x873ace30, "libehsys", "nid_873ace30"},
  {0x08f043a4, 0x53636c1d, "libehsys", "nid_53636c1d"},
  {0x08f043ac, 0xe2a5ce8d, "libehsys", "nid_e2a5ce8d"},
  {0x08f043b4, 0xd1c6f209, "libehsys", "nid_d1c6f209"},
  {0x08f043bc, 0x459b889d, "libehsys", "nid_459b889d"},
  {0x08f043c4, 0x03e45fff, "libehsys", "nid_03e45fff"},
  {0x08f043cc, 0x1c2a8edd, "libehsys", "nid_1c2a8edd"},
  {0x08f043d4, 0xd71fa940, "libehsys", "nid_d71fa940"},
  {0x08f043dc, 0x02c26df1, "libehsys", "nid_02c26df1"},
  {0x08f043e4, 0xa22c8f51, "libehsys", "nid_a22c8f51"},
  {0x08f043ec, 0x94982653, "libehsys", "nid_94982653"},
  {0x08f043f4, 0xd6e0aa6a, "libehsys", "nid_d6e0aa6a"},
  {0x08f043fc, 0xe5bd286c, "libehsys", "nid_e5bd286c"},
  {0x08f04404, 0xd21e2ffa, "libehsys", "nid_d21e2ffa"},
  {0x08f0440c, 0x1edc6ea5, "libehsys", "nid_1edc6ea5"},
  {0x08f04414, 0x25d858b5, "libehsys", "nid_25d858b5"},
  {0x08f0441c, 0x60f59cff, "libehsys", "nid_60f59cff"},
  {0x08f04424, 0x9eab778a, "libehsys", "nid_9eab778a"},
  {0x08f0442c, 0x04959eb3, "libehsys", "nid_04959eb3"},
  {0x08f04434, 0xebd1986b, "libehsys", "nid_ebd1986b"},
  {0x08f0443c, 0x3765ed01, "libehsys", "nid_3765ed01"},
  {0x08f04444, 0x60ba0722, "libehsys", "nid_60ba0722"},
  {0x08f0444c, 0x54f69cfe, "libehsys", "nid_54f69cfe"},
  {0x08f04454, 0x11a11370, "libehsys", "nid_11a11370"},
  {0x08f0445c, 0xd0e95bd8, "libehsys", "nid_d0e95bd8"},
  {0x08f04464, 0xcb9ccf0b, "libehsys", "nid_cb9ccf0b"},
  {0x08f0446c, 0x9f25ae2f, "libehsys", "nid_9f25ae2f"},
  {0x08f04474, 0xbb22b13b, "libehsys", "nid_bb22b13b"},
  {0x08f0447c, 0x8fb8c0a6, "libehsys", "nid_8fb8c0a6"},
  {0x08f04484, 0x0b962fd4, "libehsys", "nid_0b962fd4"},
  {0x08f0448c, 0x1c99a7a5, "libehsys", "nid_1c99a7a5"},
  {0x08f04494, 0xff360587, "libehsys", "nid_ff360587"},
  {0x08f0449c, 0x03649d25, "libehsys", "nid_03649d25"},
  {0x08f044a4, 0x9e3d774e, "libehsys", "nid_9e3d774e"},
  {0x08f044ac, 0x9490e557, "libehsys", "nid_9490e557"},
  {0x08f044b4, 0xa3ff902d, "libehsys", "nid_a3ff902d"},
  {0x08f044bc, 0x0d00f3b7, "libehsys", "nid_0d00f3b7"},
  {0x08f044c4, 0x9074b94e, "libehsys", "nid_9074b94e"},
  {0x08f044cc, 0x7de847a6, "libehsys", "nid_7de847a6"},
  {0x08f044d4, 0xab8e61ed, "libehsys", "nid_ab8e61ed"},
  {0x08f044dc, 0xbf3e9066, "libehsys", "nid_bf3e9066"},
  {0x08f044e4, 0x8288eebc, "libehsys", "nid_8288eebc"},
  {0x08f044ec, 0x38fe0286, "libehsys", "nid_38fe0286"},
  {0x08f044f4, 0x46fdda71, "libehsys", "nid_46fdda71"},
  {0x08f044fc, 0x7b552c34, "libehsys", "nid_7b552c34"},
  {0x08f04504, 0x68728b41, "libehsys", "nid_68728b41"},
  {0x08f0450c, 0x7c494436, "libehsys", "nid_7c494436"},
  {0x08f04514, 0x2bacad04, "libehsys", "nid_2bacad04"},
  {0x08f0451c, 0xd2a768f4, "libehsys", "nid_d2a768f4"},
  {0x08f04524, 0xc204e9f8, "libehsys", "nid_c204e9f8"},
  {0x08f0452c, 0x614c6885, "libehsys", "nid_614c6885"},
  {0x08f04534, 0x7cbfbec2, "libehsys", "nid_7cbfbec2"},
  {0x08f0453c, 0x2630b590, "libehsys", "nid_2630b590"},
  {0x08f04544, 0x87d36544, "libehsys", "nid_87d36544"},
  {0x08f0454c, 0x4a87215e, "libehsys", "nid_4a87215e"},
  {0x08f04554, 0xd2ee9973, "libehsys", "nid_d2ee9973"},
  {0x08f0455c, 0x30195ae1, "libehsys", "nid_30195ae1"},
  {0x08f04564, 0xfaac7d51, "libehsys", "nid_faac7d51"},
  {0x08f0456c, 0x052ce07a, "libehsys", "nid_052ce07a"},
  {0x08f04574, 0x42144db8, "libehsys", "nid_42144db8"},
  {0x08f0457c, 0x831c5769, "libehsys", "nid_831c5769"},
  {0x08f04584, 0x558b2dcb, "libehsys", "nid_558b2dcb"},
  {0x08f0458c, 0xce8b1945, "libehsys", "nid_ce8b1945"},
  {0x08f04594, 0x28633e5d, "libehsys", "nid_28633e5d"},
  {0x08f0459c, 0x2208e292, "libehsys", "nid_2208e292"},
  {0x08f045a4, 0xec485288, "libehsys", "nid_ec485288"},
  {0x08f045ac, 0xf292e199, "libehsys", "nid_f292e199"},
  {0x08f045b4, 0x438af685, "libehsys", "nid_438af685"},
  {0x08f045bc, 0x55f589d0, "libehsys", "nid_55f589d0"},
  {0x08f045c4, 0xb8770b92, "libehsys", "nid_b8770b92"},
  {0x08f045cc, 0x2074ded0, "libehsys", "nid_2074ded0"},
  {0x08f045d4, 0x7187e0f0, "libehsys", "nid_7187e0f0"},
  {0x08f045dc, 0xfdafcf3a, "libehsys", "nid_fdafcf3a"},
  {0x08f045e4, 0x85f89fe8, "libehsys", "nid_85f89fe8"},
  {0x08f045ec, 0x89812d8a, "libehsys", "nid_89812d8a"},
  {0x08f045f4, 0x02087ccd, "libehsys", "nid_02087ccd"},
  {0x08f045fc, 0x4b0dabfa, "libehsys", "nid_4b0dabfa"},
  {0x08f04604, 0xcd1f527f, "libehsys", "nid_cd1f527f"},
  {0x08f0460c, 0xc6c15111, "libehsys", "nid_c6c15111"},
  {0x08f04614, 0x130c21dc, "libehsys", "nid_130c21dc"},
  {0x08f0461c, 0x5af6dcb3, "libehsys", "nid_5af6dcb3"},
  {0x08f04624, 0x912118bd, "libehsys", "nid_912118bd"},
  {0x08f0462c, 0x316d8c28, "libehsys", "nid_316d8c28"},
  {0x08f04634, 0xe62edab3, "libehsys", "nid_e62edab3"},
  {0x08f0463c, 0x45dd9f15, "libehsys", "nid_45dd9f15"},
  {0x08f04644, 0xf87c25ad, "libehsys", "nid_f87c25ad"},
  {0x08f0464c, 0x409f7d2c, "libehsys", "nid_409f7d2c"},
  {0x08f04654, 0x96e969f2, "libehsys", "nid_96e969f2"},
  {0x08f0465c, 0xb2b9fefa, "libehsys", "nid_b2b9fefa"},
  {0x08f04664, 0x99deb49a, "libehsys", "nid_99deb49a"},
  {0x08f0466c, 0x5de4869f, "libehsys", "nid_5de4869f"},
  {0x08f04674, 0xb9064026, "libehsys", "nid_b9064026"},
  {0x08f0467c, 0xd7022d7c, "libehsys", "nid_d7022d7c"},
  {0x08f04684, 0x7507125a, "libehsys", "nid_7507125a"},
  {0x08f0468c, 0x5bc49b88, "libehsys", "nid_5bc49b88"},
  {0x08f04694, 0x21b583f8, "libehsys", "nid_21b583f8"},
  {0x08f0469c, 0x8010310a, "libehsys", "nid_8010310a"},
  {0x08f046a4, 0xacd5063a, "libehsys", "nid_acd5063a"},
  {0x08f046ac, 0xb779df4a, "libehsys", "nid_b779df4a"},
  {0x08f046b4, 0xff576f7d, "libehsys", "nid_ff576f7d"},
  {0x08f046bc, 0x1f5631fe, "libehsys", "nid_1f5631fe"},
  {0x08f046c4, 0x5f0e84da, "libehsys", "nid_5f0e84da"},
  {0x08f046cc, 0x9ea6989a, "libehsys", "nid_9ea6989a"},
  {0x08f046d4, 0x8ae6885b, "libehsys", "nid_8ae6885b"},
  {0x08f046dc, 0x1673f2b1, "libehsys", "nid_1673f2b1"},
  {0x08f046e4, 0xe6977584, "libehsys", "nid_e6977584"},
  {0x08f046ec, 0x8717d4de, "libehsys", "nid_8717d4de"},
  {0x08f046f4, 0xbab43e61, "libehsys", "nid_bab43e61"},
  {0x08f046fc, 0x58e336a6, "libehsys", "nid_58e336a6"},
  {0x08f04704, 0xd6ffd2f4, "libehsys", "nid_d6ffd2f4"},
  {0x08f0470c, 0x07d0f66f, "libehsys", "nid_07d0f66f"},
  {0x08f04714, 0x28cc0242, "libehsys", "nid_28cc0242"},
  {0x08f0471c, 0xdeee4b6d, "libehsys", "nid_deee4b6d"},
  {0x08f04724, 0x800176dd, "libehsys", "nid_800176dd"},
  {0x08f0472c, 0x3bb325bd, "libehsys", "nid_3bb325bd"},
  {0x08f04734, 0x233752d9, "libehsys", "nid_233752d9"},
  {0x08f0473c, 0x76ea262b, "libehsys", "nid_76ea262b"},
  {0x08f04744, 0x5b05f797, "libehsys", "nid_5b05f797"},
  {0x08f0474c, 0xa898ccb6, "libehsys", "nid_a898ccb6"},
  {0x08f04754, 0x63cd43c1, "libehsys", "nid_63cd43c1"},
  {0x08f0475c, 0xc3955def, "libehsys", "nid_c3955def"},
  {0x08f04764, 0xce3e50f0, "libehsys", "nid_ce3e50f0"},
  {0x08f0476c, 0x9efdc9b9, "libehsys", "nid_9efdc9b9"},
  {0x08f04774, 0xa3b7a6e9, "libehsys", "nid_a3b7a6e9"},
  {0x08f0477c, 0xb08ec132, "libehsys", "nid_b08ec132"},
  {0x08f04784, 0x8634fba0, "libehsys", "nid_8634fba0"},
  {0x08f0478c, 0x286a42ae, "libehsys", "nid_286a42ae"},
  {0x08f04794, 0x7812bd99, "libehsys", "nid_7812bd99"},
  {0x08f0479c, 0x0089b865, "libehsys", "nid_0089b865"},
  {0x08f047a4, 0x42c464d5, "libehsys", "nid_42c464d5"},
  {0x08f047ac, 0x2eb1bd8b, "libehsys", "nid_2eb1bd8b"},
  {0x08f047b4, 0x1507d27d, "libehsys", "nid_1507d27d"},
  {0x08f047bc, 0x8ca1052f, "libehsys", "nid_8ca1052f"},
  {0x08f047c4, 0x8ea5cce1, "libehsys", "nid_8ea5cce1"},
  {0x08f047cc, 0xd39ffd19, "libehsys", "nid_d39ffd19"},
  {0x08f047d4, 0xca9dd7b6, "libehsys", "nid_ca9dd7b6"},
  {0x08f047dc, 0x4258fc8d, "libehsys", "nid_4258fc8d"},
  {0x08f047e4, 0x4f22c9aa, "libehsys", "nid_4f22c9aa"},
  {0x08f047ec, 0xf2bd0694, "libehsys", "nid_f2bd0694"},
  {0x08f047f4, 0xf8cdbcab, "libehsys", "nid_f8cdbcab"},
  {0x08f047fc, 0xef9740b0, "libehsys", "nid_ef9740b0"},
  {0x08f04804, 0x5739d1f8, "libehsys", "nid_5739d1f8"},
  {0x08f0480c, 0x7abc8184, "libehsys", "nid_7abc8184"},
  {0x08f04814, 0x3e69656b, "libehsys", "nid_3e69656b"},
  {0x08f0481c, 0x247c7989, "libehsys", "nid_247c7989"},
  {0x08f04824, 0x32e84473, "libehsys", "nid_32e84473"},
  {0x08f0482c, 0x5cb4b229, "libehsys", "nid_5cb4b229"},
  {0x08f04834, 0x7e266873, "libehsys", "nid_7e266873"},
  {0x08f0483c, 0x8ec74810, "libehsys", "nid_8ec74810"},
  {0x08f04844, 0x694ea1d3, "libehsys", "nid_694ea1d3"},
  {0x08f0484c, 0x9c0ca1ec, "libehsys", "nid_9c0ca1ec"},
  {0x08f04854, 0x9b9f5533, "libehsys", "nid_9b9f5533"},
  {0x08f0485c, 0x8e572265, "libehsys", "nid_8e572265"},
  {0x08f04864, 0x01aa3558, "libehsys", "nid_01aa3558"},
  {0x08f0486c, 0x1856e536, "libehsys", "nid_1856e536"},
  {0x08f04874, 0x1078c73b, "libehsys", "nid_1078c73b"},
  {0x08f0487c, 0x41aabf28, "libehsys", "nid_41aabf28"},
  {0x08f04884, 0x20e340d9, "libehsys", "nid_20e340d9"},
  {0x08f0488c, 0xb46025df, "libehsys", "nid_b46025df"},
  {0x08f04894, 0x66b4dca8, "libehsys", "nid_66b4dca8"},
  {0x08f0489c, 0xc217bed0, "libehsys", "nid_c217bed0"},
  {0x08f048a4, 0xdbb7b0de, "libehsys", "nid_dbb7b0de"},
  {0x08f048ac, 0x374cb8b0, "libehsys", "nid_374cb8b0"},
  {0x08f048b4, 0xf5e3080c, "libehsys", "nid_f5e3080c"},
  {0x08f048bc, 0x21c4f2fa, "libehsys", "nid_21c4f2fa"},
  {0x08f048c4, 0x552ac0df, "libehsys", "nid_552ac0df"},
  {0x08f048cc, 0x68b20872, "libehsys", "nid_68b20872"},
  {0x08f048d4, 0x0142a243, "libehsys", "nid_0142a243"},
  {0x08f048dc, 0x6eac9f12, "libehsys", "nid_6eac9f12"},
  {0x08f048e4, 0xdfca450b, "libehsys", "nid_dfca450b"},
  {0x08f048ec, 0x1ec5342b, "libehsys", "nid_1ec5342b"},
  {0x08f048f4, 0x4dfedffa, "libehsys", "nid_4dfedffa"},
  {0x08f048fc, 0x6f0d36d3, "libehsys", "nid_6f0d36d3"},
  {0x08f04904, 0xbe9d1fff, "libehsys", "nid_be9d1fff"},
  {0x08f0490c, 0xd97274b6, "libehsys", "nid_d97274b6"},
  {0x08f04914, 0xecd273e2, "libehsys", "nid_ecd273e2"},
  {0x08f0491c, 0xdcfc7586, "libehsys", "nid_dcfc7586"},
  {0x08f04924, 0xf462ee6e, "libehsys", "nid_f462ee6e"},
  {0x08f0492c, 0x4175e3db, "libehsys", "nid_4175e3db"},
  {0x08f04934, 0x97dd82f2, "libehsys", "nid_97dd82f2"},
  {0x08f0493c, 0x38d3c19b, "libehsys", "nid_38d3c19b"},
  {0x08f04944, 0x19fd1d86, "libehsys", "nid_19fd1d86"},
  {0x08f0494c, 0x52d0e999, "libehsys", "nid_52d0e999"},
  {0x08f04954, 0x36c112f1, "libehsys", "nid_36c112f1"},
  {0x08f0495c, 0x24801b6a, "libehsys", "nid_24801b6a"},
  {0x08f04964, 0xfdd168ca, "libehsys", "nid_fdd168ca"},
  {0x08f0496c, 0x8ea6b1e7, "libehsys", "nid_8ea6b1e7"},
  {0x08f04974, 0x83c0d8ff, "libehsys", "nid_83c0d8ff"},
  {0x08f0497c, 0x4b007b53, "libehsys", "nid_4b007b53"},
  {0x08f04984, 0xf48e70fb, "libehsys", "nid_f48e70fb"},
  {0x08f0498c, 0xf188782b, "libehsys", "nid_f188782b"},
  {0x08f04994, 0x717593a3, "libehsys", "nid_717593a3"},
  {0x08f0499c, 0x758de09d, "libehsys", "nid_758de09d"},
  {0x08f049a4, 0xb4136bbb, "libehsys", "nid_b4136bbb"},
  {0x08f049ac, 0x0939b6be, "libehsys", "nid_0939b6be"},
  {0x08f049b4, 0xb56890da, "libehsys", "nid_b56890da"},
  {0x08f049bc, 0x23e69878, "libehsys", "nid_23e69878"},
  {0x08f049c4, 0x16e920b8, "libehsys", "nid_16e920b8"},
  {0x08f049cc, 0x4df6d3ab, "libehsys", "nid_4df6d3ab"},
  {0x08f049d4, 0xb06f0762, "libehsys", "nid_b06f0762"},
  {0x08f049dc, 0xcb97e458, "libehsys", "nid_cb97e458"},
  {0x08f049e4, 0x00f1e005, "libehsys", "nid_00f1e005"},
  {0x08f049ec, 0xa19ef6b5, "libehsys", "nid_a19ef6b5"},
  {0x08f049f4, 0xcabea834, "libehsys", "nid_cabea834"},
  {0x08f049fc, 0x890d2bd0, "libehsys", "nid_890d2bd0"},
  {0x08f04a04, 0xbc3f77a0, "libehsys", "nid_bc3f77a0"},
  {0x08f04a0c, 0x11ebe80c, "libehsys", "nid_11ebe80c"},
  {0x08f04a14, 0xf0243623, "libehsys", "nid_f0243623"},
  {0x08f04a1c, 0x5c1aee8e, "libehsys", "nid_5c1aee8e"},
  {0x08f04a24, 0xa36635da, "libehsys", "nid_a36635da"},
  {0x08f04a2c, 0x3de5c8dc, "libehsys", "nid_3de5c8dc"},
  {0x08f04a34, 0x572a577b, "libehsys", "nid_572a577b"},
  {0x08f04a3c, 0xe6e4401f, "libehsys", "nid_e6e4401f"},
  {0x08f04a44, 0x09794df0, "libehsys", "nid_09794df0"},
  {0x08f04a4c, 0xf17c5c28, "libehsys", "nid_f17c5c28"},
  {0x08f04a54, 0xcf47636b, "libehsys", "nid_cf47636b"},
  {0x08f04a5c, 0x9745a7d1, "libehsys", "nid_9745a7d1"},
  {0x08f04a64, 0x0a3651ef, "libehsys", "nid_0a3651ef"},
  {0x08f04a6c, 0x1ce50213, "libehsys", "nid_1ce50213"},
  {0x08f04a74, 0x7b1755cf, "libehsys", "nid_7b1755cf"},
  {0x08f04a7c, 0x3e24ace1, "libehsys", "nid_3e24ace1"},
  {0x08f04a84, 0xd5e5a748, "libehsys", "nid_d5e5a748"},
  {0x08f04a8c, 0x312d660d, "libehsys", "nid_312d660d"},
  {0x08f04a94, 0xb4f2178b, "libehsys", "nid_b4f2178b"},
  {0x08f04a9c, 0xffbc9f88, "libehsys", "nid_ffbc9f88"},
  {0x08f04aa4, 0xe32adbc7, "libehsys", "nid_e32adbc7"},
  {0x08f04aac, 0x917cc4d5, "libehsys", "nid_917cc4d5"},
  {0x08f04ab4, 0x20560342, "libehsys", "nid_20560342"},
  {0x08f04abc, 0x5f834d2c, "libehsys", "nid_5f834d2c"},
  {0x08f04ac4, 0xc8df61cd, "libehsys", "nid_c8df61cd"},
  {0x08f04acc, 0x578bc0a3, "libehsys", "nid_578bc0a3"},
  {0x08f04ad4, 0xf566a6a1, "libehsys", "nid_f566a6a1"},
  {0x08f04adc, 0x348f1a33, "libehsys", "nid_348f1a33"},
  {0x08f04ae4, 0xc0ab60ef, "libehsys", "nid_c0ab60ef"},
  {0x08f04aec, 0x5cbb9e43, "libehsys", "nid_5cbb9e43"},
  {0x08f04af4, 0x8a52ec5c, "libehsys", "nid_8a52ec5c"},
  {0x08f04afc, 0xe599db39, "libehsys", "nid_e599db39"},
  {0x08f04b04, 0x942e589c, "libehsys", "nid_942e589c"},
  {0x08f04b0c, 0x1d98951b, "libehsys", "nid_1d98951b"},
  {0x08f04b14, 0x399ac68a, "libehsys", "nid_399ac68a"},
  {0x08f04b1c, 0x42110bf9, "libehsys", "nid_42110bf9"},
  {0x08f04b24, 0xc62f9eac, "libehsys", "nid_c62f9eac"},
  {0x08f04b2c, 0x60f2ece8, "libehsys", "nid_60f2ece8"},
  {0x08f04b34, 0x976b2895, "libehsys", "nid_976b2895"},
  {0x08f04b3c, 0xb4471b5e, "libehsys", "nid_b4471b5e"},
  {0x08f04b44, 0x1e065125, "libehsys", "nid_1e065125"},
  {0x08f04b4c, 0xf020ebbf, "libehsys", "nid_f020ebbf"},
  {0x08f04b54, 0xc2e59a21, "libehsys", "nid_c2e59a21"},
  {0x08f04b5c, 0x7abcf8b3, "libehsys", "nid_7abcf8b3"},
  {0x08f04b64, 0xb8b3d402, "libehsys", "nid_b8b3d402"},
  {0x08f04b6c, 0x6b6d0ff6, "libehsys", "nid_6b6d0ff6"},
  {0x08f04b74, 0x394264c5, "libehsys", "nid_394264c5"},
  {0x08f04b7c, 0x81d1eaa6, "libehsys", "nid_81d1eaa6"},
  {0x08f04b84, 0x1dfa345a, "libehsys", "nid_1dfa345a"},
  {0x08f04b8c, 0x022c56d6, "libehsys", "nid_022c56d6"},
  {0x08f04b94, 0x6775b965, "libehsys", "nid_6775b965"},
  {0x08f04b9c, 0xe4d6c77a, "libehsys", "nid_e4d6c77a"},
  {0x08f04ba4, 0xe9bce3df, "libehsys", "nid_e9bce3df"},
  {0x08f04bac, 0xc21e080f, "libehsys", "nid_c21e080f"},
  {0x08f04bb4, 0xcd4589f6, "libehsys", "nid_cd4589f6"},
  {0x08f04bbc, 0xd4de5dd8, "libehsys", "nid_d4de5dd8"},
  {0x08f04bc4, 0xa200d82d, "libehsys", "nid_a200d82d"},
  {0x08f04bcc, 0x1460c6fd, "libehsys", "nid_1460c6fd"},
  {0x08f04bd4, 0xe36afca5, "libehsys", "nid_e36afca5"},
  {0x08f04bdc, 0x8f7249a7, "libehsys", "nid_8f7249a7"},
  {0x08f04be4, 0x61f58750, "libehsys", "nid_61f58750"},
  {0x08f04bec, 0xd7f13632, "libehsys", "nid_d7f13632"},
  {0x08f04bf4, 0x91376d2d, "libehsys", "nid_91376d2d"},
  {0x08f04bfc, 0x78c5a02e, "libehsys", "nid_78c5a02e"},
  {0x08f04c04, 0x2eab8c00, "libehsys", "nid_2eab8c00"},
  {0x08f04c0c, 0x13a4081a, "libehsys", "nid_13a4081a"},
  {0x08f04c14, 0x4433b331, "libehsys", "nid_4433b331"},
  {0x08f04c1c, 0x6b58bfb3, "libehsys", "nid_6b58bfb3"},
  {0x08f04c24, 0x74510178, "libehsys", "nid_74510178"},
  {0x08f04c2c, 0xd9951d8f, "libehsys", "nid_d9951d8f"},
  {0x08f04c34, 0xd8a0db10, "libehsys", "nid_d8a0db10"},
  {0x08f04c3c, 0xa045cace, "libehsys", "nid_a045cace"},
  {0x08f04c44, 0x85734c17, "libehsys", "nid_85734c17"},
  {0x08f04c4c, 0x1bfcc25c, "libehsys", "nid_1bfcc25c"},
  {0x08f04c54, 0x61ae6357, "libehsys", "nid_61ae6357"},
  {0x08f04c5c, 0xfce56269, "libehsys", "nid_fce56269"},
  {0x08f04c64, 0x65d67bba, "libehsys", "nid_65d67bba"},
  {0x08f04c6c, 0x02d2a1d5, "libehsys", "nid_02d2a1d5"},
  {0x08f04c74, 0x53cf9afd, "libehsys", "nid_53cf9afd"},
  {0x08f04c7c, 0xdda84199, "libehsys", "nid_dda84199"},
  {0x08f04c84, 0x27e31ef2, "libehsys", "nid_27e31ef2"},
  {0x08f04c8c, 0xa64e402f, "libehsys", "nid_a64e402f"},
  {0x08f04c94, 0x903573c0, "libehsys", "nid_903573c0"},
  {0x08f04c9c, 0xf8e2482b, "libehsys", "nid_f8e2482b"},
  {0x08f04ca4, 0x8a39914b, "libehsys", "nid_8a39914b"},
  {0x08f04cac, 0xd092d1bd, "libehsys", "nid_d092d1bd"},
  {0x08f04cb4, 0x00088736, "libehsys", "nid_00088736"},
  {0x08f04cbc, 0xcae5e2ed, "libehsys", "nid_cae5e2ed"},
  {0x08f04cc4, 0x1b1e2022, "libehsys", "nid_1b1e2022"},
  {0x08f04ccc, 0xcc45e1f2, "libehsys", "nid_cc45e1f2"},
  {0x08f04cd4, 0x151eb415, "libehsys", "nid_151eb415"},
  {0x08f04cdc, 0xbdc47c35, "libehsys", "nid_bdc47c35"},
  {0x08f04ce4, 0xd58272bb, "libehsys", "nid_d58272bb"},
  {0x08f04cec, 0x68cf6f64, "libehsys", "nid_68cf6f64"},
  {0x08f04cf4, 0xae96f73c, "libehsys", "nid_ae96f73c"},
  {0x08f04cfc, 0xace47dfd, "libehsys", "nid_ace47dfd"},
  {0x08f04d04, 0x50dc296b, "libehsys", "nid_50dc296b"},
  {0x08f04d0c, 0x6e9579cf, "libehsys", "nid_6e9579cf"},
  {0x08f04d14, 0xffcebf86, "libehsys", "nid_ffcebf86"},
  {0x08f04d1c, 0x68554ba2, "libehsys", "nid_68554ba2"},
  {0x08f04d24, 0xfc6ba16c, "libehsys", "nid_fc6ba16c"},
  {0x08f04d2c, 0x4cc9fe3d, "libehsys", "nid_4cc9fe3d"},
  {0x08f04d34, 0x81346db9, "libehsys", "nid_81346db9"},
  {0x08f04d3c, 0x4d5c053e, "libehsys", "nid_4d5c053e"},
  {0x08f04d44, 0xcda3b5c5, "libehsys", "nid_cda3b5c5"},
  {0x08f04d4c, 0x56e6d6d6, "libehsys", "nid_56e6d6d6"},
  {0x08f04d54, 0xaab1c4e7, "libehsys", "nid_aab1c4e7"},
  {0x08f04d5c, 0xcd6a6481, "libehsys", "nid_cd6a6481"},
  {0x08f04d64, 0x40e99abc, "libehsys", "nid_40e99abc"},
  {0x08f04d6c, 0x57a463ce, "libehsys", "nid_57a463ce"},
  {0x08f04d74, 0xd5878d44, "libehsys", "nid_d5878d44"},
  {0x08f04d7c, 0xad6d520d, "libehsys", "nid_ad6d520d"},
  {0x08f04d84, 0x545d49fe, "libehsys", "nid_545d49fe"},
  {0x08f04d8c, 0x6a2345fb, "libehsys", "nid_6a2345fb"},
  {0x08f04d94, 0xbe096ff7, "libehsys", "nid_be096ff7"},
  {0x08f04d9c, 0xeb21694b, "libehsys", "nid_eb21694b"},
  {0x08f04da4, 0x1cc1d182, "libehsys", "nid_1cc1d182"},
  {0x08f04dac, 0x2dec1cd4, "libehsys", "nid_2dec1cd4"},
  {0x08f04db4, 0x8d68ad61, "libehsys", "nid_8d68ad61"},
  {0x08f04dbc, 0x450c241b, "libehsys", "nid_450c241b"},
  {0x08f04dc4, 0xc0e93944, "libehsys", "nid_c0e93944"},
  {0x08f04dcc, 0x1fb45976, "libehsys", "nid_1fb45976"},
  {0x08f04dd4, 0x8b53c566, "libehsys", "nid_8b53c566"},
  {0x08f04ddc, 0x5cacf78d, "libehsys", "nid_5cacf78d"},
  {0x08f04de4, 0x31b68fcb, "libehsys", "nid_31b68fcb"},
  {0x08f04dec, 0x18f53079, "libehsys", "nid_18f53079"},
  {0x08f04df4, 0x5c7036b0, "libehsys", "nid_5c7036b0"},
  {0x08f04dfc, 0xf1181d60, "libehsys", "nid_f1181d60"},
  {0x08f04e04, 0x4d7c0efb, "libehsys", "nid_4d7c0efb"},
  {0x08f04e0c, 0xb8d647f6, "libehsys", "nid_b8d647f6"},
  {0x08f04e14, 0xa8805fd2, "libehsys", "nid_a8805fd2"},
  {0x08f04e1c, 0xf7ba7ff6, "libehsys", "nid_f7ba7ff6"},
  {0x08f04e24, 0xd44bea3e, "libehsys", "nid_d44bea3e"},
  {0x08f04e2c, 0x4b59d18d, "libehsys", "nid_4b59d18d"},
  {0x08f04e34, 0xfefd72e8, "libehsys", "nid_fefd72e8"},
  {0x08f04e3c, 0xb834b041, "libehsys", "nid_b834b041"},
  {0x08f04e44, 0xa5ea6bd8, "libehsys", "nid_a5ea6bd8"},
  {0x08f04e4c, 0x3984aee4, "libehsys", "nid_3984aee4"},
  {0x08f04e54, 0x7790cfc1, "libehsys", "nid_7790cfc1"},
  {0x08f04e5c, 0xf2e1778a, "libehsys", "nid_f2e1778a"},
  {0x08f04e64, 0xe60a32b3, "libehsys", "nid_e60a32b3"},
  {0x08f04e6c, 0xaacb1683, "libehsys", "nid_aacb1683"},
  {0x08f04e74, 0xefa3ad6c, "libehsys", "nid_efa3ad6c"},
  {0x08f04e7c, 0xfd0ce644, "libehsys", "nid_fd0ce644"},
  {0x08f04e84, 0x0edcabed, "libehsys", "nid_0edcabed"},
  {0x08f04e8c, 0xd6e88bca, "libehsys", "nid_d6e88bca"},
  {0x08f04e94, 0xbbaefacc, "libehsys", "nid_bbaefacc"},
  {0x08f04e9c, 0x085fa98e, "libehsys", "nid_085fa98e"},
  {0x08f04ea4, 0x88b6c7f0, "libehsys", "nid_88b6c7f0"},
  {0x08f04eac, 0xf11f0d9a, "libehsys", "nid_f11f0d9a"},
  {0x08f04eb4, 0x885e0882, "libehsys", "nid_885e0882"},
  {0x08f04ebc, 0x4605e594, "libehsys", "nid_4605e594"},
  {0x08f04ec4, 0xd09c2502, "libehsys", "nid_d09c2502"},
  {0x08f04ecc, 0xdf779cf3, "libehsys", "nid_df779cf3"},
  {0x08f04ed4, 0xf6213dfa, "libehsys", "nid_f6213dfa"},
  {0x08f04edc, 0x9a80bee4, "libehsys", "nid_9a80bee4"},
  {0x08f04ee4, 0x4510eca2, "libehsys", "nid_4510eca2"},
  {0x08f04eec, 0x9d535d04, "libehsys", "nid_9d535d04"},
  {0x08f04ef4, 0x91517142, "libehsys", "nid_91517142"},
  {0x08f04efc, 0x4f570b2c, "libehsys", "nid_4f570b2c"},
  {0x08f04f04, 0x849c01e1, "libehsys", "nid_849c01e1"},
  {0x08f04f0c, 0xe29eefc7, "libehsys", "nid_e29eefc7"},
  {0x08f04f14, 0xfdeaea61, "libehsys", "nid_fdeaea61"},
  {0x08f04f1c, 0x5c7705f7, "libehsys", "nid_5c7705f7"},
  {0x08f04f24, 0xef118849, "libehsys", "nid_ef118849"},
  {0x08f04f2c, 0xccdaed90, "libehsys", "nid_ccdaed90"},
  {0x08f04f34, 0xd6ed7fc2, "libehsys", "nid_d6ed7fc2"},
  {0x08f04f3c, 0x8a5c1959, "libehsys", "nid_8a5c1959"},
  {0x08f04f44, 0x85906d69, "libehsys", "nid_85906d69"},
  {0x08f04f4c, 0xb6e8e7ae, "libehsys", "nid_b6e8e7ae"},
  {0x08f04f54, 0x25710975, "libehsys", "nid_25710975"},
  {0x08f04f5c, 0x4bf558f1, "libehsys", "nid_4bf558f1"},
  {0x08f04f64, 0x6595a5b3, "libehsys", "nid_6595a5b3"},
  {0x08f04f6c, 0x65fa8e18, "libehsys", "nid_65fa8e18"},
  {0x08f04f74, 0x8b6ea5ec, "libehsys", "nid_8b6ea5ec"},
  {0x08f04f7c, 0x617b0c6d, "libehsys", "nid_617b0c6d"},
  {0x08f04f84, 0x8060707a, "libehsys", "nid_8060707a"},
  {0x08f04f8c, 0x1f190478, "libehsys", "nid_1f190478"},
  {0x08f04f94, 0x8171f765, "libehsys", "nid_8171f765"},
  {0x08f04f9c, 0x31454993, "libehsys", "nid_31454993"},
  {0x08f04fa4, 0xefff02bf, "libehsys", "nid_efff02bf"},
  {0x08f04fac, 0x1f710553, "libehsys", "nid_1f710553"},
  {0x08f04fb4, 0xe292693d, "libehsys", "nid_e292693d"},
  {0x08f04fbc, 0x4e4f1811, "libehsys", "nid_4e4f1811"},
  {0x08f04fc4, 0x1edfa6c8, "libehsys", "nid_1edfa6c8"},
  {0x08f04fcc, 0x99f81e55, "libehsys", "nid_99f81e55"},
  {0x08f04fd4, 0x31528de4, "libehsys", "nid_31528de4"},
  {0x08f04fdc, 0xe167e1c0, "libehsys", "nid_e167e1c0"},
  {0x08f04fe4, 0x5777192d, "libehsys", "nid_5777192d"},
  {0x08f04fec, 0xf3dee95f, "libehsys", "nid_f3dee95f"},
  {0x08f04ff4, 0x82e739a4, "libehsys", "nid_82e739a4"},
  {0x08f04ffc, 0x788cfa4b, "libehsys", "nid_788cfa4b"},
  {0x08f05004, 0x025fe238, "libehsys", "nid_025fe238"},
  {0x08f0500c, 0x3a7e4f65, "libehsys", "nid_3a7e4f65"},
  {0x08f05014, 0xed7a3401, "libehsys", "nid_ed7a3401"},
  {0x08f0501c, 0xeab73341, "libehsys", "nid_eab73341"},
  {0x08f05024, 0xe50b9594, "libehsys", "nid_e50b9594"},
  {0x08f0502c, 0xc8af3744, "libehsys", "nid_c8af3744"},
  {0x08f05034, 0xe8869d4f, "libehsys", "nid_e8869d4f"},
  {0x08f0503c, 0xe9f96a3f, "libehsys", "nid_e9f96a3f"},
  {0x08f05044, 0x49445c9f, "libehsys", "nid_49445c9f"},
  {0x08f0504c, 0x48cef02b, "libehsys", "nid_48cef02b"},
  {0x08f05054, 0xe58c0fdc, "libehsys", "nid_e58c0fdc"},
  {0x08f0505c, 0x30fecaef, "libehsys", "nid_30fecaef"},
  {0x08f05064, 0x50b8df28, "libehsys", "nid_50b8df28"},
  {0x08f0506c, 0x5df04f49, "libehsys", "nid_5df04f49"},
  {0x08f05074, 0x14bffb01, "libehsys", "nid_14bffb01"},
  {0x08f0507c, 0x834a6e13, "libehsys", "nid_834a6e13"},
  {0x08f05084, 0xd7155bde, "libehsys", "nid_d7155bde"},
  {0x08f0508c, 0xfa53f08c, "libehsys", "nid_fa53f08c"},
  {0x08f05094, 0xf60a4259, "libehsys", "nid_f60a4259"},
  {0x08f0509c, 0x8ac7e9e7, "libehsys", "nid_8ac7e9e7"},
  {0x08f050a4, 0x6b9df7e8, "libehsys", "nid_6b9df7e8"},
  {0x08f050ac, 0x8867335a, "libehsys", "nid_8867335a"},
  {0x08f050b4, 0x8ec4a14f, "libehsys", "nid_8ec4a14f"},
  {0x08f050bc, 0x4878e980, "libehsys", "nid_4878e980"},
  {0x08f050c4, 0x1285c5d4, "libehsys", "nid_1285c5d4"},
  {0x08f050cc, 0xc87bab32, "libehsys", "nid_c87bab32"},
  {0x08f050d4, 0x213aa351, "libehsys", "nid_213aa351"},
  {0x08f050dc, 0x843dfc9b, "libehsys", "nid_843dfc9b"},
  {0x08f050e4, 0x379a5d54, "libehsys", "nid_379a5d54"},
  {0x08f050ec, 0x942b03d0, "libehsys", "nid_942b03d0"},
  {0x08f050f4, 0xbbb5d950, "libehsys", "nid_bbb5d950"},
  {0x08f050fc, 0x60b55a50, "libehsys", "nid_60b55a50"},
  {0x08f05104, 0xdd69edfb, "libehsys", "nid_dd69edfb"},
  {0x08f0510c, 0x66f8e113, "libehsys", "nid_66f8e113"},
  {0x08f05114, 0x2fd4863e, "libehsys", "nid_2fd4863e"},
  {0x08f0511c, 0xb89d38dc, "libehsys", "nid_b89d38dc"},
  {0x08f05124, 0x3bb2bac6, "libehsys", "nid_3bb2bac6"},
  {0x08f0512c, 0x2a36f037, "libehsys", "nid_2a36f037"},
  {0x08f05134, 0x5f00a362, "libehsys", "nid_5f00a362"},
  {0x08f0513c, 0x87a64cc6, "libehsys", "nid_87a64cc6"},
  {0x08f05144, 0x63e8c033, "libehsys", "nid_63e8c033"},
  {0x08f0514c, 0x06380dfa, "libehsys", "nid_06380dfa"},
  {0x08f05154, 0x0d961646, "libehsys", "nid_0d961646"},
  {0x08f0515c, 0x33ed567b, "libehsys", "nid_33ed567b"},
  {0x08f05164, 0xd3448d59, "libehsys", "nid_d3448d59"},
  {0x08f0516c, 0x4aa58320, "libehsys", "nid_4aa58320"},
  {0x08f05174, 0xf96d270d, "libehsys", "nid_f96d270d"},
  {0x08f0517c, 0xc9d9e989, "libehsys", "nid_c9d9e989"},
  {0x08f05184, 0x2f510b80, "libehsys", "nid_2f510b80"},
  {0x08f0518c, 0xd853f15c, "libehsys", "nid_d853f15c"},
  {0x08f05194, 0x1d821c84, "libehsys", "nid_1d821c84"},
  {0x08f0519c, 0x0941bac6, "libehsys", "nid_0941bac6"},
  {0x08f051a4, 0x60492d87, "libehsys", "nid_60492d87"},
  {0x08f051ac, 0xc792fa38, "libehsys", "nid_c792fa38"},
  {0x08f051b4, 0x5b08fb0d, "libehsys", "nid_5b08fb0d"},
  {0x08f051bc, 0xab962ae7, "libehsys", "nid_ab962ae7"},
  {0x08f051c4, 0x379bea78, "libehsys", "nid_379bea78"},
  {0x08f051cc, 0xb8ad96ea, "libehsys", "nid_b8ad96ea"},
  {0x08f051d4, 0xa4aff8e6, "libehsys", "nid_a4aff8e6"},
  {0x08f051dc, 0xc81d4e07, "libehsys", "nid_c81d4e07"},
  {0x08f051e4, 0xbf4d5b0c, "libehsys", "nid_bf4d5b0c"},
  {0x08f051ec, 0xb3b5d3cf, "libehsys", "nid_b3b5d3cf"},
  {0x08f051f4, 0x7b8ef3ec, "libehsys", "nid_7b8ef3ec"},
  {0x08f051fc, 0x5a023abd, "libehsys", "nid_5a023abd"},
  {0x08f05204, 0x28be130b, "libehsys", "nid_28be130b"},
  {0x08f0520c, 0x826ae59c, "libehsys", "nid_826ae59c"},
  {0x08f05214, 0x2012884c, "libehsys", "nid_2012884c"},
  {0x08f0521c, 0xef9b5d06, "libehsys", "nid_ef9b5d06"},
  {0x08f05224, 0x39adda9f, "libehsys", "nid_39adda9f"},
  {0x08f0522c, 0xe6c7aa85, "libehsys", "nid_e6c7aa85"},
  {0x08f05234, 0x30cef747, "libehsys", "nid_30cef747"},
  {0x08f0523c, 0xb0f320e6, "libehsys", "nid_b0f320e6"},
  {0x08f05244, 0xe1139f1a, "libehsys", "nid_e1139f1a"},
  {0x08f0524c, 0xb7dfd65e, "libehsys", "nid_b7dfd65e"},
  {0x08f05254, 0x40d6b29d, "libehsys", "nid_40d6b29d"},
  {0x08f0525c, 0x646197ad, "libehsys", "nid_646197ad"},
  {0x08f05264, 0x5b4dadf5, "libehsys", "nid_5b4dadf5"},
  {0x08f0526c, 0x0190a327, "libehsys", "nid_0190a327"},
  {0x08f05274, 0x91e5bb91, "libehsys", "nid_91e5bb91"},
  {0x08f0527c, 0x3cd5ef4c, "libehsys", "nid_3cd5ef4c"},
  {0x08f05284, 0xe1677d35, "libehsys", "nid_e1677d35"},
  {0x08f0528c, 0x85a292d7, "libehsys", "nid_85a292d7"},
  {0x08f05294, 0xdaec7b62, "libehsys", "nid_daec7b62"},
  {0x08f0529c, 0xdb3a3763, "libehsys", "nid_db3a3763"},
  {0x08f052a4, 0x5836aff1, "libehsys", "nid_5836aff1"},
  {0x08f052ac, 0x4e3bea66, "libehsys", "nid_4e3bea66"},
  {0x08f052b4, 0xad0e1e03, "libehsys", "nid_ad0e1e03"},
  {0x08f052bc, 0xc0214863, "libehsys", "nid_c0214863"},
  {0x08f052c4, 0x465bb899, "libehsys", "nid_465bb899"},
  {0x08f052cc, 0xd53e9dc3, "libehsys", "nid_d53e9dc3"},
  {0x08f052d4, 0xf7c9e0b0, "libehsys", "nid_f7c9e0b0"},
  {0x08f052dc, 0xcb6030cf, "libehsys", "nid_cb6030cf"},
  {0x08f052e4, 0xe3c8f657, "libehsys", "nid_e3c8f657"},
  {0x08f052ec, 0xf2b4771c, "libehsys", "nid_f2b4771c"},
  {0x08f052f4, 0x375a7f03, "libehsys", "nid_375a7f03"},
  {0x08f052fc, 0x639a4dde, "libehsys", "nid_639a4dde"},
  {0x08f05304, 0x98e07d26, "libehsys", "nid_98e07d26"},
  {0x08f0530c, 0xe62cce79, "libehsys", "nid_e62cce79"},
  {0x08f05314, 0xcf199bae, "libehsys", "nid_cf199bae"},
  {0x08f0531c, 0xa72d71bf, "libehsys", "nid_a72d71bf"},
  {0x08f05324, 0xcc7a2a21, "libehsys", "nid_cc7a2a21"},
  {0x08f0532c, 0xfcb00a02, "libehsys", "nid_fcb00a02"},
  {0x08f05334, 0x747753b8, "libehsys", "nid_747753b8"},
  {0x08f0533c, 0xf203cf01, "libehsys", "nid_f203cf01"},
  {0x08f05344, 0x760919bf, "libehsys", "nid_760919bf"},
  {0x08f0534c, 0x249f5ad0, "libehsys", "nid_249f5ad0"},
  {0x08f05354, 0xb2c3ff7e, "libehsys", "nid_b2c3ff7e"},
  {0x08f0535c, 0x6f2c8118, "libehsys", "nid_6f2c8118"},
  {0x08f05364, 0xe5738c32, "libehsys", "nid_e5738c32"},
  {0x08f0536c, 0xd934bb27, "libehsys", "nid_d934bb27"},
  {0x08f05374, 0x67312719, "libehsys", "nid_67312719"},
  {0x08f0537c, 0x50266c2e, "libehsys", "nid_50266c2e"},
  {0x08f05384, 0x0a67ed6c, "libehsys", "nid_0a67ed6c"},
  {0x08f0538c, 0xb92cf901, "libehsys", "nid_b92cf901"},
  {0x08f05394, 0x84f43a88, "libehsys", "nid_84f43a88"},
  {0x08f0539c, 0x58223517, "libehsys", "nid_58223517"},
  {0x08f053a4, 0xab8cf7cc, "libehsys", "nid_ab8cf7cc"},
  {0x08f053ac, 0xe65115b6, "libehsys", "nid_e65115b6"},
  {0x08f053b4, 0x4db996f6, "libehsys", "nid_4db996f6"},
  {0x08f053bc, 0x6eaf1121, "libehsys", "nid_6eaf1121"},
  {0x08f053c4, 0x46f3c6a2, "libehsys", "nid_46f3c6a2"},
  {0x08f053cc, 0xda1bea24, "libehsys", "nid_da1bea24"},
  {0x08f053d4, 0xa677a57c, "libehsys", "nid_a677a57c"},
  {0x08f053dc, 0x4c4ab33c, "libehsys", "nid_4c4ab33c"},
  {0x08f053e4, 0x7448df81, "libehsys", "nid_7448df81"},
  {0x08f053ec, 0x630446e3, "libehsys", "nid_630446e3"},
  {0x08f053f4, 0xb6b6e902, "libehsys", "nid_b6b6e902"},
  {0x08f053fc, 0x534b5f77, "libehsys", "nid_534b5f77"},
  {0x08f05404, 0x32cb2b73, "libehsys", "nid_32cb2b73"},
  {0x08f0540c, 0x0184d16d, "libehsys", "nid_0184d16d"},
  {0x08f05414, 0x357fb288, "libehsys", "nid_357fb288"},
  {0x08f0541c, 0x1192d2c3, "libehsys", "nid_1192d2c3"},
  {0x08f05424, 0x6817b19b, "libehsys", "nid_6817b19b"},
  {0x08f0542c, 0x9d9e0568, "libehsys", "nid_9d9e0568"},
  {0x08f05434, 0x9afbebc2, "libehsys", "nid_9afbebc2"},
  {0x08f0543c, 0xfc940d59, "libehsys", "nid_fc940d59"},
  {0x08f05444, 0x05ad6fce, "libehsys", "nid_05ad6fce"},
  {0x08f0544c, 0x41c38588, "libehsys", "nid_41c38588"},
  {0x08f05454, 0x95e50efa, "libehsys", "nid_95e50efa"},
  {0x08f0545c, 0x82c67af5, "libehsys", "nid_82c67af5"},
  {0x08f05464, 0x184577b1, "libehsys", "nid_184577b1"},
  {0x08f0546c, 0xfe91a2ec, "libehsys", "nid_fe91a2ec"},
  {0x08f05474, 0x723a097d, "libehsys", "nid_723a097d"},
  {0x08f0547c, 0xab8bd7ca, "libehsys", "nid_ab8bd7ca"},
  {0x08f05484, 0x4357f16e, "libehsys", "nid_4357f16e"},
  {0x08f0548c, 0x389974bf, "libehsys", "nid_389974bf"},
  {0x08f05494, 0xe60d8e10, "libehsys", "nid_e60d8e10"},
  {0x08f0549c, 0x53c23b57, "libehsys", "nid_53c23b57"},
  {0x08f054a4, 0x4786aaf9, "libehsys", "nid_4786aaf9"},
  {0x08f054ac, 0x5471db90, "libehsys", "nid_5471db90"},
  {0x08f054b4, 0xc4863568, "libehsys", "nid_c4863568"},
  {0x08f054bc, 0x81771688, "libehsys", "nid_81771688"},
  {0x08f054c4, 0x2f061354, "libehsys", "nid_2f061354"},
  {0x08f054cc, 0x86a6704d, "libehsys", "nid_86a6704d"},
  {0x08f054d4, 0xa8cd2fb9, "libehsys", "nid_a8cd2fb9"},
  {0x08f054dc, 0xe1a3f0ea, "libehsys", "nid_e1a3f0ea"},
  {0x08f054e4, 0x93517477, "libehsys", "nid_93517477"},
  {0x08f054ec, 0xb86a0894, "libehsys", "nid_b86a0894"},
  {0x08f054f4, 0xc2235bfa, "libehsys", "nid_c2235bfa"},
  {0x08f054fc, 0x7f43e1a8, "libehsys", "nid_7f43e1a8"},
  {0x08f05504, 0xcfd504da, "libehsys", "nid_cfd504da"},
  {0x08f0550c, 0x88d0d5b7, "libehsys", "nid_88d0d5b7"},
  {0x08f05514, 0xba08e265, "libehsys", "nid_ba08e265"},
  {0x08f0551c, 0x9e26b410, "libehsys", "nid_9e26b410"},
  {0x08f05524, 0xfe08b1fc, "libehsys", "nid_fe08b1fc"},
  {0x08f0552c, 0xfa8128d9, "libehsys", "nid_fa8128d9"},
  {0x08f05534, 0x914562b0, "libehsys", "nid_914562b0"},
  {0x08f0553c, 0xb1ba3637, "libehsys", "nid_b1ba3637"},
  {0x08f05544, 0x57e56fd3, "libehsys", "nid_57e56fd3"},
  {0x08f0554c, 0xe205d2f6, "libehsys", "nid_e205d2f6"},
  {0x08f05554, 0xdcce7aaa, "libehsys", "nid_dcce7aaa"},
  {0x08f0555c, 0xe7bedd6e, "libehsys", "nid_e7bedd6e"},
  {0x08f05564, 0xcdc79758, "libehsys", "nid_cdc79758"},
  {0x08f0556c, 0xb06082bc, "libehsys", "nid_b06082bc"},
  {0x08f05574, 0x556194e7, "libehsys", "nid_556194e7"},
  {0x08f0557c, 0xbb4f3954, "libehsys", "nid_bb4f3954"},
  {0x08f05584, 0x51b8dde5, "libehsys", "nid_51b8dde5"},
  {0x08f0558c, 0x551a8ef2, "libehsys", "nid_551a8ef2"},
  {0x08f05594, 0x08813e19, "libehsys", "nid_08813e19"},
  {0x08f0559c, 0x60abaee7, "libehsys", "nid_60abaee7"},
  {0x08f055a4, 0xed2013fb, "libehsys", "nid_ed2013fb"},
  {0x08f055ac, 0x19c5bde2, "libehsys", "nid_19c5bde2"},
  {0x08f055b4, 0x291d6262, "libehsys", "nid_291d6262"},
  {0x08f055bc, 0x47719795, "libehsys", "nid_47719795"},
  {0x08f055c4, 0x2717c28c, "libehsys", "nid_2717c28c"},
  {0x08f055cc, 0x5dbe93db, "libehsys", "nid_5dbe93db"},
  {0x08f055d4, 0x101103b3, "libehsys", "nid_101103b3"},
  {0x08f055dc, 0x8c5b148e, "libehsys", "nid_8c5b148e"},
  {0x08f055e4, 0xf96953be, "libehsys", "nid_f96953be"},
  {0x08f055ec, 0xb8dda661, "libehsys", "nid_b8dda661"},
  {0x08f055f4, 0x1cc5878c, "libehsys", "nid_1cc5878c"},
  {0x08f055fc, 0xbffba174, "libehsys", "nid_bffba174"},
  {0x08f05604, 0x9cdd0b89, "libehsys", "nid_9cdd0b89"},
  {0x08f0560c, 0x0441c9ef, "libehsys", "nid_0441c9ef"},
  {0x08f05614, 0xf8373815, "libehsys", "nid_f8373815"},
  {0x08f0561c, 0xd62744b5, "libehsys", "nid_d62744b5"},
  {0x08f05624, 0x680ba5d6, "libehsys", "nid_680ba5d6"},
  {0x08f0562c, 0xfd84c4d3, "libehsys", "nid_fd84c4d3"},
  {0x08f05634, 0x038c870e, "libehsys", "nid_038c870e"},
  {0x08f0563c, 0xad222020, "libehsys", "nid_ad222020"},
  {0x08f05644, 0xf568f914, "libehsys", "nid_f568f914"},
  {0x08f0564c, 0xe3b314ed, "libehsys", "nid_e3b314ed"},
  {0x08f05654, 0x99bb3407, "libehsys", "nid_99bb3407"},
  {0x08f0565c, 0xac1335a7, "libehsys", "nid_ac1335a7"},
  {0x08f05664, 0xa1c3e280, "libehsys", "nid_a1c3e280"},
  {0x08f0566c, 0xae5aae9c, "libehsys", "nid_ae5aae9c"},
  {0x08f05674, 0x574e5b18, "libehsys", "nid_574e5b18"},
  {0x08f0567c, 0xabfd44c4, "libehsys", "nid_abfd44c4"},
  {0x08f05684, 0x0eff46b2, "libehsys", "nid_0eff46b2"},
  {0x08f0568c, 0x583628f4, "libehsys", "nid_583628f4"},
  {0x08f05694, 0xd29e04b6, "libehsys", "nid_d29e04b6"},
  {0x08f0569c, 0x191d0ba3, "libehsys", "nid_191d0ba3"},
  {0x08f056a4, 0xb7bdc0a5, "libehsys", "nid_b7bdc0a5"},
  {0x08f056ac, 0xaca8db56, "libehsys", "nid_aca8db56"},
  {0x08f056b4, 0x52a444cf, "libehsys", "nid_52a444cf"},
  {0x08f056bc, 0x79e8e06c, "libehsys", "nid_79e8e06c"},
  {0x08f056c4, 0x5e0aa233, "libehsys", "nid_5e0aa233"},
  {0x08f056cc, 0x1ef26f3b, "libehsys", "nid_1ef26f3b"},
  {0x08f056d4, 0x44981b5c, "libehsys", "nid_44981b5c"},
  {0x08f056dc, 0x33370f7d, "libehsys", "nid_33370f7d"},
  {0x08f056e4, 0x72e1bd70, "libehsys", "nid_72e1bd70"},
  {0x08f056ec, 0x15af4c89, "libehsys", "nid_15af4c89"},
  {0x08f056f4, 0x5c44c1fe, "libehsys", "nid_5c44c1fe"},
  {0x08f056fc, 0xcbb02452, "libehsys", "nid_cbb02452"},
  {0x08f05704, 0x3e015de5, "libehsys", "nid_3e015de5"},
  {0x08f0570c, 0xa86a146d, "libehsys", "nid_a86a146d"},
  {0x08f05714, 0xf1bc43db, "libehsys", "nid_f1bc43db"},
  {0x08f0571c, 0x74e51ea4, "libehsys", "nid_74e51ea4"},
  {0x08f05724, 0x90b7d870, "libehsys", "nid_90b7d870"},
  {0x08f0572c, 0x7bcfa60e, "libehsys", "nid_7bcfa60e"},
  {0x08f05734, 0x430506cf, "libehsys", "nid_430506cf"},
  {0x08f0573c, 0x96bc2dc8, "libehsys", "nid_96bc2dc8"},
  {0x08f05744, 0x597cdadd, "libehsys", "nid_597cdadd"},
  {0x08f0574c, 0x4e8b47d4, "libehsys", "nid_4e8b47d4"},
  {0x08f05754, 0xd767c29f, "libehsys", "nid_d767c29f"},
  {0x08f0575c, 0x00b2a17d, "libehsys", "nid_00b2a17d"},
  {0x08f05764, 0xd470d0b2, "libehsys", "nid_d470d0b2"},
  {0x08f0576c, 0x5998bfd7, "libehsys", "nid_5998bfd7"},
  {0x08f05774, 0x450cd6c5, "libehsys", "nid_450cd6c5"},
  {0x08f0577c, 0xc721e899, "libehsys", "nid_c721e899"},
  {0x08f05784, 0x878ee1d3, "libehsys", "nid_878ee1d3"},
  {0x08f0578c, 0x50d6f57b, "libehsys", "nid_50d6f57b"},
  {0x08f05794, 0xb779c0df, "libehsys", "nid_b779c0df"},
  {0x08f0579c, 0xc1f72ef5, "libehsys", "nid_c1f72ef5"},
  {0x08f057a4, 0x6d6c9b94, "libehsys", "nid_6d6c9b94"},
  {0x08f057ac, 0xa582a8a9, "libehsys", "nid_a582a8a9"},
  {0x08f057b4, 0x3e4fc8a6, "libehsys", "nid_3e4fc8a6"},
  {0x08f057bc, 0xd14d875d, "libehsys", "nid_d14d875d"},
  {0x08f057c4, 0xd66f81df, "libehsys", "nid_d66f81df"},
  {0x08f057cc, 0xcbf086d2, "libehsys", "nid_cbf086d2"},
  {0x08f057d4, 0xf5d788e4, "libehsys", "nid_f5d788e4"},
  {0x08f057dc, 0x7ee06ef8, "libehsys", "nid_7ee06ef8"},
  {0x08f057e4, 0x088f768a, "libehsys", "nid_088f768a"},
  {0x08f057ec, 0x94a4ec34, "libehsys", "nid_94a4ec34"},
  {0x08f057f4, 0xffa11c10, "libehsys", "nid_ffa11c10"},
  {0x08f057fc, 0xf5ec30fe, "libehsys", "nid_f5ec30fe"},
  {0x08f05804, 0x2e783f70, "libehsys", "nid_2e783f70"},
  {0x08f0580c, 0x07bbf7db, "libehsys", "nid_07bbf7db"},
  {0x08f05814, 0xc859d5fe, "libehsys", "nid_c859d5fe"},
  {0x08f0581c, 0xd5d33185, "libehsys", "nid_d5d33185"},
  {0x08f05824, 0x74ca1190, "libehsys", "nid_74ca1190"},
  {0x08f0582c, 0x6e42ddcd, "libehsys", "nid_6e42ddcd"},
  {0x08f05834, 0xbe3756d0, "libehsys", "nid_be3756d0"},
  {0x08f0583c, 0xc4637433, "libehsys", "nid_c4637433"},
  {0x08f05844, 0x2ae3c0ad, "libehsys", "nid_2ae3c0ad"},
  {0x08f0584c, 0x8884088b, "libehsys", "nid_8884088b"},
  {0x08f05854, 0x5d41f62f, "libehsys", "nid_5d41f62f"},
  {0x08f0585c, 0x65da0419, "libehsys", "nid_65da0419"},
  {0x08f05864, 0x0d3e2fa6, "libehsys", "nid_0d3e2fa6"},
  {0x08f0586c, 0x6dd74ecc, "libehsys", "nid_6dd74ecc"},
  {0x08f05874, 0xdf5cb459, "libehsys", "nid_df5cb459"},
  {0x08f0587c, 0x3dc5efd8, "libehsys", "nid_3dc5efd8"},
  {0x08f05884, 0x6367ae39, "libehsys", "nid_6367ae39"},
  {0x08f0588c, 0x29ce6332, "libehsys", "nid_29ce6332"},
  {0x08f05894, 0x4b3ef565, "libehsys", "nid_4b3ef565"},
  {0x08f0589c, 0x8a309eaf, "libehsys", "nid_8a309eaf"},
  {0x08f058a4, 0xa84edf3b, "libehsys", "nid_a84edf3b"},
  {0x08f058ac, 0xd7d8674a, "libehsys", "nid_d7d8674a"},
  {0x08f058b4, 0x32cf07d7, "libehsys", "nid_32cf07d7"},
  {0x08f058bc, 0x06a1d1d8, "libehsys", "nid_06a1d1d8"},
  {0x08f058c4, 0x04e1cb0f, "libehsys", "nid_04e1cb0f"},
  {0x08f058cc, 0xf6905efa, "libehsys", "nid_f6905efa"},
  {0x08f058d4, 0xbf62545b, "libehsys", "nid_bf62545b"},
  {0x08f058dc, 0x38ddedd1, "libehsys", "nid_38ddedd1"},
  {0x08f058e4, 0xed17cbac, "libehsys", "nid_ed17cbac"},
  {0x08f058ec, 0xaa9913c7, "libehsys", "nid_aa9913c7"},
  {0x08f058f4, 0x82b715fd, "libehsys", "nid_82b715fd"},
  {0x08f058fc, 0x595083e7, "libehsys", "nid_595083e7"},
  {0x08f05904, 0x95817165, "libehsys", "nid_95817165"},
  {0x08f0590c, 0xd493b6ce, "libehsys", "nid_d493b6ce"},
  {0x08f05914, 0xa940a7f6, "libehsys", "nid_a940a7f6"},
  {0x08f0591c, 0xb445b257, "libehsys", "nid_b445b257"},
  {0x08f05924, 0x75042ab0, "libehsys", "nid_75042ab0"},
  {0x08f0592c, 0xd319dd3a, "libehsys", "nid_d319dd3a"},
  {0x08f05934, 0x0977a12f, "libehsys", "nid_0977a12f"},
  {0x08f0593c, 0x82dec529, "libehsys", "nid_82dec529"},
  {0x08f05944, 0xb48a11fb, "libehsys", "nid_b48a11fb"},
  {0x08f0594c, 0x57018b7c, "libehsys", "nid_57018b7c"},
  {0x08f05954, 0xadc53c9f, "libehsys", "nid_adc53c9f"},
  {0x08f0595c, 0xec024f5d, "libehsys", "nid_ec024f5d"},
  {0x08f05964, 0x6ffa2a28, "libehsys", "nid_6ffa2a28"},
  {0x08f0596c, 0x778817a2, "libehsys", "nid_778817a2"},
  {0x08f05974, 0xc5bda06e, "libehsys", "nid_c5bda06e"},
  {0x08f0597c, 0xc644c679, "libehsys", "nid_c644c679"},
  {0x08f05984, 0x2cbacb65, "libehsys", "nid_2cbacb65"},
  {0x08f0598c, 0xd14ac828, "libehsys", "nid_d14ac828"},
  {0x08f05994, 0x6919fd3f, "libehsys", "nid_6919fd3f"},
  {0x08f0599c, 0x71b237ca, "libehsys", "nid_71b237ca"},
  {0x08f059a4, 0xfc53d253, "libehsys", "nid_fc53d253"},
  {0x08f059ac, 0xa94df30b, "libehsys", "nid_a94df30b"},
  {0x08f059b4, 0x0d3e34b5, "libehsys", "nid_0d3e34b5"},
  {0x08f059bc, 0x67953a3e, "libehsys", "nid_67953a3e"},
  {0x08f059c4, 0xbceb40ed, "libehsys", "nid_bceb40ed"},
  {0x08f059cc, 0xd49b6bdd, "libehsys", "nid_d49b6bdd"},
  {0x08f059d4, 0xff141cc8, "libehsys", "nid_ff141cc8"},
  {0x08f059dc, 0x057baf6a, "libehsys", "nid_057baf6a"},
  {0x08f059e4, 0x93578062, "libehsys", "nid_93578062"},
  {0x08f059ec, 0xc978255d, "libehsys", "nid_c978255d"},
  {0x08f059f4, 0x6dbe26d9, "libehsys", "nid_6dbe26d9"},
  {0x08f059fc, 0xef9eff0f, "libehsys", "nid_ef9eff0f"},
  {0x08f05a04, 0x3ec38f85, "libehsys", "nid_3ec38f85"},
  {0x08f05a0c, 0x8852c022, "libehsys", "nid_8852c022"},
  {0x08f05a14, 0x56b8600d, "libehsys", "nid_56b8600d"},
  {0x08f05a1c, 0xad0cfd38, "libehsys", "nid_ad0cfd38"},
  {0x08f05a24, 0xc008b2a6, "libehsys", "nid_c008b2a6"},
  {0x08f05a2c, 0xd6cc2463, "libehsys", "nid_d6cc2463"},
  {0x08f05a34, 0xd2b87b2c, "libehsys", "nid_d2b87b2c"},
  {0x08f05a3c, 0x530bb327, "libehsys", "nid_530bb327"},
  {0x08f05a44, 0xa93273d2, "libehsys", "nid_a93273d2"},
  {0x08f05a4c, 0x486ebac0, "libehsys", "nid_486ebac0"},
  {0x08f05a54, 0xf843e20a, "libehsys", "nid_f843e20a"},
  {0x08f05a5c, 0xe4867425, "libehsys", "nid_e4867425"},
  {0x08f05a64, 0xd7221d20, "libehsys", "nid_d7221d20"},
  {0x08f05a6c, 0x0cef10f0, "libehsys", "nid_0cef10f0"},
  {0x08f05a74, 0x78dfba92, "libehsys", "nid_78dfba92"},
  {0x08f05a7c, 0x82249188, "libehsys", "nid_82249188"},
  {0x08f05a84, 0x0ebc2488, "libehsys", "nid_0ebc2488"},
  {0x08f05a8c, 0x6ae55e91, "libehsys", "nid_6ae55e91"},
  {0x08f05a94, 0x5e50ee86, "libehsys", "nid_5e50ee86"},
  {0x08f05a9c, 0x64597979, "libehsys", "nid_64597979"},
  {0x08f05aa4, 0xb722881b, "libehsys", "nid_b722881b"},
  {0x08f05aac, 0xf59f3bd3, "libehsys", "nid_f59f3bd3"},
  {0x08f05ab4, 0xba0da4de, "libehsys", "nid_ba0da4de"},
  {0x08f05abc, 0x3f68d487, "libehsys", "nid_3f68d487"},
  {0x08f05ac4, 0x090cb0ea, "libehsys", "nid_090cb0ea"},
  {0x08f05acc, 0x173c81df, "libehsys", "nid_173c81df"},
  {0x08f05ad4, 0x483efdcb, "libehsys", "nid_483efdcb"},
  {0x08f05adc, 0x776c1664, "libehsys", "nid_776c1664"},
  {0x08f05ae4, 0x7135f23b, "libehsys", "nid_7135f23b"},
  {0x08f05aec, 0x958f298f, "libehsys", "nid_958f298f"},
  {0x08f05af4, 0x0838f3a5, "libehsys", "nid_0838f3a5"},
  {0x08f05afc, 0x892f5b43, "libehsys", "nid_892f5b43"},
  {0x08f05b04, 0x70563675, "libehsys", "nid_70563675"},
  {0x08f05b0c, 0x906a916b, "libehsys", "nid_906a916b"},
  {0x08f05b14, 0xd60cf578, "libehsys", "nid_d60cf578"},
};
const unsigned librecipe_viewer_nimports = 1246;
const uint32_t librecipe_viewer_gp = 0x08f0f520, librecipe_viewer_base = 0x08efca00;
const uint32_t librecipe_viewer_memsz = 0xc690, librecipe_viewer_textsz = 0x6a2c, librecipe_viewer_datasz = 0x5d0, librecipe_viewer_bsssz = 0x0;
const char librecipe_viewer_name[] = "modrecipe_viewer";
typedef struct { uint32_t nid, addr; const char *lib; } ExportEntry;
const ExportEntry librecipe_viewer_exports[] = {
  {0xf01d73a7, 0x08f05b64, ""},
  {0x363d43c5, 0x08efe280, "librecipe_viewer"},
  {0x98e7e882, 0x08f02ce0, "librecipe_viewer"},
  {0x099048e2, 0x08f02fb0, "librecipe_viewer"},
  {0, 0, 0}
};
const unsigned librecipe_viewer_nexports = 4;
const uint32_t librecipe_viewer_entry = 0x08f02cd8;
