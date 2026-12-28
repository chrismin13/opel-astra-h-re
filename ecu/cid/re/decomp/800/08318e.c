// CCcMon_TyreAxleRear_dtor @ ram:0008318e  (34 bytes)

/* Destructor */

void CCcMon_TyreAxleRear_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008318e  add -0x4,sp
ram:00083190  st.w lp,0x0[sp]
ram:00083194  mov r6,r10
ram:00083196  cmp r0,r10
ram:00083198  be 0x000831a8
ram:0008319a  andi 0x1,r7,r17
ram:0008319e  cmp r0,r17
ram:000831a0  be 0x000831a8
ram:000831a2  mov r10,r6
ram:000831a4  jarl 0x000afd6e,lp
ram:000831a8  LAB_ram_000831a8: ld.w 0x0[sp],lp
ram:000831ac  add 0x4,sp
ram:000831ae  jmp [lp]
*/
