// raw_188_b4_5_get @ ram:00019908  (76 bytes)

/* Reads frame 188 byte 4, 5 with interrupts off */

undefined2 raw_188_b4_5_get(void)

{
  undefined2 uVar1;
  
  can_global_irq_disable();
  uVar1 = CONCAT11(DAT_ram_010d4114,DAT_ram_010d4115);
  can_global_irq_restore();
  return uVar1;
}


/* ---- disassembly ----
ram:00019908  add -0x8,sp
ram:0001990a  st.w lp,0x4[sp]
ram:0001990e  st.w r29,0x0[sp]
ram:00019912  mov 0x0,r29
ram:00019914  jarl 0x0000a600,lp
ram:00019918  movhi 0x10d,r0,r17
ram:0001991c  ld.bu 0x4114[r17],r17
ram:00019920  mov r17,r16
ram:00019922  mov r16,r15
ram:00019924  shl 0x8,r15
ram:00019926  mov r15,r14
ram:00019928  zxh r14
ram:0001992a  mov r14,r29
ram:0001992c  movhi 0x10d,r0,r13
ram:00019930  ld.bu 0x4115[r13],r13
ram:00019934  mov r13,r12
ram:00019936  mov r12,r11
ram:00019938  or r11,r29
ram:0001993a  zxh r29
ram:0001993c  jarl 0x0000a5ce,lp
ram:00019940  mov r29,r10
ram:00019942  mov r10,r11
ram:00019944  zxh r11
ram:00019946  mov r11,r10
ram:00019948  ld.w 0x4[sp],lp
ram:0001994c  ld.w 0x0[sp],r29
ram:00019950  add 0x8,sp
ram:00019952  jmp [lp]
*/
