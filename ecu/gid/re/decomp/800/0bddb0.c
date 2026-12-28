// FUN_ram_000bddb0 @ ram:000bddb0  (28 bytes)

void FUN_ram_000bddb0(void)

{
  FUN_ram_000bfd34();
  return;
}


/* ---- disassembly ----
ram:000bddb0  add -0x8,sp
ram:000bddb2  st.w lp,0x4[sp]
ram:000bddb6  st.w r28,0x0[sp]
ram:000bddba  mov sp,r28
ram:000bddbc  jarl 0x000bfd34,lp
ram:000bddc0  ld.w 0x4[sp],lp
ram:000bddc4  ld.w 0x0[sp],r28
ram:000bddc8  add 0x8,sp
ram:000bddca  jmp [lp]
*/
