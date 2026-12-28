// FUN_ram_000852d2 @ ram:000852d2  (34 bytes)

void FUN_ram_000852d2(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000852d2  add -0x4,sp
ram:000852d4  st.w lp,0x0[sp]
ram:000852d8  mov r6,r10
ram:000852da  cmp r0,r10
ram:000852dc  be 0x000852ec
ram:000852de  andi 0x1,r7,r17
ram:000852e2  cmp r0,r17
ram:000852e4  be 0x000852ec
ram:000852e6  mov r10,r6
ram:000852e8  jarl 0x000b62e8,lp
ram:000852ec  LAB_ram_000852ec: ld.w 0x0[sp],lp
ram:000852f0  add 0x4,sp
ram:000852f2  jmp [lp]
*/
