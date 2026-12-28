// CCcMon_TyreLowRR_dtor @ ram:00083128  (34 bytes)

/* Destructor */

void CCcMon_TyreLowRR_dtor(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    operator_delete(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00083128  add -0x4,sp
ram:0008312a  st.w lp,0x0[sp]
ram:0008312e  mov r6,r10
ram:00083130  cmp r0,r10
ram:00083132  be 0x00083142
ram:00083134  andi 0x1,r7,r17
ram:00083138  cmp r0,r17
ram:0008313a  be 0x00083142
ram:0008313c  mov r10,r6
ram:0008313e  jarl 0x000afd6e,lp
ram:00083142  LAB_ram_00083142: ld.w 0x0[sp],lp
ram:00083146  add 0x4,sp
ram:00083148  jmp [lp]
*/
