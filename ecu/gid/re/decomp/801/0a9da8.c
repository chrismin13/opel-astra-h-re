// FUN_ram_000a9da8 @ ram:000a9da8  (62 bytes)

undefined4 FUN_ram_000a9da8(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00023f14(4);
  if (iVar1 != 0) {
    FUN_ram_0002232a(&DAT_ram_01071d1c,0,8,*(undefined4 *)(param_1 + 8));
  }
  return 0;
}


/* ---- disassembly ----
ram:000a9da8  add -0x8,sp
ram:000a9daa  st.w lp,0x4[sp]
ram:000a9dae  st.w r29,0x0[sp]
ram:000a9db2  mov r6,r29
ram:000a9db4  mov 0x4,r6
ram:000a9db6  jarl 0x00023f14,lp
ram:000a9dba  mov r10,r11
ram:000a9dbc  cmp r0,r11
ram:000a9dbe  bne 0x000a9dc4
ram:000a9dc0  mov 0x0,r11
ram:000a9dc2  br 0x000a9dd8
ram:000a9dc4  LAB_ram_000a9dc4: ld.w 0x8[r29],r9
ram:000a9dc8  mov 0x1071d1c,r6
ram:000a9dce  mov 0x0,r7
ram:000a9dd0  mov 0x8,r8
ram:000a9dd2  jarl 0x0002232a,lp
ram:000a9dd6  mov 0x0,r11
ram:000a9dd8  LAB_ram_000a9dd8: mov r11,r10
ram:000a9dda  ld.w 0x4[sp],lp
ram:000a9dde  ld.w 0x0[sp],r29
ram:000a9de2  add 0x8,sp
ram:000a9de4  jmp [lp]
*/
