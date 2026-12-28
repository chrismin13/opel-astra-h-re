// tp1_send @ ram:000a6c42  (36 bytes)

/* Channel 1: 646, diagnosis LS-CAN */

bool tp1_send(void)

{
  int iVar1;
  
  iVar1 = can_transmit(0x1d);
  return iVar1 == 1;
}


/* ---- disassembly ----
ram:000a6c42  add -0x4,sp
ram:000a6c44  st.w lp,0x0[sp]
ram:000a6c48  movea 0x1d,r0,r6
ram:000a6c4c  jarl 0x0000b08e,lp
ram:000a6c50  mov r10,r11
ram:000a6c52  cmp 0x1,r11
ram:000a6c54  bne 0x000a6c5a
ram:000a6c56  mov 0x1,r11
ram:000a6c58  br 0x000a6c5c
ram:000a6c5a  LAB_ram_000a6c5a: mov 0x0,r11
ram:000a6c5c  LAB_ram_000a6c5c: mov r11,r10
ram:000a6c5e  ld.w 0x0[sp],lp
ram:000a6c62  add 0x4,sp
ram:000a6c64  jmp [lp]
*/
