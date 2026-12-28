// tp_task @ ram:000223a8  (42 bytes)

/* ISO-TP, every 10 ms: send, receive and time-outs */

void tp_task(undefined4 param_1)

{
  tp_timers(param_1);
  tp_tx_task(param_1);
  tp_rx_task(param_1);
  return;
}


/* ---- disassembly ----
ram:000223a8  add -0x8,sp
ram:000223aa  st.w lp,0x4[sp]
ram:000223ae  st.w r29,0x0[sp]
ram:000223b2  mov r6,r29
ram:000223b4  mov r29,r6
ram:000223b6  jarl 0x0002310e,lp
ram:000223ba  mov r29,r6
ram:000223bc  jarl 0x00022b30,lp
ram:000223c0  mov r29,r6
ram:000223c2  jarl 0x00022d84,lp
ram:000223c6  ld.w 0x4[sp],lp
ram:000223ca  ld.w 0x0[sp],r29
ram:000223ce  add 0x8,sp
ram:000223d0  jmp [lp]
*/
