// tp9_receive @ ram:000a73ec  (70 bytes)

/* Channel 9: 768, address byte 0x48 */

undefined4 tp9_receive(int param_1)

{
  int iVar1;
  
  iVar1 = comm_state_allows(4);
  if (iVar1 != 0) {
    tp_rx_frame(&DAT_ram_01100730,0x48,8,*(undefined4 *)(param_1 + 8));
  }
  return 0;
}


/* ---- disassembly ----
ram:000a73ec  add -0x8,sp
ram:000a73ee  st.w lp,0x4[sp]
ram:000a73f2  st.w r29,0x0[sp]
ram:000a73f6  mov r6,r29
ram:000a73f8  mov 0x0,r10
ram:000a73fa  mov 0x4,r6
ram:000a73fc  jarl 0x00023d6e,lp
ram:000a7400  mov r10,r11
ram:000a7402  cmp r0,r11
ram:000a7404  bne 0x000a740a
ram:000a7406  mov 0x0,r11
ram:000a7408  br 0x000a7424
ram:000a740a  LAB_ram_000a740a: movea 0x48,r0,r10
ram:000a740e  mov r10,r17
ram:000a7410  mov r17,r7
ram:000a7412  ld.w 0x8[r29],r9
ram:000a7416  mov 0x1100730,r6
ram:000a741c  mov 0x8,r8
ram:000a741e  jarl 0x000223d2,lp
ram:000a7422  mov 0x0,r11
ram:000a7424  LAB_ram_000a7424: mov r11,r10
ram:000a7426  ld.w 0x4[sp],lp
ram:000a742a  ld.w 0x0[sp],r29
ram:000a742e  add 0x8,sp
ram:000a7430  jmp [lp]
*/
