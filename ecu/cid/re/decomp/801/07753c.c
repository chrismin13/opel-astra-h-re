// CAbsConsumption_CalculateFunction @ ram:0007753c  (194 bytes)

/* Every 500 ms adds engine fuel while ignition is on; park heater fuel also with ignition off */

void CAbsConsumption_CalculateFunction(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = CBcFunction_GetIgnition(param_1);
  if (iVar1 == 0) {
    if (*(char *)(param_1 + 0x38) != '\0') {
      *(undefined1 *)(param_1 + 0x38) = 0;
      CCounterInput_Restart(param_1 + 0x68);
    }
    if (*(char *)(param_1 + 0xa4) == '\0') {
      uVar2 = 0;
    }
    else {
      uVar2 = 2;
    }
    uVar2 = CConsumptionBase_GetFuel(param_1,1,uVar2);
    CAbsConsumption_Add(param_1,uVar2);
  }
  else {
    *(undefined1 *)(param_1 + 0x38) = 1;
    if (*(char *)(param_1 + 0xa4) != '\0') {
      uVar2 = CConsumptionBase_GetFuel(param_1,1,1);
      CAbsConsumption_Add(param_1,uVar2);
    }
  }
  (**(code **)(*(int *)(param_1 + 100) + 0xb4))
            (*(short *)(*(int *)(param_1 + 100) + 0xb0) + param_1);
  (**(code **)(*(int *)(param_1 + 100) + 0xac))
            (*(short *)(*(int *)(param_1 + 100) + 0xa8) + param_1);
  *(bool *)(param_1 + 0xa4) = *(char *)(param_1 + 0xa4) == '\0';
  return;
}


/* ---- disassembly ----
ram:0007753c  add -0x8,sp
ram:0007753e  st.w lp,0x4[sp]
ram:00077542  st.w r29,0x0[sp]
ram:00077546  mov r6,r29
ram:00077548  mov r29,r6
ram:0007754a  jarl 0x0006f716,lp
ram:0007754e  cmp r0,r10
ram:00077550  bne 0x00077588
ram:00077552  ld.bu 0x38[r29],r17
ram:00077556  cmp r0,r17
ram:00077558  be 0x00077566
ram:0007755a  st.b r0,0x38[r29]
ram:0007755e  movea 0x68,r29,r6
ram:00077562  jarl 0x0007ab42,lp
ram:00077566  LAB_ram_00077566: ld.bu 0xa4[r29],r16
ram:0007756a  cmp r0,r16
ram:0007756c  be 0x00077572
ram:0007756e  mov 0x2,r10
ram:00077570  br 0x00077574
ram:00077572  LAB_ram_00077572: mov 0x0,r10
ram:00077574  LAB_ram_00077574: mov r29,r6
ram:00077576  mov r10,r8
ram:00077578  mov 0x1,r7
ram:0007757a  jarl 0x00074616,lp
ram:0007757e  mov r29,r6
ram:00077580  mov r10,r7
ram:00077582  jarl 0x0007716e,lp
ram:00077586  br 0x000775a8
ram:00077588  LAB_ram_00077588: mov 0x1,r15
ram:0007758a  st.b r15,0x38[r29]
ram:0007758e  ld.bu 0xa4[r29],r14
ram:00077592  cmp r0,r14
ram:00077594  be 0x000775a8
ram:00077596  mov r29,r6
ram:00077598  mov 0x1,r7
ram:0007759a  mov 0x1,r8
ram:0007759c  jarl 0x00074616,lp
ram:000775a0  mov r29,r6
ram:000775a2  mov r10,r7
ram:000775a4  jarl 0x0007716e,lp
ram:000775a8  LAB_ram_000775a8: ld.w 0x64[r29],r11
ram:000775ac  addi 0xb0,r11,r11
ram:000775b0  ld.h 0x0[r11],r12
ram:000775b4  mov r12,r13
ram:000775b6  add r29,r13
ram:000775b8  mov r13,r6
ram:000775ba  ld.w 0x4[r11],r11
ram:000775be  mov 0x775c6,lp
ram:000775c4  jmp [r11]
ram:000775c6  ld.w 0x64[r29],r11
ram:000775ca  addi 0xa8,r11,r11
ram:000775ce  ld.h 0x0[r11],r17
ram:000775d2  mov r17,r10
ram:000775d4  add r29,r10
ram:000775d6  mov r10,r6
ram:000775d8  ld.w 0x4[r11],r16
ram:000775dc  mov 0x775e4,lp
ram:000775e2  jmp [r16]
ram:000775e4  ld.bu 0xa4[r29],r15
ram:000775e8  cmp r0,r15
ram:000775ea  setfe r10
ram:000775ee  st.b r10,0xa4[r29]
ram:000775f2  ld.w 0x4[sp],lp
ram:000775f6  ld.w 0x0[sp],r29
ram:000775fa  add 0x8,sp
ram:000775fc  jmp [lp]
*/
