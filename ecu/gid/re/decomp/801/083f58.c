// CSpeed_get_config @ ram:00083f58  (42 bytes)

/* New in 8.0.1 */

undefined * CSpeed_get_config(void)

{
  FUN_ram_0002ea78(0xf,0x20);
  log_printf("CSpeed::GetConfigData()+++---\n");
  return &DAT_ram_000d7ed0;
}


/* ---- disassembly ----
ram:00083f58  add -0x4,sp
ram:00083f5a  st.w lp,0x0[sp]
ram:00083f5e  mov 0xf,r6
ram:00083f60  movea 0x20,r0,r7
ram:00083f64  jarl 0x0002ea78,lp
ram:00083f68  mov 0xd7e08,r6
ram:00083f6e  jarl 0x0002eac0,lp
ram:00083f72  mov 0xd7ed0,r11
ram:00083f78  mov r11,r10
ram:00083f7a  ld.w 0x0[sp],lp
ram:00083f7e  add 0x4,sp
ram:00083f80  jmp [lp]
*/
