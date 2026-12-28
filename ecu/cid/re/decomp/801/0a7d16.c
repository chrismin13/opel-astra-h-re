// tp4_send @ ram:000a7d16  (48 bytes)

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
ram:000a7d16  add -0x4,sp
ram:000a7d18  st.w lp,0x0[sp]
ram:000a7d1c  mov 0x4,r6
ram:000a7d1e  jarl 0x00023d80,lp
ram:000a7d22  mov r10,r11
ram:000a7d24  cmp r0,r11
ram:000a7d26  be 0x000a7d3a
ram:000a7d28  movea 0x14,r0,r6
ram:000a7d2c  jarl 0x0000b08e,lp
ram:000a7d30  mov r10,r11
ram:000a7d32  cmp 0x1,r11
ram:000a7d34  bne 0x000a7d3a
ram:000a7d36  mov 0x1,r11
ram:000a7d38  br 0x000a7d3c
ram:000a7d3a  LAB_ram_000a7d3a: mov 0x0,r11
ram:000a7d3c  LAB_ram_000a7d3c: mov r11,r10
ram:000a7d3e  ld.w 0x0[sp],lp
ram:000a7d42  add 0x4,sp
ram:000a7d44  jmp [lp]
*/
