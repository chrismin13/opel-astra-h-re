// FuBC_execute @ ram:0007337c  (696 bytes)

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
  CBcTimer_Execute(param_1 + 0x1c38);
  if (*(int *)(param_1 + 0x7c) == 0) {
    log_begin(0xf,1);
    log_printf("BC:Can\'t execute instantaneous consumption, pointer is null");
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x7c) + 100);
    (**(code **)(iVar1 + 0x1c))((int)*(short *)(iVar1 + 0x18) + *(int *)(param_1 + 0x7c));
    CBCFunctionItem_Execute(param_1 + 0x80);
  }
  os_schedule();
  if (*(int *)(param_1 + 0x1a4) == 0) {
    log_begin(0xf,1);
    log_printf("BC:Can\'t execute instantaneous consumption, pointer is null");
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x1a4) + 100);
    (**(code **)(iVar1 + 0x1c))((int)*(short *)(iVar1 + 0x18) + *(int *)(param_1 + 0x1a4));
    if (DAT_ram_01082780 <= DAT_ram_010d3fac) {
      uStack_13 = 0;
      uStack_12 = 0;
      uStack_11 = 0;
      clock_get_time(&uStack_13,&uStack_12,&uStack_11);
      iVar1 = *(int *)(*(int *)(param_1 + 0x1a4) + 100);
      uVar2 = (**(code **)(iVar1 + 0x24))
                        ((int)*(short *)(iVar1 + 0x20) + *(int *)(param_1 + 0x1a4),&uStack_10);
      log_begin(0xf,8);
      log_printf("%d:%d:%d Range status %s:%d",uStack_13,uStack_12,uStack_11,uStack_10,uVar2);
      DAT_ram_01082780 = DAT_ram_01082780 + 1000;
    }
  }
  os_schedule();
  if (*(int *)(param_1 + 0x1a0) == 0) {
    log_begin(0xf,1);
    log_printf("BC:Can\'t execute outside air temperature, pointer is null");
  }
  else {
    iVar1 = *(int *)(*(int *)(param_1 + 0x1a0) + 100);
    (**(code **)(iVar1 + 0x1c))((int)*(short *)(iVar1 + 0x18) + *(int *)(param_1 + 0x1a0));
  }
  iVar1 = CFuBase_IsShown(param_1,0);
  if ((iVar1 != 0) && (*(int *)(param_1 + 0xf7c) != 0)) {
    (**(code **)(**(int **)(param_1 + 0xf7c) + 0x24))
              ((int)*(short *)(**(int **)(param_1 + 0xf7c) + 0x20) + *(int *)(param_1 + 0xf7c));
  }
  iVar1 = CFuBase_IsShown(param_1,1);
  if (iVar1 != 0) {
    CFuBase_UpdatePopup(param_1);
  }
  iVar1 = CInputPowerMode_Get(param_1 + 0xa4a4);
  if ((*(int *)(param_1 + 0xa4ac) == 0) && (iVar1 == 1)) {
    if (*(int *)(param_1 + 0x74) != 0) {
      CBoardComputer_StoreConsumption(*(undefined4 *)(param_1 + 0x74));
    }
    if (*(int *)(param_1 + 0x78) != 0) {
      CBoardComputer_StoreConsumption(*(undefined4 *)(param_1 + 0x78));
    }
    cs_post_message(0xa1,0,0);
  }
  *(int *)(param_1 + 0xa4ac) = iVar1;
  return;
}


