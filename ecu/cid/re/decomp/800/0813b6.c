// CRange_RestartAverages @ ram:000813b6  (132 bytes)

/* Averages start from the typical consumption EEPROM 0x35 (ml/km) */

void CRange_RestartAverages(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 local_c;
  
  local_c = 0;
  eeprom_read(0x35,&local_c,1);
  iVar1 = rtc_ram_write(0x52,&local_c,1);
  if (iVar1 == 0) {
    log_begin(0xf,1);
    log_printf("RTC write RTC_FUBC_TYPICAL_CONSUMPTION failed");
  }
  *(undefined4 *)(param_1 + 0x520) = local_c;
  uVar2 = uint_to_float(*(undefined4 *)(param_1 + 0x520));
  *(undefined4 *)(param_1 + 0x514) = uVar2;
  uVar2 = float_div(*(undefined4 *)(param_1 + 0x514),0x447a0000);
  *(undefined4 *)(param_1 + 0x514) = uVar2;
  *(undefined4 *)(param_1 + 0x518) = *(undefined4 *)(param_1 + 0x514);
  return;
}


/* ---- disassembly ----
ram:000813b6  add -0xc,sp
ram:000813b8  st.w lp,0x8[sp]
ram:000813bc  st.w r29,0x4[sp]
ram:000813c0  mov r6,r29
ram:000813c2  st.w r0,0x0[sp]
ram:000813c6  movea 0x0,sp,r7
ram:000813ca  movea 0x35,r0,r6
ram:000813ce  mov 0x1,r8
ram:000813d0  jarl 0x00069348,lp
ram:000813d4  movea 0x0,sp,r7
ram:000813d8  movea 0x52,r0,r6
ram:000813dc  mov 0x1,r8
ram:000813de  jarl 0x000a6244,lp
ram:000813e2  cmp r0,r10
ram:000813e4  bne 0x000813f8
ram:000813e6  mov 0xf,r6
ram:000813e8  mov 0x1,r7
ram:000813ea  jarl 0x0002e1d6,lp
ram:000813ee  mov 0xd2424,r6
ram:000813f4  jarl 0x0002e21e,lp
ram:000813f8  LAB_ram_000813f8: ld.w 0x0[sp],r16
ram:000813fc  st.w r16,0x520[r29]
ram:00081400  ld.w 0x520[r29],r11
ram:00081404  mov r11,r6
ram:00081406  jarl 0x000b9220,lp
ram:0008140a  mov r10,r11
ram:0008140c  st.w r11,0x514[r29]
ram:00081410  ld.w 0x514[r29],r11
ram:00081414  movhi 0x447a,r0,r12
ram:00081418  mov r12,r7
ram:0008141a  mov r11,r6
ram:0008141c  jarl 0x000b9c94,lp
ram:00081420  mov r10,r11
ram:00081422  st.w r11,0x514[r29]
ram:00081426  ld.w 0x514[r29],r15
ram:0008142a  st.w r15,0x518[r29]
ram:0008142e  ld.w 0x8[sp],lp
ram:00081432  ld.w 0x4[sp],r29
ram:00081436  add 0xc,sp
ram:00081438  jmp [lp]
*/
