// CRange_AutoRefillRecognition @ ram:00080810  (762 bytes)

/* After ignition on: wait 1 s, average EEPROM 0x3C samples, compare with the stored tank content,
   take over EEPROM 0x3D samples if it moved by EEPROM 0x31 or more */

void CRange_AutoRefillRecognition(int param_1)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  undefined4 uVar4;
  undefined4 uVar5;
  char *pcVar6;
  
  iVar2 = CBcFunction_GetIgnition(param_1);
  if (iVar2 == 1) {
    *(undefined4 *)(param_1 + 0x4b4) = 1;
    *(undefined4 *)(param_1 + 0x4b8) = 0;
    *(undefined1 *)(param_1 + 0x557) = 0;
    *(undefined1 *)(param_1 + 0x556) = 0;
  }
  else {
    uVar3 = *(uint *)(param_1 + 0x4b8);
    if (uVar3 < 2) {
      if (uVar3 == 0) {
        if (*(int *)(param_1 + 0x4b4) == 1) {
          *(undefined4 *)(param_1 + 0x4b4) = 0;
          *(uint *)(param_1 + 0x4bc) = DAT_ram_010d3fac;
          *(undefined4 *)(param_1 + 0x4b8) = 1;
        }
      }
      else if (*(int *)(param_1 + 0x4bc) + 1000U <= DAT_ram_010d3fac) {
        iVar2 = CRange_IsColdStart(param_1);
        if (iVar2 == 0) {
          *(undefined4 *)(param_1 + 0x4b8) = 2;
          *(undefined1 *)(param_1 + 0x470) = 0;
        }
        else {
          *(undefined4 *)(param_1 + 0x4b8) = 3;
          *(undefined1 *)(param_1 + 0x470) = 0;
        }
        bVar1 = *(byte *)(param_1 + 0x470);
        *(byte *)(param_1 + 0x470) = bVar1 + 1;
        uVar4 = CRange_calc_tank_content(param_1);
        *(undefined4 *)((uint)bVar1 * 4 + param_1 + 0x74) = uVar4;
      }
    }
    else if (uVar3 < 3) {
      iVar2 = CRange_TankInputsOk(param_1);
      if (iVar2 == 0) {
        bVar1 = *(char *)(param_1 + 0x557) + 1;
        *(byte *)(param_1 + 0x557) = bVar1;
        if (2 < bVar1) {
          *(undefined4 *)(param_1 + 0x4b8) = 4;
        }
      }
      else {
        bVar1 = *(byte *)(param_1 + 0x470);
        *(byte *)(param_1 + 0x470) = bVar1 + 1;
        uVar4 = CRange_calc_tank_content(param_1);
        *(undefined4 *)((uint)bVar1 * 4 + param_1 + 0x74) = uVar4;
        if (*(byte *)(param_1 + 0x4a8) <= *(byte *)(param_1 + 0x470)) {
          uVar4 = CRange_AverageSamples(param_1);
          uVar5 = uint_to_float(*(undefined4 *)(param_1 + 0x4ac));
          uVar5 = float_add(*(undefined4 *)(param_1 + 0x47c),uVar5);
          iVar2 = float_cmp(uVar4,uVar5);
          if (iVar2 < 0) {
            uVar5 = uint_to_float(*(undefined4 *)(param_1 + 0x4ac));
            uVar5 = float_sub(*(undefined4 *)(param_1 + 0x47c),uVar5);
            iVar2 = float_cmp(uVar4,uVar5);
            if ((0 < iVar2) && (iVar2 = float_cmp(*(undefined4 *)(param_1 + 0x47c),0), iVar2 != 0))
            {
              *(undefined4 *)(param_1 + 0x4b8) = 5;
              CBcFunction_SetState(param_1,2);
              goto LAB_ram_00080a80;
            }
          }
          *(undefined4 *)(param_1 + 0x4b8) = 3;
          *(undefined1 *)(param_1 + 0x470) = 0;
        }
      }
    }
    else if (uVar3 == 3) {
      iVar2 = CRange_TankInputsOk(param_1);
      if (iVar2 == 0) {
        bVar1 = *(char *)(param_1 + 0x556) + 1;
        *(byte *)(param_1 + 0x556) = bVar1;
        if (2 < bVar1) {
          *(undefined4 *)(param_1 + 0x4b8) = 4;
        }
      }
      else {
        bVar1 = *(byte *)(param_1 + 0x470);
        *(byte *)(param_1 + 0x470) = bVar1 + 1;
        uVar4 = CRange_calc_tank_content(param_1);
        *(undefined4 *)((uint)bVar1 * 4 + param_1 + 0x74) = uVar4;
        if (*(byte *)(param_1 + 0x4a9) <= *(byte *)(param_1 + 0x470)) {
          uVar4 = CRange_AverageSamples(param_1);
          *(undefined4 *)(param_1 + 0x480) = uVar4;
          *(undefined4 *)(param_1 + 0x47c) = *(undefined4 *)(param_1 + 0x480);
          CRange_RestartAverages(param_1);
          *(undefined4 *)(param_1 + 0x4b8) = 5;
          CRange_calc_range(param_1);
          CBcFunction_SetState(param_1,2);
          *(undefined1 *)(param_1 + 0x470) = 0;
        }
      }
    }
    else if (uVar3 == 4) {
      iVar2 = CRange_TankInputsOk(param_1);
      if (iVar2 != 0) {
        *(uint *)(param_1 + 0x4bc) = DAT_ram_010d3fac;
        *(undefined4 *)(param_1 + 0x4b8) = 1;
      }
    }
    else {
      log_begin(0xf,1);
      log_printf("Unknown AutoRefillState: %d",*(undefined4 *)(param_1 + 0x4b8));
    }
  }
