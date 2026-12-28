// tp7_receive @ ram:000a8086  (70 bytes)

/* Channel 7: 668, address byte 0x48 */

undefined4 tp7_receive(int param_1)

{
  int iVar1;
  
  iVar1 = comm_state_allows(4);
  if (iVar1 != 0) {
    tp_rx_frame(&DAT_ram_01100fe0,0x48,8,*(undefined4 *)(param_1 + 8));
  }
  return 0;
}


/* ---- disassembly ----
ram:000a8086  add -0x8,sp
ram:000a8088  st.w lp,0x4[sp]
ram:000a808c  st.w r29,0x0[sp]
ram:000a8090  mov r6,r29
ram:000a8092  mov 0x0,r10
ram:000a8094  mov 0x4,r6
ram:000a8096  jarl 0x00023d80,lp
ram:000a809a  mov r10,r11
ram:000a809c  cmp r0,r11
ram:000a809e  bne 0x000a80a4
ram:000a80a0  mov 0x0,r11
ram:000a80a2  br 0x000a80be
ram:000a80a4  LAB_ram_000a80a4: movea 0x48,r0,r10
ram:000a80a8  mov r10,r17
ram:000a80aa  mov r17,r7
ram:000a80ac  ld.w 0x8[r29],r9
ram:000a80b0  mov 0x1100fe0,r6
ram:000a80b6  mov 0x8,r8
ram:000a80b8  jarl 0x000223d2,lp
ram:000a80bc  mov 0x0,r11
ram:000a80be  LAB_ram_000a80be: mov r11,r10
ram:000a80c0  ld.w 0x4[sp],lp
ram:000a80c4  ld.w 0x0[sp],r29
ram:000a80c8  add 0x8,sp
ram:000a80ca  jmp [lp]
*/
