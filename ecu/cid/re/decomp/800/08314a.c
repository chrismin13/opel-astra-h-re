// CCcMon_TyreCheck_dtor @ ram:0008314a  (34 bytes)

/* Destructor */

void CCcMon_TyreCheck_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008314a  add -0x4,sp
ram:0008314c  st.w lp,0x0[sp]
ram:00083150  mov r6,r10
ram:00083152  cmp r0,r10
ram:00083154  be 0x00083164
ram:00083156  andi 0x1,r7,r17
ram:0008315a  cmp r0,r17
ram:0008315c  be 0x00083164
ram:0008315e  mov r10,r6
ram:00083160  jarl 0x000afd6e,lp
ram:00083164  LAB_ram_00083164: ld.w 0x0[sp],lp
ram:00083168  add 0x4,sp
ram:0008316a  jmp [lp]
*/
