// FUN_ram_00019300 @ ram:00019300  (76 bytes)

undefined2 FUN_ram_00019300(void)

{
  undefined2 uVar1;
  
  FUN_ram_0000a558();
  uVar1 = CONCAT11(DAT_ram_010457f4,DAT_ram_010457f5);
  FUN_ram_0000a526();
  return uVar1;
}


/* ---- disassembly ----
ram:00019300  add -0x8,sp
ram:00019302  st.w lp,0x4[sp]
ram:00019306  st.w r29,0x0[sp]
ram:0001930a  mov 0x0,r29
ram:0001930c  jarl 0x0000a558,lp
ram:00019310  movhi 0x104,r0,r17
ram:00019314  ld.bu 0x57f4[r17],r17
ram:00019318  mov r17,r16
ram:0001931a  mov r16,r15
ram:0001931c  shl 0x8,r15
ram:0001931e  mov r15,r14
ram:00019320  zxh r14
ram:00019322  mov r14,r29
ram:00019324  movhi 0x104,r0,r13
ram:00019328  ld.bu 0x57f5[r13],r13
ram:0001932c  mov r13,r12
ram:0001932e  mov r12,r11
ram:00019330  or r11,r29
ram:00019332  zxh r29
ram:00019334  jarl 0x0000a526,lp
ram:00019338  mov r29,r10
ram:0001933a  mov r10,r11
ram:0001933c  zxh r11
ram:0001933e  mov r11,r10
ram:00019340  ld.w 0x4[sp],lp
ram:00019344  ld.w 0x0[sp],r29
ram:00019348  add 0x8,sp
ram:0001934a  jmp [lp]
*/
