// raw_696_b6_7_get @ ram:0001930e  (76 bytes)

/* Reads frame 696 byte 6, 7 with interrupts off */

undefined2 raw_696_b6_7_get(void)

{
  undefined2 uVar1;
  
  can_global_irq_disable();
  uVar1 = CONCAT11(DAT_ram_010d4082,DAT_ram_010d4083);
  can_global_irq_restore();
  return uVar1;
}


/* ---- disassembly ----
ram:0001930e  add -0x8,sp
ram:00019310  st.w lp,0x4[sp]
ram:00019314  st.w r29,0x0[sp]
ram:00019318  mov 0x0,r29
ram:0001931a  jarl 0x0000a600,lp
ram:0001931e  movhi 0x10d,r0,r17
ram:00019322  ld.bu 0x4082[r17],r17
ram:00019326  mov r17,r16
ram:00019328  mov r16,r15
ram:0001932a  shl 0x8,r15
ram:0001932c  mov r15,r14
ram:0001932e  zxh r14
ram:00019330  mov r14,r29
ram:00019332  movhi 0x10d,r0,r13
ram:00019336  ld.bu 0x4083[r13],r13
ram:0001933a  mov r13,r12
ram:0001933c  mov r12,r11
ram:0001933e  or r11,r29
ram:00019340  zxh r29
ram:00019342  jarl 0x0000a5ce,lp
ram:00019346  mov r29,r10
ram:00019348  mov r10,r11
ram:0001934a  zxh r11
ram:0001934c  mov r11,r10
ram:0001934e  ld.w 0x4[sp],lp
ram:00019352  ld.w 0x0[sp],r29
ram:00019356  add 0x8,sp
ram:00019358  jmp [lp]
*/
