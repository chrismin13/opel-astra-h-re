// FUN_ram_000a60b8 @ ram:000a60b8  (100 bytes)

void FUN_ram_000a60b8(uint param_1)

{
  if (param_1 != 0) {
    if (param_1 == 1) {
      DAT_ram_0100255d = 0;
      DAT_ram_fffff424 = DAT_ram_fffff424 & 0xfd;
      DAT_ram_fffff444 = DAT_ram_fffff444 & 0xfd;
      DAT_ram_fffff404 = DAT_ram_fffff404 | 2;
    }
    else if (param_1 < 3) {
      DAT_ram_fffff424 = DAT_ram_fffff424 & 0xfb;
      DAT_ram_fffff444 = DAT_ram_fffff444 & 0xfb;
      DAT_ram_fffff404 = DAT_ram_fffff404 & 0xfb;
    }
    else if (param_1 == 3) {
      DAT_ram_0100255e = 0;
      DAT_ram_fffff426 = DAT_ram_fffff426 & 0xf7;
      DAT_ram_fffff446 = DAT_ram_fffff446 & 0xf7;
      DAT_ram_fffff406 = DAT_ram_fffff406 & 0xf7;
    }
    else if (param_1 == 4) {
      DAT_ram_0100255f = 0;
      DAT_ram_fffff426 = DAT_ram_fffff426 & 0xfd;
      DAT_ram_fffff446 = DAT_ram_fffff446 & 0xfd;
      DAT_ram_fffff406 = DAT_ram_fffff406 & 0xfd;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a60b8  mov r6,r10
ram:000a60ba  cmp 0x1,r10
ram:000a60bc  bc 0x000a611a
ram:000a60be  be 0x000a60cc
ram:000a60c0  cmp 0x3,r10
ram:000a60c2  bc 0x000a60e2
ram:000a60c4  be 0x000a60f0
ram:000a60c6  cmp 0x4,r10
ram:000a60c8  be 0x000a6106
ram:000a60ca  br 0x000a611a
ram:000a60cc  LAB_ram_000a60cc: movhi 0x100,r0,r1
ram:000a60d0  st.b r0,0x255d[r1]
ram:000a60d4  clr1 0x1,-0xbdc[r0]
ram:000a60d8  clr1 0x1,-0xbbc[r0]
ram:000a60dc  set1 0x1,-0xbfc[r0]
ram:000a60e0  br 0x000a611a
ram:000a60e2  LAB_ram_000a60e2: clr1 0x2,-0xbdc[r0]
ram:000a60e6  clr1 0x2,-0xbbc[r0]
ram:000a60ea  clr1 0x2,-0xbfc[r0]
ram:000a60ee  br 0x000a611a
ram:000a60f0  LAB_ram_000a60f0: movhi 0x100,r0,r1
ram:000a60f4  st.b r0,0x255e[r1]
ram:000a60f8  clr1 0x3,-0xbda[r0]
ram:000a60fc  clr1 0x3,-0xbba[r0]
ram:000a6100  clr1 0x3,-0xbfa[r0]
ram:000a6104  br 0x000a611a
ram:000a6106  LAB_ram_000a6106: movhi 0x100,r0,r1
ram:000a610a  st.b r0,0x255f[r1]
ram:000a610e  clr1 0x1,-0xbda[r0]
ram:000a6112  clr1 0x1,-0xbba[r0]
ram:000a6116  clr1 0x1,-0xbfa[r0]
ram:000a611a  LAB_ram_000a611a: jmp [lp]
*/
