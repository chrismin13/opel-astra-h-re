// FUN_ram_000a8dac @ ram:000a8dac  (62 bytes)

undefined4 FUN_ram_000a8dac(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00023edc(4);
  if (iVar1 != 0) {
    FUN_ram_0002232a(&DAT_ram_0107137c,0,8,*(undefined4 *)(param_1 + 8));
  }
  return 0;
}


/* ---- disassembly ----
ram:000a8dac  add -0x8,sp
ram:000a8dae  st.w lp,0x4[sp]
ram:000a8db2  st.w r29,0x0[sp]
ram:000a8db6  mov r6,r29
ram:000a8db8  mov 0x4,r6
ram:000a8dba  jarl 0x00023edc,lp
ram:000a8dbe  mov r10,r11
ram:000a8dc0  cmp r0,r11
ram:000a8dc2  bne 0x000a8dc8
ram:000a8dc4  mov 0x0,r11
ram:000a8dc6  br 0x000a8ddc
ram:000a8dc8  LAB_ram_000a8dc8: ld.w 0x8[r29],r9
ram:000a8dcc  mov 0x107137c,r6
ram:000a8dd2  mov 0x0,r7
ram:000a8dd4  mov 0x8,r8
ram:000a8dd6  jarl 0x0002232a,lp
ram:000a8dda  mov 0x0,r11
ram:000a8ddc  LAB_ram_000a8ddc: mov r11,r10
ram:000a8dde  ld.w 0x4[sp],lp
ram:000a8de2  ld.w 0x0[sp],r29
ram:000a8de6  add 0x8,sp
ram:000a8de8  jmp [lp]
*/
