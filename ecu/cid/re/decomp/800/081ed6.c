// CTimerOptMenuEntry_dtor @ ram:00081ed6  (34 bytes)

/* Destructor */

void CTimerOptMenuEntry_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00081ed6  add -0x4,sp
ram:00081ed8  st.w lp,0x0[sp]
ram:00081edc  mov r6,r10
ram:00081ede  cmp r0,r10
ram:00081ee0  be 0x00081ef0
ram:00081ee2  andi 0x1,r7,r17
ram:00081ee6  cmp r0,r17
ram:00081ee8  be 0x00081ef0
ram:00081eea  mov r10,r6
ram:00081eec  jarl 0x000afd6e,lp
ram:00081ef0  LAB_ram_00081ef0: ld.w 0x0[sp],lp
ram:00081ef4  add 0x4,sp
ram:00081ef6  jmp [lp]
*/
