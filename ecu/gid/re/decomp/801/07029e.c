// FUN_ram_0007029e @ ram:0007029e  (34 bytes)

void FUN_ram_0007029e(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007029e  add -0x4,sp
ram:000702a0  st.w lp,0x0[sp]
ram:000702a4  mov r6,r10
ram:000702a6  cmp r0,r10
ram:000702a8  be 0x000702b8
ram:000702aa  andi 0x1,r7,r17
ram:000702ae  cmp r0,r17
ram:000702b0  be 0x000702b8
ram:000702b2  mov r10,r6
ram:000702b4  jarl 0x000b62e8,lp
ram:000702b8  LAB_ram_000702b8: ld.w 0x0[sp],lp
ram:000702bc  add 0x4,sp
ram:000702be  jmp [lp]
*/
