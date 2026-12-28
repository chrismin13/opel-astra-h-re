// IC_GetConfigData @ ram:00074612  (42 bytes)

/* Table D4148 */

undefined * IC_GetConfigData(void)

{
  log_begin(0xf,0x20);
  log_printf("IC::GetConfigData()+++---\n");
  return &bc_inst_cfg;
}


/* ---- disassembly ----
ram:00074612  add -0x4,sp
ram:00074614  st.w lp,0x0[sp]
ram:00074618  mov 0xf,r6
ram:0007461a  movea 0x20,r0,r7
ram:0007461e  jarl 0x0002e1d6,lp
ram:00074622  mov 0xcf738,r6
ram:00074628  jarl 0x0002e21e,lp
ram:0007462c  mov 0xcfaf4,r11
ram:00074632  mov r11,r10
ram:00074634  ld.w 0x0[sp],lp
ram:00074638  add 0x4,sp
ram:0007463a  jmp [lp]
*/
