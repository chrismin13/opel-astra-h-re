// UnitText_dtor @ ram:000a3a2e  (34 bytes)

/* Frees when bit 0 is set */

void UnitText_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000a3a2e  add -0x4,sp
ram:000a3a30  st.w lp,0x0[sp]
ram:000a3a34  mov r6,r10
ram:000a3a36  cmp r0,r10
ram:000a3a38  be 0x000a3a48
ram:000a3a3a  andi 0x1,r7,r17
ram:000a3a3e  cmp r0,r17
ram:000a3a40  be 0x000a3a48
ram:000a3a42  mov r10,r6
ram:000a3a44  jarl 0x000b0c1e,lp
ram:000a3a48  LAB_ram_000a3a48: ld.w 0x0[sp],lp
ram:000a3a4c  add 0x4,sp
ram:000a3a4e  jmp [lp]
*/
