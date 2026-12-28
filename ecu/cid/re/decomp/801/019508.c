// raw_4ee_b2_3_get @ ram:00019508  (82 bytes)

/* Reads frame 4EE byte 2, 3 with interrupts off */

uint raw_4ee_b2_3_get(void)

{
  uint uVar1;
  uint uVar2;
  
  can_global_irq_disable();
  uVar2 = (uint)DAT_ram_010d49de;
  uVar1 = (uint)DAT_ram_010d49df;
  can_global_irq_restore();
  return (uVar2 & 0xf) << 8 | uVar1;
}


/* ---- disassembly ----
ram:00019508  add -0x8,sp
ram:0001950a  st.w lp,0x4[sp]
ram:0001950e  st.w r29,0x0[sp]
ram:00019512  mov 0x0,r29
ram:00019514  jarl 0x0000a600,lp
ram:00019518  movhi 0x10d,r0,r17
ram:0001951c  ld.b 0x49de[r17],r17
ram:00019520  zxh r17
ram:00019522  andi 0xf,r17,r17
ram:00019526  mov r17,r16
ram:00019528  mov r16,r15
ram:0001952a  shl 0x8,r15
ram:0001952c  mov r15,r14
ram:0001952e  zxh r14
ram:00019530  mov r14,r29
ram:00019532  movhi 0x10d,r0,r13
ram:00019536  ld.bu 0x49df[r13],r13
ram:0001953a  mov r13,r12
ram:0001953c  mov r12,r11
ram:0001953e  or r11,r29
ram:00019540  zxh r29
ram:00019542  jarl 0x0000a5ce,lp
ram:00019546  mov r29,r10
ram:00019548  mov r10,r11
ram:0001954a  zxh r11
ram:0001954c  mov r11,r10
ram:0001954e  ld.w 0x4[sp],lp
ram:00019552  ld.w 0x0[sp],r29
ram:00019556  add 0x8,sp
ram:00019558  jmp [lp]
*/
