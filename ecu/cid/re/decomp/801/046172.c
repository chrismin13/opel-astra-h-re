// TempSensor_Update @ ram:00046172  (690 bytes)

/* States 0 start, 1 valid, 2 frozen (at most 8 s), 3 invalid; needs 5 s of good values to come back
    */

int TempSensor_Update(int *param_1)

{
  bool bVar1;
  undefined2 uVar2;
  int iVar3;
  uint uVar4;
  byte bStack_11;
  
  bVar1 = true;
  if ((char)param_1[10] == '\0') {
    iVar3 = DisplayCtrl_Instance_d();
    log_begin_module(*(undefined4 *)(iVar3 + 4),1);
    log_printf("CTempSensor object not initialised");
    return 3;
  }
  param_1[0xb] = param_1[0xb] + 1;
  iVar3 = adc_filtered_x1000(param_1[6]);
  *param_1 = iVar3;
  uVar2 = adc_raw(param_1[6]);
  *(undefined2 *)(param_1 + 1) = uVar2;
  TempSensor_GetFlags(param_1,&bStack_11);
  if (((bStack_11 & 1) != 0) || ((bStack_11 & 2) != 0)) {
    bVar1 = false;
    param_1[4] = DAT_ram_010d48d4;
  }
  if (param_1[5] == 0) {
    log_info("First measurement, Raw: %d, Filtered: %d, channel: %d",(short)param_1[1],*param_1,
             param_1[6]);
    if (bVar1) {
      param_1[5] = 1;
    }
    else {
      iVar3 = DisplayCtrl_Instance_d();
      log_begin_module(*(undefined4 *)(iVar3 + 4),1);
      log_printf("CTempSensor: AD value %d (channel %d) invalid at startup, entering INVALID state immediately"
                 ,(short)param_1[1],param_1[6]);
      param_1[5] = 3;
    }
  }
  uVar4 = param_1[5];
  if (uVar4 != 0) {
    if (uVar4 == 1) {
      if (bVar1) {
        param_1[2] = *param_1;
      }
      else {
        param_1[3] = DAT_ram_010d48d4;
        iVar3 = DisplayCtrl_Instance_d();
        log_begin_module(*(undefined4 *)(iVar3 + 4),2);
        log_printf("CTempSensor: AD value %d invalid, freezing old AD value %d (AD channel %d) for max 8 seconds"
                   ,(short)param_1[1],param_1[2],param_1[6]);
        param_1[5] = 2;
      }
      goto LAB_ram_000463ec;
    }
    if (uVar4 < 3) {
      if ((uint)(DAT_ram_010d48d4 - param_1[4]) / 1000 < 5) {
        if (7 < (uint)(DAT_ram_010d48d4 - param_1[3]) / 1000) {
          iVar3 = DisplayCtrl_Instance_d();
          log_begin_module(*(undefined4 *)(iVar3 + 4),1);
          log_printf("CTempSensor: Timeout for frozen AD value %d - entering INVALID state (AD channel %d)"
                     ,param_1[2],param_1[6]);
          param_1[5] = 3;
        }
      }
      else {
        adc_skip_filter(param_1[6],0);
        *param_1 = (uint)*(ushort *)(param_1 + 1) * 1000;
        param_1[2] = *param_1;
        iVar3 = DisplayCtrl_Instance_d();
        log_begin_module(*(undefined4 *)(iVar3 + 4),2);
        log_printf("CTempSensor: AD value %d valid for 4 seconds (AD channel %d) - releasing frozen value"
                   ,(short)param_1[1],param_1[6]);
        param_1[5] = 1;
      }
      goto LAB_ram_000463ec;
    }
    if (uVar4 == 3) {
      if (4 < (uint)(DAT_ram_010d48d4 - param_1[4]) / 1000) {
        adc_skip_filter(param_1[6],0);
        *param_1 = (uint)*(ushort *)(param_1 + 1) * 1000;
        param_1[2] = *param_1;
        iVar3 = DisplayCtrl_Instance_d();
        log_begin_module(*(undefined4 *)(iVar3 + 4),2);
        log_printf("CTempSensor: AD value %d valid for 4 seconds (AD channel %d) - leaving INVALID state"
                   ,(short)param_1[1],param_1[6]);
        param_1[5] = 1;
      }
      goto LAB_ram_000463ec;
    }
  }
  iVar3 = DisplayCtrl_Instance_d();
  log_begin_module(*(undefined4 *)(iVar3 + 4),1);
  log_printf("CTempSensor: Unknown sensor state %d (AD channel %d)",(char)param_1[5],param_1[6]);
LAB_ram_000463ec:
  return param_1[5];
}


