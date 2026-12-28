// tp1_send @ ram:000a7af4  (36 bytes)

/* Channel 1: 646, diagnosis LS-CAN */

bool tp1_send(void)

{
  int iVar1;
  
  iVar1 = can_transmit(0x1d);
  return iVar1 == 1;
}


/* ---- disassembly ----
ram:000a7af4  add -0x4,sp
ram:000a7af6  st.w lp,0x0[sp]
ram:000a7afa  movea 0x1d,r0,r6
ram:000a7afe  jarl 0x0000b08e,lp
ram:000a7b02  mov r10,r11
ram:000a7b04  cmp 0x1,r11
ram:000a7b06  bne 0x000a7b0c
ram:000a7b08  mov 0x1,r11
ram:000a7b0a  br 0x000a7b0e
ram:000a7b0c  LAB_ram_000a7b0c: mov 0x0,r11
ram:000a7b0e  LAB_ram_000a7b0e: mov r11,r10
ram:000a7b10  ld.w 0x0[sp],lp
ram:000a7b14  add 0x4,sp
ram:000a7b16  jmp [lp]
*/
