// FUN_ram_00083d64 @ ram:00083d64  (720 bytes)

undefined4 * FUN_ram_00083d64(undefined4 *param_1)

{
  if ((param_1 != (undefined4 *)0x0) ||
     (param_1 = (undefined4 *)FUN_ram_000b52a6(0x400), param_1 != (undefined4 *)0x0)) {
    *param_1 = &DAT_ram_000d6c5c;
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
    *param_1 = &DAT_ram_000d6d80;
    param_1[0x23] = &DAT_ram_000d6c5c;
    param_1[0x23] = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0x24) = 0;
    *(undefined1 *)((int)param_1 + 0x91) = 0;
    *(undefined2 *)((int)param_1 + 0x92) = 0;
    *(undefined1 *)(param_1 + 0x25) = 1;
    param_1[0x23] = &DAT_ram_000d895c;
    *(undefined1 *)(param_1 + 0x26) = 0;
    *(undefined1 *)((int)param_1 + 0x99) = 0;
    param_1[0x27] = &DAT_ram_000d6c5c;
    param_1[0x27] = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0x28) = 0;
    *(undefined1 *)((int)param_1 + 0xa1) = 0;
    *(undefined2 *)((int)param_1 + 0xa2) = 0;
    *(undefined1 *)(param_1 + 0x29) = 1;
    param_1[0x27] = &DAT_ram_000d895c;
    *(undefined1 *)(param_1 + 0x2a) = 0;
    *(undefined1 *)((int)param_1 + 0xa9) = 0;
    param_1[0x2b] = &DAT_ram_000d6c5c;
    param_1[0x2b] = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0x2c) = 0;
    *(undefined1 *)((int)param_1 + 0xb1) = 0;
    *(undefined2 *)((int)param_1 + 0xb2) = 0;
    *(undefined1 *)(param_1 + 0x2d) = 1;
    param_1[0x2b] = &DAT_ram_000d895c;
    *(undefined1 *)(param_1 + 0x2e) = 0;
    *(undefined1 *)((int)param_1 + 0xb9) = 0;
    param_1[0x2f] = &DAT_ram_000d6c5c;
    param_1[0x2f] = &DAT_ram_000d891c;
    *(undefined1 *)(param_1 + 0x30) = 0;
    *(undefined1 *)((int)param_1 + 0xc1) = 0;
    *(undefined2 *)((int)param_1 + 0xc2) = 0;
    *(undefined1 *)(param_1 + 0x31) = 1;
    param_1[0x2f] = &DAT_ram_000d895c;
    *(undefined1 *)(param_1 + 0x32) = 0;
    *(undefined1 *)((int)param_1 + 0xc9) = 0;
    FUN_ram_000b4f18(param_1 + 0x33,3,0x110,FUN_ram_0008367c);
    param_1[0xff] = 1;
    *(undefined1 *)(param_1 + 0x24) = 1;
    FUN_ram_0008b3de(param_1 + 0x23,0);
    FUN_ram_0008b558(param_1 + 0x23,0x60,0);
    *(undefined1 *)(param_1 + 0x28) = 2;
    FUN_ram_0008b3de(param_1 + 0x27,0);
    FUN_ram_0008b536(param_1 + 0x27,4,7);
    *(undefined1 *)(param_1 + 0x2c) = 3;
    FUN_ram_0008b3de(param_1 + 0x2b,0);
    FUN_ram_0008b536(param_1 + 0x2b,4,0x22);
    *(undefined1 *)(param_1 + 0x30) = 4;
    FUN_ram_0008b3de(param_1 + 0x2f,0);
    FUN_ram_0008b536(param_1 + 0x2f,0xc,0x20);
    *(undefined1 *)(param_1 + 0x34) = 6;
    FUN_ram_0008b3de(param_1 + 0x33,&DAT_ram_00008014);
    *(undefined1 *)(param_1 + 0x78) = 7;
    FUN_ram_0008b3de(param_1 + 0x77,&DAT_ram_00008014);
    *(undefined1 *)(param_1 + 0xbc) = 8;
    FUN_ram_0008b3de(param_1 + 0xbb,&DAT_ram_00008014);
    FUN_ram_00084034(param_1);
    FUN_ram_0008e6e0(param_1,param_1 + 0x23);
    FUN_ram_0008e6e0(param_1,param_1 + 0x27);
    FUN_ram_0008e6e0(param_1,param_1 + 0x2b);
    FUN_ram_0008e6e0(param_1,param_1 + 0x2f);
    FUN_ram_0008e6e0(param_1,param_1 + 0x33);
    FUN_ram_0008e6e0(param_1,param_1 + 0x77);
    FUN_ram_0008e6e0(param_1,param_1 + 0xbb);
    *(undefined1 *)(param_1 + 3) = 0x16;
    FUN_ram_0008e8f4(param_1,1);
    FUN_ram_0008e8dc(param_1,0);
  }
  return param_1;
}


