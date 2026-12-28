// CCcMon_TyreAxleFront_dtor @ ram:0008316c  (34 bytes)

/* Destructor */

void CCcMon_TyreAxleFront_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008316c  add -0x4,sp
ram:0008316e  st.w lp,0x0[sp]
ram:00083172  mov r6,r10
ram:00083174  cmp r0,r10
ram:00083176  be 0x00083186
ram:00083178  andi 0x1,r7,r17
ram:0008317c  cmp r0,r17
ram:0008317e  be 0x00083186
ram:00083180  mov r10,r6
ram:00083182  jarl 0x000afd6e,lp
ram:00083186  LAB_ram_00083186: ld.w 0x0[sp],lp
ram:0008318a  add 0x4,sp
ram:0008318c  jmp [lp]
*/
