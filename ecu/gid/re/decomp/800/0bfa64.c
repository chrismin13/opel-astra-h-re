// FUN_ram_000bfa64 @ ram:000bfa64  (22 bytes)

undefined4 FUN_ram_000bfa64(void)

{
  int unaff_gp;
  
  return *(undefined4 *)(unaff_gp + 0x3d88c);
}


/* ---- disassembly ----
ram:000bfa64  add -0x8,sp
ram:000bfa66  st.w lp,0x4[sp]
ram:000bfa6a  st.w r28,0x0[sp]
ram:000bfa6e  movhi 0x4,gp,r10
ram:000bfa72  ld.w -0x2774[r10],r10
ram:000bfa76  add 0x8,sp
ram:000bfa78  jmp [lp]
*/
