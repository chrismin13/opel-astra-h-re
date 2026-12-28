// CRange_GetConfigData @ ram:0007f23a  (42 bytes)

/* Table D6BB8 */

undefined * CRange_GetConfigData(void)

{
  log_begin(0xf,0x20);
  log_printf("CRange::GetConfigData()+++---\n");
  return &bc_range_cfg;
}


/* ---- disassembly ----
ram:0007f23a  add -0x4,sp
ram:0007f23c  st.w lp,0x0[sp]
ram:0007f240  mov 0xf,r6
ram:0007f242  movea 0x20,r0,r7
ram:0007f246  jarl 0x0002e1e8,lp
ram:0007f24a  mov 0xd28ec,r6
ram:0007f250  jarl 0x0002e230,lp
ram:0007f254  mov 0xd35a0,r11
ram:0007f25a  mov r11,r10
ram:0007f25c  ld.w 0x0[sp],lp
ram:0007f260  add 0x4,sp
ram:0007f262  jmp [lp]
*/
