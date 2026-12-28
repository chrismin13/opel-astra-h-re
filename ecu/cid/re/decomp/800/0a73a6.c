// tp8_receive @ ram:000a73a6  (70 bytes)

/* Channel 8: 761, address byte 0x41 */

undefined4 tp8_receive(int param_1)

{
  int iVar1;
  
  iVar1 = comm_state_allows(4);
  if (iVar1 != 0) {
    tp_rx_frame(&DAT_ram_011006f4,0x41,8,*(undefined4 *)(param_1 + 8));
  }
  return 0;
}


/* ---- disassembly ----
ram:000a73a6  add -0x8,sp
ram:000a73a8  st.w lp,0x4[sp]
ram:000a73ac  st.w r29,0x0[sp]
ram:000a73b0  mov r6,r29
ram:000a73b2  mov 0x0,r10
ram:000a73b4  mov 0x4,r6
ram:000a73b6  jarl 0x00023d6e,lp
ram:000a73ba  mov r10,r11
ram:000a73bc  cmp r0,r11
ram:000a73be  bne 0x000a73c4
ram:000a73c0  mov 0x0,r11
ram:000a73c2  br 0x000a73de
ram:000a73c4  LAB_ram_000a73c4: movea 0x41,r0,r10
ram:000a73c8  mov r10,r17
ram:000a73ca  mov r17,r7
ram:000a73cc  ld.w 0x8[r29],r9
ram:000a73d0  mov 0x11006f4,r6
ram:000a73d6  mov 0x8,r8
ram:000a73d8  jarl 0x000223d2,lp
ram:000a73dc  mov 0x0,r11
ram:000a73de  LAB_ram_000a73de: mov r11,r10
ram:000a73e0  ld.w 0x4[sp],lp
ram:000a73e4  ld.w 0x0[sp],r29
ram:000a73e8  add 0x8,sp
ram:000a73ea  jmp [lp]
*/
