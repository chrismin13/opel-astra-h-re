// FUN_ram_000880a8 @ ram:000880a8  (34 bytes)

void FUN_ram_000880a8(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000880a8  add -0x4,sp
ram:000880aa  st.w lp,0x0[sp]
ram:000880ae  mov r6,r10
ram:000880b0  cmp r0,r10
ram:000880b2  be 0x000880c2
ram:000880b4  andi 0x1,r7,r17
ram:000880b8  cmp r0,r17
ram:000880ba  be 0x000880c2
ram:000880bc  mov r10,r6
ram:000880be  jarl 0x000b62e8,lp
ram:000880c2  LAB_ram_000880c2: ld.w 0x0[sp],lp
ram:000880c6  add 0x4,sp
ram:000880c8  jmp [lp]
*/
