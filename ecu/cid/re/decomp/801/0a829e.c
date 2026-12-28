// tp9_receive @ ram:000a829e  (70 bytes)

/* Channel 9: 768, address byte 0x48 */

undefined4 tp9_receive(int param_1)

{
  int iVar1;
  
  iVar1 = comm_state_allows(4);
  if (iVar1 != 0) {
    tp_rx_frame(&DAT_ram_01101058,0x48,8,*(undefined4 *)(param_1 + 8));
  }
  return 0;
}


/* ---- disassembly ----
ram:000a829e  add -0x8,sp
ram:000a82a0  st.w lp,0x4[sp]
ram:000a82a4  st.w r29,0x0[sp]
ram:000a82a8  mov r6,r29
ram:000a82aa  mov 0x0,r10
ram:000a82ac  mov 0x4,r6
ram:000a82ae  jarl 0x00023d80,lp
ram:000a82b2  mov r10,r11
ram:000a82b4  cmp r0,r11
ram:000a82b6  bne 0x000a82bc
ram:000a82b8  mov 0x0,r11
ram:000a82ba  br 0x000a82d6
ram:000a82bc  LAB_ram_000a82bc: movea 0x48,r0,r10
ram:000a82c0  mov r10,r17
ram:000a82c2  mov r17,r7
ram:000a82c4  ld.w 0x8[r29],r9
ram:000a82c8  mov 0x1101058,r6
ram:000a82ce  mov 0x8,r8
ram:000a82d0  jarl 0x000223d2,lp
ram:000a82d4  mov 0x0,r11
ram:000a82d6  LAB_ram_000a82d6: mov r11,r10
ram:000a82d8  ld.w 0x4[sp],lp
ram:000a82dc  ld.w 0x0[sp],r29
ram:000a82e0  add 0x8,sp
ram:000a82e2  jmp [lp]
*/
