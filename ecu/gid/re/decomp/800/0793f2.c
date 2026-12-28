// FUN_ram_000793f2 @ ram:000793f2  (1444 bytes)

undefined4 * FUN_ram_000793f2(undefined4 *param_1,int param_2)

{
  int iVar1;
  undefined4 uVar2;
  
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b52a6(0xae8), param_1 != (undefined4 *)0x0)) {
    *param_1 = &DAT_ram_000d4cb0;
    *param_1 = &DAT_ram_000d8b64;
    param_1[1] = 0;
    *(undefined1 *)(param_1 + 2) = 0;
    *(undefined1 *)((int)param_1 + 9) = 1;
    *(undefined1 *)((int)param_1 + 10) = 0;
    *(undefined1 *)((int)param_1 + 0xb) = 0;
    *(undefined1 *)(param_1 + 3) = 0;
    *(undefined1 *)((int)param_1 + 0xd) = 0;
    *(undefined1 *)((int)param_1 + 0xe) = 0;
    *(undefined2 *)(param_1 + 4) = 0;
    *param_1 = &DAT_ram_000d4d1c;
    param_1[0x23] = param_2;
    *(undefined1 *)(param_1 + 0x24) = 0;
    param_1[0x25] = &DAT_ram_000d4cb0;
    param_1[0x25] = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)((int)param_1 + 0x99) = 0;
    *(undefined2 *)((int)param_1 + 0x9a) = 0;
    *(undefined1 *)(param_1 + 0x27) = 1;
    param_1[0x25] = &DAT_ram_000d895c;
    *(undefined1 *)(param_1 + 0x28) = 0;
    *(undefined1 *)((int)param_1 + 0xa1) = 0;
    param_1[0x29] = &DAT_ram_000d4cb0;
    param_1[0x29] = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0x2a) = 0;
    *(undefined1 *)((int)param_1 + 0xa9) = 0;
    *(undefined2 *)((int)param_1 + 0xaa) = 0;
    *(undefined1 *)(param_1 + 0x2b) = 1;
    param_1[0x29] = &DAT_ram_000d895c;
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined1 *)((int)param_1 + 0xb1) = 0;
    param_1[0x2d] = &DAT_ram_000d4cb0;
    param_1[0x2d] = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0x2e) = 0;
    *(undefined1 *)((int)param_1 + 0xb9) = 0;
    *(undefined2 *)((int)param_1 + 0xba) = 0;
    *(undefined1 *)(param_1 + 0x2f) = 1;
    param_1[0x2d] = &DAT_ram_000d895c;
    *(undefined1 *)(param_1 + 0x30) = 0;
    *(undefined1 *)((int)param_1 + 0xc1) = 0;
    param_1[0x31] = &DAT_ram_000d4cb0;
    param_1[0x31] = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0x32) = 0;
    *(undefined1 *)((int)param_1 + 0xc9) = 0;
    *(undefined2 *)((int)param_1 + 0xca) = 0;
    *(undefined1 *)(param_1 + 0x33) = 1;
    param_1[0x31] = &DAT_ram_000d895c;
    *(undefined1 *)(param_1 + 0x34) = 0;
    *(undefined1 *)((int)param_1 + 0xd1) = 0;
    param_1[0x35] = &DAT_ram_000d4cb0;
    param_1[0x35] = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0x36) = 0;
    *(undefined1 *)((int)param_1 + 0xd9) = 0;
    *(undefined2 *)((int)param_1 + 0xda) = 0;
    *(undefined1 *)(param_1 + 0x37) = 1;
    param_1[0x35] = &DAT_ram_000d895c;
    *(undefined1 *)(param_1 + 0x38) = 0;
    *(undefined1 *)((int)param_1 + 0xe1) = 0;
    param_1[0x39] = &DAT_ram_000d4cb0;
    param_1[0x39] = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0x3a) = 0;
    *(undefined1 *)((int)param_1 + 0xe9) = 0;
    *(undefined2 *)((int)param_1 + 0xea) = 0;
    *(undefined1 *)(param_1 + 0x3b) = 1;
    param_1[0x39] = &DAT_ram_000d895c;
    *(undefined1 *)(param_1 + 0x3c) = 0;
    *(undefined1 *)((int)param_1 + 0xf1) = 0;
    iVar1 = FUN_ram_000732d2();
    FUN_ram_0007a8be(param_1 + 0x3d,*(undefined4 *)(param_2 * 4 + iVar1 + 0x74));
    uVar2 = FUN_ram_000732d2();
    uVar2 = FUN_ram_0007482c(uVar2,param_2,1);
    FUN_ram_0007a54e(param_1 + 0x82,uVar2,500,0,1,0);
    uVar2 = FUN_ram_000732d2();
    uVar2 = FUN_ram_0007482c(uVar2,param_2,0);
    FUN_ram_0007a54e(param_1 + 0xca,uVar2,500,1,1,0);
    uVar2 = FUN_ram_000732d2();
    uVar2 = FUN_ram_0007482c(uVar2,param_2,3);
    FUN_ram_0007a54e(param_1 + 0x112,uVar2,500,0,1,0);
    uVar2 = FUN_ram_000732d2();
    uVar2 = FUN_ram_0007482c(uVar2,param_2,2);
    FUN_ram_0007a54e(param_1 + 0x15a,uVar2,500,1,1,0);
    uVar2 = FUN_ram_000732d2();
    uVar2 = FUN_ram_0007482c(uVar2,param_2,1);
    param_1[0x1a2] = &DAT_ram_000d4cb0;
    param_1[0x1a2] = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0x1a3) = 0;
    *(undefined1 *)((int)param_1 + 0x68d) = 0;
    *(undefined2 *)((int)param_1 + 0x68e) = 0;
    *(undefined1 *)(param_1 + 0x1a4) = 1;
    param_1[0x1a2] = &DAT_ram_000d8a1c;
    param_1[0x1a2] = &DAT_ram_000d4eb4;
    param_1[0x1e6] = uVar2;
    param_1[0x1e7] = 0;
    uVar2 = FUN_ram_000732d2();
    uVar2 = FUN_ram_0007482c(uVar2,param_2,0);
    param_1[0x1e8] = &DAT_ram_000d4cb0;
    param_1[0x1e8] = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0x1e9) = 0;
    *(undefined1 *)((int)param_1 + 0x7a5) = 0;
    *(undefined2 *)((int)param_1 + 0x7a6) = 0;
    *(undefined1 *)(param_1 + 0x1ea) = 1;
    param_1[0x1e8] = &DAT_ram_000d8a1c;
    param_1[0x1e8] = &DAT_ram_000d4eb4;
    param_1[0x22c] = uVar2;
    param_1[0x22d] = 0;
    uVar2 = FUN_ram_000732d2();
    uVar2 = FUN_ram_0007482c(uVar2,param_2,3);
    param_1[0x22e] = &DAT_ram_000d4cb0;
    param_1[0x22e] = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0x22f) = 0;
    *(undefined1 *)((int)param_1 + 0x8bd) = 0;
    *(undefined2 *)((int)param_1 + 0x8be) = 0;
    *(undefined1 *)(param_1 + 0x230) = 1;
    param_1[0x22e] = &DAT_ram_000d8a1c;
    param_1[0x22e] = &DAT_ram_000d4eb4;
    param_1[0x272] = uVar2;
    param_1[0x273] = 0;
    uVar2 = FUN_ram_000732d2();
    uVar2 = FUN_ram_0007482c(uVar2,param_2,2);
    param_1[0x274] = &DAT_ram_000d4cb0;
    param_1[0x274] = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0x275) = 0;
    *(undefined1 *)((int)param_1 + 0x9d5) = 0;
    *(undefined2 *)((int)param_1 + 0x9d6) = 0;
    *(undefined1 *)(param_1 + 0x276) = 1;
    param_1[0x274] = &DAT_ram_000d8a1c;
    param_1[0x274] = &DAT_ram_000d4eb4;
    param_1[0x2b8] = uVar2;
    param_1[0x2b9] = 0;
    *(undefined1 *)(param_1 + 0x26) = 1;
    FUN_ram_0008b3de(param_1 + 0x25,0);
    FUN_ram_0008b558(param_1 + 0x25,0x60,0);
    *(undefined1 *)(param_1 + 0x2a) = 2;
    FUN_ram_0008b3de(param_1 + 0x29,0);
    FUN_ram_0008b536(param_1 + 0x29,4,7);
    *(undefined1 *)(param_1 + 0x2e) = 3;
    FUN_ram_0008b3de(param_1 + 0x2d,0);
    FUN_ram_0008b536(param_1 + 0x2d,4,0x22);
    *(undefined1 *)(param_1 + 0x32) = 4;
    FUN_ram_0008b3de(param_1 + 0x31,0);
    FUN_ram_0008b536(param_1 + 0x31,0xc,0x20);
    *(undefined1 *)(param_1 + 0x36) = 5;
    FUN_ram_0008b558(param_1 + 0x35,0x61,1);
    *(undefined1 *)(param_1 + 0x3a) = 6;
    FUN_ram_0008b558(param_1 + 0x39,0x61,0);
    *(undefined1 *)(param_1 + 0x3e) = 7;
    FUN_ram_0008b3de(param_1 + 0x3d,&LAB_ram_00008200);
    *(undefined1 *)(param_1 + 0x83) = 8;
    *(undefined1 *)(param_1 + 0xcb) = 9;
    *(undefined1 *)(param_1 + 0x113) = 10;
    *(undefined1 *)(param_1 + 0x15b) = 0xb;
    *(undefined1 *)(param_1 + 0x1a3) = 0xc;
    *(undefined1 *)(param_1 + 0x1e9) = 0xd;
    *(undefined1 *)(param_1 + 0x22f) = 0xe;
    *(undefined1 *)(param_1 + 0x275) = 0xf;
    FUN_ram_00079b72(param_1);
    FUN_ram_0008e6e0(param_1,param_1 + 0x25);
    FUN_ram_0008e6e0(param_1,param_1 + 0x29);
    FUN_ram_0008e6e0(param_1,param_1 + 0x2d);
    FUN_ram_0008e6e0(param_1,param_1 + 0x31);
    FUN_ram_0008e6e0(param_1,param_1 + 0x35);
    FUN_ram_0008e6e0(param_1,param_1 + 0x39);
    FUN_ram_0008e6e0(param_1,param_1 + 0x3d);
    FUN_ram_0008e6e0(param_1,param_1 + 0x82);
    FUN_ram_0008e6e0(param_1,param_1 + 0xca);
    FUN_ram_0008e6e0(param_1,param_1 + 0x112);
    FUN_ram_0008e6e0(param_1,param_1 + 0x15a);
    FUN_ram_0008e6e0(param_1,param_1 + 0x1a2);
    FUN_ram_0008e6e0(param_1,param_1 + 0x1e8);
    FUN_ram_0008e6e0(param_1,param_1 + 0x22e);
    FUN_ram_0008e6e0(param_1,param_1 + 0x274);
    *(undefined1 *)(param_1 + 3) = 0x30;
    FUN_ram_0008e8f4(param_1,7);
    FUN_ram_0008e8dc(param_1,0);
  }
  return param_1;
}


