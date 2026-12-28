// FUN_ram_000566c8 @ ram:000566c8  (24 bytes)

undefined4 FUN_ram_000566c8(undefined4 param_1)

{
  FUN_ram_000558f4(param_1,0x92);
  return 1;
}


/* ---- disassembly ----
ram:000566c8  add -0x4,sp
ram:000566ca  st.w lp,0x0[sp]
ram:000566ce  movea 0x92,r0,r7
ram:000566d2  jarl 0x000558f4,lp
ram:000566d6  ld.w 0x0[sp],lp
ram:000566da  mov 0x1,r10
ram:000566dc  add 0x4,sp
ram:000566de  jmp [lp]
*/
