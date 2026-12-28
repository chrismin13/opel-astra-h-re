// FuBC_execute @ ram:000737dc  (782 bytes)

/* Every 100 ms: BC1, BC2, timers, instantaneous consumption, range, outside temperature, then the
   open screen; at ignition off the fuel used is stored and the EEPROM flushed */

void FuBC_execute(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined1 uStack_13;
  undefined1 uStack_12;
  undefined1 uStack_11;
  undefined4 uStack_10;
  
  if (*(int *)(param_1 + 0x74) == 0) {
    log_begin(0xf,1);
    log_printf("BC:Can\'t execute BC1, pointer is null");
  }
  else {
    CBoardComputer_Execute(*(undefined4 *)(param_1 + 0x74));
  }
  os_schedule();
  if (*(int *)(param_1 + 0x78) == 0) {
    log_begin(0xf,1);
    log_printf("BC:Can\'t execute BC2, pointer is null");
  }
  else {
    CBoardComputer_Execute(*(undefined4 *)(param_1 + 0x78));
  }
  os_schedule();
  CBcTimer_Execute(param_1 + 0x1e04);
  if (*(int *)(param_1 + 0x7c) == 0) {
    log_begin(0xf,1);
    log_printf("BC:Can\'t execute instantaneous consumption, pointer is null");
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x7c) + 100);
    (**(code **)(iVar1 + 0x1c))((int)*(short *)(iVar1 + 0x18) + *(int *)(param_1 + 0x7c));
    CBCFunctionItem_Execute(param_1 + 0x84);
  }
  os_schedule();
  if (*(int *)(param_1 + 0x80) == 0) {
    log_begin(0xf,1);
    log_printf("BC:Can\'t execute speed calculation, pointer is null");
  }
  else {
    iVar1 = cfg_bc_speed_enabled();
    if (iVar1 != 0) {
      iVar1 = *(int *)(*(int *)(param_1 + 0x80) + 100);
      (**(code **)(iVar1 + 0x1c))((int)*(short *)(iVar1 + 0x18) + *(int *)(param_1 + 0x80));
      CBCFunctionItem_Execute(param_1 + 0x1a4);
    }
  }
  os_schedule();
  if (*(int *)(param_1 + 0x2c8) == 0) {
    log_begin(0xf,1);
    log_printf("BC:Can\'t execute instantaneous consumption, pointer is null");
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x2c8) + 100);
    (**(code **)(iVar1 + 0x1c))((int)*(short *)(iVar1 + 0x18) + *(int *)(param_1 + 0x2c8));
    if (DAT_ram_01082780 <= DAT_ram_010d48d4) {
      uStack_13 = 0;
      uStack_12 = 0;
      uStack_11 = 0;
      clock_get_time(&uStack_13,&uStack_12,&uStack_11);
      iVar1 = *(int *)(*(int *)(param_1 + 0x2c8) + 100);
      uVar2 = (**(code **)(iVar1 + 0x24))
                        ((int)*(short *)(iVar1 + 0x20) + *(int *)(param_1 + 0x2c8),&uStack_10);
      log_begin(0xf,8);
      log_printf("%d:%d:%d Range status %s:%d",uStack_13,uStack_12,uStack_11,uStack_10,uVar2);
      DAT_ram_01082780 = DAT_ram_01082780 + 1000;
    }
  }
  os_schedule();
  if (*(int *)(param_1 + 0x2c4) == 0) {
    log_begin(0xf,1);
    log_printf("BC:Can\'t execute outside air temperature, pointer is null");
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x2c4) + 100);
    (**(code **)(iVar1 + 0x1c))((int)*(short *)(iVar1 + 0x18) + *(int *)(param_1 + 0x2c4));
  }
  iVar1 = CFuBase_IsShown(param_1,0);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0x10a0) != 0)) {
    (**(code **)(**(int **)(param_1 + 0x10a0) + 0x24))
              ((int)*(short *)(**(int **)(param_1 + 0x10a0) + 0x20) + *(int *)(param_1 + 0x10a0));
  }
  iVar1 = CFuBase_IsShown(param_1,1);
  if (iVar1 != 0) {
    CFuBase_UpdatePopup(param_1);
  }
  iVar1 = CInputPowerMode_Get(param_1 + 0xaca0);
  if ((*(int *)(param_1 + 0xaca8) == 0) && (iVar1 == 1)) {
    if (*(int *)(param_1 + 0x74) != 0) {
      CBoardComputer_StoreConsumption(*(undefined4 *)(param_1 + 0x74));
    }
    if (*(int *)(param_1 + 0x78) != 0) {
      CBoardComputer_StoreConsumption(*(undefined4 *)(param_1 + 0x78));
    }
    cs_post_message(0xa1,0,0);
  }
  *(int *)(param_1 + 0xaca8) = iVar1;
  return;
}


