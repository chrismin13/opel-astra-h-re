// FUN_ram_000369a6 @ ram:000369a6  (34 bytes)

void FUN_ram_000369a6(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000369a6  add -0x4,sp
ram:000369a8  st.w lp,0x0[sp]
ram:000369ac  mov r6,r10
ram:000369ae  cmp r0,r10
ram:000369b0  be 0x000369c0
ram:000369b2  andi 0x1,r7,r17
ram:000369b6  cmp r0,r17
ram:000369b8  be 0x000369c0
ram:000369ba  mov r10,r6
ram:000369bc  jarl 0x000b62e8,lp
ram:000369c0  LAB_ram_000369c0: ld.w 0x0[sp],lp
ram:000369c4  add 0x4,sp
ram:000369c6  jmp [lp]
*/
