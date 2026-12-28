// UnitText_dtor @ ram:000a2b7c  (34 bytes)

/* Frees when bit 0 is set */

void UnitText_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000a2b7c  add -0x4,sp
ram:000a2b7e  st.w lp,0x0[sp]
ram:000a2b82  mov r6,r10
ram:000a2b84  cmp r0,r10
ram:000a2b86  be 0x000a2b96
ram:000a2b88  andi 0x1,r7,r17
ram:000a2b8c  cmp r0,r17
ram:000a2b8e  be 0x000a2b96
ram:000a2b90  mov r10,r6
ram:000a2b92  jarl 0x000afd6e,lp
ram:000a2b96  LAB_ram_000a2b96: ld.w 0x0[sp],lp
ram:000a2b9a  add 0x4,sp
ram:000a2b9c  jmp [lp]
*/
