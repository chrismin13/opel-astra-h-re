// CRange_GetConfigData @ ram:0007ecb0  (42 bytes)

/* Table D6BB8 */

undefined * CRange_GetConfigData(void)

{
  log_begin(0xf,0x20);
  log_printf("CRange::GetConfigData()+++---\n");
  return &bc_range_cfg;
}


/* ---- disassembly ----
ram:0007ecb0  add -0x4,sp
ram:0007ecb2  st.w lp,0x0[sp]
ram:0007ecb6  mov 0xf,r6
ram:0007ecb8  movea 0x20,r0,r7
ram:0007ecbc  jarl 0x0002e1d6,lp
ram:0007ecc0  mov 0xd1898,r6
ram:0007ecc6  jarl 0x0002e21e,lp
ram:0007ecca  mov 0xd254c,r11
ram:0007ecd0  mov r11,r10
ram:0007ecd2  ld.w 0x0[sp],lp
ram:0007ecd6  add 0x4,sp
ram:0007ecd8  jmp [lp]
*/
