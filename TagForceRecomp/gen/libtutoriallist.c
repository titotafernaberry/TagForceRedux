/* gerado por tools/translator/recomp.py - NAO EDITAR */
#include "psp_rt.h"
#pragma GCC diagnostic ignored "-Wunused-label"

void libtutoriallist_f_08efca00(CPU *c);
void libtutoriallist_f_08efca08(CPU *c);
void libtutoriallist_f_08efcb54(CPU *c);
void libtutoriallist_f_08efcc80(CPU *c);
void libtutoriallist_f_08efccc8(CPU *c);
void libtutoriallist_f_08efccf4(CPU *c);
void libtutoriallist_f_08efd0e8(CPU *c);
void libtutoriallist_f_08efd1a4(CPU *c);
void libtutoriallist_f_08efd2f0(CPU *c);
void libtutoriallist_f_08efd824(CPU *c);
void libtutoriallist_f_08efd9f0(CPU *c);
void libtutoriallist_f_08efdc54(CPU *c);
void libtutoriallist_f_08efdee0(CPU *c);
void libtutoriallist_f_08efe164(CPU *c);
void libtutoriallist_f_08efe43c(CPU *c);
void libtutoriallist_f_08efe50c(CPU *c);
void libtutoriallist_f_08efe570(CPU *c);
void libtutoriallist_f_08efe618(CPU *c);
void libtutoriallist_f_08efe620(CPU *c);
void libtutoriallist_f_08efe658(CPU *c);
void libtutoriallist_f_08efe708(CPU *c);
void libtutoriallist_f_08efe7f4(CPU *c);
void libtutoriallist_f_08efe884(CPU *c);
void libtutoriallist_f_08efe894(CPU *c);
void libtutoriallist_f_08efe910(CPU *c);
void libtutoriallist_f_08efebf8(CPU *c);

void libtutoriallist_f_08efca00(CPU *c) {
  TRC(0x08efca00);
  HOOK(0x08efca00);
  c->r[2] = 0u + 0u; return;
}

void libtutoriallist_f_08efca08(CPU *c) {
  TRC(0x08efca08);
  HOOK(0x08efca08);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  SW((c->r[29] + 4u), c->r[16]);
  c->r[16] = c->r[4] + 0u;
  c->r[17] = c->r[5] + 0u;
  c->r[4] = 0x8f00000u;
  c->r[4] = c->r[4] + 11168u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efca34; c->r[6] = 0u + 184u; psp_call(c, 0x08eff010);
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08efca94; }
  }
  c->r[4] = 0x8f00000u;
  c->r[4] = c->r[4] + 11008u;
  c->r[5] = 0u + 2u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0x200000u;
  c->r[8] = 0u + 1u;
  c->r[31] = 0x08efca5c; c->r[9] = 0u + 0u; psp_call(c, 0x08eff138);
  c->r[3] = 0x8f00000u;
  c->r[5] = 0x8f00000u;
  SW((c->r[3] + 11340u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[5] + 11344u;
  c->r[31] = 0x08efca78; c->r[6] = 0u + 0u; psp_call(c, 0x08eff140);
  c->r[2] = 0x8f00000u;
  c->r[4] = LW(c->r[2] + 11344u);
  c->r[31] = 0x08efca88; c->r[5] = 0x200000u; psp_call(c, 0x08f003f0);
  c->r[3] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SW((c->r[3] + 11336u), c->r[2]); if (t_) goto L_08efca98;
  }
L_08efca94:;
  SW((c->r[2] + 11336u), c->r[17]);
L_08efca98:;
  c->r[4] = 0u + 0u;
  c->r[31] = 0x08efcaa4; c->r[5] = 0u + 16384u; psp_call(c, 0x08eff120);
  c->r[31] = 0x08efcaac;  libtutoriallist_f_08efe50c(c);
  { uint32_t a = c->r[16], b = c->r[2]; (void)a; (void)b; int t_ = (int32_t)a < 0;
    if (t_) { c->r[3] = 0u + 8u; goto L_08efcac0; }
  }
  c->r[2] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 11174u), c->r[16]); if (t_) goto L_08efcac8;
  }
L_08efcac0:;
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 11174u), c->r[3]);
L_08efcac8:;
  c->r[2] = 0x8f00000u;
  c->r[2] = LHU(c->r[2] + 11174u);
  c->r[2] = (int32_t)c->r[2] < 8;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u + 1u; goto L_08efcaf0; }
  }
  c->r[31] = 0x08efcae4;  psp_call(c, 0x08f013a8);
  c->r[31] = 0x08efcaec; c->r[4] = 0u + 330u; psp_call(c, 0x08f01398);
  c->r[4] = 0u + 1u;
L_08efcaf0:;
  c->r[31] = 0x08efcaf8;  psp_call(c, 0x08f00d00);
  c->r[31] = 0x08efcb00; c->r[4] = 0u + 1u; psp_call(c, 0x08f00cf0);
  c->r[31] = 0x08efcb08; c->r[4] = 0u + 0u; psp_call(c, 0x08f00d40);
  c->r[31] = 0x08efcb10;  psp_call(c, 0x08f00b20);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u + 0u; goto L_08efcb30; }
  }
  c->r[31] = 0x08efcb20; c->r[4] = 0u + 1u; psp_call(c, 0x08f00ce0);
  c->r[31] = 0x08efcb28; c->r[4] = 0u + 0u; psp_call(c, 0x08f00d10);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08efcb44;
  }
L_08efcb30:;
  c->r[31] = 0x08efcb38;  psp_call(c, 0x08f00ce0);
  c->r[31] = 0x08efcb40; c->r[4] = 0u + 1u; psp_call(c, 0x08f00d10);
  c->r[31] = LW(c->r[29] + 12u);
L_08efcb44:;
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 16u; return;
}

void libtutoriallist_f_08efcb54(CPU *c) {
  TRC(0x08efcb54);
  HOOK(0x08efcb54);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = 0x8f00000u;
  c->r[3] = LHU(c->r[2] + 11168u);
  c->r[2] = 0u + 4u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcc3c;
  }
  c->r[2] = 0u + 3u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcc1c;
  }
  c->r[2] = 0u + 2u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcc0c;
  }
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcbec;
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcba4;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efcc74;
  }
L_08efcba4:;
  c->r[31] = 0x08efcbac;  libtutoriallist_f_08efe570(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcc70;
  }
  c->r[31] = 0x08efcbbc;  libtutoriallist_f_08efe910(c);
  c->r[4] = 0u + 1u;
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 11168u), c->r[4]);
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08efcbd4; c->r[6] = 0u + 16u; psp_call(c, 0x08f012e8);
  c->r[31] = 0x08efcbdc; c->r[4] = 0u + 0u; psp_call(c, 0x08f00790);
  c->r[31] = 0x08efcbe4; c->r[4] = 0u + 6u; psp_call(c, 0x08f013b8);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcc70;
  }
L_08efcbec:;
  c->r[31] = 0x08efcbf4;  psp_call(c, 0x08f012f8);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcc70;
  }
  c->r[3] = 0u + 2u;
  c->r[2] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 11168u), c->r[3]); if (t_) goto L_08efcc70;
  }
L_08efcc0c:;
  c->r[31] = 0x08efcc14;  libtutoriallist_f_08efebf8(c);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcc70;
  }
L_08efcc1c:;
  c->r[31] = 0x08efcc24;  psp_call(c, 0x08f012f8);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcc70;
  }
  c->r[3] = 0u + 4u;
  c->r[2] = 0x8f00000u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[2] + 11168u), c->r[3]); if (t_) goto L_08efcc70;
  }
L_08efcc3c:;
  c->r[31] = 0x08efcc44;  libtutoriallist_f_08efcc80(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcc70;
  }
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 11172u);
  c->r[2] = c->r[2] << 27;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 1u; goto L_08efcc68; }
  }
  c->r[2] = 0u + 2u;
L_08efcc68:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08efcc78;
  }
L_08efcc70:;
  c->r[2] = 0u + 0u;
L_08efcc74:;
  c->r[31] = LW(c->r[29] + 12u);
L_08efcc78:;
  c->r[29] = c->r[29] + 16u; return;
}

void libtutoriallist_f_08efcc80(CPU *c) {
  TRC(0x08efcc80);
  HOOK(0x08efcc80);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[31] = 0x08efcc90;  libtutoriallist_f_08efe618(c);
  c->r[2] = 0x8f00000u;
  c->r[4] = LW(c->r[2] + 11340u);
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08efccbc; }
  }
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08efccac; c->r[5] = LW(c->r[2] + 11344u); psp_call(c, 0x08eff148);
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08efccb8; c->r[4] = LW(c->r[2] + 11340u); psp_call(c, 0x08eff150);
  c->r[31] = LW(c->r[29] + 12u);
L_08efccbc:;
  c->r[2] = 0u + 1u;
  c->r[29] = c->r[29] + 16u; return;
}

void libtutoriallist_f_08efccc8(CPU *c) {
  TRC(0x08efccc8);
  HOOK(0x08efccc8);
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 11172u);
  c->r[2] = c->r[2] << 27;
  c->r[2] = c->r[2] >> 31;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08efcce8; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 4294967295u; if (t_) goto L_08efccec;
  }
L_08efcce8:;
  c->r[2] = LHU(c->r[2] + 11174u);
L_08efccec:;
   return;
}

void libtutoriallist_f_08efccf4(CPU *c) {
  TRC(0x08efccf4);
  HOOK(0x08efccf4);
  c->r[29] = c->r[29] + 4294967248u;
  SW((c->r[29] + 28u), c->r[31]);
  SW((c->r[29] + 24u), c->r[20]);
  SW((c->r[29] + 20u), c->r[19]);
  SW((c->r[29] + 16u), c->r[18]);
  SW((c->r[29] + 12u), c->r[17]);
  c->r[4] = 0u + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efcd1c; SW((c->r[29] + 8u), c->r[16]); psp_call(c, 0x08f00468);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efcd2c; c->r[5] = 0xff000000u; psp_call(c, 0x08f00690);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efcd3c; c->r[5] = 0u + 0u; psp_call(c, 0x08f006a0);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efcd4c; c->r[5] = 0u + 0u; psp_call(c, 0x08f00698);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efcd5c; c->r[5] = 0u + 23u; psp_call(c, 0x08f006a8);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[31] = 0x08efcd68; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f00470);
  c->r[3] = 0x8f00000u;
  c->r[3] = LHU(c->r[3] + 11168u);
  c->r[4] = 0u + 4u;
  { uint32_t a = c->r[3], b = c->r[4]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 28u); goto L_08efd0cc; }
  }
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efd0c8;
  }
  c->r[31] = 0x08efcd8c; c->r[5] = 0u + 0u; psp_call(c, 0x08f00468);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efcd9c; c->r[5] = 0u + 9u; psp_call(c, 0x08f004a8);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efcdac; c->r[5] = 0u + 4u; psp_call(c, 0x08f004a8);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efcdc0; c->r[6] = 0u + 1u; psp_call(c, 0x08f005c8);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efcdd4; c->r[6] = 0u + 0u; psp_call(c, 0x08f005c0);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 2u;
  c->r[7] = 0u + 3u;
  c->r[8] = 0u + 0u;
  c->r[31] = 0x08efcdf4; c->r[9] = 0u + 0u; psp_call(c, 0x08f00670);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efce04; c->r[5] = 0u + 1u; psp_call(c, 0x08f004b0);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[31] = 0x08efce10; c->r[4] = c->r[2] + 0u; libtutoriallist_f_08efd0e8(c);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[31] = 0x08efce1c; c->r[4] = c->r[2] + 0u; libtutoriallist_f_08efd1a4(c);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 75u;
  c->r[6] = 0u + 39u;
  c->r[7] = 0u + 331u;
  c->r[31] = 0x08efce38; c->r[8] = 0u + 219u; libtutoriallist_f_08efd2f0(c);
  c->r[4] = 0x8f00000u;
  c->r[5] = LBU(c->r[4] + 11172u);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[10] = 0u + 0u;
  c->r[4] = 0x8f00000u;
  c->r[6] = c->r[5] & 0xfu;
  c->r[4] = c->r[4] + 11184u;
  c->r[5] = c->r[6] << 1;
  c->r[4] = c->r[4] + c->r[5];
  c->r[4] = LHU(c->r[4] + 0u);
  c->r[20] = 0u + 0u;
  c->r[19] = 0u + 0u;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    c->r[3] = 0u + 0u; if (t_) goto L_08efcef0;
  }
  c->r[4] = c->r[5] + c->r[6];
  c->r[9] = 0x8f00000u;
  c->r[4] = c->r[4] << 4;
  c->r[9] = c->r[9] + 11168u;
  c->r[11] = c->r[9] + c->r[4];
  c->r[4] = c->r[9] + c->r[5];
  c->r[8] = LHU(c->r[4] + 16u);
  c->r[7] = LHU(c->r[4] + 8u);
  c->r[5] = 0u + 24u;
  c->r[4] = LHU(c->r[4] + 12u);
  c->r[6] = c->r[7] + c->r[4];
L_08efce9c:;
  c->r[4] = (int32_t)c->r[3] < (int32_t)c->r[8];
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = LHU(c->r[11] + 20u); goto L_08efceb4; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = c->r[5] + 0u; if (t_) goto L_08efceb4;
  }
  c->r[4] = LHU(c->r[11] + 20u);
L_08efceb4:;
  c->r[4] = c->r[4] << 1;
  c->r[4] = c->r[9] + c->r[4];
  c->r[4] = LHU(c->r[4] + 116u);
  c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[6];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[10] = c->r[10] + c->r[4]; if (t_) goto L_08efced0;
  }
  c->r[19] = c->r[19] + c->r[4];
L_08efced0:;
  c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[7];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[3] + 1u; goto L_08efcee4; }
  }
  c->r[20] = c->r[20] + c->r[4];
  c->r[3] = c->r[3] + 1u;
L_08efcee4:;
  c->r[4] = (int32_t)c->r[3] < (int32_t)c->r[8];
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[11] = c->r[11] + 2u; if (t_) goto L_08efce9c;
  }
L_08efcef0:;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 394u;
  c->r[6] = 0u + 66u;
  c->r[7] = 0u + 179u;
  c->r[8] = c->r[20] + 0u;
  c->r[31] = 0x08efcf0c; c->r[9] = 0u + 8u; libtutoriallist_f_08efe164(c);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[17] = 0u + 0u;
  c->r[18] = 0u + 0u;
L_08efcf18:;
  c->r[3] = 0x8f00000u;
  c->r[3] = LBU(c->r[3] + 11172u);
  c->r[6] = 0x8f00000u;
  c->r[6] = c->r[6] + 11168u;
  c->r[8] = c->r[3] & 0xfu;
  c->r[7] = c->r[8] << 1;
  c->r[3] = c->r[6] + c->r[7];
  c->r[4] = LHU(c->r[3] + 8u);
  c->r[3] = LHU(c->r[3] + 16u);
  c->r[5] = c->r[4] + c->r[17];
  c->r[1] = (int32_t)c->r[5] < (int32_t)c->r[3];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efcfc0;
  }
  c->r[3] = (int32_t)c->r[5] < (int32_t)c->r[3];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = c->r[7] + c->r[8]; goto L_08efcf64; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = 0u + 24u; if (t_) goto L_08efcf78;
  }
  c->r[3] = c->r[7] + c->r[8];
L_08efcf64:;
  c->r[3] = c->r[3] << 4;
  c->r[4] = c->r[6] + c->r[3];
  c->r[3] = c->r[5] << 1;
  c->r[3] = c->r[3] + c->r[4];
  c->r[16] = LHU(c->r[3] + 20u);
L_08efcf78:;
  c->r[3] = c->r[18] << 1;
  c->r[3] = c->r[3] + c->r[18];
  c->r[3] = c->r[3] << 3;
  c->r[6] = c->r[3] + 60u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 81u;
  c->r[31] = 0x08efcf98; c->r[7] = c->r[16] + 0u; libtutoriallist_f_08efd824(c);
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[16] << 1;
  c->r[3] = c->r[3] + 11168u;
  c->r[3] = c->r[3] + c->r[4];
  c->r[3] = LHU(c->r[3] + 116u);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[18] = c->r[18] + c->r[3];
  c->r[3] = (int32_t)c->r[18] < 8;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 1u; if (t_) goto L_08efcf18;
  }
L_08efcfc0:;
  c->r[3] = 0x8f00000u;
  c->r[4] = LBU(c->r[3] + 11172u);
  c->r[3] = 0x8f00000u;
  c->r[9] = c->r[4] & 0xfu;
  c->r[3] = c->r[3] + 11184u;
  c->r[8] = c->r[9] << 1;
  c->r[3] = c->r[3] + c->r[8];
  c->r[7] = LHU(c->r[3] + 0u);
  { uint32_t a = c->r[7], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[4] = c->r[2] + 0u; goto L_08efd090; }
  }
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 11176u;
  c->r[3] = c->r[3] + c->r[8];
  c->r[6] = LHU(c->r[3] + 0u);
  c->r[4] = c->r[19] - c->r[20];
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 11180u;
  c->r[3] = c->r[3] + c->r[8];
  c->r[5] = LHU(c->r[3] + 0u);
  c->r[3] = c->r[4] << 1;
  c->r[3] = c->r[3] + c->r[4];
  c->r[4] = c->r[6] + c->r[5];
  c->r[3] = c->r[3] << 3;
  c->r[6] = c->r[3] + 62u;
  c->r[3] = (int32_t)c->r[4] < (int32_t)c->r[7];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = c->r[8] + c->r[9]; goto L_08efd038; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[3] = 0u + 24u; if (t_) goto L_08efd054;
  }
  c->r[3] = c->r[8] + c->r[9];
L_08efd038:;
  c->r[5] = c->r[3] << 4;
  c->r[3] = c->r[4] << 1;
  c->r[4] = 0x8f00000u;
  c->r[4] = c->r[4] + 11188u;
  c->r[4] = c->r[4] + c->r[5];
  c->r[3] = c->r[3] + c->r[4];
  c->r[3] = LHU(c->r[3] + 0u);
L_08efd054:;
  c->r[4] = c->r[3] << 1;
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 11284u;
  c->r[3] = c->r[3] + c->r[4];
  c->r[3] = LHU(c->r[3] + 0u);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 110u;
  c->r[2] = c->r[3] << 1;
  c->r[2] = c->r[2] + c->r[3];
  c->r[2] = c->r[2] << 3;
  c->r[8] = c->r[2] + 4294967291u;
  c->r[31] = 0x08efd088; c->r[7] = 0u + 279u; libtutoriallist_f_08efdc54(c);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
L_08efd090:;
  c->r[31] = 0x08efd098;  psp_call(c, 0x08f00470);
  c->r[4] = 0u + 5u;
  c->r[31] = 0x08efd0a4; c->r[5] = 0u + 0u; psp_call(c, 0x08f00468);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd0b4; c->r[5] = 0u + 1u; psp_call(c, 0x08f004b0);
  SW((c->r[29] + 44u), c->r[2]);
  c->r[31] = 0x08efd0c0; c->r[4] = c->r[29] + 44u; psp_call(c, 0x08f01308);
  c->r[31] = 0x08efd0c8; c->r[4] = LW(c->r[29] + 44u); psp_call(c, 0x08f00470);
L_08efd0c8:;
  c->r[31] = LW(c->r[29] + 28u);
L_08efd0cc:;
  c->r[20] = LW(c->r[29] + 24u);
  c->r[19] = LW(c->r[29] + 20u);
  c->r[18] = LW(c->r[29] + 16u);
  c->r[17] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 48u; return;
}

void libtutoriallist_f_08efd0e8(CPU *c) {
  TRC(0x08efd0e8);
  HOOK(0x08efd0e8);
  c->r[29] = c->r[29] + 4294967184u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  c->r[17] = c->r[4] + 0u;
  c->r[4] = 0u + 4113u;
  c->r[31] = 0x08efd104; SW((c->r[29] + 4u), c->r[16]); libtutoriallist_f_08efe708(c);
  c->r[16] = c->r[2] + 0u;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[29] + 16u; goto L_08efd118; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[17] + 0u; if (t_) goto L_08efd190;
  }
L_08efd118:;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efd124; c->r[6] = 0u + 96u; psp_call(c, 0x08eff010);
  c->r[31] = 0x08efd12c;  psp_call(c, 0x08f001e0);
  c->r[2] = LW(c->r[2] + 0u);
  c->r[4] = c->r[17] + 0u;
  c->r[31] = 0x08efd13c; SW((c->r[29] + 16u), c->r[2]); psp_call(c, 0x08f00168);
  c->r[17] = c->r[2] + 0u;
  c->r[5] = c->r[16] + 0u;
  c->r[4] = c->r[17] + 0u;
  c->r[31] = 0x08efd150; c->r[6] = c->r[29] + 16u; psp_call(c, 0x08f00158);
  c->r[31] = 0x08efd158; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f00170);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd164; c->r[5] = 0u + 4u; psp_call(c, 0x08f004a8);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efd174; c->r[6] = 0u + 1u; psp_call(c, 0x08f005c8);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 2u;
  c->r[7] = 0u + 3u;
  c->r[8] = 0u + 0u;
  c->r[31] = 0x08efd190; c->r[9] = 0u + 0u; psp_call(c, 0x08f00670);
L_08efd190:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 112u; return;
}

void libtutoriallist_f_08efd1a4(CPU *c) {
  TRC(0x08efd1a4);
  HOOK(0x08efd1a4);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[16] = c->r[4] + 0u;
  c->r[31] = 0x08efd1bc; c->r[4] = 0u + 4099u; libtutoriallist_f_08efe708(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08efd1cc; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[16] + 0u; if (t_) goto L_08efd2e0;
  }
L_08efd1cc:;
  c->r[31] = 0x08efd1d4; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08f00250);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08efd1e4; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f00578);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efd1f4; c->r[6] = 0u + 0u; psp_call(c, 0x08f005c0);
  c->r[5] = 0u + 12u;
  c->r[6] = 0u + 23u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efd20c; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f004f0);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 0u;
  c->r[9] = 0u + 20u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efd230; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 468u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 13u;
  c->r[9] = 0u + 20u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efd254; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
  c->r[6] = 0u + 23u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[7] = 0u + 456u;
  c->r[31] = 0x08efd26c; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f004f0);
  c->r[5] = 0u + 12u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = c->r[5] + 0u;
  c->r[9] = 0u + 20u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efd290; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
  c->r[4] = 0u + 14u;
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08efd2a0; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08f00c70);
  c->r[31] = 0x08efd2a8; c->r[4] = 0u + 4294967295u; psp_call(c, 0x08f00c80);
  c->r[31] = 0x08efd2b0; c->r[4] = c->r[16] + 0u; psp_call(c, 0x08f00d50);
  c->r[31] = 0x08efd2b8; c->r[4] = 0u + 4128u; libtutoriallist_f_08efe708(c);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd2c4; c->r[5] = 0u + 1u; psp_call(c, 0x08f00bd8);
  c->r[7] = c->r[2] + 0u;
  c->r[4] = 0u + 512u;
  c->r[5] = 0u + 256u;
  c->r[31] = 0x08efd2d8; c->r[6] = 0u + 30208u; psp_call(c, 0x08f00ca0);
  c->r[31] = 0x08efd2e0;  psp_call(c, 0x08f00d58);
L_08efd2e0:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void libtutoriallist_f_08efd2f0(CPU *c) {
  TRC(0x08efd2f0);
  HOOK(0x08efd2f0);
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
  c->r[31] = 0x08efd338; c->r[4] = 0u + 4098u; libtutoriallist_f_08efe708(c);
  SW((c->r[29] + 76u), c->r[2]);
  c->r[31] = 0x08efd344; c->r[4] = 0u + 4099u; libtutoriallist_f_08efe708(c);
  SW((c->r[29] + 72u), c->r[2]);
  c->r[2] = LW(c->r[29] + 76u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08efd35c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[16] + 0u; if (t_) goto L_08efd7f4;
  }
L_08efd35c:;
  c->r[31] = 0x08efd364; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08f00250);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08efd374; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f00578);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efd384; c->r[6] = 0u + 0u; psp_call(c, 0x08f005c0);
  c->r[3] = 0x8f00000u;
  c->r[3] = LBU(c->r[3] + 11172u);
  c->r[5] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[2] = c->r[3] & 0xfu;
  c->r[16] = c->r[2] << 5;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[8] = c->r[5] + 0u;
  c->r[31] = 0x08efd3b0; c->r[17] = c->r[20] + 15u; psp_call(c, 0x08f004f0);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[17] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 64u;
  c->r[9] = c->r[16] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efd3d4; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
  c->r[3] = c->r[20] + c->r[18];
  c->r[19] = c->r[3] + 4294967290u;
  c->r[9] = c->r[16] + 11u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 64u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efd400; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
  c->r[5] = 0u + 14u;
  c->r[6] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efd418; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f004f0);
  c->r[3] = c->r[21] + c->r[30];
  c->r[22] = c->r[3] + 4294967282u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[22] + 0u;
  c->r[6] = c->r[17] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 98u;
  c->r[9] = c->r[16] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efd444; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
  c->r[9] = c->r[16] + 26u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[22] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 98u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efd468; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
  c->r[6] = 0u + 6u;
  c->r[7] = c->r[30] + 4294967276u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[31] = 0x08efd480; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f004f0);
  c->r[5] = c->r[21] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[17] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 70u;
  c->r[9] = c->r[16] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efd4a4; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
  c->r[6] = c->r[19] + 0u;
  c->r[5] = c->r[21] + 6u;
  c->r[9] = c->r[16] + 11u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 70u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efd4c8; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
  c->r[5] = 0u + 6u;
  c->r[8] = c->r[18] + 4294967269u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 1u;
  c->r[31] = 0x08efd4e0; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08f004f0);
  c->r[6] = c->r[17] + 6u;
  c->r[9] = c->r[16] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 64u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efd504; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
  c->r[5] = 0u + 14u;
  c->r[8] = c->r[18] + 4294967269u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 1u;
  c->r[31] = 0x08efd51c; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08f004f0);
  c->r[5] = c->r[22] + 0u;
  c->r[6] = c->r[17] + 6u;
  c->r[9] = c->r[16] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 98u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efd540; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
  c->r[5] = 0u + 1u;
  c->r[8] = c->r[18] + 4294967269u;
  c->r[7] = c->r[30] + 4294967276u;
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd558; c->r[6] = c->r[5] + 0u; psp_call(c, 0x08f004f0);
  c->r[6] = c->r[17] + 6u;
  c->r[9] = c->r[16] + 6u;
  c->r[5] = c->r[21] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 70u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efd57c; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
  c->r[4] = 0u + 13u;
  SW((c->r[29] + 64u), c->r[2]);
  c->r[31] = 0x08efd58c; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08f00c70);
  c->r[18] = 0u + 0u;
  c->r[17] = 0u + 0u;
  SW((c->r[29] + 68u), 0u);
