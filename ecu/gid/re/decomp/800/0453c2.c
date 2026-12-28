// FUN_ram_000453c2 @ ram:000453c2  (34 bytes)

void FUN_ram_000453c2(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000453c2  add -0x4,sp
ram:000453c4  st.w lp,0x0[sp]
ram:000453c8  mov r6,r10
ram:000453ca  cmp r0,r10
ram:000453cc  be 0x000453dc
ram:000453ce  andi 0x1,r7,r17
ram:000453d2  cmp r0,r17
ram:000453d4  be 0x000453dc
ram:000453d6  mov r10,r6
ram:000453d8  jarl 0x000b5428,lp
ram:000453dc  LAB_ram_000453dc: ld.w 0x0[sp],lp
ram:000453e0  add 0x4,sp
ram:000453e2  jmp [lp]
*/
