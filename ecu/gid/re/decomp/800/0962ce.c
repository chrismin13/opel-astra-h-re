// FUN_ram_000962ce @ ram:000962ce  (34 bytes)

void FUN_ram_000962ce(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000962ce  add -0x4,sp
ram:000962d0  st.w lp,0x0[sp]
ram:000962d4  mov r6,r10
ram:000962d6  cmp r0,r10
ram:000962d8  be 0x000962e8
ram:000962da  andi 0x1,r7,r17
ram:000962de  cmp r0,r17
ram:000962e0  be 0x000962e8
ram:000962e2  mov r10,r6
ram:000962e4  jarl 0x000b5428,lp
ram:000962e8  LAB_ram_000962e8: ld.w 0x0[sp],lp
ram:000962ec  add 0x4,sp
ram:000962ee  jmp [lp]
*/