L_08efd598:;
  c->r[2] = 0u + 2u;
  c->r[2] = c->r[2] - c->r[18];
  div_(c, (int32_t)c->r[30], (int32_t)c->r[2]);
  c->r[22] = 0u + 0u;
  c->r[16] = c->lo;
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[30] = c->r[30] - c->r[16]; if (t_) goto L_08efd5bc;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[19] = 0u + 0u; if (t_) goto L_08efd5c0;
  }
L_08efd5bc:;
  c->r[19] = 0u + 16u;
L_08efd5c0:;
  c->r[2] = 0u + 1u;
  { uint32_t a = c->r[18], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[23] = 0u + 32u; goto L_08efd5d0; }
  }
  c->r[23] = 0u + 48u;
L_08efd5d0:;
  c->r[2] = 0x8f00000u;
  c->r[2] = LBU(c->r[2] + 11172u);
  c->r[2] = c->r[2] & 0xfu;
  { uint32_t a = c->r[18], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = LW(c->r[29] + 64u); goto L_08efd604; }
  }
  c->r[4] = LW(c->r[29] + 64u);
  c->r[31] = 0x08efd5f0; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f00578);
  SW((c->r[29] + 60u), c->r[2]);
  c->r[31] = 0x08efd5fc; c->r[4] = 0u + 4294967295u; psp_call(c, 0x08f00c80);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = LW(c->r[29] + 60u); if (t_) goto L_08efd630;
  }
L_08efd604:;
  c->r[2] = 0x80ff0000u;
  c->r[5] = c->r[2] | 0xffffu;
  c->r[19] = c->r[19] + 8u;
  c->r[23] = c->r[23] + 8u;
  c->r[31] = 0x08efd61c; c->r[22] = 0u + 2u; psp_call(c, 0x08f00578);
  SW((c->r[29] + 60u), c->r[2]);
  c->r[2] = 0xff800000u;
  c->r[31] = 0x08efd62c; c->r[4] = c->r[2] | 0x8080u; psp_call(c, 0x08f00c80);
  c->r[4] = LW(c->r[29] + 60u);
L_08efd630:;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efd63c; c->r[6] = 0u + 0u; psp_call(c, 0x08f005c0);
  c->r[5] = LW(c->r[29] + 76u);
  c->r[31] = 0x08efd648; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f00250);
  c->r[5] = 0u + 8u;
  c->r[6] = 0u + 18u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efd660; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f004f0);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = c->r[19] + 0u;
  c->r[9] = c->r[17] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efd684; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
  c->r[3] = c->r[21] + c->r[16];
  c->r[8] = c->r[23] + 0u;
  c->r[5] = c->r[3] + 4294967288u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[7] = 0u + 0u;
  c->r[9] = c->r[17] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efd6ac; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
  c->r[6] = 0u + 18u;
  c->r[7] = c->r[16] + 4294967280u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[31] = 0x08efd6c4; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f004f0);
  c->r[8] = c->r[19] + 4u;
  c->r[5] = c->r[21] + 8u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[7] = 0u + 0u;
  c->r[9] = c->r[17] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efd6e8; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
  c->r[3] = 0x8f00000u;
  c->r[3] = LBU(c->r[3] + 11172u);
  c->r[3] = c->r[3] & 0xfu;
  { uint32_t a = c->r[18], b = c->r[3]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = LW(c->r[29] + 72u); goto L_08efd724; }
  }
  c->r[6] = c->r[20] + c->r[22];
  c->r[7] = c->r[16] + 4294967288u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[31] = 0x08efd714; c->r[8] = 0u + 13u; psp_call(c, 0x08f00638);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd720; c->r[5] = 0u + 2u; psp_call(c, 0x08f004a8);
  c->r[3] = LW(c->r[29] + 72u);
L_08efd724:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = c->r[2] + 0u; goto L_08efd77c; }
  }
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd738; c->r[5] = c->r[3] + 0u; psp_call(c, 0x08f00250);
  c->r[5] = 0u + 16u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efd750; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08f004f0);
  c->r[8] = LW(c->r[29] + 68u);
  c->r[3] = c->r[20] + 2u;
  c->r[5] = c->r[21] + 4u;
  c->r[6] = c->r[3] + c->r[22];
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efd778; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
  c->r[4] = c->r[2] + 0u;
L_08efd77c:;
  c->r[31] = 0x08efd784;  psp_call(c, 0x08f00d50);
  c->r[31] = 0x08efd78c; c->r[4] = 0u + 4128u; libtutoriallist_f_08efe708(c);
  c->r[5] = c->r[18] + 2u;
  c->r[31] = 0x08efd798; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f00bd8);
  c->r[7] = c->r[2] + 0u;
  c->r[2] = c->r[21] + 20u;
  c->r[4] = c->r[2] << 6;
  c->r[2] = c->r[20] + 4u;
  c->r[2] = c->r[2] + c->r[22];
  c->r[5] = c->r[2] << 6;
  c->r[2] = c->r[16] + 4294967288u;
  c->r[31] = 0x08efd7bc; c->r[6] = c->r[2] << 6; psp_call(c, 0x08f00ca0);
  c->r[31] = 0x08efd7c4;  psp_call(c, 0x08f00d58);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efd7d0; c->r[5] = 0u + 2u; psp_call(c, 0x08f004b0);
  c->r[3] = LW(c->r[29] + 68u);
  c->r[18] = c->r[18] + 1u;
  c->r[21] = c->r[21] + c->r[16];
  c->r[3] = c->r[3] + 16u;
  SW((c->r[29] + 68u), c->r[3]);
  c->r[3] = (int32_t)c->r[18] < 2;
  SW((c->r[29] + 64u), c->r[2]);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[17] = c->r[17] + 32u; if (t_) goto L_08efd598;
  }
L_08efd7f4:;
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

void libtutoriallist_f_08efd824(CPU *c) {
  TRC(0x08efd824);
  HOOK(0x08efd824);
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
  c->r[31] = 0x08efd858; c->r[4] = 0u + 4099u; libtutoriallist_f_08efe708(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08efd868; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[16] + 0u; if (t_) goto L_08efd9d0;
  }
L_08efd868:;
  c->r[31] = 0x08efd870; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08f00250);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08efd880; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f00578);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efd890; c->r[6] = 0u + 0u; psp_call(c, 0x08f005c0);
  c->r[5] = 0u + 25u;
  c->r[6] = 0u + 21u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efd8a8; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f004f0);
  c->r[6] = c->r[18] + 1u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[19] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 0u;
  c->r[9] = 0u + 43u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efd8cc; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[17] << 1;
  c->r[3] = c->r[3] + 11284u;
  c->r[3] = c->r[3] + c->r[4];
  c->r[3] = LHU(c->r[3] + 0u);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[19] + 27u;
  c->r[2] = c->r[3] << 1;
  c->r[2] = c->r[2] + c->r[3];
  c->r[16] = c->r[2] << 3;
  c->r[8] = c->r[16] + 4294967295u;
  c->r[6] = c->r[18] + 0u;
  c->r[31] = 0x08efd904; c->r[7] = 0u + 283u; libtutoriallist_f_08efd9f0(c);
  c->r[31] = 0x08efd90c; c->r[20] = c->r[2] + 0u; psp_call(c, 0x08f00b20);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u + 384u; goto L_08efd924; }
  }
  c->r[31] = 0x08efd91c; c->r[4] = 0u + 640u; psp_call(c, 0x08f00d40);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = c->r[20] + 0u; if (t_) goto L_08efd930;
  }
L_08efd924:;
  c->r[31] = 0x08efd92c;  psp_call(c, 0x08f00d40);
  c->r[4] = c->r[20] + 0u;
L_08efd930:;
  c->r[31] = 0x08efd938;  psp_call(c, 0x08f00d50);
  c->r[4] = 0u + 12u;
  c->r[31] = 0x08efd944; c->r[5] = 0u + 14u; psp_call(c, 0x08f00c70);
  c->r[31] = 0x08efd94c; c->r[4] = 0u + 4294967295u; psp_call(c, 0x08f00c80);
  c->r[2] = (int32_t)c->r[17] < 8;
  c->r[4] = c->r[19] + 4u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[5] = c->r[18] + 4u; if (t_) goto L_08efd964;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[17] + 4294967288u; if (t_) goto L_08efd968;
  }
L_08efd964:;
  c->r[2] = c->r[17] + 0u;
L_08efd968:;
  c->r[31] = 0x08efd970; c->r[6] = c->r[2] + 1u; libtutoriallist_f_08efe43c(c);
  c->r[4] = 0u + 14u;
  c->r[31] = 0x08efd97c; c->r[5] = c->r[4] + 0u; psp_call(c, 0x08f00c70);
  c->r[31] = 0x08efd984; c->r[4] = 0xff000000u; psp_call(c, 0x08f00c80);
  c->r[31] = 0x08efd98c; c->r[4] = 0u + 4128u; libtutoriallist_f_08efe708(c);
  c->r[5] = c->r[17] + 4u;
  c->r[31] = 0x08efd998; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f00bd8);
  c->r[3] = c->r[19] + 32u;
  c->r[4] = c->r[3] << 6;
  c->r[3] = c->r[18] + 5u;
  c->r[5] = c->r[3] << 6;
  c->r[3] = c->r[16] + 4294967289u;
  c->r[7] = c->r[3] << 6;
  c->r[8] = c->r[2] + 0u;
  c->r[6] = 0u + 17408u;
  c->r[31] = 0x08efd9c0; c->r[9] = 0u + 4294967295u; psp_call(c, 0x08f00ca8);
  c->r[31] = 0x08efd9c8; c->r[4] = 0u + 0u; psp_call(c, 0x08f00d40);
  c->r[31] = 0x08efd9d0;  psp_call(c, 0x08f00d58);
L_08efd9d0:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[20] = LW(c->r[29] + 24u);
  c->r[19] = LW(c->r[29] + 20u);
  c->r[18] = LW(c->r[29] + 16u);
  c->r[17] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 32u; return;
}

void libtutoriallist_f_08efd9f0(CPU *c) {
  TRC(0x08efd9f0);
  HOOK(0x08efd9f0);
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
  c->r[31] = 0x08efda2c; c->r[4] = 0u + 4099u; libtutoriallist_f_08efe708(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[16] + 0u; goto L_08efda3c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[16] + 0u; if (t_) goto L_08efdc30;
  }
L_08efda3c:;
  c->r[31] = 0x08efda44; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08f00250);
  c->r[16] = c->r[2] + 0u;
  c->r[4] = c->r[16] + 0u;
  c->r[31] = 0x08efda54; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f00578);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efda64; c->r[6] = 0u + 0u; psp_call(c, 0x08f005c0);
  c->r[5] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efda7c; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08f004f0);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[20] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 25u;
  c->r[9] = 0u + 47u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efdaa0; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
  c->r[3] = c->r[19] + c->r[17];
  c->r[16] = c->r[3] + 4294967290u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[20] + 0u;
  c->r[6] = c->r[16] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 25u;
  c->r[9] = 0u + 58u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efdacc; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
  c->r[5] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efdae4; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08f004f0);
  c->r[3] = c->r[20] + c->r[18];
  c->r[21] = c->r[3] + 4294967290u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 36u;
  c->r[9] = 0u + 47u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efdb10; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[16] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 36u;
  c->r[9] = 0u + 58u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efdb34; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
  c->r[6] = 0u + 6u;
  c->r[7] = c->r[18] + 4294967284u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 1u;
  c->r[31] = 0x08efdb4c; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f004f0);
  c->r[5] = c->r[20] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[19] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 31u;
  c->r[9] = 0u + 47u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efdb70; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
  c->r[6] = c->r[16] + 0u;
  c->r[5] = c->r[20] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 31u;
  c->r[9] = 0u + 58u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efdb94; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
  c->r[5] = 0u + 6u;
  c->r[8] = c->r[17] + 4294967284u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 1u;
  c->r[31] = 0x08efdbac; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08f004f0);
  c->r[6] = c->r[19] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[20] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 25u;
  c->r[9] = 0u + 53u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efdbd0; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[19] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 36u;
  c->r[9] = 0u + 53u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efdbf4; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
  c->r[5] = 0u + 1u;
  c->r[7] = c->r[18] + 4294967284u;
  c->r[8] = c->r[17] + 4294967284u;
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efdc0c; c->r[6] = c->r[5] + 0u; psp_call(c, 0x08f004f0);
  c->r[5] = c->r[20] + 6u;
  c->r[6] = c->r[19] + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 31u;
  c->r[9] = 0u + 53u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efdc30; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
L_08efdc30:;
  c->r[31] = LW(c->r[29] + 28u);
  c->r[21] = LW(c->r[29] + 24u);
  c->r[20] = LW(c->r[29] + 20u);
  c->r[19] = LW(c->r[29] + 16u);
  c->r[18] = LW(c->r[29] + 12u);
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 32u; return;
}

void libtutoriallist_f_08efdc54(CPU *c) {
  TRC(0x08efdc54);
  HOOK(0x08efdc54);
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
  c->r[31] = 0x08efdc9c; SW((c->r[29] + 8u), c->r[16]); libtutoriallist_f_08efe708(c);
  c->r[16] = c->r[2] + 0u;
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efdcb0;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[18] + 0u; if (t_) goto L_08efdeb0;
  }
L_08efdcb0:;
  c->r[31] = 0x08efdcb8;  psp_call(c, 0x08f001e0);
  c->r[2] = LW(c->r[2] + 0u);
  c->r[4] = c->r[18] + 0u;
  c->r[5] = 0u + 4294967295u;
  c->r[2] = (c->r[2] >> 3) & 0x1u;
  c->r[31] = 0x08efdcd0; c->r[17] = c->r[2] << 1; psp_call(c, 0x08f00578);
  c->r[18] = c->r[2] + 0u;
  c->r[4] = c->r[18] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efdce4; c->r[6] = 0u + 0u; psp_call(c, 0x08f005c0);
  c->r[5] = c->r[16] + 0u;
  c->r[31] = 0x08efdcf0; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f00250);
  c->r[5] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efdd08; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08f004f0);
  { uint32_t a = c->r[17], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[16] = (uint32_t)((int32_t)c->r[17] >> 1); if (t_) goto L_08efdd18;
  }
  c->r[3] = c->r[17] + 1u;
  c->r[16] = (uint32_t)((int32_t)c->r[3] >> 1);
L_08efdd18:;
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
  c->r[31] = 0x08efdd4c; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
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
  c->r[31] = 0x08efdd80; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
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
  c->r[31] = 0x08efddb0; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[23] + 0u;
  c->r[6] = c->r[22] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 40u;
  c->r[9] = 0u + 41u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efddd4; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
  c->r[3] = c->r[30] + c->r[17];
  c->r[5] = 0u + 6u;
  c->r[8] = c->r[3] + 4294967292u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 1u;
  c->r[31] = 0x08efddf0; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08f004f0);
  c->r[3] = c->r[20] + 2u;
  c->r[20] = c->r[3] - c->r[16];
  c->r[5] = c->r[18] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 25u;
  c->r[9] = 0u + 26u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efde1c; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
  c->r[5] = c->r[23] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 40u;
  c->r[9] = 0u + 26u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efde40; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
  c->r[3] = LW(c->r[29] + 60u);
  c->r[6] = 0u + 6u;
  c->r[4] = c->r[2] + 0u;
  c->r[3] = c->r[3] + c->r[17];
  c->r[7] = c->r[3] + 4294967292u;
  c->r[5] = 0u + 1u;
  c->r[31] = 0x08efde60; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f004f0);
  c->r[3] = c->r[21] + 2u;
  c->r[16] = c->r[3] - c->r[16];
  c->r[6] = c->r[19] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[16] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 31u;
  c->r[9] = 0u + 20u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efde8c; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
  c->r[5] = c->r[16] + 0u;
  c->r[6] = c->r[22] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 31u;
  c->r[9] = 0u + 41u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efdeb0; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
L_08efdeb0:;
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

void libtutoriallist_f_08efdee0(CPU *c) {
  TRC(0x08efdee0);
  HOOK(0x08efdee0);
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
    c->r[16] = c->r[19] >> 1; if (t_) goto L_08efdf38;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[17] = 0u + 8u; if (t_) goto L_08efdf3c;
  }
L_08efdf38:;
  c->r[17] = 0u + 0u;
L_08efdf3c:;
  c->r[31] = 0x08efdf44; c->r[5] = LW(c->r[29] + 48u); psp_call(c, 0x08f00250);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efdf54; c->r[6] = 0u + 0u; psp_call(c, 0x08f005c0);
  { uint32_t a = c->r[22], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efdfa4;
  }
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efdf68; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f00578);
  c->r[5] = 0u + 8u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efdf80; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08f004f0);
  c->r[9] = c->r[17] + 48u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 46u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efdfa4; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
L_08efdfa4:;
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { divu_(c, c->r[23], c->r[19]); goto L_08efdfb4; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 44u); if (t_) goto L_08efe13c;
  }
L_08efdfb4:;
  c->r[3] = c->hi;
  c->r[1] = c->r[3] < c->r[16];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[19] - c->r[3]; goto L_08efe01c; }
  }
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = (int32_t)a < 0;
    if (t_) { c->r[4] = c->r[3] >> 1; goto L_08efdfd8; }
  }
  c->f[0].u = c->r[3];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[1].f = (float)c->f[0].i; if (t_) goto L_08efdfec;
  }
L_08efdfd8:;
  c->r[3] = c->r[3] & 0x1u;
  c->r[4] = c->r[4] | c->r[3];
  c->f[0].u = c->r[4];
  c->f[1].f = (float)c->f[0].i;
  c->f[1].f = c->f[1].f + c->f[1].f;
L_08efdfec:;
  { uint32_t a = c->r[16], b = c->r[2]; (void)a; (void)b; int t_ = (int32_t)a < 0;
    if (t_) { c->r[4] = c->r[16] >> 1; goto L_08efe000; }
  }
  c->f[0].u = c->r[16];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[0].f = (float)c->f[0].i; if (t_) goto L_08efe014;
  }
L_08efe000:;
  c->r[3] = c->r[16] & 0x1u;
  c->r[4] = c->r[4] | c->r[3];
  c->f[0].u = c->r[4];
  c->f[0].f = (float)c->f[0].i;
  c->f[0].f = c->f[0].f + c->f[0].f;
L_08efe014:;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[1].f = c->f[1].f / c->f[0].f; if (t_) goto L_08efe070;
  }
L_08efe01c:;
  { uint32_t a = c->r[3], b = c->r[2]; (void)a; (void)b; int t_ = (int32_t)a < 0;
    if (t_) { c->r[4] = c->r[3] >> 1; goto L_08efe030; }
  }
  c->f[0].u = c->r[3];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[1].f = (float)c->f[0].i; if (t_) goto L_08efe044;
  }
L_08efe030:;
  c->r[3] = c->r[3] & 0x1u;
  c->r[4] = c->r[4] | c->r[3];
  c->f[0].u = c->r[4];
  c->f[1].f = (float)c->f[0].i;
  c->f[1].f = c->f[1].f + c->f[1].f;
L_08efe044:;
  { uint32_t a = c->r[16], b = c->r[2]; (void)a; (void)b; int t_ = (int32_t)a < 0;
    if (t_) { c->r[4] = c->r[16] >> 1; goto L_08efe058; }
  }
  c->f[0].u = c->r[16];
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->f[0].f = (float)c->f[0].i; if (t_) goto L_08efe06c;
  }
L_08efe058:;
  c->r[3] = c->r[16] & 0x1u;
  c->r[4] = c->r[4] | c->r[3];
  c->f[0].u = c->r[4];
  c->f[0].f = (float)c->f[0].i;
  c->f[0].f = c->f[0].f + c->f[0].f;
L_08efe06c:;
  c->f[1].f = c->f[1].f / c->f[0].f;
L_08efe070:;
  c->f[0].u = 0u;
  { float a = c->f[1].f, b = c->f[0].f; c->cc = a<b; }
  { uint32_t a = c->r[8], b = c->r[2]; (void)a; (void)b; int t_ = !c->cc;
    if (t_) { c->r[3] = 0x3f800000u; goto L_08efe08c; }
  }
  c->f[1].u = c->f[0].u;
  c->r[3] = 0x3f800000u;
L_08efe08c:;
  c->f[0].u = c->r[3];
  { float a = c->f[1].f, b = c->f[0].f; c->cc = a<=b||isunordered(a,b); }
  { uint32_t a = c->r[8], b = c->r[3]; (void)a; (void)b; int t_ = c->cc;
    if (t_) { c->r[3] = 0x437f0000u; goto L_08efe0a8; }
  }
  c->f[1].u = c->f[0].u;
  c->r[3] = 0x437f0000u;
L_08efe0a8:;
  c->f[0].u = c->r[3];
  c->f[1].f = c->f[0].f * c->f[1].f;
  c->r[3] = 0x4f000000u;
  c->f[0].u = c->r[3];
  { float a = c->f[0].f, b = c->f[1].f; c->cc = a<=b; }
  { uint32_t a = c->r[8], b = c->r[3]; (void)a; (void)b; int t_ = c->cc;
    if (t_) { c->f[0].f = c->f[1].f - c->f[0].f; goto L_08efe0d4; }
  }
  c->f[0].i = f2i_(c->f[1].f, 1);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[3] = c->f[0].u; if (t_) goto L_08efe0e4;
  }
L_08efe0d4:;
  c->r[3] = 0u + 4294934528u;
  c->f[0].i = f2i_(c->f[0].f, 1);
  c->r[4] = c->f[0].u;
  c->r[3] = c->r[4] | c->r[3];
L_08efe0e4:;
  c->r[4] = c->r[3] << 24;
  c->r[3] = 0xff0000u;
  c->r[3] = c->r[3] | 0xffffu;
  c->r[5] = c->r[4] | c->r[3];
  c->r[31] = 0x08efe0fc; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f00578);
  c->r[5] = 0u + 8u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = c->r[5] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efe114; c->r[8] = c->r[5] + 0u; psp_call(c, 0x08f004f0);
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[9] = c->r[17] + 0u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 46u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efe138; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
  c->r[31] = LW(c->r[29] + 44u);
L_08efe13c:;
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

void libtutoriallist_f_08efe164(CPU *c) {
  TRC(0x08efe164);
  HOOK(0x08efe164);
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
  c->r[31] = 0x08efe1b8; c->r[30] = c->r[19] + 4294967294u; libtutoriallist_f_08efe708(c);
  c->r[22] = c->r[2] + 0u;
  { uint32_t a = c->r[22], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[1] = (int32_t)c->r[18] < (int32_t)c->r[17]; goto L_08efe1cc; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = c->r[23] + 0u; if (t_) goto L_08efe40c;
  }
L_08efe1cc:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { { int64_t p = (int64_t)(int32_t)c->r[18] * (int32_t)c->r[30]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); } goto L_08efe1e0; }
  }
  c->r[16] = c->r[30] + 0u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[30] = 0u + 0u; if (t_) goto L_08efe220;
  }
