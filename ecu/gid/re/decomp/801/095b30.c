// FUN_ram_00095b30 @ ram:00095b30  (908 bytes)

void FUN_ram_00095b30(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_000399d8();
  if (((iVar1 == 0) || (iVar1 = FUN_ram_00039a66(), iVar1 == 0)) ||
     ((iVar1 = FUN_ram_00039a80(), iVar1 == 0 &&
      (((iVar1 = FUN_ram_00039a9a(), iVar1 == 0 && (iVar1 = FUN_ram_00039ab4(), iVar1 == 0)) &&
       (iVar1 = cfg_bc_speed_enabled(), iVar1 == 0)))))) {
    *(undefined1 *)(param_1 + 0xf0) = 0xf;
    FUN_ram_0008bda4(param_1 + 0xec,0);
    FUN_ram_0008befc(param_1 + 0xec,0xc,0x21);
    *(undefined1 *)(param_1 + 0xc) = 1;
    FUN_ram_0008f2ba(param_1,1);
    FUN_ram_0008f2a2(param_1,0);
    FUN_ram_0008f0a6(param_1,param_1 + 0xec);
  }
  else {
    iVar1 = cfg_bc_speed_enabled();
    if (iVar1 == 0) {
      iVar1 = FUN_ram_00039a9a();
      if (iVar1 == 0) {
        uVar2 = 0x400;
      }
      else {
        uVar2 = 0;
      }
      *(undefined1 *)(param_1 + 0xf0) = 7;
      FUN_ram_0008befc(param_1 + 0xec,4,1);
      FUN_ram_0008bda4(param_1 + 0xec,uVar2);
      *(undefined1 *)(param_1 + 0x100) = 8;
      FUN_ram_0008befc(param_1 + 0xfc,4,2);
      FUN_ram_0008bda4(param_1 + 0xfc,uVar2);
      *(undefined1 *)(param_1 + 0x110) = 9;
      FUN_ram_0008befc(param_1 + 0x10c,4,3);
      FUN_ram_0008bda4(param_1 + 0x10c,uVar2);
      iVar1 = FUN_ram_00039ab4();
      if (iVar1 == 0) {
        uVar2 = 0x400;
      }
      else {
        uVar2 = 0;
      }
      *(undefined1 *)(param_1 + 0x120) = 10;
      FUN_ram_0008befc(param_1 + 0x11c,4,4);
      FUN_ram_0008bda4(param_1 + 0x11c,uVar2);
      *(undefined1 *)(param_1 + 0x130) = 0xb;
      FUN_ram_0008befc(param_1 + 300,4,5);
      FUN_ram_0008bda4(param_1 + 300,uVar2);
      *(undefined1 *)(param_1 + 0x140) = 0xc;
      FUN_ram_0008befc(param_1 + 0x13c,4,6);
      FUN_ram_0008bda4(param_1 + 0x13c,uVar2);
      iVar1 = FUN_ram_00039a80();
      if (iVar1 == 0) {
        uVar2 = 0x400;
      }
      else {
        uVar2 = 0;
      }
      *(undefined1 *)(param_1 + 0x150) = 0xd;
      FUN_ram_0008befc(param_1 + 0x14c,4,8);
      FUN_ram_0008bda4(param_1 + 0x14c,uVar2);
      *(undefined1 *)(param_1 + 0x160) = 0xe;
      FUN_ram_0008befc(param_1 + 0x15c,4,9);
      FUN_ram_0008bda4(param_1 + 0x15c,uVar2);
      *(undefined1 *)(param_1 + 0x170) = 0xf;
      FUN_ram_0008befc(param_1 + 0x16c,4,10);
      FUN_ram_0008bda4(param_1 + 0x16c,uVar2);
    }
    else {
      *(undefined1 *)(param_1 + 0xf0) = 7;
      FUN_ram_0008befc(param_1 + 0xec,4,0xb);
      FUN_ram_0008bda4(param_1 + 0xec,0);
      *(undefined1 *)(param_1 + 0x100) = 8;
      FUN_ram_0008befc(param_1 + 0xfc,4,0xc);
      FUN_ram_0008bda4(param_1 + 0xfc,0);
      *(undefined1 *)(param_1 + 0x110) = 9;
      FUN_ram_0008befc(param_1 + 0x10c,4,0xd);
      FUN_ram_0008bda4(param_1 + 0x10c,0);
      iVar1 = FUN_ram_00039ab4();
      if (iVar1 == 0) {
        uVar2 = 0x400;
      }
      else {
        uVar2 = 0;
      }
      *(undefined1 *)(param_1 + 0x120) = 10;
      FUN_ram_0008befc(param_1 + 0x11c,4,4);
      FUN_ram_0008bda4(param_1 + 0x11c,uVar2);
      *(undefined1 *)(param_1 + 0x130) = 0xb;
      FUN_ram_0008befc(param_1 + 300,4,5);
      FUN_ram_0008bda4(param_1 + 300,uVar2);
      *(undefined1 *)(param_1 + 0x140) = 0xc;
      FUN_ram_0008befc(param_1 + 0x13c,4,6);
      FUN_ram_0008bda4(param_1 + 0x13c,uVar2);
      iVar1 = FUN_ram_00039a9a();
      if (iVar1 == 0) {
        uVar2 = 0x400;
      }
      else {
        uVar2 = 0;
      }
      *(undefined1 *)(param_1 + 0x150) = 0xd;
      FUN_ram_0008befc(param_1 + 0x14c,4,1);
      FUN_ram_0008bda4(param_1 + 0x14c,uVar2);
      *(undefined1 *)(param_1 + 0x160) = 0xe;
      FUN_ram_0008befc(param_1 + 0x15c,4,2);
      FUN_ram_0008bda4(param_1 + 0x15c,uVar2);
      *(undefined1 *)(param_1 + 0x170) = 0xf;
      FUN_ram_0008befc(param_1 + 0x16c,4,3);
      FUN_ram_0008bda4(param_1 + 0x16c,uVar2);
    }
    *(undefined1 *)(param_1 + 0xc) = 5;
    FUN_ram_0008f2ba(param_1,1);
    FUN_ram_0008f2a2(param_1,0);
    FUN_ram_0008f0a6(param_1,param_1 + 0xec);
    FUN_ram_0008f0a6(param_1,param_1 + 0xfc);
    FUN_ram_0008f0a6(param_1,param_1 + 0x10c);
    FUN_ram_0008f0a6(param_1,param_1 + 0x11c);
    FUN_ram_0008f0a6(param_1,param_1 + 300);
    FUN_ram_0008f0a6(param_1,param_1 + 0x13c);
    FUN_ram_0008f0a6(param_1,param_1 + 0x14c);
    FUN_ram_0008f0a6(param_1,param_1 + 0x15c);
    FUN_ram_0008f0a6(param_1,param_1 + 0x16c);
  }
  return;
}


