// CSpeed_GetConfigData @ ram:0008274c  (42 bytes)

/* Slot of GetRtcAddresses: settings at D7ED0 */

undefined * CSpeed_GetConfigData(void)

{
  log_begin(0xf,0x20);
  log_printf("CSpeed::GetConfigData()+++---\n");
  return &DAT_ram_000d377c;
}


/* ---- disassembly ----
ram:0008274c  add -0x4,sp
ram:0008274e  st.w lp,0x0[sp]
ram:00082752  mov 0xf,r6
ram:00082754  movea 0x20,r0,r7
ram:00082758  jarl 0x0002e1e8,lp
ram:0008275c  mov 0xd36b4,r6
ram:00082762  jarl 0x0002e230,lp
ram:00082766  mov 0xd377c,r11
ram:0008276c  mov r11,r10
ram:0008276e  ld.w 0x0[sp],lp
ram:00082772  add 0x4,sp
ram:00082774  jmp [lp]
*/
