// FuBC_ctor @ ram:00072542  (3106 bytes)

/* Board computer function unit */

int FuBC_ctor(int param_1)

{
  uint uVar1;
  
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0xacac), param_1 != 0)) {
    FUN_ram_00071c00(param_1,4,0xf);
    *(undefined **)(param_1 + 0x70) = &DAT_ram_000d4b3c;
    FUN_ram_0007a9f0(param_1 + 0x84,param_1 + 0x1648,1000,0,0,0);
    FUN_ram_0007a9f0(param_1 + 0x1a4,param_1 + 0x1750,1000,0,0,0);
    FUN_ram_000834a4(param_1 + 0x2cc,4);
    *(undefined1 *)(param_1 + 0x808) = 0;
    *(undefined1 *)(param_1 + 0x809) = 0;
    *(undefined1 *)(param_1 + 0x80a) = 0;
    FUN_ram_00084308(param_1 + 0x80c);
    FUN_ram_0007a9f0(param_1 + 0xf80,0,1000,0,0,0);
    *(undefined4 *)(param_1 + 0x10a0) = 0;
    *(undefined4 *)(param_1 + 0x10a4) = 0;
    FUN_ram_00071dca(param_1 + 0x10a8,0);
    FUN_ram_00071dca(param_1 + 0x1378,1);
    FUN_ram_000721dc(param_1 + 0x1648,500);
    FUN_ram_00083b38(param_1 + 0x1750,200);
    *(undefined **)(param_1 + 0x1854) = &DAT_ram_000d43e0;
    *(undefined2 *)(param_1 + 0x17f2) = 1000;
    *(undefined4 *)(param_1 + 0x17f8) = 2;
    *(undefined4 *)(param_1 + 0x1814) = 0;
    *(undefined4 *)(param_1 + 0x1818) = 0;
    *(undefined1 *)(param_1 + 0x181c) = 0;
    *(undefined4 *)(param_1 + 0x1820) = 0;
    *(undefined **)(param_1 + 0x1830) = &DAT_ram_000d45bc;
    FUN_ram_000b61e4(param_1 + 0x182c,1);
    *(undefined **)(param_1 + 0x1830) = &DAT_ram_000d6208;
    *(undefined4 *)(param_1 + 0x1834) = 5;
    *(undefined **)(param_1 + 0x183c) = &DAT_ram_000d45bc;
    FUN_ram_000b61e4(param_1 + 0x1838,1);
    *(undefined **)(param_1 + 0x183c) = &DAT_ram_000d6228;
    *(undefined4 *)(param_1 + 0x1840) = 0;
    *(undefined4 *)(param_1 + 0x1844) = 0;
    *(undefined4 *)(param_1 + 0x1848) = 0;
    *(undefined4 *)(param_1 + 0x184c) = 0;
    *(undefined4 *)(param_1 + 0x1850) = 0;
    *(undefined **)(param_1 + 0x1854) = &DAT_ram_000d5a44;
    *(undefined1 *)(param_1 + 0x1858) = 0;
    *(undefined1 *)(param_1 + 0x1859) = 0;
    *(undefined4 *)(param_1 + 0x185c) = 0;
    *(undefined2 *)(param_1 + 0x1860) = 0xa0;
    *(undefined2 *)(param_1 + 0x1862) = 0x28;
    *(undefined1 *)(param_1 + 0x1864) = 0;
    *(undefined1 *)(param_1 + 0x1865) = 0;
    *(undefined1 *)(param_1 + 0x1866) = 0;
    *(undefined4 *)(param_1 + 0x1868) = 0;
    *(undefined1 *)(param_1 + 0x186c) = 0;
    *(undefined1 *)(param_1 + 0x186d) = 0;
    *(undefined1 *)(param_1 + 0x186e) = 0;
    *(undefined1 *)(param_1 + 0x186f) = 1;
    *(undefined1 *)(param_1 + 0x1870) = 1;
    *(undefined1 *)(param_1 + 0x1871) = 0;
    *(undefined1 *)(param_1 + 0x1872) = 0;
    *(undefined2 *)(param_1 + 0x1874) = 0;
    *(undefined **)(param_1 + 0x187c) = &DAT_ram_000d45bc;
    FUN_ram_000b61e4(param_1 + 0x1878,1);
    *(undefined **)(param_1 + 0x187c) = &DAT_ram_000d6248;
    *(undefined **)(param_1 + 0x1884) = &DAT_ram_000d45bc;
    FUN_ram_000b61e4(param_1 + 0x1880,1);
    *(undefined **)(param_1 + 0x1884) = &DAT_ram_000d62a8;
    *(undefined **)(param_1 + 0x1888) = &DAT_ram_000d45dc;
    *(undefined **)(param_1 + 0x1890) = &DAT_ram_000d45bc;
    FUN_ram_000b61e4(param_1 + 0x188c,1);
    *(undefined **)(param_1 + 0x1890) = &DAT_ram_000d62c8;
    *(undefined **)(param_1 + 0x18f8) = &DAT_ram_000d43e0;
    *(undefined2 *)(param_1 + 0x1896) = 500;
    *(undefined4 *)(param_1 + 0x189c) = 3;
    *(undefined4 *)(param_1 + 0x18b8) = 0;
    *(undefined4 *)(param_1 + 0x18bc) = 0;
    *(undefined1 *)(param_1 + 0x18c0) = 0;
    *(undefined4 *)(param_1 + 0x18c4) = 0;
    *(undefined **)(param_1 + 0x18d4) = &DAT_ram_000d45bc;
    FUN_ram_000b61e4(param_1 + 0x18d0,1);
    *(undefined **)(param_1 + 0x18d4) = &DAT_ram_000d6208;
    *(undefined4 *)(param_1 + 0x18d8) = 6;
    *(undefined **)(param_1 + 0x18e0) = &DAT_ram_000d45bc;
    FUN_ram_000b61e4(param_1 + 0x18dc,1);
    *(undefined **)(param_1 + 0x18e0) = &DAT_ram_000d6228;
    *(undefined4 *)(param_1 + 0x18e4) = 0;
    *(undefined4 *)(param_1 + 0x18e8) = 0;
    *(undefined4 *)(param_1 + 0x18ec) = 0;
    *(undefined4 *)(param_1 + 0x18f0) = 0;
    *(undefined4 *)(param_1 + 0x18f4) = 0;
    *(undefined **)(param_1 + 0x18f8) = &DAT_ram_000d7c4c;
    *(undefined **)(param_1 + 0x1900) = &DAT_ram_000d45bc;
    FUN_ram_000b61e4(param_1 + 0x18fc,1);
    *(undefined **)(param_1 + 0x1900) = &DAT_ram_000d6248;
    *(undefined **)(param_1 + 0x1d0c) = &DAT_ram_000d45bc;
    FUN_ram_000b61e4(param_1 + 0x1d08,1);
    *(undefined **)(param_1 + 0x1d0c) = &DAT_ram_000d62e8;
    FUN_ram_000b5dd8(param_1 + 0x1d60,3,0x18,FUN_ram_00071d3e);
    FUN_ram_00072414(param_1 + 0x1e04);
    *(undefined1 *)(param_1 + 0x1e34) = 0x14;
    FUN_ram_0007b534(param_1 + 0x1e38);
    FUN_ram_0007cd78(param_1 + 0x489c,1);
    *(undefined **)(param_1 + 0x489c) = &DAT_ram_000d6634;
    FUN_ram_0007cd78(param_1 + 0x5424,0);
    *(undefined **)(param_1 + 0x5424) = &DAT_ram_000d6784;
    FUN_ram_0007cd78(param_1 + 0x5fac,2);
    *(undefined **)(param_1 + 0x5fac) = &DAT_ram_000d6ba0;
    FUN_ram_0007cd78(param_1 + 0x6b34,3);
    *(undefined **)(param_1 + 0x6b34) = &DAT_ram_000d6a48;
    FUN_ram_000724c6(param_1 + 0x76bc);
    FUN_ram_0007cd78(&LAB_ram_0000824c + param_1,4);
    *(undefined **)(&LAB_ram_0000824c + param_1) = &DAT_ram_000d68ec;
    *(undefined1 *)(param_1 + 0x8dd4) = 0;
    *(undefined1 *)(param_1 + 0x8dd5) = 0;
    *(undefined4 *)(param_1 + 0x8dd8) = 0;
    *(undefined4 *)(param_1 + 0x8ddc) = 0;
    *(undefined4 *)(param_1 + 0x8de0) = 4;
    *(undefined **)(param_1 + 0x8de4) = &DAT_ram_000d4564;
    *(undefined **)(param_1 + 0x8de4) = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0x8de8) = 0;
    *(undefined1 *)(param_1 + 0x8de9) = 0;
    *(undefined2 *)(param_1 + 0x8dea) = 0;
    *(undefined1 *)(param_1 + 0x8dec) = 1;
    *(undefined **)(param_1 + 0x8de4) = &DAT_ram_000d9bd4;
    *(undefined1 *)(param_1 + 0x8df0) = 0;
    *(undefined1 *)(param_1 + 0x8df1) = 0;
    *(undefined **)(param_1 + 0x8de4) = &DAT_ram_000d457c;
    *(undefined **)(param_1 + 0x8ff4) = &DAT_ram_000d4564;
    *(undefined **)(param_1 + 0x8ff4) = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0x8ff8) = 0;
    *(undefined1 *)(param_1 + 0x8ff9) = 0;
    *(undefined2 *)(param_1 + 0x8ffa) = 0;
    *(undefined1 *)(param_1 + 0x8ffc) = 1;
    *(undefined **)(param_1 + 0x8ff4) = &DAT_ram_000d9bd4;
    *(undefined1 *)(param_1 + 0x9000) = 0;
    *(undefined1 *)(param_1 + 0x9001) = 0;
    *(undefined **)(param_1 + 0x8ff4) = &DAT_ram_000d457c;
    *(undefined **)(param_1 + 0x9204) = &DAT_ram_000d4564;
    *(undefined **)(param_1 + 0x9204) = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0x9208) = 0;
    *(undefined1 *)(param_1 + 0x9209) = 0;
    *(undefined2 *)(param_1 + 0x920a) = 0;
    *(undefined1 *)(param_1 + 0x920c) = 1;
    *(undefined **)(param_1 + 0x9204) = &DAT_ram_000d9bd4;
    *(undefined1 *)(param_1 + 0x9210) = 0;
    *(undefined1 *)(param_1 + 0x9211) = 0;
    *(undefined **)(param_1 + 0x9204) = &DAT_ram_000d457c;
    *(undefined **)(param_1 + 0x9414) = &DAT_ram_000d4564;
    *(undefined **)(param_1 + 0x9414) = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0x9418) = 0;
    *(undefined1 *)(param_1 + 0x9419) = 0;
    *(undefined2 *)(param_1 + 0x941a) = 0;
    *(undefined1 *)(param_1 + 0x941c) = 1;
    *(undefined **)(param_1 + 0x9414) = &DAT_ram_000d9bd4;
    *(undefined1 *)(param_1 + 0x9420) = 0;
    *(undefined1 *)(param_1 + 0x9421) = 0;
    *(undefined **)(param_1 + 0x9414) = &DAT_ram_000d457c;
    *(undefined **)(param_1 + 0x9624) = &DAT_ram_000d4564;
    *(undefined **)(param_1 + 0x9624) = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0x9628) = 0;
    *(undefined1 *)(param_1 + 0x9629) = 0;
    *(undefined2 *)(param_1 + 0x962a) = 0;
    *(undefined1 *)(param_1 + 0x962c) = 1;
    *(undefined **)(param_1 + 0x9624) = &DAT_ram_000d9bd4;
    *(undefined1 *)(param_1 + 0x9630) = 0;
    *(undefined1 *)(param_1 + 0x9631) = 0;
    *(undefined **)(param_1 + 0x9624) = &DAT_ram_000d457c;
    *(undefined **)(param_1 + 0x9834) = &DAT_ram_000d4564;
    *(undefined **)(param_1 + 0x9834) = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0x9838) = 0;
    *(undefined1 *)(param_1 + 0x9839) = 0;
    *(undefined2 *)(param_1 + 0x983a) = 0;
    *(undefined1 *)(param_1 + 0x983c) = 1;
    *(undefined **)(param_1 + 0x9834) = &DAT_ram_000d9bd4;
    *(undefined1 *)(param_1 + 0x9840) = 0;
    *(undefined1 *)(param_1 + 0x9841) = 0;
    *(undefined **)(param_1 + 0x9834) = &DAT_ram_000d457c;
    *(undefined **)(param_1 + 0x9a44) = &DAT_ram_000d4564;
    *(undefined **)(param_1 + 0x9a44) = &DAT_ram_000d9b94;
    FUN_ram_00009a48[param_1] = (code)0x0;
    *(undefined1 *)(param_1 + 0x9a49) = 0;
    *(undefined2 *)(FUN_ram_00009a4a + param_1) = 0;
    FUN_ram_00009a4c[param_1] = (code)0x1;
    *(undefined **)(param_1 + 0x9a44) = &DAT_ram_000d9bd4;
    *(undefined1 *)(param_1 + 0x9a50) = 0;
    *(undefined1 *)(param_1 + 0x9a51) = 0;
    *(undefined **)(param_1 + 0x9a44) = &DAT_ram_000d457c;
    *(undefined **)(param_1 + 0x9c54) = &DAT_ram_000d4564;
    *(undefined **)(param_1 + 0x9c54) = &DAT_ram_000d9b94;
    FUN_ram_00009c56[param_1 + 2] = (code)0x0;
    *(undefined1 *)(param_1 + 0x9c59) = 0;
    *(undefined2 *)(param_1 + 0x9c5a) = 0;
    *(undefined1 *)(param_1 + 0x9c5c) = 1;
    *(undefined **)(param_1 + 0x9c54) = &DAT_ram_000d9bd4;
    *(undefined1 *)(param_1 + 0x9c60) = 0;
    *(undefined1 *)(param_1 + 0x9c61) = 0;
    *(undefined **)(param_1 + 0x9c54) = &DAT_ram_000d457c;
    *(undefined **)(param_1 + 0x9e64) = &DAT_ram_000d4564;
    *(undefined **)(param_1 + 0x9e64) = &DAT_ram_000d9b94;
    FUN_ram_00009e68[param_1] = (code)0x0;
    *(undefined1 *)(param_1 + 0x9e69) = 0;
    *(undefined2 *)(param_1 + 0x9e6a) = 0;
    *(undefined1 *)(param_1 + 0x9e6c) = 1;
    *(undefined **)(param_1 + 0x9e64) = &DAT_ram_000d9bd4;
    *(undefined1 *)(param_1 + 0x9e70) = 0;
    *(undefined1 *)(param_1 + 0x9e71) = 0;
    *(undefined **)(param_1 + 0x9e64) = &DAT_ram_000d457c;
    *(undefined **)(param_1 + 0xa074) = &DAT_ram_000d4564;
    *(undefined **)(param_1 + 0xa074) = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0xa078) = 0;
    *(undefined1 *)(param_1 + 0xa079) = 0;
    *(undefined2 *)(param_1 + 0xa07a) = 0;
    *(undefined1 *)(param_1 + 0xa07c) = 1;
    *(undefined **)(param_1 + 0xa074) = &DAT_ram_000d9bd4;
    *(undefined1 *)(param_1 + 0xa080) = 0;
    *(undefined1 *)(param_1 + 0xa081) = 0;
    *(undefined **)(param_1 + 0xa074) = &DAT_ram_000d457c;
    *(undefined **)(param_1 + 0xa284) = &DAT_ram_000d4564;
    *(undefined **)(param_1 + 0xa284) = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0xa288) = 0;
    *(undefined1 *)(param_1 + 0xa289) = 0;
    *(undefined2 *)(param_1 + 0xa28a) = 0;
    *(undefined1 *)(param_1 + 0xa28c) = 1;
    *(undefined **)(param_1 + 0xa284) = &DAT_ram_000d9bd4;
    *(undefined1 *)(param_1 + 0xa290) = 0;
    *(undefined1 *)(param_1 + 0xa291) = 0;
    *(undefined **)(param_1 + 0xa284) = &DAT_ram_000d457c;
    *(undefined **)(param_1 + 0xa494) = &DAT_ram_000d4564;
    *(undefined **)(param_1 + 0xa494) = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0xa498) = 0;
    *(undefined1 *)(param_1 + 0xa499) = 0;
    *(undefined2 *)(param_1 + 0xa49a) = 0;
    *(undefined1 *)(param_1 + 0xa49c) = 1;
    *(undefined **)(param_1 + 0xa494) = &DAT_ram_000d9bd4;
    *(undefined1 *)(param_1 + 0xa4a0) = 0;
    *(undefined1 *)(param_1 + 0xa4a1) = 0;
    *(undefined **)(param_1 + 0xa494) = &DAT_ram_000d457c;
    *(undefined **)(param_1 + 0xa6a4) = &DAT_ram_000d4564;
    *(undefined **)(param_1 + 0xa6a4) = &DAT_ram_000d9b94;
    *(undefined1 *)(param_1 + 0xa6a8) = 0;
    *(undefined1 *)(param_1 + 0xa6a9) = 0;
    *(undefined2 *)(param_1 + 0xa6aa) = 0;
    *(undefined1 *)(param_1 + 0xa6ac) = 1;
    *(undefined **)(param_1 + 0xa6a4) = &DAT_ram_000d9bd4;
    *(undefined1 *)(param_1 + 0xa6b0) = 0;
    *(undefined1 *)(param_1 + 0xa6b1) = 0;
    *(undefined **)(param_1 + 0xa6a4) = &DAT_ram_000d457c;
    FUN_ram_000783c8(param_1 + 0xa8b4,4);
    *(undefined4 *)(param_1 + 0xac9c) = 0;
    *(undefined **)(param_1 + 0xaca4) = &DAT_ram_000d45bc;
    FUN_ram_000b61e4(param_1 + 0xaca0,1);
    *(undefined **)(param_1 + 0xaca4) = &DAT_ram_000d6228;
    *(undefined4 *)(param_1 + 0xaca8) = 1;
    uVar1 = 0;
    do {
      *(undefined4 *)(uVar1 * 4 + param_1 + 0x74) = 0;
      uVar1 = uVar1 + 1 & 0xff;
    } while (uVar1 < 2);
    *(int *)(param_1 + 0x74) = param_1 + 0x10a8;
    *(int *)(param_1 + 0x78) = param_1 + 0x1378;
    *(int *)(param_1 + 0x7c) = param_1 + 0x1648;
    *(int *)(param_1 + 0x80) = param_1 + 0x1750;
    *(int *)(param_1 + 0x2c4) = param_1 + 0x17f0;
    *(int *)(param_1 + 0x2c8) = param_1 + 0x1894;
    *(int *)(param_1 + 0x1e30) = param_1 + 0x1e04;
  }
  return param_1;
}