L_08efe1e0:;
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
L_08efe220:;
  c->r[4] = c->r[23] + 0u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe230; c->r[6] = 0u + 0u; psp_call(c, 0x08f005c0);
  c->r[23] = c->r[2] + 0u;
  c->r[4] = c->r[23] + 0u;
  c->r[31] = 0x08efe240; c->r[5] = 0u + 4294967295u; psp_call(c, 0x08f00578);
  c->r[4] = c->r[2] + 0u;
  c->r[31] = 0x08efe24c; c->r[5] = c->r[22] + 0u; psp_call(c, 0x08f00250);
  c->r[5] = 0u + 8u;
  c->r[6] = 0u + 5u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efe264; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f004f0);
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[6] = c->r[20] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 55u;
  c->r[9] = 0u + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efe288; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
  c->r[23] = c->r[20] + c->r[19];
  c->r[6] = c->r[23] + 4294967291u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 55u;
  c->r[9] = 0u + 15u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efe2b0; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
  c->r[5] = 0u + 8u;
  c->r[8] = c->r[19] + 4294967286u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 5u;
  c->r[31] = 0x08efe2c8; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08f004f0);
  c->r[6] = c->r[20] + 5u;
  c->r[4] = c->r[2] + 0u;
  c->r[5] = c->r[21] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 55u;
  c->r[9] = 0u + 5u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efe2ec; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
  c->r[5] = 0u + 4u;
  c->r[6] = 0u + 5u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = c->r[5] + 0u;
  c->r[31] = 0x08efe304; c->r[8] = c->r[6] + 0u; psp_call(c, 0x08f004f0);
  c->r[19] = c->r[20] + c->r[30];
  c->r[5] = c->r[21] + 2u;
  c->r[6] = c->r[19] + 2u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 55u;
  c->r[9] = 0u + 40u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efe32c; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
  c->r[3] = c->r[19] + 4294967293u;
  c->r[8] = 0u + 55u;
  c->r[5] = c->r[21] + 2u;
  c->r[6] = c->r[16] + c->r[3];
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[9] = c->r[8] + 0u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efe354; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
  c->r[5] = 0u + 4u;
  c->r[8] = c->r[16] + 4294967286u;
  c->r[4] = c->r[2] + 0u;
  c->r[6] = 0u + 5u;
  c->r[31] = 0x08efe36c; c->r[7] = c->r[5] + 0u; psp_call(c, 0x08f004f0);
  c->r[6] = c->r[19] + 7u;
  c->r[5] = c->r[21] + 2u;
  c->r[4] = c->r[2] + 0u;
  c->r[7] = 0u + 0u;
  c->r[8] = 0u + 55u;
  c->r[9] = 0u + 45u;
  c->r[10] = 0u + 0u;
  c->r[31] = 0x08efe390; c->r[11] = 0u + 0u; psp_call(c, 0x08f004e8);
  c->r[31] = 0x08efe398; c->r[19] = c->r[2] + 0u; psp_call(c, 0x08f001e0);
  c->r[31] = 0x08efe3a0; c->r[16] = LW(c->r[2] + 4u); psp_call(c, 0x08f001e0);
  SW((c->r[29] + 0u), c->r[22]);
  c->r[3] = LW(c->r[29] + 76u);
  c->r[11] = LW(c->r[2] + 0u);
  c->r[6] = c->r[20] + 4294967289u;
  c->r[4] = c->r[19] + 0u;
  c->r[8] = c->r[16] + 0u;
  c->r[9] = (int32_t)0u < (int32_t)c->r[3];
  c->r[5] = c->r[21] + 0u;
  c->r[7] = 0u + 0u;
  c->r[31] = 0x08efe3cc; c->r[10] = 0u + 1u; libtutoriallist_f_08efdee0(c);
  c->r[31] = 0x08efe3d4; c->r[19] = c->r[2] + 0u; psp_call(c, 0x08f001e0);
  c->r[31] = 0x08efe3dc; c->r[16] = LW(c->r[2] + 4u); psp_call(c, 0x08f001e0);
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
  c->r[31] = 0x08efe40c; c->r[10] = c->r[7] + 0u; libtutoriallist_f_08efdee0(c);
L_08efe40c:;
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

void libtutoriallist_f_08efe43c(CPU *c) {
  TRC(0x08efe43c);
  HOOK(0x08efe43c);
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
    c->r[3] = 0u + 4u; if (t_) goto L_08efe478;
  }
L_08efe468:;
  SB((c->r[4] + 0u), 0u);
  c->r[3] = c->r[3] + 4294967295u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[4] = c->r[4] + 1u; if (t_) goto L_08efe468;
  }
L_08efe478:;
  c->r[1] = (int32_t)c->r[18] < 10;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[19] = c->r[19] + 8u; goto L_08efe488; }
  }
  c->r[19] = c->r[19] + 4u;
L_08efe488:;
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[31] = LW(c->r[29] + 28u); goto L_08efe4f4; }
  }
  c->r[16] = c->r[5] << 6;
  c->r[17] = c->r[19] << 6;
L_08efe498:;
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
  c->r[31] = 0x08efe4c8; SH((c->r[29] + 44u), c->r[2]); psp_call(c, 0x08f00ca0);
  c->r[3] = 0x66660000u;
  c->r[3] = c->r[3] | 0x6667u;
  { int64_t p = (int64_t)(int32_t)c->r[3] * (int32_t)c->r[18]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[4] = c->r[18] >> 31;
  c->r[17] = c->r[17] + 4294966784u;
  c->r[3] = c->hi;
  c->r[3] = (uint32_t)((int32_t)c->r[3] >> 2);
  c->r[18] = c->r[3] + c->r[4];
  { uint32_t a = c->r[18], b = 0u; (void)a; (void)b; int t_ = (int32_t)a > 0;
    c->r[19] = c->r[19] + 4294967288u; if (t_) goto L_08efe498;
  }
  c->r[31] = LW(c->r[29] + 28u);
L_08efe4f4:;
  c->r[19] = LW(c->r[29] + 24u);
  c->r[18] = LW(c->r[29] + 20u);
  c->r[17] = LW(c->r[29] + 16u);
  c->r[16] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 48u; return;
}

void libtutoriallist_f_08efe50c(CPU *c) {
  TRC(0x08efe50c);
  HOOK(0x08efe50c);
  c->r[29] = c->r[29] + 4294967280u;
  c->r[4] = 0x8f00000u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[4] = c->r[4] + 11360u;
  c->r[5] = 0u + 0u;
  c->r[31] = 0x08efe528; c->r[6] = 0u + 1u; psp_call(c, 0x08eff010);
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 11360u);
  c->r[7] = 0x8f00000u;
  c->r[3] = 0u + 1u;
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  c->r[4] = 0x8f00000u;
  SB((c->r[2] + 11360u), c->r[3]);
  c->r[4] = c->r[4] + 11056u;
  c->r[5] = 0u + 4u;
  c->r[6] = 0u + 12u;
  c->r[31] = 0x08efe564; c->r[7] = c->r[7] + 4294961284u; psp_call(c, 0x08eff038);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 16u; return;
}

void libtutoriallist_f_08efe570(CPU *c) {
  TRC(0x08efe570);
  HOOK(0x08efe570);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 11360u);
  c->r[2] = c->r[4] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 0u; goto L_08efe60c; }
  }
  c->r[2] = c->r[4] << 24;
  c->r[2] = c->r[2] >> 25;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe5a4;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u & 0x7fu; if (t_) goto L_08efe5e8;
  }
L_08efe5a4:;
  c->r[31] = 0x08efe5ac;  libtutoriallist_f_08efe658(c);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe608;
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 11360u);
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
    SB((c->r[2] + 11360u), c->r[3]); if (t_) goto L_08efe608;
  }
L_08efe5e8:;
  c->r[3] = c->r[2] << 1;
  c->r[2] = 0u + 4294967041u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 11360u), c->r[3]);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 1u; if (t_) goto L_08efe60c;
  }
L_08efe608:;
  c->r[2] = 0u + 0u;
L_08efe60c:;
  c->r[31] = LW(c->r[29] + 12u);
  c->r[29] = c->r[29] + 16u; return;
}

void libtutoriallist_f_08efe618(CPU *c) {
  TRC(0x08efe618);
  HOOK(0x08efe618);
   { libtutoriallist_f_08efe620(c); return; }
}

void libtutoriallist_f_08efe620(CPU *c) {
  TRC(0x08efe620);
  HOOK(0x08efe620);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[3] = 0x8f00000u;
  c->r[5] = LW(c->r[3] + 11352u);
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 12u); goto L_08efe650; }
  }
  c->r[2] = 0x8f00000u;
  c->r[31] = 0x08efe644; c->r[4] = LW(c->r[2] + 11336u); psp_call(c, 0x08f00408);
  c->r[3] = 0x8f00000u;
  SW((c->r[3] + 11352u), 0u);
  c->r[31] = LW(c->r[29] + 12u);
L_08efe650:;
  c->r[29] = c->r[29] + 16u; return;
}

void libtutoriallist_f_08efe658(CPU *c) {
  TRC(0x08efe658);
  HOOK(0x08efe658);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[2] = 0x8f00000u;
  c->r[2] = LW(c->r[2] + 11352u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08efe67c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08efe6fc;
  }
L_08efe67c:;
  c->r[4] = LBU(c->r[2] + 11360u);
  c->r[2] = c->r[4] & 0x1u;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[2] = 0u + 0u; goto L_08efe6f8; }
  }
  c->r[2] = 0u + 4294967294u;
  c->r[2] = c->r[4] & c->r[2];
  c->r[3] = 0u & 0x1u;
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  c->r[5] = 0x8f00000u;
  SB((c->r[2] + 11360u), c->r[3]);
  c->r[4] = 0u + 3u;
  c->r[31] = 0x08efe6b4; c->r[5] = c->r[5] + 11104u; psp_call(c, 0x08f000a0);
  c->r[16] = c->r[2] + 0u;
  c->r[2] = 0x8f00000u;
  c->r[4] = LW(c->r[2] + 11336u);
  c->r[31] = 0x08efe6c8; c->r[5] = c->r[16] + 0u; psp_call(c, 0x08f00400);
  c->r[3] = 0x8f00000u;
  c->r[5] = 0x8f00000u;
  c->r[8] = 0x8f00000u;
  c->r[7] = c->r[16] + 0u;
  SW((c->r[3] + 11352u), c->r[2]);
  c->r[4] = 0u + 3u;
  c->r[5] = c->r[5] + 11104u;
  c->r[6] = c->r[2] + 0u;
  c->r[9] = c->r[2] + 0u;
  c->r[31] = 0x08efe6f4; c->r[8] = c->r[8] + 4294961140u; psp_call(c, 0x08f00068);
  c->r[2] = 0u + 0u;
L_08efe6f8:;
  c->r[31] = LW(c->r[29] + 12u);
L_08efe6fc:;
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void libtutoriallist_f_08efe708(CPU *c) {
  TRC(0x08efe708);
  HOOK(0x08efe708);
  c->r[29] = c->r[29] + 4294967008u;
  SW((c->r[29] + 12u), c->r[31]);
  c->r[5] = 0x8f00000u;
  SW((c->r[29] + 8u), c->r[17]);
  c->r[5] = c->r[5] + 11056u;
  c->r[6] = 0u + 4u;
  c->r[7] = 0u + 12u;
  c->r[31] = 0x08efe72c; SW((c->r[29] + 4u), c->r[16]); libtutoriallist_f_08efe894(c);
  { uint32_t a = c->r[2], b = c->r[3]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    if (t_) { c->r[3] = c->r[2] << 1; goto L_08efe73c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efe7e0;
  }
L_08efe73c:;
  c->r[2] = c->r[3] + c->r[2];
  c->r[3] = c->r[2] << 2;
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 11056u;
  c->r[16] = c->r[2] + c->r[3];
  c->r[2] = LW(c->r[16] + 4u);
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe764;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08efe7e4;
  }
L_08efe764:;
  c->r[31] = 0x08efe76c;  libtutoriallist_f_08efe658(c);
  c->r[6] = 0x8f00000u;
  c->r[17] = c->r[2] + 0u;
  c->r[6] = c->r[6] + 11132u;
  c->r[5] = c->r[29] + 24u;
  c->r[4] = 0u + 3u;
L_08efe780:;
  c->r[3] = LB(c->r[6] + 0u);
  c->r[2] = LB(c->r[6] + 1u);
  c->r[4] = c->r[4] + 4294967295u;
  SB((c->r[5] + 0u), c->r[3]);
  SB((c->r[5] + 1u), c->r[2]);
  c->r[6] = c->r[6] + 2u;
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = (int32_t)a > 0;
    c->r[5] = c->r[5] + 2u; if (t_) goto L_08efe780;
  }
  { uint32_t a = c->r[17], b = 0u; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efe7b0;
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 0u; if (t_) goto L_08efe7e0;
  }
L_08efe7b0:;
  c->r[31] = 0x08efe7b8;  psp_call(c, 0x08f00b20);
  c->r[2] = c->r[2] + c->r[29];
  c->r[6] = LB(c->r[2] + 24u);
  c->r[5] = LW(c->r[16] + 8u);
  c->r[31] = 0x08efe7cc; c->r[4] = c->r[29] + 32u; psp_call(c, 0x08efefd0);
  c->r[4] = c->r[17] + 0u;
  c->r[5] = c->r[29] + 32u;
  c->r[31] = 0x08efe7dc; c->r[6] = 0u + 0u; psp_call(c, 0x08f00190);
  SW((c->r[16] + 4u), c->r[2]);
L_08efe7e0:;
  c->r[31] = LW(c->r[29] + 12u);
L_08efe7e4:;
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 288u; return;
}

void libtutoriallist_f_08efe7f4(CPU *c) {
  TRC(0x08efe7f4);
  HOOK(0x08efe7f4);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[16]);
  c->r[16] = (int32_t)0u < (int32_t)c->r[5];
  { uint32_t a = c->r[16], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe850;
  }
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe820;
  }
  c->r[5] = c->r[4] + 0u;
  c->r[31] = 0x08efe820; c->r[4] = 0u + 0u; psp_call(c, 0x08f00180);
L_08efe820:;
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 11360u);
  c->r[3] = 0u + 4294967041u;
  c->r[3] = c->r[4] & c->r[3];
  c->r[4] = c->r[4] << 24;
  c->r[4] = c->r[4] >> 25;
  c->r[4] = c->r[4] + 1u;
  c->r[4] = c->r[4] & 0x7fu;
  c->r[4] = c->r[4] << 1;
  c->r[2] = 0x8f00000u;
  c->r[3] = c->r[3] | c->r[4];
  SB((c->r[2] + 11360u), c->r[3]);
L_08efe850:;
  c->r[3] = 0x8f00000u;
  c->r[5] = LBU(c->r[3] + 11360u);
  c->r[4] = 0u + 1u;
  c->r[2] = c->r[16] + 0u;
  c->r[3] = 0u + 4294967294u;
  c->r[3] = c->r[5] & c->r[3];
  c->r[4] = c->r[3] | c->r[4];
  c->r[3] = 0x8f00000u;
  SB((c->r[3] + 11360u), c->r[4]);
  c->r[31] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 16u; return;
}

void libtutoriallist_f_08efe884(CPU *c) {
  TRC(0x08efe884);
  HOOK(0x08efe884);
  c->r[3] = LHU(c->r[4] + 0u);
  c->r[2] = LHU(c->r[5] + 0u);
  c->r[2] = c->r[3] - c->r[2]; return;
}

void libtutoriallist_f_08efe894(CPU *c) {
  TRC(0x08efe894);
  HOOK(0x08efe894);
  { uint32_t a = c->r[7], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[8] = (uint32_t)((int32_t)c->r[7] >> 1); if (t_) goto L_08efe8a4;
  }
  c->r[2] = c->r[7] + 1u;
  c->r[8] = (uint32_t)((int32_t)c->r[2] >> 1);
L_08efe8a4:;
  c->r[6] = c->r[6] + 4294967295u;
  { uint32_t a = c->r[6], b = 0u; (void)a; (void)b; int t_ = (int32_t)a < 0;
    c->r[7] = 0u + 0u; if (t_) goto L_08efe904;
  }
  c->r[4] = c->r[4] & 0xffffu;
  c->r[3] = c->r[7] + c->r[6];
L_08efe8b8:;
  { uint32_t a = c->r[3], b = c->r[1]; (void)a; (void)b; int t_ = (int32_t)a >= 0;
    c->r[2] = (uint32_t)((int32_t)c->r[3] >> 1); if (t_) goto L_08efe8c8;
  }
  c->r[2] = c->r[3] + 1u;
  c->r[2] = (uint32_t)((int32_t)c->r[2] >> 1);
L_08efe8c8:;
  { int64_t p = (int64_t)(int32_t)c->r[2] * (int32_t)c->r[8]; c->lo = (uint32_t)p; c->hi = (uint32_t)(p >> 32); }
  c->r[3] = c->lo;
  c->r[3] = c->r[3] << 1;
  c->r[3] = c->r[5] + c->r[3];
  c->r[3] = LHU(c->r[3] + 0u);
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[1] = (int32_t)c->r[3] < (int32_t)c->r[4]; goto L_08efe8ec; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efe908;
  }
L_08efe8ec:;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[6] = c->r[2] + 4294967295u; goto L_08efe8f8; }
  }
  c->r[7] = c->r[2] + 1u;
L_08efe8f8:;
  c->r[1] = (int32_t)c->r[6] < (int32_t)c->r[7];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[7] + c->r[6]; goto L_08efe8b8; }
  }
L_08efe904:;
  c->r[2] = 0u + 4294967295u;
L_08efe908:;
   return;
}

void libtutoriallist_f_08efe910(CPU *c) {
  TRC(0x08efe910);
  HOOK(0x08efe910);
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
  c->r[31] = 0x08efe940; c->r[16] = 0u + 0u; psp_call(c, 0x08f00c70);
  c->r[31] = 0x08efe948;  psp_call(c, 0x08f00c98);
  c->r[18] = 0x8f00000u;
  c->r[17] = c->r[2] + 0u;
  c->r[19] = 0u + 0u;
  c->r[18] = c->r[18] + 11168u;
L_08efe958:;
  c->r[31] = 0x08efe960; c->r[4] = c->r[19] + 0u; psp_call(c, 0x08f00af8);
  c->r[4] = c->r[2] & 0xffu;
  c->r[3] = 0u + 2u;
  { uint32_t a = c->r[4], b = c->r[3]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[19] = c->r[19] + 1u; goto L_08efea44; }
  }
  c->r[2] = (int32_t)c->r[19] < 8;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = 0x8f00000u; goto L_08efe9c8; }
  }
  c->r[2] = 0x8f00000u;
  c->r[5] = LHU(c->r[2] + 11184u);
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 11168u;
  c->r[2] = 0x8f00000u;
  c->r[4] = c->r[5] + 1u;
  SH((c->r[2] + 11184u), c->r[4]);
  c->r[2] = c->r[5] << 1;
  c->r[2] = c->r[3] + c->r[2];
  SH((c->r[2] + 20u), c->r[19]);
  c->r[2] = 0x8f00000u;
  c->r[2] = LHU(c->r[2] + 11174u);
  { uint32_t a = c->r[19], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = 0u + 4128u; goto L_08efea10; }
  }
  c->r[2] = 0x8f00000u;
  c->r[2] = LHU(c->r[2] + 11184u);
  c->r[20] = 0u + 0u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[16] = c->r[2] + 4294967295u; if (t_) goto L_08efea0c;
  }
L_08efe9c8:;
  c->r[5] = LHU(c->r[2] + 11186u);
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 11168u;
  c->r[2] = 0x8f00000u;
  c->r[4] = c->r[5] + 1u;
  SH((c->r[2] + 11186u), c->r[4]);
  c->r[2] = c->r[5] << 1;
  c->r[2] = c->r[3] + c->r[2];
  SH((c->r[2] + 68u), c->r[19]);
  c->r[2] = 0x8f00000u;
  c->r[2] = LHU(c->r[2] + 11174u);
  { uint32_t a = c->r[19], b = c->r[2]; (void)a; (void)b; int t_ = a != b;
     if (t_) goto L_08efea0c;
  }
  c->r[2] = 0x8f00000u;
  c->r[2] = LHU(c->r[2] + 11186u);
  c->r[20] = 0u + 1u;
  c->r[16] = c->r[2] + 4294967295u;
L_08efea0c:;
  c->r[4] = 0u + 4128u;
L_08efea10:;
  c->r[31] = 0x08efea18;  libtutoriallist_f_08efe708(c);
  c->r[5] = c->r[19] + 4u;
  c->r[31] = 0x08efea24; c->r[4] = c->r[2] + 0u; psp_call(c, 0x08f00bd8);
  c->r[4] = 0u + 17408u;
  c->r[31] = 0x08efea30; c->r[5] = c->r[2] + 0u; psp_call(c, 0x08f00cc8);
  c->r[3] = c->r[2] + 64u;
  div_(c, (int32_t)c->r[3], (int32_t)c->r[17]);
  c->r[3] = c->lo;
  SH((c->r[18] + 116u), c->r[3]);
  c->r[19] = c->r[19] + 1u;
L_08efea44:;
  c->r[3] = (int32_t)c->r[19] < 24;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[18] = c->r[18] + 2u; if (t_) goto L_08efe958;
  }
  c->r[4] = 0u + 1u;
  c->r[3] = 0x8f00000u;
  SH((c->r[3] + 11332u), c->r[4]);
  c->r[3] = 0x8f00000u;
  c->r[6] = LBU(c->r[3] + 11172u);
  c->r[4] = 0u + 4294967280u;
  c->r[5] = c->r[20] & 0xfu;
  c->r[4] = c->r[6] & c->r[4];
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[4] | c->r[5];
  SB((c->r[3] + 11172u), c->r[4]);
  c->r[3] = 0x8f00000u;
  c->r[5] = LBU(c->r[3] + 11172u);
  c->r[4] = 0x8f00000u;
  c->r[4] = c->r[4] + 11180u;
  c->r[3] = 0x8f00000u;
  c->r[10] = c->r[5] & 0xfu;
  c->r[5] = c->r[10] << 1;
  c->r[3] = c->r[3] + 11176u;
  c->r[8] = c->r[3] + c->r[5];
  c->r[9] = c->r[4] + c->r[5];
  c->r[3] = LHU(c->r[9] + 0u);
  c->r[7] = LHU(c->r[8] + 0u);
  c->r[12] = c->r[7] + c->r[3];
  { uint32_t a = c->r[16], b = c->r[12]; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[31] = LW(c->r[29] + 28u); goto L_08efebdc; }
  }
  c->r[6] = 0x8f00000u;
  c->r[4] = 0u + 24u;
  c->r[6] = c->r[6] + 11168u;
  c->r[13] = 0x8f00000u;
L_08efeac8:;
  c->r[3] = c->r[10] & 0xffu;
  c->r[3] = c->r[3] << 1;
  c->r[5] = c->r[6] + c->r[3];
  c->r[11] = LHU(c->r[5] + 16u);
  c->r[3] = c->r[11] + 4294967295u;
  c->r[1] = (int32_t)c->r[12] < (int32_t)c->r[3];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efebd8;
  }
  c->r[3] = c->r[12] + 1u;
  c->r[3] = (int32_t)c->r[3] < (int32_t)c->r[11];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[11] = c->r[10] << 1; goto L_08efeb00; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[3] = c->r[4] + 0u; if (t_) goto L_08efeb18;
  }
L_08efeb00:;
  c->r[11] = c->r[11] + c->r[10];
  c->r[11] = c->r[11] << 4;
  c->r[3] = c->r[12] << 1;
  c->r[11] = c->r[6] + c->r[11];
  c->r[3] = c->r[3] + c->r[11];
  c->r[3] = LHU(c->r[3] + 22u);
L_08efeb18:;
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
L_08efeb4c:;
  c->r[5] = c->r[7] + c->r[11];
  c->r[5] = (int32_t)c->r[5] < (int32_t)c->r[14];
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[5] = LHU(c->r[15] + 20u); goto L_08efeb60; }
  }
  c->r[5] = c->r[4] + 0u;
L_08efeb60:;
  c->r[5] = c->r[5] << 1;
  c->r[5] = c->r[6] + c->r[5];
  c->r[1] = (int32_t)c->r[10] < (int32_t)c->r[11];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[5] = LHU(c->r[5] + 116u); if (t_) goto L_08efeb88;
  }
  c->r[12] = c->r[12] + c->r[5];
  c->r[11] = c->r[11] + 1u;
  c->r[5] = (int32_t)c->r[11] < 8;
  { uint32_t a = c->r[5], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[15] = c->r[15] + 2u; if (t_) goto L_08efeb4c;
  }
L_08efeb88:;
  c->r[3] = c->r[12] + c->r[3];
  c->r[1] = (int32_t)c->r[3] < 9;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = LHU(c->r[9] + 0u); goto L_08efeba8; }
  }
  c->r[3] = LHU(c->r[8] + 0u);
  c->r[3] = c->r[3] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[8] + 0u), c->r[3]); if (t_) goto L_08efebb0;
  }
L_08efeba8:;
  c->r[3] = c->r[3] + 1u;
  SH((c->r[9] + 0u), c->r[3]);
L_08efebb0:;
  c->r[3] = LBU(c->r[13] + 11172u);
  c->r[10] = c->r[3] & 0xfu;
  c->r[3] = c->r[10] << 1;
  c->r[5] = c->r[6] + c->r[3];
  c->r[3] = LHU(c->r[5] + 12u);
  c->r[7] = LHU(c->r[5] + 8u);
  c->r[9] = c->r[5] + 12u;
  c->r[12] = c->r[7] + c->r[3];
  { uint32_t a = c->r[16], b = c->r[12]; (void)a; (void)b; int t_ = a != b;
    c->r[8] = c->r[5] + 8u; if (t_) goto L_08efeac8;
  }
L_08efebd8:;
  c->r[31] = LW(c->r[29] + 28u);
L_08efebdc:;
  c->r[20] = LW(c->r[29] + 24u);
  c->r[19] = LW(c->r[29] + 20u);
  c->r[18] = LW(c->r[29] + 16u);
  c->r[17] = LW(c->r[29] + 12u);
  c->r[16] = LW(c->r[29] + 8u);
  c->r[29] = c->r[29] + 32u; return;
}

