// CRangeItem_dtor @ ram:000816ae  (34 bytes)

/* Destructor */

void CRangeItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000816ae  add -0x4,sp
ram:000816b0  st.w lp,0x0[sp]
ram:000816b4  mov r6,r10
ram:000816b6  cmp r0,r10
ram:000816b8  be 0x000816c8
ram:000816ba  andi 0x1,r7,r17
ram:000816be  cmp r0,r17
ram:000816c0  be 0x000816c8
ram:000816c2  mov r10,r6
ram:000816c4  jarl 0x000afd6e,lp
ram:000816c8  LAB_ram_000816c8: ld.w 0x0[sp],lp
ram:000816cc  add 0x4,sp
ram:000816ce  jmp [lp]
*/
