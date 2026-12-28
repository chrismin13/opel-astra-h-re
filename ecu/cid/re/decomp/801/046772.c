// TempCalcBase_dtor @ ram:00046772  (34 bytes)

/* Frees the object when bit 0 is set */

void TempCalcBase_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00046772  add -0x4,sp
ram:00046774  st.w lp,0x0[sp]
ram:00046778  mov r6,r10
ram:0004677a  cmp r0,r10
ram:0004677c  be 0x0004678c
ram:0004677e  andi 0x1,r7,r17
ram:00046782  cmp r0,r17
ram:00046784  be 0x0004678c
ram:00046786  mov r10,r6
ram:00046788  jarl 0x000b0c1e,lp
ram:0004678c  LAB_ram_0004678c: ld.w 0x0[sp],lp
ram:00046790  add 0x4,sp
ram:00046792  jmp [lp]
*/
