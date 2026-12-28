// FUN_ram_000831d0 @ ram:000831d0  (150 bytes)

void FUN_ram_000831d0(undefined4 param_1,byte param_2,char param_3)

{
  int iVar1;
  byte bStack_d;
  
  iVar1 = rtc_ram_read(0x3b,&bStack_d,1);
  if (iVar1 == 0) {
    FUN_ram_0002ea78(0xf,1);
    log_printf("RTC read RTC_FUBC_RANGE_FLAGS failed");
  }
  else {
    if (param_3 == '\0') {
      bStack_d = bStack_d & ~param_2;
    }
    else {
      bStack_d = bStack_d | param_2;
    }
    iVar1 = FUN_ram_000a9104(0x3b,&bStack_d,1);
    if (iVar1 == 0) {
      FUN_ram_0002ea78(0xf,1);
      log_printf("RTC write RTC_FUBC_RANGE_FLAGS failed");
    }
  }
  return;
}


/* ---- disassembly ----
ram:000831d0  add -0x10,sp
ram:000831d2  st.w lp,0xc[sp]
ram:000831d6  st.w r28,0x8[sp]
ram:000831da  st.w r29,0x4[sp]
ram:000831de  mov r7,r29
ram:000831e0  zxb r29
ram:000831e2  mov r8,r28
ram:000831e4  zxb r28
ram:000831e6  movea 0x3b,r0,r6
ram:000831ea  movea 0x3,sp,r7
ram:000831ee  mov 0x1,r8
ram:000831f0  jarl 0x000a922a,lp
ram:000831f4  cmp r0,r10
ram:000831f6  bne 0x0008320c
ram:000831f8  mov 0xf,r6
ram:000831fa  mov 0x1,r7
ram:000831fc  jarl 0x0002ea78,lp
ram:00083200  mov 0xd7c24,r6
ram:00083206  jarl 0x0002eac0,lp
ram:0008320a  br 0x00083254
ram:0008320c  LAB_ram_0008320c: mov r28,r17
ram:0008320e  cmp r0,r17
ram:00083210  be 0x00083222
ram:00083212  mov r29,r16
ram:00083214  mov r16,r15
ram:00083216  ld.bu 0x3[sp],r14
ram:0008321a  or r15,r14
ram:0008321c  st.b r14,0x3[sp]
ram:00083220  br 0x00083230
ram:00083222  LAB_ram_00083222: mov r29,r13
ram:00083224  not r13,r12
ram:00083226  ld.bu 0x3[sp],r11
ram:0008322a  and r12,r11
ram:0008322c  st.b r11,0x3[sp]
ram:00083230  LAB_ram_00083230: movea 0x3b,r0,r6
ram:00083234  movea 0x3,sp,r7
ram:00083238  mov 0x1,r8
ram:0008323a  jarl 0x000a9104,lp
ram:0008323e  cmp r0,r10
ram:00083240  bne 0x00083254
ram:00083242  mov 0xf,r6
ram:00083244  mov 0x1,r7
ram:00083246  jarl 0x0002ea78,lp
ram:0008324a  mov 0xd7bfc,r6
ram:00083250  jarl 0x0002eac0,lp
ram:00083254  LAB_ram_00083254: ld.w 0xc[sp],lp
ram:00083258  ld.w 0x4[sp],r29
ram:0008325c  ld.w 0x8[sp],r28
ram:00083260  addi 0x10,sp,sp
ram:00083264  jmp [lp]
*/
