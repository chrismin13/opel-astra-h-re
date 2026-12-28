// FUN_ram_000a9fe4 @ ram:000a9fe4  (36 bytes)

void FUN_ram_000a9fe4(void)

{
  FUN_ram_00022910(DAT_ram_010027dc,0);
  DAT_ram_010027dc = 0;
  return;
}


/* ---- disassembly ----
ram:000a9fe4  add -0x4,sp
ram:000a9fe6  st.w lp,0x0[sp]
ram:000a9fea  movhi 0x100,r0,r6
ram:000a9fee  ld.w 0x27dc[r6],r6
ram:000a9ff2  mov 0x0,r7
ram:000a9ff4  jarl 0x00022910,lp
ram:000a9ff8  movhi 0x100,r0,r1
ram:000a9ffc  st.w r0,0x27dc[r1]
ram:000aa000  ld.w 0x0[sp],lp
ram:000aa004  add 0x4,sp
ram:000aa006  jmp [lp]
*/
