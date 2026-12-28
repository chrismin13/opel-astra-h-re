// FUN_ram_000456cc @ ram:000456cc  (158 bytes)

undefined4 FUN_ram_000456cc(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar3 = 0;
  uVar1 = FUN_ram_00045216(param_1,*(undefined4 *)(param_1 + 0x10));
  uVar4 = FUN_ram_000be8c8(uVar1);
  iVar2 = FUN_ram_000bf800(0,0,(int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
  if (iVar2 == 0) {
    iVar2 = FUN_ram_000452e2();
    FUN_ram_0002ed06(*(undefined4 *)(iVar2 + 4),2);
    log_printf("CGidBoardTempCalc::CalcNtcResistance: sensor value == 0; using default");
  }
  else {
    uVar3 = (**(code **)(*(int *)(param_1 + 0x1c) + 0x34))
                      (*(short *)(*(int *)(param_1 + 0x1c) + 0x30) + param_1,uVar1);
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000456cc  add -0x10,sp
ram:000456ce  st.w lp,0xc[sp]
ram:000456d2  st.w r27,0x8[sp]
ram:000456d6  st.w r28,0x4[sp]
ram:000456da  st.w r29,0x0[sp]
ram:000456de  mov r6,r29
ram:000456e0  mov 0x0,r28
ram:000456e2  mov r29,r6
ram:000456e4  addi 0x10,r29,r16
ram:000456e8  ld.w 0x0[r16],r7
ram:000456ec  jarl 0x00045216,lp
ram:000456f0  mov r10,r12
ram:000456f2  mov r12,r27
ram:000456f4  mov r27,r6
ram:000456f6  jarl 0x000be8c8,lp
ram:000456fa  mov r10,r12
ram:000456fc  mov r11,r13
ram:000456fe  mov 0x0,r11
ram:00045700  mov 0x0,r10
ram:00045702  mov r12,r8
ram:00045704  mov r13,r9
ram:00045706  mov r10,r6
ram:00045708  mov r11,r7
ram:0004570a  jarl 0x000bf800,lp
ram:0004570e  cmp r0,r10
ram:00045710  be 0x00045738
ram:00045712  ld.w 0x1c[r29],r10
ram:00045716  addi 0x30,r10,r10
ram:0004571a  ld.h 0x0[r10],r14
ram:0004571e  mov r14,r15
ram:00045720  add r29,r15
ram:00045722  mov r15,r6
ram:00045724  mov r27,r7
ram:00045726  ld.w 0x4[r10],r13
ram:0004572a  mov 0x45732,lp
ram:00045730  jmp [r13]
ram:00045732  mov r10,r11
ram:00045734  mov r11,r28
ram:00045736  br 0x00045750
ram:00045738  LAB_ram_00045738: jarl 0x000452e2,lp
ram:0004573c  ld.w 0x4[r10],r6
ram:00045740  mov 0x2,r7
ram:00045742  jarl 0x0002ed06,lp
ram:00045746  mov 0xcba68,r6
ram:0004574c  jarl 0x0002ed62,lp
ram:00045750  LAB_ram_00045750: mov r28,r11
ram:00045752  mov r11,r10
ram:00045754  ld.w 0xc[sp],lp
ram:00045758  ld.w 0x0[sp],r29
ram:0004575c  ld.w 0x4[sp],r28
ram:00045760  ld.w 0x8[sp],r27
ram:00045764  addi 0x10,sp,sp
ram:00045768  jmp [lp]
*/
