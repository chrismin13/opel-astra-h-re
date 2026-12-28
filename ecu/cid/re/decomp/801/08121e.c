// CRange_CalcDistTimeAveragedRangeConsumption @ ram:0008121e  (442 bytes)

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
ram:0008121e  add -0x10,sp
ram:00081220  st.w lp,0xc[sp]
ram:00081224  st.w r28,0x8[sp]
ram:00081228  st.w r29,0x4[sp]
ram:0008122c  mov r6,r29
ram:0008122e  movea 0x4cc,r29,r15
ram:00081232  addi 0x18,r15,r16
ram:00081236  mov r16,r6
ram:00081238  jarl 0x0007aa52,lp
ram:0008123c  mov r10,r12
ram:0008123e  movea 0x4c0,r29,r10
ram:00081242  addi 0x4,r10,r11
ram:00081246  ld.w 0x0[r11],r10
ram:0008124a  add r12,r10
ram:0008124c  st.w r10,0x0[r11]
ram:00081250  movea 0x68,r29,r6
ram:00081254  jarl 0x0007a5da,lp
ram:00081258  cmp r0,r10
ram:0008125a  bne 0x00081260
ram:0008125c  jr 0x0008137a
ram:00081260  LAB_ram_00081260: mov 0xf,r6
ram:00081262  mov 0x8,r7
ram:00081264  jarl 0x0002e1e8,lp
ram:00081268  movea 0x68,r29,r6
ram:0008126c  jarl 0x0007a5da,lp
ram:00081270  mov r10,r7
ram:00081272  mov 0xd31f4,r6
ram:00081278  jarl 0x0002e230,lp
ram:0008127c  mov r29,r6
ram:0008127e  jarl 0x00081458,lp
ram:00081282  ld.bu 0x540[r29],r14
ram:00081286  cmp r0,r14
ram:00081288  bne 0x0008136c
ram:0008128a  jarl 0x00071dc2,lp
ram:0008128e  mov r10,r12
ram:00081290  mov r12,r6
ram:00081292  jarl 0x00073420,lp
ram:00081296  mov r10,r12
ram:00081298  mov r12,r6
ram:0008129a  jarl 0x00074ade,lp
ram:0008129e  mov r10,r12
ram:000812a0  mov r12,r28
ram:000812a2  mov r29,r6
ram:000812a4  mov r28,r7
ram:000812a6  jarl 0x0007ff2c,lp
ram:000812aa  mov r10,r12
ram:000812ac  mov r12,r28
ram:000812ae  mov 0xf,r6
ram:000812b0  mov 0x8,r7
ram:000812b2  jarl 0x0002e1e8,lp
ram:000812b6  mov r28,r6
ram:000812b8  jarl 0x000b9fc8,lp
ram:000812bc  mov r10,r14
ram:000812be  mov r11,r15
ram:000812c0  mov 0x408f4000,r13
ram:000812c6  mov 0x0,r12
ram:000812c8  mov r14,r8
ram:000812ca  mov r15,r9
ram:000812cc  mov r12,r6
ram:000812ce  mov r13,r7
ram:000812d0  jarl 0x000ba5c2,lp
ram:000812d4  mov r10,r6
ram:000812d6  mov r11,r7
ram:000812d8  jarl 0x000ba238,lp
ram:000812dc  mov r10,r7
ram:000812de  mov 0xd3284,r6
ram:000812e4  jarl 0x0002e230,lp
ram:000812e8  mov r29,r6
ram:000812ea  mov r28,r7
ram:000812ec  ld.w 0x518[r29],r8
ram:000812f0  ld.bu 0x51c[r29],r13
ram:000812f4  st.w r13,0x0[sp]
ram:000812f8  mov 0x1,r9
ram:000812fa  jarl 0x00080670,lp
ram:000812fe  st.w r10,0x518[r29]
ram:00081302  movea 0x4c0,r29,r11
ram:00081306  addi 0x4,r11,r12
ram:0008130a  ld.w 0x0[r12],r10
ram:0008130e  addi -0x30d4,r10,r0
ram:00081312  bnc 0x000813c6
ram:00081314  mov 0xf,r6
ram:00081316  mov 0x8,r7
ram:00081318  jarl 0x0002e1e8,lp
ram:0008131c  movea 0x4c0,r29,r15
ram:00081320  addi 0x4,r15,r16
ram:00081324  ld.w 0x0[r16],r7
ram:00081328  mov 0xd3254,r6
ram:0008132e  jarl 0x0002e230,lp
ram:00081332  mov r29,r6
ram:00081334  jarl 0x000814e2,lp
ram:00081338  mov r29,r6
ram:0008133a  ld.w 0x518[r29],r7
ram:0008133e  ld.w 0x514[r29],r8
ram:00081342  movea 0x4c0,r29,r13
ram:00081346  addi 0x4,r13,r14
ram:0008134a  ld.w 0x0[r14],r9
ram:0008134e  ld.w 0x538[r29],r12
ram:00081352  st.w r12,0x0[sp]
ram:00081356  jarl 0x00080670,lp
ram:0008135a  st.w r10,0x514[r29]
ram:0008135e  movea 0x4c0,r29,r10
ram:00081362  addi 0x4,r10,r11
ram:00081366  st.w r0,0x0[r11]
ram:0008136a  br 0x000813c6
ram:0008136c  LAB_ram_0008136c: movea 0x4c0,r29,r15
ram:00081370  addi 0x4,r15,r16
ram:00081374  st.w r0,0x0[r16]
ram:00081378  br 0x000813c6
ram:0008137a  LAB_ram_0008137a: ld.w 0x528[r29],r11
ram:0008137e  mov r11,r6
ram:00081380  jarl 0x000ba0d0,lp
ram:00081384  ld.w 0x47c[r29],r11
ram:00081388  mov r10,r7
ram:0008138a  mov r11,r6
ram:0008138c  jarl 0x000baf90,lp
ram:00081390  cmp r0,r10
ram:00081392  ble 0x000813c6
ram:00081394  mov 0x1,r14
ram:00081396  st.b r14,0x540[r29]
ram:0008139a  movea 0x4c0,r29,r12
ram:0008139e  addi 0x8,r12,r13
ram:000813a2  st.w r0,0x0[r13]
ram:000813a6  movea 0x4cc,r29,r10
ram:000813aa  addi 0x30,r10,r11
ram:000813ae  mov r11,r6
ram:000813b0  jarl 0x0007ab42,lp
ram:000813b4  mov 0xf,r6
ram:000813b6  mov 0x8,r7
ram:000813b8  jarl 0x0002e1e8,lp
ram:000813bc  mov 0xd322c,r6
ram:000813c2  jarl 0x0002e230,lp
ram:000813c6  LAB_ram_000813c6: ld.w 0xc[sp],lp
ram:000813ca  ld.w 0x4[sp],r29
ram:000813ce  ld.w 0x8[sp],r28
ram:000813d2  addi 0x10,sp,sp
ram:000813d6  jmp [lp]
*/