LAB_ram_00080a80:
  log_begin(0xf,8);
  if (*(int *)(param_1 + 0x4b8) == 0) {
    pcVar6 = "NO_INIT";
  }
  else if (*(int *)(param_1 + 0x4b8) == 1) {
    pcVar6 = "DEAD_TIME_EXPIRED";
  }
  else if (*(int *)(param_1 + 0x4b8) == 2) {
    pcVar6 = "CALCULATING_DEBOUNCED_TANK_CONTENT_X";
  }
  else if (*(int *)(param_1 + 0x4b8) == 3) {
    pcVar6 = "CALCULATING_DEBOUNCED_TANK_CONTENT_Y";
  }
  else if (*(int *)(param_1 + 0x4b8) == 4) {
    pcVar6 = "REFILL_RECOGNITION_FAILED";
  }
  else if (*(int *)(param_1 + 0x4b8) == 5) {
    pcVar6 = "DONE";
  }
  else {
    pcVar6 = "UNKOWN STATE";
  }
  log_printf("Auto Refill state = %s",pcVar6);
  return;
}


/* ---- disassembly ----
ram:00080810  add -0xc,sp
ram:00080812  st.w lp,0x8[sp]
ram:00080816  st.w r28,0x4[sp]
ram:0008081a  st.w r29,0x0[sp]
ram:0008081e  mov r6,r29
ram:00080820  mov r29,r6
ram:00080822  jarl 0x0006f572,lp
ram:00080826  cmp 0x1,r10
ram:00080828  bne 0x00080840
ram:0008082a  mov 0x1,r17
ram:0008082c  st.w r17,0x4b4[r29]
ram:00080830  st.w r0,0x4b8[r29]
ram:00080834  st.b r0,0x557[r29]
ram:00080838  st.b r0,0x556[r29]
ram:0008083c  jr 0x00080a80
ram:00080840  LAB_ram_00080840: ld.w 0x4b8[r29],r10
ram:00080844  cmp 0x2,r10
ram:00080846  bnc 0x0008084e
ram:00080848  cmp 0x1,r10
ram:0008084a  bnc 0x0008088a
ram:0008084c  br 0x00080864
ram:0008084e  LAB_ram_0008084e: cmp 0x3,r10
ram:00080850  bc 0x000808ea
ram:00080852  bne 0x00080858
ram:00080854  jr 0x000809c6
ram:00080858  LAB_ram_00080858: cmp 0x4,r10
ram:0008085a  bne 0x00080860
ram:0008085c  jr 0x00080a4c
ram:00080860  LAB_ram_00080860: jr 0x00080a6a
ram:00080864  LAB_ram_00080864: ld.w 0x4b4[r29],r16
ram:00080868  cmp 0x1,r16
ram:0008086a  be 0x00080870
ram:0008086c  jr 0x00080a80
ram:00080870  LAB_ram_00080870: st.w r0,0x4b4[r29]
ram:00080874  movhi 0x10d,r0,r15
ram:00080878  ld.w 0x3fac[r15],r15
ram:0008087c  st.w r15,0x4bc[r29]
ram:00080880  mov 0x1,r14
ram:00080882  st.w r14,0x4b8[r29]
ram:00080886  jr 0x00080a80
ram:0008088a  LAB_ram_0008088a: ld.w 0x4bc[r29],r13
ram:0008088e  addi 0x3e8,r13,r13
ram:00080892  movhi 0x10d,r0,r12
ram:00080896  ld.w 0x3fac[r12],r12
ram:0008089a  cmp r12,r13
ram:0008089c  bnh 0x000808a2
ram:0008089e  jr 0x00080a80
ram:000808a2  LAB_ram_000808a2: mov r29,r6
ram:000808a4  jarl 0x000801ac,lp
ram:000808a8  cmp r0,r10
ram:000808aa  be 0x000808b8
ram:000808ac  mov 0x3,r11
ram:000808ae  st.w r11,0x4b8[r29]
ram:000808b2  st.b r0,0x470[r29]
ram:000808b6  br 0x000808c2
ram:000808b8  LAB_ram_000808b8: mov 0x2,r10
ram:000808ba  st.w r10,0x4b8[r29]
ram:000808be  st.b r0,0x470[r29]
ram:000808c2  LAB_ram_000808c2: ld.bu 0x470[r29],r10
ram:000808c6  mov r10,r11
ram:000808c8  zxb r11
ram:000808ca  add 0x1,r10
ram:000808cc  st.b r10,0x470[r29]
ram:000808d0  mov r11,r10
ram:000808d2  shl 0x2,r10
ram:000808d4  movea 0x74,r29,r11
ram:000808d8  mov r10,r28
ram:000808da  add r11,r28
ram:000808dc  mov r29,r6
ram:000808de  jarl 0x000804b6,lp
ram:000808e2  st.w r10,0x0[r28]
ram:000808e6  jr 0x00080a80
ram:000808ea  LAB_ram_000808ea: mov r29,r6
ram:000808ec  jarl 0x0008078c,lp
ram:000808f0  cmp r0,r10
ram:000808f2  be 0x000809ac
ram:000808f4  ld.bu 0x470[r29],r10
ram:000808f8  mov r10,r11
ram:000808fa  zxb r11
ram:000808fc  add 0x1,r10
ram:000808fe  st.b r10,0x470[r29]
ram:00080902  mov r11,r10
ram:00080904  shl 0x2,r10
ram:00080906  movea 0x74,r29,r11
ram:0008090a  mov r10,r28
ram:0008090c  add r11,r28
ram:0008090e  mov r29,r6
ram:00080910  jarl 0x000804b6,lp
ram:00080914  st.w r10,0x0[r28]
ram:00080918  ld.bu 0x470[r29],r17
ram:0008091c  ld.bu 0x4a8[r29],r16
ram:00080920  cmp r16,r17
ram:00080922  bnc 0x00080928
ram:00080924  jr 0x00080a80
ram:00080928  LAB_ram_00080928: mov r29,r6
ram:0008092a  jarl 0x00080c1a,lp
ram:0008092e  mov r10,r11
ram:00080930  mov r11,r28
ram:00080932  ld.w 0x4ac[r29],r11
ram:00080936  mov r11,r6
ram:00080938  jarl 0x000b9220,lp
ram:0008093c  mov r10,r11
ram:0008093e  ld.w 0x47c[r29],r12
ram:00080942  mov r11,r7
ram:00080944  mov r12,r6
ram:00080946  jarl 0x000b9ed8,lp
ram:0008094a  mov r10,r11
ram:0008094c  mov r11,r7
ram:0008094e  mov r28,r6
ram:00080950  jarl 0x000ba0e0,lp
ram:00080954  mov r10,r11
ram:00080956  cmp r0,r11
ram:00080958  bge 0x00080990
ram:0008095a  ld.w 0x4ac[r29],r11
ram:0008095e  mov r11,r6
ram:00080960  jarl 0x000b9220,lp
ram:00080964  mov r10,r11
ram:00080966  ld.w 0x47c[r29],r12
ram:0008096a  mov r11,r7
ram:0008096c  mov r12,r6
ram:0008096e  jarl 0x000b9ed4,lp
ram:00080972  mov r10,r7
ram:00080974  mov r28,r6
ram:00080976  jarl 0x000ba0e0,lp
ram:0008097a  cmp r0,r10
ram:0008097c  ble 0x00080990
ram:0008097e  mov 0x0,r10
ram:00080980  ld.w 0x47c[r29],r11
ram:00080984  mov r10,r7
ram:00080986  mov r11,r6
ram:00080988  jarl 0x000ba0e0,lp
ram:0008098c  cmp r0,r10
ram:0008098e  bne 0x0008099c
ram:00080990  LAB_ram_00080990: mov 0x3,r15
ram:00080992  st.w r15,0x4b8[r29]
ram:00080996  st.b r0,0x470[r29]
ram:0008099a  br 0x00080a80
ram:0008099c  LAB_ram_0008099c: mov 0x5,r14
ram:0008099e  st.w r14,0x4b8[r29]
ram:000809a2  mov r29,r6
ram:000809a4  mov 0x2,r7
ram:000809a6  jarl 0x0006f81e,lp
ram:000809aa  br 0x00080a80
ram:000809ac  LAB_ram_000809ac: ld.bu 0x557[r29],r10
ram:000809b0  add 0x1,r10
ram:000809b2  zxb r10
ram:000809b4  st.b r10,0x557[r29]
ram:000809b8  mov r10,r13
ram:000809ba  cmp 0x2,r13
ram:000809bc  bnh 0x00080a80
ram:000809be  mov 0x4,r12
ram:000809c0  st.w r12,0x4b8[r29]
ram:000809c4  br 0x00080a80
ram:000809c6  LAB_ram_000809c6: mov r29,r6
ram:000809c8  jarl 0x0008078c,lp
ram:000809cc  cmp r0,r10
ram:000809ce  be 0x00080a32
ram:000809d0  ld.bu 0x470[r29],r10
ram:000809d4  mov r10,r11
ram:000809d6  zxb r11
ram:000809d8  add 0x1,r10
ram:000809da  st.b r10,0x470[r29]
ram:000809de  mov r11,r10
ram:000809e0  shl 0x2,r10
ram:000809e2  movea 0x74,r29,r11
ram:000809e6  mov r10,r28
ram:000809e8  add r11,r28
ram:000809ea  mov r29,r6
ram:000809ec  jarl 0x000804b6,lp
ram:000809f0  st.w r10,0x0[r28]
ram:000809f4  ld.bu 0x470[r29],r11
ram:000809f8  ld.bu 0x4a9[r29],r10
ram:000809fc  cmp r10,r11
ram:000809fe  bc 0x00080a80
ram:00080a00  mov r29,r6
ram:00080a02  jarl 0x00080c1a,lp
ram:00080a06  st.w r10,0x480[r29]
ram:00080a0a  ld.w 0x480[r29],r17
ram:00080a0e  st.w r17,0x47c[r29]
ram:00080a12  mov r29,r6
ram:00080a14  jarl 0x000813b6,lp
ram:00080a18  mov 0x5,r16
ram:00080a1a  st.w r16,0x4b8[r29]
ram:00080a1e  mov r29,r6
ram:00080a20  jarl 0x0007f7b8,lp
ram:00080a24  mov r29,r6
ram:00080a26  mov 0x2,r7
ram:00080a28  jarl 0x0006f81e,lp
ram:00080a2c  st.b r0,0x470[r29]
ram:00080a30  br 0x00080a80
ram:00080a32  LAB_ram_00080a32: ld.bu 0x556[r29],r10
ram:00080a36  add 0x1,r10
ram:00080a38  zxb r10
ram:00080a3a  st.b r10,0x556[r29]
ram:00080a3e  mov r10,r15
ram:00080a40  cmp 0x2,r15
ram:00080a42  bnh 0x00080a80
ram:00080a44  mov 0x4,r14
ram:00080a46  st.w r14,0x4b8[r29]
ram:00080a4a  br 0x00080a80
ram:00080a4c  LAB_ram_00080a4c: mov r29,r6
ram:00080a4e  jarl 0x0008078c,lp
ram:00080a52  cmp r0,r10
ram:00080a54  be 0x00080a80
ram:00080a56  movhi 0x10d,r0,r13
ram:00080a5a  ld.w 0x3fac[r13],r13
ram:00080a5e  st.w r13,0x4bc[r29]
ram:00080a62  mov 0x1,r12
ram:00080a64  st.w r12,0x4b8[r29]
ram:00080a68  br 0x00080a80
ram:00080a6a  LAB_ram_00080a6a: mov 0xf,r6
ram:00080a6c  mov 0x1,r7
ram:00080a6e  jarl 0x0002e1d6,lp
ram:00080a72  ld.w 0x4b8[r29],r7
ram:00080a76  mov 0xd2048,r6
ram:00080a7c  jarl 0x0002e21e,lp
ram:00080a80  LAB_ram_00080a80: mov 0xf,r6
ram:00080a82  mov 0x8,r7
ram:00080a84  jarl 0x0002e1d6,lp
ram:00080a88  ld.w 0x4b8[r29],r11
ram:00080a8c  cmp r0,r11
ram:00080a8e  bne 0x00080a98
ram:00080a90  mov 0xd2038,r10
ram:00080a96  br 0x00080aee
ram:00080a98  LAB_ram_00080a98: ld.w 0x4b8[r29],r10
ram:00080a9c  cmp 0x1,r10
ram:00080a9e  bne 0x00080aa8
ram:00080aa0  mov 0xd2064,r10
ram:00080aa6  br 0x00080aee
ram:00080aa8  LAB_ram_00080aa8: ld.w 0x4b8[r29],r17
ram:00080aac  cmp 0x2,r17
ram:00080aae  bne 0x00080ab8
ram:00080ab0  mov 0xd20ac,r10
ram:00080ab6  br 0x00080aee
ram:00080ab8  LAB_ram_00080ab8: ld.w 0x4b8[r29],r16
ram:00080abc  cmp 0x3,r16
ram:00080abe  bne 0x00080ac8
ram:00080ac0  mov 0xd20d4,r10
ram:00080ac6  br 0x00080aee
ram:00080ac8  LAB_ram_00080ac8: ld.w 0x4b8[r29],r15
ram:00080acc  cmp 0x4,r15
ram:00080ace  bne 0x00080ad8
ram:00080ad0  mov 0xd2078,r10
ram:00080ad6  br 0x00080aee
ram:00080ad8  LAB_ram_00080ad8: ld.w 0x4b8[r29],r14
ram:00080adc  cmp 0x5,r14
ram:00080ade  bne 0x00080ae8
ram:00080ae0  mov 0xd2040,r10
ram:00080ae6  br 0x00080aee
ram:00080ae8  LAB_ram_00080ae8: mov 0xd20fc,r10
ram:00080aee  LAB_ram_00080aee: mov r10,r7
ram:00080af0  mov 0xd2094,r6
ram:00080af6  jarl 0x0002e21e,lp
ram:00080afa  ld.w 0x8[sp],lp
ram:00080afe  ld.w 0x0[sp],r29
ram:00080b02  ld.w 0x4[sp],r28
ram:00080b06  add 0xc,sp
ram:00080b08  jmp [lp]
*/