/* ---- disassembly ----
ram:000737dc  addi -0x1c,sp,sp
ram:000737e0  st.w lp,0x18[sp]
ram:000737e4  st.w r28,0x14[sp]
ram:000737e8  st.w r29,0x10[sp]
ram:000737ec  mov r6,r29
ram:000737ee  ld.w 0x74[r29],r17
ram:000737f2  cmp r0,r17
ram:000737f4  be 0x00073800
ram:000737f6  ld.w 0x74[r29],r6
ram:000737fa  jarl 0x0006fed2,lp
ram:000737fe  br 0x00073812
ram:00073800  LAB_ram_00073800: mov 0xf,r6
ram:00073802  mov 0x1,r7
ram:00073804  jarl 0x0002e1e8,lp
ram:00073808  mov 0xd034c,r6
ram:0007380e  jarl 0x0002e230,lp
ram:00073812  LAB_ram_00073812: jarl 0x00008ac0,lp
ram:00073816  movea 0x74,r29,r15
ram:0007381a  addi 0x4,r15,r16
ram:0007381e  ld.w 0x0[r16],r14
ram:00073822  cmp r0,r14
ram:00073824  be 0x00073838
ram:00073826  movea 0x74,r29,r12
ram:0007382a  addi 0x4,r12,r13
ram:0007382e  ld.w 0x0[r13],r6
ram:00073832  jarl 0x0006fed2,lp
ram:00073836  br 0x0007384a
ram:00073838  LAB_ram_00073838: mov 0xf,r6
ram:0007383a  mov 0x1,r7
ram:0007383c  jarl 0x0002e1e8,lp
ram:00073840  mov 0xd0374,r6
ram:00073846  jarl 0x0002e230,lp
ram:0007384a  LAB_ram_0007384a: jarl 0x00008ac0,lp
ram:0007384e  movea 0x1e04,r29,r6
ram:00073852  jarl 0x0007df0e,lp
ram:00073856  ld.w 0x7c[r29],r11
ram:0007385a  cmp r0,r11
ram:0007385c  be 0x0007388e
ram:0007385e  ld.w 0x7c[r29],r10
ram:00073862  ld.w 0x64[r10],r10
ram:00073866  addi 0x18,r10,r10
ram:0007386a  ld.w 0x7c[r29],r17
ram:0007386e  ld.h 0x0[r10],r15
ram:00073872  mov r15,r16
ram:00073874  add r17,r16
ram:00073876  mov r16,r6
ram:00073878  ld.w 0x4[r10],r14
ram:0007387c  mov 0x73884,lp
ram:00073882  jmp [r14]
ram:00073884  movea 0x84,r29,r6
ram:00073888  jarl 0x000792dc,lp
ram:0007388c  br 0x000738a0
ram:0007388e  LAB_ram_0007388e: mov 0xf,r6
ram:00073890  mov 0x1,r7
ram:00073892  jarl 0x0002e1e8,lp
ram:00073896  mov 0xd02c0,r6
ram:0007389c  jarl 0x0002e230,lp
ram:000738a0  LAB_ram_000738a0: jarl 0x00008ac0,lp
ram:000738a4  ld.w 0x80[r29],r13
ram:000738a8  cmp r0,r13
ram:000738aa  be 0x000738e4
ram:000738ac  jarl 0x0003938c,lp
ram:000738b0  cmp r0,r10
ram:000738b2  be 0x000738f6
ram:000738b4  ld.w 0x80[r29],r12
ram:000738b8  ld.w 0x64[r12],r12
ram:000738bc  addi 0x18,r12,r12
ram:000738c0  ld.w 0x80[r29],r11
ram:000738c4  ld.h 0x0[r12],r17
ram:000738c8  mov r17,r10
ram:000738ca  add r11,r10
ram:000738cc  mov r10,r6
ram:000738ce  ld.w 0x4[r12],r16
ram:000738d2  mov 0x738da,lp
ram:000738d8  jmp [r16]
ram:000738da  movea 0x1a4,r29,r6
ram:000738de  jarl 0x000792dc,lp
ram:000738e2  br 0x000738f6
ram:000738e4  LAB_ram_000738e4: mov 0xf,r6
ram:000738e6  mov 0x1,r7
ram:000738e8  jarl 0x0002e1e8,lp
ram:000738ec  mov 0xd02fc,r6
ram:000738f2  jarl 0x0002e230,lp
ram:000738f6  LAB_ram_000738f6: jarl 0x00008ac0,lp
ram:000738fa  ld.w 0x2c8[r29],r15
ram:000738fe  cmp r0,r15
ram:00073900  be 0x000739ca
ram:00073902  ld.w 0x2c8[r29],r14
ram:00073906  ld.w 0x64[r14],r10
ram:0007390a  addi 0x18,r10,r10
ram:0007390e  ld.h 0x0[r10],r12
ram:00073912  ld.w 0x2c8[r29],r11
ram:00073916  mov r12,r13
ram:00073918  add r11,r13
ram:0007391a  mov r13,r6
ram:0007391c  ld.w 0x4[r10],r10
ram:00073920  mov 0x73928,lp
ram:00073926  jmp [r10]
ram:00073928  movhi 0x108,r0,r17
ram:0007392c  ld.w 0x2780[r17],r17
ram:00073930  movhi 0x10d,r0,r16
ram:00073934  ld.w 0x48d4[r16],r16
ram:00073938  cmp r17,r16
ram:0007393a  bc 0x000739dc
ram:0007393c  st.b r0,0x9[sp]
ram:00073940  st.b r0,0xa[sp]
ram:00073944  st.b r0,0xb[sp]
ram:00073948  movea 0x9,sp,r6
ram:0007394c  movea 0xa,sp,r7
ram:00073950  movea 0xb,sp,r8
ram:00073954  jarl 0x000a98c2,lp
ram:00073958  ld.w 0x2c8[r29],r15
ram:0007395c  ld.w 0x64[r15],r10
ram:00073960  addi 0x20,r10,r10
ram:00073964  ld.w 0x2c8[r29],r14
ram:00073968  ld.h 0x0[r10],r12
ram:0007396c  mov r12,r13
ram:0007396e  add r14,r13
ram:00073970  mov r13,r6
ram:00073972  movea 0xc,sp,r7
ram:00073976  ld.w 0x4[r10],r11
ram:0007397a  mov 0x73982,lp
ram:00073980  jmp [r11]
ram:00073982  mov r10,r28
ram:00073984  mov 0xf,r6
ram:00073986  mov 0x8,r7
ram:00073988  jarl 0x0002e1e8,lp
ram:0007398c  ld.bu 0x9[sp],r10
ram:00073990  mov r10,r7
ram:00073992  ld.bu 0xa[sp],r17
ram:00073996  mov r17,r8
ram:00073998  ld.bu 0xb[sp],r16
ram:0007399c  mov r16,r9
ram:0007399e  ld.w 0xc[sp],r15
ram:000739a2  st.w r15,0x0[sp]
ram:000739a6  st.w r28,0x4[sp]
ram:000739aa  mov 0xd0330,r6
ram:000739b0  jarl 0x0002e230,lp
ram:000739b4  mov 0x1082780,r10
ram:000739ba  mov r10,r14
ram:000739bc  ld.w 0x0[r14],r13
ram:000739c0  addi 0x3e8,r13,r13
ram:000739c4  st.w r13,0x0[r14]
ram:000739c8  br 0x000739dc
ram:000739ca  LAB_ram_000739ca: mov 0xf,r6
ram:000739cc  mov 0x1,r7
ram:000739ce  jarl 0x0002e1e8,lp
ram:000739d2  mov 0xd02c0,r6
ram:000739d8  jarl 0x0002e230,lp
ram:000739dc  LAB_ram_000739dc: jarl 0x00008ac0,lp
ram:000739e0  ld.w 0x2c4[r29],r12
ram:000739e4  cmp r0,r12
ram:000739e6  be 0x00073a10
ram:000739e8  ld.w 0x2c4[r29],r11
ram:000739ec  ld.w 0x64[r11],r11
ram:000739f0  addi 0x18,r11,r11
ram:000739f4  ld.h 0x0[r11],r17
ram:000739f8  ld.w 0x2c4[r29],r16
ram:000739fc  mov r17,r10
ram:000739fe  add r16,r10
ram:00073a00  mov r10,r6
ram:00073a02  ld.w 0x4[r11],r15
ram:00073a06  mov 0x73a0e,lp
ram:00073a0c  jmp [r15]
ram:00073a0e  br 0x00073a22
ram:00073a10  LAB_ram_00073a10: mov 0xf,r6
ram:00073a12  mov 0x1,r7
ram:00073a14  jarl 0x0002e1e8,lp
ram:00073a18  mov 0xd039c,r6
ram:00073a1e  jarl 0x0002e230,lp
ram:00073a22  LAB_ram_00073a22: mov r29,r6
ram:00073a24  mov 0x0,r7
ram:00073a26  jarl 0x00090166,lp
ram:00073a2a  cmp r0,r10
ram:00073a2c  be 0x00073a5c
ram:00073a2e  ld.w 0x10a0[r29],r14
ram:00073a32  cmp r0,r14
ram:00073a34  be 0x00073a5c
ram:00073a36  ld.w 0x10a0[r29],r13
ram:00073a3a  ld.w 0x0[r13],r13
ram:00073a3e  addi 0x20,r13,r13
ram:00073a42  ld.h 0x0[r13],r11
ram:00073a46  ld.w 0x10a0[r29],r10
ram:00073a4a  mov r11,r12
ram:00073a4c  add r10,r12
ram:00073a4e  mov r12,r6
ram:00073a50  ld.w 0x4[r13],r17
ram:00073a54  mov 0x73a5c,lp
ram:00073a5a  jmp [r17]
ram:00073a5c  LAB_ram_00073a5c: mov r29,r6
ram:00073a5e  mov 0x1,r7
ram:00073a60  jarl 0x00090166,lp
ram:00073a64  cmp r0,r10
ram:00073a66  be 0x00073a6e
ram:00073a68  mov r29,r6
ram:00073a6a  jarl 0x0008f26e,lp
ram:00073a6e  LAB_ram_00073a6e: movhi 0x1,r29,r6
ram:00073a72  movea -0x5360,r6,r6
ram:00073a76  jarl 0x0007a56c,lp
ram:00073a7a  mov r10,r28
ram:00073a7c  movhi 0x1,r29,r18
ram:00073a80  movea -0x5358,r18,r18
ram:00073a84  ld.w 0x0[r18],r16
ram:00073a88  cmp r0,r16
ram:00073a8a  bne 0x00073acc
ram:00073a8c  cmp 0x1,r28
ram:00073a8e  bne 0x00073acc
ram:00073a90  ld.w 0x74[r29],r15
ram:00073a94  cmp r0,r15
ram:00073a96  be 0x00073aa0
ram:00073a98  ld.w 0x74[r29],r6
ram:00073a9c  jarl 0x0006ff4a,lp
ram:00073aa0  LAB_ram_00073aa0: movea 0x74,r29,r13
ram:00073aa4  addi 0x4,r13,r14
ram:00073aa8  ld.w 0x0[r14],r12
ram:00073aac  cmp r0,r12
ram:00073aae  be 0x00073ac0
ram:00073ab0  movea 0x74,r29,r10
ram:00073ab4  addi 0x4,r10,r11
ram:00073ab8  ld.w 0x0[r11],r6
ram:00073abc  jarl 0x0006ff4a,lp
ram:00073ac0  LAB_ram_00073ac0: movea 0xa1,r0,r6
ram:00073ac4  mov 0x0,r7
ram:00073ac6  mov 0x0,r8
ram:00073ac8  jarl 0x00039c00,lp
ram:00073acc  LAB_ram_00073acc: movhi 0x1,r29,r18
ram:00073ad0  movea -0x5358,r18,r18
ram:00073ad4  st.w r28,0x0[r18]
ram:00073ad8  ld.w 0x18[sp],lp
ram:00073adc  ld.w 0x10[sp],r29
ram:00073ae0  ld.w 0x14[sp],r28
ram:00073ae4  addi 0x1c,sp,sp
ram:00073ae8  jmp [lp]
*/
