// CGidBoardTempCalc_CalcNtcResistance @ ram:00046be8  (158 bytes)

/* NTC resistance from the AD value; 0 = default temperature */

undefined4 CGidBoardTempCalc_CalcNtcResistance(int param_1)

{
  undefined4 uVar1;
  int iVar2;
  undefined4 uVar3;
  undefined8 uVar4;
  
  uVar3 = 0;
  uVar1 = TempCalcBase_CalcAdRatio(param_1,*(undefined4 *)(param_1 + 0x10));
  uVar4 = float_to_double(uVar1);
  iVar2 = double_cmp(0,0,(int)((ulonglong)uVar4 >> 0x20),(int)uVar4);
  if (iVar2 == 0) {
    iVar2 = DisplayCtrl_Instance2();
    log_begin_module(*(undefined4 *)(iVar2 + 4),2);
    log_printf("CGidBoardTempCalc::CalcNtcResistance: sensor value == 0; using default");
  }
  else {
    uVar3 = (**(code **)(*(int *)(param_1 + 0x1c) + 0x34))
                      (*(short *)(*(int *)(param_1 + 0x1c) + 0x30) + param_1,uVar1);
  }
  return uVar3;
}


/* ---- disassembly ----
ram:00046be8  add -0x10,sp
ram:00046bea  st.w lp,0xc[sp]
ram:00046bee  st.w r27,0x8[sp]
ram:00046bf2  st.w r28,0x4[sp]
ram:00046bf6  st.w r29,0x0[sp]
ram:00046bfa  mov r6,r29
ram:00046bfc  mov 0x0,r28
ram:00046bfe  mov r29,r6
ram:00046c00  addi 0x10,r29,r16
ram:00046c04  ld.w 0x0[r16],r7
ram:00046c08  jarl 0x00045f74,lp
ram:00046c0c  mov r10,r12
ram:00046c0e  mov r12,r27
ram:00046c10  mov r27,r6
ram:00046c12  jarl 0x000b9fc8,lp
ram:00046c16  mov r10,r12
ram:00046c18  mov r11,r13
ram:00046c1a  mov 0x0,r11
ram:00046c1c  mov 0x0,r10
ram:00046c1e  mov r12,r8
ram:00046c20  mov r13,r9
ram:00046c22  mov r10,r6
ram:00046c24  mov r11,r7
ram:00046c26  jarl 0x000baf00,lp
ram:00046c2a  cmp r0,r10
ram:00046c2c  be 0x00046c54
ram:00046c2e  ld.w 0x1c[r29],r10
ram:00046c32  addi 0x30,r10,r10
ram:00046c36  ld.h 0x0[r10],r14
ram:00046c3a  mov r14,r15
ram:00046c3c  add r29,r15
ram:00046c3e  mov r15,r6
ram:00046c40  mov r27,r7
ram:00046c42  ld.w 0x4[r10],r13
ram:00046c46  mov 0x46c4e,lp
ram:00046c4c  jmp [r13]
ram:00046c4e  mov r10,r11
ram:00046c50  mov r11,r28
ram:00046c52  br 0x00046c6c
ram:00046c54  LAB_ram_00046c54: jarl 0x000467fe,lp
ram:00046c58  ld.w 0x4[r10],r6
ram:00046c5c  mov 0x2,r7
ram:00046c5e  jarl 0x0002e1d4,lp
ram:00046c62  mov 0xc780c,r6
ram:00046c68  jarl 0x0002e230,lp
ram:00046c6c  LAB_ram_00046c6c: mov r28,r11
ram:00046c6e  mov r11,r10
ram:00046c70  ld.w 0xc[sp],lp
ram:00046c74  ld.w 0x0[sp],r29
ram:00046c78  ld.w 0x4[sp],r28
ram:00046c7c  ld.w 0x8[sp],r27
ram:00046c80  addi 0x10,sp,sp
ram:00046c84  jmp [lp]
*/
