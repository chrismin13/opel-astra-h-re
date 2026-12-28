// ls_transceiver_wakeup_mode @ ram:00023fd4  (54 bytes)

/* P0 = 0x10 (33 V wake-up); not used when F_0A723A is not 0 */

void ls_transceiver_wakeup_mode(int param_1)

{
  int iVar1;
  
  if ((param_1 == 1) && (iVar1 = pm_forced_sleep(), iVar1 == 0)) {
    DAT_ram_fffff400 = DAT_ram_fffff400 & 0xdf | 0x10;
    log_printf_to(DAT_ram_010d4904,4,"LS Transceiver HVWU Mode");
  }
  return;
}


/* ---- disassembly ----
ram:00023fd4  add -0x4,sp
ram:00023fd6  st.w lp,0x0[sp]
ram:00023fda  cmp 0x1,r6
ram:00023fdc  bne 0x00024002
ram:00023fde  jarl 0x000a60a4,lp
ram:00023fe2  cmp r0,r10
ram:00023fe4  bne 0x00024002
ram:00023fe6  clr1 0x5,-0xc00[r0]
ram:00023fea  set1 0x4,-0xc00[r0]
ram:00023fee  movhi 0x10d,r0,r6
ram:00023ff2  ld.w 0x4904[r6],r6
ram:00023ff6  mov 0x4,r7
ram:00023ff8  mov 0xbd794,r8
ram:00023ffe  jarl 0x0002e4d6,lp
ram:00024002  LAB_ram_00024002: ld.w 0x0[sp],lp
ram:00024006  add 0x4,sp
ram:00024008  jmp [lp]
*/
