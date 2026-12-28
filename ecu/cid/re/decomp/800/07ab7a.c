// CTestTextItem_dtor0 @ ram:0007ab7a  (34 bytes)

/* Destructor */

void CTestTextItem_dtor0(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007ab7a  add -0x4,sp
ram:0007ab7c  st.w lp,0x0[sp]
ram:0007ab80  mov r6,r10
ram:0007ab82  cmp r0,r10
ram:0007ab84  be 0x0007ab94
ram:0007ab86  andi 0x1,r7,r17
ram:0007ab8a  cmp r0,r17
ram:0007ab8c  be 0x0007ab94
ram:0007ab8e  mov r10,r6
ram:0007ab90  jarl 0x000afd6e,lp
ram:0007ab94  LAB_ram_0007ab94: ld.w 0x0[sp],lp
ram:0007ab98  add 0x4,sp
ram:0007ab9a  jmp [lp]
*/
