// FUN_ram_000a9c24 @ ram:000a9c24  (62 bytes)

undefined4 FUN_ram_000a9c24(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00023f14(4);
  if (iVar1 != 0) {
    FUN_ram_0002232a(&DAT_ram_01071ca4,0,8,*(undefined4 *)(param_1 + 8));
  }
  return 0;
}


/* ---- disassembly ----
ram:000a9c24  add -0x8,sp
ram:000a9c26  st.w lp,0x4[sp]
ram:000a9c2a  st.w r29,0x0[sp]
ram:000a9c2e  mov r6,r29
ram:000a9c30  mov 0x4,r6
ram:000a9c32  jarl 0x00023f14,lp
ram:000a9c36  mov r10,r11
ram:000a9c38  cmp r0,r11
ram:000a9c3a  bne 0x000a9c40
ram:000a9c3c  mov 0x0,r11
ram:000a9c3e  br 0x000a9c54
ram:000a9c40  LAB_ram_000a9c40: ld.w 0x8[r29],r9
ram:000a9c44  mov 0x1071ca4,r6
ram:000a9c4a  mov 0x0,r7
ram:000a9c4c  mov 0x8,r8
ram:000a9c4e  jarl 0x0002232a,lp
ram:000a9c52  mov 0x0,r11
ram:000a9c54  LAB_ram_000a9c54: mov r11,r10
ram:000a9c56  ld.w 0x4[sp],lp
ram:000a9c5a  ld.w 0x0[sp],r29
ram:000a9c5e  add 0x8,sp
ram:000a9c60  jmp [lp]
*/
