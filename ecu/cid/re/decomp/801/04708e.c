// BoardTempCalc_Update @ ram:0004708e  (312 bytes)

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
    puStack_14 = &DAT_ram_000c7908;
    uVar4 = DisplayCtrl_Instance_f();
    DisplayCtrl_OnSensorUpdate(uVar4,&puStack_14);
    TempSensor_GetFlags(*(undefined4 *)(param_1 + 0x10),&uStack_21);
    puStack_20 = &DAT_ram_000c78f0;
    uStack_1c = 2;
    puStack_18 = &uStack_21;
    uVar4 = DisplayCtrl_Instance_f();
    DisplayCtrl_OnSensorUpdate(uVar4,&puStack_20);
  }
  return;
}


/* ---- disassembly ----
ram:0004708e  addi -0x24,sp,sp
ram:00047092  st.w lp,0x20[sp]
ram:00047096  st.w r28,0x1c[sp]
ram:0004709a  st.w r29,0x18[sp]
ram:0004709e  mov r6,r29
ram:000470a0  ld.bu 0x50[r29],r17
ram:000470a4  cmp r0,r17
ram:000470a6  be 0x0004719c
ram:000470a8  addi 0x10,r29,r16
ram:000470ac  ld.w 0x0[r16],r6
ram:000470b0  jarl 0x00046172,lp
ram:000470b4  mov r10,r28
ram:000470b6  addi 0x10,r29,r15
ram:000470ba  ld.w 0x0[r15],r6
ram:000470be  jarl 0x00046518,lp
ram:000470c2  cmp r0,r10
ram:000470c4  be 0x000470cc
ram:000470c6  mov 0x1,r14
ram:000470c8  st.b r14,0x1a[r29]
ram:000470cc  LAB_ram_000470cc: mov r28,r10
ram:000470ce  add -0x1,r10
ram:000470d0  cmp 0x2,r10
ram:000470d2  bc 0x000470d8
ram:000470d4  be 0x000470f0
ram:000470d6  br 0x000470fe
ram:000470d8  LAB_ram_000470d8: mov r29,r6
ram:000470da  jarl 0x00046be8,lp
ram:000470de  addi 0x10,r29,r28
ram:000470e2  mov r29,r6
ram:000470e4  mov r10,r7
ram:000470e6  jarl 0x00046c86,lp
ram:000470ea  st.h r10,0x4[r28]
ram:000470ee  br 0x0004711e
ram:000470f0  LAB_ram_000470f0: addi 0x10,r29,r13
ram:000470f4  ld.h 0x18[r29],r12
ram:000470f8  st.h r12,0x4[r13]
ram:000470fc  br 0x0004711e
ram:000470fe  LAB_ram_000470fe: jarl 0x00047026,lp
ram:00047102  ld.w 0x4[r10],r6
ram:00047106  mov 0x1,r7
ram:00047108  jarl 0x0002e1d4,lp
ram:0004710c  mov r28,r11
ram:0004710e  zxb r11
ram:00047110  mov r11,r10
ram:00047112  mov r10,r7
ram:00047114  mov 0xc7920,r6
ram:0004711a  jarl 0x0002e230,lp
ram:0004711e  LAB_ram_0004711e: addi 0x10,r29,r17
ram:00047122  ld.h 0x4[r17],r10
ram:00047126  mov 0xc78d8,r16
ram:0004712c  st.w r16,0x10[sp]
ram:00047130  mov 0xc7908,r15
ram:00047136  st.w r15,0x10[sp]
ram:0004713a  st.h r10,0x14[sp]
ram:0004713e  jarl 0x00047026,lp
ram:00047142  mov r10,r6
ram:00047144  movea 0x10,sp,r7
ram:00047148  jarl 0x00042b8c,lp
ram:0004714c  addi 0x10,r29,r14
ram:00047150  ld.w 0x0[r14],r6
ram:00047154  movea 0x3,sp,r7
ram:00047158  jarl 0x00046464,lp
ram:0004715c  mov 0xc78d8,r13
ram:00047162  st.w r13,0x4[sp]
ram:00047166  mov 0xc78f0,r12
ram:0004716c  st.w r12,0x4[sp]
ram:00047170  mov 0x2,r11
ram:00047172  st.w r11,0x8[sp]
ram:00047176  movea 0x3,sp,r10
ram:0004717a  st.w r10,0xc[sp]
ram:0004717e  jarl 0x00047026,lp
ram:00047182  mov r10,r6
ram:00047184  movea 0x4,sp,r7
ram:00047188  jarl 0x00042b8c,lp
ram:0004718c  mov 0xc78f0,r17
ram:00047192  st.w r17,0x4[sp]
ram:00047196  st.w r0,0xc[sp]
ram:0004719a  br 0x000471b4
ram:0004719c  LAB_ram_0004719c: jarl 0x00047026,lp
ram:000471a0  ld.w 0x4[r10],r6
ram:000471a4  mov 0x1,r7
ram:000471a6  jarl 0x0002e1d4,lp
ram:000471aa  mov 0xc7954,r6
ram:000471b0  jarl 0x0002e230,lp
ram:000471b4  LAB_ram_000471b4: ld.w 0x20[sp],lp
ram:000471b8  ld.w 0x18[sp],r29
ram:000471bc  ld.w 0x1c[sp],r28
ram:000471c0  addi 0x24,sp,sp
ram:000471c4  jmp [lp]
*/
