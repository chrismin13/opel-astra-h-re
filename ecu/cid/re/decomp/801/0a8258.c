// tp8_receive @ ram:000a8258  (70 bytes)

/* Channel 8: 761, address byte 0x41 */

undefined4 tp8_receive(int param_1)

{
  int iVar1;
  
  iVar1 = comm_state_allows(4);
  if (iVar1 != 0) {
    tp_rx_frame(&DAT_ram_0110101c,0x41,8,*(undefined4 *)(param_1 + 8));
  }
  return 0;
}


/* ---- disassembly ----
ram:000a8258  add -0x8,sp
ram:000a825a  st.w lp,0x4[sp]
ram:000a825e  st.w r29,0x0[sp]
ram:000a8262  mov r6,r29
ram:000a8264  mov 0x0,r10
ram:000a8266  mov 0x4,r6
ram:000a8268  jarl 0x00023d80,lp
ram:000a826c  mov r10,r11
ram:000a826e  cmp r0,r11
ram:000a8270  bne 0x000a8276
ram:000a8272  mov 0x0,r11
ram:000a8274  br 0x000a8290
ram:000a8276  LAB_ram_000a8276: movea 0x41,r0,r10
ram:000a827a  mov r10,r17
ram:000a827c  mov r17,r7
ram:000a827e  ld.w 0x8[r29],r9
ram:000a8282  mov 0x110101c,r6
ram:000a8288  mov 0x8,r8
ram:000a828a  jarl 0x000223d2,lp
ram:000a828e  mov 0x0,r11
ram:000a8290  LAB_ram_000a8290: mov r11,r10
ram:000a8292  ld.w 0x4[sp],lp
ram:000a8296  ld.w 0x0[sp],r29
ram:000a829a  add 0x8,sp
ram:000a829c  jmp [lp]
*/
