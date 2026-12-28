// tp2_send @ ram:000a7b92  (48 bytes)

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
ram:000a7b92  add -0x4,sp
ram:000a7b94  st.w lp,0x0[sp]
ram:000a7b98  mov 0x4,r6
ram:000a7b9a  jarl 0x00023d80,lp
ram:000a7b9e  mov r10,r11
ram:000a7ba0  cmp r0,r11
ram:000a7ba2  be 0x000a7bb6
ram:000a7ba4  movea 0x16,r0,r6
ram:000a7ba8  jarl 0x0000b08e,lp
ram:000a7bac  mov r10,r11
ram:000a7bae  cmp 0x1,r11
ram:000a7bb0  bne 0x000a7bb6
ram:000a7bb2  mov 0x1,r11
ram:000a7bb4  br 0x000a7bb8
ram:000a7bb6  LAB_ram_000a7bb6: mov 0x0,r11
ram:000a7bb8  LAB_ram_000a7bb8: mov r11,r10
ram:000a7bba  ld.w 0x0[sp],lp
ram:000a7bbe  add 0x4,sp
ram:000a7bc0  jmp [lp]
*/
