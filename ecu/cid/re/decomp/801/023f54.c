// ls_transceiver_sleep @ ram:00023f54  (74 bytes)

/* P0 = 0x00 */

void ls_transceiver_sleep(int param_1)

{
  int iVar1;
  undefined1 uStack_5;
  
  if ((param_1 == 1) && (iVar1 = pm_forced_sleep(), iVar1 == 0)) {
    uStack_5 = 1;
    DAT_ram_fffff400 = DAT_ram_fffff400 & 0xcf;
    cs_post_message(0x99,&uStack_5,1);
    log_printf_to(DAT_ram_010d4904,4,"LS Transceiver Sleep Mode");
  }
  return;
}


/* ---- disassembly ----
ram:00023f54  add -0x8,sp
ram:00023f56  st.w lp,0x4[sp]
ram:00023f5a  cmp 0x1,r6
ram:00023f5c  bne 0x00023f96
ram:00023f5e  jarl 0x000a60a4,lp
ram:00023f62  cmp r0,r10
ram:00023f64  bne 0x00023f96
ram:00023f66  mov 0x1,r17
ram:00023f68  st.b r17,0x3[sp]
ram:00023f6c  clr1 0x5,-0xc00[r0]
ram:00023f70  clr1 0x4,-0xc00[r0]
ram:00023f74  movea 0x99,r0,r6
ram:00023f78  movea 0x3,sp,r7
ram:00023f7c  mov 0x1,r8
ram:00023f7e  jarl 0x00039c00,lp
ram:00023f82  movhi 0x10d,r0,r6
ram:00023f86  ld.w 0x4904[r6],r6
ram:00023f8a  mov 0x4,r7
ram:00023f8c  mov 0xbd758,r8
ram:00023f92  jarl 0x0002e4d6,lp
ram:00023f96  LAB_ram_00023f96: ld.w 0x4[sp],lp
ram:00023f9a  add 0x8,sp
ram:00023f9c  jmp [lp]
*/
