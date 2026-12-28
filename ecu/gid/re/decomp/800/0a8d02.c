// FUN_ram_000a8d02 @ ram:000a8d02  (38 bytes)

undefined4 FUN_ram_000a8d02(int param_1)

{
  FUN_ram_0002232a(&DAT_ram_01071340,0,8,*(undefined4 *)(param_1 + 8));
  return 0;
}


/* ---- disassembly ----
ram:000a8d02  add -0x4,sp
ram:000a8d04  st.w lp,0x0[sp]
ram:000a8d08  mov r6,r10
ram:000a8d0a  ld.w 0x8[r10],r9
ram:000a8d0e  mov 0x1071340,r6
ram:000a8d14  mov 0x0,r7
ram:000a8d16  mov 0x8,r8
ram:000a8d18  jarl 0x0002232a,lp
ram:000a8d1c  mov 0x0,r11
ram:000a8d1e  mov r11,r10
ram:000a8d20  ld.w 0x0[sp],lp
ram:000a8d24  add 0x4,sp
ram:000a8d26  jmp [lp]
*/
