// CBcScreenIcon_dtor @ ram:00079668  (34 bytes)

/* Destructor */

void CBcScreenIcon_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00079668  add -0x4,sp
ram:0007966a  st.w lp,0x0[sp]
ram:0007966e  mov r6,r10
ram:00079670  cmp r0,r10
ram:00079672  be 0x00079682
ram:00079674  andi 0x1,r7,r17
ram:00079678  cmp r0,r17
ram:0007967a  be 0x00079682
ram:0007967c  mov r10,r6
ram:0007967e  jarl 0x000afd6e,lp
ram:00079682  LAB_ram_00079682: ld.w 0x0[sp],lp
ram:00079686  add 0x4,sp
ram:00079688  jmp [lp]
*/
