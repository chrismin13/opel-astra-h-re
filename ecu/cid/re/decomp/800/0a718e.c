// tp6_receive @ ram:000a718e  (70 bytes)

/* Channel 6: 667, address byte 0x47 */

undefined4 tp6_receive(int param_1)

{
  int iVar1;
  
  iVar1 = comm_state_allows(4);
  if (iVar1 != 0) {
    tp_rx_frame(&DAT_ram_0110067c,0x47,8,*(undefined4 *)(param_1 + 8));
  }
  return 0;
}


/* ---- disassembly ----
ram:000a718e  add -0x8,sp
ram:000a7190  st.w lp,0x4[sp]
ram:000a7194  st.w r29,0x0[sp]
ram:000a7198  mov r6,r29
ram:000a719a  mov 0x0,r10
ram:000a719c  mov 0x4,r6
ram:000a719e  jarl 0x00023d6e,lp
ram:000a71a2  mov r10,r11
ram:000a71a4  cmp r0,r11
ram:000a71a6  bne 0x000a71ac
ram:000a71a8  mov 0x0,r11
ram:000a71aa  br 0x000a71c6
ram:000a71ac  LAB_ram_000a71ac: movea 0x47,r0,r10
ram:000a71b0  mov r10,r17
ram:000a71b2  mov r17,r7
ram:000a71b4  ld.w 0x8[r29],r9
ram:000a71b8  mov 0x110067c,r6
ram:000a71be  mov 0x8,r8
ram:000a71c0  jarl 0x000223d2,lp
ram:000a71c4  mov 0x0,r11
ram:000a71c6  LAB_ram_000a71c6: mov r11,r10
ram:000a71c8  ld.w 0x4[sp],lp
ram:000a71cc  ld.w 0x0[sp],r29
ram:000a71d0  add 0x8,sp
ram:000a71d2  jmp [lp]
*/
