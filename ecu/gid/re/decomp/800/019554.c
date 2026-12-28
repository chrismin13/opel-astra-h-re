// FUN_ram_00019554 @ ram:00019554  (76 bytes)

undefined2 FUN_ram_00019554(void)

{
  undefined2 uVar1;
  
  FUN_ram_0000a558();
  uVar1 = CONCAT11(DAT_ram_01044ef6,DAT_ram_01044ef7);
  FUN_ram_0000a526();
  return uVar1;
}


/* ---- disassembly ----
ram:00019554  add -0x8,sp
ram:00019556  st.w lp,0x4[sp]
ram:0001955a  st.w r29,0x0[sp]
ram:0001955e  mov 0x0,r29
ram:00019560  jarl 0x0000a558,lp
ram:00019564  movhi 0x104,r0,r17
ram:00019568  ld.bu 0x4ef6[r17],r17
ram:0001956c  mov r17,r16
ram:0001956e  mov r16,r15
ram:00019570  shl 0x8,r15
ram:00019572  mov r15,r14
ram:00019574  zxh r14
ram:00019576  mov r14,r29
ram:00019578  movhi 0x104,r0,r13
ram:0001957c  ld.bu 0x4ef7[r13],r13
ram:00019580  mov r13,r12
ram:00019582  mov r12,r11
ram:00019584  or r11,r29
ram:00019586  zxh r29
ram:00019588  jarl 0x0000a526,lp
ram:0001958c  mov r29,r10
ram:0001958e  mov r10,r11
ram:00019590  zxh r11
ram:00019592  mov r11,r10
ram:00019594  ld.w 0x4[sp],lp
ram:00019598  ld.w 0x0[sp],r29
ram:0001959c  add 0x8,sp
ram:0001959e  jmp [lp]
*/
