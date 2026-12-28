// FUN_ram_00026b6c @ ram:00026b6c  (184 bytes)

void FUN_ram_00026b6c(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_010458d4 & 3) >> 1) | 0xa00;
  FUN_ram_00024868(&DAT_ram_010458d0);
  FUN_ram_0003a3a2(0x8b,&uStack_6,2);
  if (DAT_ram_01000197 != '\0') {
    DAT_ram_01000197 = '\0';
    DAT_ram_010462fb = DAT_ram_010462fb | 0x80;
  }
  if (((DAT_ram_010462fb & 0x80) != 0) && ((DAT_ram_010458d4 & 8) != 0)) {
    uStack_7 = 0x4a;
    DAT_ram_010462fb = DAT_ram_010462fb & 0x7f;
    FUN_ram_0003a3a2(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:00026b6c  add -0x8,sp
ram:00026b6e  st.w lp,0x4[sp]
ram:00026b72  mov 0x10458d0,r10
ram:00026b78  movhi 0x104,r0,r17
ram:00026b7c  ld.bu 0x58d4[r17],r17
ram:00026b80  mov r17,r16
ram:00026b82  shl 0x1e,r16
ram:00026b84  shr 0x1f,r16
ram:00026b86  mov r16,r17
ram:00026b88  mov r17,r15
ram:00026b8a  ori 0xa00,r15,r14
ram:00026b8e  mov r14,r13
ram:00026b90  zxh r13
ram:00026b92  st.h r13,0x2[sp]
ram:00026b96  mov r10,r6
ram:00026b98  jarl 0x00024868,lp
ram:00026b9c  movea 0x2,sp,r7
ram:00026ba0  movea 0x8b,r0,r6
ram:00026ba4  mov 0x2,r8
ram:00026ba6  jarl 0x0003a3a2,lp
ram:00026baa  movhi 0x100,r0,r12
ram:00026bae  ld.bu 0x197[r12],r12
ram:00026bb2  cmp r0,r12
ram:00026bb4  be 0x00026bd0
ram:00026bb6  mov 0x0,r19
ram:00026bb8  movhi 0x100,r0,r1
ram:00026bbc  st.b r19,0x197[r1]
ram:00026bc0  mov 0x10462f9,r10
ram:00026bc6  addi 0x2,r10,r11
ram:00026bca  mov r11,r17
ram:00026bcc  set1 0x7,0x0[r17]
ram:00026bd0  LAB_ram_00026bd0: mov 0x10462f9,r15
ram:00026bd6  addi 0x2,r15,r16
ram:00026bda  ld.bu 0x0[r16],r13
ram:00026bde  andi 0x80,r13,r14
ram:00026be2  cmp r0,r14
ram:00026be4  be 0x00026c1c
ram:00026be6  movhi 0x104,r0,r1
ram:00026bea  tst1 0x3,0x58d4[r1]
ram:00026bee  be 0x00026c1c
ram:00026bf0  movea 0x4a,r0,r12
ram:00026bf4  st.b r12,0x1[sp]
ram:00026bf8  mov 0x10462f9,r10
ram:00026bfe  addi 0x2,r10,r11
ram:00026c02  ld.bu 0x0[r11],r17
ram:00026c06  andi 0x7f,r17,r17
ram:00026c0a  st.b r17,0x0[r11]
ram:00026c0e  movea 0x98,r0,r6
ram:00026c12  movea 0x1,sp,r7
ram:00026c16  mov 0x1,r8
ram:00026c18  jarl 0x0003a3a2,lp
ram:00026c1c  LAB_ram_00026c1c: ld.w 0x4[sp],lp
ram:00026c20  add 0x8,sp
ram:00026c22  jmp [lp]
*/
