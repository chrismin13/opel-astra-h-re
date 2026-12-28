// timerlist_dtor @ ram:0003645c  (34 bytes)

/* Destructor */

void timerlist_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0003645c  add -0x4,sp
ram:0003645e  st.w lp,0x0[sp]
ram:00036462  mov r6,r10
ram:00036464  cmp r0,r10
ram:00036466  be 0x00036476
ram:00036468  andi 0x1,r7,r17
ram:0003646c  cmp r0,r17
ram:0003646e  be 0x00036476
ram:00036470  mov r10,r6
ram:00036472  jarl 0x000b0c1e,lp
ram:00036476  LAB_ram_00036476: ld.w 0x0[sp],lp
ram:0003647a  add 0x4,sp
ram:0003647c  jmp [lp]
*/
