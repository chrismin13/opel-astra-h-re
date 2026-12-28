// FUN_ram_00077d36 @ ram:00077d36  (82 bytes)

undefined1 FUN_ram_00077d36(int param_1)

{
  undefined1 uVar1;
  
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("OAT::GetInputSignalsOk()+++\n");
  uVar1 = FUN_ram_0007c040(param_1 + 0x90);
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("OAT::GetInputSignalsOk()---\n");
  return uVar1;
}


/* ---- disassembly ----
ram:00077d36  add -0x8,sp
ram:00077d38  st.w lp,0x4[sp]
ram:00077d3c  st.w r29,0x0[sp]
ram:00077d40  mov r6,r29
ram:00077d42  mov 0xf,r6
ram:00077d44  movea 0x20,r0,r7
ram:00077d48  jarl 0x0002ea78,lp
ram:00077d4c  mov 0xd58a0,r6
ram:00077d52  jarl 0x0002eac0,lp
ram:00077d56  movea 0x90,r29,r6
ram:00077d5a  jarl 0x0007c040,lp
ram:00077d5e  mov r10,r29
ram:00077d60  mov 0xf,r6
ram:00077d62  movea 0x20,r0,r7
ram:00077d66  jarl 0x0002ea78,lp
ram:00077d6a  mov 0xd58c0,r6
ram:00077d70  jarl 0x0002eac0,lp
ram:00077d74  mov r29,r17
ram:00077d76  mov r17,r11
ram:00077d78  zxb r11
ram:00077d7a  mov r11,r10
ram:00077d7c  ld.w 0x4[sp],lp
ram:00077d80  ld.w 0x0[sp],r29
ram:00077d84  add 0x8,sp
ram:00077d86  jmp [lp]
*/
