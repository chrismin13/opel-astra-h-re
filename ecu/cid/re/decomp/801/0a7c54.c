// tp3_send @ ram:000a7c54  (48 bytes)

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
ram:000a7c54  add -0x4,sp
ram:000a7c56  st.w lp,0x0[sp]
ram:000a7c5a  mov 0x4,r6
ram:000a7c5c  jarl 0x00023d80,lp
ram:000a7c60  mov r10,r11
ram:000a7c62  cmp r0,r11
ram:000a7c64  be 0x000a7c78
ram:000a7c66  movea 0x15,r0,r6
ram:000a7c6a  jarl 0x0000b08e,lp
ram:000a7c6e  mov r10,r11
ram:000a7c70  cmp 0x1,r11
ram:000a7c72  bne 0x000a7c78
ram:000a7c74  mov 0x1,r11
ram:000a7c76  br 0x000a7c7a
ram:000a7c78  LAB_ram_000a7c78: mov 0x0,r11
ram:000a7c7a  LAB_ram_000a7c7a: mov r11,r10
ram:000a7c7c  ld.w 0x0[sp],lp
ram:000a7c80  add 0x4,sp
ram:000a7c82  jmp [lp]
*/
