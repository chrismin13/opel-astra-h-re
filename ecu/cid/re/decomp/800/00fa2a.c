// vn_comm_off @ ram:0000fa2a  (52 bytes)

/* (channel) Diagnosis service 28: normal frames off */

undefined4 vn_comm_off(undefined4 param_1)

{
  can_global_irq_disable();
  vn_set_state(param_1,3);
  can_global_irq_restore();
  vn_activate(param_1,0);
  return 0;
}


/* ---- disassembly ----
ram:0000fa2a  add -0x8,sp
ram:0000fa2c  st.w lp,0x4[sp]
ram:0000fa30  st.w r29,0x0[sp]
ram:0000fa34  mov r6,r29
ram:0000fa36  jarl 0x0000a600,lp
ram:0000fa3a  mov r29,r6
ram:0000fa3c  mov 0x3,r7
ram:0000fa3e  jarl 0x0000cd70,lp
ram:0000fa42  jarl 0x0000a5ce,lp
ram:0000fa46  mov r29,r6
ram:0000fa48  mov 0x0,r7
ram:0000fa4a  jarl 0x0000f426,lp
ram:0000fa4e  mov 0x0,r11
ram:0000fa50  mov r11,r10
ram:0000fa52  ld.w 0x4[sp],lp
ram:0000fa56  ld.w 0x0[sp],r29
ram:0000fa5a  add 0x8,sp
ram:0000fa5c  jmp [lp]
*/
