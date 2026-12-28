// CidHeaterControl_Log @ ram:00047cb6  (174 bytes)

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
ram:00047cb6  addi -0x30,sp,sp
ram:00047cba  st.w lp,0x2c[sp]
ram:00047cbe  st.w r25,0x28[sp]
ram:00047cc2  st.w r26,0x24[sp]
ram:00047cc6  st.w r27,0x20[sp]
ram:00047cca  st.w r28,0x1c[sp]
ram:00047cce  st.w r29,0x18[sp]
ram:00047cd2  mov r6,r29
ram:00047cd4  mov r7,r28
ram:00047cd6  sxh r28
ram:00047cd8  mov r8,r27
ram:00047cda  mov r9,r26
ram:00047cdc  ld.h 0x30[sp],r25
ram:00047ce0  jarl 0x0004785e,lp
ram:00047ce4  mov r10,r11
ram:00047ce6  ld.w 0x4[r11],r6
ram:00047cea  mov 0x8,r7
ram:00047cec  jarl 0x0002e1d4,lp
ram:00047cf0  movhi 0x42c8,r0,r11
ram:00047cf4  mov r11,r7
ram:00047cf6  mov r26,r6
ram:00047cf8  jarl 0x000bac9e,lp
ram:00047cfc  mov r10,r6
ram:00047cfe  jarl 0x000ba2ee,lp
ram:00047d02  zxh r10
ram:00047d04  mov r27,r7
ram:00047d06  ld.w 0x0[r29],r8
ram:00047d0a  ld.hu 0x4[r29],r17
ram:00047d0e  mov r17,r9
ram:00047d10  mov r25,r16
ram:00047d12  st.w r16,0x0[sp]
ram:00047d16  ld.hu 0x6[r29],r15
ram:00047d1a  st.w r15,0x4[sp]
ram:00047d1e  st.w r10,0x8[sp]
ram:00047d22  ld.hu 0x8[r29],r14
ram:00047d26  st.w r14,0xc[sp]
ram:00047d2a  movhi 0x108,r0,r13
ram:00047d2e  ld.w 0x328[r13],r13
ram:00047d32  st.w r13,0x10[sp]
ram:00047d36  mov r28,r12
ram:00047d38  st.w r12,0x14[sp]
ram:00047d3c  mov 0xc7d3c,r6
ram:00047d42  jarl 0x0002e230,lp
ram:00047d46  ld.w 0x2c[sp],lp
ram:00047d4a  ld.w 0x18[sp],r29
ram:00047d4e  ld.w 0x1c[sp],r28
ram:00047d52  ld.w 0x20[sp],r27
ram:00047d56  ld.w 0x24[sp],r26
ram:00047d5a  ld.w 0x28[sp],r25
ram:00047d5e  addi 0x30,sp,sp
ram:00047d62  jmp [lp]
*/
