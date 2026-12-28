// memdev_write_to_display @ ram:000b5a6e  (506 bytes)

/* Used parts of a memory device to the frame buffer */

void memdev_write_to_display(short param_1,int param_2,int param_3)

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
  
  iVar1 = GUI_ALLOC_h2p((int)param_1);
  iStack_30 = (int)*(short *)(iVar1 + 6);
  uVar5 = *(uint *)(iVar1 + 0x10);
  uVar9 = *(uint *)(iVar1 + 0xc);
  iVar6 = iVar1 + 0x2c;
  if (*(short *)(iVar1 + 0x18) == 0) {
    LCD_DrawBitmap(param_2,param_3,(int)*(short *)(iVar1 + 4),iStack_30,1,1,uVar5,uVar9,iVar6,0);
  }
  else {
    iVar2 = GUI_ALLOC_h2p();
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
        LCD_DrawBitmap(param_2,iStack_34 + param_3,(int)*(short *)(iVar1 + 4),uVar8,1,1,uVar5,uVar9,
                       iVar6,0);
        uVar8 = (int)(short)uVar8 * (int)(short)uVar9 +
                (int)(short)((uVar8 >> 0xf) + 1 >> 1) * (int)(short)uVar9 * 0x10000 +
                (int)(short)((uVar9 >> 0xf) + 1 >> 1) * (int)(short)uVar8 * 0x10000;
      }
      else {
        while (uVar8 = uVar9, iVar3 != 0) {
          sVar7 = (short)(uVar5 >> 3);
          LCD_DrawBitmap(uStack_38 + param_2,iVar10 + param_3,iVar3,1,1,1,uVar5,uVar9,
                         (int)(short)uStack_38 * (int)sVar7 +
                         (int)(short)((uStack_38 >> 0xf) + 1 >> 1) * (int)sVar7 * 0x10000 +
                         (int)(short)((uVar5 >> 0x12) + 1 >> 1) * (int)(short)uStack_38 * 0x10000 +
                         iVar6,0);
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
ram:000b5a6e  addi -0x50,sp,sp
ram:000b5a72  st.w lp,0x4c[sp]
ram:000b5a76  st.w r22,0x40[sp]
ram:000b5a7a  st.w r23,0x3c[sp]
ram:000b5a7e  st.w r24,0x38[sp]
ram:000b5a82  st.w r25,0x34[sp]
ram:000b5a86  st.w r26,0x30[sp]
ram:000b5a8a  st.w r27,0x2c[sp]
ram:000b5a8e  st.w r28,0x28[sp]
ram:000b5a92  st.w r29,0x24[sp]
ram:000b5a96  shl 0x10,r6
ram:000b5a98  sar 0x10,r6
ram:000b5a9a  st.w r21,0x44[sp]
ram:000b5a9e  mov r7,r21
ram:000b5aa0  st.w r20,0x48[sp]
ram:000b5aa4  mov r8,r20
ram:000b5aa6  jarl 0x000b54a4,lp
ram:000b5aaa  mov r10,r28
ram:000b5aac  ld.h 0x6[r28],r19
ram:000b5ab0  ld.w 0x10[r28],r22
ram:000b5ab4  ld.h 0x18[r28],r6
ram:000b5ab8  ld.w 0xc[r28],r27
ram:000b5abc  st.w r19,0x20[sp]
ram:000b5ac0  mov r22,r24
ram:000b5ac2  shr 0x3,r24
ram:000b5ac4  addi 0x2c,r28,r23
ram:000b5ac8  cmp r0,r6
ram:000b5aca  bne 0x000b5ad0
ram:000b5acc  jr 0x000b5c0e
ram:000b5ad0  LAB_ram_000b5ad0: jarl 0x000b54a4,lp
ram:000b5ad4  mov r10,r26
ram:000b5ad6  mov 0x0,r29
ram:000b5ad8  jr 0x000b5c00
ram:000b5adc  LAB_ram_000b5adc: ld.w 0x8[r26],r14
ram:000b5ae0  st.w r0,0x18[sp]
ram:000b5ae4  mov r26,r6
ram:000b5ae6  mov r29,r8
ram:000b5ae8  ld.w 0x14[r14],r14
ram:000b5aec  movea 0x18,sp,r7
ram:000b5af0  movhi 0xb,r0,lp
ram:000b5af4  movea 0x5afa,lp,lp
ram:000b5af8  jmp [r14]
ram:000b5afa  ld.h 0x4[r28],r13
ram:000b5afe  mov r10,r25
ram:000b5b00  cmp r13,r25
ram:000b5b02  bne 0x000b5bf6
ram:000b5b04  st.w r29,0x1c[sp]
ram:000b5b08  br 0x000b5b0c
ram:000b5b0a  LAB_ram_000b5b0a: add 0x1,r29
ram:000b5b0c  LAB_ram_000b5b0c: ld.w 0x8[r26],r11
ram:000b5b10  mov r26,r6
ram:000b5b12  addi 0x1,r29,r12
ram:000b5b16  mov r12,r8
ram:000b5b18  ld.w 0x14[r11],r11
ram:000b5b1c  movea 0x18,sp,r7
ram:000b5b20  movhi 0xb,r0,lp
ram:000b5b24  movea 0x5b2a,lp,lp
ram:000b5b28  jmp [r11]
ram:000b5b2a  cmp r25,r10
ram:000b5b2c  be 0x000b5b0a
ram:000b5b2e  ld.w 0x1c[sp],r7
ram:000b5b32  mov r21,r6
ram:000b5b34  mov r29,r10
ram:000b5b36  mov 0x1,r15
ram:000b5b38  sub r7,r10
ram:000b5b3a  add r20,r7
ram:000b5b3c  addi 0x1,r10,r25
ram:000b5b40  mov r25,r9
ram:000b5b42  ld.h 0x4[r28],r8
ram:000b5b46  st.w r15,0x0[sp]
ram:000b5b4a  st.w r15,0x4[sp]
ram:000b5b4e  st.w r22,0x8[sp]
ram:000b5b52  st.w r27,0xc[sp]
ram:000b5b56  st.w r23,0x10[sp]
ram:000b5b5a  st.w r0,0x14[sp]
ram:000b5b5e  jarl 0x000b1f2c,lp
ram:000b5b62  mov r25,r10
ram:000b5b64  shr 0xf,r10
ram:000b5b66  add 0x1,r10
ram:000b5b68  shr 0x1,r10
ram:000b5b6a  mulh r27,r10
ram:000b5b6c  mov r25,r11
ram:000b5b6e  mulh r27,r11
ram:000b5b70  shl 0x10,r10
ram:000b5b72  add r10,r11
ram:000b5b74  mov r27,r10
ram:000b5b76  shr 0xf,r10
ram:000b5b78  add 0x1,r10
ram:000b5b7a  shr 0x1,r10
ram:000b5b7c  mulh r25,r10
ram:000b5b7e  shl 0x10,r10
ram:000b5b80  add r10,r11
ram:000b5b82  br 0x000b5bfc
ram:000b5b84  LAB_ram_000b5b84: ld.w 0x18[sp],r6
ram:000b5b88  mov r29,r7
ram:000b5b8a  add r20,r7
ram:000b5b8c  mov r25,r8
ram:000b5b8e  mov r6,r11
ram:000b5b90  mov r6,r10
ram:000b5b92  shr 0xf,r10
ram:000b5b94  add 0x1,r10
ram:000b5b96  shr 0x1,r10
ram:000b5b98  mulh r24,r10
ram:000b5b9a  mulh r24,r11
ram:000b5b9c  mov 0x1,r9
ram:000b5b9e  shl 0x10,r10
ram:000b5ba0  add r10,r11
ram:000b5ba2  mov r24,r10
ram:000b5ba4  shr 0xf,r10
ram:000b5ba6  add 0x1,r10
ram:000b5ba8  shr 0x1,r10
ram:000b5baa  mulh r6,r10
ram:000b5bac  add r21,r6
ram:000b5bae  st.w r9,0x0[sp]
ram:000b5bb2  st.w r9,0x4[sp]
ram:000b5bb6  st.w r22,0x8[sp]
ram:000b5bba  st.w r27,0xc[sp]
ram:000b5bbe  shl 0x10,r10
ram:000b5bc0  add r10,r11
ram:000b5bc2  add r23,r11
ram:000b5bc4  st.w r11,0x10[sp]
ram:000b5bc8  st.w r0,0x14[sp]
ram:000b5bcc  jarl 0x000b1f2c,lp
ram:000b5bd0  ld.w 0x18[sp],r13
ram:000b5bd4  ld.w 0x8[r26],r12
ram:000b5bd8  mov r26,r6
ram:000b5bda  mov r29,r8
ram:000b5bdc  add r25,r13
ram:000b5bde  st.w r13,0x18[sp]
ram:000b5be2  ld.w 0x14[r12],r12
ram:000b5be6  movea 0x18,sp,r7
ram:000b5bea  movhi 0xb,r0,lp
ram:000b5bee  movea 0x5bf4,lp,lp
ram:000b5bf2  jmp [r12]
ram:000b5bf4  mov r10,r25
ram:000b5bf6  LAB_ram_000b5bf6: cmp r0,r25
ram:000b5bf8  bne 0x000b5b84
ram:000b5bfa  mov r27,r11
ram:000b5bfc  LAB_ram_000b5bfc: add r11,r23
ram:000b5bfe  add 0x1,r29
ram:000b5c00  LAB_ram_000b5c00: ld.w 0x20[sp],r18
ram:000b5c04  cmp r18,r29
ram:000b5c06  bge 0x000b5c0c
ram:000b5c08  jr 0x000b5adc
ram:000b5c0c  LAB_ram_000b5c0c: br 0x000b5c36
ram:000b5c0e  LAB_ram_000b5c0e: mov r21,r6
ram:000b5c10  mov r20,r7
ram:000b5c12  mov r19,r9
ram:000b5c14  mov 0x1,r10
ram:000b5c16  ld.h 0x4[r28],r8
ram:000b5c1a  st.w r10,0x0[sp]
ram:000b5c1e  st.w r10,0x4[sp]
ram:000b5c22  st.w r22,0x8[sp]
ram:000b5c26  st.w r27,0xc[sp]
ram:000b5c2a  st.w r23,0x10[sp]
ram:000b5c2e  st.w r0,0x14[sp]
ram:000b5c32  jarl 0x000b1f2c,lp
ram:000b5c36  LAB_ram_000b5c36: ld.w 0x48[sp],r20
ram:000b5c3a  ld.w 0x44[sp],r21
ram:000b5c3e  ld.w 0x40[sp],r22
ram:000b5c42  ld.w 0x3c[sp],r23
ram:000b5c46  ld.w 0x38[sp],r24
ram:000b5c4a  ld.w 0x34[sp],r25
ram:000b5c4e  ld.w 0x30[sp],r26
ram:000b5c52  ld.w 0x2c[sp],r27
ram:000b5c56  ld.w 0x28[sp],r28
ram:000b5c5a  ld.w 0x24[sp],r29
ram:000b5c5e  ld.w 0x4c[sp],lp
ram:000b5c62  addi 0x50,sp,sp
ram:000b5c66  jmp [lp]
*/
