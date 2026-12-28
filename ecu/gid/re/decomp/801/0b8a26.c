// FUN_ram_000b8a26 @ ram:000b8a26  (26 bytes)

undefined1 FUN_ram_000b8a26(void)

{
  undefined1 *puVar1;
  
  puVar1 = (undefined1 *)FUN_ram_000b89be();
  return *puVar1;
}


/* ---- disassembly ----
ram:000b8a26  add -0x4,sp
ram:000b8a28  st.w lp,0x0[sp]
ram:000b8a2c  jarl 0x000b89be,lp
ram:000b8a30  ld.b 0x0[r10],r10
ram:000b8a34  ld.w 0x0[sp],lp
ram:000b8a38  andi 0xff,r10,r10
ram:000b8a3c  add 0x4,sp
ram:000b8a3e  jmp [lp]
*/
