// can_wakeup_app @ ram:0002403a  (56 bytes)

/* (channel) Wake-up reported to the power manager */

void can_wakeup_app(int param_1)

{
  if (param_1 == 0) {
    log_begin_module(DAT_ram_010d3fdc,8);
    log_printf("ApplNodeCanWakeUp called from ApplNwmWakeup\n");
    can_on_wakeup(0);
  }
  else {
    can_on_wakeup(1);
  }
  return;
}


/* ---- disassembly ----
ram:0002403a  add -0x4,sp
ram:0002403c  st.w lp,0x0[sp]
ram:00024040  cmp r0,r6
ram:00024042  bne 0x00024064
ram:00024044  movhi 0x10d,r0,r6
ram:00024048  ld.w 0x3fdc[r6],r6
ram:0002404c  mov 0x8,r7
ram:0002404e  jarl 0x0002e1c2,lp
ram:00024052  mov 0xbc8fc,r6
ram:00024058  jarl 0x0002e21e,lp
ram:0002405c  mov 0x0,r6
ram:0002405e  jarl 0x000145b2,lp
ram:00024062  br 0x0002406a
ram:00024064  LAB_ram_00024064: mov 0x1,r6
ram:00024066  jarl 0x000145b2,lp
ram:0002406a  LAB_ram_0002406a: ld.w 0x0[sp],lp
ram:0002406e  add 0x4,sp
ram:00024070  jmp [lp]
*/
