// can_stack_init_channel @ ram:0001467e  (36 bytes)

/* (channel) Unused */

void can_stack_init_channel(int param_1)

{
  if (param_1 == 0) {
    nm_stop_timers(0);
  }
  else if (param_1 == 1) {
    il_init(1);
  }
  return;
}


/* ---- disassembly ----
ram:0001467e  add -0x4,sp
ram:00014680  st.w lp,0x0[sp]
ram:00014684  mov r6,r10
ram:00014686  cmp 0x1,r10
ram:00014688  bc 0x00014694
ram:0001468a  bne 0x0001469a
ram:0001468c  mov 0x1,r6
ram:0001468e  jarl 0x0000ff2a,lp
ram:00014692  br 0x0001469a
ram:00014694  LAB_ram_00014694: mov 0x0,r6
ram:00014696  jarl 0x00013b60,lp
ram:0001469a  LAB_ram_0001469a: ld.w 0x0[sp],lp
ram:0001469e  add 0x4,sp
ram:000146a0  jmp [lp]
*/
