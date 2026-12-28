// CBcScreenTitle_dtor @ ram:00079c1a  (34 bytes)

/* Destructor */

void CBcScreenTitle_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00079c1a  add -0x4,sp
ram:00079c1c  st.w lp,0x0[sp]
ram:00079c20  mov r6,r10
ram:00079c22  cmp r0,r10
ram:00079c24  be 0x00079c34
ram:00079c26  andi 0x1,r7,r17
ram:00079c2a  cmp r0,r17
ram:00079c2c  be 0x00079c34
ram:00079c2e  mov r10,r6
ram:00079c30  jarl 0x000b0c1e,lp
ram:00079c34  LAB_ram_00079c34: ld.w 0x0[sp],lp
ram:00079c38  add 0x4,sp
ram:00079c3a  jmp [lp]
*/
