// timerlist_dtor @ ram:0003644a  (34 bytes)

/* Destructor */

void timerlist_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0003644a  add -0x4,sp
ram:0003644c  st.w lp,0x0[sp]
ram:00036450  mov r6,r10
ram:00036452  cmp r0,r10
ram:00036454  be 0x00036464
ram:00036456  andi 0x1,r7,r17
ram:0003645a  cmp r0,r17
ram:0003645c  be 0x00036464
ram:0003645e  mov r10,r6
ram:00036460  jarl 0x000afd6e,lp
ram:00036464  LAB_ram_00036464: ld.w 0x0[sp],lp
ram:00036468  add 0x4,sp
ram:0003646a  jmp [lp]
*/
