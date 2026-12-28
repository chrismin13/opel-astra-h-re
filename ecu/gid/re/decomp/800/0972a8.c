// FUN_ram_000972a8 @ ram:000972a8  (34 bytes)

void FUN_ram_000972a8(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000972a8  add -0x4,sp
ram:000972aa  st.w lp,0x0[sp]
ram:000972ae  mov r6,r10
ram:000972b0  cmp r0,r10
ram:000972b2  be 0x000972c2
ram:000972b4  andi 0x1,r7,r17
ram:000972b8  cmp r0,r17
ram:000972ba  be 0x000972c2
ram:000972bc  mov r10,r6
ram:000972be  jarl 0x000b5428,lp
ram:000972c2  LAB_ram_000972c2: ld.w 0x0[sp],lp
ram:000972c6  add 0x4,sp
ram:000972c8  jmp [lp]
*/
