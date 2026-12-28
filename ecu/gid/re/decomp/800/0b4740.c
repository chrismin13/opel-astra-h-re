// FUN_ram_000b4740 @ ram:000b4740  (66 bytes)

undefined4 FUN_ram_000b4740(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00023edc(1);
  if (iVar1 != 0) {
    theft_tp_frame_rx(8,*(undefined4 *)(param_1 + 8));
  }
  return 0;
}


/* ---- disassembly ----
ram:000b4740  add -0xc,sp
ram:000b4742  st.w lp,0x8[sp]
ram:000b4746  st.w r28,0x4[sp]
ram:000b474a  st.w r29,0x0[sp]
ram:000b474e  mov r6,r28
ram:000b4750  mov 0x8,r29
ram:000b4752  mov 0x1,r6
ram:000b4754  jarl 0x00023edc,lp
ram:000b4758  mov r10,r11
ram:000b475a  cmp r0,r11
ram:000b475c  bne 0x000b4762
ram:000b475e  mov 0x0,r11
ram:000b4760  br 0x000b4770
ram:000b4762  LAB_ram_000b4762: mov r29,r17
ram:000b4764  mov r17,r6
ram:000b4766  ld.w 0x8[r28],r7
ram:000b476a  jarl 0x00021250,lp
ram:000b476e  mov 0x0,r11
ram:000b4770  LAB_ram_000b4770: mov r11,r10
ram:000b4772  ld.w 0x8[sp],lp
ram:000b4776  ld.w 0x0[sp],r29
ram:000b477a  ld.w 0x4[sp],r28
ram:000b477e  add 0xc,sp
ram:000b4780  jmp [lp]
*/
