// ls_transceiver_sleep @ ram:00023f42  (74 bytes)

/* P0 = 0x00 */

void ls_transceiver_sleep(int param_1)

{
  int iVar1;
  undefined1 uStack_5;
  
  if ((param_1 == 1) && (iVar1 = pm_forced_sleep(), iVar1 == 0)) {
    uStack_5 = 1;
    DAT_ram_fffff400 = DAT_ram_fffff400 & 0xcf;
    cs_post_message(0x99,&uStack_5,1);
    log_printf_to(DAT_ram_010d3fdc,4,"LS Transceiver Sleep Mode");
  }
  return;
}


/* ---- disassembly ----
ram:00023f42  add -0x8,sp
ram:00023f44  st.w lp,0x4[sp]
ram:00023f48  cmp 0x1,r6
ram:00023f4a  bne 0x00023f84
ram:00023f4c  jarl 0x000a51f2,lp
ram:00023f50  cmp r0,r10
ram:00023f52  bne 0x00023f84
ram:00023f54  mov 0x1,r17
ram:00023f56  st.b r17,0x3[sp]
ram:00023f5a  clr1 0x5,-0xc00[r0]
ram:00023f5e  clr1 0x4,-0xc00[r0]
ram:00023f62  movea 0x99,r0,r6
ram:00023f66  movea 0x3,sp,r7
ram:00023f6a  mov 0x1,r8
ram:00023f6c  jarl 0x00039be2,lp
ram:00023f70  movhi 0x10d,r0,r6
ram:00023f74  ld.w 0x3fdc[r6],r6
ram:00023f78  mov 0x4,r7
ram:00023f7a  mov 0xbc88c,r8
ram:00023f80  jarl 0x0002e4c4,lp
ram:00023f84  LAB_ram_00023f84: ld.w 0x4[sp],lp
ram:00023f88  add 0x8,sp
ram:00023f8a  jmp [lp]
*/
