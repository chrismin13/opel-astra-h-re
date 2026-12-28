// can_global_irq_restore @ ram:0000a5ce  (50 bytes)

/* End of a critical section */

void can_global_irq_restore(void)

{
  DAT_ram_010d3fe8 = DAT_ram_010d3fe8 + -1;
  if ((DAT_ram_010d3fe8 == 0) && ((DAT_ram_010d4068 & 0x20) == 0)) {
    __enable_irq();
  }
  return;
}


/* ---- disassembly ----
ram:0000a5ce  mov 0x10d3fe8,r10
ram:0000a5d4  ld.w 0x0[r10],r17
ram:0000a5d8  add -0x1,r17
ram:0000a5da  st.w r17,0x0[r10]
ram:0000a5de  movhi 0x10d,r0,r16
ram:0000a5e2  ld.w 0x3fe8[r16],r16
ram:0000a5e6  cmp r0,r16
ram:0000a5e8  bne 0x0000a5fe
ram:0000a5ea  movhi 0x10d,r0,r10
ram:0000a5ee  ld.w 0x4068[r10],r10
ram:0000a5f2  andi 0x20,r10,r15
ram:0000a5f6  cmp r0,r15
ram:0000a5f8  bne 0x0000a5fe
ram:0000a5fa  ei
ram:0000a5fe  LAB_ram_0000a5fe: jmp [lp]
*/
