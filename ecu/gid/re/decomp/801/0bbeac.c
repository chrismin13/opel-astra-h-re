// FUN_ram_000bbeac @ ram:000bbeac  (506 bytes)

void FUN_ram_000bbeac(short param_1,int param_2,int param_3)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  uint uVar5;
  int iVar6;
  short sVar7;
  uint uVar8;
  uint uVar9;
  int iVar10;
  uint uStack_38;
  int iStack_34;
  int iStack_30;
  
  iVar1 = FUN_ram_000bb8f4((int)param_1);
  iStack_30 = (int)*(short *)(iVar1 + 6);
  uVar5 = *(uint *)(iVar1 + 0x10);
  uVar9 = *(uint *)(iVar1 + 0xc);
  iVar6 = iVar1 + 0x2c;
  if (*(short *)(iVar1 + 0x18) == 0) {
    FUN_ram_000b84a6(param_2,param_3,(int)*(short *)(iVar1 + 4),iStack_30,1,1,uVar5,uVar9,iVar6,0);
  }
  else {
    iVar2 = FUN_ram_000bb8f4();
    for (iVar10 = 0; iVar10 < iStack_30; iVar10 = iVar10 + 1) {
      uStack_38 = 0;
      iVar3 = (**(code **)(*(int *)(iVar2 + 8) + 0x14))(iVar2,&uStack_38,iVar10);
      iVar4 = iVar10;
      if (iVar3 == *(short *)(iVar1 + 4)) {
        while (iStack_34 = iVar4,
              iVar4 = (**(code **)(*(int *)(iVar2 + 8) + 0x14))(iVar2,&uStack_38,iVar10 + 1),
              iVar4 == iVar3) {
          iVar10 = iVar10 + 1;
          iVar4 = iStack_34;
        }
        uVar8 = (iVar10 - iStack_34) + 1;
        FUN_ram_000b84a6(param_2,iStack_34 + param_3,(int)*(short *)(iVar1 + 4),uVar8,1,1,uVar5,
                         uVar9,iVar6,0);
        uVar8 = (int)(short)uVar8 * (int)(short)uVar9 +
                (int)(short)((uVar8 >> 0xf) + 1 >> 1) * (int)(short)uVar9 * 0x10000 +
                (int)(short)((uVar9 >> 0xf) + 1 >> 1) * (int)(short)uVar8 * 0x10000;
      }
      else {
        while (uVar8 = uVar9, iVar3 != 0) {
          sVar7 = (short)(uVar5 >> 3);
          FUN_ram_000b84a6(uStack_38 + param_2,iVar10 + param_3,iVar3,1,1,1,uVar5,uVar9,
                           (int)(short)uStack_38 * (int)sVar7 +
                           (int)(short)((uStack_38 >> 0xf) + 1 >> 1) * (int)sVar7 * 0x10000 +
                           (int)(short)((uVar5 >> 0x12) + 1 >> 1) * (int)(short)uStack_38 * 0x10000
                           + iVar6,0);
          uStack_38 = uStack_38 + iVar3;
          iVar3 = (**(code **)(*(int *)(iVar2 + 8) + 0x14))(iVar2,&uStack_38,iVar10);
        }
      }
      iVar6 = iVar6 + uVar8;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000bbeac  addi -0x50,sp,sp
ram:000bbeb0  st.w lp,0x4c[sp]
ram:000bbeb4  st.w r22,0x40[sp]
ram:000bbeb8  st.w r23,0x3c[sp]
ram:000bbebc  st.w r24,0x38[sp]
ram:000bbec0  st.w r25,0x34[sp]
ram:000bbec4  st.w r26,0x30[sp]
ram:000bbec8  st.w r27,0x2c[sp]
ram:000bbecc  st.w r28,0x28[sp]
ram:000bbed0  st.w r29,0x24[sp]
ram:000bbed4  shl 0x10,r6
ram:000bbed6  sar 0x10,r6
ram:000bbed8  st.w r21,0x44[sp]
ram:000bbedc  mov r7,r21
ram:000bbede  st.w r20,0x48[sp]
ram:000bbee2  mov r8,r20
ram:000bbee4  jarl 0x000bb8f4,lp
ram:000bbee8  mov r10,r28
ram:000bbeea  ld.h 0x6[r28],r19
ram:000bbeee  ld.w 0x10[r28],r22
ram:000bbef2  ld.h 0x18[r28],r6
ram:000bbef6  ld.w 0xc[r28],r27
ram:000bbefa  st.w r19,0x20[sp]
ram:000bbefe  mov r22,r24
ram:000bbf00  shr 0x3,r24
ram:000bbf02  addi 0x2c,r28,r23
ram:000bbf06  cmp r0,r6
ram:000bbf08  bne 0x000bbf0e
ram:000bbf0a  jr 0x000bc04c
ram:000bbf0e  LAB_ram_000bbf0e: jarl 0x000bb8f4,lp
ram:000bbf12  mov r10,r26
ram:000bbf14  mov 0x0,r29
ram:000bbf16  jr 0x000bc03e
ram:000bbf1a  LAB_ram_000bbf1a: ld.w 0x8[r26],r14
ram:000bbf1e  st.w r0,0x18[sp]
ram:000bbf22  mov r26,r6
ram:000bbf24  mov r29,r8
ram:000bbf26  ld.w 0x14[r14],r14
ram:000bbf2a  movea 0x18,sp,r7
ram:000bbf2e  movhi 0xc,r0,lp
ram:000bbf32  movea -0x40c8,lp,lp
ram:000bbf36  jmp [r14]
ram:000bbf38  ld.h 0x4[r28],r13
ram:000bbf3c  mov r10,r25
ram:000bbf3e  cmp r13,r25
ram:000bbf40  bne 0x000bc034
ram:000bbf42  st.w r29,0x1c[sp]
ram:000bbf46  br 0x000bbf4a
ram:000bbf48  LAB_ram_000bbf48: add 0x1,r29
ram:000bbf4a  LAB_ram_000bbf4a: ld.w 0x8[r26],r11
ram:000bbf4e  mov r26,r6
ram:000bbf50  addi 0x1,r29,r12
ram:000bbf54  mov r12,r8
ram:000bbf56  ld.w 0x14[r11],r11
ram:000bbf5a  movea 0x18,sp,r7
ram:000bbf5e  movhi 0xc,r0,lp
ram:000bbf62  movea -0x4098,lp,lp
ram:000bbf66  jmp [r11]
ram:000bbf68  cmp r25,r10
ram:000bbf6a  be 0x000bbf48
ram:000bbf6c  ld.w 0x1c[sp],r7
ram:000bbf70  mov r21,r6
ram:000bbf72  mov r29,r10
ram:000bbf74  mov 0x1,r15
ram:000bbf76  sub r7,r10
ram:000bbf78  add r20,r7
ram:000bbf7a  addi 0x1,r10,r25
ram:000bbf7e  mov r25,r9
ram:000bbf80  ld.h 0x4[r28],r8
ram:000bbf84  st.w r15,0x0[sp]
ram:000bbf88  st.w r15,0x4[sp]
ram:000bbf8c  st.w r22,0x8[sp]
ram:000bbf90  st.w r27,0xc[sp]
ram:000bbf94  st.w r23,0x10[sp]
ram:000bbf98  st.w r0,0x14[sp]
ram:000bbf9c  jarl 0x000b84a6,lp
ram:000bbfa0  mov r25,r10
ram:000bbfa2  shr 0xf,r10
ram:000bbfa4  add 0x1,r10
ram:000bbfa6  shr 0x1,r10
ram:000bbfa8  mulh r27,r10
ram:000bbfaa  mov r25,r11
ram:000bbfac  mulh r27,r11
ram:000bbfae  shl 0x10,r10
ram:000bbfb0  add r10,r11
ram:000bbfb2  mov r27,r10
ram:000bbfb4  shr 0xf,r10
ram:000bbfb6  add 0x1,r10
ram:000bbfb8  shr 0x1,r10
ram:000bbfba  mulh r25,r10
ram:000bbfbc  shl 0x10,r10
ram:000bbfbe  add r10,r11
ram:000bbfc0  br 0x000bc03a
ram:000bbfc2  LAB_ram_000bbfc2: ld.w 0x18[sp],r6
ram:000bbfc6  mov r29,r7
ram:000bbfc8  add r20,r7
ram:000bbfca  mov r25,r8
ram:000bbfcc  mov r6,r11
ram:000bbfce  mov r6,r10
ram:000bbfd0  shr 0xf,r10
ram:000bbfd2  add 0x1,r10
ram:000bbfd4  shr 0x1,r10
ram:000bbfd6  mulh r24,r10
ram:000bbfd8  mulh r24,r11
ram:000bbfda  mov 0x1,r9
ram:000bbfdc  shl 0x10,r10
ram:000bbfde  add r10,r11
ram:000bbfe0  mov r24,r10
ram:000bbfe2  shr 0xf,r10
ram:000bbfe4  add 0x1,r10
ram:000bbfe6  shr 0x1,r10
ram:000bbfe8  mulh r6,r10
ram:000bbfea  add r21,r6
ram:000bbfec  st.w r9,0x0[sp]
ram:000bbff0  st.w r9,0x4[sp]
ram:000bbff4  st.w r22,0x8[sp]
ram:000bbff8  st.w r27,0xc[sp]
ram:000bbffc  shl 0x10,r10
ram:000bbffe  add r10,r11
ram:000bc000  add r23,r11
ram:000bc002  st.w r11,0x10[sp]
ram:000bc006  st.w r0,0x14[sp]
ram:000bc00a  jarl 0x000b84a6,lp
ram:000bc00e  ld.w 0x18[sp],r13
ram:000bc012  ld.w 0x8[r26],r12
ram:000bc016  mov r26,r6
ram:000bc018  mov r29,r8
ram:000bc01a  add r25,r13
ram:000bc01c  st.w r13,0x18[sp]
ram:000bc020  ld.w 0x14[r12],r12
ram:000bc024  movea 0x18,sp,r7
ram:000bc028  movhi 0xc,r0,lp
ram:000bc02c  movea -0x3fce,lp,lp
ram:000bc030  jmp [r12]
ram:000bc032  mov r10,r25
ram:000bc034  LAB_ram_000bc034: cmp r0,r25
ram:000bc036  bne 0x000bbfc2
ram:000bc038  mov r27,r11
ram:000bc03a  LAB_ram_000bc03a: add r11,r23
ram:000bc03c  add 0x1,r29
ram:000bc03e  LAB_ram_000bc03e: ld.w 0x20[sp],r18
ram:000bc042  cmp r18,r29
ram:000bc044  bge 0x000bc04a
ram:000bc046  jr 0x000bbf1a
ram:000bc04a  LAB_ram_000bc04a: br 0x000bc074
ram:000bc04c  LAB_ram_000bc04c: mov r21,r6
ram:000bc04e  mov r20,r7
ram:000bc050  mov r19,r9
ram:000bc052  mov 0x1,r10
ram:000bc054  ld.h 0x4[r28],r8
ram:000bc058  st.w r10,0x0[sp]
ram:000bc05c  st.w r10,0x4[sp]
ram:000bc060  st.w r22,0x8[sp]
ram:000bc064  st.w r27,0xc[sp]
ram:000bc068  st.w r23,0x10[sp]
ram:000bc06c  st.w r0,0x14[sp]
ram:000bc070  jarl 0x000b84a6,lp
ram:000bc074  LAB_ram_000bc074: ld.w 0x48[sp],r20
ram:000bc078  ld.w 0x44[sp],r21
ram:000bc07c  ld.w 0x40[sp],r22
ram:000bc080  ld.w 0x3c[sp],r23
ram:000bc084  ld.w 0x38[sp],r24
ram:000bc088  ld.w 0x34[sp],r25
ram:000bc08c  ld.w 0x30[sp],r26
ram:000bc090  ld.w 0x2c[sp],r27
ram:000bc094  ld.w 0x28[sp],r28
ram:000bc098  ld.w 0x24[sp],r29
ram:000bc09c  ld.w 0x4c[sp],lp
ram:000bc0a0  addi 0x50,sp,sp
ram:000bc0a4  jmp [lp]
*/
