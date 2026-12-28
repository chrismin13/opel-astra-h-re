// CCcMon_TyreLowFR_dtor @ ram:00083b92  (34 bytes)

/* Destructor */

void CCcMon_TyreLowFR_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00083b92  add -0x4,sp
ram:00083b94  st.w lp,0x0[sp]
ram:00083b98  mov r6,r10
ram:00083b9a  cmp r0,r10
ram:00083b9c  be 0x00083bac
ram:00083b9e  andi 0x1,r7,r17
ram:00083ba2  cmp r0,r17
ram:00083ba4  be 0x00083bac
ram:00083ba6  mov r10,r6
ram:00083ba8  jarl 0x000b0c1e,lp
ram:00083bac  LAB_ram_00083bac: ld.w 0x0[sp],lp
ram:00083bb0  add 0x4,sp
ram:00083bb2  jmp [lp]
*/
