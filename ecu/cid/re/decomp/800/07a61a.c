// CCounterDistance_dtor @ ram:0007a61a  (34 bytes)

/* Destructor */

void CCounterDistance_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007a61a  add -0x4,sp
ram:0007a61c  st.w lp,0x0[sp]
ram:0007a620  mov r6,r10
ram:0007a622  cmp r0,r10
ram:0007a624  be 0x0007a634
ram:0007a626  andi 0x1,r7,r17
ram:0007a62a  cmp r0,r17
ram:0007a62c  be 0x0007a634
ram:0007a62e  mov r10,r6
ram:0007a630  jarl 0x000afd6e,lp
ram:0007a634  LAB_ram_0007a634: ld.w 0x0[sp],lp
ram:0007a638  add 0x4,sp
ram:0007a63a  jmp [lp]
*/
