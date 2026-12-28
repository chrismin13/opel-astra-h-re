// can_stack_init @ ram:00014658  (38 bytes)

/* Network management, both buses and the gateway frames; starts the MS network */

void can_stack_init(void)

{
  nm_app_init();
  nm_stop_timers();
  ms_bus_init();
  il_init_all();
  vn_activate(0,0);
  return;
}


/* ---- disassembly ----
ram:00014658  add -0x4,sp
ram:0001465a  st.w lp,0x0[sp]
ram:0001465e  jarl 0x00009c50,lp
ram:00014662  jarl 0x00013b60,lp
ram:00014666  jarl 0x000140fe,lp
ram:0001466a  jarl 0x0000ff06,lp
ram:0001466e  mov 0x0,r6
ram:00014670  mov 0x0,r7
ram:00014672  jarl 0x0000f426,lp
ram:00014676  ld.w 0x0[sp],lp
ram:0001467a  add 0x4,sp
ram:0001467c  jmp [lp]
*/
