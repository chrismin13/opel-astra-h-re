// tp3_send @ ram:000a6da2  (48 bytes)

/* Channel 3: 2C7, display texts from node 7 */

undefined4 tp3_send(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = comm_state_allows(4);
  if ((iVar1 == 0) || (iVar1 = can_transmit(0x15), iVar1 != 1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000a6da2  add -0x4,sp
ram:000a6da4  st.w lp,0x0[sp]
ram:000a6da8  mov 0x4,r6
ram:000a6daa  jarl 0x00023d6e,lp
ram:000a6dae  mov r10,r11
ram:000a6db0  cmp r0,r11
ram:000a6db2  be 0x000a6dc6
ram:000a6db4  movea 0x15,r0,r6
ram:000a6db8  jarl 0x0000b08e,lp
ram:000a6dbc  mov r10,r11
ram:000a6dbe  cmp 0x1,r11
ram:000a6dc0  bne 0x000a6dc6
ram:000a6dc2  mov 0x1,r11
ram:000a6dc4  br 0x000a6dc8
ram:000a6dc6  LAB_ram_000a6dc6: mov 0x0,r11
ram:000a6dc8  LAB_ram_000a6dc8: mov r11,r10
ram:000a6dca  ld.w 0x0[sp],lp
ram:000a6dce  add 0x4,sp
ram:000a6dd0  jmp [lp]
*/
