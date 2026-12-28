// il_tx_task @ ram:00010dda  (36 bytes)

/* (channel) Every 10 ms */

void il_tx_task(undefined4 param_1)

{
  il_tx_confirm(param_1);
  il_tx_cyclic(param_1);
  return;
}


/* ---- disassembly ----
ram:00010dda  add -0x8,sp
ram:00010ddc  st.w lp,0x4[sp]
ram:00010de0  st.w r29,0x0[sp]
ram:00010de4  mov r6,r29
ram:00010de6  mov r29,r6
ram:00010de8  jarl 0x00010dfe,lp
ram:00010dec  mov r29,r6
ram:00010dee  jarl 0x00010f32,lp
ram:00010df2  ld.w 0x4[sp],lp
ram:00010df6  ld.w 0x0[sp],r29
ram:00010dfa  add 0x8,sp
ram:00010dfc  jmp [lp]
*/
