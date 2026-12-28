// Gateway_IndicatePlace16 @ ram:0009fccc  (30 bytes)

/* Mark 16 */

void Gateway_IndicatePlace16(void)

{
  Gateway_MarkFrame(0x10);
  os_flag_set(0x100);
  return;
}


/* ---- disassembly ----
ram:0009fccc  add -0x4,sp
ram:0009fcce  st.w lp,0x0[sp]
ram:0009fcd2  movea 0x10,r0,r6
ram:0009fcd6  jarl 0x0009e714,lp
ram:0009fcda  movea 0x100,r0,r6
ram:0009fcde  jarl 0x00009428,lp
ram:0009fce2  ld.w 0x0[sp],lp
ram:0009fce6  add 0x4,sp
ram:0009fce8  jmp [lp]
*/
