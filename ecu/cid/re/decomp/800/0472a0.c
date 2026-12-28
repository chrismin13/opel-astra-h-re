// CidLcdTempCalc_Update @ ram:000472a0  (282 bytes)

/* Reads the sensor, calculates, tells display control (kinds 0 and 4) */

void CidLcdTempCalc_Update(undefined4 *param_1)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 uStack_25;
  undefined *puStack_24;
  undefined4 uStack_20;
  undefined1 *puStack_1c;
  undefined *puStack_18;
  undefined4 uStack_14;
  undefined2 uStack_10;
  
  if (*(char *)(param_1 + 0x15) == '\0') {
    iVar3 = DisplayCtrl_Instance3();
    log_begin_module(*(undefined4 *)(iVar3 + 4),1);
    log_printf("CCidLcdTempCalc object not initialised");
  }
  else {
    uVar2 = TempSensor_Update(*param_1);
    iVar3 = TempSensor_BadInFirstReads(*param_1);
    if (iVar3 != 0) {
      *(undefined1 *)((int)param_1 + 0x1a) = 1;
    }
    if (uVar2 - 1 < 2) {
      uVar1 = CidLcdTempCalc_CalcTemp(param_1);
      *(undefined2 *)(param_1 + 1) = uVar1;
    }
    else if (uVar2 - 1 == 2) {
      *(undefined2 *)(param_1 + 1) = *(undefined2 *)(param_1 + 6);
    }
    else {
      iVar3 = DisplayCtrl_Instance3();
      log_begin_module(*(undefined4 *)(iVar3 + 4),1);
      log_printf("CidLcdTempCalc: Unknown state for AD value: %d",uVar2 & 0xff);
    }
    uStack_10 = *(undefined2 *)(param_1 + 1);
    puStack_18 = &DAT_ram_000c6ae0;
    uStack_14 = 0;
    uVar4 = DisplayCtrl_Instance3();
    DisplayCtrl_OnSensorUpdate(uVar4,&puStack_18);
    TempSensor_GetFlags(*param_1,&uStack_25);
    puStack_24 = &DAT_ram_000c6ac8;
    uStack_20 = 0;
    puStack_1c = &uStack_25;
    uVar4 = DisplayCtrl_Instance3();
    DisplayCtrl_OnSensorUpdate(uVar4,&puStack_24);
  }
  return;
}


/* ---- disassembly ----
ram:000472a0  addi -0x28,sp,sp
ram:000472a4  st.w lp,0x24[sp]
ram:000472a8  st.w r28,0x20[sp]
ram:000472ac  st.w r29,0x1c[sp]
ram:000472b0  mov r6,r29
ram:000472b2  ld.bu 0x54[r29],r17
ram:000472b6  cmp r0,r17
ram:000472b8  be 0x00047390
ram:000472ba  ld.w 0x0[r29],r6
ram:000472be  jarl 0x00046086,lp
ram:000472c2  mov r10,r28
ram:000472c4  ld.w 0x0[r29],r6
ram:000472c8  jarl 0x00046414,lp
ram:000472cc  cmp r0,r10
ram:000472ce  be 0x000472d6
ram:000472d0  mov 0x1,r16
ram:000472d2  st.b r16,0x1a[r29]
ram:000472d6  LAB_ram_000472d6: mov r28,r10
ram:000472d8  add -0x1,r10
ram:000472da  cmp 0x2,r10
ram:000472dc  bc 0x000472e2
ram:000472de  be 0x000472ee
ram:000472e0  br 0x000472f8
ram:000472e2  LAB_ram_000472e2: mov r29,r6
ram:000472e4  jarl 0x000474bc,lp
ram:000472e8  st.h r10,0x4[r29]
ram:000472ec  br 0x00047318
ram:000472ee  LAB_ram_000472ee: ld.h 0x18[r29],r15
ram:000472f2  st.h r15,0x4[r29]
ram:000472f6  br 0x00047318
ram:000472f8  LAB_ram_000472f8: jarl 0x000471e8,lp
ram:000472fc  ld.w 0x4[r10],r6
ram:00047300  mov 0x1,r7
ram:00047302  jarl 0x0002e1c2,lp
ram:00047306  mov r28,r14
ram:00047308  zxb r14
ram:0004730a  mov r14,r13
ram:0004730c  mov r13,r7
ram:0004730e  mov 0xc6af8,r6
ram:00047314  jarl 0x0002e21e,lp
ram:00047318  LAB_ram_00047318: ld.h 0x4[r29],r10
ram:0004731c  mov 0xc6ab0,r12
ram:00047322  st.w r12,0x10[sp]
ram:00047326  mov 0xc6ae0,r11
ram:0004732c  st.w r11,0x10[sp]
ram:00047330  st.w r0,0x14[sp]
ram:00047334  st.h r10,0x18[sp]
ram:00047338  jarl 0x000471e8,lp
ram:0004733c  mov r10,r6
ram:0004733e  movea 0x10,sp,r7
ram:00047342  jarl 0x00042aa0,lp
ram:00047346  ld.w 0x0[r29],r6
ram:0004734a  movea 0x3,sp,r7
ram:0004734e  jarl 0x00046360,lp
ram:00047352  mov 0xc6ab0,r10
ram:00047358  st.w r10,0x4[sp]
ram:0004735c  mov 0xc6ac8,r17
ram:00047362  st.w r17,0x4[sp]
ram:00047366  st.w r0,0x8[sp]
ram:0004736a  movea 0x3,sp,r16
ram:0004736e  st.w r16,0xc[sp]
ram:00047372  jarl 0x000471e8,lp
ram:00047376  mov r10,r6
ram:00047378  movea 0x4,sp,r7
ram:0004737c  jarl 0x00042aa0,lp
ram:00047380  mov 0xc6ac8,r15
ram:00047386  st.w r15,0x4[sp]
ram:0004738a  st.w r0,0xc[sp]
ram:0004738e  br 0x000473a8
ram:00047390  LAB_ram_00047390: jarl 0x000471e8,lp
ram:00047394  ld.w 0x4[r10],r6
ram:00047398  mov 0x1,r7
ram:0004739a  jarl 0x0002e1c2,lp
ram:0004739e  mov 0xc6b28,r6
ram:000473a4  jarl 0x0002e21e,lp
ram:000473a8  LAB_ram_000473a8: ld.w 0x24[sp],lp
ram:000473ac  ld.w 0x1c[sp],r29
ram:000473b0  ld.w 0x20[sp],r28
ram:000473b4  addi 0x28,sp,sp
ram:000473b8  jmp [lp]
*/