/* ---- disassembly ----
ram:00072542  add -0x10,sp
ram:00072544  st.w lp,0xc[sp]
ram:00072548  st.w r29,0x8[sp]
ram:0007254c  mov r6,r29
ram:0007254e  cmp r0,r29
ram:00072550  bne 0x00072566
ram:00072552  ori 0xacac,r0,r6
ram:00072556  jarl 0x000b6166,lp
ram:0007255a  mov r10,r11
ram:0007255c  mov r11,r29
ram:0007255e  cmp r0,r29
ram:00072560  bne 0x00072566
ram:00072562  jr 0x00073152
ram:00072566  LAB_ram_00072566: mov r29,r6
ram:00072568  mov 0x4,r7
ram:0007256a  mov 0xf,r8
ram:0007256c  jarl 0x00071c00,lp
ram:00072570  mov 0xd4b3c,r17
ram:00072576  st.w r17,0x70[r29]
ram:0007257a  movea 0x84,r29,r6
ram:0007257e  movea 0x1648,r29,r7
ram:00072582  st.w r0,0x0[sp]
ram:00072586  st.w r0,0x4[sp]
ram:0007258a  movea 0x3e8,r0,r8
ram:0007258e  mov 0x0,r9
ram:00072590  jarl 0x0007a9f0,lp
ram:00072594  movea 0x1a4,r29,r6
ram:00072598  movea 0x1750,r29,r7
ram:0007259c  st.w r0,0x0[sp]
ram:000725a0  st.w r0,0x4[sp]
ram:000725a4  movea 0x3e8,r0,r8
ram:000725a8  mov 0x0,r9
ram:000725aa  jarl 0x0007a9f0,lp
ram:000725ae  movea 0x2cc,r29,r6
ram:000725b2  mov 0x4,r7
ram:000725b4  jarl 0x000834a4,lp
ram:000725b8  st.b r0,0x808[r29]
ram:000725bc  st.b r0,0x809[r29]
ram:000725c0  st.b r0,0x80a[r29]
ram:000725c4  movea 0x80c,r29,r6
ram:000725c8  jarl 0x00084308,lp
ram:000725cc  movea 0xf80,r29,r6
ram:000725d0  st.w r0,0x0[sp]
ram:000725d4  st.w r0,0x4[sp]
ram:000725d8  mov 0x0,r7
ram:000725da  movea 0x3e8,r0,r8
ram:000725de  mov 0x0,r9
ram:000725e0  jarl 0x0007a9f0,lp
ram:000725e4  st.w r0,0x10a0[r29]
ram:000725e8  st.w r0,0x10a4[r29]
ram:000725ec  movea 0x10a8,r29,r6
ram:000725f0  mov 0x0,r7
ram:000725f2  jarl 0x00071dca,lp
ram:000725f6  movea 0x1378,r29,r6
ram:000725fa  mov 0x1,r7
ram:000725fc  jarl 0x00071dca,lp
ram:00072600  movea 0x1648,r29,r6
ram:00072604  movea 0x1f4,r0,r7
ram:00072608  jarl 0x000721dc,lp
ram:0007260c  movea 0x1750,r29,r6
ram:00072610  movea 0xc8,r0,r7
ram:00072614  jarl 0x00083b38,lp
ram:00072618  mov 0xd43e0,r16
ram:0007261e  st.w r16,0x1854[r29]
ram:00072622  movea 0x3e8,r0,r15
ram:00072626  st.h r15,0x17f2[r29]
ram:0007262a  mov 0x2,r14
ram:0007262c  st.w r14,0x17f8[r29]
ram:00072630  st.w r0,0x1814[r29]
ram:00072634  st.w r0,0x1818[r29]
ram:00072638  st.b r0,0x181c[r29]
ram:0007263c  st.w r0,0x1820[r29]
ram:00072640  mov 0xd45bc,r13
ram:00072646  st.w r13,0x1830[r29]
ram:0007264a  movea 0x182c,r29,r6
ram:0007264e  mov 0x1,r7
ram:00072650  jarl 0x000b61e4,lp
ram:00072654  mov 0xd6208,r12
ram:0007265a  st.w r12,0x1830[r29]
ram:0007265e  mov 0x5,r11
ram:00072660  st.w r11,0x1834[r29]
ram:00072664  mov 0xd45bc,r10
ram:0007266a  st.w r10,0x183c[r29]
ram:0007266e  movea 0x1838,r29,r6
ram:00072672  mov 0x1,r7
ram:00072674  jarl 0x000b61e4,lp
ram:00072678  mov 0xd6228,r17
ram:0007267e  st.w r17,0x183c[r29]
ram:00072682  st.w r0,0x1840[r29]
ram:00072686  st.w r0,0x1844[r29]
ram:0007268a  st.w r0,0x1848[r29]
ram:0007268e  st.w r0,0x184c[r29]
ram:00072692  st.w r0,0x1850[r29]
ram:00072696  mov 0xd5a44,r16
ram:0007269c  st.w r16,0x1854[r29]
ram:000726a0  st.b r0,0x1858[r29]
ram:000726a4  st.b r0,0x1859[r29]
ram:000726a8  st.w r0,0x185c[r29]
ram:000726ac  movea 0xa0,r0,r15
ram:000726b0  st.h r15,0x1860[r29]
ram:000726b4  movea 0x28,r0,r14
ram:000726b8  st.h r14,0x1862[r29]
ram:000726bc  st.b r0,0x1864[r29]
ram:000726c0  st.b r0,0x1865[r29]
ram:000726c4  st.b r0,0x1866[r29]
ram:000726c8  mov 0x0,r13
ram:000726ca  st.w r13,0x1868[r29]
ram:000726ce  st.b r0,0x186c[r29]
ram:000726d2  st.b r0,0x186d[r29]
ram:000726d6  st.b r0,0x186e[r29]
ram:000726da  mov 0x1,r12
ram:000726dc  st.b r12,0x186f[r29]
ram:000726e0  mov 0x1,r11
ram:000726e2  st.b r11,0x1870[r29]
ram:000726e6  st.b r0,0x1871[r29]
ram:000726ea  st.b r0,0x1872[r29]
ram:000726ee  st.h r0,0x1874[r29]
ram:000726f2  mov 0xd45bc,r10
ram:000726f8  st.w r10,0x187c[r29]
ram:000726fc  movea 0x1878,r29,r6
ram:00072700  mov 0x1,r7
ram:00072702  jarl 0x000b61e4,lp
ram:00072706  mov 0xd6248,r17
ram:0007270c  st.w r17,0x187c[r29]
ram:00072710  mov 0xd45bc,r16
ram:00072716  st.w r16,0x1884[r29]
ram:0007271a  movea 0x1880,r29,r6
ram:0007271e  mov 0x1,r7
ram:00072720  jarl 0x000b61e4,lp
ram:00072724  mov 0xd62a8,r15
ram:0007272a  st.w r15,0x1884[r29]
ram:0007272e  mov 0xd45dc,r14
ram:00072734  st.w r14,0x1888[r29]
ram:00072738  mov 0xd45bc,r13
ram:0007273e  st.w r13,0x1890[r29]
ram:00072742  movea 0x188c,r29,r6
ram:00072746  mov 0x1,r7
ram:00072748  jarl 0x000b61e4,lp
ram:0007274c  mov 0xd62c8,r12
ram:00072752  st.w r12,0x1890[r29]
ram:00072756  mov 0xd43e0,r11
ram:0007275c  st.w r11,0x18f8[r29]
ram:00072760  movea 0x1f4,r0,r10
ram:00072764  st.h r10,0x1896[r29]
ram:00072768  mov 0x3,r17
ram:0007276a  st.w r17,0x189c[r29]
ram:0007276e  st.w r0,0x18b8[r29]
ram:00072772  st.w r0,0x18bc[r29]
ram:00072776  st.b r0,0x18c0[r29]
ram:0007277a  st.w r0,0x18c4[r29]
ram:0007277e  mov 0xd45bc,r16
ram:00072784  st.w r16,0x18d4[r29]
ram:00072788  movea 0x18d0,r29,r6
ram:0007278c  mov 0x1,r7
ram:0007278e  jarl 0x000b61e4,lp
ram:00072792  mov 0xd6208,r15
ram:00072798  st.w r15,0x18d4[r29]
ram:0007279c  mov 0x6,r14
ram:0007279e  st.w r14,0x18d8[r29]
ram:000727a2  mov 0xd45bc,r13
ram:000727a8  st.w r13,0x18e0[r29]
ram:000727ac  movea 0x18dc,r29,r6
ram:000727b0  mov 0x1,r7
ram:000727b2  jarl 0x000b61e4,lp
ram:000727b6  mov 0xd6228,r12
ram:000727bc  st.w r12,0x18e0[r29]
ram:000727c0  st.w r0,0x18e4[r29]
ram:000727c4  st.w r0,0x18e8[r29]
ram:000727c8  st.w r0,0x18ec[r29]
ram:000727cc  st.w r0,0x18f0[r29]
ram:000727d0  st.w r0,0x18f4[r29]
ram:000727d4  mov 0xd7c4c,r11
ram:000727da  st.w r11,0x18f8[r29]
ram:000727de  mov 0xd45bc,r10
ram:000727e4  st.w r10,0x1900[r29]
ram:000727e8  movea 0x18fc,r29,r6
ram:000727ec  mov 0x1,r7
ram:000727ee  jarl 0x000b61e4,lp
ram:000727f2  mov 0xd6248,r17
ram:000727f8  st.w r17,0x1900[r29]
ram:000727fc  mov 0xd45bc,r16
ram:00072802  st.w r16,0x1d0c[r29]
ram:00072806  movea 0x1d08,r29,r6
ram:0007280a  mov 0x1,r7
ram:0007280c  jarl 0x000b61e4,lp
ram:00072810  mov 0xd62e8,r15
ram:00072816  st.w r15,0x1d0c[r29]
ram:0007281a  movea 0x1d60,r29,r6
ram:0007281e  mov 0x71d3e,r9
ram:00072824  mov 0x3,r7
ram:00072826  movea 0x18,r0,r8
ram:0007282a  jarl 0x000b5dd8,lp
ram:0007282e  movea 0x1e04,r29,r6
ram:00072832  jarl 0x00072414,lp
ram:00072836  movea 0x14,r0,r14
ram:0007283a  st.b r14,0x1e34[r29]
ram:0007283e  movea 0x1e38,r29,r6
ram:00072842  jarl 0x0007b534,lp
ram:00072846  movea 0x489c,r29,r6
ram:0007284a  mov 0x1,r7
ram:0007284c  jarl 0x0007cd78,lp
ram:00072850  mov 0xd6634,r13
ram:00072856  st.w r13,0x489c[r29]
ram:0007285a  movea 0x5424,r29,r6
ram:0007285e  mov 0x0,r7
ram:00072860  jarl 0x0007cd78,lp
ram:00072864  mov 0xd6784,r12
ram:0007286a  st.w r12,0x5424[r29]
ram:0007286e  movea 0x5fac,r29,r6
ram:00072872  mov 0x2,r7
ram:00072874  jarl 0x0007cd78,lp
ram:00072878  mov 0xd6ba0,r11
ram:0007287e  st.w r11,0x5fac[r29]
ram:00072882  movea 0x6b34,r29,r6
ram:00072886  mov 0x3,r7
ram:00072888  jarl 0x0007cd78,lp
ram:0007288c  mov 0xd6a48,r10
ram:00072892  st.w r10,0x6b34[r29]
ram:00072896  movea 0x76bc,r29,r6
ram:0007289a  jarl 0x000724c6,lp
ram:0007289e  movhi 0x1,r29,r6
ram:000728a2  movea -0x7db4,r6,r6
ram:000728a6  mov 0x4,r7
ram:000728a8  jarl 0x0007cd78,lp
ram:000728ac  mov 0xd68ec,r17
ram:000728b2  movhi 0x1,r29,r18
ram:000728b6  movea -0x7db4,r18,r18
ram:000728ba  st.w r17,0x0[r18]
ram:000728be  movhi 0x1,r29,r18
ram:000728c2  movea -0x722c,r18,r18
ram:000728c6  st.b r0,0x0[r18]
ram:000728ca  movhi 0x1,r29,r18
ram:000728ce  movea -0x722b,r18,r18
ram:000728d2  st.b r0,0x0[r18]
ram:000728d6  movhi 0x1,r29,r18
ram:000728da  movea -0x7228,r18,r18
ram:000728de  st.w r0,0x0[r18]
ram:000728e2  movhi 0x1,r29,r18
ram:000728e6  movea -0x7224,r18,r18
ram:000728ea  st.w r0,0x0[r18]
ram:000728ee  mov 0x4,r16
ram:000728f0  movhi 0x1,r29,r18
ram:000728f4  movea -0x7220,r18,r18
ram:000728f8  st.w r16,0x0[r18]
ram:000728fc  mov 0xd4564,r15
ram:00072902  movhi 0x1,r29,r18
ram:00072906  movea -0x721c,r18,r18
ram:0007290a  st.w r15,0x0[r18]
ram:0007290e  mov 0xd9b94,r14
ram:00072914  movhi 0x1,r29,r18
ram:00072918  movea -0x721c,r18,r18
ram:0007291c  st.w r14,0x0[r18]
ram:00072920  movhi 0x1,r29,r18
ram:00072924  movea -0x7218,r18,r18
ram:00072928  st.b r0,0x0[r18]
ram:0007292c  movhi 0x1,r29,r18
ram:00072930  movea -0x7217,r18,r18
ram:00072934  st.b r0,0x0[r18]
ram:00072938  movhi 0x1,r29,r18
ram:0007293c  movea -0x7216,r18,r18
ram:00072940  st.h r0,0x0[r18]
ram:00072944  mov 0x1,r13
ram:00072946  movhi 0x1,r29,r18
ram:0007294a  movea -0x7214,r18,r18
ram:0007294e  st.b r13,0x0[r18]
ram:00072952  mov 0xd9bd4,r12
ram:00072958  movhi 0x1,r29,r18
ram:0007295c  movea -0x721c,r18,r18
ram:00072960  st.w r12,0x0[r18]
ram:00072964  movhi 0x1,r29,r18
ram:00072968  movea -0x7210,r18,r18
ram:0007296c  st.b r0,0x0[r18]
ram:00072970  movhi 0x1,r29,r10
ram:00072974  movea -0x7210,r10,r10
ram:00072978  addi 0x1,r10,r11
ram:0007297c  st.b r0,0x0[r11]
ram:00072980  mov 0xd457c,r17
ram:00072986  movhi 0x1,r29,r18
ram:0007298a  movea -0x721c,r18,r18
ram:0007298e  st.w r17,0x0[r18]
ram:00072992  mov 0xd4564,r16
ram:00072998  movhi 0x1,r29,r18
ram:0007299c  movea -0x700c,r18,r18
ram:000729a0  st.w r16,0x0[r18]
ram:000729a4  mov 0xd9b94,r15
ram:000729aa  movhi 0x1,r29,r18
ram:000729ae  movea -0x700c,r18,r18
ram:000729b2  st.w r15,0x0[r18]
ram:000729b6  movhi 0x1,r29,r18
ram:000729ba  movea -0x7008,r18,r18
ram:000729be  st.b r0,0x0[r18]
ram:000729c2  movhi 0x1,r29,r18
ram:000729c6  movea -0x7007,r18,r18
ram:000729ca  st.b r0,0x0[r18]
ram:000729ce  movhi 0x1,r29,r18
ram:000729d2  movea -0x7006,r18,r18
ram:000729d6  st.h r0,0x0[r18]
ram:000729da  mov 0x1,r14
ram:000729dc  movhi 0x1,r29,r18
ram:000729e0  movea -0x7004,r18,r18
ram:000729e4  st.b r14,0x0[r18]
ram:000729e8  mov 0xd9bd4,r13
ram:000729ee  movhi 0x1,r29,r18
ram:000729f2  movea -0x700c,r18,r18
ram:000729f6  st.w r13,0x0[r18]
ram:000729fa  movhi 0x1,r29,r18
ram:000729fe  movea -0x7000,r18,r18
ram:00072a02  st.b r0,0x0[r18]
ram:00072a06  movhi 0x1,r29,r11
ram:00072a0a  movea -0x7000,r11,r11
ram:00072a0e  addi 0x1,r11,r12
ram:00072a12  st.b r0,0x0[r12]
ram:00072a16  mov 0xd457c,r10
ram:00072a1c  movhi 0x1,r29,r18
ram:00072a20  movea -0x700c,r18,r18
ram:00072a24  st.w r10,0x0[r18]
ram:00072a28  mov 0xd4564,r17
ram:00072a2e  movhi 0x1,r29,r18
ram:00072a32  movea -0x6dfc,r18,r18
ram:00072a36  st.w r17,0x0[r18]
ram:00072a3a  mov 0xd9b94,r16
ram:00072a40  movhi 0x1,r29,r18
ram:00072a44  movea -0x6dfc,r18,r18
ram:00072a48  st.w r16,0x0[r18]
ram:00072a4c  movhi 0x1,r29,r18
ram:00072a50  movea -0x6df8,r18,r18
ram:00072a54  st.b r0,0x0[r18]
ram:00072a58  movhi 0x1,r29,r18
ram:00072a5c  movea -0x6df7,r18,r18
ram:00072a60  st.b r0,0x0[r18]
ram:00072a64  movhi 0x1,r29,r18
ram:00072a68  movea -0x6df6,r18,r18
ram:00072a6c  st.h r0,0x0[r18]
ram:00072a70  mov 0x1,r15
ram:00072a72  movhi 0x1,r29,r18
ram:00072a76  movea -0x6df4,r18,r18
ram:00072a7a  st.b r15,0x0[r18]
ram:00072a7e  mov 0xd9bd4,r14
ram:00072a84  movhi 0x1,r29,r18
ram:00072a88  movea -0x6dfc,r18,r18
ram:00072a8c  st.w r14,0x0[r18]
ram:00072a90  movhi 0x1,r29,r18
ram:00072a94  movea -0x6df0,r18,r18
ram:00072a98  st.b r0,0x0[r18]
ram:00072a9c  movhi 0x1,r29,r12
ram:00072aa0  movea -0x6df0,r12,r12
ram:00072aa4  addi 0x1,r12,r13
ram:00072aa8  st.b r0,0x0[r13]
ram:00072aac  mov 0xd457c,r11
ram:00072ab2  movhi 0x1,r29,r18
ram:00072ab6  movea -0x6dfc,r18,r18
ram:00072aba  st.w r11,0x0[r18]
ram:00072abe  mov 0xd4564,r10
ram:00072ac4  movhi 0x1,r29,r18
ram:00072ac8  movea -0x6bec,r18,r18
ram:00072acc  st.w r10,0x0[r18]
ram:00072ad0  mov 0xd9b94,r17
ram:00072ad6  movhi 0x1,r29,r18
ram:00072ada  movea -0x6bec,r18,r18
ram:00072ade  st.w r17,0x0[r18]
ram:00072ae2  movhi 0x1,r29,r18
ram:00072ae6  movea -0x6be8,r18,r18
ram:00072aea  st.b r0,0x0[r18]
ram:00072aee  movhi 0x1,r29,r18
ram:00072af2  movea -0x6be7,r18,r18
ram:00072af6  st.b r0,0x0[r18]
ram:00072afa  movhi 0x1,r29,r18
ram:00072afe  movea -0x6be6,r18,r18
ram:00072b02  st.h r0,0x0[r18]
ram:00072b06  mov 0x1,r16
ram:00072b08  movhi 0x1,r29,r18
ram:00072b0c  movea -0x6be4,r18,r18
ram:00072b10  st.b r16,0x0[r18]
ram:00072b14  mov 0xd9bd4,r15
ram:00072b1a  movhi 0x1,r29,r18
ram:00072b1e  movea -0x6bec,r18,r18
ram:00072b22  st.w r15,0x0[r18]
ram:00072b26  movhi 0x1,r29,r18
ram:00072b2a  movea -0x6be0,r18,r18
ram:00072b2e  st.b r0,0x0[r18]
ram:00072b32  movhi 0x1,r29,r13
ram:00072b36  movea -0x6be0,r13,r13
ram:00072b3a  addi 0x1,r13,r14
ram:00072b3e  st.b r0,0x0[r14]
ram:00072b42  mov 0xd457c,r12
ram:00072b48  movhi 0x1,r29,r18
ram:00072b4c  movea -0x6bec,r18,r18
ram:00072b50  st.w r12,0x0[r18]
ram:00072b54  mov 0xd4564,r11
ram:00072b5a  movhi 0x1,r29,r18
ram:00072b5e  movea -0x69dc,r18,r18
ram:00072b62  st.w r11,0x0[r18]
ram:00072b66  mov 0xd9b94,r10
ram:00072b6c  movhi 0x1,r29,r18
ram:00072b70  movea -0x69dc,r18,r18
ram:00072b74  st.w r10,0x0[r18]
ram:00072b78  movhi 0x1,r29,r18
ram:00072b7c  movea -0x69d8,r18,r18
ram:00072b80  st.b r0,0x0[r18]
ram:00072b84  movhi 0x1,r29,r18
ram:00072b88  movea -0x69d7,r18,r18
ram:00072b8c  st.b r0,0x0[r18]
ram:00072b90  movhi 0x1,r29,r18
ram:00072b94  movea -0x69d6,r18,r18
ram:00072b98  st.h r0,0x0[r18]
ram:00072b9c  mov 0x1,r17
ram:00072b9e  movhi 0x1,r29,r18
ram:00072ba2  movea -0x69d4,r18,r18
ram:00072ba6  st.b r17,0x0[r18]
ram:00072baa  mov 0xd9bd4,r16
ram:00072bb0  movhi 0x1,r29,r18
ram:00072bb4  movea -0x69dc,r18,r18
ram:00072bb8  st.w r16,0x0[r18]
ram:00072bbc  movhi 0x1,r29,r18
ram:00072bc0  movea -0x69d0,r18,r18
ram:00072bc4  st.b r0,0x0[r18]
ram:00072bc8  movhi 0x1,r29,r14
ram:00072bcc  movea -0x69d0,r14,r14
ram:00072bd0  addi 0x1,r14,r15
ram:00072bd4  st.b r0,0x0[r15]
ram:00072bd8  mov 0xd457c,r13
ram:00072bde  movhi 0x1,r29,r18
ram:00072be2  movea -0x69dc,r18,r18
ram:00072be6  st.w r13,0x0[r18]
ram:00072bea  mov 0xd4564,r12
ram:00072bf0  movhi 0x1,r29,r18
ram:00072bf4  movea -0x67cc,r18,r18
ram:00072bf8  st.w r12,0x0[r18]
ram:00072bfc  mov 0xd9b94,r11
ram:00072c02  movhi 0x1,r29,r18
ram:00072c06  movea -0x67cc,r18,r18
ram:00072c0a  st.w r11,0x0[r18]
ram:00072c0e  movhi 0x1,r29,r18
ram:00072c12  movea -0x67c8,r18,r18
ram:00072c16  st.b r0,0x0[r18]
ram:00072c1a  movhi 0x1,r29,r18
ram:00072c1e  movea -0x67c7,r18,r18
ram:00072c22  st.b r0,0x0[r18]
ram:00072c26  movhi 0x1,r29,r18
ram:00072c2a  movea -0x67c6,r18,r18
ram:00072c2e  st.h r0,0x0[r18]
ram:00072c32  mov 0x1,r10
ram:00072c34  movhi 0x1,r29,r18
ram:00072c38  movea -0x67c4,r18,r18
ram:00072c3c  st.b r10,0x0[r18]
ram:00072c40  mov 0xd9bd4,r17
ram:00072c46  movhi 0x1,r29,r18
ram:00072c4a  movea -0x67cc,r18,r18
ram:00072c4e  st.w r17,0x0[r18]
ram:00072c52  movhi 0x1,r29,r18
ram:00072c56  movea -0x67c0,r18,r18
ram:00072c5a  st.b r0,0x0[r18]
ram:00072c5e  movhi 0x1,r29,r15
ram:00072c62  movea -0x67c0,r15,r15
ram:00072c66  addi 0x1,r15,r16
ram:00072c6a  st.b r0,0x0[r16]
ram:00072c6e  mov 0xd457c,r14
ram:00072c74  movhi 0x1,r29,r18
ram:00072c78  movea -0x67cc,r18,r18
ram:00072c7c  st.w r14,0x0[r18]
ram:00072c80  mov 0xd4564,r13
ram:00072c86  movhi 0x1,r29,r18
ram:00072c8a  movea -0x65bc,r18,r18
ram:00072c8e  st.w r13,0x0[r18]
ram:00072c92  mov 0xd9b94,r12
ram:00072c98  movhi 0x1,r29,r18
ram:00072c9c  movea -0x65bc,r18,r18
ram:00072ca0  st.w r12,0x0[r18]
ram:00072ca4  movhi 0x1,r29,r18
ram:00072ca8  movea -0x65b8,r18,r18
ram:00072cac  st.b r0,0x0[r18]
ram:00072cb0  movhi 0x1,r29,r18
ram:00072cb4  movea -0x65b7,r18,r18
ram:00072cb8  st.b r0,0x0[r18]
ram:00072cbc  movhi 0x1,r29,r18
ram:00072cc0  movea -0x65b6,r18,r18
ram:00072cc4  st.h r0,0x0[r18]
ram:00072cc8  mov 0x1,r11
ram:00072cca  movhi 0x1,r29,r18
ram:00072cce  movea -0x65b4,r18,r18
ram:00072cd2  st.b r11,0x0[r18]
ram:00072cd6  mov 0xd9bd4,r10
ram:00072cdc  movhi 0x1,r29,r18
ram:00072ce0  movea -0x65bc,r18,r18
ram:00072ce4  st.w r10,0x0[r18]
ram:00072ce8  movhi 0x1,r29,r18
ram:00072cec  movea -0x65b0,r18,r18
ram:00072cf0  st.b r0,0x0[r18]
ram:00072cf4  movhi 0x1,r29,r16
ram:00072cf8  movea -0x65b0,r16,r16
ram:00072cfc  addi 0x1,r16,r17
ram:00072d00  st.b r0,0x0[r17]
ram:00072d04  mov 0xd457c,r15
ram:00072d0a  movhi 0x1,r29,r18
ram:00072d0e  movea -0x65bc,r18,r18
ram:00072d12  st.w r15,0x0[r18]
ram:00072d16  mov 0xd4564,r14
ram:00072d1c  movhi 0x1,r29,r18
ram:00072d20  movea -0x63ac,r18,r18
ram:00072d24  st.w r14,0x0[r18]
ram:00072d28  mov 0xd9b94,r13
ram:00072d2e  movhi 0x1,r29,r18
ram:00072d32  movea -0x63ac,r18,r18
ram:00072d36  st.w r13,0x0[r18]
ram:00072d3a  movhi 0x1,r29,r18
ram:00072d3e  movea -0x63a8,r18,r18
ram:00072d42  st.b r0,0x0[r18]
ram:00072d46  movhi 0x1,r29,r18
ram:00072d4a  movea -0x63a7,r18,r18
ram:00072d4e  st.b r0,0x0[r18]
ram:00072d52  movhi 0x1,r29,r18
ram:00072d56  movea -0x63a6,r18,r18
ram:00072d5a  st.h r0,0x0[r18]
ram:00072d5e  mov 0x1,r12
ram:00072d60  movhi 0x1,r29,r18
ram:00072d64  movea -0x63a4,r18,r18
ram:00072d68  st.b r12,0x0[r18]
ram:00072d6c  mov 0xd9bd4,r11
ram:00072d72  movhi 0x1,r29,r18
ram:00072d76  movea -0x63ac,r18,r18
ram:00072d7a  st.w r11,0x0[r18]
ram:00072d7e  movhi 0x1,r29,r18
ram:00072d82  movea -0x63a0,r18,r18
ram:00072d86  st.b r0,0x0[r18]
ram:00072d8a  movhi 0x1,r29,r17
ram:00072d8e  movea -0x63a0,r17,r17
ram:00072d92  addi 0x1,r17,r10
ram:00072d96  st.b r0,0x0[r10]
ram:00072d9a  mov 0xd457c,r16
ram:00072da0  movhi 0x1,r29,r18
ram:00072da4  movea -0x63ac,r18,r18
ram:00072da8  st.w r16,0x0[r18]
ram:00072dac  mov 0xd4564,r15
ram:00072db2  movhi 0x1,r29,r18
ram:00072db6  movea -0x619c,r18,r18
ram:00072dba  st.w r15,0x0[r18]
ram:00072dbe  mov 0xd9b94,r14
ram:00072dc4  movhi 0x1,r29,r18
ram:00072dc8  movea -0x619c,r18,r18
ram:00072dcc  st.w r14,0x0[r18]
ram:00072dd0  movhi 0x1,r29,r18
ram:00072dd4  movea -0x6198,r18,r18
ram:00072dd8  st.b r0,0x0[r18]
ram:00072ddc  movhi 0x1,r29,r18
ram:00072de0  movea -0x6197,r18,r18
ram:00072de4  st.b r0,0x0[r18]
ram:00072de8  movhi 0x1,r29,r18
ram:00072dec  movea -0x6196,r18,r18
ram:00072df0  st.h r0,0x0[r18]
ram:00072df4  mov 0x1,r13
ram:00072df6  movhi 0x1,r29,r18
ram:00072dfa  movea -0x6194,r18,r18
ram:00072dfe  st.b r13,0x0[r18]
ram:00072e02  mov 0xd9bd4,r12
ram:00072e08  movhi 0x1,r29,r18
ram:00072e0c  movea -0x619c,r18,r18
ram:00072e10  st.w r12,0x0[r18]
ram:00072e14  movhi 0x1,r29,r18
ram:00072e18  movea -0x6190,r18,r18
ram:00072e1c  st.b r0,0x0[r18]
ram:00072e20  movhi 0x1,r29,r10
ram:00072e24  movea -0x6190,r10,r10
ram:00072e28  addi 0x1,r10,r11
ram:00072e2c  st.b r0,0x0[r11]
ram:00072e30  mov 0xd457c,r17
ram:00072e36  movhi 0x1,r29,r18
ram:00072e3a  movea -0x619c,r18,r18
ram:00072e3e  st.w r17,0x0[r18]
ram:00072e42  mov 0xd4564,r16
ram:00072e48  movhi 0x1,r29,r18
ram:00072e4c  movea -0x5f8c,r18,r18
ram:00072e50  st.w r16,0x0[r18]
ram:00072e54  mov 0xd9b94,r15
ram:00072e5a  movhi 0x1,r29,r18
ram:00072e5e  movea -0x5f8c,r18,r18
ram:00072e62  st.w r15,0x0[r18]
ram:00072e66  movhi 0x1,r29,r18
ram:00072e6a  movea -0x5f88,r18,r18
ram:00072e6e  st.b r0,0x0[r18]
ram:00072e72  movhi 0x1,r29,r18
ram:00072e76  movea -0x5f87,r18,r18
ram:00072e7a  st.b r0,0x0[r18]
ram:00072e7e  movhi 0x1,r29,r18
ram:00072e82  movea -0x5f86,r18,r18
ram:00072e86  st.h r0,0x0[r18]
ram:00072e8a  mov 0x1,r14
ram:00072e8c  movhi 0x1,r29,r18
ram:00072e90  movea -0x5f84,r18,r18
ram:00072e94  st.b r14,0x0[r18]
ram:00072e98  mov 0xd9bd4,r13
ram:00072e9e  movhi 0x1,r29,r18
ram:00072ea2  movea -0x5f8c,r18,r18
ram:00072ea6  st.w r13,0x0[r18]
ram:00072eaa  movhi 0x1,r29,r18
ram:00072eae  movea -0x5f80,r18,r18
ram:00072eb2  st.b r0,0x0[r18]
ram:00072eb6  movhi 0x1,r29,r11
ram:00072eba  movea -0x5f80,r11,r11
ram:00072ebe  addi 0x1,r11,r12
ram:00072ec2  st.b r0,0x0[r12]
ram:00072ec6  mov 0xd457c,r10
ram:00072ecc  movhi 0x1,r29,r18
ram:00072ed0  movea -0x5f8c,r18,r18
ram:00072ed4  st.w r10,0x0[r18]
ram:00072ed8  mov 0xd4564,r17
ram:00072ede  movhi 0x1,r29,r18
ram:00072ee2  movea -0x5d7c,r18,r18
ram:00072ee6  st.w r17,0x0[r18]
ram:00072eea  mov 0xd9b94,r16
ram:00072ef0  movhi 0x1,r29,r18
ram:00072ef4  movea -0x5d7c,r18,r18
ram:00072ef8  st.w r16,0x0[r18]
ram:00072efc  movhi 0x1,r29,r18
ram:00072f00  movea -0x5d78,r18,r18
ram:00072f04  st.b r0,0x0[r18]
ram:00072f08  movhi 0x1,r29,r18
ram:00072f0c  movea -0x5d77,r18,r18
ram:00072f10  st.b r0,0x0[r18]
ram:00072f14  movhi 0x1,r29,r18
ram:00072f18  movea -0x5d76,r18,r18
ram:00072f1c  st.h r0,0x0[r18]
ram:00072f20  mov 0x1,r15
ram:00072f22  movhi 0x1,r29,r18
ram:00072f26  movea -0x5d74,r18,r18
ram:00072f2a  st.b r15,0x0[r18]
ram:00072f2e  mov 0xd9bd4,r14
ram:00072f34  movhi 0x1,r29,r18
ram:00072f38  movea -0x5d7c,r18,r18
ram:00072f3c  st.w r14,0x0[r18]
ram:00072f40  movhi 0x1,r29,r18
ram:00072f44  movea -0x5d70,r18,r18
ram:00072f48  st.b r0,0x0[r18]
ram:00072f4c  movhi 0x1,r29,r12
ram:00072f50  movea -0x5d70,r12,r12
ram:00072f54  addi 0x1,r12,r13
ram:00072f58  st.b r0,0x0[r13]
ram:00072f5c  mov 0xd457c,r11
ram:00072f62  movhi 0x1,r29,r18
ram:00072f66  movea -0x5d7c,r18,r18
ram:00072f6a  st.w r11,0x0[r18]
ram:00072f6e  mov 0xd4564,r10
ram:00072f74  movhi 0x1,r29,r18
ram:00072f78  movea -0x5b6c,r18,r18
ram:00072f7c  st.w r10,0x0[r18]
ram:00072f80  mov 0xd9b94,r17
ram:00072f86  movhi 0x1,r29,r18
ram:00072f8a  movea -0x5b6c,r18,r18
ram:00072f8e  st.w r17,0x0[r18]
ram:00072f92  movhi 0x1,r29,r18
ram:00072f96  movea -0x5b68,r18,r18
ram:00072f9a  st.b r0,0x0[r18]
ram:00072f9e  movhi 0x1,r29,r18
ram:00072fa2  movea -0x5b67,r18,r18
ram:00072fa6  st.b r0,0x0[r18]
ram:00072faa  movhi 0x1,r29,r18
ram:00072fae  movea -0x5b66,r18,r18
ram:00072fb2  st.h r0,0x0[r18]
ram:00072fb6  mov 0x1,r16
ram:00072fb8  movhi 0x1,r29,r18
ram:00072fbc  movea -0x5b64,r18,r18
ram:00072fc0  st.b r16,0x0[r18]
ram:00072fc4  mov 0xd9bd4,r15
ram:00072fca  movhi 0x1,r29,r18
ram:00072fce  movea -0x5b6c,r18,r18
ram:00072fd2  st.w r15,0x0[r18]
ram:00072fd6  movhi 0x1,r29,r18
ram:00072fda  movea -0x5b60,r18,r18
ram:00072fde  st.b r0,0x0[r18]
ram:00072fe2  movhi 0x1,r29,r13
ram:00072fe6  movea -0x5b60,r13,r13
ram:00072fea  addi 0x1,r13,r14
ram:00072fee  st.b r0,0x0[r14]
ram:00072ff2  mov 0xd457c,r12
ram:00072ff8  movhi 0x1,r29,r18
ram:00072ffc  movea -0x5b6c,r18,r18
ram:00073000  st.w r12,0x0[r18]
ram:00073004  mov 0xd4564,r11
ram:0007300a  movhi 0x1,r29,r18
ram:0007300e  movea -0x595c,r18,r18
ram:00073012  st.w r11,0x0[r18]
ram:00073016  mov 0xd9b94,r10
ram:0007301c  movhi 0x1,r29,r18
ram:00073020  movea -0x595c,r18,r18
ram:00073024  st.w r10,0x0[r18]
ram:00073028  movhi 0x1,r29,r18
ram:0007302c  movea -0x5958,r18,r18
ram:00073030  st.b r0,0x0[r18]
ram:00073034  movhi 0x1,r29,r18
ram:00073038  movea -0x5957,r18,r18
ram:0007303c  st.b r0,0x0[r18]
ram:00073040  movhi 0x1,r29,r18
ram:00073044  movea -0x5956,r18,r18
ram:00073048  st.h r0,0x0[r18]
ram:0007304c  mov 0x1,r17
ram:0007304e  movhi 0x1,r29,r18
ram:00073052  movea -0x5954,r18,r18
ram:00073056  st.b r17,0x0[r18]
ram:0007305a  mov 0xd9bd4,r16
ram:00073060  movhi 0x1,r29,r18
ram:00073064  movea -0x595c,r18,r18
ram:00073068  st.w r16,0x0[r18]
ram:0007306c  movhi 0x1,r29,r18
ram:00073070  movea -0x5950,r18,r18
ram:00073074  st.b r0,0x0[r18]
ram:00073078  movhi 0x1,r29,r14
ram:0007307c  movea -0x5950,r14,r14
ram:00073080  addi 0x1,r14,r15
ram:00073084  st.b r0,0x0[r15]
ram:00073088  mov 0xd457c,r13
ram:0007308e  movhi 0x1,r29,r18
ram:00073092  movea -0x595c,r18,r18
ram:00073096  st.w r13,0x0[r18]
ram:0007309a  movhi 0x1,r29,r6
ram:0007309e  movea -0x574c,r6,r6
ram:000730a2  mov 0x4,r7
ram:000730a4  jarl 0x000783c8,lp
ram:000730a8  movhi 0x1,r29,r18
ram:000730ac  movea -0x5364,r18,r18
ram:000730b0  st.w r0,0x0[r18]
ram:000730b4  mov 0xd45bc,r12
ram:000730ba  movhi 0x1,r29,r18
ram:000730be  movea -0x535c,r18,r18
ram:000730c2  st.w r12,0x0[r18]
ram:000730c6  movhi 0x1,r29,r6
ram:000730ca  movea -0x5360,r6,r6
ram:000730ce  mov 0x1,r7
ram:000730d0  jarl 0x000b61e4,lp
ram:000730d4  mov 0xd6228,r11
ram:000730da  movhi 0x1,r29,r18
ram:000730de  movea -0x535c,r18,r18
ram:000730e2  st.w r11,0x0[r18]
ram:000730e6  mov 0x1,r10
ram:000730e8  movhi 0x1,r29,r18
ram:000730ec  movea -0x5358,r18,r18
ram:000730f0  st.w r10,0x0[r18]
ram:000730f4  mov 0x0,r11
ram:000730f6  LAB_ram_000730f6: mov r11,r16
ram:000730f8  shl 0x2,r16
ram:000730fa  mov r16,r17
ram:000730fc  movea 0x74,r29,r14
ram:00073100  mov r17,r15
ram:00073102  add r14,r15
ram:00073104  st.w r0,0x0[r15]
ram:00073108  add 0x1,r11
ram:0007310a  zxb r11
ram:0007310c  mov r11,r13
ram:0007310e  cmp 0x2,r13
ram:00073110  bc 0x000730f6
ram:00073112  movea 0x10a8,r29,r12
ram:00073116  st.w r12,0x74[r29]
ram:0007311a  movea 0x74,r29,r10
ram:0007311e  addi 0x4,r10,r11
ram:00073122  movea 0x1378,r29,r17
ram:00073126  st.w r17,0x0[r11]
ram:0007312a  movea 0x1648,r29,r16
ram:0007312e  st.w r16,0x7c[r29]
ram:00073132  movea 0x1750,r29,r15
ram:00073136  st.w r15,0x80[r29]
ram:0007313a  movea 0x17f0,r29,r14
ram:0007313e  st.w r14,0x2c4[r29]
ram:00073142  movea 0x1894,r29,r13
ram:00073146  st.w r13,0x2c8[r29]
ram:0007314a  movea 0x1e04,r29,r12
ram:0007314e  st.w r12,0x1e30[r29]
ram:00073152  LAB_ram_00073152: mov r29,r11
ram:00073154  mov r11,r10
ram:00073156  ld.w 0xc[sp],lp
ram:0007315a  ld.w 0x8[sp],r29
ram:0007315e  addi 0x10,sp,sp
ram:00073162  jmp [lp]
*/
