// FUN_ram_000a32a6 @ ram:000a32a6  (1068 bytes)

void FUN_ram_000a32a6(byte *param_1)

{
  byte bVar1;
  byte bVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  bVar1 = *param_1;
  iVar3 = (int)(*param_1 & 0xc) >> 2;
  bVar2 = *param_1;
  iVar4 = FUN_ram_000a51de(param_1[1]);
  iVar5 = FUN_ram_000a46ee(iVar4);
  FUN_ram_000a47ce(param_1);
  if (iVar5 == -1) {
    FUN_ram_0002ea64(DAT_ram_01041e08,2);
    log_printf("HandleKeyEventFrame: Incoming key event frame [%x, %x, %x] dropped - unknown key index 0x%x"
               ,*param_1,iVar4,param_1[2],iVar3);
  }
  else {
    if (*(int *)(&DAT_ram_01041e2c + iVar5 * 0x14) == 7) {
      uVar6 = *(undefined4 *)(&DAT_ram_01041e28 + iVar5 * 0x14);
    }
    else if (*(int *)(&DAT_ram_010420a0 + *(short *)(&DAT_ram_01041e2c + iVar5 * 0x14) * 0x2c) == 6)
    {
      uVar6 = *(undefined4 *)
               (&DAT_ram_010420a4 + *(short *)(&DAT_ram_01041e2c + iVar5 * 0x14) * 0x2c);
    }
    else {
      uVar6 = *(undefined4 *)
               (&DAT_ram_010420a4 + *(short *)(&DAT_ram_01041e2c + iVar5 * 0x14) * 0x2c);
    }
    FUN_ram_0002ea64(DAT_ram_01041e08,8);
    log_printf("HandleKeyEventFrame: Incoming key event frame: [%x, %x, %x]",*param_1,iVar4,
               param_1[2]);
    if (iVar3 == 0) {
      if ((int)(bVar1 & 0x10) >> 4 == 1) {
        FUN_ram_000a413c(iVar4,uVar6,3);
        FUN_ram_000a413c(iVar4,uVar6,2);
        *(undefined4 *)(&DAT_ram_01041e20 + iVar5 * 0x14) = 2;
      }
      else if ((bVar2 & 3) == 0) {
        if (*(int *)(&DAT_ram_01041e20 + iVar5 * 0x14) == 2) {
          if (iVar4 != 0) {
            FUN_ram_0002ea64(DAT_ram_01041e08,1);
            log_printf("HandleKeyEventFrame: Incoming key event frame [%x, %x, %x] dropped - internal state is already \'RELEASED\' even if key modifier is \'NOT PUSHED\'"
                       ,*param_1,iVar4,param_1[2]);
          }
        }
        else {
          iVar3 = FUN_ram_00039a4c();
          if (((iVar3 != 0) && (iVar4 == 0x84)) && (DAT_ram_01041e12 != '\0')) {
            iVar4 = 1;
            uVar6 = 4;
            DAT_ram_01041e12 = '\0';
          }
          FUN_ram_000a413c(iVar4,uVar6,2);
          *(undefined4 *)(&DAT_ram_01041e20 + iVar5 * 0x14) = 2;
        }
      }
      else if ((bVar2 & 3) == 1) {
        if (*(int *)(&DAT_ram_01041e20 + iVar5 * 0x14) == 2) {
          iVar3 = FUN_ram_00039a4c();
          if (((((iVar3 != 0) && (iVar4 == 0x84)) && (iVar3 = FUN_ram_0003c58a(), iVar3 != 4)) &&
              ((iVar3 = FUN_ram_0003c58a(), iVar3 != 0xc && (iVar3 = FUN_ram_0003c58a(), iVar3 != 7)
               ))) && (iVar3 = FUN_ram_0003c5a8(), iVar3 == 0)) {
            iVar4 = 1;
            uVar6 = 4;
            DAT_ram_01041e12 = '\x01';
          }
          FUN_ram_000a413c(iVar4,uVar6,0);
          *(undefined4 *)(&DAT_ram_01041e20 + iVar5 * 0x14) = 0;
        }
        else if ((*(int *)(&DAT_ram_01041e20 + iVar5 * 0x14) == 0) && (0x31 < param_1[2])) {
          *(undefined4 *)(&DAT_ram_01041e20 + iVar5 * 0x14) = 1;
          FUN_ram_000a413c(iVar4,uVar6,1);
        }
      }
      else {
        FUN_ram_0002ea64(DAT_ram_01041e08,1);
        log_printf("HandleKeyEventFrame: Incoming key event frame [%x, %x, %x] dropped - unknown key modifier"
                   ,*param_1,iVar4,param_1[2]);
      }
    }
    else if (iVar3 == 1) {
      FUN_ram_0002ea64(DAT_ram_01041e08,8);
      log_printf("HandleKeyEventFrame: Incoming key event frame [%x, %x, %x] dropped - no support for absolute rotary buttons"
                 ,*param_1,iVar4,param_1[2]);
    }
    else if (iVar3 == 2) {
      if (param_1[2] != 0) {
        FUN_ram_000a4226(iVar4,uVar6,(int)(char)param_1[2]);
      }
    }
    else {
      FUN_ram_0002ea64(DAT_ram_01041e08,1);
      log_printf("HandleKeyEventFrame: Incoming key event frame [%x, %x, %x] dropped - unknown key type 0x%x"
                 ,*param_1,iVar4,param_1[2],iVar3);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000a32a6  addi -0x24,sp,sp
ram:000a32aa  st.w lp,0x20[sp]
ram:000a32ae  st.w r23,0x1c[sp]
ram:000a32b2  st.w r24,0x18[sp]
ram:000a32b6  st.w r25,0x14[sp]
ram:000a32ba  st.w r26,0x10[sp]
ram:000a32be  st.w r27,0xc[sp]
ram:000a32c2  st.w r28,0x8[sp]
ram:000a32c6  st.w r29,0x4[sp]
ram:000a32ca  mov r6,r29
ram:000a32cc  addi 0x1,r29,r17
ram:000a32d0  ld.bu 0x0[r17],r28
ram:000a32d4  ld.bu 0x0[r29],r16
ram:000a32d8  andi 0x10,r16,r15
ram:000a32dc  mov r15,r14
ram:000a32de  sar 0x4,r14
ram:000a32e0  mov r14,r13
ram:000a32e2  zxb r13
ram:000a32e4  mov r13,r23
ram:000a32e6  ld.bu 0x0[r29],r12
ram:000a32ea  andi 0xc,r12,r11
ram:000a32ee  mov r11,r10
ram:000a32f0  sar 0x2,r10
ram:000a32f2  mov r10,r17
ram:000a32f4  zxb r17
ram:000a32f6  mov r17,r25
ram:000a32f8  ld.bu 0x0[r29],r16
ram:000a32fc  andi 0x3,r16,r15
ram:000a3300  mov r15,r14
ram:000a3302  zxb r14
ram:000a3304  mov r14,r24
ram:000a3306  mov r28,r13
ram:000a3308  mov r13,r6
ram:000a330a  jarl 0x000a51de,lp
ram:000a330e  mov r10,r28
ram:000a3310  mov r28,r12
ram:000a3312  mov r12,r6
ram:000a3314  jarl 0x000a46ee,lp
ram:000a3318  mov r10,r27
ram:000a331a  mov 0x0,r26
ram:000a331c  mov r29,r6
ram:000a331e  jarl 0x000a47ce,lp
ram:000a3322  mov r27,r11
ram:000a3324  cmp -0x1,r11
ram:000a3326  bne 0x000a332c
ram:000a3328  jr 0x000a367a
ram:000a332c  LAB_ram_000a332c: mov r27,r10
ram:000a332e  mulhi 0x14,r10,r17
ram:000a3332  mov 0x1041e1c,r15
ram:000a3338  mov r17,r16
ram:000a333a  add r15,r16
ram:000a333c  ld.w 0x10[r16],r14
ram:000a3340  cmp 0x7,r14
ram:000a3342  bne 0x000a335a
ram:000a3344  mov r27,r13
ram:000a3346  mulhi 0x14,r13,r12
ram:000a334a  mov 0x1041e1c,r10
ram:000a3350  mov r12,r11
ram:000a3352  add r10,r11
ram:000a3354  ld.w 0xc[r11],r26
ram:000a3358  br 0x000a33d2
ram:000a335a  LAB_ram_000a335a: mov r27,r17
ram:000a335c  mulhi 0x14,r17,r16
ram:000a3360  mov 0x1041e1c,r14
ram:000a3366  mov r16,r15
ram:000a3368  add r14,r15
ram:000a336a  ld.h 0x10[r15],r13
ram:000a336e  mulhi 0x2c,r13,r12
ram:000a3372  mov 0x104209c,r10
ram:000a3378  mov r12,r11
ram:000a337a  add r10,r11
ram:000a337c  ld.w 0x4[r11],r17
ram:000a3380  cmp 0x6,r17
ram:000a3382  bne 0x000a33ac
ram:000a3384  mov r27,r16
ram:000a3386  mulhi 0x14,r16,r15
ram:000a338a  mov 0x1041e1c,r13
ram:000a3390  mov r15,r14
ram:000a3392  add r13,r14
ram:000a3394  ld.h 0x10[r14],r12
ram:000a3398  mulhi 0x2c,r12,r11
ram:000a339c  mov 0x104209c,r17
ram:000a33a2  mov r11,r10
ram:000a33a4  add r17,r10
ram:000a33a6  ld.w 0x8[r10],r26
ram:000a33aa  br 0x000a33d2
ram:000a33ac  LAB_ram_000a33ac: mov r27,r16
ram:000a33ae  mulhi 0x14,r16,r15
ram:000a33b2  mov 0x1041e1c,r13
ram:000a33b8  mov r15,r14
ram:000a33ba  add r13,r14
ram:000a33bc  ld.h 0x10[r14],r12
ram:000a33c0  mulhi 0x2c,r12,r11
ram:000a33c4  mov 0x104209c,r17
ram:000a33ca  mov r11,r10
ram:000a33cc  add r17,r10
ram:000a33ce  ld.w 0x8[r10],r26
ram:000a33d2  LAB_ram_000a33d2: movhi 0x104,r0,r6
ram:000a33d6  ld.w 0x1e08[r6],r6
ram:000a33da  mov 0x8,r7
ram:000a33dc  jarl 0x0002ea64,lp
ram:000a33e0  ld.bu 0x0[r29],r16
ram:000a33e4  mov r16,r7
ram:000a33e6  mov r28,r15
ram:000a33e8  mov r15,r8
ram:000a33ea  addi 0x2,r29,r14
ram:000a33ee  ld.bu 0x0[r14],r13
ram:000a33f2  mov r13,r9
ram:000a33f4  mov 0xdc2ac,r6
ram:000a33fa  jarl 0x0002eac0,lp
ram:000a33fe  mov r25,r12
ram:000a3400  cmp r0,r12
ram:000a3402  be 0x000a3408
ram:000a3404  jr 0x000a35e6
ram:000a3408  LAB_ram_000a3408: mov r23,r11
ram:000a340a  cmp 0x1,r11
ram:000a340c  bne 0x000a3440
ram:000a340e  mov r28,r10
ram:000a3410  mov r10,r6
ram:000a3412  mov r26,r7
ram:000a3414  mov 0x3,r8
ram:000a3416  jarl 0x000a413c,lp
ram:000a341a  mov r28,r17
ram:000a341c  mov r17,r6
ram:000a341e  mov r26,r7
ram:000a3420  mov 0x2,r8
ram:000a3422  jarl 0x000a413c,lp
ram:000a3426  mov r27,r16
ram:000a3428  mulhi 0x14,r16,r15
ram:000a342c  mov 0x1041e1c,r13
ram:000a3432  mov r15,r14
ram:000a3434  add r13,r14
ram:000a3436  mov 0x2,r12
ram:000a3438  st.w r12,0x4[r14]
ram:000a343c  jr 0x000a36ac
ram:000a3440  LAB_ram_000a3440: mov r24,r11
ram:000a3442  cmp r0,r11
ram:000a3444  bne 0x000a34e6
ram:000a3446  mov r27,r10
ram:000a3448  mulhi 0x14,r10,r17
ram:000a344c  mov 0x1041e1c,r15
ram:000a3452  mov r17,r16
ram:000a3454  add r15,r16
ram:000a3456  ld.w 0x4[r16],r14
ram:000a345a  cmp 0x2,r14
ram:000a345c  be 0x000a34ac
ram:000a345e  jarl 0x00039a4c,lp
ram:000a3462  cmp r0,r10
ram:000a3464  be 0x000a3486
ram:000a3466  mov r28,r13
ram:000a3468  addi -0x84,r13,r0
ram:000a346c  bne 0x000a3486
ram:000a346e  movhi 0x104,r0,r12
ram:000a3472  ld.bu 0x1e12[r12],r12
ram:000a3476  cmp r0,r12
ram:000a3478  be 0x000a3486
ram:000a347a  mov 0x1,r28
ram:000a347c  mov 0x4,r26
ram:000a347e  movhi 0x104,r0,r1
ram:000a3482  st.b r0,0x1e12[r1]
ram:000a3486  LAB_ram_000a3486: mov r28,r11
ram:000a3488  mov r11,r6
ram:000a348a  mov r26,r7
ram:000a348c  mov 0x2,r8
ram:000a348e  jarl 0x000a413c,lp
ram:000a3492  mov r27,r10
ram:000a3494  mulhi 0x14,r10,r17
ram:000a3498  mov 0x1041e1c,r15
ram:000a349e  mov r17,r16
ram:000a34a0  add r15,r16
ram:000a34a2  mov 0x2,r14
ram:000a34a4  st.w r14,0x4[r16]
ram:000a34a8  jr 0x000a36ac
ram:000a34ac  LAB_ram_000a34ac: mov r28,r13
ram:000a34ae  cmp r0,r13
ram:000a34b0  bne 0x000a34b6
ram:000a34b2  jr 0x000a36ac
ram:000a34b6  LAB_ram_000a34b6: movhi 0x104,r0,r6
ram:000a34ba  ld.w 0x1e08[r6],r6
ram:000a34be  mov 0x1,r7
ram:000a34c0  jarl 0x0002ea64,lp
ram:000a34c4  ld.bu 0x0[r29],r12
ram:000a34c8  mov r12,r7
ram:000a34ca  mov r28,r11
ram:000a34cc  mov r11,r8
ram:000a34ce  addi 0x2,r29,r10
ram:000a34d2  ld.bu 0x0[r10],r17
ram:000a34d6  mov r17,r9
ram:000a34d8  mov 0xdc2e8,r6
ram:000a34de  jarl 0x0002eac0,lp
ram:000a34e2  jr 0x000a36ac
ram:000a34e6  LAB_ram_000a34e6: mov r24,r16
ram:000a34e8  cmp 0x1,r16
ram:000a34ea  bne 0x000a35b8
ram:000a34ec  mov r27,r15
ram:000a34ee  mulhi 0x14,r15,r14
ram:000a34f2  mov 0x1041e1c,r12
ram:000a34f8  mov r14,r13
ram:000a34fa  add r12,r13
ram:000a34fc  ld.w 0x4[r13],r11
ram:000a3500  cmp 0x2,r11
ram:000a3502  bne 0x000a3566
ram:000a3504  jarl 0x00039a4c,lp
ram:000a3508  cmp r0,r10
ram:000a350a  be 0x000a3542
ram:000a350c  mov r28,r10
ram:000a350e  addi -0x84,r10,r0
ram:000a3512  bne 0x000a3542
ram:000a3514  jarl 0x0003c58a,lp
ram:000a3518  cmp 0x4,r10
ram:000a351a  be 0x000a3542
ram:000a351c  jarl 0x0003c58a,lp
ram:000a3520  cmp 0xc,r10
ram:000a3522  be 0x000a3542
ram:000a3524  jarl 0x0003c58a,lp
ram:000a3528  cmp 0x7,r10
ram:000a352a  be 0x000a3542
ram:000a352c  jarl 0x0003c5a8,lp
ram:000a3530  cmp r0,r10
ram:000a3532  bne 0x000a3542
ram:000a3534  mov 0x1,r28
ram:000a3536  mov 0x4,r26
ram:000a3538  mov 0x1,r17
ram:000a353a  movhi 0x104,r0,r1
ram:000a353e  st.b r17,0x1e12[r1]
ram:000a3542  LAB_ram_000a3542: mov r28,r16
ram:000a3544  mov r16,r6
ram:000a3546  mov r26,r7
ram:000a3548  mov 0x0,r8
ram:000a354a  jarl 0x000a413c,lp
ram:000a354e  mov r27,r15
ram:000a3550  mulhi 0x14,r15,r14
ram:000a3554  mov 0x1041e1c,r12
ram:000a355a  mov r14,r13
ram:000a355c  add r12,r13
ram:000a355e  st.w r0,0x4[r13]
ram:000a3562  jr 0x000a36ac
ram:000a3566  LAB_ram_000a3566: mov r27,r11
ram:000a3568  mulhi 0x14,r11,r10
ram:000a356c  mov 0x1041e1c,r16
ram:000a3572  mov r10,r17
ram:000a3574  add r16,r17
ram:000a3576  ld.w 0x4[r17],r15
ram:000a357a  cmp r0,r15
ram:000a357c  be 0x000a3582
ram:000a357e  jr 0x000a36ac
ram:000a3582  LAB_ram_000a3582: addi 0x2,r29,r14
ram:000a3586  ld.bu 0x0[r14],r13
ram:000a358a  addi -0x32,r13,r0
ram:000a358e  bc 0x000a3594
ram:000a3590  jr 0x000a36ac
ram:000a3594  LAB_ram_000a3594: mov r27,r12
ram:000a3596  mulhi 0x14,r12,r11
ram:000a359a  mov 0x1041e1c,r17
ram:000a35a0  mov r11,r10
ram:000a35a2  add r17,r10
ram:000a35a4  mov 0x1,r16
ram:000a35a6  st.w r16,0x4[r10]
ram:000a35aa  mov r28,r15
ram:000a35ac  mov r15,r6
ram:000a35ae  mov r26,r7
ram:000a35b0  mov 0x1,r8
ram:000a35b2  jarl 0x000a413c,lp
ram:000a35b6  br 0x000a36ac
ram:000a35b8  LAB_ram_000a35b8: movhi 0x104,r0,r6
ram:000a35bc  ld.w 0x1e08[r6],r6
ram:000a35c0  mov 0x1,r7
ram:000a35c2  jarl 0x0002ea64,lp
ram:000a35c6  ld.bu 0x0[r29],r14
ram:000a35ca  mov r14,r7
ram:000a35cc  mov r28,r13
ram:000a35ce  mov r13,r8
ram:000a35d0  addi 0x2,r29,r12
ram:000a35d4  ld.bu 0x0[r12],r11
ram:000a35d8  mov r11,r9
ram:000a35da  mov 0xdc378,r6
ram:000a35e0  jarl 0x0002eac0,lp
ram:000a35e4  br 0x000a36ac
ram:000a35e6  LAB_ram_000a35e6: mov r25,r10
ram:000a35e8  cmp 0x1,r10
ram:000a35ea  bne 0x000a361a
ram:000a35ec  movhi 0x104,r0,r6
ram:000a35f0  ld.w 0x1e08[r6],r6
ram:000a35f4  mov 0x8,r7
ram:000a35f6  jarl 0x0002ea64,lp
ram:000a35fa  ld.bu 0x0[r29],r17
ram:000a35fe  mov r17,r7
ram:000a3600  mov r28,r16
ram:000a3602  mov r16,r8
ram:000a3604  addi 0x2,r29,r15
ram:000a3608  ld.bu 0x0[r15],r14
ram:000a360c  mov r14,r9
ram:000a360e  mov 0xdc3d4,r6
ram:000a3614  jarl 0x0002eac0,lp
ram:000a3618  br 0x000a36ac
ram:000a361a  LAB_ram_000a361a: mov r25,r13
ram:000a361c  cmp 0x2,r13
ram:000a361e  bne 0x000a3646
ram:000a3620  addi 0x2,r29,r12
ram:000a3624  ld.b 0x0[r12],r11
ram:000a3628  mov r11,r10
ram:000a362a  cmp r0,r10
ram:000a362c  be 0x000a36ac
ram:000a362e  mov r28,r17
ram:000a3630  mov r17,r6
ram:000a3632  mov r26,r7
ram:000a3634  addi 0x2,r29,r16
ram:000a3638  ld.b 0x0[r16],r15
ram:000a363c  mov r15,r14
ram:000a363e  mov r14,r8
ram:000a3640  jarl 0x000a4226,lp
ram:000a3644  br 0x000a36ac
ram:000a3646  LAB_ram_000a3646: movhi 0x104,r0,r6
ram:000a364a  ld.w 0x1e08[r6],r6
ram:000a364e  mov 0x1,r7
ram:000a3650  jarl 0x0002ea64,lp
ram:000a3654  ld.bu 0x0[r29],r13
ram:000a3658  mov r13,r7
ram:000a365a  mov r28,r12
ram:000a365c  mov r12,r8
ram:000a365e  addi 0x2,r29,r11
ram:000a3662  ld.bu 0x0[r11],r10
ram:000a3666  mov r10,r9
ram:000a3668  mov r25,r17
ram:000a366a  st.w r17,0x0[sp]
ram:000a366e  mov 0xdc440,r6
ram:000a3674  jarl 0x0002eac0,lp
ram:000a3678  br 0x000a36ac
ram:000a367a  LAB_ram_000a367a: movhi 0x104,r0,r6
ram:000a367e  ld.w 0x1e08[r6],r6
ram:000a3682  mov 0x2,r7
ram:000a3684  jarl 0x0002ea64,lp
ram:000a3688  ld.bu 0x0[r29],r16
ram:000a368c  mov r16,r7
ram:000a368e  mov r28,r15
ram:000a3690  mov r15,r8
ram:000a3692  addi 0x2,r29,r14
ram:000a3696  ld.bu 0x0[r14],r13
ram:000a369a  mov r13,r9
ram:000a369c  mov r25,r12
ram:000a369e  st.w r12,0x0[sp]
ram:000a36a2  mov 0xdc49c,r6
ram:000a36a8  jarl 0x0002eac0,lp
ram:000a36ac  LAB_ram_000a36ac: ld.w 0x20[sp],lp
ram:000a36b0  ld.w 0x4[sp],r29
ram:000a36b4  ld.w 0x8[sp],r28
ram:000a36b8  ld.w 0xc[sp],r27
ram:000a36bc  ld.w 0x10[sp],r26
ram:000a36c0  ld.w 0x14[sp],r25
ram:000a36c4  ld.w 0x18[sp],r24
ram:000a36c8  ld.w 0x1c[sp],r23
ram:000a36cc  addi 0x24,sp,sp
ram:000a36d0  jmp [lp]
*/