/* ---- disassembly ----
ram:00083d64  add -0x8,sp
ram:00083d66  st.w lp,0x4[sp]
ram:00083d6a  st.w r29,0x0[sp]
ram:00083d6e  mov r6,r29
ram:00083d70  cmp r0,r29
ram:00083d72  bne 0x00083d88
ram:00083d74  movea 0x400,r0,r6
ram:00083d78  jarl 0x000b52a6,lp
ram:00083d7c  mov r10,r11
ram:00083d7e  mov r11,r29
ram:00083d80  cmp r0,r29
ram:00083d82  bne 0x00083d88
ram:00083d84  jr 0x00084024
ram:00083d88  LAB_ram_00083d88: mov 0xd6c5c,r17
ram:00083d8e  st.w r17,0x0[r29]
ram:00083d92  mov 0xd8b64,r16
ram:00083d98  st.w r16,0x0[r29]
ram:00083d9c  st.w r0,0x4[r29]
ram:00083da0  st.b r0,0x8[r29]
ram:00083da4  mov 0x1,r15
ram:00083da6  st.b r15,0x9[r29]
ram:00083daa  st.b r0,0xa[r29]
ram:00083dae  st.b r0,0xb[r29]
ram:00083db2  st.b r0,0xc[r29]
ram:00083db6  st.b r0,0xd[r29]
ram:00083dba  st.b r0,0xe[r29]
ram:00083dbe  st.h r0,0x10[r29]
ram:00083dc2  mov 0xd6d80,r14
ram:00083dc8  st.w r14,0x0[r29]
ram:00083dcc  mov 0xd6c5c,r13
ram:00083dd2  st.w r13,0x8c[r29]
ram:00083dd6  mov 0xd891c,r12
ram:00083ddc  st.w r12,0x8c[r29]
ram:00083de0  st.b r0,0x90[r29]
ram:00083de4  st.b r0,0x91[r29]
ram:00083de8  st.h r0,0x92[r29]
ram:00083dec  mov 0x1,r11
ram:00083dee  st.b r11,0x94[r29]
ram:00083df2  mov 0xd895c,r10
ram:00083df8  st.w r10,0x8c[r29]
ram:00083dfc  st.b r0,0x98[r29]
ram:00083e00  movea 0x98,r29,r16
ram:00083e04  addi 0x1,r16,r17
ram:00083e08  st.b r0,0x0[r17]
ram:00083e0c  mov 0xd6c5c,r15
ram:00083e12  st.w r15,0x9c[r29]
ram:00083e16  mov 0xd891c,r14
ram:00083e1c  st.w r14,0x9c[r29]
ram:00083e20  st.b r0,0xa0[r29]
ram:00083e24  st.b r0,0xa1[r29]
ram:00083e28  st.h r0,0xa2[r29]
ram:00083e2c  mov 0x1,r13
ram:00083e2e  st.b r13,0xa4[r29]
ram:00083e32  mov 0xd895c,r12
ram:00083e38  st.w r12,0x9c[r29]
ram:00083e3c  st.b r0,0xa8[r29]
ram:00083e40  movea 0xa8,r29,r10
ram:00083e44  addi 0x1,r10,r11
ram:00083e48  st.b r0,0x0[r11]
ram:00083e4c  mov 0xd6c5c,r17
ram:00083e52  st.w r17,0xac[r29]
ram:00083e56  mov 0xd891c,r16
ram:00083e5c  st.w r16,0xac[r29]
ram:00083e60  st.b r0,0xb0[r29]
ram:00083e64  st.b r0,0xb1[r29]
ram:00083e68  st.h r0,0xb2[r29]
ram:00083e6c  mov 0x1,r15
ram:00083e6e  st.b r15,0xb4[r29]
ram:00083e72  mov 0xd895c,r14
ram:00083e78  st.w r14,0xac[r29]
ram:00083e7c  st.b r0,0xb8[r29]
ram:00083e80  movea 0xb8,r29,r12
ram:00083e84  addi 0x1,r12,r13
ram:00083e88  st.b r0,0x0[r13]
ram:00083e8c  mov 0xd6c5c,r11
ram:00083e92  st.w r11,0xbc[r29]
ram:00083e96  mov 0xd891c,r10
ram:00083e9c  st.w r10,0xbc[r29]
ram:00083ea0  st.b r0,0xc0[r29]
ram:00083ea4  st.b r0,0xc1[r29]
ram:00083ea8  st.h r0,0xc2[r29]
ram:00083eac  mov 0x1,r17
ram:00083eae  st.b r17,0xc4[r29]
ram:00083eb2  mov 0xd895c,r16
ram:00083eb8  st.w r16,0xbc[r29]
ram:00083ebc  st.b r0,0xc8[r29]
ram:00083ec0  movea 0xc8,r29,r14
ram:00083ec4  addi 0x1,r14,r15
ram:00083ec8  st.b r0,0x0[r15]
ram:00083ecc  movea 0xcc,r29,r6
ram:00083ed0  mov 0x8367c,r9
ram:00083ed6  mov 0x3,r7
ram:00083ed8  movea 0x110,r0,r8
ram:00083edc  jarl 0x000b4f18,lp
ram:00083ee0  mov 0x1,r13
ram:00083ee2  st.w r13,0x3fc[r29]
ram:00083ee6  mov 0x1,r12
ram:00083ee8  st.b r12,0x90[r29]
ram:00083eec  movea 0x8c,r29,r6
ram:00083ef0  mov 0x0,r7
ram:00083ef2  jarl 0x0008b3de,lp
ram:00083ef6  movea 0x8c,r29,r6
ram:00083efa  movea 0x60,r0,r7
ram:00083efe  mov 0x0,r8
ram:00083f00  jarl 0x0008b558,lp
ram:00083f04  mov 0x2,r11
ram:00083f06  st.b r11,0xa0[r29]
ram:00083f0a  movea 0x9c,r29,r6
ram:00083f0e  mov 0x0,r7
ram:00083f10  jarl 0x0008b3de,lp
ram:00083f14  movea 0x9c,r29,r6
ram:00083f18  mov 0x4,r7
ram:00083f1a  mov 0x7,r8
ram:00083f1c  jarl 0x0008b536,lp
ram:00083f20  mov 0x3,r10
ram:00083f22  st.b r10,0xb0[r29]
ram:00083f26  movea 0xac,r29,r6
ram:00083f2a  mov 0x0,r7
ram:00083f2c  jarl 0x0008b3de,lp
ram:00083f30  movea 0xac,r29,r6
ram:00083f34  mov 0x4,r7
ram:00083f36  movea 0x22,r0,r8
ram:00083f3a  jarl 0x0008b536,lp
ram:00083f3e  mov 0x4,r17
ram:00083f40  st.b r17,0xc0[r29]
ram:00083f44  movea 0xbc,r29,r6
ram:00083f48  mov 0x0,r7
ram:00083f4a  jarl 0x0008b3de,lp
ram:00083f4e  movea 0xbc,r29,r6
ram:00083f52  mov 0xc,r7
ram:00083f54  movea 0x20,r0,r8
ram:00083f58  jarl 0x0008b536,lp
ram:00083f5c  movea 0xcc,r29,r10
ram:00083f60  mov 0x6,r16
ram:00083f62  st.b r16,0x4[r10]
ram:00083f66  movea 0xcc,r29,r6
ram:00083f6a  ori 0x8014,r0,r7
ram:00083f6e  jarl 0x0008b3de,lp
ram:00083f72  movea 0xcc,r29,r14
ram:00083f76  addi 0x110,r14,r15
ram:00083f7a  mov r15,r10
ram:00083f7c  mov 0x7,r13
ram:00083f7e  st.b r13,0x4[r10]
ram:00083f82  movea 0xcc,r29,r11
ram:00083f86  addi 0x110,r11,r12
ram:00083f8a  mov r12,r6
ram:00083f8c  ori 0x8014,r0,r7
ram:00083f90  jarl 0x0008b3de,lp
ram:00083f94  movea 0xcc,r29,r17
ram:00083f98  addi 0x220,r17,r10
ram:00083f9c  mov 0x8,r16
ram:00083f9e  st.b r16,0x4[r10]
ram:00083fa2  movea 0xcc,r29,r14
ram:00083fa6  addi 0x220,r14,r15
ram:00083faa  mov r15,r6
ram:00083fac  ori 0x8014,r0,r7
ram:00083fb0  jarl 0x0008b3de,lp
ram:00083fb4  mov r29,r6
ram:00083fb6  jarl 0x00084034,lp
ram:00083fba  mov r29,r6
ram:00083fbc  movea 0x8c,r29,r7
ram:00083fc0  jarl 0x0008e6e0,lp
ram:00083fc4  mov r29,r6
ram:00083fc6  movea 0x9c,r29,r7
ram:00083fca  jarl 0x0008e6e0,lp
ram:00083fce  mov r29,r6
ram:00083fd0  movea 0xac,r29,r7
ram:00083fd4  jarl 0x0008e6e0,lp
ram:00083fd8  mov r29,r6
ram:00083fda  movea 0xbc,r29,r7
ram:00083fde  jarl 0x0008e6e0,lp
ram:00083fe2  mov r29,r6
ram:00083fe4  movea 0xcc,r29,r7
ram:00083fe8  jarl 0x0008e6e0,lp
ram:00083fec  mov r29,r6
ram:00083fee  movea 0xcc,r29,r12
ram:00083ff2  addi 0x110,r12,r13
ram:00083ff6  mov r13,r7
ram:00083ff8  jarl 0x0008e6e0,lp
ram:00083ffc  mov r29,r6
ram:00083ffe  movea 0xcc,r29,r10
ram:00084002  addi 0x220,r10,r11
ram:00084006  mov r11,r7
ram:00084008  jarl 0x0008e6e0,lp
ram:0008400c  movea 0x16,r0,r17
ram:00084010  st.b r17,0xc[r29]
ram:00084014  mov r29,r6
ram:00084016  mov 0x1,r7
ram:00084018  jarl 0x0008e8f4,lp
ram:0008401c  mov r29,r6
ram:0008401e  mov 0x0,r7
ram:00084020  jarl 0x0008e8dc,lp
ram:00084024  LAB_ram_00084024: mov r29,r11
ram:00084026  mov r11,r10
ram:00084028  ld.w 0x4[sp],lp
ram:0008402c  ld.w 0x0[sp],r29
ram:00084030  add 0x8,sp
ram:00084032  jmp [lp]
*/
