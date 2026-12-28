// tp7_receive @ ram:000a71d4  (70 bytes)

/* Channel 7: 668, address byte 0x48 */

undefined4 tp7_receive(int param_1)

{
  int iVar1;
  
  iVar1 = comm_state_allows(4);
  if (iVar1 != 0) {
    tp_rx_frame(&DAT_ram_011006b8,0x48,8,*(undefined4 *)(param_1 + 8));
  }
  return 0;
}


/* ---- disassembly ----
ram:000a71d4  add -0x8,sp
ram:000a71d6  st.w lp,0x4[sp]
ram:000a71da  st.w r29,0x0[sp]
ram:000a71de  mov r6,r29
ram:000a71e0  mov 0x0,r10
ram:000a71e2  mov 0x4,r6
ram:000a71e4  jarl 0x00023d6e,lp
ram:000a71e8  mov r10,r11
ram:000a71ea  cmp r0,r11
ram:000a71ec  bne 0x000a71f2
ram:000a71ee  mov 0x0,r11
ram:000a71f0  br 0x000a720c
ram:000a71f2  LAB_ram_000a71f2: movea 0x48,r0,r10
ram:000a71f6  mov r10,r17
ram:000a71f8  mov r17,r7
ram:000a71fa  ld.w 0x8[r29],r9
ram:000a71fe  mov 0x11006b8,r6
ram:000a7204  mov 0x8,r8
ram:000a7206  jarl 0x000223d2,lp
ram:000a720a  mov 0x0,r11
ram:000a720c  LAB_ram_000a720c: mov r11,r10
ram:000a720e  ld.w 0x4[sp],lp
ram:000a7212  ld.w 0x0[sp],r29
ram:000a7216  add 0x8,sp
ram:000a7218  jmp [lp]
*/
