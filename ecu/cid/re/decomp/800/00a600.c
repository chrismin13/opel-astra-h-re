// can_global_irq_disable @ ram:0000a600  (58 bytes)

/* Start of a critical section, nested */

void can_global_irq_disable(void)

{
  if (DAT_ram_010d3fe8 == 0) {
    DAT_ram_010d4068 = cpu_get_psw();
    __disable_irq();
  }
  DAT_ram_010d3fe8 = DAT_ram_010d3fe8 + 1;
  return;
}


/* ---- disassembly ----
ram:0000a600  add -0x4,sp
ram:0000a602  st.w lp,0x0[sp]
ram:0000a606  movhi 0x10d,r0,r17
ram:0000a60a  ld.w 0x3fe8[r17],r17
ram:0000a60e  cmp r0,r17
ram:0000a610  bne 0x0000a622
ram:0000a612  jarl 0x0000a30c,lp
ram:0000a616  di
ram:0000a61a  movhi 0x10d,r0,r1
ram:0000a61e  st.w r10,0x4068[r1]
ram:0000a622  LAB_ram_0000a622: mov 0x10d3fe8,r10
ram:0000a628  ld.w 0x0[r10],r16
ram:0000a62c  add 0x1,r16
ram:0000a62e  st.w r16,0x0[r10]
ram:0000a632  ld.w 0x0[sp],lp
ram:0000a636  add 0x4,sp
ram:0000a638  jmp [lp]
*/
