// FUN_ram_000b7b66 @ ram:000b7b66  (26 bytes)

undefined1 FUN_ram_000b7b66(void)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)FUN_ram_000b7afe();
  return *puVar1;
}


/* ---- disassembly ----
ram:000b7b66  add -0x4,sp
ram:000b7b68  st.w lp,0x0[sp]
ram:000b7b6c  jarl 0x000b7afe,lp
ram:000b7b70  ld.b 0x0[r10],r10
ram:000b7b74  ld.w 0x0[sp],lp
ram:000b7b78  andi 0xff,r10,r10
ram:000b7b7c  add 0x4,sp
ram:000b7b7e  jmp [lp]
*/
