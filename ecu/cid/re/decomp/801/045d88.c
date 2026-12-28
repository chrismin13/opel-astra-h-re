// CidDimming_Log @ ram:00045d88  (108 bytes)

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
ram:00045d88  add -0x8,sp
ram:00045d8a  st.w lp,0x4[sp]
ram:00045d8e  st.w r29,0x0[sp]
ram:00045d92  mov r6,r29
ram:00045d94  jarl 0x00044346,lp
ram:00045d98  ld.w 0x4[r10],r6
ram:00045d9c  mov 0x8,r7
ram:00045d9e  jarl 0x0002e1d4,lp
ram:00045da2  ld.w 0x4[r29],r10
ram:00045da6  addi 0x38,r10,r10
ram:00045daa  ld.h 0x0[r10],r16
ram:00045dae  mov r16,r17
ram:00045db0  add r29,r17
ram:00045db2  mov r17,r6
ram:00045db4  ld.w 0x4[r10],r15
ram:00045db8  mov 0x45dc0,lp
ram:00045dbe  jmp [r15]
ram:00045dc0  mov r10,r7
ram:00045dc2  mov 0x5,r13
ram:00045dc4  ld.hu 0x1a0[r29],r11
ram:00045dc8  mov r11,r12
ram:00045dca  divh r13,r12
ram:00045dcc  mov r12,r14
ram:00045dce  mov r14,r8
ram:00045dd0  mov 0x5,r17
ram:00045dd2  ld.hu 0x1a2[r29],r15
ram:00045dd6  mov r15,r16
ram:00045dd8  divh r17,r16
ram:00045dda  mov r16,r10
ram:00045ddc  mov r10,r9
ram:00045dde  mov 0xc7230,r6
ram:00045de4  jarl 0x0002e230,lp
ram:00045de8  ld.w 0x4[sp],lp
ram:00045dec  ld.w 0x0[sp],r29
ram:00045df0  add 0x8,sp
ram:00045df2  jmp [lp]
*/
