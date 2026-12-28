// memdev_write_to_display @ ram:000b691e  (506 bytes)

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
ram:000b691e  addi -0x50,sp,sp
ram:000b6922  st.w lp,0x4c[sp]
ram:000b6926  st.w r22,0x40[sp]
ram:000b692a  st.w r23,0x3c[sp]
ram:000b692e  st.w r24,0x38[sp]
ram:000b6932  st.w r25,0x34[sp]
ram:000b6936  st.w r26,0x30[sp]
ram:000b693a  st.w r27,0x2c[sp]
ram:000b693e  st.w r28,0x28[sp]
ram:000b6942  st.w r29,0x24[sp]
ram:000b6946  shl 0x10,r6
ram:000b6948  sar 0x10,r6
ram:000b694a  st.w r21,0x44[sp]
ram:000b694e  mov r7,r21
ram:000b6950  st.w r20,0x48[sp]
ram:000b6954  mov r8,r20
ram:000b6956  jarl 0x000b6354,lp
ram:000b695a  mov r10,r28
ram:000b695c  ld.h 0x6[r28],r19
ram:000b6960  ld.w 0x10[r28],r22
ram:000b6964  ld.h 0x18[r28],r6
ram:000b6968  ld.w 0xc[r28],r27
ram:000b696c  st.w r19,0x20[sp]
ram:000b6970  mov r22,r24
ram:000b6972  shr 0x3,r24
ram:000b6974  addi 0x2c,r28,r23
ram:000b6978  cmp r0,r6
ram:000b697a  bne 0x000b6980
ram:000b697c  jr 0x000b6abe
ram:000b6980  LAB_ram_000b6980: jarl 0x000b6354,lp
ram:000b6984  mov r10,r26
ram:000b6986  mov 0x0,r29
ram:000b6988  jr 0x000b6ab0
ram:000b698c  LAB_ram_000b698c: ld.w 0x8[r26],r14
ram:000b6990  st.w r0,0x18[sp]
ram:000b6994  mov r26,r6
ram:000b6996  mov r29,r8
ram:000b6998  ld.w 0x14[r14],r14
ram:000b699c  movea 0x18,sp,r7
ram:000b69a0  movhi 0xb,r0,lp
ram:000b69a4  movea 0x69aa,lp,lp
ram:000b69a8  jmp [r14]
ram:000b69aa  ld.h 0x4[r28],r13
ram:000b69ae  mov r10,r25
ram:000b69b0  cmp r13,r25
ram:000b69b2  bne 0x000b6aa6
ram:000b69b4  st.w r29,0x1c[sp]
ram:000b69b8  br 0x000b69bc
ram:000b69ba  LAB_ram_000b69ba: add 0x1,r29
ram:000b69bc  LAB_ram_000b69bc: ld.w 0x8[r26],r11
ram:000b69c0  mov r26,r6
ram:000b69c2  addi 0x1,r29,r12
ram:000b69c6  mov r12,r8
ram:000b69c8  ld.w 0x14[r11],r11
ram:000b69cc  movea 0x18,sp,r7
ram:000b69d0  movhi 0xb,r0,lp
ram:000b69d4  movea 0x69da,lp,lp
ram:000b69d8  jmp [r11]
ram:000b69da  cmp r25,r10
ram:000b69dc  be 0x000b69ba
ram:000b69de  ld.w 0x1c[sp],r7
ram:000b69e2  mov r21,r6
ram:000b69e4  mov r29,r10
ram:000b69e6  mov 0x1,r15
ram:000b69e8  sub r7,r10
ram:000b69ea  add r20,r7
ram:000b69ec  addi 0x1,r10,r25
ram:000b69f0  mov r25,r9
ram:000b69f2  ld.h 0x4[r28],r8
ram:000b69f6  st.w r15,0x0[sp]
ram:000b69fa  st.w r15,0x4[sp]
ram:000b69fe  st.w r22,0x8[sp]
ram:000b6a02  st.w r27,0xc[sp]
ram:000b6a06  st.w r23,0x10[sp]
ram:000b6a0a  st.w r0,0x14[sp]
ram:000b6a0e  jarl 0x000b2ddc,lp
ram:000b6a12  mov r25,r10
ram:000b6a14  shr 0xf,r10
ram:000b6a16  add 0x1,r10
ram:000b6a18  shr 0x1,r10
ram:000b6a1a  mulh r27,r10
ram:000b6a1c  mov r25,r11
ram:000b6a1e  mulh r27,r11
ram:000b6a20  shl 0x10,r10
ram:000b6a22  add r10,r11
ram:000b6a24  mov r27,r10
ram:000b6a26  shr 0xf,r10
ram:000b6a28  add 0x1,r10
ram:000b6a2a  shr 0x1,r10
ram:000b6a2c  mulh r25,r10
ram:000b6a2e  shl 0x10,r10
ram:000b6a30  add r10,r11
ram:000b6a32  br 0x000b6aac
ram:000b6a34  LAB_ram_000b6a34: ld.w 0x18[sp],r6
ram:000b6a38  mov r29,r7
ram:000b6a3a  add r20,r7
ram:000b6a3c  mov r25,r8
ram:000b6a3e  mov r6,r11
ram:000b6a40  mov r6,r10
ram:000b6a42  shr 0xf,r10
ram:000b6a44  add 0x1,r10
ram:000b6a46  shr 0x1,r10
ram:000b6a48  mulh r24,r10
ram:000b6a4a  mulh r24,r11
ram:000b6a4c  mov 0x1,r9
ram:000b6a4e  shl 0x10,r10
ram:000b6a50  add r10,r11
ram:000b6a52  mov r24,r10
ram:000b6a54  shr 0xf,r10
ram:000b6a56  add 0x1,r10
ram:000b6a58  shr 0x1,r10
ram:000b6a5a  mulh r6,r10
ram:000b6a5c  add r21,r6
ram:000b6a5e  st.w r9,0x0[sp]
ram:000b6a62  st.w r9,0x4[sp]
ram:000b6a66  st.w r22,0x8[sp]
ram:000b6a6a  st.w r27,0xc[sp]
ram:000b6a6e  shl 0x10,r10
ram:000b6a70  add r10,r11
ram:000b6a72  add r23,r11
ram:000b6a74  st.w r11,0x10[sp]
ram:000b6a78  st.w r0,0x14[sp]
ram:000b6a7c  jarl 0x000b2ddc,lp
ram:000b6a80  ld.w 0x18[sp],r13
ram:000b6a84  ld.w 0x8[r26],r12
ram:000b6a88  mov r26,r6
ram:000b6a8a  mov r29,r8
ram:000b6a8c  add r25,r13
ram:000b6a8e  st.w r13,0x18[sp]
ram:000b6a92  ld.w 0x14[r12],r12
ram:000b6a96  movea 0x18,sp,r7
ram:000b6a9a  movhi 0xb,r0,lp
ram:000b6a9e  movea 0x6aa4,lp,lp
ram:000b6aa2  jmp [r12]
ram:000b6aa4  mov r10,r25
ram:000b6aa6  LAB_ram_000b6aa6: cmp r0,r25
ram:000b6aa8  bne 0x000b6a34
ram:000b6aaa  mov r27,r11
ram:000b6aac  LAB_ram_000b6aac: add r11,r23
ram:000b6aae  add 0x1,r29
ram:000b6ab0  LAB_ram_000b6ab0: ld.w 0x20[sp],r18
ram:000b6ab4  cmp r18,r29
ram:000b6ab6  bge 0x000b6abc
ram:000b6ab8  jr 0x000b698c
ram:000b6abc  LAB_ram_000b6abc: br 0x000b6ae6
ram:000b6abe  LAB_ram_000b6abe: mov r21,r6
ram:000b6ac0  mov r20,r7
ram:000b6ac2  mov r19,r9
ram:000b6ac4  mov 0x1,r10
ram:000b6ac6  ld.h 0x4[r28],r8
ram:000b6aca  st.w r10,0x0[sp]
ram:000b6ace  st.w r10,0x4[sp]
ram:000b6ad2  st.w r22,0x8[sp]
ram:000b6ad6  st.w r27,0xc[sp]
ram:000b6ada  st.w r23,0x10[sp]
ram:000b6ade  st.w r0,0x14[sp]
ram:000b6ae2  jarl 0x000b2ddc,lp
ram:000b6ae6  LAB_ram_000b6ae6: ld.w 0x48[sp],r20
ram:000b6aea  ld.w 0x44[sp],r21
ram:000b6aee  ld.w 0x40[sp],r22
ram:000b6af2  ld.w 0x3c[sp],r23
ram:000b6af6  ld.w 0x38[sp],r24
ram:000b6afa  ld.w 0x34[sp],r25
ram:000b6afe  ld.w 0x30[sp],r26
ram:000b6b02  ld.w 0x2c[sp],r27
ram:000b6b06  ld.w 0x28[sp],r28
ram:000b6b0a  ld.w 0x24[sp],r29
ram:000b6b0e  ld.w 0x4c[sp],lp
ram:000b6b12  addi 0x50,sp,sp
ram:000b6b16  jmp [lp]
*/
