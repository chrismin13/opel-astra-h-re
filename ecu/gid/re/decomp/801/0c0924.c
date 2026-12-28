// FUN_ram_000c0924 @ ram:000c0924  (22 bytes)

undefined4 FUN_ram_000c0924(void)

{
  int unaff_gp;
  
  return *(undefined4 *)(FUN_ram_0003e1b4 + unaff_gp + 4);
}


/* ---- disassembly ----
ram:000c0924  add -0x8,sp
ram:000c0926  st.w lp,0x4[sp]
ram:000c092a  st.w r28,0x0[sp]
ram:000c092e  movhi 0x4,gp,r10
ram:000c0932  ld.w -0x1e48[r10],r10
ram:000c0936  add 0x8,sp
ram:000c0938  jmp [lp]
*/
