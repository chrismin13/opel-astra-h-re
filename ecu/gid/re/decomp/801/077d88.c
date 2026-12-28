// FUN_ram_00077d88 @ ram:00077d88  (82 bytes)

undefined1 FUN_ram_00077d88(int param_1)

{
  undefined1 uVar1;
  
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("OAT::GetInputSignalsAvailable()+++\n");
  uVar1 = FUN_ram_0007c078(param_1 + 0x90);
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("OAT::GetInputSignalsAvailable()---\n");
  return uVar1;
}


/* ---- disassembly ----
ram:00077d88  add -0x8,sp
ram:00077d8a  st.w lp,0x4[sp]
ram:00077d8e  st.w r29,0x0[sp]
ram:00077d92  mov r6,r29
ram:00077d94  mov 0xf,r6
ram:00077d96  movea 0x20,r0,r7
ram:00077d9a  jarl 0x0002ea78,lp
ram:00077d9e  mov 0xd58e0,r6
ram:00077da4  jarl 0x0002eac0,lp
ram:00077da8  movea 0x90,r29,r6
ram:00077dac  jarl 0x0007c078,lp
ram:00077db0  mov r10,r29
ram:00077db2  mov 0xf,r6
ram:00077db4  movea 0x20,r0,r7
ram:00077db8  jarl 0x0002ea78,lp
ram:00077dbc  mov 0xd5904,r6
ram:00077dc2  jarl 0x0002eac0,lp
ram:00077dc6  mov r29,r17
ram:00077dc8  mov r17,r11
ram:00077dca  zxb r11
ram:00077dcc  mov r11,r10
ram:00077dce  ld.w 0x4[sp],lp
ram:00077dd2  ld.w 0x0[sp],r29
ram:00077dd6  add 0x8,sp
ram:00077dd8  jmp [lp]
*/
