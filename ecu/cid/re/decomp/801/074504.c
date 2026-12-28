// CConsumptionBase_dtor @ ram:00074504  (34 bytes)

/* Destructor */

void CConsumptionBase_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00074504  add -0x4,sp
ram:00074506  st.w lp,0x0[sp]
ram:0007450a  mov r6,r10
ram:0007450c  cmp r0,r10
ram:0007450e  be 0x0007451e
ram:00074510  andi 0x1,r7,r17
ram:00074514  cmp r0,r17
ram:00074516  be 0x0007451e
ram:00074518  mov r10,r6
ram:0007451a  jarl 0x000b0c1e,lp
ram:0007451e  LAB_ram_0007451e: ld.w 0x0[sp],lp
ram:00074522  add 0x4,sp
ram:00074524  jmp [lp]
*/
