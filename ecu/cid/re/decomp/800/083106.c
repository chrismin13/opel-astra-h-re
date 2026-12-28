// CCcMon_TyreLowRL_dtor @ ram:00083106  (34 bytes)

/* Destructor */

void CCcMon_TyreLowRL_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00083106  add -0x4,sp
ram:00083108  st.w lp,0x0[sp]
ram:0008310c  mov r6,r10
ram:0008310e  cmp r0,r10
ram:00083110  be 0x00083120
ram:00083112  andi 0x1,r7,r17
ram:00083116  cmp r0,r17
ram:00083118  be 0x00083120
ram:0008311a  mov r10,r6
ram:0008311c  jarl 0x000afd6e,lp
ram:00083120  LAB_ram_00083120: ld.w 0x0[sp],lp
ram:00083124  add 0x4,sp
ram:00083126  jmp [lp]
*/
