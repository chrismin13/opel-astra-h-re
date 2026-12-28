// FUN_ram_000a1792 @ ram:000a1792  (28 bytes)

void FUN_ram_000a1792(void)

{
  FUN_ram_000a03f0(4);
  FUN_ram_00009380(0x100);
  return;
}


/* ---- disassembly ----
ram:000a1792  add -0x4,sp
ram:000a1794  st.w lp,0x0[sp]
ram:000a1798  mov 0x4,r6
ram:000a179a  jarl 0x000a03f0,lp
ram:000a179e  movea 0x100,r0,r6
ram:000a17a2  jarl 0x00009380,lp
ram:000a17a6  ld.w 0x0[sp],lp
ram:000a17aa  add 0x4,sp
ram:000a17ac  jmp [lp]
*/
