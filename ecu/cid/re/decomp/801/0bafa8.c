// get_environ @ ram:000bafa8  (22 bytes)

/* Returns one library variable; unknown: which one */

undefined4 get_environ(void)

{
  int unaff_gp;
  
  return *(undefined4 *)(unaff_gp + 0x4d3c8);
}


/* ---- disassembly ----
ram:000bafa8  add -0x8,sp
ram:000bafaa  st.w lp,0x4[sp]
ram:000bafae  st.w r28,0x0[sp]
ram:000bafb2  movhi 0x5,gp,r10
ram:000bafb6  ld.w -0x2c38[r10],r10
ram:000bafba  add 0x8,sp
ram:000bafbc  jmp [lp]
*/
