// FUN_ram_00019b58 @ ram:00019b58  (76 bytes)

undefined2 FUN_ram_00019b58(void)

{
  undefined2 uVar1;
  
  FUN_ram_0000a558();
  uVar1 = CONCAT11(DAT_ram_01045736,DAT_ram_01045737);
  FUN_ram_0000a526();
  return uVar1;
}


/* ---- disassembly ----
ram:00019b58  add -0x8,sp
ram:00019b5a  st.w lp,0x4[sp]
ram:00019b5e  st.w r29,0x0[sp]
ram:00019b62  mov 0x0,r29
ram:00019b64  jarl 0x0000a558,lp
ram:00019b68  movhi 0x104,r0,r17
ram:00019b6c  ld.bu 0x5736[r17],r17
ram:00019b70  mov r17,r16
ram:00019b72  mov r16,r15
ram:00019b74  shl 0x8,r15
ram:00019b76  mov r15,r14
ram:00019b78  zxh r14
ram:00019b7a  mov r14,r29
ram:00019b7c  movhi 0x104,r0,r13
ram:00019b80  ld.bu 0x5737[r13],r13
ram:00019b84  mov r13,r12
ram:00019b86  mov r12,r11
ram:00019b88  or r11,r29
ram:00019b8a  zxh r29
ram:00019b8c  jarl 0x0000a526,lp
ram:00019b90  mov r29,r10
ram:00019b92  mov r10,r11
ram:00019b94  zxh r11
ram:00019b96  mov r11,r10
ram:00019b98  ld.w 0x4[sp],lp
ram:00019b9c  ld.w 0x0[sp],r29
ram:00019ba0  add 0x8,sp
ram:00019ba2  jmp [lp]
*/
