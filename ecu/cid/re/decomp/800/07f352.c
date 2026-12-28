// CRange_CalculateFunction @ ram:0007f352  (220 bytes)

/* One step per 500 ms: tank, consumption, range, warnings */

void CRange_CalculateFunction(int param_1)

{
  int iVar1;
  int iVar2;
  
  log_begin(0xf,0x20);
  log_printf("CRange::CalculateFunction()+++\n");
  iVar1 = CBcFunction_GetIgnition(param_1);
  if (iVar1 == 0) {
    iVar1 = CRange_TankInputsOk(param_1);
    if (iVar1 != 0) {
      CRange_RFC(param_1);
    }
    iVar2 = CRange_ConsumptionInputsOk(param_1);
    if (iVar2 != 0) {
      CRange_CalcDistTimeAveragedRangeConsumption(param_1);
    }
    if (((iVar1 != 0) && (iVar2 != 0)) && (*(int *)(param_1 + 0x30) == 2)) {
      CRange_calc_range(param_1);
      CRange_UpdateRangeWarnings(param_1);
    }
  }
  else {
    iVar1 = (**(code **)(*(int *)(param_1 + 100) + 0x74))
                      (*(short *)(*(int *)(param_1 + 100) + 0x70) + param_1);
    if ((iVar1 != 0) || (iVar1 = CBcFunction_GetIgnition(param_1), iVar1 == 1)) {
      CRange_StartInit(param_1);
    }
  }
  log_begin(0xf,0x20);
  log_printf("CRange::CalculateFunction()---\n");
  return;
}


/* ---- disassembly ----
ram:0007f352  add -0x10,sp
ram:0007f354  st.w lp,0xc[sp]
ram:0007f358  st.w r27,0x8[sp]
ram:0007f35c  st.w r28,0x4[sp]
ram:0007f360  st.w r29,0x0[sp]
ram:0007f364  mov r6,r29
ram:0007f366  mov 0xf,r6
ram:0007f368  movea 0x20,r0,r7
ram:0007f36c  jarl 0x0002e1d6,lp
ram:0007f370  mov 0xd1938,r6
ram:0007f376  jarl 0x0002e21e,lp
ram:0007f37a  mov 0x1,r28
ram:0007f37c  mov 0x1,r27
ram:0007f37e  mov r29,r6
ram:0007f380  jarl 0x0006f572,lp
ram:0007f384  cmp r0,r10
ram:0007f386  bne 0x0007f3d2
ram:0007f388  mov r29,r6
ram:0007f38a  jarl 0x0008078c,lp
ram:0007f38e  cmp r0,r10
ram:0007f390  be 0x0007f39a
ram:0007f392  mov r29,r6
ram:0007f394  jarl 0x00080210,lp
ram:0007f398  br 0x0007f39c
ram:0007f39a  LAB_ram_0007f39a: mov 0x0,r28
ram:0007f39c  LAB_ram_0007f39c: mov r29,r6
ram:0007f39e  jarl 0x00080e4e,lp
ram:0007f3a2  cmp r0,r10
ram:0007f3a4  be 0x0007f3ae
ram:0007f3a6  mov r29,r6
ram:0007f3a8  jarl 0x00080c94,lp
ram:0007f3ac  br 0x0007f3b0
ram:0007f3ae  LAB_ram_0007f3ae: mov 0x0,r27
ram:0007f3b0  LAB_ram_0007f3b0: mov r28,r17
ram:0007f3b2  cmp r0,r17
ram:0007f3b4  be 0x0007f404
ram:0007f3b6  mov r27,r16
ram:0007f3b8  cmp r0,r16
ram:0007f3ba  be 0x0007f404
ram:0007f3bc  ld.w 0x30[r29],r15
ram:0007f3c0  cmp 0x2,r15
ram:0007f3c2  bne 0x0007f404
ram:0007f3c4  mov r29,r6
ram:0007f3c6  jarl 0x0007f7b8,lp
ram:0007f3ca  mov r29,r6
ram:0007f3cc  jarl 0x00081198,lp
ram:0007f3d0  br 0x0007f404
ram:0007f3d2  LAB_ram_0007f3d2: ld.w 0x64[r29],r10
ram:0007f3d6  addi 0x70,r10,r10
ram:0007f3da  ld.h 0x0[r10],r13
ram:0007f3de  mov r13,r14
ram:0007f3e0  add r29,r14
ram:0007f3e2  mov r14,r6
ram:0007f3e4  ld.w 0x4[r10],r12
ram:0007f3e8  mov 0x7f3f0,lp
ram:0007f3ee  jmp [r12]
ram:0007f3f0  cmp r0,r10
ram:0007f3f2  bne 0x0007f3fe
ram:0007f3f4  mov r29,r6
ram:0007f3f6  jarl 0x0006f572,lp
ram:0007f3fa  cmp 0x1,r10
ram:0007f3fc  bne 0x0007f404
ram:0007f3fe  LAB_ram_0007f3fe: mov r29,r6
ram:0007f400  jarl 0x0007f42e,lp
ram:0007f404  LAB_ram_0007f404: mov 0xf,r6
ram:0007f406  movea 0x20,r0,r7
ram:0007f40a  jarl 0x0002e1d6,lp
ram:0007f40e  mov 0xd1958,r6
ram:0007f414  jarl 0x0002e21e,lp
ram:0007f418  ld.w 0xc[sp],lp
ram:0007f41c  ld.w 0x0[sp],r29
ram:0007f420  ld.w 0x4[sp],r28
ram:0007f424  ld.w 0x8[sp],r27
ram:0007f428  addi 0x10,sp,sp
ram:0007f42c  jmp [lp]
*/
