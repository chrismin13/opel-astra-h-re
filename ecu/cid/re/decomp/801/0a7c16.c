// tp2_receive @ ram:000a7c16  (62 bytes)

/* Channel 2: 6C1 */

undefined4 tp2_receive(int param_1)

{
  int iVar1;
  
  iVar1 = comm_state_allows(4);
  if (iVar1 != 0) {
    tp_rx_frame(&DAT_ram_01100eb4,0,8,*(undefined4 *)(param_1 + 8));
  }
  return 0;
}


/* ---- disassembly ----
ram:000a7c16  add -0x8,sp
ram:000a7c18  st.w lp,0x4[sp]
ram:000a7c1c  st.w r29,0x0[sp]
ram:000a7c20  mov r6,r29
ram:000a7c22  mov 0x4,r6
ram:000a7c24  jarl 0x00023d80,lp
ram:000a7c28  mov r10,r11
ram:000a7c2a  cmp r0,r11
ram:000a7c2c  bne 0x000a7c32
ram:000a7c2e  mov 0x0,r11
ram:000a7c30  br 0x000a7c46
ram:000a7c32  LAB_ram_000a7c32: ld.w 0x8[r29],r9
ram:000a7c36  mov 0x1100eb4,r6
ram:000a7c3c  mov 0x0,r7
ram:000a7c3e  mov 0x8,r8
ram:000a7c40  jarl 0x000223d2,lp
ram:000a7c44  mov 0x0,r11
ram:000a7c46  LAB_ram_000a7c46: mov r11,r10
ram:000a7c48  ld.w 0x4[sp],lp
ram:000a7c4c  ld.w 0x0[sp],r29
ram:000a7c50  add 0x8,sp
ram:000a7c52  jmp [lp]
*/
