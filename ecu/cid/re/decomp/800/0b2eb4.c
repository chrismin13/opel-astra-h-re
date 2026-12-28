// memdev_DrawBitmap @ ram:000b2eb4  (442 bytes)

/* Chooses the line function by bits per pixel */

void memdev_DrawBitmap(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,
                      int param_6,int param_7,int param_8,undefined *param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = GUI_ALLOC_h2p((int)DAT_ram_010d4700);
  iVar4 = 0;
  if (*(short *)(iVar1 + 0x18) != 0) {
    iVar4 = GUI_ALLOC_h2p();
  }
  param_1 = param_1 + param_8;
  iVar3 = *(int *)(iVar1 + 0xc);
  if ((iVar4 != 0) && ((g_lcd_draw_mode & 2) == 0)) {
    memdev_mark_lines(iVar4,param_1,param_2,param_3,param_4);
  }
  iVar2 = memdev_pixel_ptr(param_1,param_2);
  if (param_5 == 8) {
    for (iVar1 = 0; iVar1 < param_4; iVar1 = iVar1 + 1) {
      if (param_9 == (undefined *)0x0) {
        memdev_DrawBitLine_8(iVar4,param_1,param_2 + iVar1,param_7,param_3,iVar2);
      }
      else {
        memdev_DrawBitLine_8_lut();
      }
      param_7 = param_7 + param_6;
      iVar2 = iVar2 + iVar3;
    }
  }
  else {
    if (param_9 == (undefined *)0x0) {
      param_9 = &DAT_ram_001210c0;
    }
    for (iVar5 = 0; iVar5 < param_4; iVar5 = iVar5 + 1) {
      if (param_5 == 1) {
        memdev_DrawBitLine_1
                  (iVar4,param_1,param_2 + iVar5,param_7,param_8,param_3,param_9,iVar1,iVar2);
      }
      else if (param_5 == 2) {
        memdev_DrawBitLine_2(iVar4,param_1,param_2 + iVar5,param_7,param_8,param_3,param_9,iVar2);
      }
      else if (param_5 == 4) {
        memdev_DrawBitLine_4(iVar4,param_1,param_2 + iVar5,param_7,param_8,param_3,param_9,iVar2);
      }
      param_7 = param_7 + param_6;
      iVar2 = iVar2 + iVar3;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b2eb4  addi -0x4c,sp,sp
ram:000b2eb8  st.w lp,0x48[sp]
ram:000b2ebc  st.w r23,0x38[sp]
ram:000b2ec0  mov r7,r23
ram:000b2ec2  st.w r22,0x3c[sp]
ram:000b2ec6  mov r8,r22
ram:000b2ec8  st.w r21,0x40[sp]
ram:000b2ecc  ld.w 0x4c[sp],r21
ram:000b2ed0  st.w r20,0x44[sp]
ram:000b2ed4  st.w r24,0x34[sp]
ram:000b2ed8  st.w r25,0x30[sp]
ram:000b2edc  st.w r26,0x2c[sp]
ram:000b2ee0  st.w r28,0x24[sp]
ram:000b2ee4  st.w r29,0x20[sp]
ram:000b2ee8  st.w r9,0x1c[sp]
ram:000b2eec  st.w r27,0x28[sp]
ram:000b2ef0  mov r6,r27
ram:000b2ef2  movhi 0x10d,r0,r6
ram:000b2ef6  ld.h 0x4700[r6],r6
ram:000b2efa  ld.w 0x54[sp],r26
ram:000b2efe  ld.w 0x58[sp],r20
ram:000b2f02  ld.w 0x5c[sp],r25
ram:000b2f06  jarl 0x000b54a4,lp
ram:000b2f0a  st.w r10,0x14[sp]
ram:000b2f0e  ld.h 0x18[r10],r6
ram:000b2f12  mov 0x0,r24
ram:000b2f14  cmp r0,r6
ram:000b2f16  be 0x000b2f1e
ram:000b2f18  jarl 0x000b54a4,lp
ram:000b2f1c  mov r10,r24
ram:000b2f1e  LAB_ram_000b2f1e: ld.w 0x14[sp],r19
ram:000b2f22  add r20,r27
ram:000b2f24  ld.w 0xc[r19],r19
ram:000b2f28  cmp r0,r24
ram:000b2f2a  st.w r19,0x18[sp]
ram:000b2f2e  be 0x000b2f50
ram:000b2f30  movhi 0x10d,r0,r14
ram:000b2f34  ld.b 0x46c0[r14],r14
ram:000b2f38  shr 0x2,r14
ram:000b2f3a  bc 0x000b2f50
ram:000b2f3c  mov r24,r6
ram:000b2f3e  ld.w 0x1c[sp],r19
ram:000b2f42  mov r27,r7
ram:000b2f44  mov r23,r8
ram:000b2f46  mov r22,r9
ram:000b2f48  st.w r19,0x0[sp]
ram:000b2f4c  jarl 0x000b306e,lp
ram:000b2f50  LAB_ram_000b2f50: mov r27,r6
ram:000b2f52  mov r23,r7
ram:000b2f54  jarl 0x000b2424,lp
ram:000b2f58  mov r10,r28
ram:000b2f5a  cmp 0x8,r21
ram:000b2f5c  bne 0x000b2fa2
ram:000b2f5e  mov 0x0,r29
ram:000b2f60  br 0x000b2f98
ram:000b2f62  LAB_ram_000b2f62: mov r24,r6
ram:000b2f64  mov r27,r7
ram:000b2f66  mov r23,r8
ram:000b2f68  add r29,r8
ram:000b2f6a  mov r26,r9
ram:000b2f6c  st.w r22,0x0[sp]
ram:000b2f70  cmp r0,r25
ram:000b2f72  be 0x000b2f82
ram:000b2f74  st.w r25,0x4[sp]
ram:000b2f78  st.w r28,0x8[sp]
ram:000b2f7c  jarl 0x000b27e0,lp
ram:000b2f80  br 0x000b2f8a
ram:000b2f82  LAB_ram_000b2f82: st.w r28,0x4[sp]
ram:000b2f86  jarl 0x000b28a8,lp
ram:000b2f8a  LAB_ram_000b2f8a: ld.w 0x50[sp],r18
ram:000b2f8e  add r18,r26
ram:000b2f90  ld.w 0x18[sp],r18
ram:000b2f94  add 0x1,r29
ram:000b2f96  add r18,r28
ram:000b2f98  LAB_ram_000b2f98: ld.w 0x1c[sp],r18
ram:000b2f9c  cmp r18,r29
ram:000b2f9e  blt 0x000b2f62
ram:000b2fa0  br 0x000b303c
ram:000b2fa2  LAB_ram_000b2fa2: cmp r0,r25
ram:000b2fa4  bne 0x000b2fae
ram:000b2fa6  movhi 0x12,r0,r25
ram:000b2faa  movea 0x10c0,r25,r25
ram:000b2fae  LAB_ram_000b2fae: mov 0x0,r29
ram:000b2fb0  br 0x000b3034
ram:000b2fb2  LAB_ram_000b2fb2: cmp 0x1,r21
ram:000b2fb4  be 0x000b2fc0
ram:000b2fb6  cmp 0x2,r21
ram:000b2fb8  be 0x000b2fe8
ram:000b2fba  cmp 0x4,r21
ram:000b2fbc  be 0x000b3008
ram:000b2fbe  br 0x000b3026
ram:000b2fc0  LAB_ram_000b2fc0: mov r24,r6
ram:000b2fc2  mov r27,r7
ram:000b2fc4  mov r23,r8
ram:000b2fc6  add r29,r8
ram:000b2fc8  mov r26,r9
ram:000b2fca  ld.w 0x14[sp],r19
ram:000b2fce  st.w r20,0x0[sp]
ram:000b2fd2  st.w r22,0x4[sp]
ram:000b2fd6  st.w r25,0x8[sp]
ram:000b2fda  st.w r19,0xc[sp]
ram:000b2fde  st.w r28,0x10[sp]
ram:000b2fe2  jarl 0x000b294e,lp
ram:000b2fe6  br 0x000b3026
ram:000b2fe8  LAB_ram_000b2fe8: mov r24,r6
ram:000b2fea  mov r27,r7
ram:000b2fec  mov r23,r8
ram:000b2fee  add r29,r8
ram:000b2ff0  mov r26,r9
ram:000b2ff2  st.w r20,0x0[sp]
ram:000b2ff6  st.w r22,0x4[sp]
ram:000b2ffa  st.w r25,0x8[sp]
ram:000b2ffe  st.w r28,0xc[sp]
ram:000b3002  jarl 0x000b2b14,lp
ram:000b3006  br 0x000b3026
ram:000b3008  LAB_ram_000b3008: mov r24,r6
ram:000b300a  mov r27,r7
ram:000b300c  mov r23,r8
ram:000b300e  add r29,r8
ram:000b3010  mov r26,r9
ram:000b3012  st.w r20,0x0[sp]
ram:000b3016  st.w r22,0x4[sp]
ram:000b301a  st.w r25,0x8[sp]
ram:000b301e  st.w r28,0xc[sp]
ram:000b3022  jarl 0x000b2c8a,lp
ram:000b3026  LAB_ram_000b3026: ld.w 0x50[sp],r18
ram:000b302a  add r18,r26
ram:000b302c  ld.w 0x18[sp],r18
ram:000b3030  add 0x1,r29
ram:000b3032  add r18,r28
ram:000b3034  LAB_ram_000b3034: ld.w 0x1c[sp],r18
ram:000b3038  cmp r18,r29
ram:000b303a  blt 0x000b2fb2
ram:000b303c  LAB_ram_000b303c: ld.w 0x44[sp],r20
ram:000b3040  ld.w 0x40[sp],r21
ram:000b3044  ld.w 0x3c[sp],r22
ram:000b3048  ld.w 0x38[sp],r23
ram:000b304c  ld.w 0x34[sp],r24
ram:000b3050  ld.w 0x30[sp],r25
ram:000b3054  ld.w 0x2c[sp],r26
ram:000b3058  ld.w 0x28[sp],r27
ram:000b305c  ld.w 0x24[sp],r28
ram:000b3060  ld.w 0x20[sp],r29
ram:000b3064  ld.w 0x48[sp],lp
ram:000b3068  addi 0x4c,sp,sp
ram:000b306c  jmp [lp]
*/
