// tp0_receive @ ram:000a6c04  (62 bytes)

/* Channel 0: 246 */

undefined4 tp0_receive(int param_1)

{
  int iVar1;
  
  iVar1 = comm_state_allows(2);
  if (iVar1 != 0) {
    tp_rx_frame(&DAT_ram_01100514,0,8,*(undefined4 *)(param_1 + 8));
  }
  return 0;
}


/* ---- disassembly ----
ram:000a6c04  add -0x8,sp
ram:000a6c06  st.w lp,0x4[sp]
ram:000a6c0a  st.w r29,0x0[sp]
ram:000a6c0e  mov r6,r29
ram:000a6c10  mov 0x2,r6
ram:000a6c12  jarl 0x00023d6e,lp
ram:000a6c16  mov r10,r11
ram:000a6c18  cmp r0,r11
ram:000a6c1a  bne 0x000a6c20
ram:000a6c1c  mov 0x0,r11
ram:000a6c1e  br 0x000a6c34
ram:000a6c20  LAB_ram_000a6c20: ld.w 0x8[r29],r9
ram:000a6c24  mov 0x1100514,r6
ram:000a6c2a  mov 0x0,r7
ram:000a6c2c  mov 0x8,r8
ram:000a6c2e  jarl 0x000223d2,lp
ram:000a6c32  mov 0x0,r11
ram:000a6c34  LAB_ram_000a6c34: mov r11,r10
ram:000a6c36  ld.w 0x4[sp],lp
ram:000a6c3a  ld.w 0x0[sp],r29
ram:000a6c3e  add 0x8,sp
ram:000a6c40  jmp [lp]
*/
