// BoardTempSensor_Update @ ram:0004695e  (372 bytes)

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
    puStack_14 = &DAT_ram_000c75c8;
    uVar3 = DisplayCtrl_Instance2();
    DisplayCtrl_OnSensorUpdate(uVar3,&puStack_14);
    puStack_1c = &DAT_ram_000c75e0;
    uStack_18 = uVar1;
    uVar3 = DisplayCtrl_Instance2();
    DisplayCtrl_OnSensorUpdate(uVar3,&puStack_1c);
    TempSensor_GetFlags(*(undefined4 *)(param_1 + 0x10),&uStack_29);
    puStack_28 = &DAT_ram_000c7580;
    uStack_24 = 2;
    puStack_20 = &uStack_29;
    uVar3 = DisplayCtrl_Instance2();
    DisplayCtrl_OnSensorUpdate(uVar3,&puStack_28);
  }
  return;
}


/* ---- disassembly ----
ram:0004695e  addi -0x2c,sp,sp
ram:00046962  st.w lp,0x28[sp]
ram:00046966  st.w r28,0x24[sp]
ram:0004696a  st.w r29,0x20[sp]
ram:0004696e  mov r6,r29
ram:00046970  ld.bu 0x50[r29],r17
ram:00046974  cmp r0,r17
ram:00046976  bne 0x0004697c
ram:00046978  jr 0x00046aa8
ram:0004697c  LAB_ram_0004697c: addi 0x10,r29,r16
ram:00046980  ld.w 0x0[r16],r6
ram:00046984  jarl 0x00046172,lp
ram:00046988  mov r10,r28
ram:0004698a  addi 0x10,r29,r15
ram:0004698e  ld.w 0x0[r15],r6
ram:00046992  jarl 0x00046518,lp
ram:00046996  cmp r0,r10
ram:00046998  be 0x000469a0
ram:0004699a  mov 0x1,r14
ram:0004699c  st.b r14,0x1a[r29]
ram:000469a0  LAB_ram_000469a0: mov r28,r10
ram:000469a2  add -0x1,r10
ram:000469a4  cmp 0x2,r10
ram:000469a6  bc 0x000469ac
ram:000469a8  be 0x000469c4
ram:000469aa  br 0x000469d2
ram:000469ac  LAB_ram_000469ac: mov r29,r6
ram:000469ae  jarl 0x00046be8,lp
ram:000469b2  addi 0x10,r29,r28
ram:000469b6  mov r29,r6
ram:000469b8  mov r10,r7
ram:000469ba  jarl 0x00046c86,lp
ram:000469be  st.h r10,0x4[r28]
ram:000469c2  br 0x000469f2
ram:000469c4  LAB_ram_000469c4: addi 0x10,r29,r13
ram:000469c8  ld.h 0x18[r29],r12
ram:000469cc  st.h r12,0x4[r13]
ram:000469d0  br 0x000469f2
ram:000469d2  LAB_ram_000469d2: jarl 0x000467fe,lp
ram:000469d6  ld.w 0x4[r10],r6
ram:000469da  mov 0x1,r7
ram:000469dc  jarl 0x0002e1d4,lp
ram:000469e0  mov r28,r11
ram:000469e2  zxb r11
ram:000469e4  mov r11,r10
ram:000469e6  mov r10,r7
ram:000469e8  mov 0xc7718,r6
ram:000469ee  jarl 0x0002e230,lp
ram:000469f2  LAB_ram_000469f2: mov r29,r6
ram:000469f4  addi 0x10,r29,r17
ram:000469f8  ld.h 0x4[r17],r16
ram:000469fc  mov r16,r7
ram:000469fe  jarl 0x00046f42,lp
ram:00046a02  mov r10,r28
ram:00046a04  addi 0x10,r29,r15
ram:00046a08  ld.h 0x4[r15],r10
ram:00046a0c  mov 0xc7568,r14
ram:00046a12  st.w r14,0x18[sp]
ram:00046a16  mov 0xc75c8,r13
ram:00046a1c  st.w r13,0x18[sp]
ram:00046a20  st.h r10,0x1c[sp]
ram:00046a24  jarl 0x000467fe,lp
ram:00046a28  mov r10,r6
ram:00046a2a  movea 0x18,sp,r7
ram:00046a2e  jarl 0x00042b8c,lp
ram:00046a32  mov 0xc7568,r12
ram:00046a38  st.w r12,0x10[sp]
ram:00046a3c  mov 0xc75e0,r11
ram:00046a42  st.w r11,0x10[sp]
ram:00046a46  st.h r28,0x14[sp]
ram:00046a4a  jarl 0x000467fe,lp
ram:00046a4e  mov r10,r6
ram:00046a50  movea 0x10,sp,r7
ram:00046a54  jarl 0x00042b8c,lp
ram:00046a58  addi 0x10,r29,r10
ram:00046a5c  ld.w 0x0[r10],r6
ram:00046a60  movea 0x3,sp,r7
ram:00046a64  jarl 0x00046464,lp
ram:00046a68  mov 0xc7568,r17
ram:00046a6e  st.w r17,0x4[sp]
ram:00046a72  mov 0xc7580,r16
ram:00046a78  st.w r16,0x4[sp]
ram:00046a7c  mov 0x2,r15
ram:00046a7e  st.w r15,0x8[sp]
ram:00046a82  movea 0x3,sp,r14
ram:00046a86  st.w r14,0xc[sp]
ram:00046a8a  jarl 0x000467fe,lp
ram:00046a8e  mov r10,r6
ram:00046a90  movea 0x4,sp,r7
ram:00046a94  jarl 0x00042b8c,lp
ram:00046a98  mov 0xc7580,r13
ram:00046a9e  st.w r13,0x4[sp]
ram:00046aa2  st.w r0,0xc[sp]
ram:00046aa6  br 0x00046ac0
ram:00046aa8  LAB_ram_00046aa8: jarl 0x000467fe,lp
ram:00046aac  ld.w 0x4[r10],r6
ram:00046ab0  mov 0x1,r7
ram:00046ab2  jarl 0x0002e1d4,lp
ram:00046ab6  mov 0xc774c,r6
ram:00046abc  jarl 0x0002e230,lp
ram:00046ac0  LAB_ram_00046ac0: ld.w 0x28[sp],lp
ram:00046ac4  ld.w 0x20[sp],r29
ram:00046ac8  ld.w 0x24[sp],r28
ram:00046acc  addi 0x2c,sp,sp
ram:00046ad0  jmp [lp]
*/
