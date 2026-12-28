// BoardTempSensor_Update @ ram:00046854  (372 bytes)

/* Reads the NTC channel; invalid = default from EEPROM 131; reports board temperature (kind 3), LED
   temperature = board + offset (kind 6) and flags for sensor 2 */

void BoardTempSensor_Update(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  undefined4 uVar3;
  int iVar4;
  undefined1 uStack_29;
  undefined *puStack_28;
  undefined4 uStack_24;
  undefined1 *puStack_20;
  undefined *puStack_1c;
  undefined2 uStack_18;
  undefined *puStack_14;
  undefined2 uStack_10;
  
  if (*(char *)(param_1 + 0x50) == '\0') {
    iVar4 = DisplayCtrl_Instance2();
    log_begin_module(*(undefined4 *)(iVar4 + 4),1);
    log_printf("CGidBoardTempCalc not initialised!");
  }
  else {
    uVar2 = TempSensor_Update(*(undefined4 *)(param_1 + 0x10));
    iVar4 = TempSensor_BadInFirstReads(*(undefined4 *)(param_1 + 0x10));
    if (iVar4 != 0) {
      *(undefined1 *)(param_1 + 0x1a) = 1;
    }
    if (uVar2 - 1 < 2) {
      uVar3 = CGidBoardTempCalc_CalcNtcResistance(param_1);
      uVar1 = CGidBoardTempCalc_CalcTemp(param_1,uVar3);
      *(undefined2 *)(param_1 + 0x14) = uVar1;
    }
    else if (uVar2 - 1 == 2) {
      *(undefined2 *)(param_1 + 0x14) = *(undefined2 *)(param_1 + 0x18);
    }
    else {
      iVar4 = DisplayCtrl_Instance2();
      log_begin_module(*(undefined4 *)(iVar4 + 4),1);
      log_printf("GidBoardTempCalc: Unknown state for AD value: %d",uVar2 & 0xff);
    }
    uVar1 = BoardTempSensor_CalcLedTemp(param_1,(int)*(short *)(param_1 + 0x14));
    uStack_10 = *(undefined2 *)(param_1 + 0x14);
    puStack_14 = &DAT_ram_000c668c;
    uVar3 = DisplayCtrl_Instance2();
    DisplayCtrl_OnSensorUpdate(uVar3,&puStack_14);
    puStack_1c = &DAT_ram_000c66a4;
    uStack_18 = uVar1;
    uVar3 = DisplayCtrl_Instance2();
    DisplayCtrl_OnSensorUpdate(uVar3,&puStack_1c);
    TempSensor_GetFlags(*(undefined4 *)(param_1 + 0x10),&uStack_29);
    puStack_28 = &DAT_ram_000c6644;
    uStack_24 = 2;
    puStack_20 = &uStack_29;
    uVar3 = DisplayCtrl_Instance2();
    DisplayCtrl_OnSensorUpdate(uVar3,&puStack_28);
  }
  return;
}


