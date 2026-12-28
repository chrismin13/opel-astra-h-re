// CBcListItem_dtor @ ram:00079662  (34 bytes)

/* Destructor */

void CBcListItem_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00079662  add -0x4,sp
ram:00079664  st.w lp,0x0[sp]
ram:00079668  mov r6,r10
ram:0007966a  cmp r0,r10
ram:0007966c  be 0x0007967c
ram:0007966e  andi 0x1,r7,r17
ram:00079672  cmp r0,r17
ram:00079674  be 0x0007967c
ram:00079676  mov r10,r6
ram:00079678  jarl 0x000b0c1e,lp
ram:0007967c  LAB_ram_0007967c: ld.w 0x0[sp],lp
ram:00079680  add 0x4,sp
ram:00079682  jmp [lp]
*/
