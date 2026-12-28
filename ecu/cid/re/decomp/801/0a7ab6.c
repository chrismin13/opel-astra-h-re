// tp0_receive @ ram:000a7ab6  (62 bytes)

/* Channel 0: 246 */

undefined4 tp0_receive(int param_1)

{
  int iVar1;
  
  iVar1 = comm_state_allows(2);
  if (iVar1 != 0) {
    tp_rx_frame(&DAT_ram_01100e3c,0,8,*(undefined4 *)(param_1 + 8));
  }
  return 0;
}


/* ---- disassembly ----
ram:000a7ab6  add -0x8,sp
ram:000a7ab8  st.w lp,0x4[sp]
ram:000a7abc  st.w r29,0x0[sp]
ram:000a7ac0  mov r6,r29
ram:000a7ac2  mov 0x2,r6
ram:000a7ac4  jarl 0x00023d80,lp
ram:000a7ac8  mov r10,r11
ram:000a7aca  cmp r0,r11
ram:000a7acc  bne 0x000a7ad2
ram:000a7ace  mov 0x0,r11
ram:000a7ad0  br 0x000a7ae6
ram:000a7ad2  LAB_ram_000a7ad2: ld.w 0x8[r29],r9
ram:000a7ad6  mov 0x1100e3c,r6
ram:000a7adc  mov 0x0,r7
ram:000a7ade  mov 0x8,r8
ram:000a7ae0  jarl 0x000223d2,lp
ram:000a7ae4  mov 0x0,r11
ram:000a7ae6  LAB_ram_000a7ae6: mov r11,r10
ram:000a7ae8  ld.w 0x4[sp],lp
ram:000a7aec  ld.w 0x0[sp],r29
ram:000a7af0  add 0x8,sp
ram:000a7af2  jmp [lp]
*/
