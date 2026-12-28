// ls_transceiver_high_speed @ ram:00023f9e  (54 bytes)

/* P0 = 0x20 */

void ls_transceiver_high_speed(int param_1)

{
  int iVar1;
  
  if ((param_1 == 1) && (iVar1 = pm_forced_sleep(), iVar1 == 0)) {
    DAT_ram_fffff400 = DAT_ram_fffff400 & 0xef | 0x20;
    log_printf_to(DAT_ram_010d4904,4,"LS Transceiver High Speed Mode");
  }
  return;
}


/* ---- disassembly ----
ram:00023f9e  add -0x4,sp
ram:00023fa0  st.w lp,0x0[sp]
ram:00023fa4  cmp 0x1,r6
ram:00023fa6  bne 0x00023fcc
ram:00023fa8  jarl 0x000a60a4,lp
ram:00023fac  cmp r0,r10
ram:00023fae  bne 0x00023fcc
ram:00023fb0  set1 0x5,-0xc00[r0]
ram:00023fb4  clr1 0x4,-0xc00[r0]
ram:00023fb8  movhi 0x10d,r0,r6
ram:00023fbc  ld.w 0x4904[r6],r6
ram:00023fc0  mov 0x4,r7
ram:00023fc2  mov 0xbd774,r8
ram:00023fc8  jarl 0x0002e4d6,lp
ram:00023fcc  LAB_ram_00023fcc: ld.w 0x0[sp],lp
ram:00023fd0  add 0x4,sp
ram:00023fd2  jmp [lp]
*/
