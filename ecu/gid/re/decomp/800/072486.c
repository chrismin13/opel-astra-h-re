// FuBC_ctor @ ram:00072486  (2610 bytes)

/* Board computer function unit */

int FuBC_ctor(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0xa4b0), param_1 != 0)) {
    FUN_ram_00071b44(param_1,4,0xf);
    *(undefined **)(param_1 + 0x70) = &DAT_ram_000d3a00;
    FUN_ram_0007a54e(param_1 + 0x80,param_1 + 0x151c,1000,0,0,0);
    FUN_ram_00083002(param_1 + 0x1a8,4);
    *(undefined1 *)(param_1 + 0x6e4) = 0;
    *(undefined1 *)(param_1 + 0x6e5) = 0;
    *(undefined1 *)(param_1 + 0x6e6) = 0;
    FUN_ram_00083942(param_1 + 0x6e8);
    FUN_ram_0007a54e(param_1 + 0xe5c,0,1000,0,0,0);
    *(undefined4 *)(param_1 + 0xf7c) = 0;
    *(undefined4 *)(param_1 + 0xf80) = 0;
    FUN_ram_00071d0e(param_1 + 0xf84,0);
    FUN_ram_00071d0e(param_1 + 0x1250,1);
    FUN_ram_00072120(param_1 + 0x151c,500);
    *(undefined **)(param_1 + 0x1688) = &DAT_ram_000d32d8;
    *(undefined2 *)(param_1 + 0x1626) = 1000;
    *(undefined4 *)(param_1 + 0x162c) = 2;
    *(undefined4 *)(param_1 + 0x1648) = 0;
    *(undefined4 *)(param_1 + 0x164c) = 0;
    *(undefined1 *)(param_1 + 0x1650) = 0;
    *(undefined4 *)(param_1 + 0x1654) = 0;
    *(undefined **)(param_1 + 0x1664) = &DAT_ram_000d34b4;
    FUN_ram_000b5324(param_1 + 0x1660,1);
    *(undefined **)(param_1 + 0x1664) = &DAT_ram_000d50cc;
    *(undefined4 *)(param_1 + 0x1668) = 5;
    *(undefined **)(param_1 + 0x1670) = &DAT_ram_000d34b4;
    FUN_ram_000b5324(param_1 + 0x166c,1);
    *(undefined **)(param_1 + 0x1670) = &DAT_ram_000d50ec;
    *(undefined4 *)(param_1 + 0x1674) = 0;
    *(undefined4 *)(param_1 + 0x1678) = 0;
    *(undefined4 *)(param_1 + 0x167c) = 0;
    *(undefined4 *)(param_1 + 0x1680) = 0;
    *(undefined4 *)(param_1 + 0x1684) = 0;
    *(undefined **)(param_1 + 0x1688) = &DAT_ram_000d4908;
    *(undefined1 *)(param_1 + 0x168c) = 0;
    *(undefined1 *)(param_1 + 0x168d) = 0;
    *(undefined4 *)(param_1 + 0x1690) = 0;
    *(undefined2 *)(param_1 + 0x1694) = 0xa0;
    *(undefined2 *)(param_1 + 0x1696) = 0x28;
    *(undefined1 *)(param_1 + 0x1698) = 0;
    *(undefined1 *)(param_1 + 0x1699) = 0;
    *(undefined1 *)(param_1 + 0x169a) = 0;
    *(undefined4 *)(param_1 + 0x169c) = 0;
    *(undefined1 *)(param_1 + 0x16a0) = 0;
    *(undefined1 *)(param_1 + 0x16a1) = 0;
    *(undefined1 *)(param_1 + 0x16a2) = 0;
    *(undefined1 *)(param_1 + 0x16a3) = 1;
    *(undefined1 *)(param_1 + 0x16a4) = 1;
    *(undefined1 *)(param_1 + 0x16a5) = 0;
    *(undefined1 *)(param_1 + 0x16a6) = 0;
    *(undefined2 *)(param_1 + 0x16a8) = 0;
    *(undefined **)(param_1 + 0x16b0) = &DAT_ram_000d34b4;
    FUN_ram_000b5324(param_1 + 0x16ac,1);
    *(undefined **)(param_1 + 0x16b0) = &DAT_ram_000d510c;
    *(undefined **)(param_1 + 0x16b8) = &DAT_ram_000d34b4;
    FUN_ram_000b5324(param_1 + 0x16b4,1);
    *(undefined **)(param_1 + 0x16b8) = &DAT_ram_000d516c;
    *(undefined **)(param_1 + 0x16bc) = &DAT_ram_000d34d4;
    *(undefined **)(param_1 + 0x16c4) = &DAT_ram_000d34b4;
    FUN_ram_000b5324(param_1 + 0x16c0,1);
    *(undefined **)(param_1 + 0x16c4) = &DAT_ram_000d518c;
    *(undefined **)(param_1 + 0x172c) = &DAT_ram_000d32d8;
    *(undefined2 *)(param_1 + 0x16ca) = 500;
    *(undefined4 *)(param_1 + 0x16d0) = 3;
    *(undefined4 *)(param_1 + 0x16ec) = 0;
    *(undefined4 *)(param_1 + 0x16f0) = 0;
    *(undefined1 *)(param_1 + 0x16f4) = 0;
    *(undefined4 *)(param_1 + 0x16f8) = 0;
    *(undefined **)(param_1 + 0x1708) = &DAT_ram_000d34b4;
    FUN_ram_000b5324(param_1 + 0x1704,1);
    *(undefined **)(param_1 + 0x1708) = &DAT_ram_000d50cc;
    *(undefined4 *)(param_1 + 0x170c) = 6;
    *(undefined **)(param_1 + 0x1714) = &DAT_ram_000d34b4;
    FUN_ram_000b5324(param_1 + 0x1710,1);
    *(undefined **)(param_1 + 0x1714) = &DAT_ram_000d50ec;
    *(undefined4 *)(param_1 + 0x1718) = 0;
    *(undefined4 *)(param_1 + 0x171c) = 0;
    *(undefined4 *)(param_1 + 0x1720) = 0;
    *(undefined4 *)(param_1 + 0x1724) = 0;
    *(undefined4 *)(param_1 + 0x1728) = 0;
    *(undefined **)(param_1 + 0x172c) = &DAT_ram_000d6b10;
    *(undefined **)(param_1 + 0x1734) = &DAT_ram_000d34b4;
    FUN_ram_000b5324(param_1 + 0x1730,1);
    *(undefined **)(param_1 + 0x1734) = &DAT_ram_000d510c;
    *(undefined **)(param_1 + 0x1b40) = &DAT_ram_000d34b4;
    FUN_ram_000b5324(param_1 + 0x1b3c,1);
    *(undefined **)(param_1 + 0x1b40) = &DAT_ram_000d51ac;
    FUN_ram_000b4f18(param_1 + 0x1b94,3,0x18,FUN_ram_00071c82);
    FUN_ram_00072358(param_1 + 0x1c38);
    *(undefined1 *)(param_1 + 0x1c68) = 0x14;
    FUN_ram_0007b092(param_1 + 0x1c6c);
    FUN_ram_0007c8d6(param_1 + 0x46d0,1);
    *(undefined **)(param_1 + 0x46d0) = &DAT_ram_000d54f8;
    FUN_ram_0007c8d6(param_1 + 0x5258,0);
    *(undefined **)(param_1 + 0x5258) = &DAT_ram_000d5648;
    FUN_ram_0007c8d6(param_1 + 0x5de0,2);
    *(undefined **)(param_1 + 0x5de0) = &DAT_ram_000d5a64;
    FUN_ram_0007c8d6(param_1 + 0x6968,3);
    *(undefined **)(param_1 + 0x6968) = &DAT_ram_000d590c;
    FUN_ram_0007240a(param_1 + 0x74f0);
    FUN_ram_0007c8d6(&LAB_ram_00008080 + param_1,4);
    *(undefined **)(&LAB_ram_00008080 + param_1) = &DAT_ram_000d57b0;
    *(undefined1 *)(param_1 + 0x8c08) = 0;
    *(undefined1 *)(param_1 + 0x8c09) = 0;
    *(undefined4 *)(param_1 + 0x8c0c) = 0;
    *(undefined4 *)(param_1 + 0x8c10) = 0;
    *(undefined4 *)(param_1 + 0x8c14) = 4;
    *(undefined **)(param_1 + 0x8c18) = &DAT_ram_000d345c;
    *(undefined **)(param_1 + 0x8c18) = &DAT_ram_000d891c;
    FUN_ram_00008c1c[param_1] = (code)0x0;
    *(undefined1 *)(param_1 + 0x8c1d) = 0;
    *(undefined2 *)(param_1 + 0x8c1e) = 0;
    *(undefined1 *)(param_1 + 0x8c20) = 1;
    *(undefined **)(param_1 + 0x8c18) = &DAT_ram_000d895c;
    *(undefined1 *)(param_1 + 0x8c24) = 0;
    *(undefined1 *)(param_1 + 0x8c25) = 0;
    *(undefined **)(param_1 + 0x8c18) = &DAT_ram_000d3474;
    *(undefined **)(param_1 + 0x8e28) = &DAT_ram_000d345c;
    *(undefined **)(param_1 + 0x8e28) = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0x8e2c) = 0;
    *(undefined1 *)(param_1 + 0x8e2d) = 0;
    *(undefined2 *)(param_1 + 0x8e2e) = 0;
    *(undefined1 *)(param_1 + 0x8e30) = 1;
    *(undefined **)(param_1 + 0x8e28) = &DAT_ram_000d895c;
    *(undefined1 *)(param_1 + 0x8e34) = 0;
    *(undefined1 *)(param_1 + 0x8e35) = 0;
    *(undefined **)(param_1 + 0x8e28) = &DAT_ram_000d3474;
    *(undefined **)(param_1 + 0x9038) = &DAT_ram_000d345c;
    *(undefined **)(param_1 + 0x9038) = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0x903c) = 0;
    *(undefined1 *)(param_1 + 0x903d) = 0;
    *(undefined2 *)(param_1 + 0x903e) = 0;
    *(undefined1 *)(param_1 + 0x9040) = 1;
    *(undefined **)(param_1 + 0x9038) = &DAT_ram_000d895c;
    *(undefined1 *)(param_1 + 0x9044) = 0;
    *(undefined1 *)(param_1 + 0x9045) = 0;
    *(undefined **)(param_1 + 0x9038) = &DAT_ram_000d3474;
    *(undefined **)(param_1 + 0x9248) = &DAT_ram_000d345c;
    *(undefined **)(param_1 + 0x9248) = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0x924c) = 0;
    *(undefined1 *)(param_1 + 0x924d) = 0;
    *(undefined2 *)(param_1 + 0x924e) = 0;
    *(undefined1 *)(param_1 + 0x9250) = 1;
    *(undefined **)(param_1 + 0x9248) = &DAT_ram_000d895c;
    *(undefined1 *)(param_1 + 0x9254) = 0;
    *(undefined1 *)(param_1 + 0x9255) = 0;
    *(undefined **)(param_1 + 0x9248) = &DAT_ram_000d3474;
    *(undefined **)(param_1 + 0x9458) = &DAT_ram_000d345c;
    *(undefined **)(param_1 + 0x9458) = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0x945c) = 0;
    *(undefined1 *)(param_1 + 0x945d) = 0;
    *(undefined2 *)(param_1 + 0x945e) = 0;
    *(undefined1 *)(param_1 + 0x9460) = 1;
    *(undefined **)(param_1 + 0x9458) = &DAT_ram_000d895c;
    *(undefined1 *)(param_1 + 0x9464) = 0;
    *(undefined1 *)(param_1 + 0x9465) = 0;
    *(undefined **)(param_1 + 0x9458) = &DAT_ram_000d3474;
    *(undefined **)(param_1 + 0x9668) = &DAT_ram_000d345c;
    *(undefined **)(param_1 + 0x9668) = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0x966c) = 0;
    *(undefined1 *)(param_1 + 0x966d) = 0;
    *(undefined2 *)(param_1 + 0x966e) = 0;
    *(undefined1 *)(param_1 + 0x9670) = 1;
    *(undefined **)(param_1 + 0x9668) = &DAT_ram_000d895c;
    *(undefined1 *)(param_1 + 0x9674) = 0;
    *(undefined1 *)(param_1 + 0x9675) = 0;
    *(undefined **)(param_1 + 0x9668) = &DAT_ram_000d3474;
    *(undefined **)(param_1 + 0x9878) = &DAT_ram_000d345c;
    *(undefined **)(param_1 + 0x9878) = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0x987c) = 0;
    *(undefined1 *)(param_1 + 0x987d) = 0;
    *(undefined2 *)(param_1 + 0x987e) = 0;
    *(undefined1 *)(param_1 + 0x9880) = 1;
    *(undefined **)(param_1 + 0x9878) = &DAT_ram_000d895c;
    *(undefined1 *)(param_1 + 0x9884) = 0;
    *(undefined1 *)(param_1 + 0x9885) = 0;
    *(undefined **)(param_1 + 0x9878) = &DAT_ram_000d3474;
    *(undefined **)(param_1 + 0x9a88) = &DAT_ram_000d345c;
    *(undefined **)(param_1 + 0x9a88) = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0x9a8c) = 0;
    *(undefined1 *)(param_1 + 0x9a8d) = 0;
    *(undefined2 *)(param_1 + 0x9a8e) = 0;
    *(undefined1 *)(param_1 + 0x9a90) = 1;
    *(undefined **)(param_1 + 0x9a88) = &DAT_ram_000d895c;
    *(undefined1 *)(param_1 + 0x9a94) = 0;
    *(undefined1 *)(param_1 + 0x9a95) = 0;
    *(undefined **)(param_1 + 0x9a88) = &DAT_ram_000d3474;
    *(undefined **)(FUN_ram_00009c92 + param_1 + 6) = &DAT_ram_000d345c;
    *(undefined **)(FUN_ram_00009c92 + param_1 + 6) = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0x9c9c) = 0;
    *(undefined1 *)(param_1 + 0x9c9d) = 0;
    *(undefined2 *)(param_1 + 0x9c9e) = 0;
    *(undefined1 *)(param_1 + 0x9ca0) = 1;
    *(undefined **)(FUN_ram_00009c92 + param_1 + 6) = &DAT_ram_000d895c;
    *(undefined1 *)(param_1 + 0x9ca4) = 0;
    *(undefined1 *)(param_1 + 0x9ca5) = 0;
    *(undefined **)(FUN_ram_00009c92 + param_1 + 6) = &DAT_ram_000d3474;
    *(undefined **)(param_1 + 0x9ea8) = &DAT_ram_000d345c;
    *(undefined **)(param_1 + 0x9ea8) = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0x9eac) = 0;
    *(undefined1 *)(param_1 + 0x9ead) = 0;
    *(undefined2 *)(param_1 + 0x9eae) = 0;
    *(undefined1 *)(param_1 + 0x9eb0) = 1;
    *(undefined **)(param_1 + 0x9ea8) = &DAT_ram_000d895c;
    *(undefined1 *)(param_1 + 0x9eb4) = 0;
    *(undefined1 *)(param_1 + 0x9eb5) = 0;
    *(undefined **)(param_1 + 0x9ea8) = &DAT_ram_000d3474;
    FUN_ram_00077f26(param_1 + 0xa0b8,4);
    *(undefined4 *)(param_1 + 0xa4a0) = 0;
    *(undefined **)(param_1 + 0xa4a8) = &DAT_ram_000d34b4;
    FUN_ram_000b5324(param_1 + 0xa4a4,1);
    *(undefined **)(param_1 + 0xa4a8) = &DAT_ram_000d50ec;
    *(undefined4 *)(param_1 + 0xa4ac) = 1;
    uVar1 = 0;
    do {
      *(undefined4 *)(uVar1 * 4 + param_1 + 0x74) = 0;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 2);
    *(int *)(param_1 + 0x74) = param_1 + 0xf84;
    *(int *)(param_1 + 0x78) = param_1 + 0x1250;
    *(int *)(param_1 + 0x7c) = param_1 + 0x151c;
    *(int *)(param_1 + 0x1a0) = param_1 + 0x1624;
    *(int *)(param_1 + 0x1a4) = param_1 + 0x16c8;
    *(int *)(param_1 + 0x1c64) = param_1 + 0x1c38;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00072486  add -0x10,sp
