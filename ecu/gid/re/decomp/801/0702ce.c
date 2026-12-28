// FUN_ram_000702ce @ ram:000702ce  (34 bytes)

void FUN_ram_000702ce(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000702ce  add -0x4,sp
ram:000702d0  st.w lp,0x0[sp]
ram:000702d4  mov r6,r10
ram:000702d6  cmp r0,r10
ram:000702d8  be 0x000702e8
ram:000702da  andi 0x1,r7,r17
ram:000702de  cmp r0,r17
ram:000702e0  be 0x000702e8
ram:000702e2  mov r10,r6
ram:000702e4  jarl 0x000b62e8,lp
ram:000702e8  LAB_ram_000702e8: ld.w 0x0[sp],lp
ram:000702ec  add 0x4,sp
ram:000702ee  jmp [lp]
*/
