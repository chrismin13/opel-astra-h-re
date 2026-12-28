// CInputPowerMode_dtor @ ram:00079e5a  (34 bytes)

/* Destructor */

void CInputPowerMode_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00079e5a  add -0x4,sp
ram:00079e5c  st.w lp,0x0[sp]
ram:00079e60  mov r6,r10
ram:00079e62  cmp r0,r10
ram:00079e64  be 0x00079e74
ram:00079e66  andi 0x1,r7,r17
ram:00079e6a  cmp r0,r17
ram:00079e6c  be 0x00079e74
ram:00079e6e  mov r10,r6
ram:00079e70  jarl 0x000afd6e,lp
ram:00079e74  LAB_ram_00079e74: ld.w 0x0[sp],lp
ram:00079e78  add 0x4,sp
ram:00079e7a  jmp [lp]
*/
