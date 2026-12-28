// CidLcdTempCalc_Update @ ram:000473aa  (282 bytes)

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
    puStack_18 = &DAT_ram_000c7a1c;
    uStack_14 = 0;
    uVar4 = DisplayCtrl_Instance3();
    DisplayCtrl_OnSensorUpdate(uVar4,&puStack_18);
    TempSensor_GetFlags(*param_1,&uStack_25);
    puStack_24 = &DAT_ram_000c7a04;
    uStack_20 = 0;
    puStack_1c = &uStack_25;
    uVar4 = DisplayCtrl_Instance3();
    DisplayCtrl_OnSensorUpdate(uVar4,&puStack_24);
  }
  return;
}


/* ---- disassembly ----
ram:000473aa  addi -0x28,sp,sp
ram:000473ae  st.w lp,0x24[sp]
ram:000473b2  st.w r28,0x20[sp]
ram:000473b6  st.w r29,0x1c[sp]
ram:000473ba  mov r6,r29
ram:000473bc  ld.bu 0x54[r29],r17
ram:000473c0  cmp r0,r17
ram:000473c2  be 0x0004749a
ram:000473c4  ld.w 0x0[r29],r6
ram:000473c8  jarl 0x00046172,lp
ram:000473cc  mov r10,r28
ram:000473ce  ld.w 0x0[r29],r6
ram:000473d2  jarl 0x00046518,lp
ram:000473d6  cmp r0,r10
ram:000473d8  be 0x000473e0
ram:000473da  mov 0x1,r16
ram:000473dc  st.b r16,0x1a[r29]
ram:000473e0  LAB_ram_000473e0: mov r28,r10
ram:000473e2  add -0x1,r10
ram:000473e4  cmp 0x2,r10
ram:000473e6  bc 0x000473ec
ram:000473e8  be 0x000473f8
ram:000473ea  br 0x00047402
ram:000473ec  LAB_ram_000473ec: mov r29,r6
ram:000473ee  jarl 0x000475c6,lp
ram:000473f2  st.h r10,0x4[r29]
ram:000473f6  br 0x00047422
ram:000473f8  LAB_ram_000473f8: ld.h 0x18[r29],r15
ram:000473fc  st.h r15,0x4[r29]
ram:00047400  br 0x00047422
ram:00047402  LAB_ram_00047402: jarl 0x000472f2,lp
ram:00047406  ld.w 0x4[r10],r6
ram:0004740a  mov 0x1,r7
ram:0004740c  jarl 0x0002e1d4,lp
ram:00047410  mov r28,r14
ram:00047412  zxb r14
ram:00047414  mov r14,r13
ram:00047416  mov r13,r7
ram:00047418  mov 0xc7a34,r6
ram:0004741e  jarl 0x0002e230,lp
ram:00047422  LAB_ram_00047422: ld.h 0x4[r29],r10
ram:00047426  mov 0xc79ec,r12
ram:0004742c  st.w r12,0x10[sp]
ram:00047430  mov 0xc7a1c,r11
ram:00047436  st.w r11,0x10[sp]
ram:0004743a  st.w r0,0x14[sp]
ram:0004743e  st.h r10,0x18[sp]
ram:00047442  jarl 0x000472f2,lp
ram:00047446  mov r10,r6
ram:00047448  movea 0x10,sp,r7
ram:0004744c  jarl 0x00042b8c,lp
ram:00047450  ld.w 0x0[r29],r6
ram:00047454  movea 0x3,sp,r7
ram:00047458  jarl 0x00046464,lp
ram:0004745c  mov 0xc79ec,r10
ram:00047462  st.w r10,0x4[sp]
ram:00047466  mov 0xc7a04,r17
ram:0004746c  st.w r17,0x4[sp]
ram:00047470  st.w r0,0x8[sp]
ram:00047474  movea 0x3,sp,r16
ram:00047478  st.w r16,0xc[sp]
ram:0004747c  jarl 0x000472f2,lp
ram:00047480  mov r10,r6
ram:00047482  movea 0x4,sp,r7
ram:00047486  jarl 0x00042b8c,lp
ram:0004748a  mov 0xc7a04,r15
ram:00047490  st.w r15,0x4[sp]
ram:00047494  st.w r0,0xc[sp]
ram:00047498  br 0x000474b2
ram:0004749a  LAB_ram_0004749a: jarl 0x000472f2,lp
ram:0004749e  ld.w 0x4[r10],r6
ram:000474a2  mov 0x1,r7
ram:000474a4  jarl 0x0002e1d4,lp
ram:000474a8  mov 0xc7a64,r6
ram:000474ae  jarl 0x0002e230,lp
ram:000474b2  LAB_ram_000474b2: ld.w 0x24[sp],lp
ram:000474b6  ld.w 0x1c[sp],r29
ram:000474ba  ld.w 0x20[sp],r28
ram:000474be  addi 0x28,sp,sp
ram:000474c2  jmp [lp]
*/
