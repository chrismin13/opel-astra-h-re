// FUN_ram_000a9b7a @ ram:000a9b7a  (38 bytes)

undefined4 FUN_ram_000a9b7a(int param_1)

{
  FUN_ram_0002232a(&DAT_ram_01071c68,0,8,*(undefined4 *)(param_1 + 8));
  return 0;
}


/* ---- disassembly ----
ram:000a9b7a  add -0x4,sp
ram:000a9b7c  st.w lp,0x0[sp]
ram:000a9b80  mov r6,r10
ram:000a9b82  ld.w 0x8[r10],r9
ram:000a9b86  mov 0x1071c68,r6
ram:000a9b8c  mov 0x0,r7
ram:000a9b8e  mov 0x8,r8
ram:000a9b90  jarl 0x0002232a,lp
ram:000a9b94  mov 0x0,r11
ram:000a9b96  mov r11,r10
ram:000a9b98  ld.w 0x0[sp],lp
ram:000a9b9c  add 0x4,sp
ram:000a9b9e  jmp [lp]
*/
