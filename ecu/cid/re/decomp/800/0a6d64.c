// tp2_receive @ ram:000a6d64  (62 bytes)

/* Channel 2: 6C1 */

undefined4 tp2_receive(int param_1)

{
  int iVar1;
  
  iVar1 = comm_state_allows(4);
  if (iVar1 != 0) {
    tp_rx_frame(&DAT_ram_0110058c,0,8,*(undefined4 *)(param_1 + 8));
  }
  return 0;
}


/* ---- disassembly ----
ram:000a6d64  add -0x8,sp
ram:000a6d66  st.w lp,0x4[sp]
ram:000a6d6a  st.w r29,0x0[sp]
ram:000a6d6e  mov r6,r29
ram:000a6d70  mov 0x4,r6
ram:000a6d72  jarl 0x00023d6e,lp
ram:000a6d76  mov r10,r11
ram:000a6d78  cmp r0,r11
ram:000a6d7a  bne 0x000a6d80
ram:000a6d7c  mov 0x0,r11
ram:000a6d7e  br 0x000a6d94
ram:000a6d80  LAB_ram_000a6d80: ld.w 0x8[r29],r9
ram:000a6d84  mov 0x110058c,r6
ram:000a6d8a  mov 0x0,r7
ram:000a6d8c  mov 0x8,r8
ram:000a6d8e  jarl 0x000223d2,lp
ram:000a6d92  mov 0x0,r11
ram:000a6d94  LAB_ram_000a6d94: mov r11,r10
ram:000a6d96  ld.w 0x4[sp],lp
ram:000a6d9a  ld.w 0x0[sp],r29
ram:000a6d9e  add 0x8,sp
ram:000a6da0  jmp [lp]
*/
