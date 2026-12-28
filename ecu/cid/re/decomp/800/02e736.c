// shell_disable @ ram:0002e736  (10 bytes)

/* Console input and output off */

void shell_disable(void)

{
  DAT_ram_010801bc = 0;
  return;
}


/* ---- disassembly ----
ram:0002e736  movhi 0x108,r0,r1
ram:0002e73a  st.b r0,0x1bc[r1]
ram:0002e73e  jmp [lp]
*/
