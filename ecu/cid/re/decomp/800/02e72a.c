// shell_enable @ ram:0002e72a  (12 bytes)

/* Console input and output on */

void shell_enable(void)

{
  DAT_ram_010801bc = 1;
  return;
}


/* ---- disassembly ----
ram:0002e72a  mov 0x1,r17
ram:0002e72c  movhi 0x108,r0,r1
ram:0002e730  st.b r17,0x1bc[r1]
ram:0002e734  jmp [lp]
*/
