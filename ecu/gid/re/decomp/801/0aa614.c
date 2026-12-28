// FUN_ram_000aa614 @ ram:000aa614  (30 bytes)

void FUN_ram_000aa614(void)

{
  FUN_ram_00037e9c(&DAT_ram_01071e94,DAT_ram_fffffa02);
  return;
}


/* ---- disassembly ----
ram:000aa614  add -0x4,sp
ram:000aa616  st.w lp,0x0[sp]
ram:000aa61a  ld.bu -0x5fe[r0],r17
ram:000aa61e  mov r17,r7
ram:000aa620  mov 0x1071e94,r6
ram:000aa626  jarl 0x00037e9c,lp
ram:000aa62a  ld.w 0x0[sp],lp
ram:000aa62e  add 0x4,sp
ram:000aa630  jmp [lp]
*/
