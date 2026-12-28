// CRange_StoreFlag @ ram:0008143a  (150 bytes)

/* Clock RAM 0x3B: bit 0 = refill check running */

void CRange_StoreFlag(undefined4 param_1,byte param_2,char param_3)

{
  int iVar1;
  byte bStack_d;
  
  iVar1 = rtc_ram_read(0x3b,&bStack_d,1);
  if (iVar1 == 0) {
    log_begin(0xf,1);
    log_printf("RTC read RTC_FUBC_RANGE_FLAGS failed");
  }
  else {
    if (param_3 == '\0') {
      bStack_d = bStack_d & ~param_2;
    }
    else {
      bStack_d = bStack_d | param_2;
    }
    iVar1 = rtc_ram_write(0x3b,&bStack_d,1);
    if (iVar1 == 0) {
      log_begin(0xf,1);
      log_printf("RTC write RTC_FUBC_RANGE_FLAGS failed");
    }
  }
  return;
}


/* ---- disassembly ----
ram:0008143a  add -0x10,sp
ram:0008143c  st.w lp,0xc[sp]
ram:00081440  st.w r28,0x8[sp]
ram:00081444  st.w r29,0x4[sp]
ram:00081448  mov r7,r29
ram:0008144a  zxb r29
ram:0008144c  mov r8,r28
ram:0008144e  zxb r28
ram:00081450  movea 0x3b,r0,r6
ram:00081454  movea 0x3,sp,r7
ram:00081458  mov 0x1,r8
ram:0008145a  jarl 0x000a636a,lp
ram:0008145e  cmp r0,r10
ram:00081460  bne 0x00081476
ram:00081462  mov 0xf,r6
ram:00081464  mov 0x1,r7
ram:00081466  jarl 0x0002e1d6,lp
ram:0008146a  mov 0xd247c,r6
ram:00081470  jarl 0x0002e21e,lp
ram:00081474  br 0x000814be
ram:00081476  LAB_ram_00081476: mov r28,r17
ram:00081478  cmp r0,r17
ram:0008147a  be 0x0008148c
ram:0008147c  mov r29,r16
ram:0008147e  mov r16,r15
ram:00081480  ld.bu 0x3[sp],r14
ram:00081484  or r15,r14
ram:00081486  st.b r14,0x3[sp]
ram:0008148a  br 0x0008149a
ram:0008148c  LAB_ram_0008148c: mov r29,r13
ram:0008148e  not r13,r12
ram:00081490  ld.bu 0x3[sp],r11
ram:00081494  and r12,r11
ram:00081496  st.b r11,0x3[sp]
ram:0008149a  LAB_ram_0008149a: movea 0x3b,r0,r6
ram:0008149e  movea 0x3,sp,r7
ram:000814a2  mov 0x1,r8
ram:000814a4  jarl 0x000a6244,lp
ram:000814a8  cmp r0,r10
ram:000814aa  bne 0x000814be
ram:000814ac  mov 0xf,r6
ram:000814ae  mov 0x1,r7
ram:000814b0  jarl 0x0002e1d6,lp
ram:000814b4  mov 0xd2454,r6
ram:000814ba  jarl 0x0002e21e,lp
ram:000814be  LAB_ram_000814be: ld.w 0xc[sp],lp
ram:000814c2  ld.w 0x4[sp],r29
ram:000814c6  ld.w 0x8[sp],r28
ram:000814ca  addi 0x10,sp,sp
ram:000814ce  jmp [lp]
*/
