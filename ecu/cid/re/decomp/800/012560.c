// nm_run @ ram:00012560  (44 bytes)

/* State 5: inputs, timers, node list, own token, status to the application */

void nm_run(void)

{
  nm_inputs();
  nm_timer_events();
  nm_config_task();
  if ((DAT_ram_010838fc & 0x20) != 0) {
    nm_go_sleep();
  }
  nm_outputs();
  return;
}


/* ---- disassembly ----
ram:00012560  add -0x4,sp
ram:00012562  st.w lp,0x0[sp]
ram:00012566  jarl 0x0001258c,lp
ram:0001256a  jarl 0x0001358a,lp
ram:0001256e  jarl 0x000126a6,lp
ram:00012572  movhi 0x108,r0,r1
ram:00012576  tst1 0x5,0x38fc[r1]
ram:0001257a  be 0x00012580
ram:0001257c  jarl 0x00012ed2,lp
ram:00012580  LAB_ram_00012580: jarl 0x000125d2,lp
ram:00012584  ld.w 0x0[sp],lp
ram:00012588  add 0x4,sp
ram:0001258a  jmp [lp]
*/