void libtutoriallist_f_08efebf8(CPU *c) {
  TRC(0x08efebf8);
  HOOK(0x08efebf8);
  c->r[29] = c->r[29] + 4294967280u;
  SW((c->r[29] + 12u), c->r[31]);
  SW((c->r[29] + 8u), c->r[17]);
  c->r[31] = 0x08efec0c; SW((c->r[29] + 4u), c->r[16]); psp_call(c, 0x08f00438);
  c->r[17] = LW(c->r[2] + 4u);
  c->r[16] = c->r[2] + 0u;
  c->r[31] = 0x08efec1c; c->r[4] = 0u + 1u; psp_call(c, 0x08f00b18);
  c->r[2] = c->r[2] & 0xffffu;
  c->r[2] = c->r[17] & c->r[2];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = 0u + 0u; goto L_08efec80; }
  }
  c->r[2] = 0x8f00000u;
  c->r[5] = LBU(c->r[2] + 11172u);
  c->r[3] = 0u + 16u;
  c->r[4] = 0u + 1u;
  c->r[2] = 0u + 4294967279u;
  c->r[2] = c->r[5] & c->r[2];
  c->r[3] = c->r[2] | c->r[3];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 11172u), c->r[3]);
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08efec5c; c->r[6] = 0u + 16u; psp_call(c, 0x08f012f0);
  c->r[31] = 0x08efec64; c->r[4] = 0u + 600u; psp_call(c, 0x08f01408);
  c->r[3] = 0u + 3u;
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 11168u), c->r[3]);
  c->r[31] = 0x08efec78; c->r[4] = 0u + 25108u; psp_call(c, 0x08f013c8);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[31] = LW(c->r[29] + 12u); if (t_) goto L_08efefa0;
  }
L_08efec80:;
  c->r[31] = 0x08efec88;  psp_call(c, 0x08f00b18);
  c->r[3] = c->r[2] & 0xffffu;
  c->r[3] = c->r[17] & c->r[3];
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[17] & 0x83a0u; goto L_08efed9c; }
  }
  c->r[3] = 0x8f00000u;
  c->r[3] = LBU(c->r[3] + 11172u);
  c->r[5] = 0x8f00000u;
  c->r[4] = 0x8f00000u;
  c->r[3] = c->r[3] & 0xfu;
  c->r[5] = c->r[5] + 11176u;
  c->r[8] = c->r[3] << 1;
  c->r[5] = c->r[5] + c->r[8];
  c->r[4] = c->r[4] + 11180u;
  c->r[6] = LHU(c->r[5] + 0u);
  c->r[4] = c->r[4] + c->r[8];
  c->r[5] = LHU(c->r[4] + 0u);
  c->r[4] = 0x8f00000u;
  c->r[4] = c->r[4] + 11184u;
  c->r[4] = c->r[4] + c->r[8];
  c->r[7] = c->r[6] + c->r[5];
  c->r[6] = LHU(c->r[4] + 0u);
  c->r[4] = (int32_t)c->r[7] < (int32_t)c->r[6];
  { uint32_t a = c->r[4], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[8] + c->r[3]; goto L_08efecf0; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[4] = 0u + 24u; if (t_) goto L_08efed0c;
  }
L_08efecf0:;
  c->r[5] = c->r[4] << 4;
  c->r[4] = 0x8f00000u;
  c->r[4] = c->r[4] + 11188u;
  c->r[5] = c->r[4] + c->r[5];
  c->r[4] = c->r[7] << 1;
  c->r[4] = c->r[4] + c->r[5];
  c->r[4] = LHU(c->r[4] + 0u);
L_08efed0c:;
  c->r[1] = (int32_t)c->r[4] < 24;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efef9c;
  }
  c->r[2] = (int32_t)c->r[7] < (int32_t)c->r[6];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[4] = c->r[3] << 1; goto L_08efed2c; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[3] = 0u + 24u; if (t_) goto L_08efed4c;
  }
L_08efed2c:;
  c->r[3] = c->r[4] + c->r[3];
  c->r[4] = c->r[3] << 4;
  c->r[3] = 0x8f00000u;
  c->r[3] = c->r[3] + 11188u;
  c->r[2] = c->r[7] << 1;
  c->r[3] = c->r[3] + c->r[4];
  c->r[2] = c->r[2] + c->r[3];
  c->r[3] = LHU(c->r[2] + 0u);
L_08efed4c:;
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 11174u), c->r[3]);
  c->r[4] = 0u + 1u;
  c->r[5] = 0xff000000u;
  c->r[31] = 0x08efed64; c->r[6] = 0u + 16u; psp_call(c, 0x08f012f0);
  c->r[2] = 0x8f00000u;
  c->r[2] = LHU(c->r[2] + 11174u);
  c->r[2] = (int32_t)c->r[2] < 8;
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[3] = 0u + 3u; goto L_08efed84; }
  }
  c->r[31] = 0x08efed80; c->r[4] = 0u + 600u; psp_call(c, 0x08f01408);
  c->r[3] = 0u + 3u;
L_08efed84:;
  c->r[2] = 0x8f00000u;
  SH((c->r[2] + 11168u), c->r[3]);
  c->r[31] = 0x08efed94; c->r[4] = 0u + 25107u; psp_call(c, 0x08f013c8);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efef9c;
  }
L_08efed9c:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[4] = LW(c->r[16] + 12u); goto L_08efeddc; }
  }
  c->r[2] = 0x8f00000u;
  c->r[4] = LBU(c->r[2] + 11172u);
  c->r[3] = 0u + 4294967280u;
  c->r[3] = c->r[4] & c->r[3];
  c->r[4] = c->r[4] & 0xfu;
  c->r[4] = c->r[4] + 1u;
  c->r[4] = c->r[4] & 0x1u;
  c->r[3] = c->r[3] | c->r[4];
  c->r[2] = 0x8f00000u;
  SB((c->r[2] + 11172u), c->r[3]);
  c->r[31] = 0x08efedd4; c->r[4] = 0u + 25115u; psp_call(c, 0x08f013c8);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efef9c;
  }
L_08efeddc:;
  c->r[3] = c->r[4] & 0x10u;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
    if (t_) { c->r[3] = c->r[4] & 0x40u; goto L_08efee54; }
  }
  c->r[3] = 0x8f00000u;
  c->r[4] = LBU(c->r[3] + 11172u);
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[4] & 0xfu;
  c->r[3] = c->r[3] + 11180u;
  c->r[5] = c->r[4] << 1;
  c->r[4] = c->r[3] + c->r[5];
  c->r[3] = LHU(c->r[4] + 0u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
    if (t_) { c->r[3] = 0x8f00000u; goto L_08efee28; }
  }
  c->r[2] = c->r[3] + 4294967295u;
  SH((c->r[4] + 0u), c->r[2]);
  c->r[31] = 0x08efee20; c->r[4] = 0u + 25106u; psp_call(c, 0x08f013c8);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efef9c;
  }
L_08efee28:;
  c->r[3] = c->r[3] + 11176u;
  c->r[4] = c->r[3] + c->r[5];
  c->r[3] = LHU(c->r[4] + 0u);
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = (int32_t)a <= 0;
     if (t_) goto L_08efef9c;
  }
  c->r[2] = c->r[3] + 4294967295u;
  SH((c->r[4] + 0u), c->r[2]);
  c->r[31] = 0x08efee4c; c->r[4] = 0u + 25106u; psp_call(c, 0x08f013c8);
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efef9c;
  }
L_08efee54:;
  { uint32_t a = c->r[3], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efef9c;
  }
  c->r[3] = 0x8f00000u;
  c->r[5] = LBU(c->r[3] + 11172u);
  c->r[4] = 0x8f00000u;
  c->r[7] = 0x8f00000u;
  c->r[6] = c->r[5] & 0xfu;
  c->r[3] = 0x8f00000u;
  c->r[4] = c->r[4] + 11180u;
  c->r[10] = c->r[6] << 1;
  c->r[5] = c->r[4] + c->r[10];
  c->r[3] = c->r[3] + 11176u;
  c->r[4] = c->r[3] + c->r[10];
  c->r[7] = c->r[7] + 11184u;
  c->r[3] = LHU(c->r[4] + 0u);
  c->r[8] = LHU(c->r[5] + 0u);
  c->r[7] = c->r[7] + c->r[10];
  c->r[9] = c->r[3] + c->r[8];
  c->r[8] = LHU(c->r[7] + 0u);
  c->r[7] = c->r[8] + 4294967295u;
  c->r[1] = (int32_t)c->r[9] < (int32_t)c->r[7];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a == b;
     if (t_) goto L_08efef9c;
  }
  c->r[2] = c->r[9] + 1u;
  c->r[2] = (int32_t)c->r[2] < (int32_t)c->r[8];
  { uint32_t a = c->r[2], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = c->r[10] + c->r[6]; goto L_08efeec8; }
  }
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    c->r[2] = 0u + 24u; if (t_) goto L_08efeee4;
  }
L_08efeec8:;
  c->r[7] = 0x8f00000u;
  c->r[8] = c->r[2] << 4;
  c->r[7] = c->r[7] + 11190u;
  c->r[2] = c->r[9] << 1;
  c->r[7] = c->r[7] + c->r[8];
  c->r[2] = c->r[2] + c->r[7];
  c->r[2] = LHU(c->r[2] + 0u);
L_08efeee4:;
  c->r[9] = c->r[6] << 1;
  c->r[6] = c->r[9] + c->r[6];
  c->r[12] = 0x8f00000u;
  c->r[7] = c->r[2] << 1;
  c->r[2] = 0x8f00000u;
  c->r[2] = c->r[2] + 11284u;
  c->r[2] = c->r[2] + c->r[7];
  c->r[6] = c->r[6] << 4;
  c->r[12] = c->r[12] + 11168u;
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
L_08efef30:;
  c->r[6] = c->r[3] + c->r[7];
  c->r[6] = (int32_t)c->r[6] < (int32_t)c->r[11];
  { uint32_t a = c->r[6], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[6] = LHU(c->r[13] + 20u); goto L_08efef44; }
  }
  c->r[6] = c->r[9] + 0u;
L_08efef44:;
  c->r[6] = c->r[6] << 1;
  c->r[6] = c->r[12] + c->r[6];
  c->r[1] = (int32_t)c->r[10] < (int32_t)c->r[7];
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[6] = LHU(c->r[6] + 116u); if (t_) goto L_08efef6c;
  }
  c->r[8] = c->r[8] + c->r[6];
  c->r[7] = c->r[7] + 1u;
  c->r[6] = (int32_t)c->r[7] < 8;
  { uint32_t a = c->r[6], b = 0u; (void)a; (void)b; int t_ = a != b;
    c->r[13] = c->r[13] + 2u; if (t_) goto L_08efef30;
  }
L_08efef6c:;
  c->r[2] = c->r[8] + c->r[2];
  c->r[1] = (int32_t)c->r[2] < 9;
  { uint32_t a = c->r[1], b = 0u; (void)a; (void)b; int t_ = a != b;
    if (t_) { c->r[2] = LHU(c->r[5] + 0u); goto L_08efef8c; }
  }
  c->r[2] = LHU(c->r[4] + 0u);
  c->r[2] = c->r[2] + 1u;
  { uint32_t a = 0u, b = 0u; (void)a; (void)b; int t_ = a == b;
    SH((c->r[4] + 0u), c->r[2]); if (t_) goto L_08efef94;
  }
L_08efef8c:;
  c->r[2] = c->r[2] + 1u;
  SH((c->r[5] + 0u), c->r[2]);
L_08efef94:;
  c->r[31] = 0x08efef9c; c->r[4] = 0u + 25106u; psp_call(c, 0x08f013c8);
L_08efef9c:;
  c->r[31] = LW(c->r[29] + 12u);
L_08efefa0:;
  c->r[17] = LW(c->r[29] + 8u);
  c->r[16] = LW(c->r[29] + 4u);
  c->r[29] = c->r[29] + 16u; return;
}

