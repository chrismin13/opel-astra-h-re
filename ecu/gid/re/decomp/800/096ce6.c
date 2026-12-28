// FUN_ram_00096ce6 @ ram:00096ce6  (584 bytes)

void FUN_ram_00096ce6(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_00039c7a();
  if (((iVar1 == 0) || (iVar1 = FUN_ram_00039d08(), iVar1 == 0)) ||
     ((iVar1 = FUN_ram_00039d22(), iVar1 == 0 &&
      ((iVar1 = FUN_ram_00039d3c(), iVar1 == 0 && (iVar1 = FUN_ram_00039d56(), iVar1 == 0)))))) {
    *(undefined1 *)(param_1 + 0xf0) = 0xf;
    FUN_ram_0008b3de(param_1 + 0xec,0);
    FUN_ram_0008b536(param_1 + 0xec,0xc,0x21);
    *(undefined1 *)(param_1 + 0xc) = 1;
    FUN_ram_0008e8f4(param_1,1);
    FUN_ram_0008e8dc(param_1,0);
    FUN_ram_0008e6e0(param_1,param_1 + 0xec);
  }
  else {
    iVar1 = FUN_ram_00039d3c();
    if (iVar1 == 0) {
      uVar2 = 0x400;
    }
    else {
      uVar2 = 0;
    }
    *(undefined1 *)(param_1 + 0xf0) = 7;
    FUN_ram_0008b536(param_1 + 0xec,4,1);
    FUN_ram_0008b3de(param_1 + 0xec,uVar2);
    *(undefined1 *)(param_1 + 0x100) = 8;
    FUN_ram_0008b536(param_1 + 0xfc,4,2);
    FUN_ram_0008b3de(param_1 + 0xfc,uVar2);
    *(undefined1 *)(param_1 + 0x110) = 9;
    FUN_ram_0008b536(param_1 + 0x10c,4,3);
    FUN_ram_0008b3de(param_1 + 0x10c,uVar2);
    iVar1 = FUN_ram_00039d56();
    if (iVar1 == 0) {
      uVar2 = 0x400;
    }
    else {
      uVar2 = 0;
    }
    *(undefined1 *)(param_1 + 0x120) = 10;
    FUN_ram_0008b536(param_1 + 0x11c,4,4);
    FUN_ram_0008b3de(param_1 + 0x11c,uVar2);
    *(undefined1 *)(param_1 + 0x130) = 0xb;
    FUN_ram_0008b536(param_1 + 300,4,5);
    FUN_ram_0008b3de(param_1 + 300,uVar2);
    *(undefined1 *)(param_1 + 0x140) = 0xc;
    FUN_ram_0008b536(param_1 + 0x13c,4,6);
    FUN_ram_0008b3de(param_1 + 0x13c,uVar2);
    iVar1 = FUN_ram_00039d22();
    if (iVar1 == 0) {
      uVar2 = 0x400;
    }
    else {
      uVar2 = 0;
    }
    *(undefined1 *)(param_1 + 0x150) = 0xd;
    FUN_ram_0008b536(param_1 + 0x14c,4,8);
    FUN_ram_0008b3de(param_1 + 0x14c,uVar2);
    *(undefined1 *)(param_1 + 0x160) = 0xe;
    FUN_ram_0008b536(param_1 + 0x15c,4,9);
    FUN_ram_0008b3de(param_1 + 0x15c,uVar2);
    *(undefined1 *)(param_1 + 0x170) = 0xf;
    FUN_ram_0008b536(param_1 + 0x16c,4,10);
    FUN_ram_0008b3de(param_1 + 0x16c,uVar2);
    *(undefined1 *)(param_1 + 0xc) = 5;
    FUN_ram_0008e8f4(param_1,1);
    FUN_ram_0008e8dc(param_1,0);
    FUN_ram_0008e6e0(param_1,param_1 + 0xec);
    FUN_ram_0008e6e0(param_1,param_1 + 0xfc);
    FUN_ram_0008e6e0(param_1,param_1 + 0x10c);
    FUN_ram_0008e6e0(param_1,param_1 + 0x11c);
    FUN_ram_0008e6e0(param_1,param_1 + 300);
    FUN_ram_0008e6e0(param_1,param_1 + 0x13c);
    FUN_ram_0008e6e0(param_1,param_1 + 0x14c);
    FUN_ram_0008e6e0(param_1,param_1 + 0x15c);
    FUN_ram_0008e6e0(param_1,param_1 + 0x16c);
  }
  return;
}


