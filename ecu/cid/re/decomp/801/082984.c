// CTimerOptMenuEntry_dtor @ ram:00082984  (34 bytes)

/* Destructor */

void CTimerOptMenuEntry_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00082984  add -0x4,sp
ram:00082986  st.w lp,0x0[sp]
ram:0008298a  mov r6,r10
ram:0008298c  cmp r0,r10
ram:0008298e  be 0x0008299e
ram:00082990  andi 0x1,r7,r17
ram:00082994  cmp r0,r17
ram:00082996  be 0x0008299e
ram:00082998  mov r10,r6
ram:0008299a  jarl 0x000b0c1e,lp
ram:0008299e  LAB_ram_0008299e: ld.w 0x0[sp],lp
ram:000829a2  add 0x4,sp
ram:000829a4  jmp [lp]
*/
