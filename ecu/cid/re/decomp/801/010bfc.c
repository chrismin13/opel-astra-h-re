// il_rx_task @ ram:00010bfc  (36 bytes)

/* (channel) Every 10 ms */

void il_rx_task(undefined4 param_1)

{
  il_rx_task_1(param_1);
  il_rx_timeouts(param_1);
  return;
}


/* ---- disassembly ----
ram:00010bfc  add -0x8,sp
ram:00010bfe  st.w lp,0x4[sp]
ram:00010c02  st.w r29,0x0[sp]
ram:00010c06  mov r6,r29
ram:00010c08  mov r29,r6
ram:00010c0a  jarl 0x00010c20,lp
ram:00010c0e  mov r29,r6
ram:00010c10  jarl 0x00010c22,lp
ram:00010c14  ld.w 0x4[sp],lp
ram:00010c18  ld.w 0x0[sp],r29
ram:00010c1c  add 0x8,sp
ram:00010c1e  jmp [lp]
*/
