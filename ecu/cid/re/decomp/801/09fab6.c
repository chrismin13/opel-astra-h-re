// Gateway_Indicate235 @ ram:0009fab6  (28 bytes)

/* Mark 4 */

void Gateway_Indicate235(void)

{
  Gateway_MarkFrame(4);
  os_flag_set(0x100);
  return;
}


/* ---- disassembly ----
ram:0009fab6  add -0x4,sp
ram:0009fab8  st.w lp,0x0[sp]
ram:0009fabc  mov 0x4,r6
ram:0009fabe  jarl 0x0009e714,lp
ram:0009fac2  movea 0x100,r0,r6
ram:0009fac6  jarl 0x00009428,lp
ram:0009faca  ld.w 0x0[sp],lp
ram:0009face  add 0x4,sp
ram:0009fad0  jmp [lp]
*/
