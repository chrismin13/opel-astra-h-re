// tp5_receive @ ram:000a7148  (70 bytes)

/* Channel 5: 661, address byte 0x41 */

undefined4 tp5_receive(int param_1)

{
  int iVar1;
  
  iVar1 = comm_state_allows(4);
  if (iVar1 != 0) {
    tp_rx_frame(&DAT_ram_01100640,0x41,8,*(undefined4 *)(param_1 + 8));
  }
  return 0;
}


/* ---- disassembly ----
ram:000a7148  add -0x8,sp
ram:000a714a  st.w lp,0x4[sp]
ram:000a714e  st.w r29,0x0[sp]
ram:000a7152  mov r6,r29
ram:000a7154  mov 0x0,r10
ram:000a7156  mov 0x4,r6
ram:000a7158  jarl 0x00023d6e,lp
ram:000a715c  mov r10,r11
ram:000a715e  cmp r0,r11
ram:000a7160  bne 0x000a7166
ram:000a7162  mov 0x0,r11
ram:000a7164  br 0x000a7180
ram:000a7166  LAB_ram_000a7166: movea 0x41,r0,r10
ram:000a716a  mov r10,r17
ram:000a716c  mov r17,r7
ram:000a716e  ld.w 0x8[r29],r9
ram:000a7172  mov 0x1100640,r6
ram:000a7178  mov 0x8,r8
ram:000a717a  jarl 0x000223d2,lp
ram:000a717e  mov 0x0,r11
ram:000a7180  LAB_ram_000a7180: mov r11,r10
ram:000a7182  ld.w 0x4[sp],lp
ram:000a7186  ld.w 0x0[sp],r29
ram:000a718a  add 0x8,sp
ram:000a718c  jmp [lp]
*/
