// FUN_ram_000842b2 @ ram:000842b2  (34 bytes)

void FUN_ram_000842b2(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000842b2  add -0x4,sp
ram:000842b4  st.w lp,0x0[sp]
ram:000842b8  mov r6,r10
ram:000842ba  cmp r0,r10
ram:000842bc  be 0x000842cc
ram:000842be  andi 0x1,r7,r17
ram:000842c2  cmp r0,r17
ram:000842c4  be 0x000842cc
ram:000842c6  mov r10,r6
ram:000842c8  jarl 0x000b5428,lp
ram:000842cc  LAB_ram_000842cc: ld.w 0x0[sp],lp
ram:000842d0  add 0x4,sp
ram:000842d2  jmp [lp]
*/
