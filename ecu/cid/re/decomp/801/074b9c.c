// IC_GetConfigData @ ram:00074b9c  (42 bytes)

/* Table D4148 */

undefined * IC_GetConfigData(void)

{
  log_begin(0xf,0x20);
  log_printf("IC::GetConfigData()+++---\n");
  return &bc_inst_cfg;
}


/* ---- disassembly ----
ram:00074b9c  add -0x4,sp
ram:00074b9e  st.w lp,0x0[sp]
ram:00074ba2  mov 0xf,r6
ram:00074ba4  movea 0x20,r0,r7
ram:00074ba8  jarl 0x0002e1e8,lp
ram:00074bac  mov 0xd078c,r6
ram:00074bb2  jarl 0x0002e230,lp
ram:00074bb6  mov 0xd0b48,r11
ram:00074bbc  mov r11,r10
ram:00074bbe  ld.w 0x0[sp],lp
ram:00074bc2  add 0x4,sp
ram:00074bc4  jmp [lp]
*/
