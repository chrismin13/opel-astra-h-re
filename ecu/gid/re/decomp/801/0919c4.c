// FUN_ram_000919c4 @ ram:000919c4  (34 bytes)

void FUN_ram_000919c4(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000919c4  add -0x4,sp
ram:000919c6  st.w lp,0x0[sp]
ram:000919ca  mov r6,r10
ram:000919cc  cmp r0,r10
ram:000919ce  be 0x000919de
ram:000919d0  andi 0x1,r7,r17
ram:000919d4  cmp r0,r17
ram:000919d6  be 0x000919de
ram:000919d8  mov r10,r6
ram:000919da  jarl 0x000b62e8,lp
ram:000919de  LAB_ram_000919de: ld.w 0x0[sp],lp
ram:000919e2  add 0x4,sp
ram:000919e4  jmp [lp]
*/
