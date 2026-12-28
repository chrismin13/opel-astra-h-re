// tp2_send @ ram:000a6ce0  (48 bytes)

/* Channel 2: 2C1, display texts from node 1 (radio) */

undefined4 tp2_send(void)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = comm_state_allows(4);
  if ((iVar1 == 0) || (iVar1 = can_transmit(0x16), iVar1 != 1)) {
    uVar2 = 0;
  }
  else {
    uVar2 = 1;
  }
  return uVar2;
}


/* ---- disassembly ----
ram:000a6ce0  add -0x4,sp
ram:000a6ce2  st.w lp,0x0[sp]
ram:000a6ce6  mov 0x4,r6
ram:000a6ce8  jarl 0x00023d6e,lp
ram:000a6cec  mov r10,r11
ram:000a6cee  cmp r0,r11
ram:000a6cf0  be 0x000a6d04
ram:000a6cf2  movea 0x16,r0,r6
ram:000a6cf6  jarl 0x0000b08e,lp
ram:000a6cfa  mov r10,r11
ram:000a6cfc  cmp 0x1,r11
ram:000a6cfe  bne 0x000a6d04
ram:000a6d00  mov 0x1,r11
ram:000a6d02  br 0x000a6d06
ram:000a6d04  LAB_ram_000a6d04: mov 0x0,r11
ram:000a6d06  LAB_ram_000a6d06: mov r11,r10
ram:000a6d08  ld.w 0x0[sp],lp
ram:000a6d0c  add 0x4,sp
ram:000a6d0e  jmp [lp]
*/
