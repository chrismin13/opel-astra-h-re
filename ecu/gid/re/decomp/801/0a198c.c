// FUN_ram_000a198c @ ram:000a198c  (28 bytes)

void FUN_ram_000a198c(void)

{
  FUN_ram_000a03f0(0xf);
  FUN_ram_00009380(0x100);
  return;
}


/* ---- disassembly ----
ram:000a198c  add -0x4,sp
ram:000a198e  st.w lp,0x0[sp]
ram:000a1992  mov 0xf,r6
ram:000a1994  jarl 0x000a03f0,lp
ram:000a1998  movea 0x100,r0,r6
ram:000a199c  jarl 0x00009380,lp
ram:000a19a0  ld.w 0x0[sp],lp
ram:000a19a4  add 0x4,sp
ram:000a19a6  jmp [lp]
*/
