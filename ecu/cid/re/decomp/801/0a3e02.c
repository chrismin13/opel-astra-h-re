// oat_init @ ram:000a3e02  (44 bytes)

/* Task 1: alarm 0x19 after 10 s */

void oat_init(void)

{
  alarm_set(0x19,10000,1);
  DAT_ram_010c27d4 = log_get_module(0x14);
  return;
}


/* ---- disassembly ----
ram:000a3e02  add -0x4,sp
ram:000a3e04  st.w lp,0x0[sp]
ram:000a3e08  movea 0x19,r0,r6
ram:000a3e0c  movea 0x2710,r0,r7
ram:000a3e10  mov 0x1,r8
ram:000a3e12  jarl 0x0003a03c,lp
ram:000a3e16  movea 0x14,r0,r6
ram:000a3e1a  jarl 0x0002e140,lp
ram:000a3e1e  movhi 0x10c,r0,r1
ram:000a3e22  st.w r10,0x27d4[r1]
ram:000a3e26  ld.w 0x0[sp],lp
ram:000a3e2a  add 0x4,sp
ram:000a3e2c  jmp [lp]
*/
