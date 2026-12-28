// can_wakeup_app @ ram:0002404c  (56 bytes)

/* (channel) Wake-up reported to the power manager */

void can_wakeup_app(int param_1)

{
  if (param_1 == 0) {
    log_begin_module(DAT_ram_010d4904,8);
    log_printf("ApplNodeCanWakeUp called from ApplNwmWakeup\n");
    can_on_wakeup(0);
  }
  else {
    can_on_wakeup(1);
  }
  return;
}


/* ---- disassembly ----
ram:0002404c  add -0x4,sp
ram:0002404e  st.w lp,0x0[sp]
ram:00024052  cmp r0,r6
ram:00024054  bne 0x00024076
ram:00024056  movhi 0x10d,r0,r6
ram:0002405a  ld.w 0x4904[r6],r6
ram:0002405e  mov 0x8,r7
ram:00024060  jarl 0x0002e1d4,lp
ram:00024064  mov 0xbd7c8,r6
ram:0002406a  jarl 0x0002e230,lp
ram:0002406e  mov 0x0,r6
ram:00024070  jarl 0x000145b2,lp
ram:00024074  br 0x0002407c
ram:00024076  LAB_ram_00024076: mov 0x1,r6
ram:00024078  jarl 0x000145b2,lp
ram:0002407c  LAB_ram_0002407c: ld.w 0x0[sp],lp
ram:00024080  add 0x4,sp
ram:00024082  jmp [lp]
*/
