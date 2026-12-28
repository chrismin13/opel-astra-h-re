// tp1_receive @ ram:000a7b6c  (38 bytes)

/* Channel 1: LS 246 */

undefined4 tp1_receive(int param_1)

{
  tp_rx_frame(&DAT_ram_01100e78,0,8,*(undefined4 *)(param_1 + 8));
  return 0;
}


/* ---- disassembly ----
ram:000a7b6c  add -0x4,sp
ram:000a7b6e  st.w lp,0x0[sp]
ram:000a7b72  mov r6,r10
ram:000a7b74  ld.w 0x8[r10],r9
ram:000a7b78  mov 0x1100e78,r6
ram:000a7b7e  mov 0x0,r7
ram:000a7b80  mov 0x8,r8
ram:000a7b82  jarl 0x000223d2,lp
ram:000a7b86  mov 0x0,r11
ram:000a7b88  mov r11,r10
ram:000a7b8a  ld.w 0x0[sp],lp
ram:000a7b8e  add 0x4,sp
ram:000a7b90  jmp [lp]
*/
