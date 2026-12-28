// FUN_ram_00082588 @ ram:00082588  (442 bytes)

void FUN_ram_00082588(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  iVar1 = FUN_ram_0007bd7e(param_1 + 0x4e4);
  *(int *)(param_1 + 0x4c4) = *(int *)(param_1 + 0x4c4) + iVar1;
  iVar1 = FUN_ram_0007b906(param_1 + 0x68);
  if (iVar1 == 0) {
    uVar3 = FUN_ram_000be9d0(*(undefined4 *)(param_1 + 0x528));
    iVar1 = FUN_ram_000bf890(*(undefined4 *)(param_1 + 0x47c),uVar3);
    if (0 < iVar1) {
      *(undefined1 *)(param_1 + 0x540) = 1;
      *(undefined4 *)(param_1 + 0x4c8) = 0;
      FUN_ram_0007be6e(param_1 + 0x4fc);
      FUN_ram_0002ed1a(0xf,8);
      log_printf("CRange:: Cold Start Distance activated!");
    }
  }
  else {
    FUN_ram_0002ed1a(0xf,8);
    uVar3 = FUN_ram_0007b906(param_1 + 0x68);
    log_printf("CRange::CalcDistTimeAveragedRangeConsumption Speed = %d",uVar3);
    FUN_ram_000827c2(param_1);
    if (*(char *)(param_1 + 0x540) == '\0') {
      uVar3 = FUN_ram_000732d2();
      uVar3 = FUN_ram_00074876(uVar3);
      uVar3 = FUN_ram_00075e0a(uVar3);
      uVar3 = FUN_ram_00081296(param_1,uVar3);
      FUN_ram_0002ed1a(0xf,8);
      uVar4 = FUN_ram_000be8c8(uVar3);
      uVar4 = FUN_ram_000beec2(0,0x408f4000,(int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
      uVar2 = FUN_ram_000beb38((int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
      log_printf("CRange::Inst Cons = %d",uVar2);
      uVar3 = FUN_ram_000819da(param_1,uVar3,*(undefined4 *)(param_1 + 0x518),1,
                               *(undefined1 *)(param_1 + 0x51c));
      *(undefined4 *)(param_1 + 0x518) = uVar3;
      if (0x30d3 < *(uint *)(param_1 + 0x4c4)) {
        FUN_ram_0002ed1a(0xf,8);
        log_printf("CRange::m_currentDistance[RANGE_CONSUMP] = %d",*(undefined4 *)(param_1 + 0x4c4))
        ;
        FUN_ram_0008284c(param_1);
        uVar3 = FUN_ram_000819da(param_1,*(undefined4 *)(param_1 + 0x518),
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
ram:00082588  add -0x10,sp
ram:0008258a  st.w lp,0xc[sp]
ram:0008258e  st.w r28,0x8[sp]
ram:00082592  st.w r29,0x4[sp]
ram:00082596  mov r6,r29
ram:00082598  movea 0x4cc,r29,r15
ram:0008259c  addi 0x18,r15,r16
ram:000825a0  mov r16,r6
ram:000825a2  jarl 0x0007bd7e,lp
ram:000825a6  mov r10,r12
ram:000825a8  movea 0x4c0,r29,r10
ram:000825ac  addi 0x4,r10,r11
ram:000825b0  ld.w 0x0[r11],r10
ram:000825b4  add r12,r10
ram:000825b6  st.w r10,0x0[r11]
ram:000825ba  movea 0x68,r29,r6
ram:000825be  jarl 0x0007b906,lp
ram:000825c2  cmp r0,r10
ram:000825c4  bne 0x000825ca
ram:000825c6  jr 0x000826e4
ram:000825ca  LAB_ram_000825ca: mov 0xf,r6
ram:000825cc  mov 0x8,r7
ram:000825ce  jarl 0x0002ed1a,lp
ram:000825d2  movea 0x68,r29,r6
ram:000825d6  jarl 0x0007b906,lp
ram:000825da  mov r10,r7
ram:000825dc  mov 0xd680c,r6
ram:000825e2  jarl 0x0002ed62,lp
ram:000825e6  mov r29,r6
ram:000825e8  jarl 0x000827c2,lp
ram:000825ec  ld.bu 0x540[r29],r14
ram:000825f0  cmp r0,r14
ram:000825f2  bne 0x000826d6
ram:000825f4  jarl 0x000732d2,lp
ram:000825f8  mov r10,r12
ram:000825fa  mov r12,r6
ram:000825fc  jarl 0x00074876,lp
ram:00082600  mov r10,r12
ram:00082602  mov r12,r6
ram:00082604  jarl 0x00075e0a,lp
ram:00082608  mov r10,r12
ram:0008260a  mov r12,r28
ram:0008260c  mov r29,r6
ram:0008260e  mov r28,r7
ram:00082610  jarl 0x00081296,lp
ram:00082614  mov r10,r12
ram:00082616  mov r12,r28
ram:00082618  mov 0xf,r6
ram:0008261a  mov 0x8,r7
ram:0008261c  jarl 0x0002ed1a,lp
ram:00082620  mov r28,r6
ram:00082622  jarl 0x000be8c8,lp
ram:00082626  mov r10,r14
ram:00082628  mov r11,r15
ram:0008262a  mov 0x408f4000,r13
ram:00082630  mov 0x0,r12
ram:00082632  mov r14,r8
ram:00082634  mov r15,r9
ram:00082636  mov r12,r6
ram:00082638  mov r13,r7
ram:0008263a  jarl 0x000beec2,lp
ram:0008263e  mov r10,r6
ram:00082640  mov r11,r7
ram:00082642  jarl 0x000beb38,lp
ram:00082646  mov r10,r7
ram:00082648  mov 0xd689c,r6
ram:0008264e  jarl 0x0002ed62,lp
ram:00082652  mov r29,r6
ram:00082654  mov r28,r7
ram:00082656  ld.w 0x518[r29],r8
ram:0008265a  ld.bu 0x51c[r29],r13
ram:0008265e  st.w r13,0x0[sp]
ram:00082662  mov 0x1,r9
ram:00082664  jarl 0x000819da,lp
ram:00082668  st.w r10,0x518[r29]
ram:0008266c  movea 0x4c0,r29,r11
ram:00082670  addi 0x4,r11,r12
ram:00082674  ld.w 0x0[r12],r10
ram:00082678  addi -0x30d4,r10,r0
ram:0008267c  bnc 0x00082730
ram:0008267e  mov 0xf,r6
ram:00082680  mov 0x8,r7
ram:00082682  jarl 0x0002ed1a,lp
ram:00082686  movea 0x4c0,r29,r15
ram:0008268a  addi 0x4,r15,r16
ram:0008268e  ld.w 0x0[r16],r7
ram:00082692  mov 0xd686c,r6
ram:00082698  jarl 0x0002ed62,lp
ram:0008269c  mov r29,r6
ram:0008269e  jarl 0x0008284c,lp
ram:000826a2  mov r29,r6
ram:000826a4  ld.w 0x518[r29],r7
ram:000826a8  ld.w 0x514[r29],r8
ram:000826ac  movea 0x4c0,r29,r13
ram:000826b0  addi 0x4,r13,r14
ram:000826b4  ld.w 0x0[r14],r9
ram:000826b8  ld.w 0x538[r29],r12
ram:000826bc  st.w r12,0x0[sp]
ram:000826c0  jarl 0x000819da,lp
ram:000826c4  st.w r10,0x514[r29]
ram:000826c8  movea 0x4c0,r29,r10
ram:000826cc  addi 0x4,r10,r11
ram:000826d0  st.w r0,0x0[r11]
ram:000826d4  br 0x00082730
ram:000826d6  LAB_ram_000826d6: movea 0x4c0,r29,r15
ram:000826da  addi 0x4,r15,r16
ram:000826de  st.w r0,0x0[r16]
ram:000826e2  br 0x00082730
ram:000826e4  LAB_ram_000826e4: ld.w 0x528[r29],r11
ram:000826e8  mov r11,r6
ram:000826ea  jarl 0x000be9d0,lp
ram:000826ee  ld.w 0x47c[r29],r11
ram:000826f2  mov r10,r7
ram:000826f4  mov r11,r6
ram:000826f6  jarl 0x000bf890,lp
ram:000826fa  cmp r0,r10
ram:000826fc  ble 0x00082730
ram:000826fe  mov 0x1,r14
ram:00082700  st.b r14,0x540[r29]
ram:00082704  movea 0x4c0,r29,r12
ram:00082708  addi 0x8,r12,r13
ram:0008270c  st.w r0,0x0[r13]
ram:00082710  movea 0x4cc,r29,r10
ram:00082714  addi 0x30,r10,r11
ram:00082718  mov r11,r6
ram:0008271a  jarl 0x0007be6e,lp
ram:0008271e  mov 0xf,r6
ram:00082720  mov 0x8,r7
ram:00082722  jarl 0x0002ed1a,lp
ram:00082726  mov 0xd6844,r6
ram:0008272c  jarl 0x0002ed62,lp
ram:00082730  LAB_ram_00082730: ld.w 0xc[sp],lp
ram:00082734  ld.w 0x4[sp],r29
ram:00082738  ld.w 0x8[sp],r28
ram:0008273c  addi 0x10,sp,sp
ram:00082740  jmp [lp]
*/
