// tp0_send @ ram:000a6b8e  (34 bytes)

/* Channel 0: 646, diagnosis MS-CAN */

bool tp0_send(void)

{
  int iVar1;
  
  iVar1 = can_transmit(7);
  return iVar1 == 1;
}


/* ---- disassembly ----
ram:000a6b8e  add -0x4,sp
ram:000a6b90  st.w lp,0x0[sp]
ram:000a6b94  mov 0x7,r6
ram:000a6b96  jarl 0x0000b08e,lp
ram:000a6b9a  mov r10,r11
ram:000a6b9c  cmp 0x1,r11
ram:000a6b9e  bne 0x000a6ba4
ram:000a6ba0  mov 0x1,r11
ram:000a6ba2  br 0x000a6ba6
ram:000a6ba4  LAB_ram_000a6ba4: mov 0x0,r11
ram:000a6ba6  LAB_ram_000a6ba6: mov r11,r10
ram:000a6ba8  ld.w 0x0[sp],lp
ram:000a6bac  add 0x4,sp
ram:000a6bae  jmp [lp]
*/
