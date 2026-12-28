// TempSensor_Update @ ram:00046086  (666 bytes)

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
    param_1[4] = DAT_ram_010d3fac;
  }
  if (param_1[5] == 0) {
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
        param_1[3] = DAT_ram_010d3fac;
        iVar3 = DisplayCtrl_Instance_d();
        log_begin_module(*(undefined4 *)(iVar3 + 4),2);
        log_printf("CTempSensor: AD value %d invalid, freezing old AD value %d (AD channel %d) for max 8 seconds"
                   ,(short)param_1[1],param_1[2],param_1[6]);
        param_1[5] = 2;
      }
      goto LAB_ram_000462e8;
    }
    if (uVar4 < 3) {
      if ((uint)(DAT_ram_010d3fac - param_1[4]) / 1000 < 5) {
        if (7 < (uint)(DAT_ram_010d3fac - param_1[3]) / 1000) {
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
      goto LAB_ram_000462e8;
    }
    if (uVar4 == 3) {
      if (4 < (uint)(DAT_ram_010d3fac - param_1[4]) / 1000) {
        adc_skip_filter(param_1[6],0);
        *param_1 = (uint)*(ushort *)(param_1 + 1) * 1000;
        param_1[2] = *param_1;
        iVar3 = DisplayCtrl_Instance_d();
        log_begin_module(*(undefined4 *)(iVar3 + 4),2);
        log_printf("CTempSensor: AD value %d valid for 4 seconds (AD channel %d) - leaving INVALID state"
                   ,(short)param_1[1],param_1[6]);
        param_1[5] = 1;
      }
      goto LAB_ram_000462e8;
    }
  }
  iVar3 = DisplayCtrl_Instance_d();
  log_begin_module(*(undefined4 *)(iVar3 + 4),1);
  log_printf("CTempSensor: Unknown sensor state %d (AD channel %d)",(char)param_1[5],param_1[6]);
LAB_ram_000462e8:
  return param_1[5];
}


