// FUN_ram_0007bf64 @ ram:0007bf64  (62 bytes)

bool FUN_ram_0007bf64(void)

{
  char cStack_5;
  
  cStack_5 = *(char *)(DAT_ram_010347a4 + 0xd);
  FUN_ram_0007b7fe(&cStack_5);
  return cStack_5 == '\0';
}


/* ---- disassembly ----
ram:0007bf64  add -0x8,sp
ram:0007bf66  st.w lp,0x4[sp]
ram:0007bf6a  mov 0x0,r11
ram:0007bf6c  movhi 0x103,r0,r17
ram:0007bf70  ld.w 0x47a4[r17],r17
ram:0007bf74  ld.bu 0xd[r17],r16
ram:0007bf78  st.b r16,0x3[sp]
ram:0007bf7c  movea 0x3,sp,r6
ram:0007bf80  jarl 0x0007b7fe,lp
ram:0007bf84  ld.bu 0x3[sp],r15
ram:0007bf88  cmp r0,r15
ram:0007bf8a  bne 0x0007bf90
ram:0007bf8c  mov 0x1,r11
ram:0007bf8e  br 0x0007bf92
ram:0007bf90  LAB_ram_0007bf90: mov 0x0,r11
ram:0007bf92  LAB_ram_0007bf92: mov r11,r14
ram:0007bf94  mov r14,r11
ram:0007bf96  zxb r11
ram:0007bf98  mov r11,r10
ram:0007bf9a  ld.w 0x4[sp],lp
ram:0007bf9e  add 0x8,sp
ram:0007bfa0  jmp [lp]
*/
