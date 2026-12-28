// CRange_StoreFlag @ ram:000819c4  (150 bytes)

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
ram:000819c4  add -0x10,sp
ram:000819c6  st.w lp,0xc[sp]
ram:000819ca  st.w r28,0x8[sp]
ram:000819ce  st.w r29,0x4[sp]
ram:000819d2  mov r7,r29
ram:000819d4  zxb r29
ram:000819d6  mov r8,r28
ram:000819d8  zxb r28
ram:000819da  movea 0x3b,r0,r6
ram:000819de  movea 0x3,sp,r7
ram:000819e2  mov 0x1,r8
ram:000819e4  jarl 0x000a721c,lp
ram:000819e8  cmp r0,r10
ram:000819ea  bne 0x00081a00
ram:000819ec  mov 0xf,r6
ram:000819ee  mov 0x1,r7
ram:000819f0  jarl 0x0002e1e8,lp
ram:000819f4  mov 0xd34d0,r6
ram:000819fa  jarl 0x0002e230,lp
ram:000819fe  br 0x00081a48
ram:00081a00  LAB_ram_00081a00: mov r28,r17
ram:00081a02  cmp r0,r17
ram:00081a04  be 0x00081a16
ram:00081a06  mov r29,r16
ram:00081a08  mov r16,r15
ram:00081a0a  ld.bu 0x3[sp],r14
ram:00081a0e  or r15,r14
ram:00081a10  st.b r14,0x3[sp]
ram:00081a14  br 0x00081a24
ram:00081a16  LAB_ram_00081a16: mov r29,r13
ram:00081a18  not r13,r12
ram:00081a1a  ld.bu 0x3[sp],r11
ram:00081a1e  and r12,r11
ram:00081a20  st.b r11,0x3[sp]
ram:00081a24  LAB_ram_00081a24: movea 0x3b,r0,r6
ram:00081a28  movea 0x3,sp,r7
ram:00081a2c  mov 0x1,r8
ram:00081a2e  jarl 0x000a70f6,lp
ram:00081a32  cmp r0,r10
ram:00081a34  bne 0x00081a48
ram:00081a36  mov 0xf,r6
ram:00081a38  mov 0x1,r7
ram:00081a3a  jarl 0x0002e1e8,lp
ram:00081a3e  mov 0xd34a8,r6
ram:00081a44  jarl 0x0002e230,lp
ram:00081a48  LAB_ram_00081a48: ld.w 0xc[sp],lp
ram:00081a4c  ld.w 0x4[sp],r29
ram:00081a50  ld.w 0x8[sp],r28
ram:00081a54  addi 0x10,sp,sp
ram:00081a58  jmp [lp]
*/
