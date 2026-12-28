// CWodPageBase_dtor @ ram:0008d816  (34 bytes)

/* Destructor */

void CWodPageBase_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008d816  add -0x4,sp
ram:0008d818  st.w lp,0x0[sp]
ram:0008d81c  mov r6,r10
ram:0008d81e  cmp r0,r10
ram:0008d820  be 0x0008d830
ram:0008d822  andi 0x1,r7,r17
ram:0008d826  cmp r0,r17
ram:0008d828  be 0x0008d830
ram:0008d82a  mov r10,r6
ram:0008d82c  jarl 0x000b0c1e,lp
ram:0008d830  LAB_ram_0008d830: ld.w 0x0[sp],lp
ram:0008d834  add 0x4,sp
ram:0008d836  jmp [lp]
*/
