// CRange_RestartAverages @ ram:00081940  (132 bytes)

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
ram:00081940  add -0xc,sp
ram:00081942  st.w lp,0x8[sp]
ram:00081946  st.w r29,0x4[sp]
ram:0008194a  mov r6,r29
ram:0008194c  st.w r0,0x0[sp]
ram:00081950  movea 0x0,sp,r7
ram:00081954  movea 0x35,r0,r6
ram:00081958  mov 0x1,r8
ram:0008195a  jarl 0x000694b0,lp
ram:0008195e  movea 0x0,sp,r7
ram:00081962  movea 0x52,r0,r6
ram:00081966  mov 0x1,r8
ram:00081968  jarl 0x000a70f6,lp
ram:0008196c  cmp r0,r10
ram:0008196e  bne 0x00081982
ram:00081970  mov 0xf,r6
ram:00081972  mov 0x1,r7
ram:00081974  jarl 0x0002e1e8,lp
ram:00081978  mov 0xd3478,r6
ram:0008197e  jarl 0x0002e230,lp
ram:00081982  LAB_ram_00081982: ld.w 0x0[sp],r16
ram:00081986  st.w r16,0x520[r29]
ram:0008198a  ld.w 0x520[r29],r11
ram:0008198e  mov r11,r6
ram:00081990  jarl 0x000ba0d0,lp
ram:00081994  mov r10,r11
ram:00081996  st.w r11,0x514[r29]
ram:0008199a  ld.w 0x514[r29],r11
ram:0008199e  movhi 0x447a,r0,r12
ram:000819a2  mov r12,r7
ram:000819a4  mov r11,r6
ram:000819a6  jarl 0x000bab44,lp
ram:000819aa  mov r10,r11
ram:000819ac  st.w r11,0x514[r29]
ram:000819b0  ld.w 0x514[r29],r15
ram:000819b4  st.w r15,0x518[r29]
ram:000819b8  ld.w 0x8[sp],lp
ram:000819bc  ld.w 0x4[sp],r29
ram:000819c0  add 0xc,sp
ram:000819c2  jmp [lp]
*/