typedef struct { uint32_t addr; void (*fn)(CPU *); } FnEntry;
const FnEntry libtutoriallist_fns[] = {
  {0x08efca00, libtutoriallist_f_08efca00},
  {0x08efca08, libtutoriallist_f_08efca08},
  {0x08efcb54, libtutoriallist_f_08efcb54},
  {0x08efcc80, libtutoriallist_f_08efcc80},
  {0x08efccc8, libtutoriallist_f_08efccc8},
  {0x08efccf4, libtutoriallist_f_08efccf4},
  {0x08efd0e8, libtutoriallist_f_08efd0e8},
  {0x08efd1a4, libtutoriallist_f_08efd1a4},
  {0x08efd2f0, libtutoriallist_f_08efd2f0},
  {0x08efd824, libtutoriallist_f_08efd824},
  {0x08efd9f0, libtutoriallist_f_08efd9f0},
  {0x08efdc54, libtutoriallist_f_08efdc54},
  {0x08efdee0, libtutoriallist_f_08efdee0},
  {0x08efe164, libtutoriallist_f_08efe164},
  {0x08efe43c, libtutoriallist_f_08efe43c},
  {0x08efe50c, libtutoriallist_f_08efe50c},
  {0x08efe570, libtutoriallist_f_08efe570},
  {0x08efe618, libtutoriallist_f_08efe618},
  {0x08efe620, libtutoriallist_f_08efe620},
  {0x08efe658, libtutoriallist_f_08efe658},
  {0x08efe708, libtutoriallist_f_08efe708},
  {0x08efe7f4, libtutoriallist_f_08efe7f4},
  {0x08efe884, libtutoriallist_f_08efe884},
  {0x08efe894, libtutoriallist_f_08efe894},
  {0x08efe910, libtutoriallist_f_08efe910},
  {0x08efebf8, libtutoriallist_f_08efebf8},
};
const unsigned libtutoriallist_nfns = 26;
typedef struct { uint32_t stub, nid; const char *lib, *name; } ImportEntry;
const ImportEntry libtutoriallist_imports[] = {
  {0x08efefb0, 0x00d1378f, "libehsys", "nid_00d1378f"},
  {0x08efefb8, 0x4bdeb2a8, "libehsys", "nid_4bdeb2a8"},
  {0x08efefc0, 0xd9392ccb, "libehsys", "nid_d9392ccb"},
  {0x08efefc8, 0xcab439df, "libehsys", "nid_cab439df"},
  {0x08efefd0, 0x7661e728, "libehsys", "sprintf"},
  {0x08efefd8, 0x411b4582, "libehsys", "nid_411b4582"},
  {0x08efefe0, 0xeb6d20a5, "libehsys", "nid_eb6d20a5"},
  {0x08efefe8, 0xe13b6dae, "libehsys", "nid_e13b6dae"},
  {0x08efeff0, 0x09f5941e, "libehsys", "nid_09f5941e"},
  {0x08efeff8, 0x481c9ada, "libehsys", "nid_481c9ada"},
  {0x08eff000, 0xb1a37f44, "libehsys", "nid_b1a37f44"},
  {0x08eff008, 0xad8af84f, "libehsys", "nid_ad8af84f"},
  {0x08eff010, 0x10f3bb61, "libehsys", "nid_10f3bb61"},
  {0x08eff018, 0xb8d7c11e, "libehsys", "nid_b8d7c11e"},
  {0x08eff020, 0xab7592ff, "libehsys", "nid_ab7592ff"},
  {0x08eff028, 0x81d0d1f7, "libehsys", "nid_81d0d1f7"},
  {0x08eff030, 0xa48d2592, "libehsys", "nid_a48d2592"},
  {0x08eff038, 0x1b00fb95, "libehsys", "nid_1b00fb95"},
  {0x08eff040, 0xe821e845, "libehsys", "nid_e821e845"},
  {0x08eff048, 0x27f9052c, "libehsys", "nid_27f9052c"},
  {0x08eff050, 0xec6f1cf2, "libehsys", "nid_ec6f1cf2"},
  {0x08eff058, 0xb49a7697, "libehsys", "nid_b49a7697"},
  {0x08eff060, 0x476fd94a, "libehsys", "nid_476fd94a"},
  {0x08eff068, 0xc0ab8932, "libehsys", "nid_c0ab8932"},
  {0x08eff070, 0x7ab35214, "libehsys", "nid_7ab35214"},
  {0x08eff078, 0x52df196c, "libehsys", "strlen"},
  {0x08eff080, 0x3eb35691, "libehsys", "nid_3eb35691"},
  {0x08eff088, 0x4c0e0274, "libehsys", "nid_4c0e0274"},
  {0x08eff090, 0x0d188658, "libehsys", "nid_0d188658"},
  {0x08eff098, 0x60054052, "libehsys", "nid_60054052"},
  {0x08eff0a0, 0xb2eca684, "libehsys", "nid_b2eca684"},
  {0x08eff0a8, 0x7e66d731, "libehsys", "nid_7e66d731"},
  {0x08eff0b0, 0x977de386, "libehsys", "sceKernelLoadModule"},
  {0x08eff0b8, 0xb7f46618, "libehsys", "nid_b7f46618"},
  {0x08eff0c0, 0x50f0c1ec, "libehsys", "sceKernelStartModule"},
  {0x08eff0c8, 0xd1ff982a, "libehsys", "sceKernelStopModule"},
  {0x08eff0d0, 0x2e0911aa, "libehsys", "sceKernelUnloadModule"},
  {0x08eff0d8, 0xcc1d3699, "libehsys", "nid_cc1d3699"},
  {0x08eff0e0, 0x748cbed9, "libehsys", "sceKernelQueryModuleInfo"},
  {0x08eff0e8, 0xf0a26395, "libehsys", "sceKernelGetModuleId"},
  {0x08eff0f0, 0xd8b73127, "libehsys", "sceKernelGetModuleIdByAddress"},
  {0x08eff0f8, 0x644395e2, "libehsys", "sceKernelGetModuleIdList"},
  {0x08eff100, 0x79d1c3fa, "libehsys", "sceKernelDcacheWritebackAll"},
  {0x08eff108, 0xb435dec5, "libehsys", "sceKernelDcacheWritebackInvalidateAll"},
  {0x08eff110, 0x37fb5c42, "libehsys", "sceKernelGetGPI"},
  {0x08eff118, 0x13a5abef, "libehsys", "sceKernelPrintf"},
  {0x08eff120, 0xea748e31, "libehsys", "sceKernelChangeCurrentThreadAttr"},
  {0x08eff128, 0x369ed59d, "libehsys", "sceKernelGetSystemTimeLow"},
  {0x08eff130, 0x82bc5777, "libehsys", "sceKernelGetSystemTimeWide"},
  {0x08eff138, 0xc07bb470, "libehsys", "sceKernelCreateFpl"},
  {0x08eff140, 0xd979e9bf, "libehsys", "sceKernelAllocateFpl"},
  {0x08eff148, 0xf6414a71, "libehsys", "sceKernelFreeFpl"},
  {0x08eff150, 0xed1410e0, "libehsys", "sceKernelDeleteFpl"},
  {0x08eff158, 0xf919f628, "libehsys", "sceKernelTotalFreeMemSize"},
  {0x08eff160, 0xa291f107, "libehsys", "sceKernelMaxFreeMemSize"},
  {0x08eff168, 0xf27a9c51, "libehsys", "sceIoRemove"},
  {0x08eff170, 0x06a70004, "libehsys", "sceIoMkdir"},
  {0x08eff178, 0x1117c65f, "libehsys", "sceIoRmdir"},
  {0x08eff180, 0x779103a0, "libehsys", "sceIoRename"},
  {0x08eff188, 0x55f4717d, "libehsys", "sceIoChdir"},
  {0x08eff190, 0x54f5fb11, "libehsys", "sceIoDevctl"},
  {0x08eff198, 0xab96437f, "libehsys", "sceIoSync"},
  {0x08eff1a0, 0x08bd7374, "libehsys", "sceIoGetDevType"},
  {0x08eff1a8, 0x109f50bc, "libehsys", "sceIoOpen"},
  {0x08eff1b0, 0x810c4bc3, "libehsys", "sceIoClose"},
  {0x08eff1b8, 0x63632449, "libehsys", "sceIoIoctl"},
  {0x08eff1c0, 0x27eb27b8, "libehsys", "sceIoLseek"},
  {0x08eff1c8, 0x68963324, "libehsys", "sceIoLseek32"},
  {0x08eff1d0, 0x6a638d83, "libehsys", "sceIoRead"},
  {0x08eff1d8, 0x42ec03ac, "libehsys", "sceIoWrite"},
  {0x08eff1e0, 0x3251ea56, "libehsys", "sceIoPollAsync"},
  {0x08eff1e8, 0xe23eec33, "libehsys", "sceIoWaitAsync"},
  {0x08eff1f0, 0x35dbd746, "libehsys", "sceIoWaitAsyncCB"},
  {0x08eff1f8, 0xa12a0514, "libehsys", "sceIoSetAsyncCallback"},
  {0x08eff200, 0x89aa9906, "libehsys", "sceIoOpenAsync"},
  {0x08eff208, 0xff5940b6, "libehsys", "sceIoCloseAsync"},
  {0x08eff210, 0xe95a012b, "libehsys", "sceIoIoctlAsync"},
  {0x08eff218, 0x71b19e77, "libehsys", "sceIoLseekAsync"},
  {0x08eff220, 0x1b385d8f, "libehsys", "sceIoLseek32Async"},
  {0x08eff228, 0xa0b5a7c2, "libehsys", "sceIoReadAsync"},
  {0x08eff230, 0x0facab19, "libehsys", "sceIoWriteAsync"},
  {0x08eff238, 0xb293727f, "libehsys", "sceIoChangeAsyncPriority"},
  {0x08eff240, 0xe8bc6571, "libehsys", "sceIoCancel"},
  {0x08eff248, 0x5c2be2cc, "libehsys", "sceIoGetFdList"},
  {0x08eff250, 0xb29ddf9c, "libehsys", "sceIoDopen"},
  {0x08eff258, 0xeb092469, "libehsys", "sceIoDclose"},
  {0x08eff260, 0xe3eb004c, "libehsys", "sceIoDread"},
  {0x08eff268, 0xace946e8, "libehsys", "sceIoGetstat"},
  {0x08eff270, 0xe47e40e4, "libehsys", "sceGeEdramGetAddr"},
  {0x08eff278, 0x3624ae78, "libehsys", "nid_3624ae78"},
  {0x08eff280, 0x74149c02, "libehsys", "nid_74149c02"},
  {0x08eff288, 0x5f01916f, "libehsys", "nid_5f01916f"},
  {0x08eff290, 0xba8cf6b9, "libehsys", "nid_ba8cf6b9"},
  {0x08eff298, 0x748a3e9a, "libehsys", "nid_748a3e9a"},
  {0x08eff2a0, 0x96cdbba5, "libehsys", "nid_96cdbba5"},
  {0x08eff2a8, 0x965ca48b, "libehsys", "nid_965ca48b"},
  {0x08eff2b0, 0xc346b5c5, "libehsys", "nid_c346b5c5"},
  {0x08eff2b8, 0xba640d21, "libehsys", "nid_ba640d21"},
  {0x08eff2c0, 0xa109d5df, "libehsys", "nid_a109d5df"},
  {0x08eff2c8, 0xff4aa179, "libehsys", "nid_ff4aa179"},
  {0x08eff2d0, 0x14b38e31, "libehsys", "nid_14b38e31"},
  {0x08eff2d8, 0xe8d57dc6, "libehsys", "nid_e8d57dc6"},
  {0x08eff2e0, 0x0f32aa45, "libehsys", "nid_0f32aa45"},
  {0x08eff2e8, 0xcccc2edc, "libehsys", "nid_cccc2edc"},
  {0x08eff2f0, 0x9b14983b, "libehsys", "nid_9b14983b"},
  {0x08eff2f8, 0xfbcd6a8f, "libehsys", "nid_fbcd6a8f"},
  {0x08eff300, 0x58f73755, "libehsys", "nid_58f73755"},
  {0x08eff308, 0x7e0eadde, "libehsys", "nid_7e0eadde"},
  {0x08eff310, 0x4b4f39fc, "libehsys", "nid_4b4f39fc"},
  {0x08eff318, 0xe23d564b, "libehsys", "nid_e23d564b"},
  {0x08eff320, 0x117a6250, "libehsys", "nid_117a6250"},
  {0x08eff328, 0x7a69a18e, "libehsys", "nid_7a69a18e"},
  {0x08eff330, 0x9e6d4ff2, "libehsys", "nid_9e6d4ff2"},
  {0x08eff338, 0xb2ec763d, "libehsys", "nid_b2ec763d"},
  {0x08eff340, 0xf80c91bb, "libehsys", "nid_f80c91bb"},
  {0x08eff348, 0x5071e27a, "libehsys", "nid_5071e27a"},
  {0x08eff350, 0x5bc74146, "libehsys", "nid_5bc74146"},
  {0x08eff358, 0x9c6dc914, "libehsys", "nid_9c6dc914"},
  {0x08eff360, 0x0510d59d, "libehsys", "nid_0510d59d"},
  {0x08eff368, 0xf3870132, "libehsys", "nid_f3870132"},
  {0x08eff370, 0x9f92f1f7, "libehsys", "nid_9f92f1f7"},
  {0x08eff378, 0x71096c1d, "libehsys", "nid_71096c1d"},
  {0x08eff380, 0x369f1278, "libehsys", "nid_369f1278"},
  {0x08eff388, 0xd9f56690, "libehsys", "nid_d9f56690"},
  {0x08eff390, 0x8f2316e1, "libehsys", "nid_8f2316e1"},
  {0x08eff398, 0xa0547747, "libehsys", "nid_a0547747"},
  {0x08eff3a0, 0x388d8736, "libehsys", "nid_388d8736"},
  {0x08eff3a8, 0x05750a7c, "libehsys", "nid_05750a7c"},
  {0x08eff3b0, 0xe4e2ad90, "libehsys", "nid_e4e2ad90"},
  {0x08eff3b8, 0xcb7dc84f, "libehsys", "nid_cb7dc84f"},
  {0x08eff3c0, 0xfbf63762, "libehsys", "nid_fbf63762"},
  {0x08eff3c8, 0xa79e81d7, "libehsys", "nid_a79e81d7"},
  {0x08eff3d0, 0xe4a45c4a, "libehsys", "nid_e4a45c4a"},
  {0x08eff3d8, 0x1290e81a, "libehsys", "nid_1290e81a"},
  {0x08eff3e0, 0xf0e6ee76, "libehsys", "nid_f0e6ee76"},
  {0x08eff3e8, 0x3e91b57c, "libehsys", "nid_3e91b57c"},
  {0x08eff3f0, 0x178a6887, "libehsys", "nid_178a6887"},
  {0x08eff3f8, 0xe350525e, "libehsys", "nid_e350525e"},
  {0x08eff400, 0x0f2615a4, "libehsys", "nid_0f2615a4"},
  {0x08eff408, 0x41810056, "libehsys", "nid_41810056"},
  {0x08eff410, 0x9094a8c2, "libehsys", "nid_9094a8c2"},
  {0x08eff418, 0xbc927494, "libehsys", "nid_bc927494"},
  {0x08eff420, 0x53a44c1f, "libehsys", "nid_53a44c1f"},
  {0x08eff428, 0xffef73eb, "libehsys", "nid_ffef73eb"},
  {0x08eff430, 0x68522d68, "libehsys", "nid_68522d68"},
  {0x08eff438, 0x5c5f727c, "libehsys", "nid_5c5f727c"},
  {0x08eff440, 0x8d9b9a1a, "libehsys", "nid_8d9b9a1a"},
  {0x08eff448, 0x5ba364bb, "libehsys", "nid_5ba364bb"},
  {0x08eff450, 0x6768dc54, "libehsys", "nid_6768dc54"},
  {0x08eff458, 0xecf09c07, "libehsys", "nid_ecf09c07"},
  {0x08eff460, 0x43e715b7, "libehsys", "nid_43e715b7"},
  {0x08eff468, 0x3a4d566b, "libehsys", "nid_3a4d566b"},
  {0x08eff470, 0x3ba5c5cc, "libehsys", "nid_3ba5c5cc"},
  {0x08eff478, 0x16ab1034, "libehsys", "nid_16ab1034"},
  {0x08eff480, 0xbdea3115, "libehsys", "nid_bdea3115"},
  {0x08eff488, 0x8053c305, "libehsys", "nid_8053c305"},
  {0x08eff490, 0x9a2224d3, "libehsys", "nid_9a2224d3"},
  {0x08eff498, 0xd4042f7c, "libehsys", "nid_d4042f7c"},
  {0x08eff4a0, 0x806b7b05, "libehsys", "nid_806b7b05"},
  {0x08eff4a8, 0x8641512c, "libehsys", "nid_8641512c"},
  {0x08eff4b0, 0x7e5aed26, "libehsys", "nid_7e5aed26"},
  {0x08eff4b8, 0x7debf6fa, "libehsys", "nid_7debf6fa"},
  {0x08eff4c0, 0xb07562ab, "libehsys", "nid_b07562ab"},
  {0x08eff4c8, 0xbe7b518f, "libehsys", "nid_be7b518f"},
  {0x08eff4d0, 0xe4ebcee2, "libehsys", "nid_e4ebcee2"},
  {0x08eff4d8, 0x050a7eb0, "libehsys", "nid_050a7eb0"},
  {0x08eff4e0, 0x29631777, "libehsys", "nid_29631777"},
  {0x08eff4e8, 0xb47bc55f, "libehsys", "nid_b47bc55f"},
  {0x08eff4f0, 0x4eedc120, "libehsys", "nid_4eedc120"},
  {0x08eff4f8, 0xf99f7ffb, "libehsys", "nid_f99f7ffb"},
  {0x08eff500, 0xa24af273, "libehsys", "nid_a24af273"},
  {0x08eff508, 0xe587a0ab, "libehsys", "nid_e587a0ab"},
  {0x08eff510, 0xb8730cb7, "libehsys", "nid_b8730cb7"},
  {0x08eff518, 0xb3483885, "libehsys", "nid_b3483885"},
  {0x08eff520, 0xf668966a, "libehsys", "nid_f668966a"},
  {0x08eff528, 0xc14ca370, "libehsys", "nid_c14ca370"},
  {0x08eff530, 0xb0b70670, "libehsys", "nid_b0b70670"},
  {0x08eff538, 0x59441f22, "libehsys", "nid_59441f22"},
  {0x08eff540, 0x00cd91e3, "libehsys", "nid_00cd91e3"},
  {0x08eff548, 0x6fa368ce, "libehsys", "nid_6fa368ce"},
  {0x08eff550, 0x6caa7395, "libehsys", "nid_6caa7395"},
  {0x08eff558, 0x420e7db5, "libehsys", "nid_420e7db5"},
  {0x08eff560, 0x85144720, "libehsys", "nid_85144720"},
  {0x08eff568, 0x233752d9, "libehsys", "nid_233752d9"},
  {0x08eff570, 0x76ea262b, "libehsys", "nid_76ea262b"},
  {0x08eff578, 0xa898ccb6, "libehsys", "nid_a898ccb6"},
  {0x08eff580, 0xce3e50f0, "libehsys", "nid_ce3e50f0"},
  {0x08eff588, 0xc3955def, "libehsys", "nid_c3955def"},
  {0x08eff590, 0x4f22c9aa, "libehsys", "nid_4f22c9aa"},
  {0x08eff598, 0xf2bd0694, "libehsys", "nid_f2bd0694"},
  {0x08eff5a0, 0xf8cdbcab, "libehsys", "nid_f8cdbcab"},
  {0x08eff5a8, 0xef9740b0, "libehsys", "nid_ef9740b0"},
  {0x08eff5b0, 0x5739d1f8, "libehsys", "nid_5739d1f8"},
  {0x08eff5b8, 0x9efdc9b9, "libehsys", "nid_9efdc9b9"},
  {0x08eff5c0, 0xa3b7a6e9, "libehsys", "nid_a3b7a6e9"},
  {0x08eff5c8, 0xb08ec132, "libehsys", "nid_b08ec132"},
  {0x08eff5d0, 0x8634fba0, "libehsys", "nid_8634fba0"},
  {0x08eff5d8, 0x286a42ae, "libehsys", "nid_286a42ae"},
  {0x08eff5e0, 0x7812bd99, "libehsys", "nid_7812bd99"},
  {0x08eff5e8, 0x0089b865, "libehsys", "nid_0089b865"},
  {0x08eff5f0, 0x42c464d5, "libehsys", "nid_42c464d5"},
  {0x08eff5f8, 0x2eb1bd8b, "libehsys", "nid_2eb1bd8b"},
  {0x08eff600, 0x8ca1052f, "libehsys", "nid_8ca1052f"},
  {0x08eff608, 0x8ea5cce1, "libehsys", "nid_8ea5cce1"},
  {0x08eff610, 0x4258fc8d, "libehsys", "nid_4258fc8d"},
  {0x08eff618, 0x3e69656b, "libehsys", "nid_3e69656b"},
  {0x08eff620, 0x32e84473, "libehsys", "nid_32e84473"},
  {0x08eff628, 0x7e266873, "libehsys", "nid_7e266873"},
  {0x08eff630, 0x694ea1d3, "libehsys", "nid_694ea1d3"},
  {0x08eff638, 0xa38aa0e9, "libehsys", "nid_a38aa0e9"},
  {0x08eff640, 0x0d801700, "libehsys", "nid_0d801700"},
  {0x08eff648, 0x74161a40, "libehsys", "nid_74161a40"},
  {0x08eff650, 0xe0d05cda, "libehsys", "nid_e0d05cda"},
  {0x08eff658, 0x5810b6c0, "libehsys", "nid_5810b6c0"},
  {0x08eff660, 0xda34fb1a, "libehsys", "nid_da34fb1a"},
  {0x08eff668, 0x40303f26, "libehsys", "nid_40303f26"},
  {0x08eff670, 0x8f3d00d1, "libehsys", "nid_8f3d00d1"},
  {0x08eff678, 0x307df57a, "libehsys", "nid_307df57a"},
  {0x08eff680, 0xe64c3946, "libehsys", "nid_e64c3946"},
  {0x08eff688, 0xc0028baa, "libehsys", "nid_c0028baa"},
  {0x08eff690, 0xfe3b7eb5, "libehsys", "nid_fe3b7eb5"},
  {0x08eff698, 0x9f463359, "libehsys", "nid_9f463359"},
  {0x08eff6a0, 0xf2609482, "libehsys", "nid_f2609482"},
  {0x08eff6a8, 0x2034ffd9, "libehsys", "nid_2034ffd9"},
  {0x08eff6b0, 0xce32b68d, "libehsys", "nid_ce32b68d"},
  {0x08eff6b8, 0x295bf133, "libehsys", "nid_295bf133"},
  {0x08eff6c0, 0xf1ce796c, "libehsys", "nid_f1ce796c"},
  {0x08eff6c8, 0x722a420f, "libehsys", "nid_722a420f"},
  {0x08eff6d0, 0x333f5b0c, "libehsys", "nid_333f5b0c"},
  {0x08eff6d8, 0xcfc58802, "libehsys", "nid_cfc58802"},
  {0x08eff6e0, 0xcd8623a1, "libehsys", "nid_cd8623a1"},
  {0x08eff6e8, 0x6e92cf51, "libehsys", "nid_6e92cf51"},
  {0x08eff6f0, 0x7d47e137, "libehsys", "nid_7d47e137"},
  {0x08eff6f8, 0x67537638, "libehsys", "nid_67537638"},
  {0x08eff700, 0x9cf6e52e, "libehsys", "nid_9cf6e52e"},
  {0x08eff708, 0xde9a11c7, "libehsys", "nid_de9a11c7"},
  {0x08eff710, 0x75ed958e, "libehsys", "nid_75ed958e"},
  {0x08eff718, 0x73570699, "libehsys", "nid_73570699"},
  {0x08eff720, 0x3bbf0bd5, "libehsys", "nid_3bbf0bd5"},
  {0x08eff728, 0x839df9e1, "libehsys", "nid_839df9e1"},
  {0x08eff730, 0xeafa1bc0, "libehsys", "nid_eafa1bc0"},
  {0x08eff738, 0xed06f118, "libehsys", "nid_ed06f118"},
  {0x08eff740, 0x8049b8df, "libehsys", "nid_8049b8df"},
  {0x08eff748, 0x1f3aaff2, "libehsys", "nid_1f3aaff2"},
  {0x08eff750, 0x5341bf3b, "libehsys", "nid_5341bf3b"},
  {0x08eff758, 0x3a786605, "libehsys", "nid_3a786605"},
  {0x08eff760, 0xaa6e3aea, "libehsys", "nid_aa6e3aea"},
  {0x08eff768, 0xd3890ecb, "libehsys", "nid_d3890ecb"},
  {0x08eff770, 0x15be7861, "libehsys", "nid_15be7861"},
  {0x08eff778, 0x310de5c7, "libehsys", "nid_310de5c7"},
  {0x08eff780, 0x8b52b60d, "libehsys", "nid_8b52b60d"},
  {0x08eff788, 0xe71b4a22, "libehsys", "nid_e71b4a22"},
  {0x08eff790, 0xbc1d779c, "libehsys", "nid_bc1d779c"},
  {0x08eff798, 0x23e473a6, "libehsys", "nid_23e473a6"},
  {0x08eff7a0, 0x8a435d84, "libehsys", "nid_8a435d84"},
  {0x08eff7a8, 0x37548694, "libehsys", "nid_37548694"},
  {0x08eff7b0, 0x2314bc7b, "libehsys", "nid_2314bc7b"},
  {0x08eff7b8, 0x06f6a476, "libehsys", "nid_06f6a476"},
  {0x08eff7c0, 0x1d267982, "libehsys", "nid_1d267982"},
  {0x08eff7c8, 0xcd1f4251, "libehsys", "nid_cd1f4251"},
  {0x08eff7d0, 0x2c0929fe, "libehsys", "nid_2c0929fe"},
  {0x08eff7d8, 0x5fcda4dc, "libehsys", "nid_5fcda4dc"},
  {0x08eff7e0, 0x509a66e6, "libehsys", "nid_509a66e6"},
  {0x08eff7e8, 0xa8eb39c9, "libehsys", "nid_a8eb39c9"},
  {0x08eff7f0, 0xe0786b49, "libehsys", "nid_e0786b49"},
  {0x08eff7f8, 0xe27e6e5e, "libehsys", "nid_e27e6e5e"},
  {0x08eff800, 0x8bfd0b7b, "libehsys", "nid_8bfd0b7b"},
  {0x08eff808, 0xddee7637, "libehsys", "nid_ddee7637"},
  {0x08eff810, 0x633c134b, "libehsys", "nid_633c134b"},
  {0x08eff818, 0xd0b3477a, "libehsys", "nid_d0b3477a"},
  {0x08eff820, 0xe0277a7d, "libehsys", "nid_e0277a7d"},
  {0x08eff828, 0xe60a581a, "libehsys", "nid_e60a581a"},
  {0x08eff830, 0x34796dbe, "libehsys", "nid_34796dbe"},
  {0x08eff838, 0x6f0f019c, "libehsys", "nid_6f0f019c"},
  {0x08eff840, 0x5705c256, "libehsys", "nid_5705c256"},
  {0x08eff848, 0x21f68b7a, "libehsys", "nid_21f68b7a"},
  {0x08eff850, 0x43ddac30, "libehsys", "nid_43ddac30"},
  {0x08eff858, 0xbc31ac59, "libehsys", "nid_bc31ac59"},
  {0x08eff860, 0xf5477bcf, "libehsys", "nid_f5477bcf"},
  {0x08eff868, 0xba5dc138, "libehsys", "nid_ba5dc138"},
  {0x08eff870, 0xa025f5d0, "libehsys", "nid_a025f5d0"},
  {0x08eff878, 0x8e537509, "libehsys", "nid_8e537509"},
  {0x08eff880, 0x006c8ee8, "libehsys", "nid_006c8ee8"},
  {0x08eff888, 0x64ce5f24, "libehsys", "nid_64ce5f24"},
  {0x08eff890, 0x7bcb8905, "libehsys", "nid_7bcb8905"},
  {0x08eff898, 0xaccdb524, "libehsys", "nid_accdb524"},
  {0x08eff8a0, 0xbb54bcfe, "libehsys", "nid_bb54bcfe"},
  {0x08eff8a8, 0x12da0de2, "libehsys", "nid_12da0de2"},
  {0x08eff8b0, 0x538a2a9d, "libehsys", "nid_538a2a9d"},
  {0x08eff8b8, 0x0c27dc4a, "libehsys", "nid_0c27dc4a"},
  {0x08eff8c0, 0x44af2c28, "libehsys", "nid_44af2c28"},
  {0x08eff8c8, 0xf16047db, "libehsys", "nid_f16047db"},
  {0x08eff8d0, 0x29de8d72, "libehsys", "nid_29de8d72"},
  {0x08eff8d8, 0x491faf71, "libehsys", "nid_491faf71"},
  {0x08eff8e0, 0xbb238b83, "libehsys", "nid_bb238b83"},
  {0x08eff8e8, 0xe3a55ece, "libehsys", "nid_e3a55ece"},
  {0x08eff8f0, 0xeaf270e3, "libehsys", "nid_eaf270e3"},
  {0x08eff8f8, 0x32cb111b, "libehsys", "nid_32cb111b"},
  {0x08eff900, 0x0a9b32c8, "libehsys", "nid_0a9b32c8"},
  {0x08eff908, 0xae579b2f, "libehsys", "nid_ae579b2f"},
  {0x08eff910, 0x94c81ee5, "libehsys", "nid_94c81ee5"},
  {0x08eff918, 0x65f6cb75, "libehsys", "nid_65f6cb75"},
  {0x08eff920, 0x42dab93c, "libehsys", "nid_42dab93c"},
  {0x08eff928, 0xd5a72405, "libehsys", "nid_d5a72405"},
  {0x08eff930, 0x25392d5a, "libehsys", "nid_25392d5a"},
  {0x08eff938, 0x56da956a, "libehsys", "nid_56da956a"},
  {0x08eff940, 0x6a99cce6, "libehsys", "nid_6a99cce6"},
  {0x08eff948, 0x25d8db5c, "libehsys", "nid_25d8db5c"},
  {0x08eff950, 0x9cb86ec7, "libehsys", "nid_9cb86ec7"},
  {0x08eff958, 0x30e4d15e, "libehsys", "nid_30e4d15e"},
  {0x08eff960, 0x803fc64b, "libehsys", "nid_803fc64b"},
  {0x08eff968, 0x767de7ab, "libehsys", "nid_767de7ab"},
  {0x08eff970, 0xc5f4027b, "libehsys", "nid_c5f4027b"},
  {0x08eff978, 0x1fe543f1, "libehsys", "nid_1fe543f1"},
  {0x08eff980, 0xd8738701, "libehsys", "nid_d8738701"},
  {0x08eff988, 0xd3d74a05, "libehsys", "nid_d3d74a05"},
  {0x08eff990, 0x3a2f8a0c, "libehsys", "nid_3a2f8a0c"},
  {0x08eff998, 0xaa923ec4, "libehsys", "nid_aa923ec4"},
  {0x08eff9a0, 0xfea9d478, "libehsys", "nid_fea9d478"},
  {0x08eff9a8, 0xc2cd822b, "libehsys", "nid_c2cd822b"},
  {0x08eff9b0, 0x67c2a9dd, "libehsys", "nid_67c2a9dd"},
  {0x08eff9b8, 0x500b1756, "libehsys", "nid_500b1756"},
  {0x08eff9c0, 0x29d1b9d5, "libehsys", "nid_29d1b9d5"},
  {0x08eff9c8, 0x13a603eb, "libehsys", "nid_13a603eb"},
  {0x08eff9d0, 0xfd0887c4, "libehsys", "nid_fd0887c4"},
  {0x08eff9d8, 0xecaac680, "libehsys", "nid_ecaac680"},
  {0x08eff9e0, 0xbe792119, "libehsys", "nid_be792119"},
  {0x08eff9e8, 0xbd6a07ae, "libehsys", "nid_bd6a07ae"},
  {0x08eff9f0, 0x5de2fcc0, "libehsys", "nid_5de2fcc0"},
  {0x08eff9f8, 0x91effdc1, "libehsys", "nid_91effdc1"},
  {0x08effa00, 0xfab49cc1, "libehsys", "nid_fab49cc1"},
  {0x08effa08, 0x89ee81bb, "libehsys", "nid_89ee81bb"},
  {0x08effa10, 0xf293756b, "libehsys", "nid_f293756b"},
  {0x08effa18, 0xc774a9d5, "libehsys", "nid_c774a9d5"},
  {0x08effa20, 0xe537ef14, "libehsys", "nid_e537ef14"},
  {0x08effa28, 0x7c331ae4, "libehsys", "nid_7c331ae4"},
  {0x08effa30, 0xd697947e, "libehsys", "nid_d697947e"},
  {0x08effa38, 0xbd585f5e, "libehsys", "nid_bd585f5e"},
  {0x08effa40, 0xee9a0dec, "libehsys", "nid_ee9a0dec"},
  {0x08effa48, 0x98709196, "libehsys", "nid_98709196"},
  {0x08effa50, 0x1192aa93, "libehsys", "nid_1192aa93"},
  {0x08effa58, 0x29fe3e73, "libehsys", "nid_29fe3e73"},
  {0x08effa60, 0x3325aa47, "libehsys", "nid_3325aa47"},
  {0x08effa68, 0x059281d4, "libehsys", "nid_059281d4"},
  {0x08effa70, 0xb327c8b9, "libehsys", "nid_b327c8b9"},
  {0x08effa78, 0x26168205, "libehsys", "nid_26168205"},
  {0x08effa80, 0x158364f1, "libehsys", "nid_158364f1"},
  {0x08effa88, 0xb0badd91, "libehsys", "nid_b0badd91"},
  {0x08effa90, 0xd63c9e95, "libehsys", "nid_d63c9e95"},
  {0x08effa98, 0x73918516, "libehsys", "nid_73918516"},
  {0x08effaa0, 0x37562668, "libehsys", "nid_37562668"},
  {0x08effaa8, 0x45d54bcf, "libehsys", "nid_45d54bcf"},
  {0x08effab0, 0x8b0a8b96, "libehsys", "nid_8b0a8b96"},
  {0x08effab8, 0x27511ce0, "libehsys", "nid_27511ce0"},
  {0x08effac0, 0x95739712, "libehsys", "nid_95739712"},
  {0x08effac8, 0x6786e0ef, "libehsys", "nid_6786e0ef"},
  {0x08effad0, 0x10601b88, "libehsys", "nid_10601b88"},
  {0x08effad8, 0x1b9fdb6f, "libehsys", "nid_1b9fdb6f"},
  {0x08effae0, 0x533c4c02, "libehsys", "nid_533c4c02"},
  {0x08effae8, 0xb3b9bf75, "libehsys", "nid_b3b9bf75"},
  {0x08effaf0, 0x2d146ec7, "libehsys", "nid_2d146ec7"},
  {0x08effaf8, 0x5dca22c2, "libehsys", "nid_5dca22c2"},
  {0x08effb00, 0x5744bfb1, "libehsys", "nid_5744bfb1"},
  {0x08effb08, 0x187e033e, "libehsys", "nid_187e033e"},
  {0x08effb10, 0xcf75dbdf, "libehsys", "nid_cf75dbdf"},
  {0x08effb18, 0xebbbd96e, "libehsys", "nid_ebbbd96e"},
  {0x08effb20, 0x538d8f89, "libehsys", "nid_538d8f89"},
  {0x08effb28, 0xe57bb5c2, "libehsys", "nid_e57bb5c2"},
  {0x08effb30, 0xce2f1a73, "libehsys", "nid_ce2f1a73"},
  {0x08effb38, 0x732c4f28, "libehsys", "nid_732c4f28"},
  {0x08effb40, 0x3f998799, "libehsys", "nid_3f998799"},
  {0x08effb48, 0xa6344995, "libehsys", "nid_a6344995"},
  {0x08effb50, 0xb693af8e, "libehsys", "nid_b693af8e"},
  {0x08effb58, 0x7ec5181c, "libehsys", "nid_7ec5181c"},
  {0x08effb60, 0x1baa2b93, "libehsys", "nid_1baa2b93"},
  {0x08effb68, 0x32f52cac, "libehsys", "nid_32f52cac"},
  {0x08effb70, 0x8c23c415, "libehsys", "nid_8c23c415"},
  {0x08effb78, 0x9f5f98ab, "libehsys", "nid_9f5f98ab"},
  {0x08effb80, 0x660f96f4, "libehsys", "nid_660f96f4"},
  {0x08effb88, 0xb079a5d1, "libehsys", "nid_b079a5d1"},
  {0x08effb90, 0x9460bd06, "libehsys", "nid_9460bd06"},
  {0x08effb98, 0x5c2835de, "libehsys", "nid_5c2835de"},
  {0x08effba0, 0x966fbcfa, "libehsys", "nid_966fbcfa"},
  {0x08effba8, 0xa2c4e735, "libehsys", "nid_a2c4e735"},
  {0x08effbb0, 0xe8ea9d7c, "libehsys", "nid_e8ea9d7c"},
  {0x08effbb8, 0x0ebb4c05, "libehsys", "nid_0ebb4c05"},
  {0x08effbc0, 0xc87e4924, "libehsys", "nid_c87e4924"},
  {0x08effbc8, 0xea203626, "libehsys", "nid_ea203626"},
  {0x08effbd0, 0xb5179384, "libehsys", "nid_b5179384"},
  {0x08effbd8, 0x38401656, "libehsys", "nid_38401656"},
  {0x08effbe0, 0x85ebd3b4, "libehsys", "nid_85ebd3b4"},
  {0x08effbe8, 0x1abdbabf, "libehsys", "nid_1abdbabf"},
  {0x08effbf0, 0x33fdc8ba, "libehsys", "nid_33fdc8ba"},
  {0x08effbf8, 0x94f364ba, "libehsys", "nid_94f364ba"},
  {0x08effc00, 0x0b93f1fe, "libehsys", "nid_0b93f1fe"},
  {0x08effc08, 0x01b0c3ee, "libehsys", "nid_01b0c3ee"},
  {0x08effc10, 0xf99533c5, "libehsys", "nid_f99533c5"},
  {0x08effc18, 0x31ea10a8, "libehsys", "nid_31ea10a8"},
  {0x08effc20, 0x633728a5, "libehsys", "nid_633728a5"},
  {0x08effc28, 0xa27fd171, "libehsys", "nid_a27fd171"},
  {0x08effc30, 0xce7d2c9e, "libehsys", "nid_ce7d2c9e"},
  {0x08effc38, 0xb1682e28, "libehsys", "nid_b1682e28"},
  {0x08effc40, 0x0ecb8e01, "libehsys", "nid_0ecb8e01"},
  {0x08effc48, 0x5606b326, "libehsys", "nid_5606b326"},
  {0x08effc50, 0x3e4223fe, "libehsys", "nid_3e4223fe"},
  {0x08effc58, 0x4877bd68, "libehsys", "nid_4877bd68"},
  {0x08effc60, 0x4056a4da, "libehsys", "nid_4056a4da"},
  {0x08effc68, 0xd250640e, "libehsys", "nid_d250640e"},
  {0x08effc70, 0xf7bced2e, "libehsys", "nid_f7bced2e"},
  {0x08effc78, 0xe758a14f, "libehsys", "nid_e758a14f"},
  {0x08effc80, 0x89165328, "libehsys", "nid_89165328"},
  {0x08effc88, 0xeccb2666, "libehsys", "nid_eccb2666"},
  {0x08effc90, 0x6fd8157a, "libehsys", "nid_6fd8157a"},
  {0x08effc98, 0xde3afa05, "libehsys", "nid_de3afa05"},
  {0x08effca0, 0x58dca3ef, "libehsys", "nid_58dca3ef"},
  {0x08effca8, 0xd0df548e, "libehsys", "nid_d0df548e"},
  {0x08effcb0, 0xf412cf9e, "libehsys", "nid_f412cf9e"},
  {0x08effcb8, 0x6b7af67c, "libehsys", "nid_6b7af67c"},
  {0x08effcc0, 0x85f55944, "libehsys", "nid_85f55944"},
  {0x08effcc8, 0xf7a9960f, "libehsys", "nid_f7a9960f"},
  {0x08effcd0, 0x4858bc84, "libehsys", "nid_4858bc84"},
  {0x08effcd8, 0x317716e5, "libehsys", "nid_317716e5"},
  {0x08effce0, 0xfe7bde64, "libehsys", "nid_fe7bde64"},
  {0x08effce8, 0x5c4e84aa, "libehsys", "nid_5c4e84aa"},
  {0x08effcf0, 0xaf8e6886, "libehsys", "nid_af8e6886"},
  {0x08effcf8, 0x0a0cc3a4, "libehsys", "nid_0a0cc3a4"},
  {0x08effd00, 0x7d880441, "libehsys", "nid_7d880441"},
  {0x08effd08, 0xd829d719, "libehsys", "nid_d829d719"},
  {0x08effd10, 0x6c97c2fd, "libehsys", "nid_6c97c2fd"},
  {0x08effd18, 0x1c922d69, "libehsys", "nid_1c922d69"},
  {0x08effd20, 0x880b3b57, "libehsys", "nid_880b3b57"},
  {0x08effd28, 0xf1c199b4, "libehsys", "nid_f1c199b4"},
  {0x08effd30, 0xda790d12, "libehsys", "nid_da790d12"},
  {0x08effd38, 0x26f05781, "libehsys", "nid_26f05781"},
  {0x08effd40, 0x424598d9, "libehsys", "nid_424598d9"},
  {0x08effd48, 0x34592a20, "libehsys", "nid_34592a20"},
  {0x08effd50, 0x711ac797, "libehsys", "nid_711ac797"},
  {0x08effd58, 0xc012bd05, "libehsys", "nid_c012bd05"},
  {0x08effd60, 0x8637bcb2, "libehsys", "nid_8637bcb2"},
  {0x08effd68, 0x8d0ce141, "libehsys", "nid_8d0ce141"},
  {0x08effd70, 0x6cf80554, "libehsys", "nid_6cf80554"},
  {0x08effd78, 0x7a15809d, "libehsys", "nid_7a15809d"},
  {0x08effd80, 0xd0c4434b, "libehsys", "nid_d0c4434b"},
  {0x08effd88, 0xfb137de8, "libehsys", "nid_fb137de8"},
  {0x08effd90, 0x156fe253, "libehsys", "nid_156fe253"},
  {0x08effd98, 0xa845c069, "libehsys", "nid_a845c069"},
  {0x08effda0, 0x89160df1, "libehsys", "nid_89160df1"},
  {0x08effda8, 0xca9896f0, "libehsys", "nid_ca9896f0"},
  {0x08effdb0, 0xb2da8cc7, "libehsys", "nid_b2da8cc7"},
  {0x08effdb8, 0xb65a3f92, "libehsys", "nid_b65a3f92"},
  {0x08effdc0, 0x44653809, "libehsys", "nid_44653809"},
  {0x08effdc8, 0x45a1ea6f, "libehsys", "nid_45a1ea6f"},
  {0x08effdd0, 0xb442c776, "libehsys", "nid_b442c776"},
  {0x08effdd8, 0x59a406b3, "libehsys", "nid_59a406b3"},
  {0x08effde0, 0x0e65f6c2, "libehsys", "nid_0e65f6c2"},
  {0x08effde8, 0xb4c1c542, "libehsys", "nid_b4c1c542"},
  {0x08effdf0, 0x0962db03, "libehsys", "nid_0962db03"},
  {0x08effdf8, 0x1c2a2a76, "libehsys", "nid_1c2a2a76"},
  {0x08effe00, 0x6dbcf897, "libehsys", "nid_6dbcf897"},
  {0x08effe08, 0x1b5b82bc, "libehsys", "nid_1b5b82bc"},
  {0x08effe10, 0x70cb33be, "libehsys", "nid_70cb33be"},
  {0x08effe18, 0xdca0dce1, "libehsys", "nid_dca0dce1"},
  {0x08effe20, 0x50ea4d71, "libehsys", "nid_50ea4d71"},
  {0x08effe28, 0xca55dbb1, "libehsys", "nid_ca55dbb1"},
  {0x08effe30, 0x245526ee, "libehsys", "nid_245526ee"},
  {0x08effe38, 0x1618ec6a, "libehsys", "nid_1618ec6a"},
  {0x08effe40, 0x8174a2cb, "libehsys", "nid_8174a2cb"},
  {0x08effe48, 0xf6269b82, "libehsys", "sceUtilityOskInitStart"},
  {0x08effe50, 0x3dfaeba9, "libehsys", "sceUtilityOskShutdownStart"},
  {0x08effe58, 0x4b85c861, "libehsys", "sceUtilityOskUpdate"},
  {0x08effe60, 0xf3f76017, "libehsys", "sceUtilityOskGetStatus"},
  {0x08effe68, 0x68545e6c, "libehsys", "nid_68545e6c"},
  {0x08effe70, 0x1d455422, "libehsys", "nid_1d455422"},
  {0x08effe78, 0x4758bea5, "libehsys", "nid_4758bea5"},
  {0x08effe80, 0xf10973f3, "libehsys", "nid_f10973f3"},
  {0x08effe88, 0x184bfa34, "libehsys", "nid_184bfa34"},
  {0x08effe90, 0xd186c126, "libehsys", "nid_d186c126"},
  {0x08effe98, 0x96b8645e, "libehsys", "nid_96b8645e"},
  {0x08effea0, 0x33e7b733, "libehsys", "nid_33e7b733"},
  {0x08effea8, 0xc6c9434e, "libehsys", "nid_c6c9434e"},
  {0x08effeb0, 0x2deb0bea, "libehsys", "nid_2deb0bea"},
  {0x08effeb8, 0xf71ba998, "libehsys", "nid_f71ba998"},
  {0x08effec0, 0x06b206c6, "libehsys", "nid_06b206c6"},
  {0x08effec8, 0xb00c5619, "libehsys", "nid_b00c5619"},
  {0x08effed0, 0xf3b48627, "libehsys", "nid_f3b48627"},
  {0x08effed8, 0x611c36fa, "libehsys", "nid_611c36fa"},
  {0x08effee0, 0xcf89d769, "libehsys", "nid_cf89d769"},
  {0x08effee8, 0xeccb0942, "libehsys", "nid_eccb0942"},
  {0x08effef0, 0x67383cd8, "libehsys", "nid_67383cd8"},
  {0x08effef8, 0x6929be2d, "libehsys", "nid_6929be2d"},
  {0x08efff00, 0x5fd95b0c, "libehsys", "nid_5fd95b0c"},
  {0x08efff08, 0xafdbdfec, "libehsys", "nid_afdbdfec"},
  {0x08efff10, 0x57f7fd6d, "libehsys", "nid_57f7fd6d"},
  {0x08efff18, 0x6c439d6a, "libehsys", "nid_6c439d6a"},
  {0x08efff20, 0x873ace30, "libehsys", "nid_873ace30"},
  {0x08efff28, 0x53636c1d, "libehsys", "nid_53636c1d"},
  {0x08efff30, 0xe2a5ce8d, "libehsys", "nid_e2a5ce8d"},
  {0x08efff38, 0xd1c6f209, "libehsys", "nid_d1c6f209"},
  {0x08efff40, 0x459b889d, "libehsys", "nid_459b889d"},
  {0x08efff48, 0x03e45fff, "libehsys", "nid_03e45fff"},
  {0x08efff50, 0x1c2a8edd, "libehsys", "nid_1c2a8edd"},
  {0x08efff58, 0xd71fa940, "libehsys", "nid_d71fa940"},
  {0x08efff60, 0x02c26df1, "libehsys", "nid_02c26df1"},
  {0x08efff68, 0xa22c8f51, "libehsys", "nid_a22c8f51"},
  {0x08efff70, 0x94982653, "libehsys", "nid_94982653"},
  {0x08efff78, 0xd6e0aa6a, "libehsys", "nid_d6e0aa6a"},
  {0x08efff80, 0xe5bd286c, "libehsys", "nid_e5bd286c"},
  {0x08efff88, 0xd21e2ffa, "libehsys", "nid_d21e2ffa"},
  {0x08efff90, 0x1edc6ea5, "libehsys", "nid_1edc6ea5"},
  {0x08efff98, 0x25d858b5, "libehsys", "nid_25d858b5"},
  {0x08efffa0, 0x60f59cff, "libehsys", "nid_60f59cff"},
  {0x08efffa8, 0x9eab778a, "libehsys", "nid_9eab778a"},
  {0x08efffb0, 0x04959eb3, "libehsys", "nid_04959eb3"},
  {0x08efffb8, 0xebd1986b, "libehsys", "nid_ebd1986b"},
  {0x08efffc0, 0x3765ed01, "libehsys", "nid_3765ed01"},
  {0x08efffc8, 0x60ba0722, "libehsys", "nid_60ba0722"},
  {0x08efffd0, 0x54f69cfe, "libehsys", "nid_54f69cfe"},
  {0x08efffd8, 0x11a11370, "libehsys", "nid_11a11370"},
  {0x08efffe0, 0xd0e95bd8, "libehsys", "nid_d0e95bd8"},
  {0x08efffe8, 0xcb9ccf0b, "libehsys", "nid_cb9ccf0b"},
  {0x08effff0, 0x9f25ae2f, "libehsys", "nid_9f25ae2f"},
  {0x08effff8, 0xbb22b13b, "libehsys", "nid_bb22b13b"},
  {0x08f00000, 0x8fb8c0a6, "libehsys", "nid_8fb8c0a6"},
  {0x08f00008, 0x0b962fd4, "libehsys", "nid_0b962fd4"},
  {0x08f00010, 0x1c99a7a5, "libehsys", "nid_1c99a7a5"},
  {0x08f00018, 0xff360587, "libehsys", "nid_ff360587"},
  {0x08f00020, 0x03649d25, "libehsys", "nid_03649d25"},
  {0x08f00028, 0x9e3d774e, "libehsys", "nid_9e3d774e"},
  {0x08f00030, 0x9490e557, "libehsys", "nid_9490e557"},
  {0x08f00038, 0xa3ff902d, "libehsys", "nid_a3ff902d"},
  {0x08f00040, 0x0d00f3b7, "libehsys", "nid_0d00f3b7"},
  {0x08f00048, 0x9074b94e, "libehsys", "nid_9074b94e"},
  {0x08f00050, 0x7de847a6, "libehsys", "nid_7de847a6"},
  {0x08f00058, 0xab8e61ed, "libehsys", "nid_ab8e61ed"},
  {0x08f00060, 0xbf3e9066, "libehsys", "nid_bf3e9066"},
  {0x08f00068, 0x8288eebc, "libehsys", "nid_8288eebc"},
  {0x08f00070, 0x38fe0286, "libehsys", "nid_38fe0286"},
  {0x08f00078, 0x46fdda71, "libehsys", "nid_46fdda71"},
  {0x08f00080, 0x7b552c34, "libehsys", "nid_7b552c34"},
  {0x08f00088, 0x68728b41, "libehsys", "nid_68728b41"},
  {0x08f00090, 0x7c494436, "libehsys", "nid_7c494436"},
  {0x08f00098, 0x2bacad04, "libehsys", "nid_2bacad04"},
  {0x08f000a0, 0xd2a768f4, "libehsys", "nid_d2a768f4"},
  {0x08f000a8, 0xc204e9f8, "libehsys", "nid_c204e9f8"},
  {0x08f000b0, 0x614c6885, "libehsys", "nid_614c6885"},
  {0x08f000b8, 0x7cbfbec2, "libehsys", "nid_7cbfbec2"},
  {0x08f000c0, 0x2630b590, "libehsys", "nid_2630b590"},
  {0x08f000c8, 0x87d36544, "libehsys", "nid_87d36544"},
  {0x08f000d0, 0x4a87215e, "libehsys", "nid_4a87215e"},
  {0x08f000d8, 0xd2ee9973, "libehsys", "nid_d2ee9973"},
  {0x08f000e0, 0x30195ae1, "libehsys", "nid_30195ae1"},
  {0x08f000e8, 0xfaac7d51, "libehsys", "nid_faac7d51"},
  {0x08f000f0, 0x052ce07a, "libehsys", "nid_052ce07a"},
  {0x08f000f8, 0x42144db8, "libehsys", "nid_42144db8"},
  {0x08f00100, 0x831c5769, "libehsys", "nid_831c5769"},
  {0x08f00108, 0x558b2dcb, "libehsys", "nid_558b2dcb"},
  {0x08f00110, 0xce8b1945, "libehsys", "nid_ce8b1945"},
  {0x08f00118, 0x28633e5d, "libehsys", "nid_28633e5d"},
  {0x08f00120, 0x2208e292, "libehsys", "nid_2208e292"},
  {0x08f00128, 0xec485288, "libehsys", "nid_ec485288"},
  {0x08f00130, 0xf292e199, "libehsys", "nid_f292e199"},
  {0x08f00138, 0x438af685, "libehsys", "nid_438af685"},
  {0x08f00140, 0x55f589d0, "libehsys", "nid_55f589d0"},
  {0x08f00148, 0xb8770b92, "libehsys", "nid_b8770b92"},
  {0x08f00150, 0x2074ded0, "libehsys", "nid_2074ded0"},
  {0x08f00158, 0x7187e0f0, "libehsys", "nid_7187e0f0"},
  {0x08f00160, 0xfdafcf3a, "libehsys", "nid_fdafcf3a"},
  {0x08f00168, 0x85f89fe8, "libehsys", "nid_85f89fe8"},
  {0x08f00170, 0x89812d8a, "libehsys", "nid_89812d8a"},
  {0x08f00178, 0x02087ccd, "libehsys", "nid_02087ccd"},
  {0x08f00180, 0x4b0dabfa, "libehsys", "nid_4b0dabfa"},
  {0x08f00188, 0xcd1f527f, "libehsys", "nid_cd1f527f"},
  {0x08f00190, 0xc6c15111, "libehsys", "nid_c6c15111"},
  {0x08f00198, 0x130c21dc, "libehsys", "nid_130c21dc"},
  {0x08f001a0, 0x5af6dcb3, "libehsys", "nid_5af6dcb3"},
  {0x08f001a8, 0x912118bd, "libehsys", "nid_912118bd"},
  {0x08f001b0, 0x316d8c28, "libehsys", "nid_316d8c28"},
  {0x08f001b8, 0xe62edab3, "libehsys", "nid_e62edab3"},
  {0x08f001c0, 0x45dd9f15, "libehsys", "nid_45dd9f15"},
  {0x08f001c8, 0xf87c25ad, "libehsys", "nid_f87c25ad"},
  {0x08f001d0, 0x409f7d2c, "libehsys", "nid_409f7d2c"},
  {0x08f001d8, 0x96e969f2, "libehsys", "nid_96e969f2"},
  {0x08f001e0, 0xb2b9fefa, "libehsys", "nid_b2b9fefa"},
  {0x08f001e8, 0x99deb49a, "libehsys", "nid_99deb49a"},
  {0x08f001f0, 0x5de4869f, "libehsys", "nid_5de4869f"},
  {0x08f001f8, 0xb9064026, "libehsys", "nid_b9064026"},
  {0x08f00200, 0xd7022d7c, "libehsys", "nid_d7022d7c"},
  {0x08f00208, 0x7507125a, "libehsys", "nid_7507125a"},
  {0x08f00210, 0x5bc49b88, "libehsys", "nid_5bc49b88"},
  {0x08f00218, 0x21b583f8, "libehsys", "nid_21b583f8"},
  {0x08f00220, 0x8010310a, "libehsys", "nid_8010310a"},
  {0x08f00228, 0xacd5063a, "libehsys", "nid_acd5063a"},
  {0x08f00230, 0xb779df4a, "libehsys", "nid_b779df4a"},
  {0x08f00238, 0xff576f7d, "libehsys", "nid_ff576f7d"},
  {0x08f00240, 0x1f5631fe, "libehsys", "nid_1f5631fe"},
  {0x08f00248, 0x5f0e84da, "libehsys", "nid_5f0e84da"},
  {0x08f00250, 0x9ea6989a, "libehsys", "nid_9ea6989a"},
  {0x08f00258, 0x8ae6885b, "libehsys", "nid_8ae6885b"},
  {0x08f00260, 0x1673f2b1, "libehsys", "nid_1673f2b1"},
  {0x08f00268, 0xe6977584, "libehsys", "nid_e6977584"},
  {0x08f00270, 0x8717d4de, "libehsys", "nid_8717d4de"},
  {0x08f00278, 0xbab43e61, "libehsys", "nid_bab43e61"},
  {0x08f00280, 0x58e336a6, "libehsys", "nid_58e336a6"},
  {0x08f00288, 0xd6ffd2f4, "libehsys", "nid_d6ffd2f4"},
  {0x08f00290, 0x07d0f66f, "libehsys", "nid_07d0f66f"},
  {0x08f00298, 0x28cc0242, "libehsys", "nid_28cc0242"},
  {0x08f002a0, 0xdeee4b6d, "libehsys", "nid_deee4b6d"},
  {0x08f002a8, 0x800176dd, "libehsys", "nid_800176dd"},
  {0x08f002b0, 0x3bb325bd, "libehsys", "nid_3bb325bd"},
  {0x08f002b8, 0x233752d9, "libehsys", "nid_233752d9"},
  {0x08f002c0, 0x76ea262b, "libehsys", "nid_76ea262b"},
  {0x08f002c8, 0x5b05f797, "libehsys", "nid_5b05f797"},
  {0x08f002d0, 0xa898ccb6, "libehsys", "nid_a898ccb6"},
  {0x08f002d8, 0x63cd43c1, "libehsys", "nid_63cd43c1"},
  {0x08f002e0, 0xc3955def, "libehsys", "nid_c3955def"},
  {0x08f002e8, 0xce3e50f0, "libehsys", "nid_ce3e50f0"},
  {0x08f002f0, 0x9efdc9b9, "libehsys", "nid_9efdc9b9"},
  {0x08f002f8, 0xa3b7a6e9, "libehsys", "nid_a3b7a6e9"},
  {0x08f00300, 0xb08ec132, "libehsys", "nid_b08ec132"},
  {0x08f00308, 0x8634fba0, "libehsys", "nid_8634fba0"},
  {0x08f00310, 0x286a42ae, "libehsys", "nid_286a42ae"},
  {0x08f00318, 0x7812bd99, "libehsys", "nid_7812bd99"},
  {0x08f00320, 0x0089b865, "libehsys", "nid_0089b865"},
  {0x08f00328, 0x42c464d5, "libehsys", "nid_42c464d5"},
  {0x08f00330, 0x2eb1bd8b, "libehsys", "nid_2eb1bd8b"},
  {0x08f00338, 0x1507d27d, "libehsys", "nid_1507d27d"},
  {0x08f00340, 0x8ca1052f, "libehsys", "nid_8ca1052f"},
  {0x08f00348, 0x8ea5cce1, "libehsys", "nid_8ea5cce1"},
  {0x08f00350, 0xd39ffd19, "libehsys", "nid_d39ffd19"},
  {0x08f00358, 0xca9dd7b6, "libehsys", "nid_ca9dd7b6"},
  {0x08f00360, 0x4258fc8d, "libehsys", "nid_4258fc8d"},
  {0x08f00368, 0x4f22c9aa, "libehsys", "nid_4f22c9aa"},
  {0x08f00370, 0xf2bd0694, "libehsys", "nid_f2bd0694"},
  {0x08f00378, 0xf8cdbcab, "libehsys", "nid_f8cdbcab"},
  {0x08f00380, 0xef9740b0, "libehsys", "nid_ef9740b0"},
  {0x08f00388, 0x5739d1f8, "libehsys", "nid_5739d1f8"},
  {0x08f00390, 0x7abc8184, "libehsys", "nid_7abc8184"},
  {0x08f00398, 0x3e69656b, "libehsys", "nid_3e69656b"},
  {0x08f003a0, 0x247c7989, "libehsys", "nid_247c7989"},
  {0x08f003a8, 0x32e84473, "libehsys", "nid_32e84473"},
  {0x08f003b0, 0x5cb4b229, "libehsys", "nid_5cb4b229"},
  {0x08f003b8, 0x7e266873, "libehsys", "nid_7e266873"},
  {0x08f003c0, 0x8ec74810, "libehsys", "nid_8ec74810"},
  {0x08f003c8, 0x694ea1d3, "libehsys", "nid_694ea1d3"},
  {0x08f003d0, 0x9c0ca1ec, "libehsys", "nid_9c0ca1ec"},
  {0x08f003d8, 0x9b9f5533, "libehsys", "nid_9b9f5533"},
  {0x08f003e0, 0x8e572265, "libehsys", "nid_8e572265"},
  {0x08f003e8, 0x01aa3558, "libehsys", "nid_01aa3558"},
  {0x08f003f0, 0x1856e536, "libehsys", "nid_1856e536"},
  {0x08f003f8, 0x1078c73b, "libehsys", "nid_1078c73b"},
  {0x08f00400, 0x41aabf28, "libehsys", "nid_41aabf28"},
  {0x08f00408, 0x20e340d9, "libehsys", "nid_20e340d9"},
  {0x08f00410, 0xb46025df, "libehsys", "nid_b46025df"},
  {0x08f00418, 0x66b4dca8, "libehsys", "nid_66b4dca8"},
  {0x08f00420, 0xc217bed0, "libehsys", "nid_c217bed0"},
  {0x08f00428, 0xdbb7b0de, "libehsys", "nid_dbb7b0de"},
  {0x08f00430, 0x374cb8b0, "libehsys", "nid_374cb8b0"},
  {0x08f00438, 0xf5e3080c, "libehsys", "nid_f5e3080c"},
  {0x08f00440, 0x21c4f2fa, "libehsys", "nid_21c4f2fa"},
  {0x08f00448, 0x552ac0df, "libehsys", "nid_552ac0df"},
  {0x08f00450, 0x68b20872, "libehsys", "nid_68b20872"},
  {0x08f00458, 0x0142a243, "libehsys", "nid_0142a243"},
  {0x08f00460, 0x6eac9f12, "libehsys", "nid_6eac9f12"},
  {0x08f00468, 0xdfca450b, "libehsys", "nid_dfca450b"},
  {0x08f00470, 0x1ec5342b, "libehsys", "nid_1ec5342b"},
  {0x08f00478, 0x4dfedffa, "libehsys", "nid_4dfedffa"},
  {0x08f00480, 0x6f0d36d3, "libehsys", "nid_6f0d36d3"},
  {0x08f00488, 0xbe9d1fff, "libehsys", "nid_be9d1fff"},
  {0x08f00490, 0xd97274b6, "libehsys", "nid_d97274b6"},
  {0x08f00498, 0xecd273e2, "libehsys", "nid_ecd273e2"},
  {0x08f004a0, 0xdcfc7586, "libehsys", "nid_dcfc7586"},
  {0x08f004a8, 0xf462ee6e, "libehsys", "nid_f462ee6e"},
  {0x08f004b0, 0x4175e3db, "libehsys", "nid_4175e3db"},
  {0x08f004b8, 0x97dd82f2, "libehsys", "nid_97dd82f2"},
  {0x08f004c0, 0x38d3c19b, "libehsys", "nid_38d3c19b"},
  {0x08f004c8, 0x19fd1d86, "libehsys", "nid_19fd1d86"},
  {0x08f004d0, 0x52d0e999, "libehsys", "nid_52d0e999"},
  {0x08f004d8, 0x36c112f1, "libehsys", "nid_36c112f1"},
  {0x08f004e0, 0x24801b6a, "libehsys", "nid_24801b6a"},
  {0x08f004e8, 0xfdd168ca, "libehsys", "nid_fdd168ca"},
  {0x08f004f0, 0x8ea6b1e7, "libehsys", "nid_8ea6b1e7"},
  {0x08f004f8, 0x83c0d8ff, "libehsys", "nid_83c0d8ff"},
  {0x08f00500, 0x4b007b53, "libehsys", "nid_4b007b53"},
  {0x08f00508, 0xf48e70fb, "libehsys", "nid_f48e70fb"},
  {0x08f00510, 0xf188782b, "libehsys", "nid_f188782b"},
  {0x08f00518, 0x717593a3, "libehsys", "nid_717593a3"},
  {0x08f00520, 0x758de09d, "libehsys", "nid_758de09d"},
  {0x08f00528, 0xb4136bbb, "libehsys", "nid_b4136bbb"},
  {0x08f00530, 0x0939b6be, "libehsys", "nid_0939b6be"},
  {0x08f00538, 0xb56890da, "libehsys", "nid_b56890da"},
  {0x08f00540, 0x23e69878, "libehsys", "nid_23e69878"},
  {0x08f00548, 0x16e920b8, "libehsys", "nid_16e920b8"},
  {0x08f00550, 0x4df6d3ab, "libehsys", "nid_4df6d3ab"},
  {0x08f00558, 0xb06f0762, "libehsys", "nid_b06f0762"},
  {0x08f00560, 0xcb97e458, "libehsys", "nid_cb97e458"},
  {0x08f00568, 0x00f1e005, "libehsys", "nid_00f1e005"},
  {0x08f00570, 0xa19ef6b5, "libehsys", "nid_a19ef6b5"},
  {0x08f00578, 0xcabea834, "libehsys", "nid_cabea834"},
  {0x08f00580, 0x890d2bd0, "libehsys", "nid_890d2bd0"},
  {0x08f00588, 0xbc3f77a0, "libehsys", "nid_bc3f77a0"},
  {0x08f00590, 0x11ebe80c, "libehsys", "nid_11ebe80c"},
  {0x08f00598, 0xf0243623, "libehsys", "nid_f0243623"},
  {0x08f005a0, 0x5c1aee8e, "libehsys", "nid_5c1aee8e"},
  {0x08f005a8, 0xa36635da, "libehsys", "nid_a36635da"},
  {0x08f005b0, 0x3de5c8dc, "libehsys", "nid_3de5c8dc"},
  {0x08f005b8, 0x572a577b, "libehsys", "nid_572a577b"},
  {0x08f005c0, 0xe6e4401f, "libehsys", "nid_e6e4401f"},
  {0x08f005c8, 0x09794df0, "libehsys", "nid_09794df0"},
  {0x08f005d0, 0xf17c5c28, "libehsys", "nid_f17c5c28"},
  {0x08f005d8, 0xcf47636b, "libehsys", "nid_cf47636b"},
  {0x08f005e0, 0x9745a7d1, "libehsys", "nid_9745a7d1"},
  {0x08f005e8, 0x0a3651ef, "libehsys", "nid_0a3651ef"},
  {0x08f005f0, 0x1ce50213, "libehsys", "nid_1ce50213"},
  {0x08f005f8, 0x7b1755cf, "libehsys", "nid_7b1755cf"},
  {0x08f00600, 0x3e24ace1, "libehsys", "nid_3e24ace1"},
  {0x08f00608, 0xd5e5a748, "libehsys", "nid_d5e5a748"},
  {0x08f00610, 0x312d660d, "libehsys", "nid_312d660d"},
  {0x08f00618, 0xb4f2178b, "libehsys", "nid_b4f2178b"},
  {0x08f00620, 0xffbc9f88, "libehsys", "nid_ffbc9f88"},
  {0x08f00628, 0xe32adbc7, "libehsys", "nid_e32adbc7"},
  {0x08f00630, 0x917cc4d5, "libehsys", "nid_917cc4d5"},
  {0x08f00638, 0x20560342, "libehsys", "nid_20560342"},
  {0x08f00640, 0x5f834d2c, "libehsys", "nid_5f834d2c"},
  {0x08f00648, 0xc8df61cd, "libehsys", "nid_c8df61cd"},
  {0x08f00650, 0x578bc0a3, "libehsys", "nid_578bc0a3"},
  {0x08f00658, 0xf566a6a1, "libehsys", "nid_f566a6a1"},
  {0x08f00660, 0x348f1a33, "libehsys", "nid_348f1a33"},
  {0x08f00668, 0xc0ab60ef, "libehsys", "nid_c0ab60ef"},
  {0x08f00670, 0x5cbb9e43, "libehsys", "nid_5cbb9e43"},
  {0x08f00678, 0x8a52ec5c, "libehsys", "nid_8a52ec5c"},
  {0x08f00680, 0xe599db39, "libehsys", "nid_e599db39"},
  {0x08f00688, 0x942e589c, "libehsys", "nid_942e589c"},
  {0x08f00690, 0x1d98951b, "libehsys", "nid_1d98951b"},
  {0x08f00698, 0x399ac68a, "libehsys", "nid_399ac68a"},
  {0x08f006a0, 0x42110bf9, "libehsys", "nid_42110bf9"},
  {0x08f006a8, 0xc62f9eac, "libehsys", "nid_c62f9eac"},
  {0x08f006b0, 0x60f2ece8, "libehsys", "nid_60f2ece8"},
  {0x08f006b8, 0x976b2895, "libehsys", "nid_976b2895"},
  {0x08f006c0, 0xb4471b5e, "libehsys", "nid_b4471b5e"},
  {0x08f006c8, 0x1e065125, "libehsys", "nid_1e065125"},
  {0x08f006d0, 0xf020ebbf, "libehsys", "nid_f020ebbf"},
  {0x08f006d8, 0xc2e59a21, "libehsys", "nid_c2e59a21"},
  {0x08f006e0, 0x7abcf8b3, "libehsys", "nid_7abcf8b3"},
  {0x08f006e8, 0xb8b3d402, "libehsys", "nid_b8b3d402"},
  {0x08f006f0, 0x6b6d0ff6, "libehsys", "nid_6b6d0ff6"},
  {0x08f006f8, 0x394264c5, "libehsys", "nid_394264c5"},
  {0x08f00700, 0x81d1eaa6, "libehsys", "nid_81d1eaa6"},
  {0x08f00708, 0x1dfa345a, "libehsys", "nid_1dfa345a"},
  {0x08f00710, 0x022c56d6, "libehsys", "nid_022c56d6"},
  {0x08f00718, 0x6775b965, "libehsys", "nid_6775b965"},
  {0x08f00720, 0xe4d6c77a, "libehsys", "nid_e4d6c77a"},
  {0x08f00728, 0xe9bce3df, "libehsys", "nid_e9bce3df"},
  {0x08f00730, 0xc21e080f, "libehsys", "nid_c21e080f"},
  {0x08f00738, 0xcd4589f6, "libehsys", "nid_cd4589f6"},
  {0x08f00740, 0xd4de5dd8, "libehsys", "nid_d4de5dd8"},
  {0x08f00748, 0xa200d82d, "libehsys", "nid_a200d82d"},
  {0x08f00750, 0x1460c6fd, "libehsys", "nid_1460c6fd"},
  {0x08f00758, 0xe36afca5, "libehsys", "nid_e36afca5"},
  {0x08f00760, 0x8f7249a7, "libehsys", "nid_8f7249a7"},
  {0x08f00768, 0x61f58750, "libehsys", "nid_61f58750"},
  {0x08f00770, 0xd7f13632, "libehsys", "nid_d7f13632"},
  {0x08f00778, 0x91376d2d, "libehsys", "nid_91376d2d"},
  {0x08f00780, 0x78c5a02e, "libehsys", "nid_78c5a02e"},
  {0x08f00788, 0x2eab8c00, "libehsys", "nid_2eab8c00"},
  {0x08f00790, 0x13a4081a, "libehsys", "nid_13a4081a"},
  {0x08f00798, 0x4433b331, "libehsys", "nid_4433b331"},
  {0x08f007a0, 0x6b58bfb3, "libehsys", "nid_6b58bfb3"},
  {0x08f007a8, 0x74510178, "libehsys", "nid_74510178"},
  {0x08f007b0, 0xd9951d8f, "libehsys", "nid_d9951d8f"},
  {0x08f007b8, 0xd8a0db10, "libehsys", "nid_d8a0db10"},
  {0x08f007c0, 0xa045cace, "libehsys", "nid_a045cace"},
  {0x08f007c8, 0x85734c17, "libehsys", "nid_85734c17"},
  {0x08f007d0, 0x1bfcc25c, "libehsys", "nid_1bfcc25c"},
  {0x08f007d8, 0x61ae6357, "libehsys", "nid_61ae6357"},
  {0x08f007e0, 0xfce56269, "libehsys", "nid_fce56269"},
  {0x08f007e8, 0x65d67bba, "libehsys", "nid_65d67bba"},
  {0x08f007f0, 0x02d2a1d5, "libehsys", "nid_02d2a1d5"},
  {0x08f007f8, 0x53cf9afd, "libehsys", "nid_53cf9afd"},
  {0x08f00800, 0xdda84199, "libehsys", "nid_dda84199"},
  {0x08f00808, 0x27e31ef2, "libehsys", "nid_27e31ef2"},
  {0x08f00810, 0xa64e402f, "libehsys", "nid_a64e402f"},
  {0x08f00818, 0x903573c0, "libehsys", "nid_903573c0"},
  {0x08f00820, 0xf8e2482b, "libehsys", "nid_f8e2482b"},
  {0x08f00828, 0x8a39914b, "libehsys", "nid_8a39914b"},
  {0x08f00830, 0xd092d1bd, "libehsys", "nid_d092d1bd"},
  {0x08f00838, 0x00088736, "libehsys", "nid_00088736"},
  {0x08f00840, 0xcae5e2ed, "libehsys", "nid_cae5e2ed"},
  {0x08f00848, 0x1b1e2022, "libehsys", "nid_1b1e2022"},
  {0x08f00850, 0xcc45e1f2, "libehsys", "nid_cc45e1f2"},
  {0x08f00858, 0x151eb415, "libehsys", "nid_151eb415"},
  {0x08f00860, 0xbdc47c35, "libehsys", "nid_bdc47c35"},
  {0x08f00868, 0xd58272bb, "libehsys", "nid_d58272bb"},
  {0x08f00870, 0x68cf6f64, "libehsys", "nid_68cf6f64"},
  {0x08f00878, 0xae96f73c, "libehsys", "nid_ae96f73c"},
  {0x08f00880, 0xace47dfd, "libehsys", "nid_ace47dfd"},
  {0x08f00888, 0x50dc296b, "libehsys", "nid_50dc296b"},
  {0x08f00890, 0x6e9579cf, "libehsys", "nid_6e9579cf"},
  {0x08f00898, 0xffcebf86, "libehsys", "nid_ffcebf86"},
  {0x08f008a0, 0x68554ba2, "libehsys", "nid_68554ba2"},
  {0x08f008a8, 0xfc6ba16c, "libehsys", "nid_fc6ba16c"},
  {0x08f008b0, 0x4cc9fe3d, "libehsys", "nid_4cc9fe3d"},
  {0x08f008b8, 0x81346db9, "libehsys", "nid_81346db9"},
  {0x08f008c0, 0x4d5c053e, "libehsys", "nid_4d5c053e"},
  {0x08f008c8, 0xcda3b5c5, "libehsys", "nid_cda3b5c5"},
  {0x08f008d0, 0x56e6d6d6, "libehsys", "nid_56e6d6d6"},
  {0x08f008d8, 0xaab1c4e7, "libehsys", "nid_aab1c4e7"},
  {0x08f008e0, 0xcd6a6481, "libehsys", "nid_cd6a6481"},
  {0x08f008e8, 0x40e99abc, "libehsys", "nid_40e99abc"},
  {0x08f008f0, 0x57a463ce, "libehsys", "nid_57a463ce"},
  {0x08f008f8, 0xd5878d44, "libehsys", "nid_d5878d44"},
  {0x08f00900, 0xad6d520d, "libehsys", "nid_ad6d520d"},
  {0x08f00908, 0x545d49fe, "libehsys", "nid_545d49fe"},
  {0x08f00910, 0x6a2345fb, "libehsys", "nid_6a2345fb"},
  {0x08f00918, 0xbe096ff7, "libehsys", "nid_be096ff7"},
  {0x08f00920, 0xeb21694b, "libehsys", "nid_eb21694b"},
  {0x08f00928, 0x1cc1d182, "libehsys", "nid_1cc1d182"},
  {0x08f00930, 0x2dec1cd4, "libehsys", "nid_2dec1cd4"},
  {0x08f00938, 0x8d68ad61, "libehsys", "nid_8d68ad61"},
  {0x08f00940, 0x450c241b, "libehsys", "nid_450c241b"},
  {0x08f00948, 0xc0e93944, "libehsys", "nid_c0e93944"},
  {0x08f00950, 0x1fb45976, "libehsys", "nid_1fb45976"},
  {0x08f00958, 0x8b53c566, "libehsys", "nid_8b53c566"},
  {0x08f00960, 0x5cacf78d, "libehsys", "nid_5cacf78d"},
  {0x08f00968, 0x31b68fcb, "libehsys", "nid_31b68fcb"},
  {0x08f00970, 0x18f53079, "libehsys", "nid_18f53079"},
  {0x08f00978, 0x5c7036b0, "libehsys", "nid_5c7036b0"},
  {0x08f00980, 0xf1181d60, "libehsys", "nid_f1181d60"},
  {0x08f00988, 0x4d7c0efb, "libehsys", "nid_4d7c0efb"},
  {0x08f00990, 0xb8d647f6, "libehsys", "nid_b8d647f6"},
  {0x08f00998, 0xa8805fd2, "libehsys", "nid_a8805fd2"},
  {0x08f009a0, 0xf7ba7ff6, "libehsys", "nid_f7ba7ff6"},
  {0x08f009a8, 0xd44bea3e, "libehsys", "nid_d44bea3e"},
  {0x08f009b0, 0x4b59d18d, "libehsys", "nid_4b59d18d"},
  {0x08f009b8, 0xfefd72e8, "libehsys", "nid_fefd72e8"},
  {0x08f009c0, 0xb834b041, "libehsys", "nid_b834b041"},
  {0x08f009c8, 0xa5ea6bd8, "libehsys", "nid_a5ea6bd8"},
  {0x08f009d0, 0x3984aee4, "libehsys", "nid_3984aee4"},
  {0x08f009d8, 0x7790cfc1, "libehsys", "nid_7790cfc1"},
  {0x08f009e0, 0xf2e1778a, "libehsys", "nid_f2e1778a"},
  {0x08f009e8, 0xe60a32b3, "libehsys", "nid_e60a32b3"},
  {0x08f009f0, 0xaacb1683, "libehsys", "nid_aacb1683"},
  {0x08f009f8, 0xefa3ad6c, "libehsys", "nid_efa3ad6c"},
  {0x08f00a00, 0xfd0ce644, "libehsys", "nid_fd0ce644"},
  {0x08f00a08, 0x0edcabed, "libehsys", "nid_0edcabed"},
  {0x08f00a10, 0xd6e88bca, "libehsys", "nid_d6e88bca"},
  {0x08f00a18, 0xbbaefacc, "libehsys", "nid_bbaefacc"},
  {0x08f00a20, 0x085fa98e, "libehsys", "nid_085fa98e"},
  {0x08f00a28, 0x88b6c7f0, "libehsys", "nid_88b6c7f0"},
  {0x08f00a30, 0xf11f0d9a, "libehsys", "nid_f11f0d9a"},
  {0x08f00a38, 0x885e0882, "libehsys", "nid_885e0882"},
  {0x08f00a40, 0x4605e594, "libehsys", "nid_4605e594"},
  {0x08f00a48, 0xd09c2502, "libehsys", "nid_d09c2502"},
  {0x08f00a50, 0xdf779cf3, "libehsys", "nid_df779cf3"},
  {0x08f00a58, 0xf6213dfa, "libehsys", "nid_f6213dfa"},
  {0x08f00a60, 0x9a80bee4, "libehsys", "nid_9a80bee4"},
  {0x08f00a68, 0x4510eca2, "libehsys", "nid_4510eca2"},
  {0x08f00a70, 0x9d535d04, "libehsys", "nid_9d535d04"},
  {0x08f00a78, 0x91517142, "libehsys", "nid_91517142"},
  {0x08f00a80, 0x4f570b2c, "libehsys", "nid_4f570b2c"},
  {0x08f00a88, 0x849c01e1, "libehsys", "nid_849c01e1"},
  {0x08f00a90, 0xe29eefc7, "libehsys", "nid_e29eefc7"},
  {0x08f00a98, 0xfdeaea61, "libehsys", "nid_fdeaea61"},
  {0x08f00aa0, 0x5c7705f7, "libehsys", "nid_5c7705f7"},
  {0x08f00aa8, 0xef118849, "libehsys", "nid_ef118849"},
  {0x08f00ab0, 0xccdaed90, "libehsys", "nid_ccdaed90"},
  {0x08f00ab8, 0xd6ed7fc2, "libehsys", "nid_d6ed7fc2"},
  {0x08f00ac0, 0x8a5c1959, "libehsys", "nid_8a5c1959"},
  {0x08f00ac8, 0x85906d69, "libehsys", "nid_85906d69"},
  {0x08f00ad0, 0xb6e8e7ae, "libehsys", "nid_b6e8e7ae"},
  {0x08f00ad8, 0x25710975, "libehsys", "nid_25710975"},
  {0x08f00ae0, 0x4bf558f1, "libehsys", "nid_4bf558f1"},
  {0x08f00ae8, 0x6595a5b3, "libehsys", "nid_6595a5b3"},
  {0x08f00af0, 0x65fa8e18, "libehsys", "nid_65fa8e18"},
  {0x08f00af8, 0x8b6ea5ec, "libehsys", "nid_8b6ea5ec"},
  {0x08f00b00, 0x617b0c6d, "libehsys", "nid_617b0c6d"},
  {0x08f00b08, 0x8060707a, "libehsys", "nid_8060707a"},
  {0x08f00b10, 0x1f190478, "libehsys", "nid_1f190478"},
  {0x08f00b18, 0x8171f765, "libehsys", "nid_8171f765"},
  {0x08f00b20, 0x31454993, "libehsys", "nid_31454993"},
  {0x08f00b28, 0xefff02bf, "libehsys", "nid_efff02bf"},
  {0x08f00b30, 0x1f710553, "libehsys", "nid_1f710553"},
  {0x08f00b38, 0xe292693d, "libehsys", "nid_e292693d"},
  {0x08f00b40, 0x4e4f1811, "libehsys", "nid_4e4f1811"},
  {0x08f00b48, 0x1edfa6c8, "libehsys", "nid_1edfa6c8"},
  {0x08f00b50, 0x99f81e55, "libehsys", "nid_99f81e55"},
  {0x08f00b58, 0x31528de4, "libehsys", "nid_31528de4"},
  {0x08f00b60, 0xe167e1c0, "libehsys", "nid_e167e1c0"},
  {0x08f00b68, 0x5777192d, "libehsys", "nid_5777192d"},
  {0x08f00b70, 0xf3dee95f, "libehsys", "nid_f3dee95f"},
  {0x08f00b78, 0x82e739a4, "libehsys", "nid_82e739a4"},
  {0x08f00b80, 0x788cfa4b, "libehsys", "nid_788cfa4b"},
  {0x08f00b88, 0x025fe238, "libehsys", "nid_025fe238"},
  {0x08f00b90, 0x3a7e4f65, "libehsys", "nid_3a7e4f65"},
  {0x08f00b98, 0xed7a3401, "libehsys", "nid_ed7a3401"},
  {0x08f00ba0, 0xeab73341, "libehsys", "nid_eab73341"},
  {0x08f00ba8, 0xe50b9594, "libehsys", "nid_e50b9594"},
  {0x08f00bb0, 0xc8af3744, "libehsys", "nid_c8af3744"},
  {0x08f00bb8, 0xe8869d4f, "libehsys", "nid_e8869d4f"},
  {0x08f00bc0, 0xe9f96a3f, "libehsys", "nid_e9f96a3f"},
  {0x08f00bc8, 0x49445c9f, "libehsys", "nid_49445c9f"},
  {0x08f00bd0, 0x48cef02b, "libehsys", "nid_48cef02b"},
  {0x08f00bd8, 0xe58c0fdc, "libehsys", "nid_e58c0fdc"},
  {0x08f00be0, 0x30fecaef, "libehsys", "nid_30fecaef"},
  {0x08f00be8, 0x50b8df28, "libehsys", "nid_50b8df28"},
  {0x08f00bf0, 0x5df04f49, "libehsys", "nid_5df04f49"},
  {0x08f00bf8, 0x14bffb01, "libehsys", "nid_14bffb01"},
  {0x08f00c00, 0x834a6e13, "libehsys", "nid_834a6e13"},
  {0x08f00c08, 0xd7155bde, "libehsys", "nid_d7155bde"},
  {0x08f00c10, 0xfa53f08c, "libehsys", "nid_fa53f08c"},
  {0x08f00c18, 0xf60a4259, "libehsys", "nid_f60a4259"},
  {0x08f00c20, 0x8ac7e9e7, "libehsys", "nid_8ac7e9e7"},
  {0x08f00c28, 0x6b9df7e8, "libehsys", "nid_6b9df7e8"},
  {0x08f00c30, 0x8867335a, "libehsys", "nid_8867335a"},
  {0x08f00c38, 0x8ec4a14f, "libehsys", "nid_8ec4a14f"},
  {0x08f00c40, 0x4878e980, "libehsys", "nid_4878e980"},
  {0x08f00c48, 0x1285c5d4, "libehsys", "nid_1285c5d4"},
  {0x08f00c50, 0xc87bab32, "libehsys", "nid_c87bab32"},
  {0x08f00c58, 0x213aa351, "libehsys", "nid_213aa351"},
  {0x08f00c60, 0x843dfc9b, "libehsys", "nid_843dfc9b"},
  {0x08f00c68, 0x379a5d54, "libehsys", "nid_379a5d54"},
  {0x08f00c70, 0x942b03d0, "libehsys", "nid_942b03d0"},
  {0x08f00c78, 0xbbb5d950, "libehsys", "nid_bbb5d950"},
  {0x08f00c80, 0x60b55a50, "libehsys", "nid_60b55a50"},
  {0x08f00c88, 0xdd69edfb, "libehsys", "nid_dd69edfb"},
  {0x08f00c90, 0x66f8e113, "libehsys", "nid_66f8e113"},
  {0x08f00c98, 0x2fd4863e, "libehsys", "nid_2fd4863e"},
  {0x08f00ca0, 0xb89d38dc, "libehsys", "nid_b89d38dc"},
  {0x08f00ca8, 0x3bb2bac6, "libehsys", "nid_3bb2bac6"},
  {0x08f00cb0, 0x2a36f037, "libehsys", "nid_2a36f037"},
  {0x08f00cb8, 0x5f00a362, "libehsys", "nid_5f00a362"},
  {0x08f00cc0, 0x87a64cc6, "libehsys", "nid_87a64cc6"},
  {0x08f00cc8, 0x63e8c033, "libehsys", "nid_63e8c033"},
  {0x08f00cd0, 0x06380dfa, "libehsys", "nid_06380dfa"},
  {0x08f00cd8, 0x0d961646, "libehsys", "nid_0d961646"},
  {0x08f00ce0, 0x33ed567b, "libehsys", "nid_33ed567b"},
  {0x08f00ce8, 0xd3448d59, "libehsys", "nid_d3448d59"},
  {0x08f00cf0, 0x4aa58320, "libehsys", "nid_4aa58320"},
  {0x08f00cf8, 0xf96d270d, "libehsys", "nid_f96d270d"},
  {0x08f00d00, 0xc9d9e989, "libehsys", "nid_c9d9e989"},
  {0x08f00d08, 0x2f510b80, "libehsys", "nid_2f510b80"},
  {0x08f00d10, 0xd853f15c, "libehsys", "nid_d853f15c"},
  {0x08f00d18, 0x1d821c84, "libehsys", "nid_1d821c84"},
  {0x08f00d20, 0x0941bac6, "libehsys", "nid_0941bac6"},
  {0x08f00d28, 0x60492d87, "libehsys", "nid_60492d87"},
  {0x08f00d30, 0xc792fa38, "libehsys", "nid_c792fa38"},
  {0x08f00d38, 0x5b08fb0d, "libehsys", "nid_5b08fb0d"},
  {0x08f00d40, 0xab962ae7, "libehsys", "nid_ab962ae7"},
  {0x08f00d48, 0x379bea78, "libehsys", "nid_379bea78"},
  {0x08f00d50, 0xb8ad96ea, "libehsys", "nid_b8ad96ea"},
  {0x08f00d58, 0xa4aff8e6, "libehsys", "nid_a4aff8e6"},
  {0x08f00d60, 0xc81d4e07, "libehsys", "nid_c81d4e07"},
  {0x08f00d68, 0xbf4d5b0c, "libehsys", "nid_bf4d5b0c"},
  {0x08f00d70, 0xb3b5d3cf, "libehsys", "nid_b3b5d3cf"},
  {0x08f00d78, 0x7b8ef3ec, "libehsys", "nid_7b8ef3ec"},
  {0x08f00d80, 0x5a023abd, "libehsys", "nid_5a023abd"},
  {0x08f00d88, 0x28be130b, "libehsys", "nid_28be130b"},
  {0x08f00d90, 0x826ae59c, "libehsys", "nid_826ae59c"},
  {0x08f00d98, 0x2012884c, "libehsys", "nid_2012884c"},
  {0x08f00da0, 0xef9b5d06, "libehsys", "nid_ef9b5d06"},
  {0x08f00da8, 0x39adda9f, "libehsys", "nid_39adda9f"},
  {0x08f00db0, 0xe6c7aa85, "libehsys", "nid_e6c7aa85"},
  {0x08f00db8, 0x30cef747, "libehsys", "nid_30cef747"},
  {0x08f00dc0, 0xb0f320e6, "libehsys", "nid_b0f320e6"},
  {0x08f00dc8, 0xe1139f1a, "libehsys", "nid_e1139f1a"},
  {0x08f00dd0, 0xb7dfd65e, "libehsys", "nid_b7dfd65e"},
  {0x08f00dd8, 0x40d6b29d, "libehsys", "nid_40d6b29d"},
  {0x08f00de0, 0x646197ad, "libehsys", "nid_646197ad"},
  {0x08f00de8, 0x5b4dadf5, "libehsys", "nid_5b4dadf5"},
  {0x08f00df0, 0x0190a327, "libehsys", "nid_0190a327"},
  {0x08f00df8, 0x91e5bb91, "libehsys", "nid_91e5bb91"},
  {0x08f00e00, 0x3cd5ef4c, "libehsys", "nid_3cd5ef4c"},
  {0x08f00e08, 0xe1677d35, "libehsys", "nid_e1677d35"},
  {0x08f00e10, 0x85a292d7, "libehsys", "nid_85a292d7"},
  {0x08f00e18, 0xdaec7b62, "libehsys", "nid_daec7b62"},
  {0x08f00e20, 0xdb3a3763, "libehsys", "nid_db3a3763"},
  {0x08f00e28, 0x5836aff1, "libehsys", "nid_5836aff1"},
  {0x08f00e30, 0x4e3bea66, "libehsys", "nid_4e3bea66"},
  {0x08f00e38, 0xad0e1e03, "libehsys", "nid_ad0e1e03"},
  {0x08f00e40, 0xc0214863, "libehsys", "nid_c0214863"},
  {0x08f00e48, 0x465bb899, "libehsys", "nid_465bb899"},
  {0x08f00e50, 0xd53e9dc3, "libehsys", "nid_d53e9dc3"},
  {0x08f00e58, 0xf7c9e0b0, "libehsys", "nid_f7c9e0b0"},
  {0x08f00e60, 0xcb6030cf, "libehsys", "nid_cb6030cf"},
  {0x08f00e68, 0xe3c8f657, "libehsys", "nid_e3c8f657"},
  {0x08f00e70, 0xf2b4771c, "libehsys", "nid_f2b4771c"},
  {0x08f00e78, 0x375a7f03, "libehsys", "nid_375a7f03"},
  {0x08f00e80, 0x639a4dde, "libehsys", "nid_639a4dde"},
  {0x08f00e88, 0x98e07d26, "libehsys", "nid_98e07d26"},
  {0x08f00e90, 0xe62cce79, "libehsys", "nid_e62cce79"},
  {0x08f00e98, 0xcf199bae, "libehsys", "nid_cf199bae"},
  {0x08f00ea0, 0xa72d71bf, "libehsys", "nid_a72d71bf"},
  {0x08f00ea8, 0xcc7a2a21, "libehsys", "nid_cc7a2a21"},
  {0x08f00eb0, 0xfcb00a02, "libehsys", "nid_fcb00a02"},
  {0x08f00eb8, 0x747753b8, "libehsys", "nid_747753b8"},
  {0x08f00ec0, 0xf203cf01, "libehsys", "nid_f203cf01"},
  {0x08f00ec8, 0x760919bf, "libehsys", "nid_760919bf"},
  {0x08f00ed0, 0x249f5ad0, "libehsys", "nid_249f5ad0"},
  {0x08f00ed8, 0xb2c3ff7e, "libehsys", "nid_b2c3ff7e"},
  {0x08f00ee0, 0x6f2c8118, "libehsys", "nid_6f2c8118"},
  {0x08f00ee8, 0xe5738c32, "libehsys", "nid_e5738c32"},
  {0x08f00ef0, 0xd934bb27, "libehsys", "nid_d934bb27"},
  {0x08f00ef8, 0x67312719, "libehsys", "nid_67312719"},
  {0x08f00f00, 0x50266c2e, "libehsys", "nid_50266c2e"},
  {0x08f00f08, 0x0a67ed6c, "libehsys", "nid_0a67ed6c"},
  {0x08f00f10, 0xb92cf901, "libehsys", "nid_b92cf901"},
  {0x08f00f18, 0x84f43a88, "libehsys", "nid_84f43a88"},
  {0x08f00f20, 0x58223517, "libehsys", "nid_58223517"},
  {0x08f00f28, 0xab8cf7cc, "libehsys", "nid_ab8cf7cc"},
  {0x08f00f30, 0xe65115b6, "libehsys", "nid_e65115b6"},
  {0x08f00f38, 0x4db996f6, "libehsys", "nid_4db996f6"},
  {0x08f00f40, 0x6eaf1121, "libehsys", "nid_6eaf1121"},
  {0x08f00f48, 0x46f3c6a2, "libehsys", "nid_46f3c6a2"},
  {0x08f00f50, 0xda1bea24, "libehsys", "nid_da1bea24"},
  {0x08f00f58, 0xa677a57c, "libehsys", "nid_a677a57c"},
  {0x08f00f60, 0x4c4ab33c, "libehsys", "nid_4c4ab33c"},
  {0x08f00f68, 0x7448df81, "libehsys", "nid_7448df81"},
  {0x08f00f70, 0x630446e3, "libehsys", "nid_630446e3"},
  {0x08f00f78, 0xb6b6e902, "libehsys", "nid_b6b6e902"},
  {0x08f00f80, 0x534b5f77, "libehsys", "nid_534b5f77"},
  {0x08f00f88, 0x32cb2b73, "libehsys", "nid_32cb2b73"},
  {0x08f00f90, 0x0184d16d, "libehsys", "nid_0184d16d"},
  {0x08f00f98, 0x357fb288, "libehsys", "nid_357fb288"},
  {0x08f00fa0, 0x1192d2c3, "libehsys", "nid_1192d2c3"},
  {0x08f00fa8, 0x6817b19b, "libehsys", "nid_6817b19b"},
  {0x08f00fb0, 0x9d9e0568, "libehsys", "nid_9d9e0568"},
  {0x08f00fb8, 0x9afbebc2, "libehsys", "nid_9afbebc2"},
  {0x08f00fc0, 0xfc940d59, "libehsys", "nid_fc940d59"},
  {0x08f00fc8, 0x05ad6fce, "libehsys", "nid_05ad6fce"},
  {0x08f00fd0, 0x41c38588, "libehsys", "nid_41c38588"},
  {0x08f00fd8, 0x95e50efa, "libehsys", "nid_95e50efa"},
  {0x08f00fe0, 0x82c67af5, "libehsys", "nid_82c67af5"},
  {0x08f00fe8, 0x184577b1, "libehsys", "nid_184577b1"},
  {0x08f00ff0, 0xfe91a2ec, "libehsys", "nid_fe91a2ec"},
  {0x08f00ff8, 0x723a097d, "libehsys", "nid_723a097d"},
  {0x08f01000, 0xab8bd7ca, "libehsys", "nid_ab8bd7ca"},
  {0x08f01008, 0x4357f16e, "libehsys", "nid_4357f16e"},
  {0x08f01010, 0x389974bf, "libehsys", "nid_389974bf"},
  {0x08f01018, 0xe60d8e10, "libehsys", "nid_e60d8e10"},
  {0x08f01020, 0x53c23b57, "libehsys", "nid_53c23b57"},
  {0x08f01028, 0x4786aaf9, "libehsys", "nid_4786aaf9"},
  {0x08f01030, 0x5471db90, "libehsys", "nid_5471db90"},
  {0x08f01038, 0xc4863568, "libehsys", "nid_c4863568"},
  {0x08f01040, 0x81771688, "libehsys", "nid_81771688"},
  {0x08f01048, 0x2f061354, "libehsys", "nid_2f061354"},
  {0x08f01050, 0x86a6704d, "libehsys", "nid_86a6704d"},
  {0x08f01058, 0xa8cd2fb9, "libehsys", "nid_a8cd2fb9"},
  {0x08f01060, 0xe1a3f0ea, "libehsys", "nid_e1a3f0ea"},
  {0x08f01068, 0x93517477, "libehsys", "nid_93517477"},
  {0x08f01070, 0xb86a0894, "libehsys", "nid_b86a0894"},
  {0x08f01078, 0xc2235bfa, "libehsys", "nid_c2235bfa"},
  {0x08f01080, 0x7f43e1a8, "libehsys", "nid_7f43e1a8"},
  {0x08f01088, 0xcfd504da, "libehsys", "nid_cfd504da"},
  {0x08f01090, 0x88d0d5b7, "libehsys", "nid_88d0d5b7"},
  {0x08f01098, 0xba08e265, "libehsys", "nid_ba08e265"},
  {0x08f010a0, 0x9e26b410, "libehsys", "nid_9e26b410"},
  {0x08f010a8, 0xfe08b1fc, "libehsys", "nid_fe08b1fc"},
  {0x08f010b0, 0xfa8128d9, "libehsys", "nid_fa8128d9"},
  {0x08f010b8, 0x914562b0, "libehsys", "nid_914562b0"},
  {0x08f010c0, 0xb1ba3637, "libehsys", "nid_b1ba3637"},
  {0x08f010c8, 0x57e56fd3, "libehsys", "nid_57e56fd3"},
  {0x08f010d0, 0xe205d2f6, "libehsys", "nid_e205d2f6"},
  {0x08f010d8, 0xdcce7aaa, "libehsys", "nid_dcce7aaa"},
  {0x08f010e0, 0xe7bedd6e, "libehsys", "nid_e7bedd6e"},
  {0x08f010e8, 0xcdc79758, "libehsys", "nid_cdc79758"},
  {0x08f010f0, 0xb06082bc, "libehsys", "nid_b06082bc"},
  {0x08f010f8, 0x556194e7, "libehsys", "nid_556194e7"},
  {0x08f01100, 0xbb4f3954, "libehsys", "nid_bb4f3954"},
  {0x08f01108, 0x51b8dde5, "libehsys", "nid_51b8dde5"},
  {0x08f01110, 0x551a8ef2, "libehsys", "nid_551a8ef2"},
  {0x08f01118, 0x08813e19, "libehsys", "nid_08813e19"},
  {0x08f01120, 0x60abaee7, "libehsys", "nid_60abaee7"},
  {0x08f01128, 0xed2013fb, "libehsys", "nid_ed2013fb"},
  {0x08f01130, 0x19c5bde2, "libehsys", "nid_19c5bde2"},
  {0x08f01138, 0x291d6262, "libehsys", "nid_291d6262"},
  {0x08f01140, 0x47719795, "libehsys", "nid_47719795"},
  {0x08f01148, 0x2717c28c, "libehsys", "nid_2717c28c"},
  {0x08f01150, 0x5dbe93db, "libehsys", "nid_5dbe93db"},
  {0x08f01158, 0x101103b3, "libehsys", "nid_101103b3"},
  {0x08f01160, 0x8c5b148e, "libehsys", "nid_8c5b148e"},
  {0x08f01168, 0xf96953be, "libehsys", "nid_f96953be"},
  {0x08f01170, 0xb8dda661, "libehsys", "nid_b8dda661"},
  {0x08f01178, 0x1cc5878c, "libehsys", "nid_1cc5878c"},
  {0x08f01180, 0xbffba174, "libehsys", "nid_bffba174"},
  {0x08f01188, 0x9cdd0b89, "libehsys", "nid_9cdd0b89"},
  {0x08f01190, 0x0441c9ef, "libehsys", "nid_0441c9ef"},
  {0x08f01198, 0xf8373815, "libehsys", "nid_f8373815"},
  {0x08f011a0, 0xd62744b5, "libehsys", "nid_d62744b5"},
  {0x08f011a8, 0x680ba5d6, "libehsys", "nid_680ba5d6"},
  {0x08f011b0, 0xfd84c4d3, "libehsys", "nid_fd84c4d3"},
  {0x08f011b8, 0x038c870e, "libehsys", "nid_038c870e"},
  {0x08f011c0, 0xad222020, "libehsys", "nid_ad222020"},
  {0x08f011c8, 0xf568f914, "libehsys", "nid_f568f914"},
  {0x08f011d0, 0xe3b314ed, "libehsys", "nid_e3b314ed"},
  {0x08f011d8, 0x99bb3407, "libehsys", "nid_99bb3407"},
  {0x08f011e0, 0xac1335a7, "libehsys", "nid_ac1335a7"},
  {0x08f011e8, 0xa1c3e280, "libehsys", "nid_a1c3e280"},
  {0x08f011f0, 0xae5aae9c, "libehsys", "nid_ae5aae9c"},
  {0x08f011f8, 0x574e5b18, "libehsys", "nid_574e5b18"},
  {0x08f01200, 0xabfd44c4, "libehsys", "nid_abfd44c4"},
  {0x08f01208, 0x0eff46b2, "libehsys", "nid_0eff46b2"},
  {0x08f01210, 0x583628f4, "libehsys", "nid_583628f4"},
  {0x08f01218, 0xd29e04b6, "libehsys", "nid_d29e04b6"},
  {0x08f01220, 0x191d0ba3, "libehsys", "nid_191d0ba3"},
  {0x08f01228, 0xb7bdc0a5, "libehsys", "nid_b7bdc0a5"},
  {0x08f01230, 0xaca8db56, "libehsys", "nid_aca8db56"},
  {0x08f01238, 0x52a444cf, "libehsys", "nid_52a444cf"},
  {0x08f01240, 0x79e8e06c, "libehsys", "nid_79e8e06c"},
  {0x08f01248, 0x5e0aa233, "libehsys", "nid_5e0aa233"},
  {0x08f01250, 0x1ef26f3b, "libehsys", "nid_1ef26f3b"},
  {0x08f01258, 0x44981b5c, "libehsys", "nid_44981b5c"},
  {0x08f01260, 0x33370f7d, "libehsys", "nid_33370f7d"},
  {0x08f01268, 0x72e1bd70, "libehsys", "nid_72e1bd70"},
  {0x08f01270, 0x15af4c89, "libehsys", "nid_15af4c89"},
  {0x08f01278, 0x5c44c1fe, "libehsys", "nid_5c44c1fe"},
  {0x08f01280, 0xcbb02452, "libehsys", "nid_cbb02452"},
  {0x08f01288, 0x3e015de5, "libehsys", "nid_3e015de5"},
  {0x08f01290, 0xa86a146d, "libehsys", "nid_a86a146d"},
  {0x08f01298, 0xf1bc43db, "libehsys", "nid_f1bc43db"},
  {0x08f012a0, 0x74e51ea4, "libehsys", "nid_74e51ea4"},
  {0x08f012a8, 0x90b7d870, "libehsys", "nid_90b7d870"},
  {0x08f012b0, 0x7bcfa60e, "libehsys", "nid_7bcfa60e"},
  {0x08f012b8, 0x430506cf, "libehsys", "nid_430506cf"},
  {0x08f012c0, 0x96bc2dc8, "libehsys", "nid_96bc2dc8"},
  {0x08f012c8, 0x597cdadd, "libehsys", "nid_597cdadd"},
  {0x08f012d0, 0x4e8b47d4, "libehsys", "nid_4e8b47d4"},
  {0x08f012d8, 0xd767c29f, "libehsys", "nid_d767c29f"},
  {0x08f012e0, 0x00b2a17d, "libehsys", "nid_00b2a17d"},
  {0x08f012e8, 0xd470d0b2, "libehsys", "nid_d470d0b2"},
  {0x08f012f0, 0x5998bfd7, "libehsys", "nid_5998bfd7"},
  {0x08f012f8, 0x450cd6c5, "libehsys", "nid_450cd6c5"},
  {0x08f01300, 0xc721e899, "libehsys", "nid_c721e899"},
  {0x08f01308, 0x878ee1d3, "libehsys", "nid_878ee1d3"},
  {0x08f01310, 0x50d6f57b, "libehsys", "nid_50d6f57b"},
  {0x08f01318, 0xb779c0df, "libehsys", "nid_b779c0df"},
  {0x08f01320, 0xc1f72ef5, "libehsys", "nid_c1f72ef5"},
  {0x08f01328, 0x6d6c9b94, "libehsys", "nid_6d6c9b94"},
  {0x08f01330, 0xa582a8a9, "libehsys", "nid_a582a8a9"},
  {0x08f01338, 0x3e4fc8a6, "libehsys", "nid_3e4fc8a6"},
  {0x08f01340, 0xd14d875d, "libehsys", "nid_d14d875d"},
  {0x08f01348, 0xd66f81df, "libehsys", "nid_d66f81df"},
  {0x08f01350, 0xcbf086d2, "libehsys", "nid_cbf086d2"},
  {0x08f01358, 0xf5d788e4, "libehsys", "nid_f5d788e4"},
  {0x08f01360, 0x7ee06ef8, "libehsys", "nid_7ee06ef8"},
  {0x08f01368, 0x088f768a, "libehsys", "nid_088f768a"},
  {0x08f01370, 0x94a4ec34, "libehsys", "nid_94a4ec34"},
  {0x08f01378, 0xffa11c10, "libehsys", "nid_ffa11c10"},
  {0x08f01380, 0xf5ec30fe, "libehsys", "nid_f5ec30fe"},
  {0x08f01388, 0x2e783f70, "libehsys", "nid_2e783f70"},
  {0x08f01390, 0x07bbf7db, "libehsys", "nid_07bbf7db"},
  {0x08f01398, 0xc859d5fe, "libehsys", "nid_c859d5fe"},
  {0x08f013a0, 0xd5d33185, "libehsys", "nid_d5d33185"},
  {0x08f013a8, 0x74ca1190, "libehsys", "nid_74ca1190"},
  {0x08f013b0, 0x6e42ddcd, "libehsys", "nid_6e42ddcd"},
  {0x08f013b8, 0xbe3756d0, "libehsys", "nid_be3756d0"},
  {0x08f013c0, 0xc4637433, "libehsys", "nid_c4637433"},
  {0x08f013c8, 0x2ae3c0ad, "libehsys", "nid_2ae3c0ad"},
  {0x08f013d0, 0x8884088b, "libehsys", "nid_8884088b"},
  {0x08f013d8, 0x5d41f62f, "libehsys", "nid_5d41f62f"},
  {0x08f013e0, 0x65da0419, "libehsys", "nid_65da0419"},
  {0x08f013e8, 0x0d3e2fa6, "libehsys", "nid_0d3e2fa6"},
  {0x08f013f0, 0x6dd74ecc, "libehsys", "nid_6dd74ecc"},
  {0x08f013f8, 0xdf5cb459, "libehsys", "nid_df5cb459"},
  {0x08f01400, 0x3dc5efd8, "libehsys", "nid_3dc5efd8"},
  {0x08f01408, 0x6367ae39, "libehsys", "nid_6367ae39"},
  {0x08f01410, 0x29ce6332, "libehsys", "nid_29ce6332"},
  {0x08f01418, 0x4b3ef565, "libehsys", "nid_4b3ef565"},
  {0x08f01420, 0x8a309eaf, "libehsys", "nid_8a309eaf"},
  {0x08f01428, 0xa84edf3b, "libehsys", "nid_a84edf3b"},
  {0x08f01430, 0xd7d8674a, "libehsys", "nid_d7d8674a"},
  {0x08f01438, 0x32cf07d7, "libehsys", "nid_32cf07d7"},
  {0x08f01440, 0x06a1d1d8, "libehsys", "nid_06a1d1d8"},
  {0x08f01448, 0x04e1cb0f, "libehsys", "nid_04e1cb0f"},
  {0x08f01450, 0xf6905efa, "libehsys", "nid_f6905efa"},
  {0x08f01458, 0xbf62545b, "libehsys", "nid_bf62545b"},
  {0x08f01460, 0x38ddedd1, "libehsys", "nid_38ddedd1"},
  {0x08f01468, 0xed17cbac, "libehsys", "nid_ed17cbac"},
  {0x08f01470, 0xaa9913c7, "libehsys", "nid_aa9913c7"},
  {0x08f01478, 0x82b715fd, "libehsys", "nid_82b715fd"},
  {0x08f01480, 0x595083e7, "libehsys", "nid_595083e7"},
  {0x08f01488, 0x95817165, "libehsys", "nid_95817165"},
  {0x08f01490, 0xd493b6ce, "libehsys", "nid_d493b6ce"},
  {0x08f01498, 0xa940a7f6, "libehsys", "nid_a940a7f6"},
  {0x08f014a0, 0xb445b257, "libehsys", "nid_b445b257"},
  {0x08f014a8, 0x75042ab0, "libehsys", "nid_75042ab0"},
  {0x08f014b0, 0xd319dd3a, "libehsys", "nid_d319dd3a"},
  {0x08f014b8, 0x0977a12f, "libehsys", "nid_0977a12f"},
  {0x08f014c0, 0x82dec529, "libehsys", "nid_82dec529"},
  {0x08f014c8, 0xb48a11fb, "libehsys", "nid_b48a11fb"},
  {0x08f014d0, 0x57018b7c, "libehsys", "nid_57018b7c"},
  {0x08f014d8, 0xadc53c9f, "libehsys", "nid_adc53c9f"},
  {0x08f014e0, 0xec024f5d, "libehsys", "nid_ec024f5d"},
  {0x08f014e8, 0x6ffa2a28, "libehsys", "nid_6ffa2a28"},
  {0x08f014f0, 0x778817a2, "libehsys", "nid_778817a2"},
  {0x08f014f8, 0xc5bda06e, "libehsys", "nid_c5bda06e"},
  {0x08f01500, 0xc644c679, "libehsys", "nid_c644c679"},
  {0x08f01508, 0x2cbacb65, "libehsys", "nid_2cbacb65"},
  {0x08f01510, 0xd14ac828, "libehsys", "nid_d14ac828"},
  {0x08f01518, 0x6919fd3f, "libehsys", "nid_6919fd3f"},
  {0x08f01520, 0x71b237ca, "libehsys", "nid_71b237ca"},
  {0x08f01528, 0xfc53d253, "libehsys", "nid_fc53d253"},
  {0x08f01530, 0xa94df30b, "libehsys", "nid_a94df30b"},
  {0x08f01538, 0x0d3e34b5, "libehsys", "nid_0d3e34b5"},
  {0x08f01540, 0x67953a3e, "libehsys", "nid_67953a3e"},
  {0x08f01548, 0xbceb40ed, "libehsys", "nid_bceb40ed"},
  {0x08f01550, 0xd49b6bdd, "libehsys", "nid_d49b6bdd"},
  {0x08f01558, 0xff141cc8, "libehsys", "nid_ff141cc8"},
  {0x08f01560, 0x057baf6a, "libehsys", "nid_057baf6a"},
  {0x08f01568, 0x93578062, "libehsys", "nid_93578062"},
  {0x08f01570, 0xc978255d, "libehsys", "nid_c978255d"},
  {0x08f01578, 0x6dbe26d9, "libehsys", "nid_6dbe26d9"},
  {0x08f01580, 0xef9eff0f, "libehsys", "nid_ef9eff0f"},
  {0x08f01588, 0x3ec38f85, "libehsys", "nid_3ec38f85"},
  {0x08f01590, 0x8852c022, "libehsys", "nid_8852c022"},
  {0x08f01598, 0x56b8600d, "libehsys", "nid_56b8600d"},
  {0x08f015a0, 0xad0cfd38, "libehsys", "nid_ad0cfd38"},
  {0x08f015a8, 0xc008b2a6, "libehsys", "nid_c008b2a6"},
  {0x08f015b0, 0xd6cc2463, "libehsys", "nid_d6cc2463"},
  {0x08f015b8, 0xd2b87b2c, "libehsys", "nid_d2b87b2c"},
  {0x08f015c0, 0x530bb327, "libehsys", "nid_530bb327"},
  {0x08f015c8, 0xa93273d2, "libehsys", "nid_a93273d2"},
  {0x08f015d0, 0x486ebac0, "libehsys", "nid_486ebac0"},
  {0x08f015d8, 0xf843e20a, "libehsys", "nid_f843e20a"},
  {0x08f015e0, 0xe4867425, "libehsys", "nid_e4867425"},
  {0x08f015e8, 0xd7221d20, "libehsys", "nid_d7221d20"},
  {0x08f015f0, 0x0cef10f0, "libehsys", "nid_0cef10f0"},
  {0x08f015f8, 0x78dfba92, "libehsys", "nid_78dfba92"},
  {0x08f01600, 0x82249188, "libehsys", "nid_82249188"},
  {0x08f01608, 0x0ebc2488, "libehsys", "nid_0ebc2488"},
  {0x08f01610, 0x6ae55e91, "libehsys", "nid_6ae55e91"},
  {0x08f01618, 0x5e50ee86, "libehsys", "nid_5e50ee86"},
  {0x08f01620, 0x64597979, "libehsys", "nid_64597979"},
  {0x08f01628, 0xb722881b, "libehsys", "nid_b722881b"},
  {0x08f01630, 0xf59f3bd3, "libehsys", "nid_f59f3bd3"},
  {0x08f01638, 0xba0da4de, "libehsys", "nid_ba0da4de"},
  {0x08f01640, 0x3f68d487, "libehsys", "nid_3f68d487"},
  {0x08f01648, 0x090cb0ea, "libehsys", "nid_090cb0ea"},
  {0x08f01650, 0x173c81df, "libehsys", "nid_173c81df"},
  {0x08f01658, 0x483efdcb, "libehsys", "nid_483efdcb"},
  {0x08f01660, 0x776c1664, "libehsys", "nid_776c1664"},
  {0x08f01668, 0x7135f23b, "libehsys", "nid_7135f23b"},
  {0x08f01670, 0x958f298f, "libehsys", "nid_958f298f"},
  {0x08f01678, 0x0838f3a5, "libehsys", "nid_0838f3a5"},
  {0x08f01680, 0x892f5b43, "libehsys", "nid_892f5b43"},
  {0x08f01688, 0x70563675, "libehsys", "nid_70563675"},
  {0x08f01690, 0x906a916b, "libehsys", "nid_906a916b"},
  {0x08f01698, 0xd60cf578, "libehsys", "nid_d60cf578"},
};
const unsigned libtutoriallist_nimports = 1246;
const uint32_t libtutoriallist_gp = 0x08f0ab80, libtutoriallist_base = 0x08efca00;
const uint32_t libtutoriallist_memsz = 0x6290, libtutoriallist_textsz = 0x25b0, libtutoriallist_datasz = 0xa8, libtutoriallist_bsssz = 0x0;
const char libtutoriallist_name[] = "modtutoriallist";
typedef struct { uint32_t nid, addr; const char *lib; } ExportEntry;
const ExportEntry libtutoriallist_exports[] = {
  {0xf01d73a7, 0x08f016e8, ""},
  {0x41015b0f, 0x08efca08, "libtutoriallist"},
  {0xcf2830ff, 0x08efcb54, "libtutoriallist"},
  {0xf498562a, 0x08efccc8, "libtutoriallist"},
  {0xc1b2b589, 0x08efccf4, "libtutoriallist"},
  {0, 0, 0}
};
const unsigned libtutoriallist_nexports = 5;
const uint32_t libtutoriallist_entry = 0x08efca00;
