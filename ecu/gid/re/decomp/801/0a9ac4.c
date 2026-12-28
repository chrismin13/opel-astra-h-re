// FUN_ram_000a9ac4 @ ram:000a9ac4  (62 bytes)

undefined4 FUN_ram_000a9ac4(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00023f14(2);
  if (iVar1 != 0) {
    FUN_ram_0002232a(&DAT_ram_01071c2c,0,8,*(undefined4 *)(param_1 + 8));
  }
  return 0;
}


/* ---- disassembly ----
ram:000a9ac4  add -0x8,sp
ram:000a9ac6  st.w lp,0x4[sp]
ram:000a9aca  st.w r29,0x0[sp]
ram:000a9ace  mov r6,r29
ram:000a9ad0  mov 0x2,r6
ram:000a9ad2  jarl 0x00023f14,lp
ram:000a9ad6  mov r10,r11
ram:000a9ad8  cmp r0,r11
ram:000a9ada  bne 0x000a9ae0
ram:000a9adc  mov 0x0,r11
ram:000a9ade  br 0x000a9af4
ram:000a9ae0  LAB_ram_000a9ae0: ld.w 0x8[r29],r9
ram:000a9ae4  mov 0x1071c2c,r6
ram:000a9aea  mov 0x0,r7
ram:000a9aec  mov 0x8,r8
ram:000a9aee  jarl 0x0002232a,lp
ram:000a9af2  mov 0x0,r11
ram:000a9af4  LAB_ram_000a9af4: mov r11,r10
ram:000a9af6  ld.w 0x4[sp],lp
ram:000a9afa  ld.w 0x0[sp],r29
ram:000a9afe  add 0x8,sp
ram:000a9b00  jmp [lp]
*/
