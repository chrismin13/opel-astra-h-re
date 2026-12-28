// tp3_receive @ ram:000a6e26  (62 bytes)

/* Channel 3: 6C7 */

undefined4 tp3_receive(int param_1)

{
  int iVar1;
  
  iVar1 = comm_state_allows(4);
  if (iVar1 != 0) {
    tp_rx_frame(&DAT_ram_011005c8,0,8,*(undefined4 *)(param_1 + 8));
  }
  return 0;
}


/* ---- disassembly ----
ram:000a6e26  add -0x8,sp
ram:000a6e28  st.w lp,0x4[sp]
ram:000a6e2c  st.w r29,0x0[sp]
ram:000a6e30  mov r6,r29
ram:000a6e32  mov 0x4,r6
ram:000a6e34  jarl 0x00023d6e,lp
ram:000a6e38  mov r10,r11
ram:000a6e3a  cmp r0,r11
ram:000a6e3c  bne 0x000a6e42
ram:000a6e3e  mov 0x0,r11
ram:000a6e40  br 0x000a6e56
ram:000a6e42  LAB_ram_000a6e42: ld.w 0x8[r29],r9
ram:000a6e46  mov 0x11005c8,r6
ram:000a6e4c  mov 0x0,r7
ram:000a6e4e  mov 0x8,r8
ram:000a6e50  jarl 0x000223d2,lp
ram:000a6e54  mov 0x0,r11
ram:000a6e56  LAB_ram_000a6e56: mov r11,r10
ram:000a6e58  ld.w 0x4[sp],lp
ram:000a6e5c  ld.w 0x0[sp],r29
ram:000a6e60  add 0x8,sp
ram:000a6e62  jmp [lp]
*/
