// FUN_ram_000a8e6e @ ram:000a8e6e  (62 bytes)

undefined4 FUN_ram_000a8e6e(int param_1)

{
  int iVar1;
  
  iVar1 = FUN_ram_00023edc(4);
  if (iVar1 != 0) {
    FUN_ram_0002232a(&DAT_ram_010713b8,0,8,*(undefined4 *)(param_1 + 8));
  }
  return 0;
}


/* ---- disassembly ----
ram:000a8e6e  add -0x8,sp
ram:000a8e70  st.w lp,0x4[sp]
ram:000a8e74  st.w r29,0x0[sp]
ram:000a8e78  mov r6,r29
ram:000a8e7a  mov 0x4,r6
ram:000a8e7c  jarl 0x00023edc,lp
ram:000a8e80  mov r10,r11
ram:000a8e82  cmp r0,r11
ram:000a8e84  bne 0x000a8e8a
ram:000a8e86  mov 0x0,r11
ram:000a8e88  br 0x000a8e9e
ram:000a8e8a  LAB_ram_000a8e8a: ld.w 0x8[r29],r9
ram:000a8e8e  mov 0x10713b8,r6
ram:000a8e94  mov 0x0,r7
ram:000a8e96  mov 0x8,r8
ram:000a8e98  jarl 0x0002232a,lp
ram:000a8e9c  mov 0x0,r11
ram:000a8e9e  LAB_ram_000a8e9e: mov r11,r10
ram:000a8ea0  ld.w 0x4[sp],lp
ram:000a8ea4  ld.w 0x0[sp],r29
ram:000a8ea8  add 0x8,sp
ram:000a8eaa  jmp [lp]
*/
