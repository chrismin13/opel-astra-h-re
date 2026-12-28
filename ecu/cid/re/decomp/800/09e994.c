// Gateway_Handle11a @ ram:0009e994  (18 bytes)

/* Reverse gear signal; inferred: read in the code, not tried in the emulator */

void Gateway_Handle11a(void)

{
  Gateway_UpdateReverse();
  return;
}


/* ---- disassembly ----
ram:0009e994  add -0x4,sp
ram:0009e996  st.w lp,0x0[sp]
ram:0009e99a  jarl 0x0009ee38,lp
ram:0009e99e  ld.w 0x0[sp],lp
ram:0009e9a2  add 0x4,sp
ram:0009e9a4  jmp [lp]
*/
