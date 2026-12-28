// CCcMon_TyreLossRL_dtor @ ram:0008307e  (34 bytes)

/* Destructor */

void CCcMon_TyreLossRL_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008307e  add -0x4,sp
ram:00083080  st.w lp,0x0[sp]
ram:00083084  mov r6,r10
ram:00083086  cmp r0,r10
ram:00083088  be 0x00083098
ram:0008308a  andi 0x1,r7,r17
ram:0008308e  cmp r0,r17
ram:00083090  be 0x00083098
ram:00083092  mov r10,r6
ram:00083094  jarl 0x000afd6e,lp
ram:00083098  LAB_ram_00083098: ld.w 0x0[sp],lp
ram:0008309c  add 0x4,sp
ram:0008309e  jmp [lp]
*/
