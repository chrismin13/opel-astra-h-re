// CAbsConsumption_CalculateFunction @ ram:00076fb2  (194 bytes)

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
ram:00076fb2  add -0x8,sp
ram:00076fb4  st.w lp,0x4[sp]
ram:00076fb8  st.w r29,0x0[sp]
ram:00076fbc  mov r6,r29
ram:00076fbe  mov r29,r6
ram:00076fc0  jarl 0x0006f572,lp
ram:00076fc4  cmp r0,r10
ram:00076fc6  bne 0x00076ffe
ram:00076fc8  ld.bu 0x38[r29],r17
ram:00076fcc  cmp r0,r17
ram:00076fce  be 0x00076fdc
ram:00076fd0  st.b r0,0x38[r29]
ram:00076fd4  movea 0x68,r29,r6
ram:00076fd8  jarl 0x0007a5b8,lp
ram:00076fdc  LAB_ram_00076fdc: ld.bu 0xa4[r29],r16
ram:00076fe0  cmp r0,r16
ram:00076fe2  be 0x00076fe8
ram:00076fe4  mov 0x2,r10
ram:00076fe6  br 0x00076fea
ram:00076fe8  LAB_ram_00076fe8: mov 0x0,r10
ram:00076fea  LAB_ram_00076fea: mov r29,r6
ram:00076fec  mov r10,r8
ram:00076fee  mov 0x1,r7
ram:00076ff0  jarl 0x0007408c,lp
ram:00076ff4  mov r29,r6
ram:00076ff6  mov r10,r7
ram:00076ff8  jarl 0x00076be4,lp
ram:00076ffc  br 0x0007701e
ram:00076ffe  LAB_ram_00076ffe: mov 0x1,r15
ram:00077000  st.b r15,0x38[r29]
ram:00077004  ld.bu 0xa4[r29],r14
ram:00077008  cmp r0,r14
ram:0007700a  be 0x0007701e
ram:0007700c  mov r29,r6
ram:0007700e  mov 0x1,r7
ram:00077010  mov 0x1,r8
ram:00077012  jarl 0x0007408c,lp
ram:00077016  mov r29,r6
ram:00077018  mov r10,r7
ram:0007701a  jarl 0x00076be4,lp
ram:0007701e  LAB_ram_0007701e: ld.w 0x64[r29],r11
ram:00077022  addi 0xb0,r11,r11
ram:00077026  ld.h 0x0[r11],r12
ram:0007702a  mov r12,r13
ram:0007702c  add r29,r13
ram:0007702e  mov r13,r6
ram:00077030  ld.w 0x4[r11],r11
ram:00077034  mov 0x7703c,lp
ram:0007703a  jmp [r11]
ram:0007703c  ld.w 0x64[r29],r11
ram:00077040  addi 0xa8,r11,r11
ram:00077044  ld.h 0x0[r11],r17
ram:00077048  mov r17,r10
ram:0007704a  add r29,r10
ram:0007704c  mov r10,r6
ram:0007704e  ld.w 0x4[r11],r16
ram:00077052  mov 0x7705a,lp
ram:00077058  jmp [r16]
ram:0007705a  ld.bu 0xa4[r29],r15
ram:0007705e  cmp r0,r15
ram:00077060  setfe r10
ram:00077064  st.b r10,0xa4[r29]
ram:00077068  ld.w 0x4[sp],lp
ram:0007706c  ld.w 0x0[sp],r29
ram:00077070  add 0x8,sp
ram:00077072  jmp [lp]
*/