/* ---- disassembly ----
ram:00046854  addi -0x2c,sp,sp
ram:00046858  st.w lp,0x28[sp]
ram:0004685c  st.w r28,0x24[sp]
ram:00046860  st.w r29,0x20[sp]
ram:00046864  mov r6,r29
ram:00046866  ld.bu 0x50[r29],r17
ram:0004686a  cmp r0,r17
ram:0004686c  bne 0x00046872
ram:0004686e  jr 0x0004699e
ram:00046872  LAB_ram_00046872: addi 0x10,r29,r16
ram:00046876  ld.w 0x0[r16],r6
ram:0004687a  jarl 0x00046086,lp
ram:0004687e  mov r10,r28
ram:00046880  addi 0x10,r29,r15
ram:00046884  ld.w 0x0[r15],r6
ram:00046888  jarl 0x00046414,lp
ram:0004688c  cmp r0,r10
ram:0004688e  be 0x00046896
ram:00046890  mov 0x1,r14
ram:00046892  st.b r14,0x1a[r29]
ram:00046896  LAB_ram_00046896: mov r28,r10
ram:00046898  add -0x1,r10
ram:0004689a  cmp 0x2,r10
ram:0004689c  bc 0x000468a2
ram:0004689e  be 0x000468ba
ram:000468a0  br 0x000468c8
ram:000468a2  LAB_ram_000468a2: mov r29,r6
ram:000468a4  jarl 0x00046ade,lp
ram:000468a8  addi 0x10,r29,r28
ram:000468ac  mov r29,r6
ram:000468ae  mov r10,r7
ram:000468b0  jarl 0x00046b7c,lp
ram:000468b4  st.h r10,0x4[r28]
ram:000468b8  br 0x000468e8
ram:000468ba  LAB_ram_000468ba: addi 0x10,r29,r13
ram:000468be  ld.h 0x18[r29],r12
ram:000468c2  st.h r12,0x4[r13]
ram:000468c6  br 0x000468e8
ram:000468c8  LAB_ram_000468c8: jarl 0x000466f4,lp
ram:000468cc  ld.w 0x4[r10],r6
ram:000468d0  mov 0x1,r7
ram:000468d2  jarl 0x0002e1c2,lp
ram:000468d6  mov r28,r11
ram:000468d8  zxb r11
ram:000468da  mov r11,r10
ram:000468dc  mov r10,r7
ram:000468de  mov 0xc67dc,r6
ram:000468e4  jarl 0x0002e21e,lp
ram:000468e8  LAB_ram_000468e8: mov r29,r6
ram:000468ea  addi 0x10,r29,r17
ram:000468ee  ld.h 0x4[r17],r16
ram:000468f2  mov r16,r7
ram:000468f4  jarl 0x00046e38,lp
ram:000468f8  mov r10,r28
ram:000468fa  addi 0x10,r29,r15
ram:000468fe  ld.h 0x4[r15],r10
ram:00046902  mov 0xc662c,r14
ram:00046908  st.w r14,0x18[sp]
ram:0004690c  mov 0xc668c,r13
ram:00046912  st.w r13,0x18[sp]
ram:00046916  st.h r10,0x1c[sp]
ram:0004691a  jarl 0x000466f4,lp
ram:0004691e  mov r10,r6
ram:00046920  movea 0x18,sp,r7
ram:00046924  jarl 0x00042aa0,lp
ram:00046928  mov 0xc662c,r12
ram:0004692e  st.w r12,0x10[sp]
ram:00046932  mov 0xc66a4,r11
ram:00046938  st.w r11,0x10[sp]
ram:0004693c  st.h r28,0x14[sp]
ram:00046940  jarl 0x000466f4,lp
ram:00046944  mov r10,r6
ram:00046946  movea 0x10,sp,r7
ram:0004694a  jarl 0x00042aa0,lp
ram:0004694e  addi 0x10,r29,r10
ram:00046952  ld.w 0x0[r10],r6
ram:00046956  movea 0x3,sp,r7
ram:0004695a  jarl 0x00046360,lp
ram:0004695e  mov 0xc662c,r17
ram:00046964  st.w r17,0x4[sp]
ram:00046968  mov 0xc6644,r16
ram:0004696e  st.w r16,0x4[sp]
ram:00046972  mov 0x2,r15
ram:00046974  st.w r15,0x8[sp]
ram:00046978  movea 0x3,sp,r14
ram:0004697c  st.w r14,0xc[sp]
ram:00046980  jarl 0x000466f4,lp
ram:00046984  mov r10,r6
ram:00046986  movea 0x4,sp,r7
ram:0004698a  jarl 0x00042aa0,lp
ram:0004698e  mov 0xc6644,r13
ram:00046994  st.w r13,0x4[sp]
ram:00046998  st.w r0,0xc[sp]
ram:0004699c  br 0x000469b6
ram:0004699e  LAB_ram_0004699e: jarl 0x000466f4,lp
ram:000469a2  ld.w 0x4[r10],r6
ram:000469a6  mov 0x1,r7
ram:000469a8  jarl 0x0002e1c2,lp
ram:000469ac  mov 0xc6810,r6
ram:000469b2  jarl 0x0002e21e,lp
ram:000469b6  LAB_ram_000469b6: ld.w 0x28[sp],lp
ram:000469ba  ld.w 0x20[sp],r29
ram:000469be  ld.w 0x24[sp],r28
ram:000469c2  addi 0x2c,sp,sp
ram:000469c6  jmp [lp]
*/
