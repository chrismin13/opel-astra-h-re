// tp3_receive @ ram:000a7cd8  (62 bytes)

/* Channel 3: 6C7 */

undefined4 tp3_receive(int param_1)

{
  int iVar1;
  
  iVar1 = comm_state_allows(4);
  if (iVar1 != 0) {
    tp_rx_frame(&DAT_ram_01100ef0,0,8,*(undefined4 *)(param_1 + 8));
  }
  return 0;
}


/* ---- disassembly ----
ram:000a7cd8  add -0x8,sp
ram:000a7cda  st.w lp,0x4[sp]
ram:000a7cde  st.w r29,0x0[sp]
ram:000a7ce2  mov r6,r29
ram:000a7ce4  mov 0x4,r6
ram:000a7ce6  jarl 0x00023d80,lp
ram:000a7cea  mov r10,r11
ram:000a7cec  cmp r0,r11
ram:000a7cee  bne 0x000a7cf4
ram:000a7cf0  mov 0x0,r11
ram:000a7cf2  br 0x000a7d08
ram:000a7cf4  LAB_ram_000a7cf4: ld.w 0x8[r29],r9
ram:000a7cf8  mov 0x1100ef0,r6
ram:000a7cfe  mov 0x0,r7
ram:000a7d00  mov 0x8,r8
ram:000a7d02  jarl 0x000223d2,lp
ram:000a7d06  mov 0x0,r11
ram:000a7d08  LAB_ram_000a7d08: mov r11,r10
ram:000a7d0a  ld.w 0x4[sp],lp
ram:000a7d0e  ld.w 0x0[sp],r29
ram:000a7d12  add 0x8,sp
ram:000a7d14  jmp [lp]
*/
