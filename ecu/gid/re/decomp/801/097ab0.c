// FUN_ram_00097ab0 @ ram:00097ab0  (584 bytes)

void FUN_ram_00097ab0(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = FUN_ram_000399d8();
  if (((iVar1 == 0) || (iVar1 = FUN_ram_00039a66(), iVar1 == 0)) ||
     ((iVar1 = FUN_ram_00039a80(), iVar1 == 0 &&
      ((iVar1 = FUN_ram_00039a9a(), iVar1 == 0 && (iVar1 = FUN_ram_00039ab4(), iVar1 == 0)))))) {
    *(undefined1 *)(param_1 + 0xf0) = 0xf;
    FUN_ram_0008bda4(param_1 + 0xec,0);
    FUN_ram_0008befc(param_1 + 0xec,0xc,0x21);
    *(undefined1 *)(param_1 + 0xc) = 1;
    FUN_ram_0008f2ba(param_1,1);
    FUN_ram_0008f2a2(param_1,0);
    FUN_ram_0008f0a6(param_1,param_1 + 0xec);
  }
  else {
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
ram:00097ab0  add -0xc,sp
ram:00097ab2  st.w lp,0x8[sp]
ram:00097ab6  st.w r28,0x4[sp]
ram:00097aba  st.w r29,0x0[sp]
ram:00097abe  mov r6,r29
ram:00097ac0  jarl 0x000399d8,lp
ram:00097ac4  cmp r0,r10
ram:00097ac6  bne 0x00097acc
ram:00097ac8  jr 0x00097caa
ram:00097acc  LAB_ram_00097acc: jarl 0x00039a66,lp
ram:00097ad0  cmp r0,r10
ram:00097ad2  bne 0x00097ad8
ram:00097ad4  jr 0x00097caa
ram:00097ad8  LAB_ram_00097ad8: jarl 0x00039a80,lp
ram:00097adc  cmp r0,r10
ram:00097ade  bne 0x00097af4
ram:00097ae0  jarl 0x00039a9a,lp
ram:00097ae4  cmp r0,r10
ram:00097ae6  bne 0x00097af4
ram:00097ae8  jarl 0x00039ab4,lp
ram:00097aec  cmp r0,r10
ram:00097aee  bne 0x00097af4
ram:00097af0  jr 0x00097caa
ram:00097af4  LAB_ram_00097af4: jarl 0x00039a9a,lp
ram:00097af8  cmp r0,r10
ram:00097afa  be 0x00097b00
ram:00097afc  mov 0x0,r10
ram:00097afe  br 0x00097b04
ram:00097b00  LAB_ram_00097b00: movea 0x400,r0,r10
ram:00097b04  LAB_ram_00097b04: mov r10,r28
ram:00097b06  mov 0x7,r17
ram:00097b08  st.b r17,0xf0[r29]
ram:00097b0c  movea 0xec,r29,r6
ram:00097b10  mov 0x4,r7
ram:00097b12  mov 0x1,r8
ram:00097b14  jarl 0x0008befc,lp
ram:00097b18  movea 0xec,r29,r6
ram:00097b1c  mov r28,r16
ram:00097b1e  mov r16,r7
ram:00097b20  jarl 0x0008bda4,lp
ram:00097b24  mov 0x8,r15
ram:00097b26  st.b r15,0x100[r29]
ram:00097b2a  movea 0xfc,r29,r6
ram:00097b2e  mov 0x4,r7
ram:00097b30  mov 0x2,r8
ram:00097b32  jarl 0x0008befc,lp
ram:00097b36  movea 0xfc,r29,r6
ram:00097b3a  mov r28,r14
ram:00097b3c  mov r14,r7
ram:00097b3e  jarl 0x0008bda4,lp
ram:00097b42  mov 0x9,r13
ram:00097b44  st.b r13,0x110[r29]
ram:00097b48  movea 0x10c,r29,r6
ram:00097b4c  mov 0x4,r7
ram:00097b4e  mov 0x3,r8
ram:00097b50  jarl 0x0008befc,lp
ram:00097b54  movea 0x10c,r29,r6
ram:00097b58  mov r28,r12
ram:00097b5a  mov r12,r7
ram:00097b5c  jarl 0x0008bda4,lp
ram:00097b60  jarl 0x00039ab4,lp
ram:00097b64  cmp r0,r10
ram:00097b66  be 0x00097b6c
ram:00097b68  mov 0x0,r10
ram:00097b6a  br 0x00097b70
ram:00097b6c  LAB_ram_00097b6c: movea 0x400,r0,r10
ram:00097b70  LAB_ram_00097b70: mov r10,r28
ram:00097b72  mov 0xa,r11
ram:00097b74  st.b r11,0x120[r29]
ram:00097b78  movea 0x11c,r29,r6
ram:00097b7c  mov 0x4,r7
ram:00097b7e  mov 0x4,r8
ram:00097b80  jarl 0x0008befc,lp
ram:00097b84  movea 0x11c,r29,r6
ram:00097b88  mov r28,r10
ram:00097b8a  mov r10,r7
ram:00097b8c  jarl 0x0008bda4,lp
ram:00097b90  mov 0xb,r17
ram:00097b92  st.b r17,0x130[r29]
ram:00097b96  movea 0x12c,r29,r6
ram:00097b9a  mov 0x4,r7
ram:00097b9c  mov 0x5,r8
ram:00097b9e  jarl 0x0008befc,lp
ram:00097ba2  movea 0x12c,r29,r6
ram:00097ba6  mov r28,r16
ram:00097ba8  mov r16,r7
ram:00097baa  jarl 0x0008bda4,lp
ram:00097bae  mov 0xc,r15
ram:00097bb0  st.b r15,0x140[r29]
ram:00097bb4  movea 0x13c,r29,r6
ram:00097bb8  mov 0x4,r7
ram:00097bba  mov 0x6,r8
ram:00097bbc  jarl 0x0008befc,lp
ram:00097bc0  movea 0x13c,r29,r6
ram:00097bc4  mov r28,r14
ram:00097bc6  mov r14,r7
ram:00097bc8  jarl 0x0008bda4,lp
ram:00097bcc  jarl 0x00039a80,lp
ram:00097bd0  cmp r0,r10
ram:00097bd2  be 0x00097bd8
ram:00097bd4  mov 0x0,r10
ram:00097bd6  br 0x00097bdc
ram:00097bd8  LAB_ram_00097bd8: movea 0x400,r0,r10
ram:00097bdc  LAB_ram_00097bdc: mov r10,r28
ram:00097bde  mov 0xd,r13
ram:00097be0  st.b r13,0x150[r29]
ram:00097be4  movea 0x14c,r29,r6
ram:00097be8  mov 0x4,r7
ram:00097bea  mov 0x8,r8
ram:00097bec  jarl 0x0008befc,lp
ram:00097bf0  movea 0x14c,r29,r6
ram:00097bf4  mov r28,r12
ram:00097bf6  mov r12,r7
ram:00097bf8  jarl 0x0008bda4,lp
ram:00097bfc  mov 0xe,r11
ram:00097bfe  st.b r11,0x160[r29]
ram:00097c02  movea 0x15c,r29,r6
ram:00097c06  mov 0x4,r7
ram:00097c08  mov 0x9,r8
ram:00097c0a  jarl 0x0008befc,lp
ram:00097c0e  movea 0x15c,r29,r6
ram:00097c12  mov r28,r10
ram:00097c14  mov r10,r7
ram:00097c16  jarl 0x0008bda4,lp
ram:00097c1a  mov 0xf,r17
ram:00097c1c  st.b r17,0x170[r29]
ram:00097c20  movea 0x16c,r29,r6
ram:00097c24  mov 0x4,r7
ram:00097c26  mov 0xa,r8
ram:00097c28  jarl 0x0008befc,lp
ram:00097c2c  movea 0x16c,r29,r6
ram:00097c30  mov r28,r16
ram:00097c32  mov r16,r7
ram:00097c34  jarl 0x0008bda4,lp
ram:00097c38  mov 0x5,r15
ram:00097c3a  st.b r15,0xc[r29]
ram:00097c3e  mov r29,r6
ram:00097c40  mov 0x1,r7
ram:00097c42  jarl 0x0008f2ba,lp
ram:00097c46  mov r29,r6
ram:00097c48  mov 0x0,r7
ram:00097c4a  jarl 0x0008f2a2,lp
ram:00097c4e  mov r29,r6
ram:00097c50  movea 0xec,r29,r7
ram:00097c54  jarl 0x0008f0a6,lp
ram:00097c58  mov r29,r6
ram:00097c5a  movea 0xfc,r29,r7
ram:00097c5e  jarl 0x0008f0a6,lp
ram:00097c62  mov r29,r6
ram:00097c64  movea 0x10c,r29,r7
ram:00097c68  jarl 0x0008f0a6,lp
ram:00097c6c  mov r29,r6
ram:00097c6e  movea 0x11c,r29,r7
ram:00097c72  jarl 0x0008f0a6,lp
ram:00097c76  mov r29,r6
ram:00097c78  movea 0x12c,r29,r7
ram:00097c7c  jarl 0x0008f0a6,lp
ram:00097c80  mov r29,r6
ram:00097c82  movea 0x13c,r29,r7
ram:00097c86  jarl 0x0008f0a6,lp
ram:00097c8a  mov r29,r6
ram:00097c8c  movea 0x14c,r29,r7
ram:00097c90  jarl 0x0008f0a6,lp
ram:00097c94  mov r29,r6
ram:00097c96  movea 0x15c,r29,r7
ram:00097c9a  jarl 0x0008f0a6,lp
ram:00097c9e  mov r29,r6
ram:00097ca0  movea 0x16c,r29,r7
ram:00097ca4  jarl 0x0008f0a6,lp
ram:00097ca8  br 0x00097ce8
ram:00097caa  LAB_ram_00097caa: mov 0xf,r14
ram:00097cac  st.b r14,0xf0[r29]
ram:00097cb0  movea 0xec,r29,r6
ram:00097cb4  mov 0x0,r7
ram:00097cb6  jarl 0x0008bda4,lp
ram:00097cba  movea 0xec,r29,r6
ram:00097cbe  mov 0xc,r7
ram:00097cc0  movea 0x21,r0,r8
ram:00097cc4  jarl 0x0008befc,lp
ram:00097cc8  mov 0x1,r13
ram:00097cca  st.b r13,0xc[r29]
ram:00097cce  mov r29,r6
ram:00097cd0  mov 0x1,r7
ram:00097cd2  jarl 0x0008f2ba,lp
ram:00097cd6  mov r29,r6
ram:00097cd8  mov 0x0,r7
ram:00097cda  jarl 0x0008f2a2,lp
ram:00097cde  mov r29,r6
ram:00097ce0  movea 0xec,r29,r7
ram:00097ce4  jarl 0x0008f0a6,lp
ram:00097ce8  LAB_ram_00097ce8: ld.w 0x8[sp],lp
ram:00097cec  ld.w 0x0[sp],r29
ram:00097cf0  ld.w 0x4[sp],r28
ram:00097cf4  add 0xc,sp
ram:00097cf6  jmp [lp]
*/