/* ---- disassembly ----
ram:00046086  addi -0x14,sp,sp
ram:0004608a  st.w lp,0x10[sp]
ram:0004608e  st.w r27,0xc[sp]
ram:00046092  st.w r28,0x8[sp]
ram:00046096  st.w r29,0x4[sp]
ram:0004609a  mov r6,r29
ram:0004609c  mov 0x3,r27
ram:0004609e  mov 0x1,r28
ram:000460a0  ld.bu 0x28[r29],r17
ram:000460a4  cmp r0,r17
ram:000460a6  bne 0x000460ac
ram:000460a8  jr 0x000462ee
ram:000460ac  LAB_ram_000460ac: ld.w 0x2c[r29],r16
ram:000460b0  add 0x1,r16
ram:000460b2  st.w r16,0x2c[r29]
ram:000460b6  ld.w 0x18[r29],r6
ram:000460ba  jarl 0x0002341e,lp
ram:000460be  st.w r10,0x0[r29]
ram:000460c2  ld.w 0x18[r29],r6
ram:000460c6  jarl 0x000233f6,lp
ram:000460ca  st.h r10,0x4[r29]
ram:000460ce  mov r29,r6
ram:000460d0  movea 0x3,sp,r7
ram:000460d4  jarl 0x00046360,lp
ram:000460d8  movea 0x1,sp,r19
ram:000460dc  tst1 0x0,0x2[r19]
ram:000460e0  bne 0x000460ec
ram:000460e2  movea 0x1,sp,r19
ram:000460e6  tst1 0x1,0x2[r19]
ram:000460ea  be 0x000460fa
ram:000460ec  LAB_ram_000460ec: mov 0x0,r28
ram:000460ee  movhi 0x10d,r0,r15
ram:000460f2  ld.w 0x3fac[r15],r15
ram:000460f6  st.w r15,0x10[r29]
ram:000460fa  LAB_ram_000460fa: ld.w 0x14[r29],r14
ram:000460fe  cmp r0,r14
ram:00046100  bne 0x00046138
ram:00046102  mov r28,r13
ram:00046104  cmp r0,r13
ram:00046106  be 0x00046110
ram:00046108  mov 0x1,r12
ram:0004610a  st.w r12,0x14[r29]
ram:0004610e  br 0x00046138
ram:00046110  LAB_ram_00046110: jarl 0x0004601c,lp
ram:00046114  ld.w 0x4[r10],r6
ram:00046118  mov 0x1,r7
ram:0004611a  jarl 0x0002e1c2,lp
ram:0004611e  ld.hu 0x4[r29],r11
ram:00046122  mov r11,r7
ram:00046124  ld.w 0x18[r29],r8
ram:00046128  mov 0xc6400,r6
ram:0004612e  jarl 0x0002e21e,lp
ram:00046132  mov 0x3,r10
ram:00046134  st.w r10,0x14[r29]
ram:00046138  LAB_ram_00046138: ld.w 0x14[r29],r11
ram:0004613c  cmp 0x1,r11
ram:0004613e  bnc 0x00046144
ram:00046140  jr 0x000462c4
ram:00046144  LAB_ram_00046144: be 0x00046154
ram:00046146  cmp 0x3,r11
ram:00046148  bc 0x000461a2
ram:0004614a  bne 0x00046150
ram:0004614c  jr 0x00046256
ram:00046150  LAB_ram_00046150: jr 0x000462c4
ram:00046154  LAB_ram_00046154: mov r28,r17
ram:00046156  cmp r0,r17
ram:00046158  be 0x00046166
ram:0004615a  ld.w 0x0[r29],r16
ram:0004615e  st.w r16,0x8[r29]
ram:00046162  jr 0x000462e8
ram:00046166  LAB_ram_00046166: movhi 0x10d,r0,r15
ram:0004616a  ld.w 0x3fac[r15],r15
ram:0004616e  st.w r15,0xc[r29]
ram:00046172  jarl 0x0004601c,lp
ram:00046176  ld.w 0x4[r10],r6
ram:0004617a  mov 0x2,r7
ram:0004617c  jarl 0x0002e1c2,lp
ram:00046180  ld.hu 0x4[r29],r14
ram:00046184  mov r14,r7
ram:00046186  ld.w 0x8[r29],r8
ram:0004618a  ld.w 0x18[r29],r9
ram:0004618e  mov 0xc6460,r6
ram:00046194  jarl 0x0002e21e,lp
ram:00046198  mov 0x2,r13
ram:0004619a  st.w r13,0x14[r29]
ram:0004619e  jr 0x000462e8
ram:000461a2  LAB_ram_000461a2: movhi 0x10d,r0,r11
ram:000461a6  ld.w 0x3fac[r11],r11
ram:000461aa  ld.w 0x10[r29],r10
ram:000461ae  mov r11,r12
ram:000461b0  sub r10,r12
ram:000461b2  mov r12,r17
ram:000461b4  movea 0x3e8,r0,r16
ram:000461b8  divu r16,r17,r0
ram:000461bc  cmp 0x4,r17
ram:000461be  bnh 0x00046210
ram:000461c0  ld.w 0x18[r29],r6
ram:000461c4  mov 0x0,r7
ram:000461c6  jarl 0x000235ca,lp
ram:000461ca  movea 0x3e8,r0,r13
ram:000461ce  mov r13,r14
ram:000461d0  ld.hu 0x4[r29],r12
ram:000461d4  mulu r12,r14,r0
ram:000461d8  mov r14,r15
ram:000461da  st.w r15,0x0[r29]
ram:000461de  ld.w 0x0[r29],r11
ram:000461e2  st.w r11,0x8[r29]
ram:000461e6  jarl 0x0004601c,lp
ram:000461ea  ld.w 0x4[r10],r6
ram:000461ee  mov 0x2,r7
ram:000461f0  jarl 0x0002e1c2,lp
ram:000461f4  ld.hu 0x4[r29],r10
ram:000461f8  mov r10,r7
ram:000461fa  ld.w 0x18[r29],r8
ram:000461fe  mov 0xc64c0,r6
ram:00046204  jarl 0x0002e21e,lp
ram:00046208  mov 0x1,r17
ram:0004620a  st.w r17,0x14[r29]
ram:0004620e  br 0x000462e8
ram:00046210  LAB_ram_00046210: movhi 0x10d,r0,r15
ram:00046214  ld.w 0x3fac[r15],r15
ram:00046218  ld.w 0xc[r29],r14
ram:0004621c  mov r15,r16
ram:0004621e  sub r14,r16
ram:00046220  mov r16,r13
ram:00046222  movea 0x3e8,r0,r12
ram:00046226  divu r12,r13,r0
ram:0004622a  cmp 0x8,r13
ram:0004622c  bc 0x000462e8
ram:0004622e  jarl 0x0004601c,lp
ram:00046232  ld.w 0x4[r10],r6
ram:00046236  mov 0x1,r7
ram:00046238  jarl 0x0002e1c2,lp
ram:0004623c  ld.w 0x8[r29],r7
ram:00046240  ld.w 0x18[r29],r8
ram:00046244  mov 0xc6518,r6
ram:0004624a  jarl 0x0002e21e,lp
ram:0004624e  mov 0x3,r11
ram:00046250  st.w r11,0x14[r29]
ram:00046254  br 0x000462e8
ram:00046256  LAB_ram_00046256: movhi 0x10d,r0,r17
ram:0004625a  ld.w 0x3fac[r17],r17
ram:0004625e  ld.w 0x10[r29],r16
ram:00046262  mov r17,r10
ram:00046264  sub r16,r10
ram:00046266  mov r10,r15
ram:00046268  movea 0x3e8,r0,r14
ram:0004626c  divu r14,r15,r0
ram:00046270  cmp 0x4,r15
ram:00046272  bnh 0x000462e8
ram:00046274  ld.w 0x18[r29],r6
ram:00046278  mov 0x0,r7
ram:0004627a  jarl 0x000235ca,lp
ram:0004627e  movea 0x3e8,r0,r11
ram:00046282  mov r11,r12
ram:00046284  ld.hu 0x4[r29],r10
ram:00046288  mulu r10,r12,r0
ram:0004628c  mov r12,r13
ram:0004628e  st.w r13,0x0[r29]
ram:00046292  ld.w 0x0[r29],r17
ram:00046296  st.w r17,0x8[r29]
ram:0004629a  jarl 0x0004601c,lp
ram:0004629e  ld.w 0x4[r10],r6
ram:000462a2  mov 0x2,r7
ram:000462a4  jarl 0x0002e1c2,lp
ram:000462a8  ld.hu 0x4[r29],r16
ram:000462ac  mov r16,r7
ram:000462ae  ld.w 0x18[r29],r8
ram:000462b2  mov 0xc6570,r6
ram:000462b8  jarl 0x0002e21e,lp
ram:000462bc  mov 0x1,r15
ram:000462be  st.w r15,0x14[r29]
ram:000462c2  br 0x000462e8
ram:000462c4  LAB_ram_000462c4: jarl 0x0004601c,lp
ram:000462c8  ld.w 0x4[r10],r6
ram:000462cc  mov 0x1,r7
ram:000462ce  jarl 0x0002e1c2,lp
ram:000462d2  ld.bu 0x14[r29],r14
ram:000462d6  mov r14,r13
ram:000462d8  mov r13,r7
ram:000462da  ld.w 0x18[r29],r8
ram:000462de  mov 0xc63a4,r6
ram:000462e4  jarl 0x0002e21e,lp
ram:000462e8  LAB_ram_000462e8: ld.w 0x14[r29],r27
ram:000462ec  br 0x00046306
ram:000462ee  LAB_ram_000462ee: jarl 0x0004601c,lp
ram:000462f2  ld.w 0x4[r10],r6
ram:000462f6  mov 0x1,r7
ram:000462f8  jarl 0x0002e1c2,lp
ram:000462fc  mov 0xc63dc,r6
ram:00046302  jarl 0x0002e21e,lp
ram:00046306  LAB_ram_00046306: mov r27,r11
ram:00046308  mov r11,r10
ram:0004630a  ld.w 0x10[sp],lp
ram:0004630e  ld.w 0x4[sp],r29
ram:00046312  ld.w 0x8[sp],r28
ram:00046316  ld.w 0xc[sp],r27
ram:0004631a  addi 0x14,sp,sp
ram:0004631e  jmp [lp]
*/
