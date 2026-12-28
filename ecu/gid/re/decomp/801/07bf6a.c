// FUN_ram_0007bf6a @ ram:0007bf6a  (48 bytes)

bool FUN_ram_0007bf6a(undefined4 param_1)

{
  char cStack_5;
  
  cStack_5 = '\0';
  FUN_ram_00028bfa(param_1,&cStack_5);
  return cStack_5 != '\0';
}


/* ---- disassembly ----
ram:0007bf6a  add -0x8,sp
ram:0007bf6c  st.w lp,0x4[sp]
ram:0007bf70  mov r6,r10
ram:0007bf72  st.b r0,0x3[sp]
ram:0007bf76  mov r10,r6
ram:0007bf78  movea 0x3,sp,r7
ram:0007bf7c  jarl 0x00028bfa,lp
ram:0007bf80  ld.bu 0x3[sp],r17
ram:0007bf84  cmp r0,r17
ram:0007bf86  bne 0x0007bf8c
ram:0007bf88  mov 0x0,r11
ram:0007bf8a  br 0x0007bf8e
ram:0007bf8c  LAB_ram_0007bf8c: mov 0x1,r11
ram:0007bf8e  LAB_ram_0007bf8e: zxb r11
ram:0007bf90  mov r11,r10
ram:0007bf92  ld.w 0x4[sp],lp
ram:0007bf96  add 0x8,sp
ram:0007bf98  jmp [lp]
*/