/* ---- disassembly ----
ram:000793f2  addi -0x14,sp,sp
ram:000793f6  st.w lp,0x10[sp]
ram:000793fa  st.w r28,0xc[sp]
ram:000793fe  st.w r29,0x8[sp]
ram:00079402  mov r6,r29
ram:00079404  mov r7,r28
ram:00079406  cmp r0,r29
ram:00079408  bne 0x0007941e
ram:0007940a  movea 0xae8,r0,r6
ram:0007940e  jarl 0x000b52a6,lp
ram:00079412  mov r10,r11
ram:00079414  mov r11,r29
ram:00079416  cmp r0,r29
ram:00079418  bne 0x0007941e
ram:0007941a  jr 0x00079980
ram:0007941e  LAB_ram_0007941e: mov 0xd4cb0,r17
ram:00079424  st.w r17,0x0[r29]
ram:00079428  mov 0xd8b64,r16
ram:0007942e  st.w r16,0x0[r29]
ram:00079432  st.w r0,0x4[r29]
ram:00079436  st.b r0,0x8[r29]
ram:0007943a  mov 0x1,r15
ram:0007943c  st.b r15,0x9[r29]
ram:00079440  st.b r0,0xa[r29]
ram:00079444  st.b r0,0xb[r29]
ram:00079448  st.b r0,0xc[r29]
ram:0007944c  st.b r0,0xd[r29]
ram:00079450  st.b r0,0xe[r29]
ram:00079454  st.h r0,0x10[r29]
ram:00079458  mov 0xd4d1c,r14
ram:0007945e  st.w r14,0x0[r29]
ram:00079462  st.w r28,0x8c[r29]
ram:00079466  st.b r0,0x90[r29]
ram:0007946a  mov 0xd4cb0,r13
ram:00079470  st.w r13,0x94[r29]
ram:00079474  mov 0xd891c,r12
ram:0007947a  st.w r12,0x94[r29]
ram:0007947e  st.b r0,0x98[r29]
ram:00079482  st.b r0,0x99[r29]
ram:00079486  st.h r0,0x9a[r29]
ram:0007948a  mov 0x1,r11
ram:0007948c  st.b r11,0x9c[r29]
ram:00079490  mov 0xd895c,r10
ram:00079496  st.w r10,0x94[r29]
ram:0007949a  st.b r0,0xa0[r29]
ram:0007949e  movea 0xa0,r29,r16
ram:000794a2  addi 0x1,r16,r17
ram:000794a6  st.b r0,0x0[r17]
ram:000794aa  mov 0xd4cb0,r15
ram:000794b0  st.w r15,0xa4[r29]
ram:000794b4  mov 0xd891c,r14
ram:000794ba  st.w r14,0xa4[r29]
ram:000794be  st.b r0,0xa8[r29]
ram:000794c2  st.b r0,0xa9[r29]
ram:000794c6  st.h r0,0xaa[r29]
ram:000794ca  mov 0x1,r13
ram:000794cc  st.b r13,0xac[r29]
ram:000794d0  mov 0xd895c,r12
ram:000794d6  st.w r12,0xa4[r29]
ram:000794da  st.b r0,0xb0[r29]
ram:000794de  movea 0xb0,r29,r10
ram:000794e2  addi 0x1,r10,r11
ram:000794e6  st.b r0,0x0[r11]
ram:000794ea  mov 0xd4cb0,r17
ram:000794f0  st.w r17,0xb4[r29]
ram:000794f4  mov 0xd891c,r16
ram:000794fa  st.w r16,0xb4[r29]
ram:000794fe  st.b r0,0xb8[r29]
ram:00079502  st.b r0,0xb9[r29]
ram:00079506  st.h r0,0xba[r29]
ram:0007950a  mov 0x1,r15
ram:0007950c  st.b r15,0xbc[r29]
ram:00079510  mov 0xd895c,r14
ram:00079516  st.w r14,0xb4[r29]
ram:0007951a  st.b r0,0xc0[r29]
ram:0007951e  movea 0xc0,r29,r12
ram:00079522  addi 0x1,r12,r13
ram:00079526  st.b r0,0x0[r13]
ram:0007952a  mov 0xd4cb0,r11
ram:00079530  st.w r11,0xc4[r29]
ram:00079534  mov 0xd891c,r10
ram:0007953a  st.w r10,0xc4[r29]
ram:0007953e  st.b r0,0xc8[r29]
ram:00079542  st.b r0,0xc9[r29]
ram:00079546  st.h r0,0xca[r29]
ram:0007954a  mov 0x1,r17
ram:0007954c  st.b r17,0xcc[r29]
ram:00079550  mov 0xd895c,r16
ram:00079556  st.w r16,0xc4[r29]
ram:0007955a  st.b r0,0xd0[r29]
ram:0007955e  movea 0xd0,r29,r14
ram:00079562  addi 0x1,r14,r15
ram:00079566  st.b r0,0x0[r15]
ram:0007956a  mov 0xd4cb0,r13
ram:00079570  st.w r13,0xd4[r29]
ram:00079574  mov 0xd891c,r12
ram:0007957a  st.w r12,0xd4[r29]
ram:0007957e  st.b r0,0xd8[r29]
ram:00079582  st.b r0,0xd9[r29]
ram:00079586  st.h r0,0xda[r29]
ram:0007958a  mov 0x1,r11
ram:0007958c  st.b r11,0xdc[r29]
ram:00079590  mov 0xd895c,r10
ram:00079596  st.w r10,0xd4[r29]
ram:0007959a  st.b r0,0xe0[r29]
ram:0007959e  movea 0xe0,r29,r16
ram:000795a2  addi 0x1,r16,r17
ram:000795a6  st.b r0,0x0[r17]
ram:000795aa  mov 0xd4cb0,r15
ram:000795b0  st.w r15,0xe4[r29]
ram:000795b4  mov 0xd891c,r14
ram:000795ba  st.w r14,0xe4[r29]
ram:000795be  st.b r0,0xe8[r29]
ram:000795c2  st.b r0,0xe9[r29]
ram:000795c6  st.h r0,0xea[r29]
ram:000795ca  mov 0x1,r13
ram:000795cc  st.b r13,0xec[r29]
ram:000795d0  mov 0xd895c,r12
ram:000795d6  st.w r12,0xe4[r29]
ram:000795da  st.b r0,0xf0[r29]
ram:000795de  movea 0xf0,r29,r10
ram:000795e2  addi 0x1,r10,r11
ram:000795e6  st.b r0,0x0[r11]
ram:000795ea  jarl 0x000732d2,lp
ram:000795ee  movea 0xf4,r29,r6
ram:000795f2  mov r28,r16
ram:000795f4  shl 0x2,r16
ram:000795f6  mov r16,r17
ram:000795f8  movea 0x74,r10,r14
ram:000795fc  mov r17,r15
ram:000795fe  add r14,r15
ram:00079600  ld.w 0x0[r15],r7
ram:00079604  jarl 0x0007a8be,lp
ram:00079608  jarl 0x000732d2,lp
ram:0007960c  mov r10,r6
ram:0007960e  mov r28,r7
ram:00079610  mov 0x1,r8
ram:00079612  jarl 0x0007482c,lp
ram:00079616  movea 0x208,r29,r6
ram:0007961a  mov r10,r7
ram:0007961c  mov 0x1,r13
ram:0007961e  st.w r13,0x0[sp]
ram:00079622  st.w r0,0x4[sp]
ram:00079626  movea 0x1f4,r0,r8
ram:0007962a  mov 0x0,r9
ram:0007962c  jarl 0x0007a54e,lp
ram:00079630  jarl 0x000732d2,lp
ram:00079634  mov r10,r6
ram:00079636  mov r28,r7
ram:00079638  mov 0x0,r8
ram:0007963a  jarl 0x0007482c,lp
ram:0007963e  movea 0x328,r29,r6
ram:00079642  mov r10,r7
ram:00079644  mov 0x1,r12
ram:00079646  st.w r12,0x0[sp]
ram:0007964a  st.w r0,0x4[sp]
ram:0007964e  movea 0x1f4,r0,r8
ram:00079652  mov 0x1,r9
ram:00079654  jarl 0x0007a54e,lp
ram:00079658  jarl 0x000732d2,lp
ram:0007965c  mov r10,r6
ram:0007965e  mov r28,r7
ram:00079660  mov 0x3,r8
ram:00079662  jarl 0x0007482c,lp
ram:00079666  movea 0x448,r29,r6
ram:0007966a  mov r10,r7
ram:0007966c  mov 0x1,r11
ram:0007966e  st.w r11,0x0[sp]
ram:00079672  st.w r0,0x4[sp]
ram:00079676  movea 0x1f4,r0,r8
ram:0007967a  mov 0x0,r9
ram:0007967c  jarl 0x0007a54e,lp
ram:00079680  jarl 0x000732d2,lp
ram:00079684  mov r10,r6
ram:00079686  mov r28,r7
ram:00079688  mov 0x2,r8
ram:0007968a  jarl 0x0007482c,lp
ram:0007968e  movea 0x568,r29,r6
ram:00079692  mov r10,r7
ram:00079694  mov 0x1,r10
ram:00079696  st.w r10,0x0[sp]
ram:0007969a  st.w r0,0x4[sp]
ram:0007969e  movea 0x1f4,r0,r8
ram:000796a2  mov 0x1,r9
ram:000796a4  jarl 0x0007a54e,lp
ram:000796a8  jarl 0x000732d2,lp
ram:000796ac  mov r10,r6
ram:000796ae  mov r28,r7
ram:000796b0  mov 0x1,r8
ram:000796b2  jarl 0x0007482c,lp
ram:000796b6  mov 0xd4cb0,r17
ram:000796bc  st.w r17,0x688[r29]
ram:000796c0  mov 0xd891c,r16
ram:000796c6  st.w r16,0x688[r29]
ram:000796ca  st.b r0,0x68c[r29]
ram:000796ce  st.b r0,0x68d[r29]
ram:000796d2  st.h r0,0x68e[r29]
ram:000796d6  mov 0x1,r15
ram:000796d8  st.b r15,0x690[r29]
ram:000796dc  mov 0xd8a1c,r14
ram:000796e2  st.w r14,0x688[r29]
ram:000796e6  mov 0xd4eb4,r13
ram:000796ec  st.w r13,0x688[r29]
ram:000796f0  st.w r10,0x798[r29]
ram:000796f4  st.w r0,0x79c[r29]
ram:000796f8  jarl 0x000732d2,lp
ram:000796fc  mov r10,r6
ram:000796fe  mov r28,r7
ram:00079700  mov 0x0,r8
ram:00079702  jarl 0x0007482c,lp
ram:00079706  mov r10,r13
ram:00079708  mov 0xd4cb0,r12
ram:0007970e  st.w r12,0x7a0[r29]
ram:00079712  mov 0xd891c,r11
ram:00079718  st.w r11,0x7a0[r29]
ram:0007971c  st.b r0,0x7a4[r29]
ram:00079720  st.b r0,0x7a5[r29]
ram:00079724  st.h r0,0x7a6[r29]
ram:00079728  mov 0x1,r10
ram:0007972a  st.b r10,0x7a8[r29]
ram:0007972e  mov 0xd8a1c,r17
ram:00079734  st.w r17,0x7a0[r29]
ram:00079738  mov 0xd4eb4,r16
ram:0007973e  st.w r16,0x7a0[r29]
ram:00079742  st.w r13,0x8b0[r29]
ram:00079746  st.w r0,0x8b4[r29]
ram:0007974a  jarl 0x000732d2,lp
ram:0007974e  mov r10,r6
ram:00079750  mov r28,r7
ram:00079752  mov 0x3,r8
ram:00079754  jarl 0x0007482c,lp
ram:00079758  mov 0xd4cb0,r15
ram:0007975e  st.w r15,0x8b8[r29]
ram:00079762  mov 0xd891c,r14
ram:00079768  st.w r14,0x8b8[r29]
ram:0007976c  st.b r0,0x8bc[r29]
ram:00079770  st.b r0,0x8bd[r29]
ram:00079774  st.h r0,0x8be[r29]
ram:00079778  mov 0x1,r13
ram:0007977a  st.b r13,0x8c0[r29]
ram:0007977e  mov 0xd8a1c,r12
ram:00079784  st.w r12,0x8b8[r29]
ram:00079788  mov 0xd4eb4,r11
ram:0007978e  st.w r11,0x8b8[r29]
ram:00079792  st.w r10,0x9c8[r29]
ram:00079796  st.w r0,0x9cc[r29]
ram:0007979a  jarl 0x000732d2,lp
ram:0007979e  mov r10,r6
ram:000797a0  mov r28,r7
ram:000797a2  mov 0x2,r8
ram:000797a4  jarl 0x0007482c,lp
ram:000797a8  mov r10,r11
ram:000797aa  mov 0xd4cb0,r10
ram:000797b0  st.w r10,0x9d0[r29]
ram:000797b4  mov 0xd891c,r17
ram:000797ba  st.w r17,0x9d0[r29]
ram:000797be  st.b r0,0x9d4[r29]
ram:000797c2  st.b r0,0x9d5[r29]
ram:000797c6  st.h r0,0x9d6[r29]
ram:000797ca  mov 0x1,r16
ram:000797cc  st.b r16,0x9d8[r29]
ram:000797d0  mov 0xd8a1c,r15
ram:000797d6  st.w r15,0x9d0[r29]
ram:000797da  mov 0xd4eb4,r14
ram:000797e0  st.w r14,0x9d0[r29]
ram:000797e4  st.w r11,0xae0[r29]
ram:000797e8  st.w r0,0xae4[r29]
ram:000797ec  mov 0x1,r13
ram:000797ee  st.b r13,0x98[r29]
ram:000797f2  movea 0x94,r29,r6
ram:000797f6  mov 0x0,r7
ram:000797f8  jarl 0x0008b3de,lp
ram:000797fc  movea 0x94,r29,r6
ram:00079800  movea 0x60,r0,r7
ram:00079804  mov 0x0,r8
ram:00079806  jarl 0x0008b558,lp
ram:0007980a  mov 0x2,r12
ram:0007980c  st.b r12,0xa8[r29]
ram:00079810  movea 0xa4,r29,r6
ram:00079814  mov 0x0,r7
ram:00079816  jarl 0x0008b3de,lp
ram:0007981a  movea 0xa4,r29,r6
ram:0007981e  mov 0x4,r7
ram:00079820  mov 0x7,r8
ram:00079822  jarl 0x0008b536,lp
ram:00079826  mov 0x3,r11
ram:00079828  st.b r11,0xb8[r29]
ram:0007982c  movea 0xb4,r29,r6
ram:00079830  mov 0x0,r7
ram:00079832  jarl 0x0008b3de,lp
ram:00079836  movea 0xb4,r29,r6
ram:0007983a  mov 0x4,r7
ram:0007983c  movea 0x22,r0,r8
ram:00079840  jarl 0x0008b536,lp
ram:00079844  mov 0x4,r10
ram:00079846  st.b r10,0xc8[r29]
ram:0007984a  movea 0xc4,r29,r6
ram:0007984e  mov 0x0,r7
ram:00079850  jarl 0x0008b3de,lp
ram:00079854  movea 0xc4,r29,r6
ram:00079858  mov 0xc,r7
ram:0007985a  movea 0x20,r0,r8
ram:0007985e  jarl 0x0008b536,lp
ram:00079862  mov 0x5,r17
ram:00079864  st.b r17,0xd8[r29]
ram:00079868  movea 0xd4,r29,r6
ram:0007986c  movea 0x61,r0,r7
ram:00079870  mov 0x1,r8
ram:00079872  jarl 0x0008b558,lp
ram:00079876  mov 0x6,r16
ram:00079878  st.b r16,0xe8[r29]
ram:0007987c  movea 0xe4,r29,r6
ram:00079880  movea 0x61,r0,r7
ram:00079884  mov 0x0,r8
ram:00079886  jarl 0x0008b558,lp
ram:0007988a  mov 0x7,r15
ram:0007988c  st.b r15,0xf8[r29]
ram:00079890  movea 0xf4,r29,r6
ram:00079894  ori 0x8200,r0,r7
ram:00079898  jarl 0x0008b3de,lp
ram:0007989c  mov 0x8,r14
ram:0007989e  st.b r14,0x20c[r29]
ram:000798a2  mov 0x9,r13
ram:000798a4  st.b r13,0x32c[r29]
ram:000798a8  mov 0xa,r12
ram:000798aa  st.b r12,0x44c[r29]
ram:000798ae  mov 0xb,r11
ram:000798b0  st.b r11,0x56c[r29]
ram:000798b4  mov 0xc,r10
ram:000798b6  st.b r10,0x68c[r29]
ram:000798ba  mov 0xd,r17
ram:000798bc  st.b r17,0x7a4[r29]
ram:000798c0  mov 0xe,r16
ram:000798c2  st.b r16,0x8bc[r29]
ram:000798c6  mov 0xf,r15
ram:000798c8  st.b r15,0x9d4[r29]
ram:000798cc  mov r29,r6
ram:000798ce  jarl 0x00079b72,lp
ram:000798d2  mov r29,r6
ram:000798d4  movea 0x94,r29,r7
ram:000798d8  jarl 0x0008e6e0,lp
ram:000798dc  mov r29,r6
ram:000798de  movea 0xa4,r29,r7
ram:000798e2  jarl 0x0008e6e0,lp
ram:000798e6  mov r29,r6
ram:000798e8  movea 0xb4,r29,r7
ram:000798ec  jarl 0x0008e6e0,lp
ram:000798f0  mov r29,r6
ram:000798f2  movea 0xc4,r29,r7
ram:000798f6  jarl 0x0008e6e0,lp
ram:000798fa  mov r29,r6
ram:000798fc  movea 0xd4,r29,r7
ram:00079900  jarl 0x0008e6e0,lp
ram:00079904  mov r29,r6
ram:00079906  movea 0xe4,r29,r7
ram:0007990a  jarl 0x0008e6e0,lp
ram:0007990e  mov r29,r6
ram:00079910  movea 0xf4,r29,r7
ram:00079914  jarl 0x0008e6e0,lp
ram:00079918  mov r29,r6
ram:0007991a  movea 0x208,r29,r7
ram:0007991e  jarl 0x0008e6e0,lp
ram:00079922  mov r29,r6
ram:00079924  movea 0x328,r29,r7
ram:00079928  jarl 0x0008e6e0,lp
ram:0007992c  mov r29,r6
ram:0007992e  movea 0x448,r29,r7
ram:00079932  jarl 0x0008e6e0,lp
ram:00079936  mov r29,r6
ram:00079938  movea 0x568,r29,r7
ram:0007993c  jarl 0x0008e6e0,lp
ram:00079940  mov r29,r6
ram:00079942  movea 0x688,r29,r7
ram:00079946  jarl 0x0008e6e0,lp
ram:0007994a  mov r29,r6
ram:0007994c  movea 0x7a0,r29,r7
ram:00079950  jarl 0x0008e6e0,lp
ram:00079954  mov r29,r6
ram:00079956  movea 0x8b8,r29,r7
ram:0007995a  jarl 0x0008e6e0,lp
ram:0007995e  mov r29,r6
ram:00079960  movea 0x9d0,r29,r7
ram:00079964  jarl 0x0008e6e0,lp
ram:00079968  movea 0x30,r0,r14
ram:0007996c  st.b r14,0xc[r29]
ram:00079970  mov r29,r6
ram:00079972  mov 0x7,r7
ram:00079974  jarl 0x0008e8f4,lp
ram:00079978  mov r29,r6
ram:0007997a  mov 0x0,r7
ram:0007997c  jarl 0x0008e8dc,lp
ram:00079980  LAB_ram_00079980: mov r29,r11
ram:00079982  mov r11,r10
ram:00079984  ld.w 0x10[sp],lp
ram:00079988  ld.w 0x8[sp],r29
ram:0007998c  ld.w 0xc[sp],r28
ram:00079990  addi 0x14,sp,sp
ram:00079994  jmp [lp]
*/
