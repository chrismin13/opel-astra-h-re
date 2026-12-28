// FUN_ram_000455b6 @ ram:000455b6  (158 bytes)

undefined4 FUN_ram_000455b6(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar3 = 0;
  uVar1 = FUN_ram_00045100(param_1,*(undefined4 *)(param_1 + 0x10));
  uVar4 = FUN_ram_000bf788(uVar1);
  iVar2 = FUN_ram_000c06c0(0,0,(int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
  if (iVar2 == 0) {
    iVar2 = FUN_ram_000451cc();
    FUN_ram_0002ea64(*(undefined4 *)(iVar2 + 4),2);
    log_printf("CGidBoardTempCalc::CalcNtcResistance: sensor value == 0; using default");
  }
  else {
    uVar3 = (**(code **)(*(int *)(param_1 + 0x1c) + 0x34))
                      (*(short *)(*(int *)(param_1 + 0x1c) + 0x30) + param_1,uVar1);
  }
  return uVar3;
}


/* ---- disassembly ----
ram:000455b6  add -0x10,sp
ram:000455b8  st.w lp,0xc[sp]
ram:000455bc  st.w r27,0x8[sp]
ram:000455c0  st.w r28,0x4[sp]
ram:000455c4  st.w r29,0x0[sp]
ram:000455c8  mov r6,r29
ram:000455ca  mov 0x0,r28
ram:000455cc  mov r29,r6
ram:000455ce  addi 0x10,r29,r16
ram:000455d2  ld.w 0x0[r16],r7
ram:000455d6  jarl 0x00045100,lp
ram:000455da  mov r10,r12
ram:000455dc  mov r12,r27
ram:000455de  mov r27,r6
ram:000455e0  jarl 0x000bf788,lp
ram:000455e4  mov r10,r12
ram:000455e6  mov r11,r13
ram:000455e8  mov 0x0,r11
ram:000455ea  mov 0x0,r10
ram:000455ec  mov r12,r8
ram:000455ee  mov r13,r9
ram:000455f0  mov r10,r6
ram:000455f2  mov r11,r7
ram:000455f4  jarl 0x000c06c0,lp
ram:000455f8  cmp r0,r10
ram:000455fa  be 0x00045622
ram:000455fc  ld.w 0x1c[r29],r10
ram:00045600  addi 0x30,r10,r10
ram:00045604  ld.h 0x0[r10],r14
ram:00045608  mov r14,r15
ram:0004560a  add r29,r15
ram:0004560c  mov r15,r6
ram:0004560e  mov r27,r7
ram:00045610  ld.w 0x4[r10],r13
ram:00045614  mov 0x4561c,lp
ram:0004561a  jmp [r13]
ram:0004561c  mov r10,r11
ram:0004561e  mov r11,r28
ram:00045620  br 0x0004563a
ram:00045622  LAB_ram_00045622: jarl 0x000451cc,lp
ram:00045626  ld.w 0x4[r10],r6
ram:0004562a  mov 0x2,r7
ram:0004562c  jarl 0x0002ea64,lp
ram:00045630  mov 0xcc920,r6
ram:00045636  jarl 0x0002eac0,lp
ram:0004563a  LAB_ram_0004563a: mov r28,r11
ram:0004563c  mov r11,r10
ram:0004563e  ld.w 0xc[sp],lp
ram:00045642  ld.w 0x0[sp],r29
ram:00045646  ld.w 0x4[sp],r28
ram:0004564a  ld.w 0x8[sp],r27
ram:0004564e  addi 0x10,sp,sp
ram:00045652  jmp [lp]
*/
