// FUN_ram_000492c6 @ ram:000492c6  (142 bytes)

bool FUN_ram_000492c6(int param_1)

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
  if (!bVar1) {
    iVar2 = FUN_ram_00048e02();
    FUN_ram_0002ed06(*(undefined4 *)(iVar2 + 4),1);
    log_printf("HeaterModel: Error in reading RTC RAM");
  }
  return bVar1;
}


/* ---- disassembly ----
ram:000492c6  add -0xc,sp
ram:000492c8  st.w lp,0x8[sp]
ram:000492cc  st.w r28,0x4[sp]
ram:000492d0  st.w r29,0x0[sp]
ram:000492d4  mov r6,r28
ram:000492d6  mov 0x1,r29
ram:000492d8  movea 0x4,r28,r7
ram:000492dc  movea 0x53,r0,r6
ram:000492e0  mov 0x2,r8
ram:000492e2  jarl 0x000a83b2,lp
ram:000492e6  mov r10,r11
ram:000492e8  cmp r0,r11
ram:000492ea  bne 0x000492f0
ram:000492ec  mov 0x0,r29
ram:000492ee  br 0x0004931e
ram:000492f0  LAB_ram_000492f0: movea 0x6,r28,r7
ram:000492f4  movea 0x55,r0,r6
ram:000492f8  mov 0x2,r8
ram:000492fa  jarl 0x000a83b2,lp
ram:000492fe  mov r10,r11
ram:00049300  cmp r0,r11
ram:00049302  bne 0x00049308
ram:00049304  mov 0x0,r29
ram:00049306  br 0x0004931e
ram:00049308  LAB_ram_00049308: movea 0x8,r28,r7
ram:0004930c  movea 0x57,r0,r6
ram:00049310  mov 0x4,r8
ram:00049312  jarl 0x000a83b2,lp
ram:00049316  mov r10,r11
ram:00049318  cmp r0,r11
ram:0004931a  bne 0x0004931e
ram:0004931c  mov 0x0,r29
ram:0004931e  LAB_ram_0004931e: mov r29,r17
ram:00049320  cmp r0,r17
ram:00049322  bne 0x0004933c
ram:00049324  jarl 0x00048e02,lp
ram:00049328  ld.w 0x4[r10],r6
ram:0004932c  mov 0x1,r7
ram:0004932e  jarl 0x0002ed06,lp
ram:00049332  mov 0xcd30c,r6
ram:00049338  jarl 0x0002ed62,lp
ram:0004933c  LAB_ram_0004933c: mov r29,r16
ram:0004933e  mov r16,r11
ram:00049340  zxb r11
ram:00049342  mov r11,r10
ram:00049344  ld.w 0x8[sp],lp
ram:00049348  ld.w 0x0[sp],r29
ram:0004934c  ld.w 0x4[sp],r28
ram:00049350  add 0xc,sp
ram:00049352  jmp [lp]
*/