ram:00072488  st.w lp,0xc[sp]
ram:0007248c  st.w r29,0x8[sp]
ram:00072490  mov r6,r29
ram:00072492  cmp r0,r29
ram:00072494  bne 0x000724aa
ram:00072496  ori 0xa4b0,r0,r6
ram:0007249a  jarl 0x000b52a6,lp
ram:0007249e  mov r10,r11
ram:000724a0  mov r11,r29
ram:000724a2  cmp r0,r29
ram:000724a4  bne 0x000724aa
ram:000724a6  jr 0x00072ea6
ram:000724aa  LAB_ram_000724aa: mov r29,r6
ram:000724ac  mov 0x4,r7
ram:000724ae  mov 0xf,r8
ram:000724b0  jarl 0x00071b44,lp
ram:000724b4  mov 0xd3a00,r17
ram:000724ba  st.w r17,0x70[r29]
ram:000724be  movea 0x80,r29,r6
ram:000724c2  movea 0x151c,r29,r7
ram:000724c6  st.w r0,0x0[sp]
ram:000724ca  st.w r0,0x4[sp]
ram:000724ce  movea 0x3e8,r0,r8
ram:000724d2  mov 0x0,r9
ram:000724d4  jarl 0x0007a54e,lp
ram:000724d8  movea 0x1a8,r29,r6
ram:000724dc  mov 0x4,r7
ram:000724de  jarl 0x00083002,lp
ram:000724e2  st.b r0,0x6e4[r29]
ram:000724e6  st.b r0,0x6e5[r29]
ram:000724ea  st.b r0,0x6e6[r29]
ram:000724ee  movea 0x6e8,r29,r6
ram:000724f2  jarl 0x00083942,lp
ram:000724f6  movea 0xe5c,r29,r6
ram:000724fa  st.w r0,0x0[sp]
ram:000724fe  st.w r0,0x4[sp]
ram:00072502  mov 0x0,r7
ram:00072504  movea 0x3e8,r0,r8
ram:00072508  mov 0x0,r9
ram:0007250a  jarl 0x0007a54e,lp
ram:0007250e  st.w r0,0xf7c[r29]
ram:00072512  st.w r0,0xf80[r29]
ram:00072516  movea 0xf84,r29,r6
ram:0007251a  mov 0x0,r7
ram:0007251c  jarl 0x00071d0e,lp
ram:00072520  movea 0x1250,r29,r6
ram:00072524  mov 0x1,r7
ram:00072526  jarl 0x00071d0e,lp
ram:0007252a  movea 0x151c,r29,r6
ram:0007252e  movea 0x1f4,r0,r7
ram:00072532  jarl 0x00072120,lp
ram:00072536  mov 0xd32d8,r16
ram:0007253c  st.w r16,0x1688[r29]
ram:00072540  movea 0x3e8,r0,r15
ram:00072544  st.h r15,0x1626[r29]
ram:00072548  mov 0x2,r14
ram:0007254a  st.w r14,0x162c[r29]
ram:0007254e  st.w r0,0x1648[r29]
ram:00072552  st.w r0,0x164c[r29]
ram:00072556  st.b r0,0x1650[r29]
ram:0007255a  st.w r0,0x1654[r29]
ram:0007255e  mov 0xd34b4,r13
ram:00072564  st.w r13,0x1664[r29]
ram:00072568  movea 0x1660,r29,r6
ram:0007256c  mov 0x1,r7
ram:0007256e  jarl 0x000b5324,lp
ram:00072572  mov 0xd50cc,r12
ram:00072578  st.w r12,0x1664[r29]
ram:0007257c  mov 0x5,r11
ram:0007257e  st.w r11,0x1668[r29]
ram:00072582  mov 0xd34b4,r10
ram:00072588  st.w r10,0x1670[r29]
ram:0007258c  movea 0x166c,r29,r6
ram:00072590  mov 0x1,r7
ram:00072592  jarl 0x000b5324,lp
ram:00072596  mov 0xd50ec,r17
ram:0007259c  st.w r17,0x1670[r29]
ram:000725a0  st.w r0,0x1674[r29]
ram:000725a4  st.w r0,0x1678[r29]
ram:000725a8  st.w r0,0x167c[r29]
ram:000725ac  st.w r0,0x1680[r29]
ram:000725b0  st.w r0,0x1684[r29]
ram:000725b4  mov 0xd4908,r16
ram:000725ba  st.w r16,0x1688[r29]
ram:000725be  st.b r0,0x168c[r29]
ram:000725c2  st.b r0,0x168d[r29]
ram:000725c6  st.w r0,0x1690[r29]
ram:000725ca  movea 0xa0,r0,r15
ram:000725ce  st.h r15,0x1694[r29]
ram:000725d2  movea 0x28,r0,r14
ram:000725d6  st.h r14,0x1696[r29]
ram:000725da  st.b r0,0x1698[r29]
ram:000725de  st.b r0,0x1699[r29]
ram:000725e2  st.b r0,0x169a[r29]
ram:000725e6  mov 0x0,r13
ram:000725e8  st.w r13,0x169c[r29]
ram:000725ec  st.b r0,0x16a0[r29]
ram:000725f0  st.b r0,0x16a1[r29]
ram:000725f4  st.b r0,0x16a2[r29]
ram:000725f8  mov 0x1,r12
ram:000725fa  st.b r12,0x16a3[r29]
ram:000725fe  mov 0x1,r11
ram:00072600  st.b r11,0x16a4[r29]
ram:00072604  st.b r0,0x16a5[r29]
ram:00072608  st.b r0,0x16a6[r29]
ram:0007260c  st.h r0,0x16a8[r29]
ram:00072610  mov 0xd34b4,r10
ram:00072616  st.w r10,0x16b0[r29]
ram:0007261a  movea 0x16ac,r29,r6
ram:0007261e  mov 0x1,r7
ram:00072620  jarl 0x000b5324,lp
ram:00072624  mov 0xd510c,r17
ram:0007262a  st.w r17,0x16b0[r29]
ram:0007262e  mov 0xd34b4,r16
ram:00072634  st.w r16,0x16b8[r29]
ram:00072638  movea 0x16b4,r29,r6
ram:0007263c  mov 0x1,r7
ram:0007263e  jarl 0x000b5324,lp
ram:00072642  mov 0xd516c,r15
ram:00072648  st.w r15,0x16b8[r29]
ram:0007264c  mov 0xd34d4,r14
ram:00072652  st.w r14,0x16bc[r29]
ram:00072656  mov 0xd34b4,r13
ram:0007265c  st.w r13,0x16c4[r29]
ram:00072660  movea 0x16c0,r29,r6
ram:00072664  mov 0x1,r7
ram:00072666  jarl 0x000b5324,lp
ram:0007266a  mov 0xd518c,r12
ram:00072670  st.w r12,0x16c4[r29]
ram:00072674  mov 0xd32d8,r11
ram:0007267a  st.w r11,0x172c[r29]
ram:0007267e  movea 0x1f4,r0,r10
ram:00072682  st.h r10,0x16ca[r29]
ram:00072686  mov 0x3,r17
ram:00072688  st.w r17,0x16d0[r29]
ram:0007268c  st.w r0,0x16ec[r29]
ram:00072690  st.w r0,0x16f0[r29]
ram:00072694  st.b r0,0x16f4[r29]
ram:00072698  st.w r0,0x16f8[r29]
ram:0007269c  mov 0xd34b4,r16
ram:000726a2  st.w r16,0x1708[r29]
ram:000726a6  movea 0x1704,r29,r6
ram:000726aa  mov 0x1,r7
ram:000726ac  jarl 0x000b5324,lp
ram:000726b0  mov 0xd50cc,r15
ram:000726b6  st.w r15,0x1708[r29]
ram:000726ba  mov 0x6,r14
ram:000726bc  st.w r14,0x170c[r29]
ram:000726c0  mov 0xd34b4,r13
ram:000726c6  st.w r13,0x1714[r29]
ram:000726ca  movea 0x1710,r29,r6
ram:000726ce  mov 0x1,r7
ram:000726d0  jarl 0x000b5324,lp
ram:000726d4  mov 0xd50ec,r12
ram:000726da  st.w r12,0x1714[r29]
ram:000726de  st.w r0,0x1718[r29]
ram:000726e2  st.w r0,0x171c[r29]
ram:000726e6  st.w r0,0x1720[r29]
ram:000726ea  st.w r0,0x1724[r29]
ram:000726ee  st.w r0,0x1728[r29]
ram:000726f2  mov 0xd6b10,r11
ram:000726f8  st.w r11,0x172c[r29]
ram:000726fc  mov 0xd34b4,r10
ram:00072702  st.w r10,0x1734[r29]
ram:00072706  movea 0x1730,r29,r6
ram:0007270a  mov 0x1,r7
ram:0007270c  jarl 0x000b5324,lp
ram:00072710  mov 0xd510c,r17
ram:00072716  st.w r17,0x1734[r29]
ram:0007271a  mov 0xd34b4,r16
ram:00072720  st.w r16,0x1b40[r29]
ram:00072724  movea 0x1b3c,r29,r6
ram:00072728  mov 0x1,r7
ram:0007272a  jarl 0x000b5324,lp
ram:0007272e  mov 0xd51ac,r15
ram:00072734  st.w r15,0x1b40[r29]
ram:00072738  movea 0x1b94,r29,r6
ram:0007273c  mov 0x71c82,r9
ram:00072742  mov 0x3,r7
ram:00072744  movea 0x18,r0,r8
ram:00072748  jarl 0x000b4f18,lp
ram:0007274c  movea 0x1c38,r29,r6
ram:00072750  jarl 0x00072358,lp
ram:00072754  movea 0x14,r0,r14
ram:00072758  st.b r14,0x1c68[r29]
ram:0007275c  movea 0x1c6c,r29,r6
ram:00072760  jarl 0x0007b092,lp
ram:00072764  movea 0x46d0,r29,r6
ram:00072768  mov 0x1,r7
ram:0007276a  jarl 0x0007c8d6,lp
ram:0007276e  mov 0xd54f8,r13
ram:00072774  st.w r13,0x46d0[r29]
ram:00072778  movea 0x5258,r29,r6
ram:0007277c  mov 0x0,r7
ram:0007277e  jarl 0x0007c8d6,lp
ram:00072782  mov 0xd5648,r12
ram:00072788  st.w r12,0x5258[r29]
ram:0007278c  movea 0x5de0,r29,r6
ram:00072790  mov 0x2,r7
ram:00072792  jarl 0x0007c8d6,lp
ram:00072796  mov 0xd5a64,r11
ram:0007279c  st.w r11,0x5de0[r29]
ram:000727a0  movea 0x6968,r29,r6
ram:000727a4  mov 0x3,r7
ram:000727a6  jarl 0x0007c8d6,lp
ram:000727aa  mov 0xd590c,r10
ram:000727b0  st.w r10,0x6968[r29]
ram:000727b4  movea 0x74f0,r29,r6
ram:000727b8  jarl 0x0007240a,lp
ram:000727bc  movhi 0x1,r29,r6
ram:000727c0  movea -0x7f80,r6,r6
ram:000727c4  mov 0x4,r7
ram:000727c6  jarl 0x0007c8d6,lp
ram:000727ca  mov 0xd57b0,r17
ram:000727d0  movhi 0x1,r29,r18
ram:000727d4  movea -0x7f80,r18,r18
ram:000727d8  st.w r17,0x0[r18]
ram:000727dc  movhi 0x1,r29,r18
ram:000727e0  movea -0x73f8,r18,r18
ram:000727e4  st.b r0,0x0[r18]
ram:000727e8  movhi 0x1,r29,r18
ram:000727ec  movea -0x73f7,r18,r18
ram:000727f0  st.b r0,0x0[r18]
ram:000727f4  movhi 0x1,r29,r18
ram:000727f8  movea -0x73f4,r18,r18
ram:000727fc  st.w r0,0x0[r18]
ram:00072800  movhi 0x1,r29,r18
ram:00072804  movea -0x73f0,r18,r18
ram:00072808  st.w r0,0x0[r18]
ram:0007280c  mov 0x4,r16
ram:0007280e  movhi 0x1,r29,r18
ram:00072812  movea -0x73ec,r18,r18
ram:00072816  st.w r16,0x0[r18]
ram:0007281a  mov 0xd345c,r15
ram:00072820  movhi 0x1,r29,r18
ram:00072824  movea -0x73e8,r18,r18
ram:00072828  st.w r15,0x0[r18]
ram:0007282c  mov 0xd891c,r14
ram:00072832  movhi 0x1,r29,r18
ram:00072836  movea -0x73e8,r18,r18
ram:0007283a  st.w r14,0x0[r18]
ram:0007283e  movhi 0x1,r29,r18
ram:00072842  movea -0x73e4,r18,r18
ram:00072846  st.b r0,0x0[r18]
ram:0007284a  movhi 0x1,r29,r18
ram:0007284e  movea -0x73e3,r18,r18
ram:00072852  st.b r0,0x0[r18]
ram:00072856  movhi 0x1,r29,r18
ram:0007285a  movea -0x73e2,r18,r18
ram:0007285e  st.h r0,0x0[r18]
ram:00072862  mov 0x1,r13
ram:00072864  movhi 0x1,r29,r18
ram:00072868  movea -0x73e0,r18,r18
ram:0007286c  st.b r13,0x0[r18]
ram:00072870  mov 0xd895c,r12
ram:00072876  movhi 0x1,r29,r18
ram:0007287a  movea -0x73e8,r18,r18
ram:0007287e  st.w r12,0x0[r18]
ram:00072882  movhi 0x1,r29,r18
ram:00072886  movea -0x73dc,r18,r18
ram:0007288a  st.b r0,0x0[r18]
ram:0007288e  movhi 0x1,r29,r10
ram:00072892  movea -0x73dc,r10,r10
ram:00072896  addi 0x1,r10,r11
ram:0007289a  st.b r0,0x0[r11]
ram:0007289e  mov 0xd3474,r17
ram:000728a4  movhi 0x1,r29,r18
ram:000728a8  movea -0x73e8,r18,r18
ram:000728ac  st.w r17,0x0[r18]
ram:000728b0  mov 0xd345c,r16
ram:000728b6  movhi 0x1,r29,r18
ram:000728ba  movea -0x71d8,r18,r18
ram:000728be  st.w r16,0x0[r18]
ram:000728c2  mov 0xd891c,r15
ram:000728c8  movhi 0x1,r29,r18
ram:000728cc  movea -0x71d8,r18,r18
ram:000728d0  st.w r15,0x0[r18]
ram:000728d4  movhi 0x1,r29,r18
ram:000728d8  movea -0x71d4,r18,r18
ram:000728dc  st.b r0,0x0[r18]
ram:000728e0  movhi 0x1,r29,r18
ram:000728e4  movea -0x71d3,r18,r18
ram:000728e8  st.b r0,0x0[r18]
ram:000728ec  movhi 0x1,r29,r18
ram:000728f0  movea -0x71d2,r18,r18
ram:000728f4  st.h r0,0x0[r18]
ram:000728f8  mov 0x1,r14
ram:000728fa  movhi 0x1,r29,r18
ram:000728fe  movea -0x71d0,r18,r18
ram:00072902  st.b r14,0x0[r18]
ram:00072906  mov 0xd895c,r13
ram:0007290c  movhi 0x1,r29,r18
ram:00072910  movea -0x71d8,r18,r18
ram:00072914  st.w r13,0x0[r18]
ram:00072918  movhi 0x1,r29,r18
ram:0007291c  movea -0x71cc,r18,r18
ram:00072920  st.b r0,0x0[r18]
ram:00072924  movhi 0x1,r29,r11
ram:00072928  movea -0x71cc,r11,r11
ram:0007292c  addi 0x1,r11,r12
ram:00072930  st.b r0,0x0[r12]
ram:00072934  mov 0xd3474,r10
ram:0007293a  movhi 0x1,r29,r18
ram:0007293e  movea -0x71d8,r18,r18
ram:00072942  st.w r10,0x0[r18]
ram:00072946  mov 0xd345c,r17
ram:0007294c  movhi 0x1,r29,r18
ram:00072950  movea -0x6fc8,r18,r18
ram:00072954  st.w r17,0x0[r18]
ram:00072958  mov 0xd891c,r16
ram:0007295e  movhi 0x1,r29,r18
ram:00072962  movea -0x6fc8,r18,r18
ram:00072966  st.w r16,0x0[r18]
ram:0007296a  movhi 0x1,r29,r18
ram:0007296e  movea -0x6fc4,r18,r18
ram:00072972  st.b r0,0x0[r18]
ram:00072976  movhi 0x1,r29,r18
ram:0007297a  movea -0x6fc3,r18,r18
ram:0007297e  st.b r0,0x0[r18]
ram:00072982  movhi 0x1,r29,r18
ram:00072986  movea -0x6fc2,r18,r18
ram:0007298a  st.h r0,0x0[r18]
ram:0007298e  mov 0x1,r15
ram:00072990  movhi 0x1,r29,r18
ram:00072994  movea -0x6fc0,r18,r18
ram:00072998  st.b r15,0x0[r18]
ram:0007299c  mov 0xd895c,r14
ram:000729a2  movhi 0x1,r29,r18
ram:000729a6  movea -0x6fc8,r18,r18
ram:000729aa  st.w r14,0x0[r18]
ram:000729ae  movhi 0x1,r29,r18
ram:000729b2  movea -0x6fbc,r18,r18
ram:000729b6  st.b r0,0x0[r18]
ram:000729ba  movhi 0x1,r29,r12
ram:000729be  movea -0x6fbc,r12,r12
ram:000729c2  addi 0x1,r12,r13
ram:000729c6  st.b r0,0x0[r13]
ram:000729ca  mov 0xd3474,r11
ram:000729d0  movhi 0x1,r29,r18
ram:000729d4  movea -0x6fc8,r18,r18
ram:000729d8  st.w r11,0x0[r18]
ram:000729dc  mov 0xd345c,r10
ram:000729e2  movhi 0x1,r29,r18
ram:000729e6  movea -0x6db8,r18,r18
ram:000729ea  st.w r10,0x0[r18]
ram:000729ee  mov 0xd891c,r17
ram:000729f4  movhi 0x1,r29,r18
ram:000729f8  movea -0x6db8,r18,r18
ram:000729fc  st.w r17,0x0[r18]
ram:00072a00  movhi 0x1,r29,r18
ram:00072a04  movea -0x6db4,r18,r18
ram:00072a08  st.b r0,0x0[r18]
ram:00072a0c  movhi 0x1,r29,r18
ram:00072a10  movea -0x6db3,r18,r18
ram:00072a14  st.b r0,0x0[r18]
ram:00072a18  movhi 0x1,r29,r18
ram:00072a1c  movea -0x6db2,r18,r18
ram:00072a20  st.h r0,0x0[r18]
ram:00072a24  mov 0x1,r16
ram:00072a26  movhi 0x1,r29,r18
ram:00072a2a  movea -0x6db0,r18,r18
ram:00072a2e  st.b r16,0x0[r18]
ram:00072a32  mov 0xd895c,r15
ram:00072a38  movhi 0x1,r29,r18
ram:00072a3c  movea -0x6db8,r18,r18
ram:00072a40  st.w r15,0x0[r18]
ram:00072a44  movhi 0x1,r29,r18
ram:00072a48  movea -0x6dac,r18,r18
ram:00072a4c  st.b r0,0x0[r18]
ram:00072a50  movhi 0x1,r29,r13
ram:00072a54  movea -0x6dac,r13,r13
ram:00072a58  addi 0x1,r13,r14
ram:00072a5c  st.b r0,0x0[r14]
ram:00072a60  mov 0xd3474,r12
ram:00072a66  movhi 0x1,r29,r18
ram:00072a6a  movea -0x6db8,r18,r18
ram:00072a6e  st.w r12,0x0[r18]
ram:00072a72  mov 0xd345c,r11
ram:00072a78  movhi 0x1,r29,r18
ram:00072a7c  movea -0x6ba8,r18,r18
ram:00072a80  st.w r11,0x0[r18]
ram:00072a84  mov 0xd891c,r10
ram:00072a8a  movhi 0x1,r29,r18
ram:00072a8e  movea -0x6ba8,r18,r18
ram:00072a92  st.w r10,0x0[r18]
ram:00072a96  movhi 0x1,r29,r18
ram:00072a9a  movea -0x6ba4,r18,r18
ram:00072a9e  st.b r0,0x0[r18]
ram:00072aa2  movhi 0x1,r29,r18
ram:00072aa6  movea -0x6ba3,r18,r18
ram:00072aaa  st.b r0,0x0[r18]
ram:00072aae  movhi 0x1,r29,r18
ram:00072ab2  movea -0x6ba2,r18,r18
ram:00072ab6  st.h r0,0x0[r18]
ram:00072aba  mov 0x1,r17
ram:00072abc  movhi 0x1,r29,r18
ram:00072ac0  movea -0x6ba0,r18,r18
ram:00072ac4  st.b r17,0x0[r18]
ram:00072ac8  mov 0xd895c,r16
ram:00072ace  movhi 0x1,r29,r18
ram:00072ad2  movea -0x6ba8,r18,r18
ram:00072ad6  st.w r16,0x0[r18]
ram:00072ada  movhi 0x1,r29,r18
ram:00072ade  movea -0x6b9c,r18,r18
ram:00072ae2  st.b r0,0x0[r18]
ram:00072ae6  movhi 0x1,r29,r14
ram:00072aea  movea -0x6b9c,r14,r14
ram:00072aee  addi 0x1,r14,r15
ram:00072af2  st.b r0,0x0[r15]
ram:00072af6  mov 0xd3474,r13
ram:00072afc  movhi 0x1,r29,r18
ram:00072b00  movea -0x6ba8,r18,r18
ram:00072b04  st.w r13,0x0[r18]
ram:00072b08  mov 0xd345c,r12
ram:00072b0e  movhi 0x1,r29,r18
ram:00072b12  movea -0x6998,r18,r18
ram:00072b16  st.w r12,0x0[r18]
ram:00072b1a  mov 0xd891c,r11
ram:00072b20  movhi 0x1,r29,r18
ram:00072b24  movea -0x6998,r18,r18
ram:00072b28  st.w r11,0x0[r18]
ram:00072b2c  movhi 0x1,r29,r18
ram:00072b30  movea -0x6994,r18,r18
ram:00072b34  st.b r0,0x0[r18]
ram:00072b38  movhi 0x1,r29,r18
ram:00072b3c  movea -0x6993,r18,r18
ram:00072b40  st.b r0,0x0[r18]
ram:00072b44  movhi 0x1,r29,r18
ram:00072b48  movea -0x6992,r18,r18
ram:00072b4c  st.h r0,0x0[r18]
ram:00072b50  mov 0x1,r10
ram:00072b52  movhi 0x1,r29,r18
ram:00072b56  movea -0x6990,r18,r18
ram:00072b5a  st.b r10,0x0[r18]
ram:00072b5e  mov 0xd895c,r17
ram:00072b64  movhi 0x1,r29,r18
ram:00072b68  movea -0x6998,r18,r18
ram:00072b6c  st.w r17,0x0[r18]
ram:00072b70  movhi 0x1,r29,r18
ram:00072b74  movea -0x698c,r18,r18
ram:00072b78  st.b r0,0x0[r18]
ram:00072b7c  movhi 0x1,r29,r15
ram:00072b80  movea -0x698c,r15,r15
ram:00072b84  addi 0x1,r15,r16
ram:00072b88  st.b r0,0x0[r16]
ram:00072b8c  mov 0xd3474,r14
ram:00072b92  movhi 0x1,r29,r18
ram:00072b96  movea -0x6998,r18,r18
ram:00072b9a  st.w r14,0x0[r18]
ram:00072b9e  mov 0xd345c,r13
ram:00072ba4  movhi 0x1,r29,r18
ram:00072ba8  movea -0x6788,r18,r18
ram:00072bac  st.w r13,0x0[r18]
ram:00072bb0  mov 0xd891c,r12
ram:00072bb6  movhi 0x1,r29,r18
ram:00072bba  movea -0x6788,r18,r18
ram:00072bbe  st.w r12,0x0[r18]
ram:00072bc2  movhi 0x1,r29,r18
ram:00072bc6  movea -0x6784,r18,r18
ram:00072bca  st.b r0,0x0[r18]
ram:00072bce  movhi 0x1,r29,r18
ram:00072bd2  movea -0x6783,r18,r18
ram:00072bd6  st.b r0,0x0[r18]
ram:00072bda  movhi 0x1,r29,r18
ram:00072bde  movea -0x6782,r18,r18
ram:00072be2  st.h r0,0x0[r18]
ram:00072be6  mov 0x1,r11
ram:00072be8  movhi 0x1,r29,r18
ram:00072bec  movea -0x6780,r18,r18
ram:00072bf0  st.b r11,0x0[r18]
ram:00072bf4  mov 0xd895c,r10
ram:00072bfa  movhi 0x1,r29,r18
ram:00072bfe  movea -0x6788,r18,r18
ram:00072c02  st.w r10,0x0[r18]
ram:00072c06  movhi 0x1,r29,r18
ram:00072c0a  movea -0x677c,r18,r18
ram:00072c0e  st.b r0,0x0[r18]
ram:00072c12  movhi 0x1,r29,r16
ram:00072c16  movea -0x677c,r16,r16
ram:00072c1a  addi 0x1,r16,r17
ram:00072c1e  st.b r0,0x0[r17]
ram:00072c22  mov 0xd3474,r15
ram:00072c28  movhi 0x1,r29,r18
ram:00072c2c  movea -0x6788,r18,r18
ram:00072c30  st.w r15,0x0[r18]
ram:00072c34  mov 0xd345c,r14
ram:00072c3a  movhi 0x1,r29,r18
ram:00072c3e  movea -0x6578,r18,r18
ram:00072c42  st.w r14,0x0[r18]
ram:00072c46  mov 0xd891c,r13
ram:00072c4c  movhi 0x1,r29,r18
ram:00072c50  movea -0x6578,r18,r18
ram:00072c54  st.w r13,0x0[r18]
ram:00072c58  movhi 0x1,r29,r18
ram:00072c5c  movea -0x6574,r18,r18
ram:00072c60  st.b r0,0x0[r18]
ram:00072c64  movhi 0x1,r29,r18
ram:00072c68  movea -0x6573,r18,r18
ram:00072c6c  st.b r0,0x0[r18]
ram:00072c70  movhi 0x1,r29,r18
ram:00072c74  movea -0x6572,r18,r18
ram:00072c78  st.h r0,0x0[r18]
ram:00072c7c  mov 0x1,r12
ram:00072c7e  movhi 0x1,r29,r18
ram:00072c82  movea -0x6570,r18,r18
ram:00072c86  st.b r12,0x0[r18]
ram:00072c8a  mov 0xd895c,r11
ram:00072c90  movhi 0x1,r29,r18
ram:00072c94  movea -0x6578,r18,r18
ram:00072c98  st.w r11,0x0[r18]
ram:00072c9c  movhi 0x1,r29,r18
ram:00072ca0  movea -0x656c,r18,r18
ram:00072ca4  st.b r0,0x0[r18]
ram:00072ca8  movhi 0x1,r29,r17
ram:00072cac  movea -0x656c,r17,r17
ram:00072cb0  addi 0x1,r17,r10
ram:00072cb4  st.b r0,0x0[r10]
ram:00072cb8  mov 0xd3474,r16
ram:00072cbe  movhi 0x1,r29,r18
ram:00072cc2  movea -0x6578,r18,r18
ram:00072cc6  st.w r16,0x0[r18]
ram:00072cca  mov 0xd345c,r15
ram:00072cd0  movhi 0x1,r29,r18
ram:00072cd4  movea -0x6368,r18,r18
ram:00072cd8  st.w r15,0x0[r18]
ram:00072cdc  mov 0xd891c,r14
ram:00072ce2  movhi 0x1,r29,r18
ram:00072ce6  movea -0x6368,r18,r18
ram:00072cea  st.w r14,0x0[r18]
ram:00072cee  movhi 0x1,r29,r18
ram:00072cf2  movea -0x6364,r18,r18
ram:00072cf6  st.b r0,0x0[r18]
ram:00072cfa  movhi 0x1,r29,r18
ram:00072cfe  movea -0x6363,r18,r18
ram:00072d02  st.b r0,0x0[r18]
ram:00072d06  movhi 0x1,r29,r18
ram:00072d0a  movea -0x6362,r18,r18
ram:00072d0e  st.h r0,0x0[r18]
ram:00072d12  mov 0x1,r13
ram:00072d14  movhi 0x1,r29,r18
ram:00072d18  movea -0x6360,r18,r18
ram:00072d1c  st.b r13,0x0[r18]
ram:00072d20  mov 0xd895c,r12
ram:00072d26  movhi 0x1,r29,r18
ram:00072d2a  movea -0x6368,r18,r18
ram:00072d2e  st.w r12,0x0[r18]
ram:00072d32  movhi 0x1,r29,r18
ram:00072d36  movea -0x635c,r18,r18
ram:00072d3a  st.b r0,0x0[r18]
ram:00072d3e  movhi 0x1,r29,r10
ram:00072d42  movea -0x635c,r10,r10
ram:00072d46  addi 0x1,r10,r11
ram:00072d4a  st.b r0,0x0[r11]
ram:00072d4e  mov 0xd3474,r17
ram:00072d54  movhi 0x1,r29,r18
ram:00072d58  movea -0x6368,r18,r18
ram:00072d5c  st.w r17,0x0[r18]
ram:00072d60  mov 0xd345c,r16
ram:00072d66  movhi 0x1,r29,r18
ram:00072d6a  movea -0x6158,r18,r18
ram:00072d6e  st.w r16,0x0[r18]
ram:00072d72  mov 0xd891c,r15
ram:00072d78  movhi 0x1,r29,r18
ram:00072d7c  movea -0x6158,r18,r18
ram:00072d80  st.w r15,0x0[r18]
ram:00072d84  movhi 0x1,r29,r18
ram:00072d88  movea -0x6154,r18,r18
ram:00072d8c  st.b r0,0x0[r18]
ram:00072d90  movhi 0x1,r29,r18
ram:00072d94  movea -0x6153,r18,r18
ram:00072d98  st.b r0,0x0[r18]
ram:00072d9c  movhi 0x1,r29,r18
ram:00072da0  movea -0x6152,r18,r18
ram:00072da4  st.h r0,0x0[r18]
ram:00072da8  mov 0x1,r14
ram:00072daa  movhi 0x1,r29,r18
ram:00072dae  movea -0x6150,r18,r18
ram:00072db2  st.b r14,0x0[r18]
ram:00072db6  mov 0xd895c,r13
ram:00072dbc  movhi 0x1,r29,r18
ram:00072dc0  movea -0x6158,r18,r18
ram:00072dc4  st.w r13,0x0[r18]
ram:00072dc8  movhi 0x1,r29,r18
ram:00072dcc  movea -0x614c,r18,r18
ram:00072dd0  st.b r0,0x0[r18]
ram:00072dd4  movhi 0x1,r29,r11
ram:00072dd8  movea -0x614c,r11,r11
ram:00072ddc  addi 0x1,r11,r12
ram:00072de0  st.b r0,0x0[r12]
ram:00072de4  mov 0xd3474,r10
ram:00072dea  movhi 0x1,r29,r18
ram:00072dee  movea -0x6158,r18,r18
ram:00072df2  st.w r10,0x0[r18]
ram:00072df6  movhi 0x1,r29,r6
ram:00072dfa  movea -0x5f48,r6,r6
ram:00072dfe  mov 0x4,r7
ram:00072e00  jarl 0x00077f26,lp
ram:00072e04  movhi 0x1,r29,r18
ram:00072e08  movea -0x5b60,r18,r18
ram:00072e0c  st.w r0,0x0[r18]
ram:00072e10  mov 0xd34b4,r17
ram:00072e16  movhi 0x1,r29,r18
ram:00072e1a  movea -0x5b58,r18,r18
ram:00072e1e  st.w r17,0x0[r18]
ram:00072e22  movhi 0x1,r29,r6
ram:00072e26  movea -0x5b5c,r6,r6
ram:00072e2a  mov 0x1,r7
ram:00072e2c  jarl 0x000b5324,lp
ram:00072e30  mov 0xd50ec,r16
ram:00072e36  movhi 0x1,r29,r18
ram:00072e3a  movea -0x5b58,r18,r18
ram:00072e3e  st.w r16,0x0[r18]
ram:00072e42  mov 0x1,r15
ram:00072e44  movhi 0x1,r29,r18
ram:00072e48  movea -0x5b54,r18,r18
ram:00072e4c  st.w r15,0x0[r18]
ram:00072e50  mov 0x0,r15
ram:00072e52  LAB_ram_00072e52: mov r15,r13
ram:00072e54  shl 0x2,r13
ram:00072e56  mov r13,r14
ram:00072e58  movea 0x74,r29,r11
ram:00072e5c  mov r14,r12
ram:00072e5e  add r11,r12
ram:00072e60  st.w r0,0x0[r12]
ram:00072e64  add 0x1,r15
ram:00072e66  zxb r15
ram:00072e68  mov r15,r10
ram:00072e6a  cmp 0x2,r10
ram:00072e6c  bc 0x00072e52
ram:00072e6e  movea 0xf84,r29,r17
ram:00072e72  st.w r17,0x74[r29]
ram:00072e76  movea 0x74,r29,r15
ram:00072e7a  addi 0x4,r15,r16
ram:00072e7e  movea 0x1250,r29,r14
ram:00072e82  st.w r14,0x0[r16]
ram:00072e86  movea 0x151c,r29,r13
ram:00072e8a  st.w r13,0x7c[r29]
ram:00072e8e  movea 0x1624,r29,r12
ram:00072e92  st.w r12,0x1a0[r29]
ram:00072e96  movea 0x16c8,r29,r11
ram:00072e9a  st.w r11,0x1a4[r29]
ram:00072e9e  movea 0x1c38,r29,r10
ram:00072ea2  st.w r10,0x1c64[r29]
ram:00072ea6  LAB_ram_00072ea6: mov r29,r11
ram:00072ea8  mov r11,r10
ram:00072eaa  ld.w 0xc[sp],lp
ram:00072eae  ld.w 0x8[sp],r29
ram:00072eb2  addi 0x10,sp,sp
ram:00072eb6  jmp [lp]
*/
