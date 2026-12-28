// Gateway_Indicate425 @ ram:0009fad2  (28 bytes)

/* Mark 5 */

void Gateway_Indicate425(void)

{
  Gateway_MarkFrame(5);
  os_flag_set(0x100);
  return;
}


/* ---- disassembly ----
ram:0009fad2  add -0x4,sp
ram:0009fad4  st.w lp,0x0[sp]
ram:0009fad8  mov 0x5,r6
ram:0009fada  jarl 0x0009e714,lp
ram:0009fade  movea 0x100,r0,r6
ram:0009fae2  jarl 0x00009428,lp
ram:0009fae6  ld.w 0x0[sp],lp
ram:0009faea  add 0x4,sp
ram:0009faec  jmp [lp]
*/
