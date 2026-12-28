// CRange_CalcDistTimeAveragedRangeConsumption @ ram:00080c94  (442 bytes)

/* Consumption averaging per 0.5 s and per 125 m; pauses during the cold start distance */

void CRange_CalcDistTimeAveragedRangeConsumption(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  iVar1 = CCounterInput_GetDelta(param_1 + 0x4e4);
  *(int *)(param_1 + 0x4c4) = *(int *)(param_1 + 0x4c4) + iVar1;
  iVar1 = CInputSpeed_Get(param_1 + 0x68);
  if (iVar1 == 0) {
    uVar3 = uint_to_float(*(undefined4 *)(param_1 + 0x528));
    iVar1 = float_cmp(*(undefined4 *)(param_1 + 0x47c),uVar3);
    if (0 < iVar1) {
      *(undefined1 *)(param_1 + 0x540) = 1;
      *(undefined4 *)(param_1 + 0x4c8) = 0;
      CCounterInput_Restart(param_1 + 0x4fc);
      log_begin(0xf,8);
      log_printf("CRange:: Cold Start Distance activated!");
    }
  }
  else {
    log_begin(0xf,8);
    uVar3 = CInputSpeed_Get(param_1 + 0x68);
    log_printf("CRange::CalcDistTimeAveragedRangeConsumption Speed = %d",uVar3);
    CRange_SetColdStartDistanceState(param_1);
    if (*(char *)(param_1 + 0x540) == '\0') {
      uVar3 = FuBC_get();
      uVar3 = FuBC_GetInstConsumption(uVar3);
      uVar3 = IC_GetDistAvgConsumption(uVar3);
      uVar3 = CRange_LimitConsumption(param_1,uVar3);
      log_begin(0xf,8);
      uVar4 = float_to_double(uVar3);
      uVar4 = double_mul(0,0x408f4000,(int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
      uVar2 = double_to_uint((int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
      log_printf("CRange::Inst Cons = %d",uVar2);
      uVar3 = CRange_FirstOrder(param_1,uVar3,*(undefined4 *)(param_1 + 0x518),1,
                                *(undefined1 *)(param_1 + 0x51c));
      *(undefined4 *)(param_1 + 0x518) = uVar3;
      if (0x30d3 < *(uint *)(param_1 + 0x4c4)) {
        log_begin(0xf,8);
        log_printf("CRange::m_currentDistance[RANGE_CONSUMP] = %d",*(undefined4 *)(param_1 + 0x4c4))
        ;
        CRange_DistAvgConst(param_1);
        uVar3 = CRange_FirstOrder(param_1,*(undefined4 *)(param_1 + 0x518),
                                  *(undefined4 *)(param_1 + 0x514),*(undefined4 *)(param_1 + 0x4c4),
                                  *(undefined4 *)(param_1 + 0x538));
        *(undefined4 *)(param_1 + 0x514) = uVar3;
        *(undefined4 *)(param_1 + 0x4c4) = 0;
      }
    }
    else {
      *(undefined4 *)(param_1 + 0x4c4) = 0;
    }
  }
  return;
}


/* ---- disassembly ----
ram:00080c94  add -0x10,sp
ram:00080c96  st.w lp,0xc[sp]
ram:00080c9a  st.w r28,0x8[sp]
ram:00080c9e  st.w r29,0x4[sp]
ram:00080ca2  mov r6,r29
ram:00080ca4  movea 0x4cc,r29,r15
ram:00080ca8  addi 0x18,r15,r16
ram:00080cac  mov r16,r6
ram:00080cae  jarl 0x0007a4c8,lp
ram:00080cb2  mov r10,r12
ram:00080cb4  movea 0x4c0,r29,r10
ram:00080cb8  addi 0x4,r10,r11
ram:00080cbc  ld.w 0x0[r11],r10
ram:00080cc0  add r12,r10
ram:00080cc2  st.w r10,0x0[r11]
ram:00080cc6  movea 0x68,r29,r6
ram:00080cca  jarl 0x0007a050,lp
ram:00080cce  cmp r0,r10
ram:00080cd0  bne 0x00080cd6
ram:00080cd2  jr 0x00080df0
ram:00080cd6  LAB_ram_00080cd6: mov 0xf,r6
ram:00080cd8  mov 0x8,r7
ram:00080cda  jarl 0x0002e1d6,lp
ram:00080cde  movea 0x68,r29,r6
ram:00080ce2  jarl 0x0007a050,lp
ram:00080ce6  mov r10,r7
ram:00080ce8  mov 0xd21a0,r6
ram:00080cee  jarl 0x0002e21e,lp
ram:00080cf2  mov r29,r6
ram:00080cf4  jarl 0x00080ece,lp
ram:00080cf8  ld.bu 0x540[r29],r14
ram:00080cfc  cmp r0,r14
ram:00080cfe  bne 0x00080de2
ram:00080d00  jarl 0x00071a1c,lp
ram:00080d04  mov r10,r12
ram:00080d06  mov r12,r6
ram:00080d08  jarl 0x00072fc0,lp
ram:00080d0c  mov r10,r12
ram:00080d0e  mov r12,r6
ram:00080d10  jarl 0x00074554,lp
ram:00080d14  mov r10,r12
ram:00080d16  mov r12,r28
ram:00080d18  mov r29,r6
ram:00080d1a  mov r28,r7
ram:00080d1c  jarl 0x0007f9a2,lp
ram:00080d20  mov r10,r12
ram:00080d22  mov r12,r28
ram:00080d24  mov 0xf,r6
ram:00080d26  mov 0x8,r7
ram:00080d28  jarl 0x0002e1d6,lp
ram:00080d2c  mov r28,r6
ram:00080d2e  jarl 0x000b9118,lp
ram:00080d32  mov r10,r14
ram:00080d34  mov r11,r15
ram:00080d36  mov 0x408f4000,r13
ram:00080d3c  mov 0x0,r12
ram:00080d3e  mov r14,r8
ram:00080d40  mov r15,r9
ram:00080d42  mov r12,r6
ram:00080d44  mov r13,r7
ram:00080d46  jarl 0x000b9712,lp
ram:00080d4a  mov r10,r6
ram:00080d4c  mov r11,r7
ram:00080d4e  jarl 0x000b9388,lp
ram:00080d52  mov r10,r7
ram:00080d54  mov 0xd2230,r6
ram:00080d5a  jarl 0x0002e21e,lp
ram:00080d5e  mov r29,r6
ram:00080d60  mov r28,r7
ram:00080d62  ld.w 0x518[r29],r8
ram:00080d66  ld.bu 0x51c[r29],r13
ram:00080d6a  st.w r13,0x0[sp]
ram:00080d6e  mov 0x1,r9
ram:00080d70  jarl 0x000800e6,lp
ram:00080d74  st.w r10,0x518[r29]
ram:00080d78  movea 0x4c0,r29,r11
ram:00080d7c  addi 0x4,r11,r12
ram:00080d80  ld.w 0x0[r12],r10
ram:00080d84  addi -0x30d4,r10,r0
ram:00080d88  bnc 0x00080e3c
ram:00080d8a  mov 0xf,r6
ram:00080d8c  mov 0x8,r7
ram:00080d8e  jarl 0x0002e1d6,lp
ram:00080d92  movea 0x4c0,r29,r15
ram:00080d96  addi 0x4,r15,r16
ram:00080d9a  ld.w 0x0[r16],r7
ram:00080d9e  mov 0xd2200,r6
ram:00080da4  jarl 0x0002e21e,lp
ram:00080da8  mov r29,r6
ram:00080daa  jarl 0x00080f58,lp
ram:00080dae  mov r29,r6
ram:00080db0  ld.w 0x518[r29],r7
ram:00080db4  ld.w 0x514[r29],r8
ram:00080db8  movea 0x4c0,r29,r13
ram:00080dbc  addi 0x4,r13,r14
ram:00080dc0  ld.w 0x0[r14],r9
ram:00080dc4  ld.w 0x538[r29],r12
ram:00080dc8  st.w r12,0x0[sp]
ram:00080dcc  jarl 0x000800e6,lp
ram:00080dd0  st.w r10,0x514[r29]
ram:00080dd4  movea 0x4c0,r29,r10
ram:00080dd8  addi 0x4,r10,r11
ram:00080ddc  st.w r0,0x0[r11]
ram:00080de0  br 0x00080e3c
ram:00080de2  LAB_ram_00080de2: movea 0x4c0,r29,r15
ram:00080de6  addi 0x4,r15,r16
ram:00080dea  st.w r0,0x0[r16]
ram:00080dee  br 0x00080e3c
ram:00080df0  LAB_ram_00080df0: ld.w 0x528[r29],r11
ram:00080df4  mov r11,r6
ram:00080df6  jarl 0x000b9220,lp
ram:00080dfa  ld.w 0x47c[r29],r11
ram:00080dfe  mov r10,r7
ram:00080e00  mov r11,r6
ram:00080e02  jarl 0x000ba0e0,lp
ram:00080e06  cmp r0,r10
ram:00080e08  ble 0x00080e3c
ram:00080e0a  mov 0x1,r14
ram:00080e0c  st.b r14,0x540[r29]
ram:00080e10  movea 0x4c0,r29,r12
ram:00080e14  addi 0x8,r12,r13
ram:00080e18  st.w r0,0x0[r13]
ram:00080e1c  movea 0x4cc,r29,r10
ram:00080e20  addi 0x30,r10,r11
ram:00080e24  mov r11,r6
ram:00080e26  jarl 0x0007a5b8,lp
ram:00080e2a  mov 0xf,r6
ram:00080e2c  mov 0x8,r7
ram:00080e2e  jarl 0x0002e1d6,lp
ram:00080e32  mov 0xd21d8,r6
ram:00080e38  jarl 0x0002e21e,lp
ram:00080e3c  LAB_ram_00080e3c: ld.w 0xc[sp],lp
ram:00080e40  ld.w 0x4[sp],r29
ram:00080e44  ld.w 0x8[sp],r28
ram:00080e48  addi 0x10,sp,sp
ram:00080e4c  jmp [lp]
*/
