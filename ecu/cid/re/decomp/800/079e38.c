// CInputEngineOn_dtor @ ram:00079e38  (34 bytes)

/* Destructor */

void CInputEngineOn_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00079e38  add -0x4,sp
ram:00079e3a  st.w lp,0x0[sp]
ram:00079e3e  mov r6,r10
ram:00079e40  cmp r0,r10
ram:00079e42  be 0x00079e52
ram:00079e44  andi 0x1,r7,r17
ram:00079e48  cmp r0,r17
ram:00079e4a  be 0x00079e52
ram:00079e4c  mov r10,r6
ram:00079e4e  jarl 0x000afd6e,lp
ram:00079e52  LAB_ram_00079e52: ld.w 0x0[sp],lp
ram:00079e56  add 0x4,sp
ram:00079e58  jmp [lp]
*/
