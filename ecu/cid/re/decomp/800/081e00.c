// CTimerOptTone_dtor @ ram:00081e00  (34 bytes)

/* Destructor */

void CTimerOptTone_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00081e00  add -0x4,sp
ram:00081e02  st.w lp,0x0[sp]
ram:00081e06  mov r6,r10
ram:00081e08  cmp r0,r10
ram:00081e0a  be 0x00081e1a
ram:00081e0c  andi 0x1,r7,r17
ram:00081e10  cmp r0,r17
ram:00081e12  be 0x00081e1a
ram:00081e14  mov r10,r6
ram:00081e16  jarl 0x000afd6e,lp
ram:00081e1a  LAB_ram_00081e1a: ld.w 0x0[sp],lp
ram:00081e1e  add 0x4,sp
ram:00081e20  jmp [lp]
*/
