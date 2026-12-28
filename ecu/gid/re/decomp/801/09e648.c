// FUN_ram_0009e648 @ ram:0009e648  (62 bytes)

void FUN_ram_0009e648(int param_1)

{
  FUN_ram_0008c6ac(param_1 + 0x1490,L"Audio SettingsSystemAudio",0xe);
  FUN_ram_0008e788(param_1 + 0x10,0x140);
  FUN_ram_0008eb4c(param_1 + 0x10,0);
  return;
}


/* ---- disassembly ----
ram:0009e648  add -0x8,sp
ram:0009e64a  st.w lp,0x4[sp]
ram:0009e64e  st.w r29,0x0[sp]
ram:0009e652  mov r6,r29
ram:0009e654  movea 0x1490,r29,r6
ram:0009e658  mov 0xdb384,r7
ram:0009e65e  mov 0xe,r8
ram:0009e660  jarl 0x0008c6ac,lp
ram:0009e664  movea 0x10,r29,r6
ram:0009e668  movea 0x140,r0,r7
ram:0009e66c  jarl 0x0008e788,lp
ram:0009e670  movea 0x10,r29,r6
ram:0009e674  mov 0x0,r7
ram:0009e676  jarl 0x0008eb4c,lp
ram:0009e67a  ld.w 0x4[sp],lp
ram:0009e67e  ld.w 0x0[sp],r29
ram:0009e682  add 0x8,sp
ram:0009e684  jmp [lp]
*/
