// CTimerOptTitle_dtor @ ram:00081e28  (34 bytes)

/* Destructor */

void CTimerOptTitle_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00081e28  add -0x4,sp
ram:00081e2a  st.w lp,0x0[sp]
ram:00081e2e  mov r6,r10
ram:00081e30  cmp r0,r10
ram:00081e32  be 0x00081e42
ram:00081e34  andi 0x1,r7,r17
ram:00081e38  cmp r0,r17
ram:00081e3a  be 0x00081e42
ram:00081e3c  mov r10,r6
ram:00081e3e  jarl 0x000afd6e,lp
ram:00081e42  LAB_ram_00081e42: ld.w 0x0[sp],lp
ram:00081e46  add 0x4,sp
ram:00081e48  jmp [lp]
*/
