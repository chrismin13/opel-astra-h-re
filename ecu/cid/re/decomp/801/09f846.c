// Gateway_Handle11a @ ram:0009f846  (18 bytes)

/* Reverse gear signal; inferred: read in the code, not tried in the emulator */

void Gateway_Handle11a(void)

{
  Gateway_UpdateReverse();
  return;
}


/* ---- disassembly ----
ram:0009f846  add -0x4,sp
ram:0009f848  st.w lp,0x0[sp]
ram:0009f84c  jarl 0x0009fcea,lp
ram:0009f850  ld.w 0x0[sp],lp
ram:0009f854  add 0x4,sp
ram:0009f856  jmp [lp]
*/
