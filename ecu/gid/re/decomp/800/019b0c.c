// FUN_ram_00019b0c @ ram:00019b0c  (76 bytes)

undefined2 FUN_ram_00019b0c(void)

{
  undefined2 uVar1;
  
  FUN_ram_0000a558();
  uVar1 = CONCAT11(DAT_ram_01044f73,DAT_ram_01044f74);
  FUN_ram_0000a526();
  return uVar1;
}


/* ---- disassembly ----
ram:00019b0c  add -0x8,sp
ram:00019b0e  st.w lp,0x4[sp]
ram:00019b12  st.w r29,0x0[sp]
ram:00019b16  mov 0x0,r29
ram:00019b18  jarl 0x0000a558,lp
ram:00019b1c  movhi 0x104,r0,r17
ram:00019b20  ld.bu 0x4f73[r17],r17
ram:00019b24  mov r17,r16
ram:00019b26  mov r16,r15
ram:00019b28  shl 0x8,r15
ram:00019b2a  mov r15,r14
ram:00019b2c  zxh r14
ram:00019b2e  mov r14,r29
ram:00019b30  movhi 0x104,r0,r13
ram:00019b34  ld.bu 0x4f74[r13],r13
ram:00019b38  mov r13,r12
ram:00019b3a  mov r12,r11
ram:00019b3c  or r11,r29
ram:00019b3e  zxh r29
ram:00019b40  jarl 0x0000a526,lp
ram:00019b44  mov r29,r10
ram:00019b46  mov r10,r11
ram:00019b48  zxh r11
ram:00019b4a  mov r11,r10
ram:00019b4c  ld.w 0x4[sp],lp
ram:00019b50  ld.w 0x0[sp],r29
ram:00019b54  add 0x8,sp
ram:00019b56  jmp [lp]
*/
