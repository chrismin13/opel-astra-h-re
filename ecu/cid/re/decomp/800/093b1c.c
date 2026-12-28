// CMainPagePhoneItem_dtor @ ram:00093b1c  (34 bytes)

/* Destructor */

void CMainPagePhoneItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00093b1c  add -0x4,sp
ram:00093b1e  st.w lp,0x0[sp]
ram:00093b22  mov r6,r10
ram:00093b24  cmp r0,r10
ram:00093b26  be 0x00093b36
ram:00093b28  andi 0x1,r7,r17
ram:00093b2c  cmp r0,r17
ram:00093b2e  be 0x00093b36
ram:00093b30  mov r10,r6
ram:00093b32  jarl 0x000afd6e,lp
ram:00093b36  LAB_ram_00093b36: ld.w 0x0[sp],lp
ram:00093b3a  add 0x4,sp
ram:00093b3c  jmp [lp]
*/
