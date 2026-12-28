// tp4_receive @ ram:000a6ee8  (62 bytes)

/* Channel 4: 6C8 */

undefined4 tp4_receive(int param_1)

{
  int iVar1;
  
  iVar1 = comm_state_allows(4);
  if (iVar1 != 0) {
    tp_rx_frame(&DAT_ram_01100604,0,8,*(undefined4 *)(param_1 + 8));
  }
  return 0;
}


/* ---- disassembly ----
ram:000a6ee8  add -0x8,sp
ram:000a6eea  st.w lp,0x4[sp]
ram:000a6eee  st.w r29,0x0[sp]
ram:000a6ef2  mov r6,r29
ram:000a6ef4  mov 0x4,r6
ram:000a6ef6  jarl 0x00023d6e,lp
ram:000a6efa  mov r10,r11
ram:000a6efc  cmp r0,r11
ram:000a6efe  bne 0x000a6f04
ram:000a6f00  mov 0x0,r11
ram:000a6f02  br 0x000a6f18
ram:000a6f04  LAB_ram_000a6f04: ld.w 0x8[r29],r9
ram:000a6f08  mov 0x1100604,r6
ram:000a6f0e  mov 0x0,r7
ram:000a6f10  mov 0x8,r8
ram:000a6f12  jarl 0x000223d2,lp
ram:000a6f16  mov 0x0,r11
ram:000a6f18  LAB_ram_000a6f18: mov r11,r10
ram:000a6f1a  ld.w 0x4[sp],lp
ram:000a6f1e  ld.w 0x0[sp],r29
ram:000a6f22  add 0x8,sp
ram:000a6f24  jmp [lp]
*/
