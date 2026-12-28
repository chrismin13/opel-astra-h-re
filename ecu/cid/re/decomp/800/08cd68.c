// CWodPageBase_dtor @ ram:0008cd68  (34 bytes)

/* Destructor */

void CWodPageBase_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008cd68  add -0x4,sp
ram:0008cd6a  st.w lp,0x0[sp]
ram:0008cd6e  mov r6,r10
ram:0008cd70  cmp r0,r10
ram:0008cd72  be 0x0008cd82
ram:0008cd74  andi 0x1,r7,r17
ram:0008cd78  cmp r0,r17
ram:0008cd7a  be 0x0008cd82
ram:0008cd7c  mov r10,r6
ram:0008cd7e  jarl 0x000afd6e,lp
ram:0008cd82  LAB_ram_0008cd82: ld.w 0x0[sp],lp
ram:0008cd86  add 0x4,sp
ram:0008cd88  jmp [lp]
*/
