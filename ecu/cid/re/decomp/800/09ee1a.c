// Gateway_IndicatePlace16 @ ram:0009ee1a  (30 bytes)

/* Mark 16 */

void Gateway_IndicatePlace16(void)

{
  Gateway_MarkFrame(0x10);
  os_flag_set(0x100);
  return;
}


/* ---- disassembly ----
ram:0009ee1a  add -0x4,sp
ram:0009ee1c  st.w lp,0x0[sp]
ram:0009ee20  movea 0x10,r0,r6
ram:0009ee24  jarl 0x0009d862,lp
ram:0009ee28  movea 0x100,r0,r6
ram:0009ee2c  jarl 0x00009428,lp
ram:0009ee30  ld.w 0x0[sp],lp
ram:0009ee34  add 0x4,sp
ram:0009ee36  jmp [lp]
*/