/* ---- disassembly ----
ram:00046172  addi -0x14,sp,sp
ram:00046176  st.w lp,0x10[sp]
ram:0004617a  st.w r27,0xc[sp]
ram:0004617e  st.w r28,0x8[sp]
ram:00046182  st.w r29,0x4[sp]
ram:00046186  mov r6,r29
ram:00046188  mov 0x3,r27
ram:0004618a  mov 0x1,r28
ram:0004618c  ld.bu 0x28[r29],r17
ram:00046190  cmp r0,r17
ram:00046192  bne 0x00046198
ram:00046194  jr 0x000463f2
ram:00046198  LAB_ram_00046198: ld.w 0x2c[r29],r16
ram:0004619c  add 0x1,r16
ram:0004619e  st.w r16,0x2c[r29]
ram:000461a2  ld.w 0x18[r29],r6
ram:000461a6  jarl 0x00023430,lp
ram:000461aa  st.w r10,0x0[r29]
ram:000461ae  ld.w 0x18[r29],r6
ram:000461b2  jarl 0x00023408,lp
ram:000461b6  st.h r10,0x4[r29]
ram:000461ba  mov r29,r6
ram:000461bc  movea 0x3,sp,r7
ram:000461c0  jarl 0x00046464,lp
ram:000461c4  movea 0x1,sp,r19
ram:000461c8  tst1 0x0,0x2[r19]
ram:000461cc  bne 0x000461d8
ram:000461ce  movea 0x1,sp,r19
ram:000461d2  tst1 0x1,0x2[r19]
ram:000461d6  be 0x000461e6
ram:000461d8  LAB_ram_000461d8: mov 0x0,r28
ram:000461da  movhi 0x10d,r0,r15
ram:000461de  ld.w 0x48d4[r15],r15
ram:000461e2  st.w r15,0x10[r29]
ram:000461e6  LAB_ram_000461e6: ld.w 0x14[r29],r14
ram:000461ea  cmp r0,r14
ram:000461ec  bne 0x0004623c
ram:000461ee  ld.hu 0x4[r29],r13
ram:000461f2  mov r13,r7
ram:000461f4  ld.w 0x0[r29],r8
ram:000461f8  ld.w 0x18[r29],r9
ram:000461fc  mov 0xc72a8,r6
ram:00046202  jarl 0x0002e40e,lp
ram:00046206  mov r28,r12
ram:00046208  cmp r0,r12
ram:0004620a  be 0x00046214
ram:0004620c  mov 0x1,r11
ram:0004620e  st.w r11,0x14[r29]
ram:00046212  br 0x0004623c
ram:00046214  LAB_ram_00046214: jarl 0x00046108,lp
ram:00046218  ld.w 0x4[r10],r6
ram:0004621c  mov 0x1,r7
ram:0004621e  jarl 0x0002e1d4,lp
ram:00046222  ld.hu 0x4[r29],r10
ram:00046226  mov r10,r7
ram:00046228  ld.w 0x18[r29],r8
ram:0004622c  mov 0xc733c,r6
ram:00046232  jarl 0x0002e230,lp
ram:00046236  mov 0x3,r17
ram:00046238  st.w r17,0x14[r29]
ram:0004623c  LAB_ram_0004623c: ld.w 0x14[r29],r11
ram:00046240  cmp 0x1,r11
ram:00046242  bnc 0x00046248
ram:00046244  jr 0x000463c8
ram:00046248  LAB_ram_00046248: be 0x00046258
ram:0004624a  cmp 0x3,r11
ram:0004624c  bc 0x000462a6
ram:0004624e  bne 0x00046254
ram:00046250  jr 0x0004635a
ram:00046254  LAB_ram_00046254: jr 0x000463c8
ram:00046258  LAB_ram_00046258: mov r28,r16
ram:0004625a  cmp r0,r16
ram:0004625c  be 0x0004626a
ram:0004625e  ld.w 0x0[r29],r15
ram:00046262  st.w r15,0x8[r29]
ram:00046266  jr 0x000463ec
ram:0004626a  LAB_ram_0004626a: movhi 0x10d,r0,r14
ram:0004626e  ld.w 0x48d4[r14],r14
ram:00046272  st.w r14,0xc[r29]
ram:00046276  jarl 0x00046108,lp
ram:0004627a  ld.w 0x4[r10],r6
ram:0004627e  mov 0x2,r7
ram:00046280  jarl 0x0002e1d4,lp
ram:00046284  ld.hu 0x4[r29],r13
ram:00046288  mov r13,r7
ram:0004628a  ld.w 0x8[r29],r8
ram:0004628e  ld.w 0x18[r29],r9
ram:00046292  mov 0xc739c,r6
ram:00046298  jarl 0x0002e230,lp
ram:0004629c  mov 0x2,r12
ram:0004629e  st.w r12,0x14[r29]
ram:000462a2  jr 0x000463ec
ram:000462a6  LAB_ram_000462a6: movhi 0x10d,r0,r10
ram:000462aa  ld.w 0x48d4[r10],r10
ram:000462ae  ld.w 0x10[r29],r17
ram:000462b2  mov r10,r11
ram:000462b4  sub r17,r11
ram:000462b6  mov r11,r16
ram:000462b8  movea 0x3e8,r0,r15
ram:000462bc  divu r15,r16,r0
ram:000462c0  cmp 0x4,r16
ram:000462c2  bnh 0x00046314
ram:000462c4  ld.w 0x18[r29],r6
ram:000462c8  mov 0x0,r7
ram:000462ca  jarl 0x000235dc,lp
ram:000462ce  movea 0x3e8,r0,r12
ram:000462d2  mov r12,r13
ram:000462d4  ld.hu 0x4[r29],r11
ram:000462d8  mulu r11,r13,r0
ram:000462dc  mov r13,r14
ram:000462de  st.w r14,0x0[r29]
ram:000462e2  ld.w 0x0[r29],r10
ram:000462e6  st.w r10,0x8[r29]
ram:000462ea  jarl 0x00046108,lp
ram:000462ee  ld.w 0x4[r10],r6
ram:000462f2  mov 0x2,r7
ram:000462f4  jarl 0x0002e1d4,lp
ram:000462f8  ld.hu 0x4[r29],r17
ram:000462fc  mov r17,r7
ram:000462fe  ld.w 0x18[r29],r8
ram:00046302  mov 0xc73fc,r6
ram:00046308  jarl 0x0002e230,lp
ram:0004630c  mov 0x1,r16
ram:0004630e  st.w r16,0x14[r29]
ram:00046312  br 0x000463ec
ram:00046314  LAB_ram_00046314: movhi 0x10d,r0,r14
ram:00046318  ld.w 0x48d4[r14],r14
ram:0004631c  ld.w 0xc[r29],r13
ram:00046320  mov r14,r15
ram:00046322  sub r13,r15
ram:00046324  mov r15,r12
ram:00046326  movea 0x3e8,r0,r11
ram:0004632a  divu r11,r12,r0
ram:0004632e  cmp 0x8,r12
ram:00046330  bc 0x000463ec
ram:00046332  jarl 0x00046108,lp
ram:00046336  ld.w 0x4[r10],r6
ram:0004633a  mov 0x1,r7
ram:0004633c  jarl 0x0002e1d4,lp
ram:00046340  ld.w 0x8[r29],r7
ram:00046344  ld.w 0x18[r29],r8
ram:00046348  mov 0xc7454,r6
ram:0004634e  jarl 0x0002e230,lp
ram:00046352  mov 0x3,r10
ram:00046354  st.w r10,0x14[r29]
ram:00046358  br 0x000463ec
ram:0004635a  LAB_ram_0004635a: movhi 0x10d,r0,r16
ram:0004635e  ld.w 0x48d4[r16],r16
ram:00046362  ld.w 0x10[r29],r15
ram:00046366  mov r16,r17
ram:00046368  sub r15,r17
ram:0004636a  mov r17,r14
ram:0004636c  movea 0x3e8,r0,r13
ram:00046370  divu r13,r14,r0
ram:00046374  cmp 0x4,r14
ram:00046376  bnh 0x000463ec
ram:00046378  ld.w 0x18[r29],r6
ram:0004637c  mov 0x0,r7
ram:0004637e  jarl 0x000235dc,lp
ram:00046382  movea 0x3e8,r0,r10
ram:00046386  mov r10,r11
ram:00046388  ld.hu 0x4[r29],r17
ram:0004638c  mulu r17,r11,r0
ram:00046390  mov r11,r12
ram:00046392  st.w r12,0x0[r29]
ram:00046396  ld.w 0x0[r29],r16
ram:0004639a  st.w r16,0x8[r29]
ram:0004639e  jarl 0x00046108,lp
ram:000463a2  ld.w 0x4[r10],r6
ram:000463a6  mov 0x2,r7
ram:000463a8  jarl 0x0002e1d4,lp
ram:000463ac  ld.hu 0x4[r29],r15
ram:000463b0  mov r15,r7
ram:000463b2  ld.w 0x18[r29],r8
ram:000463b6  mov 0xc74ac,r6
ram:000463bc  jarl 0x0002e230,lp
ram:000463c0  mov 0x1,r14
ram:000463c2  st.w r14,0x14[r29]
ram:000463c6  br 0x000463ec
ram:000463c8  LAB_ram_000463c8: jarl 0x00046108,lp
ram:000463cc  ld.w 0x4[r10],r6
ram:000463d0  mov 0x1,r7
ram:000463d2  jarl 0x0002e1d4,lp
ram:000463d6  ld.bu 0x14[r29],r13
ram:000463da  mov r13,r12
ram:000463dc  mov r12,r7
ram:000463de  ld.w 0x18[r29],r8
ram:000463e2  mov 0xc72e0,r6
ram:000463e8  jarl 0x0002e230,lp
ram:000463ec  LAB_ram_000463ec: ld.w 0x14[r29],r27
ram:000463f0  br 0x0004640a
ram:000463f2  LAB_ram_000463f2: jarl 0x00046108,lp
ram:000463f6  ld.w 0x4[r10],r6
ram:000463fa  mov 0x1,r7
ram:000463fc  jarl 0x0002e1d4,lp
ram:00046400  mov 0xc7318,r6
ram:00046406  jarl 0x0002e230,lp
ram:0004640a  LAB_ram_0004640a: mov r27,r11
ram:0004640c  mov r11,r10
ram:0004640e  ld.w 0x10[sp],lp
ram:00046412  ld.w 0x4[sp],r29
ram:00046416  ld.w 0x8[sp],r28
ram:0004641a  ld.w 0xc[sp],r27
ram:0004641e  addi 0x14,sp,sp
ram:00046422  jmp [lp]
*/
