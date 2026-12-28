// tp0_send @ ram:000a7a40  (34 bytes)

/* Channel 0: 646, diagnosis MS-CAN */

bool tp0_send(void)

{
  int iVar1;
  
  iVar1 = can_transmit(7);
  return iVar1 == 1;
}


/* ---- disassembly ----
ram:000a7a40  add -0x4,sp
ram:000a7a42  st.w lp,0x0[sp]
ram:000a7a46  mov 0x7,r6
ram:000a7a48  jarl 0x0000b08e,lp
ram:000a7a4c  mov r10,r11
ram:000a7a4e  cmp 0x1,r11
ram:000a7a50  bne 0x000a7a56
ram:000a7a52  mov 0x1,r11
ram:000a7a54  br 0x000a7a58
ram:000a7a56  LAB_ram_000a7a56: mov 0x0,r11
ram:000a7a58  LAB_ram_000a7a58: mov r11,r10
ram:000a7a5a  ld.w 0x0[sp],lp
ram:000a7a5e  add 0x4,sp
ram:000a7a60  jmp [lp]
*/
