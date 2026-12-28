// CGidBoardTempCalc_CalcNtcResistance @ ram:00046ade  (158 bytes)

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
ram:00046ade  add -0x10,sp
ram:00046ae0  st.w lp,0xc[sp]
ram:00046ae4  st.w r27,0x8[sp]
ram:00046ae8  st.w r28,0x4[sp]
ram:00046aec  st.w r29,0x0[sp]
ram:00046af0  mov r6,r29
ram:00046af2  mov 0x0,r28
ram:00046af4  mov r29,r6
ram:00046af6  addi 0x10,r29,r16
ram:00046afa  ld.w 0x0[r16],r7
ram:00046afe  jarl 0x00045e88,lp
ram:00046b02  mov r10,r12
ram:00046b04  mov r12,r27
ram:00046b06  mov r27,r6
ram:00046b08  jarl 0x000b9118,lp
ram:00046b0c  mov r10,r12
ram:00046b0e  mov r11,r13
ram:00046b10  mov 0x0,r11
ram:00046b12  mov 0x0,r10
ram:00046b14  mov r12,r8
ram:00046b16  mov r13,r9
ram:00046b18  mov r10,r6
ram:00046b1a  mov r11,r7
ram:00046b1c  jarl 0x000ba050,lp
ram:00046b20  cmp r0,r10
ram:00046b22  be 0x00046b4a
ram:00046b24  ld.w 0x1c[r29],r10
ram:00046b28  addi 0x30,r10,r10
ram:00046b2c  ld.h 0x0[r10],r14
ram:00046b30  mov r14,r15
ram:00046b32  add r29,r15
ram:00046b34  mov r15,r6
ram:00046b36  mov r27,r7
ram:00046b38  ld.w 0x4[r10],r13
ram:00046b3c  mov 0x46b44,lp
ram:00046b42  jmp [r13]
ram:00046b44  mov r10,r11
ram:00046b46  mov r11,r28
ram:00046b48  br 0x00046b62
ram:00046b4a  LAB_ram_00046b4a: jarl 0x000466f4,lp
ram:00046b4e  ld.w 0x4[r10],r6
ram:00046b52  mov 0x2,r7
ram:00046b54  jarl 0x0002e1c2,lp
ram:00046b58  mov 0xc68d0,r6
ram:00046b5e  jarl 0x0002e21e,lp
ram:00046b62  LAB_ram_00046b62: mov r28,r11
ram:00046b64  mov r11,r10
ram:00046b66  ld.w 0xc[sp],lp
ram:00046b6a  ld.w 0x0[sp],r29
ram:00046b6e  ld.w 0x4[sp],r28
ram:00046b72  ld.w 0x8[sp],r27
ram:00046b76  addi 0x10,sp,sp
ram:00046b7a  jmp [lp]
*/
