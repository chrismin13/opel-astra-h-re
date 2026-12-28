// FUN_ram_00042b98 @ ram:00042b98  (336 bytes)

void FUN_ram_00042b98(void)

{
  int iVar1;
  
  iVar1 = FUN_ram_00042984();
  if (*(char *)(iVar1 + 0xb6) == '\0') {
    iVar1 = FUN_ram_00042984();
    DAT_ram_010089c0 = FUN_ram_0004819c(iVar1 + 0x90,DAT_ram_010089c0);
    DAT_ram_010089c3 = (undefined1)((((uint)DAT_ram_010089c0 * 0x9f6) / 1000 + 5) / 10);
    iVar1 = FUN_ram_00042984();
    DAT_ram_010089c0 = FUN_ram_00048222(iVar1 + 0x90,DAT_ram_010089c0);
    iVar1 = FUN_ram_00042984();
    DAT_ram_010089c0 = FUN_ram_00048448(iVar1 + 0x90,DAT_ram_010089c0);
    DAT_ram_010089c4 = (undefined1)((((uint)DAT_ram_010089c0 * 0x9f6) / 1000 + 5) / 10);
  }
  else {
    DAT_ram_010089c0 = 0xfa;
    DAT_ram_010089c3 = 0x40;
    DAT_ram_010089c4 = DAT_ram_010089c3;
  }
  iVar1 = FUN_ram_00042984();
  if (*(char *)(iVar1 + 0x11c) == '\0') {
    iVar1 = FUN_ram_00042984();
    gid_dimming_set_output(iVar1 + 0x90,DAT_ram_010089c0);
  }
  return;
}


/* ---- disassembly ----
ram:00042b98  add -0x4,sp
ram:00042b9a  st.w lp,0x0[sp]
ram:00042b9e  jarl 0x00042984,lp
ram:00042ba2  ld.bu 0xb6[r10],r17
ram:00042ba6  cmp r0,r17
ram:00042ba8  bne 0x00042c6e
ram:00042baa  jarl 0x00042984,lp
ram:00042bae  movea 0x90,r10,r6
ram:00042bb2  movhi 0x101,r0,r16
ram:00042bb6  ld.hu -0x7640[r16],r16
ram:00042bba  mov r16,r7
ram:00042bbc  jarl 0x0004819c,lp
ram:00042bc0  movhi 0x101,r0,r1
ram:00042bc4  st.h r10,-0x7640[r1]
ram:00042bc8  movea 0x9f6,r0,r13
ram:00042bcc  mov r13,r14
ram:00042bce  movhi 0x101,r0,r12
ram:00042bd2  ld.hu -0x7640[r12],r12
ram:00042bd6  mul r12,r14,r0
ram:00042bda  mov r14,r15
ram:00042bdc  movea 0x3e8,r0,r10
ram:00042be0  mov r15,r11
ram:00042be2  divh r10,r11
ram:00042be4  addi 0x5,r11,r17
ram:00042be8  mov 0xa,r15
ram:00042bea  mov r17,r14
ram:00042bec  divh r15,r14
ram:00042bee  mov r14,r16
ram:00042bf0  mov r16,r13
ram:00042bf2  zxb r13
ram:00042bf4  movhi 0x101,r0,r1
ram:00042bf8  st.b r13,-0x763d[r1]
ram:00042bfc  jarl 0x00042984,lp
ram:00042c00  movea 0x90,r10,r6
ram:00042c04  movhi 0x101,r0,r12
ram:00042c08  ld.hu -0x7640[r12],r12
ram:00042c0c  mov r12,r7
ram:00042c0e  jarl 0x00048222,lp
ram:00042c12  movhi 0x101,r0,r1
ram:00042c16  st.h r10,-0x7640[r1]
ram:00042c1a  jarl 0x00042984,lp
ram:00042c1e  movea 0x90,r10,r6
ram:00042c22  movhi 0x101,r0,r11
ram:00042c26  ld.hu -0x7640[r11],r11
ram:00042c2a  mov r11,r7
ram:00042c2c  jarl 0x00048448,lp
ram:00042c30  movhi 0x101,r0,r1
ram:00042c34  st.h r10,-0x7640[r1]
ram:00042c38  movea 0x9f6,r0,r16
ram:00042c3c  mov r16,r17
ram:00042c3e  movhi 0x101,r0,r15
ram:00042c42  ld.hu -0x7640[r15],r15
ram:00042c46  mul r15,r17,r0
ram:00042c4a  mov r17,r10
ram:00042c4c  movea 0x3e8,r0,r13
ram:00042c50  mov r10,r14
ram:00042c52  divh r13,r14
ram:00042c54  addi 0x5,r14,r12
ram:00042c58  mov 0xa,r10
ram:00042c5a  mov r12,r17
ram:00042c5c  divh r10,r17
ram:00042c5e  mov r17,r11
ram:00042c60  mov r11,r16
ram:00042c62  zxb r16
ram:00042c64  movhi 0x101,r0,r1
ram:00042c68  st.b r16,-0x763c[r1]
ram:00042c6c  br 0x00042cbe
ram:00042c6e  LAB_ram_00042c6e: movea 0xfa,r0,r15
ram:00042c72  movhi 0x101,r0,r1
ram:00042c76  st.h r15,-0x7640[r1]
ram:00042c7a  movea 0x9f6,r0,r12
ram:00042c7e  mov r12,r13
ram:00042c80  movhi 0x101,r0,r11
ram:00042c84  ld.hu -0x7640[r11],r11
ram:00042c88  mul r11,r13,r0
ram:00042c8c  mov r13,r14
ram:00042c8e  movea 0x3e8,r0,r17
ram:00042c92  mov r14,r10
ram:00042c94  divh r17,r10
ram:00042c96  addi 0x5,r10,r16
ram:00042c9a  mov 0xa,r14
ram:00042c9c  mov r16,r13
ram:00042c9e  divh r14,r13
ram:00042ca0  mov r13,r15
ram:00042ca2  mov r15,r12
ram:00042ca4  zxb r12
ram:00042ca6  movhi 0x101,r0,r1
ram:00042caa  st.b r12,-0x763d[r1]
ram:00042cae  movhi 0x101,r0,r11
ram:00042cb2  ld.bu -0x763d[r11],r11
ram:00042cb6  movhi 0x101,r0,r1
ram:00042cba  st.b r11,-0x763c[r1]
ram:00042cbe  LAB_ram_00042cbe: jarl 0x00042984,lp
ram:00042cc2  ld.bu 0x11c[r10],r10
ram:00042cc6  cmp r0,r10
ram:00042cc8  bne 0x00042ce0
ram:00042cca  jarl 0x00042984,lp
ram:00042cce  movea 0x90,r10,r6
ram:00042cd2  movhi 0x101,r0,r10
ram:00042cd6  ld.hu -0x7640[r10],r10
ram:00042cda  mov r10,r7
ram:00042cdc  jarl 0x0004811a,lp
ram:00042ce0  LAB_ram_00042ce0: ld.w 0x0[sp],lp
ram:00042ce4  add 0x4,sp
ram:00042ce6  jmp [lp]
*/
