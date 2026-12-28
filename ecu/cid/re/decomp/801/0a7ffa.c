// tp5_receive @ ram:000a7ffa  (70 bytes)

/* Channel 5: 661, address byte 0x41 */

undefined4 tp5_receive(int param_1)

{
  int iVar1;
  
  iVar1 = comm_state_allows(4);
  if (iVar1 != 0) {
    tp_rx_frame(&DAT_ram_01100f68,0x41,8,*(undefined4 *)(param_1 + 8));
  }
  return 0;
}


/* ---- disassembly ----
ram:000a7ffa  add -0x8,sp
ram:000a7ffc  st.w lp,0x4[sp]
ram:000a8000  st.w r29,0x0[sp]
ram:000a8004  mov r6,r29
ram:000a8006  mov 0x0,r10
ram:000a8008  mov 0x4,r6
ram:000a800a  jarl 0x00023d80,lp
ram:000a800e  mov r10,r11
ram:000a8010  cmp r0,r11
ram:000a8012  bne 0x000a8018
ram:000a8014  mov 0x0,r11
ram:000a8016  br 0x000a8032
ram:000a8018  LAB_ram_000a8018: movea 0x41,r0,r10
ram:000a801c  mov r10,r17
ram:000a801e  mov r17,r7
ram:000a8020  ld.w 0x8[r29],r9
ram:000a8024  mov 0x1100f68,r6
ram:000a802a  mov 0x8,r8
ram:000a802c  jarl 0x000223d2,lp
ram:000a8030  mov 0x0,r11
ram:000a8032  LAB_ram_000a8032: mov r11,r10
ram:000a8034  ld.w 0x4[sp],lp
ram:000a8038  ld.w 0x0[sp],r29
ram:000a803c  add 0x8,sp
ram:000a803e  jmp [lp]
*/