/* ---- disassembly ----
ram:00096ce6  add -0xc,sp
ram:00096ce8  st.w lp,0x8[sp]
ram:00096cec  st.w r28,0x4[sp]
ram:00096cf0  st.w r29,0x0[sp]
ram:00096cf4  mov r6,r29
ram:00096cf6  jarl 0x00039c7a,lp
ram:00096cfa  cmp r0,r10
ram:00096cfc  bne 0x00096d02
ram:00096cfe  jr 0x00096ee0
ram:00096d02  LAB_ram_00096d02: jarl 0x00039d08,lp
ram:00096d06  cmp r0,r10
ram:00096d08  bne 0x00096d0e
ram:00096d0a  jr 0x00096ee0
ram:00096d0e  LAB_ram_00096d0e: jarl 0x00039d22,lp
ram:00096d12  cmp r0,r10
ram:00096d14  bne 0x00096d2a
ram:00096d16  jarl 0x00039d3c,lp
ram:00096d1a  cmp r0,r10
ram:00096d1c  bne 0x00096d2a
ram:00096d1e  jarl 0x00039d56,lp
ram:00096d22  cmp r0,r10
ram:00096d24  bne 0x00096d2a
ram:00096d26  jr 0x00096ee0
ram:00096d2a  LAB_ram_00096d2a: jarl 0x00039d3c,lp
ram:00096d2e  cmp r0,r10
ram:00096d30  be 0x00096d36
ram:00096d32  mov 0x0,r10
ram:00096d34  br 0x00096d3a
ram:00096d36  LAB_ram_00096d36: movea 0x400,r0,r10
ram:00096d3a  LAB_ram_00096d3a: mov r10,r28
ram:00096d3c  mov 0x7,r17
ram:00096d3e  st.b r17,0xf0[r29]
ram:00096d42  movea 0xec,r29,r6
ram:00096d46  mov 0x4,r7
ram:00096d48  mov 0x1,r8
ram:00096d4a  jarl 0x0008b536,lp
ram:00096d4e  movea 0xec,r29,r6
ram:00096d52  mov r28,r16
ram:00096d54  mov r16,r7
ram:00096d56  jarl 0x0008b3de,lp
ram:00096d5a  mov 0x8,r15
ram:00096d5c  st.b r15,0x100[r29]
ram:00096d60  movea 0xfc,r29,r6
ram:00096d64  mov 0x4,r7
ram:00096d66  mov 0x2,r8
ram:00096d68  jarl 0x0008b536,lp
ram:00096d6c  movea 0xfc,r29,r6
ram:00096d70  mov r28,r14
ram:00096d72  mov r14,r7
ram:00096d74  jarl 0x0008b3de,lp
ram:00096d78  mov 0x9,r13
ram:00096d7a  st.b r13,0x110[r29]
ram:00096d7e  movea 0x10c,r29,r6
ram:00096d82  mov 0x4,r7
ram:00096d84  mov 0x3,r8
ram:00096d86  jarl 0x0008b536,lp
ram:00096d8a  movea 0x10c,r29,r6
ram:00096d8e  mov r28,r12
ram:00096d90  mov r12,r7
ram:00096d92  jarl 0x0008b3de,lp
ram:00096d96  jarl 0x00039d56,lp
ram:00096d9a  cmp r0,r10
ram:00096d9c  be 0x00096da2
ram:00096d9e  mov 0x0,r10
ram:00096da0  br 0x00096da6
ram:00096da2  LAB_ram_00096da2: movea 0x400,r0,r10
ram:00096da6  LAB_ram_00096da6: mov r10,r28
ram:00096da8  mov 0xa,r11
ram:00096daa  st.b r11,0x120[r29]
ram:00096dae  movea 0x11c,r29,r6
ram:00096db2  mov 0x4,r7
ram:00096db4  mov 0x4,r8
ram:00096db6  jarl 0x0008b536,lp
ram:00096dba  movea 0x11c,r29,r6
ram:00096dbe  mov r28,r10
ram:00096dc0  mov r10,r7
ram:00096dc2  jarl 0x0008b3de,lp
ram:00096dc6  mov 0xb,r17
ram:00096dc8  st.b r17,0x130[r29]
ram:00096dcc  movea 0x12c,r29,r6
ram:00096dd0  mov 0x4,r7
ram:00096dd2  mov 0x5,r8
ram:00096dd4  jarl 0x0008b536,lp
ram:00096dd8  movea 0x12c,r29,r6
ram:00096ddc  mov r28,r16
ram:00096dde  mov r16,r7
ram:00096de0  jarl 0x0008b3de,lp
ram:00096de4  mov 0xc,r15
ram:00096de6  st.b r15,0x140[r29]
ram:00096dea  movea 0x13c,r29,r6
ram:00096dee  mov 0x4,r7
ram:00096df0  mov 0x6,r8
ram:00096df2  jarl 0x0008b536,lp
ram:00096df6  movea 0x13c,r29,r6
ram:00096dfa  mov r28,r14
ram:00096dfc  mov r14,r7
ram:00096dfe  jarl 0x0008b3de,lp
ram:00096e02  jarl 0x00039d22,lp
ram:00096e06  cmp r0,r10
ram:00096e08  be 0x00096e0e
ram:00096e0a  mov 0x0,r10
ram:00096e0c  br 0x00096e12
ram:00096e0e  LAB_ram_00096e0e: movea 0x400,r0,r10
ram:00096e12  LAB_ram_00096e12: mov r10,r28
ram:00096e14  mov 0xd,r13
ram:00096e16  st.b r13,0x150[r29]
ram:00096e1a  movea 0x14c,r29,r6
ram:00096e1e  mov 0x4,r7
ram:00096e20  mov 0x8,r8
ram:00096e22  jarl 0x0008b536,lp
ram:00096e26  movea 0x14c,r29,r6
ram:00096e2a  mov r28,r12
ram:00096e2c  mov r12,r7
ram:00096e2e  jarl 0x0008b3de,lp
ram:00096e32  mov 0xe,r11
ram:00096e34  st.b r11,0x160[r29]
ram:00096e38  movea 0x15c,r29,r6
ram:00096e3c  mov 0x4,r7
ram:00096e3e  mov 0x9,r8
ram:00096e40  jarl 0x0008b536,lp
ram:00096e44  movea 0x15c,r29,r6
ram:00096e48  mov r28,r10
ram:00096e4a  mov r10,r7
ram:00096e4c  jarl 0x0008b3de,lp
ram:00096e50  mov 0xf,r17
ram:00096e52  st.b r17,0x170[r29]
ram:00096e56  movea 0x16c,r29,r6
ram:00096e5a  mov 0x4,r7
ram:00096e5c  mov 0xa,r8
ram:00096e5e  jarl 0x0008b536,lp
ram:00096e62  movea 0x16c,r29,r6
ram:00096e66  mov r28,r16
ram:00096e68  mov r16,r7
ram:00096e6a  jarl 0x0008b3de,lp
ram:00096e6e  mov 0x5,r15
ram:00096e70  st.b r15,0xc[r29]
ram:00096e74  mov r29,r6
ram:00096e76  mov 0x1,r7
ram:00096e78  jarl 0x0008e8f4,lp
ram:00096e7c  mov r29,r6
ram:00096e7e  mov 0x0,r7
ram:00096e80  jarl 0x0008e8dc,lp
ram:00096e84  mov r29,r6
ram:00096e86  movea 0xec,r29,r7
ram:00096e8a  jarl 0x0008e6e0,lp
ram:00096e8e  mov r29,r6
ram:00096e90  movea 0xfc,r29,r7
ram:00096e94  jarl 0x0008e6e0,lp
ram:00096e98  mov r29,r6
ram:00096e9a  movea 0x10c,r29,r7
ram:00096e9e  jarl 0x0008e6e0,lp
ram:00096ea2  mov r29,r6
ram:00096ea4  movea 0x11c,r29,r7
ram:00096ea8  jarl 0x0008e6e0,lp
ram:00096eac  mov r29,r6
ram:00096eae  movea 0x12c,r29,r7
ram:00096eb2  jarl 0x0008e6e0,lp
ram:00096eb6  mov r29,r6
ram:00096eb8  movea 0x13c,r29,r7
ram:00096ebc  jarl 0x0008e6e0,lp
ram:00096ec0  mov r29,r6
ram:00096ec2  movea 0x14c,r29,r7
ram:00096ec6  jarl 0x0008e6e0,lp
ram:00096eca  mov r29,r6
ram:00096ecc  movea 0x15c,r29,r7
ram:00096ed0  jarl 0x0008e6e0,lp
ram:00096ed4  mov r29,r6
ram:00096ed6  movea 0x16c,r29,r7
ram:00096eda  jarl 0x0008e6e0,lp
ram:00096ede  br 0x00096f1e
ram:00096ee0  LAB_ram_00096ee0: mov 0xf,r14
ram:00096ee2  st.b r14,0xf0[r29]
ram:00096ee6  movea 0xec,r29,r6
ram:00096eea  mov 0x0,r7
ram:00096eec  jarl 0x0008b3de,lp
ram:00096ef0  movea 0xec,r29,r6
ram:00096ef4  mov 0xc,r7
ram:00096ef6  movea 0x21,r0,r8
ram:00096efa  jarl 0x0008b536,lp
ram:00096efe  mov 0x1,r13
ram:00096f00  st.b r13,0xc[r29]
ram:00096f04  mov r29,r6
ram:00096f06  mov 0x1,r7
ram:00096f08  jarl 0x0008e8f4,lp
ram:00096f0c  mov r29,r6
ram:00096f0e  mov 0x0,r7
ram:00096f10  jarl 0x0008e8dc,lp
ram:00096f14  mov r29,r6
ram:00096f16  movea 0xec,r29,r7
ram:00096f1a  jarl 0x0008e6e0,lp
ram:00096f1e  LAB_ram_00096f1e: ld.w 0x8[sp],lp
ram:00096f22  ld.w 0x0[sp],r29
ram:00096f26  ld.w 0x4[sp],r28
ram:00096f2a  add 0xc,sp
ram:00096f2c  jmp [lp]
*/
