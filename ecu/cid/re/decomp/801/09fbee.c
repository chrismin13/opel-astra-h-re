// Gateway_Indicate175 @ ram:0009fbee  (28 bytes)

/* Mark 11 */

void Gateway_Indicate175(void)

{
  Gateway_MarkFrame(0xb);
  os_flag_set(0x100);
  return;
}


/* ---- disassembly ----
ram:0009fbee  add -0x4,sp
ram:0009fbf0  st.w lp,0x0[sp]
ram:0009fbf4  mov 0xb,r6
ram:0009fbf6  jarl 0x0009e714,lp
ram:0009fbfa  movea 0x100,r0,r6
ram:0009fbfe  jarl 0x00009428,lp
ram:0009fc02  ld.w 0x0[sp],lp
ram:0009fc06  add 0x4,sp
ram:0009fc08  jmp [lp]
*/
