// tp6_receive @ ram:000a8040  (70 bytes)

/* Channel 6: 667, address byte 0x47 */

undefined4 tp6_receive(int param_1)

{
  int iVar1;
  
  iVar1 = comm_state_allows(4);
  if (iVar1 != 0) {
    tp_rx_frame(&DAT_ram_01100fa4,0x47,8,*(undefined4 *)(param_1 + 8));
  }
  return 0;
}


/* ---- disassembly ----
ram:000a8040  add -0x8,sp
ram:000a8042  st.w lp,0x4[sp]
ram:000a8046  st.w r29,0x0[sp]
ram:000a804a  mov r6,r29
ram:000a804c  mov 0x0,r10
ram:000a804e  mov 0x4,r6
ram:000a8050  jarl 0x00023d80,lp
ram:000a8054  mov r10,r11
ram:000a8056  cmp r0,r11
ram:000a8058  bne 0x000a805e
ram:000a805a  mov 0x0,r11
ram:000a805c  br 0x000a8078
ram:000a805e  LAB_ram_000a805e: movea 0x47,r0,r10
ram:000a8062  mov r10,r17
ram:000a8064  mov r17,r7
ram:000a8066  ld.w 0x8[r29],r9
ram:000a806a  mov 0x1100fa4,r6
ram:000a8070  mov 0x8,r8
ram:000a8072  jarl 0x000223d2,lp
ram:000a8076  mov 0x0,r11
ram:000a8078  LAB_ram_000a8078: mov r11,r10
ram:000a807a  ld.w 0x4[sp],lp
ram:000a807e  ld.w 0x0[sp],r29
ram:000a8082  add 0x8,sp
ram:000a8084  jmp [lp]
*/
