// FUN_ram_000a93ca @ ram:000a93ca  (36 bytes)

void FUN_ram_000a93ca(void)

{
  FUN_ram_00022910(DAT_ram_010027dc,0);
  DAT_ram_010027dc = 0;
  return;
}


/* ---- disassembly ----
ram:000a93ca  add -0x4,sp
ram:000a93cc  st.w lp,0x0[sp]
ram:000a93d0  movhi 0x100,r0,r6
ram:000a93d4  ld.w 0x27dc[r6],r6
ram:000a93d8  mov 0x0,r7
ram:000a93da  jarl 0x00022910,lp
ram:000a93de  movhi 0x100,r0,r1
ram:000a93e2  st.w r0,0x27dc[r1]
ram:000a93e6  ld.w 0x0[sp],lp
ram:000a93ea  add 0x4,sp
ram:000a93ec  jmp [lp]
*/
