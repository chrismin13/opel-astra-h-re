// CRange_CalculateFunction @ ram:0007f8dc  (220 bytes)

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
ram:0007f8dc  add -0x10,sp
ram:0007f8de  st.w lp,0xc[sp]
ram:0007f8e2  st.w r27,0x8[sp]
ram:0007f8e6  st.w r28,0x4[sp]
ram:0007f8ea  st.w r29,0x0[sp]
ram:0007f8ee  mov r6,r29
ram:0007f8f0  mov 0xf,r6
ram:0007f8f2  movea 0x20,r0,r7
ram:0007f8f6  jarl 0x0002e1e8,lp
ram:0007f8fa  mov 0xd298c,r6
ram:0007f900  jarl 0x0002e230,lp
ram:0007f904  mov 0x1,r28
ram:0007f906  mov 0x1,r27
ram:0007f908  mov r29,r6
ram:0007f90a  jarl 0x0006f716,lp
ram:0007f90e  cmp r0,r10
ram:0007f910  bne 0x0007f95c
ram:0007f912  mov r29,r6
ram:0007f914  jarl 0x00080d16,lp
ram:0007f918  cmp r0,r10
ram:0007f91a  be 0x0007f924
ram:0007f91c  mov r29,r6
ram:0007f91e  jarl 0x0008079a,lp
ram:0007f922  br 0x0007f926
ram:0007f924  LAB_ram_0007f924: mov 0x0,r28
ram:0007f926  LAB_ram_0007f926: mov r29,r6
ram:0007f928  jarl 0x000813d8,lp
ram:0007f92c  cmp r0,r10
ram:0007f92e  be 0x0007f938
ram:0007f930  mov r29,r6
ram:0007f932  jarl 0x0008121e,lp
ram:0007f936  br 0x0007f93a
ram:0007f938  LAB_ram_0007f938: mov 0x0,r27
ram:0007f93a  LAB_ram_0007f93a: mov r28,r17
ram:0007f93c  cmp r0,r17
ram:0007f93e  be 0x0007f98e
ram:0007f940  mov r27,r16
ram:0007f942  cmp r0,r16
ram:0007f944  be 0x0007f98e
ram:0007f946  ld.w 0x30[r29],r15
ram:0007f94a  cmp 0x2,r15
ram:0007f94c  bne 0x0007f98e
ram:0007f94e  mov r29,r6
ram:0007f950  jarl 0x0007fd42,lp
ram:0007f954  mov r29,r6
ram:0007f956  jarl 0x00081722,lp
ram:0007f95a  br 0x0007f98e
ram:0007f95c  LAB_ram_0007f95c: ld.w 0x64[r29],r10
ram:0007f960  addi 0x70,r10,r10
ram:0007f964  ld.h 0x0[r10],r13
ram:0007f968  mov r13,r14
ram:0007f96a  add r29,r14
ram:0007f96c  mov r14,r6
ram:0007f96e  ld.w 0x4[r10],r12
ram:0007f972  mov 0x7f97a,lp
ram:0007f978  jmp [r12]
ram:0007f97a  cmp r0,r10
ram:0007f97c  bne 0x0007f988
ram:0007f97e  mov r29,r6
ram:0007f980  jarl 0x0006f716,lp
ram:0007f984  cmp 0x1,r10
ram:0007f986  bne 0x0007f98e
ram:0007f988  LAB_ram_0007f988: mov r29,r6
ram:0007f98a  jarl 0x0007f9b8,lp
ram:0007f98e  LAB_ram_0007f98e: mov 0xf,r6
ram:0007f990  movea 0x20,r0,r7
ram:0007f994  jarl 0x0002e1e8,lp
ram:0007f998  mov 0xd29ac,r6
ram:0007f99e  jarl 0x0002e230,lp
ram:0007f9a2  ld.w 0xc[sp],lp
ram:0007f9a6  ld.w 0x0[sp],r29
ram:0007f9aa  ld.w 0x4[sp],r28
ram:0007f9ae  ld.w 0x8[sp],r27
ram:0007f9b2  addi 0x10,sp,sp
ram:0007f9b6  jmp [lp]
*/
