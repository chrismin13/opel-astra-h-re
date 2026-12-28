// os_sleep_forever @ ram:00008d9a  (36 bytes)

/* Running task to state 3 without a timer */

void os_sleep_forever(void)

{
  if (DAT_ram_010d4b4a == '\0') {
    irq_disable();
    os_block(3);
  }
  return;
}


/* ---- disassembly ----
ram:00008d9a  add -0x4,sp
ram:00008d9c  st.w lp,0x0[sp]
ram:00008da0  movhi 0x10d,r0,r17
ram:00008da4  ld.bu 0x4b4a[r17],r17
ram:00008da8  cmp r0,r17
ram:00008daa  bne 0x00008db6
ram:00008dac  jarl 0x000aa4d8,lp
ram:00008db0  mov 0x3,r6
ram:00008db2  jarl 0x00008d52,lp
ram:00008db6  LAB_ram_00008db6: ld.w 0x0[sp],lp
ram:00008dba  add 0x4,sp
ram:00008dbc  jmp [lp]
*/
