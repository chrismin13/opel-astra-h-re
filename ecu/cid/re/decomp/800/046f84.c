// BoardTempCalc_Update @ ram:00046f84  (312 bytes)

/* Reads the sensor, calculates, tells display control (kinds 3 and 4) */

void BoardTempCalc_Update(int param_1)

{
  undefined2 uVar1;
  uint uVar2;
  int iVar3;
  undefined4 uVar4;
  undefined1 uStack_21;
  undefined *puStack_20;
  undefined4 uStack_1c;
  undefined1 *puStack_18;
  undefined *puStack_14;
  undefined2 uStack_10;
  
  if (*(char *)(param_1 + 0x50) == '\0') {
    iVar3 = DisplayCtrl_Instance_f();
    log_begin_module(*(undefined4 *)(iVar3 + 4),1);
    log_printf("CCidBoardTempCalc not initialised!");
  }
  else {
    uVar2 = TempSensor_Update(*(undefined4 *)(param_1 + 0x10));
    iVar3 = TempSensor_BadInFirstReads(*(undefined4 *)(param_1 + 0x10));
    if (iVar3 != 0) {
      *(undefined1 *)(param_1 + 0x1a) = 1;
    }
    if (uVar2 - 1 < 2) {
      uVar4 = CGidBoardTempCalc_CalcNtcResistance(param_1);
      uVar1 = CGidBoardTempCalc_CalcTemp(param_1,uVar4);
      *(undefined2 *)(param_1 + 0x14) = uVar1;
    }
    else if (uVar2 - 1 == 2) {
      *(undefined2 *)(param_1 + 0x14) = *(undefined2 *)(param_1 + 0x18);
    }
    else {
      iVar3 = DisplayCtrl_Instance_f();
      log_begin_module(*(undefined4 *)(iVar3 + 4),1);
      log_printf("GidBoardTempCalc: Unknown state for AD value: %d",uVar2 & 0xff);
    }
    uStack_10 = *(undefined2 *)(param_1 + 0x14);
    puStack_14 = &DAT_ram_000c69cc;
    uVar4 = DisplayCtrl_Instance_f();
    DisplayCtrl_OnSensorUpdate(uVar4,&puStack_14);
    TempSensor_GetFlags(*(undefined4 *)(param_1 + 0x10),&uStack_21);
    puStack_20 = &DAT_ram_000c69b4;
    uStack_1c = 2;
    puStack_18 = &uStack_21;
    uVar4 = DisplayCtrl_Instance_f();
    DisplayCtrl_OnSensorUpdate(uVar4,&puStack_20);
  }
  return;
}


/* ---- disassembly ----
ram:00046f84  addi -0x24,sp,sp
ram:00046f88  st.w lp,0x20[sp]
ram:00046f8c  st.w r28,0x1c[sp]
ram:00046f90  st.w r29,0x18[sp]
ram:00046f94  mov r6,r29
ram:00046f96  ld.bu 0x50[r29],r17
ram:00046f9a  cmp r0,r17
ram:00046f9c  be 0x00047092
ram:00046f9e  addi 0x10,r29,r16
ram:00046fa2  ld.w 0x0[r16],r6
ram:00046fa6  jarl 0x00046086,lp
ram:00046faa  mov r10,r28
ram:00046fac  addi 0x10,r29,r15
ram:00046fb0  ld.w 0x0[r15],r6
ram:00046fb4  jarl 0x00046414,lp
ram:00046fb8  cmp r0,r10
ram:00046fba  be 0x00046fc2
ram:00046fbc  mov 0x1,r14
ram:00046fbe  st.b r14,0x1a[r29]
ram:00046fc2  LAB_ram_00046fc2: mov r28,r10
ram:00046fc4  add -0x1,r10
ram:00046fc6  cmp 0x2,r10
ram:00046fc8  bc 0x00046fce
ram:00046fca  be 0x00046fe6
ram:00046fcc  br 0x00046ff4
ram:00046fce  LAB_ram_00046fce: mov r29,r6
ram:00046fd0  jarl 0x00046ade,lp
ram:00046fd4  addi 0x10,r29,r28
ram:00046fd8  mov r29,r6
ram:00046fda  mov r10,r7
ram:00046fdc  jarl 0x00046b7c,lp
ram:00046fe0  st.h r10,0x4[r28]
ram:00046fe4  br 0x00047014
ram:00046fe6  LAB_ram_00046fe6: addi 0x10,r29,r13
ram:00046fea  ld.h 0x18[r29],r12
ram:00046fee  st.h r12,0x4[r13]
ram:00046ff2  br 0x00047014
ram:00046ff4  LAB_ram_00046ff4: jarl 0x00046f1c,lp
ram:00046ff8  ld.w 0x4[r10],r6
ram:00046ffc  mov 0x1,r7
ram:00046ffe  jarl 0x0002e1c2,lp
ram:00047002  mov r28,r11
ram:00047004  zxb r11
ram:00047006  mov r11,r10
ram:00047008  mov r10,r7
ram:0004700a  mov 0xc69e4,r6
ram:00047010  jarl 0x0002e21e,lp
ram:00047014  LAB_ram_00047014: addi 0x10,r29,r17
ram:00047018  ld.h 0x4[r17],r10
ram:0004701c  mov 0xc699c,r16
ram:00047022  st.w r16,0x10[sp]
ram:00047026  mov 0xc69cc,r15
ram:0004702c  st.w r15,0x10[sp]
ram:00047030  st.h r10,0x14[sp]
ram:00047034  jarl 0x00046f1c,lp
ram:00047038  mov r10,r6
ram:0004703a  movea 0x10,sp,r7
ram:0004703e  jarl 0x00042aa0,lp
ram:00047042  addi 0x10,r29,r14
ram:00047046  ld.w 0x0[r14],r6
ram:0004704a  movea 0x3,sp,r7
ram:0004704e  jarl 0x00046360,lp
ram:00047052  mov 0xc699c,r13
ram:00047058  st.w r13,0x4[sp]
ram:0004705c  mov 0xc69b4,r12
ram:00047062  st.w r12,0x4[sp]
ram:00047066  mov 0x2,r11
ram:00047068  st.w r11,0x8[sp]
ram:0004706c  movea 0x3,sp,r10
ram:00047070  st.w r10,0xc[sp]
ram:00047074  jarl 0x00046f1c,lp
ram:00047078  mov r10,r6
ram:0004707a  movea 0x4,sp,r7
ram:0004707e  jarl 0x00042aa0,lp
ram:00047082  mov 0xc69b4,r17
ram:00047088  st.w r17,0x4[sp]
ram:0004708c  st.w r0,0xc[sp]
ram:00047090  br 0x000470aa
ram:00047092  LAB_ram_00047092: jarl 0x00046f1c,lp
ram:00047096  ld.w 0x4[r10],r6
ram:0004709a  mov 0x1,r7
ram:0004709c  jarl 0x0002e1c2,lp
ram:000470a0  mov 0xc6a18,r6
ram:000470a6  jarl 0x0002e21e,lp
ram:000470aa  LAB_ram_000470aa: ld.w 0x20[sp],lp
ram:000470ae  ld.w 0x18[sp],r29
ram:000470b2  ld.w 0x1c[sp],r28
ram:000470b6  addi 0x24,sp,sp
ram:000470ba  jmp [lp]
*/
