// tp4_receive @ ram:000a7d9a  (62 bytes)

/* Channel 4: 6C8 */

undefined4 tp4_receive(int param_1)

{
  int iVar1;
  
  iVar1 = comm_state_allows(4);
  if (iVar1 != 0) {
    tp_rx_frame(&DAT_ram_01100f2c,0,8,*(undefined4 *)(param_1 + 8));
  }
  return 0;
}


/* ---- disassembly ----
ram:000a7d9a  add -0x8,sp
ram:000a7d9c  st.w lp,0x4[sp]
ram:000a7da0  st.w r29,0x0[sp]
ram:000a7da4  mov r6,r29
ram:000a7da6  mov 0x4,r6
ram:000a7da8  jarl 0x00023d80,lp
ram:000a7dac  mov r10,r11
ram:000a7dae  cmp r0,r11
ram:000a7db0  bne 0x000a7db6
ram:000a7db2  mov 0x0,r11
ram:000a7db4  br 0x000a7dca
ram:000a7db6  LAB_ram_000a7db6: ld.w 0x8[r29],r9
ram:000a7dba  mov 0x1100f2c,r6
ram:000a7dc0  mov 0x0,r7
ram:000a7dc2  mov 0x8,r8
ram:000a7dc4  jarl 0x000223d2,lp
ram:000a7dc8  mov 0x0,r11
ram:000a7dca  LAB_ram_000a7dca: mov r11,r10
ram:000a7dcc  ld.w 0x4[sp],lp
ram:000a7dd0  ld.w 0x0[sp],r29
ram:000a7dd4  add 0x8,sp
ram:000a7dd6  jmp [lp]
*/
