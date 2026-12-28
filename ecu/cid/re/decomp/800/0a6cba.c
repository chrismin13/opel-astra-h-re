// tp1_receive @ ram:000a6cba  (38 bytes)

/* Channel 1: LS 246 */

undefined4 tp1_receive(int param_1)

{
  tp_rx_frame(&DAT_ram_01100550,0,8,*(undefined4 *)(param_1 + 8));
  return 0;
}


/* ---- disassembly ----
ram:000a6cba  add -0x4,sp
ram:000a6cbc  st.w lp,0x0[sp]
ram:000a6cc0  mov r6,r10
ram:000a6cc2  ld.w 0x8[r10],r9
ram:000a6cc6  mov 0x1100550,r6
ram:000a6ccc  mov 0x0,r7
ram:000a6cce  mov 0x8,r8
ram:000a6cd0  jarl 0x000223d2,lp
ram:000a6cd4  mov 0x0,r11
ram:000a6cd6  mov r11,r10
ram:000a6cd8  ld.w 0x0[sp],lp
ram:000a6cdc  add 0x4,sp
ram:000a6cde  jmp [lp]
*/
