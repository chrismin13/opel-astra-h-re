// FUN_ram_000866e6 @ ram:000866e6  (34 bytes)

void FUN_ram_000866e6(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000866e6  add -0x4,sp
ram:000866e8  st.w lp,0x0[sp]
ram:000866ec  mov r6,r10
ram:000866ee  cmp r0,r10
ram:000866f0  be 0x00086700
ram:000866f2  andi 0x1,r7,r17
ram:000866f6  cmp r0,r17
ram:000866f8  be 0x00086700
ram:000866fa  mov r10,r6
ram:000866fc  jarl 0x000b5428,lp
ram:00086700  LAB_ram_00086700: ld.w 0x0[sp],lp
ram:00086704  add 0x4,sp
ram:00086706  jmp [lp]
*/
