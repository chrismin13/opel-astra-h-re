// CCcMon_TyreAxleRear_dtor @ ram:00083c3c  (34 bytes)

/* Destructor */

void CCcMon_TyreAxleRear_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00083c3c  add -0x4,sp
ram:00083c3e  st.w lp,0x0[sp]
ram:00083c42  mov r6,r10
ram:00083c44  cmp r0,r10
ram:00083c46  be 0x00083c56
ram:00083c48  andi 0x1,r7,r17
ram:00083c4c  cmp r0,r17
ram:00083c4e  be 0x00083c56
ram:00083c50  mov r10,r6
ram:00083c52  jarl 0x000b0c1e,lp
ram:00083c56  LAB_ram_00083c56: ld.w 0x0[sp],lp
ram:00083c5a  add 0x4,sp
ram:00083c5c  jmp [lp]
*/
