// FUN_ram_000aa3c0 @ ram:000aa3c0  (40 bytes)

void FUN_ram_000aa3c0(int param_1)

{
  if (param_1 == 1) {
    FUN_ram_00038180(&DAT_ram_01071e94);
  }
  else {
    FUN_ram_00038180(&DAT_ram_01071e84);
  }
  return;
}


/* ---- disassembly ----
ram:000aa3c0  add -0x4,sp
ram:000aa3c2  st.w lp,0x0[sp]
ram:000aa3c6  cmp 0x1,r6
ram:000aa3c8  bne 0x000aa3d6
ram:000aa3ca  mov 0x1071e94,r6
ram:000aa3d0  jarl 0x00038180,lp
ram:000aa3d4  br 0x000aa3e0
ram:000aa3d6  LAB_ram_000aa3d6: mov 0x1071e84,r6
ram:000aa3dc  jarl 0x00038180,lp
ram:000aa3e0  LAB_ram_000aa3e0: ld.w 0x0[sp],lp
ram:000aa3e4  add 0x4,sp
ram:000aa3e6  jmp [lp]
*/
