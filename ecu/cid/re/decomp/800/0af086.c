// theft_frame_wrapper @ ram:000af086  (66 bytes)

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
ram:000af086  add -0xc,sp
ram:000af088  st.w lp,0x8[sp]
ram:000af08c  st.w r28,0x4[sp]
ram:000af090  st.w r29,0x0[sp]
ram:000af094  mov r6,r28
ram:000af096  mov 0x8,r29
ram:000af098  mov 0x1,r6
ram:000af09a  jarl 0x00023d6e,lp
ram:000af09e  mov r10,r11
ram:000af0a0  cmp r0,r11
ram:000af0a2  bne 0x000af0a8
ram:000af0a4  mov 0x0,r11
ram:000af0a6  br 0x000af0b6
ram:000af0a8  LAB_ram_000af0a8: mov r29,r17
ram:000af0aa  mov r17,r6
ram:000af0ac  ld.w 0x8[r28],r7
ram:000af0b0  jarl 0x000212f8,lp
ram:000af0b4  mov 0x0,r11
ram:000af0b6  LAB_ram_000af0b6: mov r11,r10
ram:000af0b8  ld.w 0x8[sp],lp
ram:000af0bc  ld.w 0x0[sp],r29
ram:000af0c0  ld.w 0x4[sp],r28
ram:000af0c4  add 0xc,sp
ram:000af0c6  jmp [lp]
*/
