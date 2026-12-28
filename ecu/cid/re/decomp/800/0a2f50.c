// oat_init @ ram:000a2f50  (44 bytes)

/* Task 1: alarm 0x19 after 10 s */

void oat_init(void)

{
  alarm_set(0x19,10000,1);
  DAT_ram_010c1eac = log_get_module(0x14);
  return;
}


/* ---- disassembly ----
ram:000a2f50  add -0x4,sp
ram:000a2f52  st.w lp,0x0[sp]
ram:000a2f56  movea 0x19,r0,r6
ram:000a2f5a  movea 0x2710,r0,r7
ram:000a2f5e  mov 0x1,r8
ram:000a2f60  jarl 0x0003a01e,lp
ram:000a2f64  movea 0x14,r0,r6
ram:000a2f68  jarl 0x0002e12e,lp
ram:000a2f6c  movhi 0x10c,r0,r1
ram:000a2f70  st.w r10,0x1eac[r1]
ram:000a2f74  ld.w 0x0[sp],lp
ram:000a2f78  add 0x4,sp
ram:000a2f7a  jmp [lp]
*/
