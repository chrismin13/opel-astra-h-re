// ls_transceiver_high_speed @ ram:00023f8c  (54 bytes)

/* P0 = 0x20 */

void ls_transceiver_high_speed(int param_1)

{
  int iVar1;
  
  if ((param_1 == 1) && (iVar1 = pm_forced_sleep(), iVar1 == 0)) {
    DAT_ram_fffff400 = DAT_ram_fffff400 & 0xef | 0x20;
    log_printf_to(DAT_ram_010d3fdc,4,"LS Transceiver High Speed Mode");
  }
  return;
}


/* ---- disassembly ----
ram:00023f8c  add -0x4,sp
ram:00023f8e  st.w lp,0x0[sp]
ram:00023f92  cmp 0x1,r6
ram:00023f94  bne 0x00023fba
ram:00023f96  jarl 0x000a51f2,lp
ram:00023f9a  cmp r0,r10
ram:00023f9c  bne 0x00023fba
ram:00023f9e  set1 0x5,-0xc00[r0]
ram:00023fa2  clr1 0x4,-0xc00[r0]
ram:00023fa6  movhi 0x10d,r0,r6
ram:00023faa  ld.w 0x3fdc[r6],r6
ram:00023fae  mov 0x4,r7
ram:00023fb0  mov 0xbc8a8,r8
ram:00023fb6  jarl 0x0002e4c4,lp
ram:00023fba  LAB_ram_00023fba: ld.w 0x0[sp],lp
ram:00023fbe  add 0x4,sp
ram:00023fc0  jmp [lp]
*/
