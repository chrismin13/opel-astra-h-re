// FUN_ram_00068a9a @ ram:00068a9a  (258 bytes)

void FUN_ram_00068a9a(int param_1,undefined4 param_2,short *param_3,short *param_4)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  short sVar4;
  uint auStack_34 [2];
  short sStack_2c;
  short sStack_2a;
  short sStack_28;
  short sStack_26;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  sVar1 = *param_3;
  sVar2 = param_3[1];
  sStack_28 = param_4[2] + sVar1 + -1;
  sStack_26 = param_4[3] + sVar2 + -1;
  sVar4 = sVar1;
  sStack_2c = sVar1;
  sStack_2a = sVar2;
  uVar3 = FUN_ram_00068906(param_1,&sStack_2c);
  FUN_ram_00068a7a(param_1,param_2,(int)(short)(*(short *)(param_1 + 0x10) + (sVar1 - *param_4)),
                   (int)(short)(*(short *)(param_1 + 0x12) + (sVar2 - param_4[1])));
  FUN_ram_00068906(param_1,uVar3);
  FUN_ram_00039014(&uStack_24);
  FUN_ram_0003908e(auStack_34,DAT_ram_01000494,DAT_ram_01000498,uStack_24,uStack_20,sVar4);
  if (4 < auStack_34[0]) {
    FUN_ram_00008a18();
    DAT_ram_01000494 = uStack_24;
    DAT_ram_01000498 = uStack_20;
  }
  return;
}


/* ---- disassembly ----
ram:00068a9a  addi -0x3c,sp,sp
ram:00068a9e  st.w lp,0x38[sp]
ram:00068aa2  st.w r24,0x34[sp]
ram:00068aa6  st.w r25,0x30[sp]
ram:00068aaa  st.w r26,0x2c[sp]
ram:00068aae  st.w r27,0x28[sp]
ram:00068ab2  st.w r28,0x24[sp]
ram:00068ab6  st.w r29,0x20[sp]
ram:00068aba  ld.h 0x0[r8],r28
ram:00068abe  mov r9,r26
ram:00068ac0  st.h r28,0x4[sp]
ram:00068ac4  ld.h 0x2[r8],r27
ram:00068ac8  st.h r28,0x10[sp]
ram:00068acc  mov r6,r29
ram:00068ace  mov r7,r24
ram:00068ad0  st.h r27,0x6[sp]
ram:00068ad4  ld.hu 0x4[r26],r13
ram:00068ad8  st.h r27,0x12[sp]
ram:00068adc  movea 0x10,sp,r7
ram:00068ae0  ld.hu 0x6[r26],r10
ram:00068ae4  add r28,r13
ram:00068ae6  addi -0x1,r13,r11
ram:00068aea  st.h r11,0x14[sp]
ram:00068aee  add r27,r10
ram:00068af0  addi -0x1,r10,r16
ram:00068af4  st.h r16,0x16[sp]
ram:00068af8  jarl 0x00068906,lp
ram:00068afc  ld.h 0x0[r26],r15
ram:00068b00  mov r10,r25
ram:00068b02  ld.h 0x10[r29],r8
ram:00068b06  mov r29,r6
ram:00068b08  mov r24,r7
ram:00068b0a  sub r15,r28
ram:00068b0c  ld.h 0x2[r26],r13
ram:00068b10  ld.h 0x12[r29],r9
ram:00068b14  add r28,r8
ram:00068b16  sxh r8
ram:00068b18  sub r13,r27
ram:00068b1a  add r27,r9
ram:00068b1c  sxh r9
ram:00068b1e  jarl 0x00068a7a,lp
ram:00068b22  mov r29,r6
ram:00068b24  mov r25,r7
ram:00068b26  jarl 0x00068906,lp
ram:00068b2a  movea 0x18,sp,r6
ram:00068b2e  jarl 0x00039014,lp
ram:00068b32  movhi 0x100,r0,r10
ram:00068b36  ld.w 0x494[r10],r7
ram:00068b3a  ld.w 0x1c[sp],r17
ram:00068b3e  movea 0x494,r10,r10
ram:00068b42  ld.w 0x4[r10],r8
ram:00068b46  ld.w 0x18[sp],r9
ram:00068b4a  movea 0x8,sp,r6
ram:00068b4e  st.w r17,0x0[sp]
ram:00068b52  jarl 0x0003908e,lp
ram:00068b56  ld.w 0x8[sp],r16
ram:00068b5a  cmp 0x5,r16
ram:00068b5c  bc 0x00068b7a
ram:00068b5e  jarl 0x00008a18,lp
ram:00068b62  ld.w 0x18[sp],r13
ram:00068b66  movhi 0x100,r0,r14
ram:00068b6a  st.w r13,0x494[r14]
ram:00068b6e  ld.w 0x1c[sp],r12
ram:00068b72  movea 0x494,r14,r14
ram:00068b76  st.w r12,0x4[r14]
ram:00068b7a  LAB_ram_00068b7a: ld.w 0x34[sp],r24
ram:00068b7e  ld.w 0x30[sp],r25
ram:00068b82  ld.w 0x2c[sp],r26
ram:00068b86  ld.w 0x28[sp],r27
ram:00068b8a  ld.w 0x24[sp],r28
ram:00068b8e  ld.w 0x20[sp],r29
ram:00068b92  ld.w 0x38[sp],lp
ram:00068b96  addi 0x3c,sp,sp
ram:00068b9a  jmp [lp]
*/
