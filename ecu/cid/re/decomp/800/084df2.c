// CCcPopupItemA_dtor @ ram:00084df2  (34 bytes)

/* Destructor */

void CCcPopupItemA_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00084df2  add -0x4,sp
ram:00084df4  st.w lp,0x0[sp]
ram:00084df8  mov r6,r10
ram:00084dfa  cmp r0,r10
ram:00084dfc  be 0x00084e0c
ram:00084dfe  andi 0x1,r7,r17
ram:00084e02  cmp r0,r17
ram:00084e04  be 0x00084e0c
ram:00084e06  mov r10,r6
ram:00084e08  jarl 0x000afd6e,lp
ram:00084e0c  LAB_ram_00084e0c: ld.w 0x0[sp],lp
ram:00084e10  add 0x4,sp
ram:00084e12  jmp [lp]
*/
