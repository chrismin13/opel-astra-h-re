// CCcMon_PowerSteeringOil_dtor @ ram:0008346c  (34 bytes)

/* Destructor */

void CCcMon_PowerSteeringOil_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008346c  add -0x4,sp
ram:0008346e  st.w lp,0x0[sp]
ram:00083472  mov r6,r10
ram:00083474  cmp r0,r10
ram:00083476  be 0x00083486
ram:00083478  andi 0x1,r7,r17
ram:0008347c  cmp r0,r17
ram:0008347e  be 0x00083486
ram:00083480  mov r10,r6
ram:00083482  jarl 0x000b0c1e,lp
ram:00083486  LAB_ram_00083486: ld.w 0x0[sp],lp
ram:0008348a  add 0x4,sp
ram:0008348c  jmp [lp]
*/
