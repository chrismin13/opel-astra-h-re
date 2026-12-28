// tp4_send @ ram:000a6e64  (48 bytes)

/* Channel 4: 2C8, display texts from node 8 */

undefined4 tp4_send(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = comm_state_allows(4);
  if ((iVar1 == 0) || (iVar1 = can_transmit(0x14), iVar1 != 1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000a6e64  add -0x4,sp
ram:000a6e66  st.w lp,0x0[sp]
ram:000a6e6a  mov 0x4,r6
ram:000a6e6c  jarl 0x00023d6e,lp
ram:000a6e70  mov r10,r11
ram:000a6e72  cmp r0,r11
ram:000a6e74  be 0x000a6e88
ram:000a6e76  movea 0x14,r0,r6
ram:000a6e7a  jarl 0x0000b08e,lp
ram:000a6e7e  mov r10,r11
ram:000a6e80  cmp 0x1,r11
ram:000a6e82  bne 0x000a6e88
ram:000a6e84  mov 0x1,r11
ram:000a6e86  br 0x000a6e8a
ram:000a6e88  LAB_ram_000a6e88: mov 0x0,r11
ram:000a6e8a  LAB_ram_000a6e8a: mov r11,r10
ram:000a6e8c  ld.w 0x0[sp],lp
ram:000a6e90  add 0x4,sp
ram:000a6e92  jmp [lp]
*/
