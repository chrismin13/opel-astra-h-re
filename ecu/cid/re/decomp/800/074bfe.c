// IC_GetInputSignalsOk @ ram:00074bfe  (194 bytes)

/* Fuel counter and engine state valid */

undefined4 IC_GetInputSignalsOk(int param_1)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  undefined4 uVar6;
  
  log_begin(0xf,0x20);
  log_printf("IC::GetInputSignalsOk()+++\n");
  uVar6 = 0;
  iVar1 = CInputFuelCutOff_IsOk(param_1 + 0xf8);
  iVar2 = CInputParticleFilter_IsOk(param_1 + 0x100);
  iVar3 = CInputSpeed_IsOk(param_1 + 200);
  iVar4 = CCounterDistance_IsOk(param_1 + 0xb0);
  iVar5 = CConsumptionBase_GetInputSignalsOk(param_1);
  if ((((iVar5 != 0) && (iVar1 != 0)) && (iVar2 != 0)) && ((iVar3 != 0 && (iVar4 != 0)))) {
    uVar6 = 1;
  }
  log_begin(0xf,0x20);
  log_printf("IC::GetInputSignalsOk()---\n");
  return uVar6;
}


/* ---- disassembly ----
ram:00074bfe  addi -0x1c,sp,sp
ram:00074c02  st.w lp,0x18[sp]
ram:00074c06  st.w r24,0x14[sp]
ram:00074c0a  st.w r25,0x10[sp]
ram:00074c0e  st.w r26,0xc[sp]
ram:00074c12  st.w r27,0x8[sp]
ram:00074c16  st.w r28,0x4[sp]
ram:00074c1a  st.w r29,0x0[sp]
ram:00074c1e  mov r6,r29
ram:00074c20  mov 0xf,r6
ram:00074c22  movea 0x20,r0,r7
ram:00074c26  jarl 0x0002e1d6,lp
ram:00074c2a  mov 0xcf970,r6
ram:00074c30  jarl 0x0002e21e,lp
ram:00074c34  mov 0x0,r28
ram:00074c36  movea 0xf8,r29,r6
ram:00074c3a  jarl 0x0007a19e,lp
ram:00074c3e  mov r10,r27
ram:00074c40  movea 0x100,r29,r6
ram:00074c44  jarl 0x0007a242,lp
ram:00074c48  mov r10,r26
ram:00074c4a  movea 0xc8,r29,r6
ram:00074c4e  jarl 0x0007a090,lp
ram:00074c52  mov r10,r25
ram:00074c54  movea 0xb0,r29,r6
ram:00074c58  jarl 0x0007a6ae,lp
ram:00074c5c  mov r10,r24
ram:00074c5e  mov r29,r6
ram:00074c60  jarl 0x00074040,lp
ram:00074c64  cmp r0,r10
ram:00074c66  be 0x00074c82
ram:00074c68  mov r27,r17
ram:00074c6a  cmp r0,r17
ram:00074c6c  be 0x00074c82
ram:00074c6e  mov r26,r16
ram:00074c70  cmp r0,r16
ram:00074c72  be 0x00074c82
ram:00074c74  mov r25,r15
ram:00074c76  cmp r0,r15
ram:00074c78  be 0x00074c82
ram:00074c7a  mov r24,r14
ram:00074c7c  cmp r0,r14
ram:00074c7e  be 0x00074c82
ram:00074c80  mov 0x1,r28
ram:00074c82  LAB_ram_00074c82: mov 0xf,r6
ram:00074c84  movea 0x20,r0,r7
ram:00074c88  jarl 0x0002e1d6,lp
ram:00074c8c  mov 0xcf98c,r6
ram:00074c92  jarl 0x0002e21e,lp
ram:00074c96  mov r28,r13
ram:00074c98  mov r13,r11
ram:00074c9a  zxb r11
ram:00074c9c  mov r11,r10
ram:00074c9e  ld.w 0x18[sp],lp
ram:00074ca2  ld.w 0x0[sp],r29
ram:00074ca6  ld.w 0x4[sp],r28
ram:00074caa  ld.w 0x8[sp],r27
ram:00074cae  ld.w 0xc[sp],r26
ram:00074cb2  ld.w 0x10[sp],r25
ram:00074cb6  ld.w 0x14[sp],r24
ram:00074cba  addi 0x1c,sp,sp
ram:00074cbe  jmp [lp]
*/
