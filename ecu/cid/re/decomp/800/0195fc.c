// raw_4e8_b2_3_get @ ram:000195fc  (76 bytes)

/* Reads frame 4E8 byte 2, 3 with interrupts off */

undefined2 raw_4e8_b2_3_get(void)

{
  undefined2 uVar1;
  
  can_global_irq_disable();
  uVar1 = CONCAT11(DAT_ram_010d40c2,DAT_ram_010d40c3);
  can_global_irq_restore();
  return uVar1;
}


/* ---- disassembly ----
ram:000195fc  add -0x8,sp
ram:000195fe  st.w lp,0x4[sp]
ram:00019602  st.w r29,0x0[sp]
ram:00019606  mov 0x0,r29
ram:00019608  jarl 0x0000a600,lp
ram:0001960c  movhi 0x10d,r0,r17
ram:00019610  ld.bu 0x40c2[r17],r17
ram:00019614  mov r17,r16
ram:00019616  mov r16,r15
ram:00019618  shl 0x8,r15
ram:0001961a  mov r15,r14
ram:0001961c  zxh r14
ram:0001961e  mov r14,r29
ram:00019620  movhi 0x10d,r0,r13
ram:00019624  ld.bu 0x40c3[r13],r13
ram:00019628  mov r13,r12
ram:0001962a  mov r12,r11
ram:0001962c  or r11,r29
ram:0001962e  zxh r29
ram:00019630  jarl 0x0000a5ce,lp
ram:00019634  mov r29,r10
ram:00019636  mov r10,r11
ram:00019638  zxh r11
ram:0001963a  mov r11,r10
ram:0001963c  ld.w 0x4[sp],lp
ram:00019640  ld.w 0x0[sp],r29
ram:00019644  add 0x8,sp
ram:00019646  jmp [lp]
*/