/* ---- disassembly ----
ram:00095b30  add -0xc,sp
ram:00095b32  st.w lp,0x8[sp]
ram:00095b36  st.w r28,0x4[sp]
ram:00095b3a  st.w r29,0x0[sp]
ram:00095b3e  mov r6,r29
ram:00095b40  jarl 0x000399d8,lp
ram:00095b44  cmp r0,r10
ram:00095b46  bne 0x00095b4c
ram:00095b48  jr 0x00095e6e
ram:00095b4c  LAB_ram_00095b4c: jarl 0x00039a66,lp
ram:00095b50  cmp r0,r10
ram:00095b52  bne 0x00095b58
ram:00095b54  jr 0x00095e6e
ram:00095b58  LAB_ram_00095b58: jarl 0x00039a80,lp
ram:00095b5c  cmp r0,r10
ram:00095b5e  bne 0x00095b7c
ram:00095b60  jarl 0x00039a9a,lp
ram:00095b64  cmp r0,r10
ram:00095b66  bne 0x00095b7c
ram:00095b68  jarl 0x00039ab4,lp
ram:00095b6c  cmp r0,r10
ram:00095b6e  bne 0x00095b7c
ram:00095b70  jarl 0x00039b2e,lp
ram:00095b74  cmp r0,r10
ram:00095b76  bne 0x00095b7c
ram:00095b78  jr 0x00095e6e
ram:00095b7c  LAB_ram_00095b7c: jarl 0x00039b2e,lp
ram:00095b80  cmp r0,r10
ram:00095b82  be 0x00095b88
ram:00095b84  jr 0x00095cd0
ram:00095b88  LAB_ram_00095b88: jarl 0x00039a9a,lp
ram:00095b8c  cmp r0,r10
ram:00095b8e  be 0x00095b94
ram:00095b90  mov 0x0,r10
ram:00095b92  br 0x00095b98
ram:00095b94  LAB_ram_00095b94: movea 0x400,r0,r10
ram:00095b98  LAB_ram_00095b98: mov r10,r28
ram:00095b9a  mov 0x7,r17
ram:00095b9c  st.b r17,0xf0[r29]
ram:00095ba0  movea 0xec,r29,r6
ram:00095ba4  mov 0x4,r7
ram:00095ba6  mov 0x1,r8
ram:00095ba8  jarl 0x0008befc,lp
ram:00095bac  movea 0xec,r29,r6
ram:00095bb0  mov r28,r16
ram:00095bb2  mov r16,r7
ram:00095bb4  jarl 0x0008bda4,lp
ram:00095bb8  mov 0x8,r15
ram:00095bba  st.b r15,0x100[r29]
ram:00095bbe  movea 0xfc,r29,r6
ram:00095bc2  mov 0x4,r7
ram:00095bc4  mov 0x2,r8
ram:00095bc6  jarl 0x0008befc,lp
ram:00095bca  movea 0xfc,r29,r6
ram:00095bce  mov r28,r14
ram:00095bd0  mov r14,r7
ram:00095bd2  jarl 0x0008bda4,lp
ram:00095bd6  mov 0x9,r13
ram:00095bd8  st.b r13,0x110[r29]
ram:00095bdc  movea 0x10c,r29,r6
ram:00095be0  mov 0x4,r7
ram:00095be2  mov 0x3,r8
ram:00095be4  jarl 0x0008befc,lp
ram:00095be8  movea 0x10c,r29,r6
ram:00095bec  mov r28,r12
ram:00095bee  mov r12,r7
ram:00095bf0  jarl 0x0008bda4,lp
ram:00095bf4  jarl 0x00039ab4,lp
ram:00095bf8  cmp r0,r10
ram:00095bfa  be 0x00095c00
ram:00095bfc  mov 0x0,r10
ram:00095bfe  br 0x00095c04
ram:00095c00  LAB_ram_00095c00: movea 0x400,r0,r10
ram:00095c04  LAB_ram_00095c04: mov r10,r28
ram:00095c06  mov 0xa,r11
ram:00095c08  st.b r11,0x120[r29]
ram:00095c0c  movea 0x11c,r29,r6
ram:00095c10  mov 0x4,r7
ram:00095c12  mov 0x4,r8
ram:00095c14  jarl 0x0008befc,lp
ram:00095c18  movea 0x11c,r29,r6
ram:00095c1c  mov r28,r10
ram:00095c1e  mov r10,r7
ram:00095c20  jarl 0x0008bda4,lp
ram:00095c24  mov 0xb,r17
ram:00095c26  st.b r17,0x130[r29]
ram:00095c2a  movea 0x12c,r29,r6
ram:00095c2e  mov 0x4,r7
ram:00095c30  mov 0x5,r8
ram:00095c32  jarl 0x0008befc,lp
ram:00095c36  movea 0x12c,r29,r6
ram:00095c3a  mov r28,r16
ram:00095c3c  mov r16,r7
ram:00095c3e  jarl 0x0008bda4,lp
ram:00095c42  mov 0xc,r15
ram:00095c44  st.b r15,0x140[r29]
ram:00095c48  movea 0x13c,r29,r6
ram:00095c4c  mov 0x4,r7
ram:00095c4e  mov 0x6,r8
ram:00095c50  jarl 0x0008befc,lp
ram:00095c54  movea 0x13c,r29,r6
ram:00095c58  mov r28,r14
ram:00095c5a  mov r14,r7
ram:00095c5c  jarl 0x0008bda4,lp
ram:00095c60  jarl 0x00039a80,lp
ram:00095c64  cmp r0,r10
ram:00095c66  be 0x00095c6c
ram:00095c68  mov 0x0,r10
ram:00095c6a  br 0x00095c70
ram:00095c6c  LAB_ram_00095c6c: movea 0x400,r0,r10
ram:00095c70  LAB_ram_00095c70: mov r10,r28
ram:00095c72  mov 0xd,r13
ram:00095c74  st.b r13,0x150[r29]
ram:00095c78  movea 0x14c,r29,r6
ram:00095c7c  mov 0x4,r7
ram:00095c7e  mov 0x8,r8
ram:00095c80  jarl 0x0008befc,lp
ram:00095c84  movea 0x14c,r29,r6
ram:00095c88  mov r28,r12
ram:00095c8a  mov r12,r7
ram:00095c8c  jarl 0x0008bda4,lp
ram:00095c90  mov 0xe,r11
ram:00095c92  st.b r11,0x160[r29]
ram:00095c96  movea 0x15c,r29,r6
ram:00095c9a  mov 0x4,r7
ram:00095c9c  mov 0x9,r8
ram:00095c9e  jarl 0x0008befc,lp
ram:00095ca2  movea 0x15c,r29,r6
ram:00095ca6  mov r28,r10
ram:00095ca8  mov r10,r7
ram:00095caa  jarl 0x0008bda4,lp
ram:00095cae  mov 0xf,r17
ram:00095cb0  st.b r17,0x170[r29]
ram:00095cb4  movea 0x16c,r29,r6
ram:00095cb8  mov 0x4,r7
ram:00095cba  mov 0xa,r8
ram:00095cbc  jarl 0x0008befc,lp
ram:00095cc0  movea 0x16c,r29,r6
ram:00095cc4  mov r28,r16
ram:00095cc6  mov r16,r7
ram:00095cc8  jarl 0x0008bda4,lp
ram:00095ccc  jr 0x00095dfc
ram:00095cd0  LAB_ram_00095cd0: mov 0x7,r15
ram:00095cd2  st.b r15,0xf0[r29]
ram:00095cd6  movea 0xec,r29,r6
ram:00095cda  mov 0x4,r7
ram:00095cdc  mov 0xb,r8
ram:00095cde  jarl 0x0008befc,lp
ram:00095ce2  movea 0xec,r29,r6
ram:00095ce6  mov 0x0,r7
ram:00095ce8  jarl 0x0008bda4,lp
ram:00095cec  mov 0x8,r14
ram:00095cee  st.b r14,0x100[r29]
ram:00095cf2  movea 0xfc,r29,r6
ram:00095cf6  mov 0x4,r7
ram:00095cf8  mov 0xc,r8
ram:00095cfa  jarl 0x0008befc,lp
ram:00095cfe  movea 0xfc,r29,r6
ram:00095d02  mov 0x0,r7
ram:00095d04  jarl 0x0008bda4,lp
ram:00095d08  mov 0x9,r13
ram:00095d0a  st.b r13,0x110[r29]
ram:00095d0e  movea 0x10c,r29,r6
ram:00095d12  mov 0x4,r7
ram:00095d14  mov 0xd,r8
ram:00095d16  jarl 0x0008befc,lp
ram:00095d1a  movea 0x10c,r29,r6
ram:00095d1e  mov 0x0,r7
ram:00095d20  jarl 0x0008bda4,lp
ram:00095d24  jarl 0x00039ab4,lp
ram:00095d28  cmp r0,r10
ram:00095d2a  be 0x00095d30
ram:00095d2c  mov 0x0,r10
ram:00095d2e  br 0x00095d34
ram:00095d30  LAB_ram_00095d30: movea 0x400,r0,r10
ram:00095d34  LAB_ram_00095d34: mov r10,r28
ram:00095d36  mov 0xa,r12
ram:00095d38  st.b r12,0x120[r29]
ram:00095d3c  movea 0x11c,r29,r6
ram:00095d40  mov 0x4,r7
ram:00095d42  mov 0x4,r8
ram:00095d44  jarl 0x0008befc,lp
ram:00095d48  movea 0x11c,r29,r6
ram:00095d4c  mov r28,r11
ram:00095d4e  mov r11,r7
ram:00095d50  jarl 0x0008bda4,lp
ram:00095d54  mov 0xb,r10
ram:00095d56  st.b r10,0x130[r29]
ram:00095d5a  movea 0x12c,r29,r6
ram:00095d5e  mov 0x4,r7
ram:00095d60  mov 0x5,r8
ram:00095d62  jarl 0x0008befc,lp
ram:00095d66  movea 0x12c,r29,r6
ram:00095d6a  mov r28,r17
ram:00095d6c  mov r17,r7
ram:00095d6e  jarl 0x0008bda4,lp
ram:00095d72  mov 0xc,r16
ram:00095d74  st.b r16,0x140[r29]
ram:00095d78  movea 0x13c,r29,r6
ram:00095d7c  mov 0x4,r7
ram:00095d7e  mov 0x6,r8
ram:00095d80  jarl 0x0008befc,lp
ram:00095d84  movea 0x13c,r29,r6
ram:00095d88  mov r28,r15
ram:00095d8a  mov r15,r7
ram:00095d8c  jarl 0x0008bda4,lp
ram:00095d90  jarl 0x00039a9a,lp
ram:00095d94  cmp r0,r10
ram:00095d96  be 0x00095d9c
ram:00095d98  mov 0x0,r10
ram:00095d9a  br 0x00095da0
ram:00095d9c  LAB_ram_00095d9c: movea 0x400,r0,r10
ram:00095da0  LAB_ram_00095da0: mov r10,r28
ram:00095da2  mov 0xd,r14
ram:00095da4  st.b r14,0x150[r29]
ram:00095da8  movea 0x14c,r29,r6
ram:00095dac  mov 0x4,r7
ram:00095dae  mov 0x1,r8
ram:00095db0  jarl 0x0008befc,lp
ram:00095db4  movea 0x14c,r29,r6
ram:00095db8  mov r28,r13
ram:00095dba  mov r13,r7
ram:00095dbc  jarl 0x0008bda4,lp
ram:00095dc0  mov 0xe,r12
ram:00095dc2  st.b r12,0x160[r29]
ram:00095dc6  movea 0x15c,r29,r6
ram:00095dca  mov 0x4,r7
ram:00095dcc  mov 0x2,r8
ram:00095dce  jarl 0x0008befc,lp
ram:00095dd2  movea 0x15c,r29,r6
ram:00095dd6  mov r28,r11
ram:00095dd8  mov r11,r7
ram:00095dda  jarl 0x0008bda4,lp
ram:00095dde  mov 0xf,r10
ram:00095de0  st.b r10,0x170[r29]
ram:00095de4  movea 0x16c,r29,r6
ram:00095de8  mov 0x4,r7
ram:00095dea  mov 0x3,r8
ram:00095dec  jarl 0x0008befc,lp
ram:00095df0  movea 0x16c,r29,r6
ram:00095df4  mov r28,r17
ram:00095df6  mov r17,r7
ram:00095df8  jarl 0x0008bda4,lp
ram:00095dfc  LAB_ram_00095dfc: mov 0x5,r16
ram:00095dfe  st.b r16,0xc[r29]
ram:00095e02  mov r29,r6
ram:00095e04  mov 0x1,r7
ram:00095e06  jarl 0x0008f2ba,lp
ram:00095e0a  mov r29,r6
ram:00095e0c  mov 0x0,r7
ram:00095e0e  jarl 0x0008f2a2,lp
ram:00095e12  mov r29,r6
ram:00095e14  movea 0xec,r29,r7
ram:00095e18  jarl 0x0008f0a6,lp
ram:00095e1c  mov r29,r6
ram:00095e1e  movea 0xfc,r29,r7
ram:00095e22  jarl 0x0008f0a6,lp
ram:00095e26  mov r29,r6
ram:00095e28  movea 0x10c,r29,r7
ram:00095e2c  jarl 0x0008f0a6,lp
ram:00095e30  mov r29,r6
ram:00095e32  movea 0x11c,r29,r7
ram:00095e36  jarl 0x0008f0a6,lp
ram:00095e3a  mov r29,r6
ram:00095e3c  movea 0x12c,r29,r7
ram:00095e40  jarl 0x0008f0a6,lp
ram:00095e44  mov r29,r6
ram:00095e46  movea 0x13c,r29,r7
ram:00095e4a  jarl 0x0008f0a6,lp
ram:00095e4e  mov r29,r6
ram:00095e50  movea 0x14c,r29,r7
ram:00095e54  jarl 0x0008f0a6,lp
ram:00095e58  mov r29,r6
ram:00095e5a  movea 0x15c,r29,r7
ram:00095e5e  jarl 0x0008f0a6,lp
ram:00095e62  mov r29,r6
ram:00095e64  movea 0x16c,r29,r7
ram:00095e68  jarl 0x0008f0a6,lp
ram:00095e6c  br 0x00095eac
ram:00095e6e  LAB_ram_00095e6e: mov 0xf,r15
ram:00095e70  st.b r15,0xf0[r29]
ram:00095e74  movea 0xec,r29,r6
ram:00095e78  mov 0x0,r7
ram:00095e7a  jarl 0x0008bda4,lp
ram:00095e7e  movea 0xec,r29,r6
ram:00095e82  mov 0xc,r7
ram:00095e84  movea 0x21,r0,r8
ram:00095e88  jarl 0x0008befc,lp
ram:00095e8c  mov 0x1,r14
ram:00095e8e  st.b r14,0xc[r29]
ram:00095e92  mov r29,r6
ram:00095e94  mov 0x1,r7
ram:00095e96  jarl 0x0008f2ba,lp
ram:00095e9a  mov r29,r6
ram:00095e9c  mov 0x0,r7
ram:00095e9e  jarl 0x0008f2a2,lp
ram:00095ea2  mov r29,r6
ram:00095ea4  movea 0xec,r29,r7
ram:00095ea8  jarl 0x0008f0a6,lp
ram:00095eac  LAB_ram_00095eac: ld.w 0x8[sp],lp
ram:00095eb0  ld.w 0x0[sp],r29
ram:00095eb4  ld.w 0x4[sp],r28
ram:00095eb8  add 0xc,sp
ram:00095eba  jmp [lp]
*/
