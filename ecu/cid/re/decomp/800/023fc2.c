// ls_transceiver_wakeup_mode @ ram:00023fc2  (54 bytes)

/* P0 = 0x10 (33 V wake-up); not used when F_0A723A is not 0 */

void ls_transceiver_wakeup_mode(int param_1)

{
  int iVar1;
  
  if ((param_1 == 1) && (iVar1 = pm_forced_sleep(), iVar1 == 0)) {
    DAT_ram_fffff400 = DAT_ram_fffff400 & 0xdf | 0x10;
    log_printf_to(DAT_ram_010d3fdc,4,"LS Transceiver HVWU Mode");
  }
  return;
}


/* ---- disassembly ----
ram:00023fc2  add -0x4,sp
ram:00023fc4  st.w lp,0x0[sp]
ram:00023fc8  cmp 0x1,r6
ram:00023fca  bne 0x00023ff0
ram:00023fcc  jarl 0x000a51f2,lp
ram:00023fd0  cmp r0,r10
ram:00023fd2  bne 0x00023ff0
ram:00023fd4  clr1 0x5,-0xc00[r0]
ram:00023fd8  set1 0x4,-0xc00[r0]
ram:00023fdc  movhi 0x10d,r0,r6
ram:00023fe0  ld.w 0x3fdc[r6],r6
ram:00023fe4  mov 0x4,r7
ram:00023fe6  mov 0xbc8c8,r8
ram:00023fec  jarl 0x0002e4c4,lp
ram:00023ff0  LAB_ram_00023ff0: ld.w 0x0[sp],lp
ram:00023ff4  add 0x4,sp
ram:00023ff6  jmp [lp]
*/
