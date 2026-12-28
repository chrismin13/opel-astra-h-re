// FUN_ram_00026b34 @ ram:00026b34  (184 bytes)

void FUN_ram_00026b34(void)

{
  undefined1 uStack_7;
  ushort uStack_6;
  
  uStack_6 = (ushort)((DAT_ram_01044fac & 3) >> 1) | 0xa00;
  FUN_ram_00024830(&DAT_ram_01044fa8);
  FUN_ram_0003a638(0x8b,&uStack_6,2);
  if (DAT_ram_01000197 != '\0') {
    DAT_ram_01000197 = '\0';
    DAT_ram_010459cf = DAT_ram_010459cf | 0x80;
  }
  if (((DAT_ram_010459cf & 0x80) != 0) && ((DAT_ram_01044fac & 8) != 0)) {
    uStack_7 = 0x4a;
    DAT_ram_010459cf = DAT_ram_010459cf & 0x7f;
    FUN_ram_0003a638(0x98,&uStack_7,1);
  }
  return;
}


/* ---- disassembly ----
ram:00026b34  add -0x8,sp
ram:00026b36  st.w lp,0x4[sp]
ram:00026b3a  mov 0x1044fa8,r10
ram:00026b40  movhi 0x104,r0,r17
ram:00026b44  ld.bu 0x4fac[r17],r17
ram:00026b48  mov r17,r16
ram:00026b4a  shl 0x1e,r16
ram:00026b4c  shr 0x1f,r16
ram:00026b4e  mov r16,r17
ram:00026b50  mov r17,r15
ram:00026b52  ori 0xa00,r15,r14
ram:00026b56  mov r14,r13
ram:00026b58  zxh r13
ram:00026b5a  st.h r13,0x2[sp]
ram:00026b5e  mov r10,r6
ram:00026b60  jarl 0x00024830,lp
ram:00026b64  movea 0x2,sp,r7
ram:00026b68  movea 0x8b,r0,r6
ram:00026b6c  mov 0x2,r8
ram:00026b6e  jarl 0x0003a638,lp
ram:00026b72  movhi 0x100,r0,r12
ram:00026b76  ld.bu 0x197[r12],r12
ram:00026b7a  cmp r0,r12
ram:00026b7c  be 0x00026b98
ram:00026b7e  mov 0x0,r19
ram:00026b80  movhi 0x100,r0,r1
ram:00026b84  st.b r19,0x197[r1]
ram:00026b88  mov 0x10459cd,r10
ram:00026b8e  addi 0x2,r10,r11
ram:00026b92  mov r11,r17
ram:00026b94  set1 0x7,0x0[r17]
ram:00026b98  LAB_ram_00026b98: mov 0x10459cd,r15
ram:00026b9e  addi 0x2,r15,r16
ram:00026ba2  ld.bu 0x0[r16],r13
ram:00026ba6  andi 0x80,r13,r14
ram:00026baa  cmp r0,r14
ram:00026bac  be 0x00026be4
ram:00026bae  movhi 0x104,r0,r1
ram:00026bb2  tst1 0x3,0x4fac[r1]
ram:00026bb6  be 0x00026be4
ram:00026bb8  movea 0x4a,r0,r12
ram:00026bbc  st.b r12,0x1[sp]
ram:00026bc0  mov 0x10459cd,r10
ram:00026bc6  addi 0x2,r10,r11
ram:00026bca  ld.bu 0x0[r11],r17
ram:00026bce  andi 0x7f,r17,r17
ram:00026bd2  st.b r17,0x0[r11]
ram:00026bd6  movea 0x98,r0,r6
ram:00026bda  movea 0x1,sp,r7
ram:00026bde  mov 0x1,r8
ram:00026be0  jarl 0x0003a638,lp
ram:00026be4  LAB_ram_00026be4: ld.w 0x4[sp],lp
ram:00026be8  add 0x8,sp
ram:00026bea  jmp [lp]
*/
