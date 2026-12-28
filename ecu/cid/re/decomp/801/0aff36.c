// theft_frame_wrapper @ ram:000aff36  (66 bytes)

/* Belongs to the theft protection, not analysed */

undefined4 theft_frame_wrapper(int param_1)

{
  int iVar1;
  
  iVar1 = comm_state_allows(1);
  if (iVar1 != 0) {
    theft_tp_frame_rx(8,*(undefined4 *)(param_1 + 8));
  }
  return 0;
}


/* ---- disassembly ----
ram:000aff36  add -0xc,sp
ram:000aff38  st.w lp,0x8[sp]
ram:000aff3c  st.w r28,0x4[sp]
ram:000aff40  st.w r29,0x0[sp]
ram:000aff44  mov r6,r28
ram:000aff46  mov 0x8,r29
ram:000aff48  mov 0x1,r6
ram:000aff4a  jarl 0x00023d80,lp
ram:000aff4e  mov r10,r11
ram:000aff50  cmp r0,r11
ram:000aff52  bne 0x000aff58
ram:000aff54  mov 0x0,r11
ram:000aff56  br 0x000aff66
ram:000aff58  LAB_ram_000aff58: mov r29,r17
ram:000aff5a  mov r17,r6
ram:000aff5c  ld.w 0x8[r28],r7
ram:000aff60  jarl 0x000212f8,lp
ram:000aff64  mov 0x0,r11
ram:000aff66  LAB_ram_000aff66: mov r11,r10
ram:000aff68  ld.w 0x8[sp],lp
ram:000aff6c  ld.w 0x0[sp],r29
ram:000aff70  ld.w 0x4[sp],r28
ram:000aff74  add 0xc,sp
ram:000aff76  jmp [lp]
*/
