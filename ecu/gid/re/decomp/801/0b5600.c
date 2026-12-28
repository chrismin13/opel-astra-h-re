// FUN_ram_000b5600 @ ram:000b5600  (66 bytes)

undefined4 FUN_ram_000b5600(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00023f14(1);
  if (iVar1 != 0) {
    theft_tp_frame_rx(8,*(undefined4 *)(param_1 + 8));
  }
  return 0;
}


/* ---- disassembly ----
ram:000b5600  add -0xc,sp
ram:000b5602  st.w lp,0x8[sp]
ram:000b5606  st.w r28,0x4[sp]
ram:000b560a  st.w r29,0x0[sp]
ram:000b560e  mov r6,r28
ram:000b5610  mov 0x8,r29
ram:000b5612  mov 0x1,r6
ram:000b5614  jarl 0x00023f14,lp
ram:000b5618  mov r10,r11
ram:000b561a  cmp r0,r11
ram:000b561c  bne 0x000b5622
ram:000b561e  mov 0x0,r11
ram:000b5620  br 0x000b5630
ram:000b5622  LAB_ram_000b5622: mov r29,r17
ram:000b5624  mov r17,r6
ram:000b5626  ld.w 0x8[r28],r7
ram:000b562a  jarl 0x00021250,lp
ram:000b562e  mov 0x0,r11
ram:000b5630  LAB_ram_000b5630: mov r11,r10
ram:000b5632  ld.w 0x8[sp],lp
ram:000b5636  ld.w 0x0[sp],r29
ram:000b563a  ld.w 0x4[sp],r28
ram:000b563e  add 0xc,sp
ram:000b5640  jmp [lp]
*/
