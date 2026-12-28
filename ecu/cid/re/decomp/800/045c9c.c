// CidDimming_Log @ ram:00045c9c  (108 bytes)

/* Log line "CidDimming:"; not called */

void CidDimming_Log(int param_1)

{
  int iVar1;
  undefined4 uVar2;
  
  iVar1 = DisplayCtrl_Instance_b();
  log_begin_module(*(undefined4 *)(iVar1 + 4),8);
  uVar2 = (**(code **)(*(int *)(param_1 + 4) + 0x3c))
                    (*(short *)(*(int *)(param_1 + 4) + 0x38) + param_1);
  log_printf("CidDimming: CtrlActivity:%d;BasePwm;%d;PwmWithBoost;%d;",uVar2,
             *(ushort *)(param_1 + 0x1a0) / 5,*(ushort *)(param_1 + 0x1a2) / 5);
  return;
}


/* ---- disassembly ----
ram:00045c9c  add -0x8,sp
ram:00045c9e  st.w lp,0x4[sp]
ram:00045ca2  st.w r29,0x0[sp]
ram:00045ca6  mov r6,r29
ram:00045ca8  jarl 0x0004425a,lp
ram:00045cac  ld.w 0x4[r10],r6
ram:00045cb0  mov 0x8,r7
ram:00045cb2  jarl 0x0002e1c2,lp
ram:00045cb6  ld.w 0x4[r29],r10
ram:00045cba  addi 0x38,r10,r10
ram:00045cbe  ld.h 0x0[r10],r16
ram:00045cc2  mov r16,r17
ram:00045cc4  add r29,r17
ram:00045cc6  mov r17,r6
ram:00045cc8  ld.w 0x4[r10],r15
ram:00045ccc  mov 0x45cd4,lp
ram:00045cd2  jmp [r15]
ram:00045cd4  mov r10,r7
ram:00045cd6  mov 0x5,r13
ram:00045cd8  ld.hu 0x1a0[r29],r11
ram:00045cdc  mov r11,r12
ram:00045cde  divh r13,r12
ram:00045ce0  mov r12,r14
ram:00045ce2  mov r14,r8
ram:00045ce4  mov 0x5,r17
ram:00045ce6  ld.hu 0x1a2[r29],r15
ram:00045cea  mov r15,r16
ram:00045cec  divh r17,r16
ram:00045cee  mov r16,r10
ram:00045cf0  mov r10,r9
ram:00045cf2  mov 0xc632c,r6
ram:00045cf8  jarl 0x0002e21e,lp
ram:00045cfc  ld.w 0x4[sp],lp
ram:00045d00  ld.w 0x0[sp],r29
ram:00045d04  add 0x8,sp
ram:00045d06  jmp [lp]
*/
