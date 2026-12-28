// CCcMon_TyreAxleFront_dtor @ ram:00083c1a  (34 bytes)

/* Destructor */

void CCcMon_TyreAxleFront_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00083c1a  add -0x4,sp
ram:00083c1c  st.w lp,0x0[sp]
ram:00083c20  mov r6,r10
ram:00083c22  cmp r0,r10
ram:00083c24  be 0x00083c34
ram:00083c26  andi 0x1,r7,r17
ram:00083c2a  cmp r0,r17
ram:00083c2c  be 0x00083c34
ram:00083c2e  mov r10,r6
ram:00083c30  jarl 0x000b0c1e,lp
ram:00083c34  LAB_ram_00083c34: ld.w 0x0[sp],lp
ram:00083c38  add 0x4,sp
ram:00083c3a  jmp [lp]
*/
