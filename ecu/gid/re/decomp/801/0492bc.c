// FUN_ram_000492bc @ ram:000492bc  (164 bytes)

bool FUN_ram_000492bc(int param_1)

{
  bool bVar1;
  int iVar2;
  
  bVar1 = true;
  iVar2 = rtc_ram_read(0x53,param_1 + 4,2);
  if (iVar2 == 0) {
    bVar1 = false;
  }
  else {
    iVar2 = rtc_ram_read(0x55,param_1 + 6,2);
    if (iVar2 == 0) {
      bVar1 = false;
    }
    else {
      iVar2 = rtc_ram_read(0x57,param_1 + 8,4);
      if (iVar2 == 0) {
        bVar1 = false;
      }
    }
  }
  if (bVar1) {
    FUN_ram_0002ec9e("GetRtcData, LcdCorr: %d, LcdAvr: %d, RawTime: %d",(int)*(short *)(param_1 + 4)
                     ,(int)*(short *)(param_1 + 6),*(undefined4 *)(param_1 + 8));
  }
  else {
    iVar2 = FUN_ram_00048df8();
    FUN_ram_0002ea64(*(undefined4 *)(iVar2 + 4),1);
    log_printf("HeaterModel: Error in reading RTC RAM");
  }
  return bVar1;
}


/* ---- disassembly ----
ram:000492bc  add -0xc,sp
ram:000492be  st.w lp,0x8[sp]
ram:000492c2  st.w r28,0x4[sp]
ram:000492c6  st.w r29,0x0[sp]
ram:000492ca  mov r6,r29
ram:000492cc  mov 0x1,r28
ram:000492ce  movea 0x4,r29,r7
ram:000492d2  movea 0x53,r0,r6
ram:000492d6  mov 0x2,r8
ram:000492d8  jarl 0x000a922a,lp
ram:000492dc  cmp r0,r10
ram:000492de  bne 0x000492e4
ram:000492e0  mov 0x0,r28
ram:000492e2  br 0x0004930e
ram:000492e4  LAB_ram_000492e4: movea 0x6,r29,r7
ram:000492e8  movea 0x55,r0,r6
ram:000492ec  mov 0x2,r8
ram:000492ee  jarl 0x000a922a,lp
ram:000492f2  cmp r0,r10
ram:000492f4  bne 0x000492fa
ram:000492f6  mov 0x0,r28
ram:000492f8  br 0x0004930e
ram:000492fa  LAB_ram_000492fa: movea 0x8,r29,r7
ram:000492fe  movea 0x57,r0,r6
ram:00049302  mov 0x4,r8
ram:00049304  jarl 0x000a922a,lp
ram:00049308  cmp r0,r10
ram:0004930a  bne 0x0004930e
ram:0004930c  mov 0x0,r28
ram:0004930e  LAB_ram_0004930e: mov r28,r17
ram:00049310  cmp r0,r17
ram:00049312  bne 0x0004932e
ram:00049314  jarl 0x00048df8,lp
ram:00049318  ld.w 0x4[r10],r6
ram:0004931c  mov 0x1,r7
ram:0004931e  jarl 0x0002ea64,lp
ram:00049322  mov 0xce2c4,r6
ram:00049328  jarl 0x0002eac0,lp
ram:0004932c  br 0x00049348
ram:0004932e  LAB_ram_0004932e: ld.h 0x4[r29],r16
ram:00049332  mov r16,r7
ram:00049334  ld.h 0x6[r29],r15
ram:00049338  mov r15,r8
ram:0004933a  ld.w 0x8[r29],r9
ram:0004933e  mov 0xce2ec,r6
ram:00049344  jarl 0x0002ec9e,lp
ram:00049348  LAB_ram_00049348: mov r28,r14
ram:0004934a  mov r14,r11
ram:0004934c  zxb r11
ram:0004934e  mov r11,r10
ram:00049350  ld.w 0x8[sp],lp
ram:00049354  ld.w 0x0[sp],r29
ram:00049358  ld.w 0x4[sp],r28
ram:0004935c  add 0xc,sp
ram:0004935e  jmp [lp]
*/
