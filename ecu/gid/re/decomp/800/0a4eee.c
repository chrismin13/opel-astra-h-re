// FUN_ram_000a4eee @ ram:000a4eee  (24 bytes)

void FUN_ram_000a4eee(void)

{
  FUN_ram_000a50fe(4,0x640);
  return;
}


/* ---- disassembly ----
ram:000a4eee  add -0x4,sp
ram:000a4ef0  st.w lp,0x0[sp]
ram:000a4ef4  mov 0x4,r6
ram:000a4ef6  movea 0x640,r0,r7
ram:000a4efa  jarl 0x000a50fe,lp
ram:000a4efe  ld.w 0x0[sp],lp
ram:000a4f02  add 0x4,sp
ram:000a4f04  jmp [lp]
*/
