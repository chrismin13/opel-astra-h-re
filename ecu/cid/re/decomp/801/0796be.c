// CBcMainMenu_dtor @ ram:000796be  (34 bytes)

/* Destructor */

void CBcMainMenu_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000796be  add -0x4,sp
ram:000796c0  st.w lp,0x0[sp]
ram:000796c4  mov r6,r10
ram:000796c6  cmp r0,r10
ram:000796c8  be 0x000796d8
ram:000796ca  andi 0x1,r7,r17
ram:000796ce  cmp r0,r17
ram:000796d0  be 0x000796d8
ram:000796d2  mov r10,r6
ram:000796d4  jarl 0x000b0c1e,lp
ram:000796d8  LAB_ram_000796d8: ld.w 0x0[sp],lp
ram:000796dc  add 0x4,sp
ram:000796de  jmp [lp]
*/
