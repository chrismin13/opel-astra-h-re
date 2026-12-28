// CidHeaterControl_Log @ ram:00047bac  (174 bytes)

/* Log line with state and boost */

void CidHeaterControl_Log
               (undefined4 *param_1,short param_2,undefined4 param_3,undefined4 param_4,
               short param_5)

{
  undefined2 uVar1;
  int iVar2;
  undefined4 uVar3;
  
  iVar2 = CDisplayCtrl_Get();
  log_begin_module(*(undefined4 *)(iVar2 + 4),8);
  uVar3 = float_mul(param_4,0x42c80000);
  uVar1 = float_to_uint(uVar3);
  log_printf("CidHeaterControl: @%d;State;%d;CurrentDimmingLvl;%d;tDimLimit1;%d;BoostFactor;%d;Gradient(x100);%d;m_endBoostFactor;%d;Timestamp;%d;TLCDCorrected;%d;"
             ,param_3,*param_1,*(undefined2 *)(param_1 + 1),(int)param_5,
             *(undefined2 *)((int)param_1 + 6),uVar1,*(undefined2 *)(param_1 + 2),DAT_ram_01080328,
             (int)param_2);
  return;
}


/* ---- disassembly ----
ram:00047bac  addi -0x30,sp,sp
ram:00047bb0  st.w lp,0x2c[sp]
ram:00047bb4  st.w r25,0x28[sp]
ram:00047bb8  st.w r26,0x24[sp]
ram:00047bbc  st.w r27,0x20[sp]
ram:00047bc0  st.w r28,0x1c[sp]
ram:00047bc4  st.w r29,0x18[sp]
ram:00047bc8  mov r6,r29
ram:00047bca  mov r7,r28
ram:00047bcc  sxh r28
ram:00047bce  mov r8,r27
ram:00047bd0  mov r9,r26
ram:00047bd2  ld.h 0x30[sp],r25
ram:00047bd6  jarl 0x00047754,lp
ram:00047bda  mov r10,r11
ram:00047bdc  ld.w 0x4[r11],r6
ram:00047be0  mov 0x8,r7
ram:00047be2  jarl 0x0002e1c2,lp
ram:00047be6  movhi 0x42c8,r0,r11
ram:00047bea  mov r11,r7
ram:00047bec  mov r26,r6
ram:00047bee  jarl 0x000b9dee,lp
ram:00047bf2  mov r10,r6
ram:00047bf4  jarl 0x000b943e,lp
ram:00047bf8  zxh r10
ram:00047bfa  mov r27,r7
ram:00047bfc  ld.w 0x0[r29],r8
ram:00047c00  ld.hu 0x4[r29],r17
ram:00047c04  mov r17,r9
ram:00047c06  mov r25,r16
ram:00047c08  st.w r16,0x0[sp]
ram:00047c0c  ld.hu 0x6[r29],r15
ram:00047c10  st.w r15,0x4[sp]
ram:00047c14  st.w r10,0x8[sp]
ram:00047c18  ld.hu 0x8[r29],r14
ram:00047c1c  st.w r14,0xc[sp]
ram:00047c20  movhi 0x108,r0,r13
ram:00047c24  ld.w 0x328[r13],r13
ram:00047c28  st.w r13,0x10[sp]
ram:00047c2c  mov r28,r12
ram:00047c2e  st.w r12,0x14[sp]
ram:00047c32  mov 0xc6e00,r6
ram:00047c38  jarl 0x0002e21e,lp
ram:00047c3c  ld.w 0x2c[sp],lp
ram:00047c40  ld.w 0x18[sp],r29
ram:00047c44  ld.w 0x1c[sp],r28
ram:00047c48  ld.w 0x20[sp],r27
ram:00047c4c  ld.w 0x24[sp],r26
ram:00047c50  ld.w 0x28[sp],r25
ram:00047c54  addi 0x30,sp,sp
ram:00047c58  jmp [lp]
*/