/* ---- disassembly ----
ram:0007337c  addi -0x1c,sp,sp
ram:00073380  st.w lp,0x18[sp]
ram:00073384  st.w r28,0x14[sp]
ram:00073388  st.w r29,0x10[sp]
ram:0007338c  mov r6,r29
ram:0007338e  ld.w 0x74[r29],r17
ram:00073392  cmp r0,r17
ram:00073394  be 0x000733a0
ram:00073396  ld.w 0x74[r29],r6
ram:0007339a  jarl 0x0006fd2e,lp
ram:0007339e  br 0x000733b2
ram:000733a0  LAB_ram_000733a0: mov 0xf,r6
ram:000733a2  mov 0x1,r7
ram:000733a4  jarl 0x0002e1d6,lp
ram:000733a8  mov 0xcf2f8,r6
ram:000733ae  jarl 0x0002e21e,lp
ram:000733b2  LAB_ram_000733b2: jarl 0x00008ac0,lp
ram:000733b6  movea 0x74,r29,r15
ram:000733ba  addi 0x4,r15,r16
ram:000733be  ld.w 0x0[r16],r14
ram:000733c2  cmp r0,r14
ram:000733c4  be 0x000733d8
ram:000733c6  movea 0x74,r29,r12
ram:000733ca  addi 0x4,r12,r13
ram:000733ce  ld.w 0x0[r13],r6
ram:000733d2  jarl 0x0006fd2e,lp
ram:000733d6  br 0x000733ea
ram:000733d8  LAB_ram_000733d8: mov 0xf,r6
ram:000733da  mov 0x1,r7
ram:000733dc  jarl 0x0002e1d6,lp
ram:000733e0  mov 0xcf320,r6
ram:000733e6  jarl 0x0002e21e,lp
ram:000733ea  LAB_ram_000733ea: jarl 0x00008ac0,lp
ram:000733ee  movea 0x1c38,r29,r6
ram:000733f2  jarl 0x0007d984,lp
ram:000733f6  ld.w 0x7c[r29],r11
ram:000733fa  cmp r0,r11
ram:000733fc  be 0x0007342e
ram:000733fe  ld.w 0x7c[r29],r10
ram:00073402  ld.w 0x64[r10],r10
ram:00073406  addi 0x18,r10,r10
ram:0007340a  ld.w 0x7c[r29],r17
ram:0007340e  ld.h 0x0[r10],r15
ram:00073412  mov r15,r16
ram:00073414  add r17,r16
ram:00073416  mov r16,r6
ram:00073418  ld.w 0x4[r10],r14
ram:0007341c  mov 0x73424,lp
ram:00073422  jmp [r14]
ram:00073424  movea 0x80,r29,r6
ram:00073428  jarl 0x00078d52,lp
ram:0007342c  br 0x00073440
ram:0007342e  LAB_ram_0007342e: mov 0xf,r6
ram:00073430  mov 0x1,r7
ram:00073432  jarl 0x0002e1d6,lp
ram:00073436  mov 0xcf2a0,r6
ram:0007343c  jarl 0x0002e21e,lp
ram:00073440  LAB_ram_00073440: jarl 0x00008ac0,lp
ram:00073444  ld.w 0x1a4[r29],r13
ram:00073448  cmp r0,r13
ram:0007344a  be 0x00073514
ram:0007344c  ld.w 0x1a4[r29],r12
ram:00073450  ld.w 0x64[r12],r12
ram:00073454  addi 0x18,r12,r12
ram:00073458  ld.h 0x0[r12],r10
ram:0007345c  ld.w 0x1a4[r29],r17
ram:00073460  mov r10,r11
ram:00073462  add r17,r11
ram:00073464  mov r11,r6
ram:00073466  ld.w 0x4[r12],r16
ram:0007346a  mov 0x73472,lp
ram:00073470  jmp [r16]
ram:00073472  movhi 0x108,r0,r15
ram:00073476  ld.w 0x2780[r15],r15
ram:0007347a  movhi 0x10d,r0,r14
ram:0007347e  ld.w 0x3fac[r14],r14
ram:00073482  cmp r15,r14
ram:00073484  bc 0x00073526
ram:00073486  st.b r0,0x9[sp]
ram:0007348a  st.b r0,0xa[sp]
ram:0007348e  st.b r0,0xb[sp]
ram:00073492  movea 0x9,sp,r6
ram:00073496  movea 0xa,sp,r7
ram:0007349a  movea 0xb,sp,r8
ram:0007349e  jarl 0x000a8a10,lp
ram:000734a2  ld.w 0x1a4[r29],r13
ram:000734a6  ld.w 0x64[r13],r13
ram:000734aa  addi 0x20,r13,r13
ram:000734ae  ld.w 0x1a4[r29],r12
ram:000734b2  ld.h 0x0[r13],r10
ram:000734b6  mov r10,r11
ram:000734b8  add r12,r11
ram:000734ba  mov r11,r6
ram:000734bc  movea 0xc,sp,r7
ram:000734c0  ld.w 0x4[r13],r17
ram:000734c4  mov 0x734cc,lp
ram:000734ca  jmp [r17]
ram:000734cc  mov r10,r28
ram:000734ce  mov 0xf,r6
ram:000734d0  mov 0x8,r7
ram:000734d2  jarl 0x0002e1d6,lp
ram:000734d6  ld.bu 0x9[sp],r16
ram:000734da  mov r16,r7
ram:000734dc  ld.bu 0xa[sp],r15
ram:000734e0  mov r15,r8
ram:000734e2  ld.bu 0xb[sp],r14
ram:000734e6  mov r14,r9
ram:000734e8  ld.w 0xc[sp],r13
ram:000734ec  st.w r13,0x0[sp]
ram:000734f0  st.w r28,0x4[sp]
ram:000734f4  mov 0xcf2dc,r6
ram:000734fa  jarl 0x0002e21e,lp
ram:000734fe  mov 0x1082780,r10
ram:00073504  mov r10,r12
ram:00073506  ld.w 0x0[r12],r11
ram:0007350a  addi 0x3e8,r11,r11
ram:0007350e  st.w r11,0x0[r12]
ram:00073512  br 0x00073526
ram:00073514  LAB_ram_00073514: mov 0xf,r6
ram:00073516  mov 0x1,r7
ram:00073518  jarl 0x0002e1d6,lp
ram:0007351c  mov 0xcf2a0,r6
ram:00073522  jarl 0x0002e21e,lp
ram:00073526  LAB_ram_00073526: jarl 0x00008ac0,lp
ram:0007352a  ld.w 0x1a0[r29],r10
ram:0007352e  cmp r0,r10
ram:00073530  be 0x0007355a
ram:00073532  ld.w 0x1a0[r29],r17
ram:00073536  ld.w 0x64[r17],r10
ram:0007353a  addi 0x18,r10,r10
ram:0007353e  ld.h 0x0[r10],r15
ram:00073542  ld.w 0x1a0[r29],r14
ram:00073546  mov r15,r16
ram:00073548  add r14,r16
ram:0007354a  mov r16,r6
ram:0007354c  ld.w 0x4[r10],r13
ram:00073550  mov 0x73558,lp
ram:00073556  jmp [r13]
ram:00073558  br 0x0007356c
ram:0007355a  LAB_ram_0007355a: mov 0xf,r6
ram:0007355c  mov 0x1,r7
ram:0007355e  jarl 0x0002e1d6,lp
ram:00073562  mov 0xcf348,r6
ram:00073568  jarl 0x0002e21e,lp
ram:0007356c  LAB_ram_0007356c: mov r29,r6
ram:0007356e  mov 0x0,r7
ram:00073570  jarl 0x0008f6b8,lp
ram:00073574  cmp r0,r10
ram:00073576  be 0x000735a6
ram:00073578  ld.w 0xf7c[r29],r12
ram:0007357c  cmp r0,r12
ram:0007357e  be 0x000735a6
ram:00073580  ld.w 0xf7c[r29],r11
ram:00073584  ld.w 0x0[r11],r11
ram:00073588  addi 0x20,r11,r11
ram:0007358c  ld.h 0x0[r11],r17
ram:00073590  ld.w 0xf7c[r29],r16
ram:00073594  mov r17,r10
ram:00073596  add r16,r10
ram:00073598  mov r10,r6
ram:0007359a  ld.w 0x4[r11],r15
ram:0007359e  mov 0x735a6,lp
ram:000735a4  jmp [r15]
ram:000735a6  LAB_ram_000735a6: mov r29,r6
ram:000735a8  mov 0x1,r7
ram:000735aa  jarl 0x0008f6b8,lp
ram:000735ae  cmp r0,r10
ram:000735b0  be 0x000735b8
ram:000735b2  mov r29,r6
ram:000735b4  jarl 0x0008e7c0,lp
ram:000735b8  LAB_ram_000735b8: movhi 0x1,r29,r6
ram:000735bc  movea -0x5b5c,r6,r6
ram:000735c0  jarl 0x00079fe2,lp
ram:000735c4  mov r10,r28
ram:000735c6  movhi 0x1,r29,r18
ram:000735ca  movea -0x5b54,r18,r18
ram:000735ce  ld.w 0x0[r18],r14
ram:000735d2  cmp r0,r14
ram:000735d4  bne 0x00073616
ram:000735d6  cmp 0x1,r28
ram:000735d8  bne 0x00073616
ram:000735da  ld.w 0x74[r29],r13
ram:000735de  cmp r0,r13
ram:000735e0  be 0x000735ea
ram:000735e2  ld.w 0x74[r29],r6
ram:000735e6  jarl 0x0006fda6,lp
ram:000735ea  LAB_ram_000735ea: movea 0x74,r29,r11
ram:000735ee  addi 0x4,r11,r12
ram:000735f2  ld.w 0x0[r12],r10
ram:000735f6  cmp r0,r10
ram:000735f8  be 0x0007360a
ram:000735fa  movea 0x74,r29,r16
ram:000735fe  addi 0x4,r16,r17
ram:00073602  ld.w 0x0[r17],r6
ram:00073606  jarl 0x0006fda6,lp
ram:0007360a  LAB_ram_0007360a: movea 0xa1,r0,r6
ram:0007360e  mov 0x0,r7
ram:00073610  mov 0x0,r8
ram:00073612  jarl 0x00039be2,lp
ram:00073616  LAB_ram_00073616: movhi 0x1,r29,r18
ram:0007361a  movea -0x5b54,r18,r18
ram:0007361e  st.w r28,0x0[r18]
ram:00073622  ld.w 0x18[sp],lp
ram:00073626  ld.w 0x10[sp],r29
ram:0007362a  ld.w 0x14[sp],r28
ram:0007362e  addi 0x1c,sp,sp
ram:00073632  jmp [lp]
*/
