// CWodRawItem_dtor @ ram:000899c0  (34 bytes)

/* Destructor */

void CWodRawItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000899c0  add -0x4,sp
ram:000899c2  st.w lp,0x0[sp]
ram:000899c6  mov r6,r10
ram:000899c8  cmp r0,r10
ram:000899ca  be 0x000899da
ram:000899cc  andi 0x1,r7,r17
ram:000899d0  cmp r0,r17
ram:000899d2  be 0x000899da
ram:000899d4  mov r10,r6
ram:000899d6  jarl 0x000afd6e,lp
ram:000899da  LAB_ram_000899da: ld.w 0x0[sp],lp
ram:000899de  add 0x4,sp
ram:000899e0  jmp [lp]
*/
