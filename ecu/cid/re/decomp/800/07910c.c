// CBcSubmenuItem_dtor @ ram:0007910c  (34 bytes)

/* Destructor */

void CBcSubmenuItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007910c  add -0x4,sp
ram:0007910e  st.w lp,0x0[sp]
ram:00079112  mov r6,r10
ram:00079114  cmp r0,r10
ram:00079116  be 0x00079126
ram:00079118  andi 0x1,r7,r17
ram:0007911c  cmp r0,r17
ram:0007911e  be 0x00079126
ram:00079120  mov r10,r6
ram:00079122  jarl 0x000afd6e,lp
ram:00079126  LAB_ram_00079126: ld.w 0x0[sp],lp
ram:0007912a  add 0x4,sp
ram:0007912c  jmp [lp]
*/
