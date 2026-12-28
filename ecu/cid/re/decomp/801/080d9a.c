// CRange_AutoRefillRecognition @ ram:00080d9a  (762 bytes)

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
          *(uint *)(param_1 + 0x4bc) = DAT_ram_010d48d4;
          *(undefined4 *)(param_1 + 0x4b8) = 1;
        }
      }
      else if (*(int *)(param_1 + 0x4bc) + 1000U <= DAT_ram_010d48d4) {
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
              goto LAB_ram_0008100a;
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
        *(uint *)(param_1 + 0x4bc) = DAT_ram_010d48d4;
        *(undefined4 *)(param_1 + 0x4b8) = 1;
      }
    }
    else {
      log_begin(0xf,1);
      log_printf("Unknown AutoRefillState: %d",*(undefined4 *)(param_1 + 0x4b8));
    }
  }
LAB_ram_0008100a:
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
ram:00080d9a  add -0xc,sp
ram:00080d9c  st.w lp,0x8[sp]
ram:00080da0  st.w r28,0x4[sp]
ram:00080da4  st.w r29,0x0[sp]
ram:00080da8  mov r6,r29
ram:00080daa  mov r29,r6
ram:00080dac  jarl 0x0006f716,lp
ram:00080db0  cmp 0x1,r10
ram:00080db2  bne 0x00080dca
ram:00080db4  mov 0x1,r17
ram:00080db6  st.w r17,0x4b4[r29]
ram:00080dba  st.w r0,0x4b8[r29]
ram:00080dbe  st.b r0,0x557[r29]
ram:00080dc2  st.b r0,0x556[r29]
ram:00080dc6  jr 0x0008100a
ram:00080dca  LAB_ram_00080dca: ld.w 0x4b8[r29],r10
ram:00080dce  cmp 0x2,r10
ram:00080dd0  bnc 0x00080dd8
ram:00080dd2  cmp 0x1,r10
ram:00080dd4  bnc 0x00080e14
ram:00080dd6  br 0x00080dee
ram:00080dd8  LAB_ram_00080dd8: cmp 0x3,r10
ram:00080dda  bc 0x00080e74
ram:00080ddc  bne 0x00080de2
ram:00080dde  jr 0x00080f50
ram:00080de2  LAB_ram_00080de2: cmp 0x4,r10
ram:00080de4  bne 0x00080dea
ram:00080de6  jr 0x00080fd6
ram:00080dea  LAB_ram_00080dea: jr 0x00080ff4
ram:00080dee  LAB_ram_00080dee: ld.w 0x4b4[r29],r16
ram:00080df2  cmp 0x1,r16
ram:00080df4  be 0x00080dfa
ram:00080df6  jr 0x0008100a
ram:00080dfa  LAB_ram_00080dfa: st.w r0,0x4b4[r29]
ram:00080dfe  movhi 0x10d,r0,r15
ram:00080e02  ld.w 0x48d4[r15],r15
ram:00080e06  st.w r15,0x4bc[r29]
ram:00080e0a  mov 0x1,r14
ram:00080e0c  st.w r14,0x4b8[r29]
ram:00080e10  jr 0x0008100a
ram:00080e14  LAB_ram_00080e14: ld.w 0x4bc[r29],r13
ram:00080e18  addi 0x3e8,r13,r13
ram:00080e1c  movhi 0x10d,r0,r12
ram:00080e20  ld.w 0x48d4[r12],r12
ram:00080e24  cmp r12,r13
ram:00080e26  bnh 0x00080e2c
ram:00080e28  jr 0x0008100a
ram:00080e2c  LAB_ram_00080e2c: mov r29,r6
ram:00080e2e  jarl 0x00080736,lp
ram:00080e32  cmp r0,r10
ram:00080e34  be 0x00080e42
ram:00080e36  mov 0x3,r11
ram:00080e38  st.w r11,0x4b8[r29]
ram:00080e3c  st.b r0,0x470[r29]
ram:00080e40  br 0x00080e4c
ram:00080e42  LAB_ram_00080e42: mov 0x2,r10
ram:00080e44  st.w r10,0x4b8[r29]
ram:00080e48  st.b r0,0x470[r29]
ram:00080e4c  LAB_ram_00080e4c: ld.bu 0x470[r29],r10
ram:00080e50  mov r10,r11
ram:00080e52  zxb r11
ram:00080e54  add 0x1,r10
ram:00080e56  st.b r10,0x470[r29]
ram:00080e5a  mov r11,r10
ram:00080e5c  shl 0x2,r10
ram:00080e5e  movea 0x74,r29,r11
ram:00080e62  mov r10,r28
ram:00080e64  add r11,r28
ram:00080e66  mov r29,r6
ram:00080e68  jarl 0x00080a40,lp
ram:00080e6c  st.w r10,0x0[r28]
ram:00080e70  jr 0x0008100a
ram:00080e74  LAB_ram_00080e74: mov r29,r6
ram:00080e76  jarl 0x00080d16,lp
ram:00080e7a  cmp r0,r10
ram:00080e7c  be 0x00080f36
ram:00080e7e  ld.bu 0x470[r29],r10
ram:00080e82  mov r10,r11
ram:00080e84  zxb r11
ram:00080e86  add 0x1,r10
ram:00080e88  st.b r10,0x470[r29]
ram:00080e8c  mov r11,r10
ram:00080e8e  shl 0x2,r10
ram:00080e90  movea 0x74,r29,r11
ram:00080e94  mov r10,r28
ram:00080e96  add r11,r28
ram:00080e98  mov r29,r6
ram:00080e9a  jarl 0x00080a40,lp
ram:00080e9e  st.w r10,0x0[r28]
ram:00080ea2  ld.bu 0x470[r29],r17
ram:00080ea6  ld.bu 0x4a8[r29],r16
ram:00080eaa  cmp r16,r17
ram:00080eac  bnc 0x00080eb2
ram:00080eae  jr 0x0008100a
ram:00080eb2  LAB_ram_00080eb2: mov r29,r6
ram:00080eb4  jarl 0x000811a4,lp
ram:00080eb8  mov r10,r11
ram:00080eba  mov r11,r28
ram:00080ebc  ld.w 0x4ac[r29],r11
ram:00080ec0  mov r11,r6
ram:00080ec2  jarl 0x000ba0d0,lp
ram:00080ec6  mov r10,r11
ram:00080ec8  ld.w 0x47c[r29],r12
ram:00080ecc  mov r11,r7
ram:00080ece  mov r12,r6
ram:00080ed0  jarl 0x000bad88,lp
ram:00080ed4  mov r10,r11
ram:00080ed6  mov r11,r7
ram:00080ed8  mov r28,r6
ram:00080eda  jarl 0x000baf90,lp
ram:00080ede  mov r10,r11
ram:00080ee0  cmp r0,r11
ram:00080ee2  bge 0x00080f1a
ram:00080ee4  ld.w 0x4ac[r29],r11
ram:00080ee8  mov r11,r6
ram:00080eea  jarl 0x000ba0d0,lp
ram:00080eee  mov r10,r11
ram:00080ef0  ld.w 0x47c[r29],r12
ram:00080ef4  mov r11,r7
ram:00080ef6  mov r12,r6
ram:00080ef8  jarl 0x000bad84,lp
ram:00080efc  mov r10,r7
ram:00080efe  mov r28,r6
ram:00080f00  jarl 0x000baf90,lp
ram:00080f04  cmp r0,r10
ram:00080f06  ble 0x00080f1a
ram:00080f08  mov 0x0,r10
ram:00080f0a  ld.w 0x47c[r29],r11
ram:00080f0e  mov r10,r7
ram:00080f10  mov r11,r6
ram:00080f12  jarl 0x000baf90,lp
ram:00080f16  cmp r0,r10
ram:00080f18  bne 0x00080f26
ram:00080f1a  LAB_ram_00080f1a: mov 0x3,r15
ram:00080f1c  st.w r15,0x4b8[r29]
ram:00080f20  st.b r0,0x470[r29]
ram:00080f24  br 0x0008100a
ram:00080f26  LAB_ram_00080f26: mov 0x5,r14
ram:00080f28  st.w r14,0x4b8[r29]
ram:00080f2c  mov r29,r6
ram:00080f2e  mov 0x2,r7
ram:00080f30  jarl 0x0006f9c2,lp
ram:00080f34  br 0x0008100a
ram:00080f36  LAB_ram_00080f36: ld.bu 0x557[r29],r10
ram:00080f3a  add 0x1,r10
ram:00080f3c  zxb r10
ram:00080f3e  st.b r10,0x557[r29]
ram:00080f42  mov r10,r13
ram:00080f44  cmp 0x2,r13
ram:00080f46  bnh 0x0008100a
ram:00080f48  mov 0x4,r12
ram:00080f4a  st.w r12,0x4b8[r29]
ram:00080f4e  br 0x0008100a
ram:00080f50  LAB_ram_00080f50: mov r29,r6
ram:00080f52  jarl 0x00080d16,lp
ram:00080f56  cmp r0,r10
ram:00080f58  be 0x00080fbc
ram:00080f5a  ld.bu 0x470[r29],r10
ram:00080f5e  mov r10,r11
ram:00080f60  zxb r11
ram:00080f62  add 0x1,r10
ram:00080f64  st.b r10,0x470[r29]
ram:00080f68  mov r11,r10
ram:00080f6a  shl 0x2,r10
ram:00080f6c  movea 0x74,r29,r11
ram:00080f70  mov r10,r28
ram:00080f72  add r11,r28
ram:00080f74  mov r29,r6
ram:00080f76  jarl 0x00080a40,lp
ram:00080f7a  st.w r10,0x0[r28]
ram:00080f7e  ld.bu 0x470[r29],r11
ram:00080f82  ld.bu 0x4a9[r29],r10
ram:00080f86  cmp r10,r11
ram:00080f88  bc 0x0008100a
ram:00080f8a  mov r29,r6
ram:00080f8c  jarl 0x000811a4,lp
ram:00080f90  st.w r10,0x480[r29]
ram:00080f94  ld.w 0x480[r29],r17
ram:00080f98  st.w r17,0x47c[r29]
ram:00080f9c  mov r29,r6
ram:00080f9e  jarl 0x00081940,lp
ram:00080fa2  mov 0x5,r16
ram:00080fa4  st.w r16,0x4b8[r29]
ram:00080fa8  mov r29,r6
ram:00080faa  jarl 0x0007fd42,lp
ram:00080fae  mov r29,r6
ram:00080fb0  mov 0x2,r7
ram:00080fb2  jarl 0x0006f9c2,lp
ram:00080fb6  st.b r0,0x470[r29]
ram:00080fba  br 0x0008100a
ram:00080fbc  LAB_ram_00080fbc: ld.bu 0x556[r29],r10
ram:00080fc0  add 0x1,r10
ram:00080fc2  zxb r10
ram:00080fc4  st.b r10,0x556[r29]
ram:00080fc8  mov r10,r15
ram:00080fca  cmp 0x2,r15
ram:00080fcc  bnh 0x0008100a
ram:00080fce  mov 0x4,r14
ram:00080fd0  st.w r14,0x4b8[r29]
ram:00080fd4  br 0x0008100a
ram:00080fd6  LAB_ram_00080fd6: mov r29,r6
ram:00080fd8  jarl 0x00080d16,lp
ram:00080fdc  cmp r0,r10
ram:00080fde  be 0x0008100a
ram:00080fe0  movhi 0x10d,r0,r13
ram:00080fe4  ld.w 0x48d4[r13],r13
ram:00080fe8  st.w r13,0x4bc[r29]
ram:00080fec  mov 0x1,r12
ram:00080fee  st.w r12,0x4b8[r29]
ram:00080ff2  br 0x0008100a
ram:00080ff4  LAB_ram_00080ff4: mov 0xf,r6
ram:00080ff6  mov 0x1,r7
ram:00080ff8  jarl 0x0002e1e8,lp
ram:00080ffc  ld.w 0x4b8[r29],r7
ram:00081000  mov 0xd309c,r6
ram:00081006  jarl 0x0002e230,lp
ram:0008100a  LAB_ram_0008100a: mov 0xf,r6
ram:0008100c  mov 0x8,r7
ram:0008100e  jarl 0x0002e1e8,lp
ram:00081012  ld.w 0x4b8[r29],r11
ram:00081016  cmp r0,r11
ram:00081018  bne 0x00081022
ram:0008101a  mov 0xd308c,r10
ram:00081020  br 0x00081078
ram:00081022  LAB_ram_00081022: ld.w 0x4b8[r29],r10
ram:00081026  cmp 0x1,r10
ram:00081028  bne 0x00081032
ram:0008102a  mov 0xd30b8,r10
ram:00081030  br 0x00081078
ram:00081032  LAB_ram_00081032: ld.w 0x4b8[r29],r17
ram:00081036  cmp 0x2,r17
ram:00081038  bne 0x00081042
ram:0008103a  mov 0xd3100,r10
ram:00081040  br 0x00081078
ram:00081042  LAB_ram_00081042: ld.w 0x4b8[r29],r16
ram:00081046  cmp 0x3,r16
ram:00081048  bne 0x00081052
ram:0008104a  mov 0xd3128,r10
ram:00081050  br 0x00081078
ram:00081052  LAB_ram_00081052: ld.w 0x4b8[r29],r15
ram:00081056  cmp 0x4,r15
ram:00081058  bne 0x00081062
ram:0008105a  mov 0xd30cc,r10
ram:00081060  br 0x00081078
ram:00081062  LAB_ram_00081062: ld.w 0x4b8[r29],r14
ram:00081066  cmp 0x5,r14
ram:00081068  bne 0x00081072
ram:0008106a  mov 0xd3094,r10
ram:00081070  br 0x00081078
ram:00081072  LAB_ram_00081072: mov 0xd3150,r10
ram:00081078  LAB_ram_00081078: mov r10,r7
ram:0008107a  mov 0xd30e8,r6
ram:00081080  jarl 0x0002e230,lp
ram:00081084  ld.w 0x8[sp],lp
ram:00081088  ld.w 0x0[sp],r29
ram:0008108c  ld.w 0x4[sp],r28
ram:00081090  add 0xc,sp
ram:00081092  jmp [lp]
*/
