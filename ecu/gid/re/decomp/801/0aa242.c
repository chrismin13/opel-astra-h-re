// FUN_ram_000aa242 @ ram:000aa242  (36 bytes)

void FUN_ram_000aa242(void)

{
  FUN_ram_00022910(DAT_ram_010027e0,0);
  DAT_ram_010027e0 = 0;
  return;
}


/* ---- disassembly ----
ram:000aa242  add -0x4,sp
ram:000aa244  st.w lp,0x0[sp]
ram:000aa248  movhi 0x100,r0,r6
ram:000aa24c  ld.w 0x27e0[r6],r6
ram:000aa250  mov 0x0,r7
ram:000aa252  jarl 0x00022910,lp
ram:000aa256  movhi 0x100,r0,r1
ram:000aa25a  st.w r0,0x27e0[r1]
ram:000aa25e  ld.w 0x0[sp],lp
ram:000aa262  add 0x4,sp
ram:000aa264  jmp [lp]
*/
