// raw_4f0_b3_4_get @ ram:0001945a  (76 bytes)

/* Reads frame 4F0 byte 3, 4 with interrupts off */

undefined2 raw_4f0_b3_4_get(void)

{
  undefined2 uVar1;
  
  can_global_irq_disable();
  uVar1 = CONCAT11(DAT_ram_010d49d7,DAT_ram_010d49d8);
  can_global_irq_restore();
  return uVar1;
}


/* ---- disassembly ----
ram:0001945a  add -0x8,sp
ram:0001945c  st.w lp,0x4[sp]
ram:00019460  st.w r29,0x0[sp]
ram:00019464  mov 0x0,r29
ram:00019466  jarl 0x0000a600,lp
ram:0001946a  movhi 0x10d,r0,r17
ram:0001946e  ld.bu 0x49d7[r17],r17
ram:00019472  mov r17,r16
ram:00019474  mov r16,r15
ram:00019476  shl 0x8,r15
ram:00019478  mov r15,r14
ram:0001947a  zxh r14
ram:0001947c  mov r14,r29
ram:0001947e  movhi 0x10d,r0,r13
ram:00019482  ld.bu 0x49d8[r13],r13
ram:00019486  mov r13,r12
ram:00019488  mov r12,r11
ram:0001948a  or r11,r29
ram:0001948c  zxh r29
ram:0001948e  jarl 0x0000a5ce,lp
ram:00019492  mov r29,r10
ram:00019494  mov r10,r11
ram:00019496  zxh r11
ram:00019498  mov r11,r10
ram:0001949a  ld.w 0x4[sp],lp
ram:0001949e  ld.w 0x0[sp],r29
ram:000194a2  add 0x8,sp
ram:000194a4  jmp [lp]
*/
