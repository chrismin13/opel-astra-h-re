// memdev_DrawBitmap @ ram:000b3d64  (442 bytes)

/* Chooses the line function by bits per pixel */

void memdev_DrawBitmap(int param_1,int param_2,undefined4 param_3,int param_4,int param_5,
                      int param_6,int param_7,int param_8,undefined *param_9)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar1 = GUI_ALLOC_h2p((int)DAT_ram_010d5028);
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
      param_9 = &DAT_ram_00117ac8;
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
ram:000b3d64  addi -0x4c,sp,sp
ram:000b3d68  st.w lp,0x48[sp]
ram:000b3d6c  st.w r23,0x38[sp]
ram:000b3d70  mov r7,r23
ram:000b3d72  st.w r22,0x3c[sp]
ram:000b3d76  mov r8,r22
ram:000b3d78  st.w r21,0x40[sp]
ram:000b3d7c  ld.w 0x4c[sp],r21
ram:000b3d80  st.w r20,0x44[sp]
ram:000b3d84  st.w r24,0x34[sp]
ram:000b3d88  st.w r25,0x30[sp]
ram:000b3d8c  st.w r26,0x2c[sp]
ram:000b3d90  st.w r28,0x24[sp]
ram:000b3d94  st.w r29,0x20[sp]
ram:000b3d98  st.w r9,0x1c[sp]
ram:000b3d9c  st.w r27,0x28[sp]
ram:000b3da0  mov r6,r27
ram:000b3da2  movhi 0x10d,r0,r6
ram:000b3da6  ld.h 0x5028[r6],r6
ram:000b3daa  ld.w 0x54[sp],r26
ram:000b3dae  ld.w 0x58[sp],r20
ram:000b3db2  ld.w 0x5c[sp],r25
ram:000b3db6  jarl 0x000b6354,lp
ram:000b3dba  st.w r10,0x14[sp]
ram:000b3dbe  ld.h 0x18[r10],r6
ram:000b3dc2  mov 0x0,r24
ram:000b3dc4  cmp r0,r6
ram:000b3dc6  be 0x000b3dce
ram:000b3dc8  jarl 0x000b6354,lp
ram:000b3dcc  mov r10,r24
ram:000b3dce  LAB_ram_000b3dce: ld.w 0x14[sp],r19
ram:000b3dd2  add r20,r27
ram:000b3dd4  ld.w 0xc[r19],r19
ram:000b3dd8  cmp r0,r24
ram:000b3dda  st.w r19,0x18[sp]
ram:000b3dde  be 0x000b3e00
ram:000b3de0  movhi 0x10d,r0,r14
ram:000b3de4  ld.b 0x4fe8[r14],r14
ram:000b3de8  shr 0x2,r14
ram:000b3dea  bc 0x000b3e00
ram:000b3dec  mov r24,r6
ram:000b3dee  ld.w 0x1c[sp],r19
ram:000b3df2  mov r27,r7
ram:000b3df4  mov r23,r8
ram:000b3df6  mov r22,r9
ram:000b3df8  st.w r19,0x0[sp]
ram:000b3dfc  jarl 0x000b3f1e,lp
ram:000b3e00  LAB_ram_000b3e00: mov r27,r6
ram:000b3e02  mov r23,r7
ram:000b3e04  jarl 0x000b32d4,lp
ram:000b3e08  mov r10,r28
ram:000b3e0a  cmp 0x8,r21
ram:000b3e0c  bne 0x000b3e52
ram:000b3e0e  mov 0x0,r29
ram:000b3e10  br 0x000b3e48
ram:000b3e12  LAB_ram_000b3e12: mov r24,r6
ram:000b3e14  mov r27,r7
ram:000b3e16  mov r23,r8
ram:000b3e18  add r29,r8
ram:000b3e1a  mov r26,r9
ram:000b3e1c  st.w r22,0x0[sp]
ram:000b3e20  cmp r0,r25
ram:000b3e22  be 0x000b3e32
ram:000b3e24  st.w r25,0x4[sp]
ram:000b3e28  st.w r28,0x8[sp]
ram:000b3e2c  jarl 0x000b3690,lp
ram:000b3e30  br 0x000b3e3a
ram:000b3e32  LAB_ram_000b3e32: st.w r28,0x4[sp]
ram:000b3e36  jarl 0x000b3758,lp
ram:000b3e3a  LAB_ram_000b3e3a: ld.w 0x50[sp],r18
ram:000b3e3e  add r18,r26
ram:000b3e40  ld.w 0x18[sp],r18
ram:000b3e44  add 0x1,r29
ram:000b3e46  add r18,r28
ram:000b3e48  LAB_ram_000b3e48: ld.w 0x1c[sp],r18
ram:000b3e4c  cmp r18,r29
ram:000b3e4e  blt 0x000b3e12
ram:000b3e50  br 0x000b3eec
ram:000b3e52  LAB_ram_000b3e52: cmp r0,r25
ram:000b3e54  bne 0x000b3e5e
ram:000b3e56  movhi 0x11,r0,r25
ram:000b3e5a  movea 0x7ac8,r25,r25
ram:000b3e5e  LAB_ram_000b3e5e: mov 0x0,r29
ram:000b3e60  br 0x000b3ee4
ram:000b3e62  LAB_ram_000b3e62: cmp 0x1,r21
ram:000b3e64  be 0x000b3e70
ram:000b3e66  cmp 0x2,r21
ram:000b3e68  be 0x000b3e98
ram:000b3e6a  cmp 0x4,r21
ram:000b3e6c  be 0x000b3eb8
ram:000b3e6e  br 0x000b3ed6
ram:000b3e70  LAB_ram_000b3e70: mov r24,r6
ram:000b3e72  mov r27,r7
ram:000b3e74  mov r23,r8
ram:000b3e76  add r29,r8
ram:000b3e78  mov r26,r9
ram:000b3e7a  ld.w 0x14[sp],r19
ram:000b3e7e  st.w r20,0x0[sp]
ram:000b3e82  st.w r22,0x4[sp]
ram:000b3e86  st.w r25,0x8[sp]
ram:000b3e8a  st.w r19,0xc[sp]
ram:000b3e8e  st.w r28,0x10[sp]
ram:000b3e92  jarl 0x000b37fe,lp
ram:000b3e96  br 0x000b3ed6
ram:000b3e98  LAB_ram_000b3e98: mov r24,r6
ram:000b3e9a  mov r27,r7
ram:000b3e9c  mov r23,r8
ram:000b3e9e  add r29,r8
ram:000b3ea0  mov r26,r9
ram:000b3ea2  st.w r20,0x0[sp]
ram:000b3ea6  st.w r22,0x4[sp]
ram:000b3eaa  st.w r25,0x8[sp]
ram:000b3eae  st.w r28,0xc[sp]
ram:000b3eb2  jarl 0x000b39c4,lp
ram:000b3eb6  br 0x000b3ed6
ram:000b3eb8  LAB_ram_000b3eb8: mov r24,r6
ram:000b3eba  mov r27,r7
ram:000b3ebc  mov r23,r8
ram:000b3ebe  add r29,r8
ram:000b3ec0  mov r26,r9
ram:000b3ec2  st.w r20,0x0[sp]
ram:000b3ec6  st.w r22,0x4[sp]
ram:000b3eca  st.w r25,0x8[sp]
ram:000b3ece  st.w r28,0xc[sp]
ram:000b3ed2  jarl 0x000b3b3a,lp
ram:000b3ed6  LAB_ram_000b3ed6: ld.w 0x50[sp],r18
ram:000b3eda  add r18,r26
ram:000b3edc  ld.w 0x18[sp],r18
ram:000b3ee0  add 0x1,r29
ram:000b3ee2  add r18,r28
ram:000b3ee4  LAB_ram_000b3ee4: ld.w 0x1c[sp],r18
ram:000b3ee8  cmp r18,r29
ram:000b3eea  blt 0x000b3e62
ram:000b3eec  LAB_ram_000b3eec: ld.w 0x44[sp],r20
ram:000b3ef0  ld.w 0x40[sp],r21
ram:000b3ef4  ld.w 0x3c[sp],r22
ram:000b3ef8  ld.w 0x38[sp],r23
ram:000b3efc  ld.w 0x34[sp],r24
ram:000b3f00  ld.w 0x30[sp],r25
ram:000b3f04  ld.w 0x2c[sp],r26
ram:000b3f08  ld.w 0x28[sp],r27
ram:000b3f0c  ld.w 0x24[sp],r28
ram:000b3f10  ld.w 0x20[sp],r29
ram:000b3f14  ld.w 0x48[sp],lp
ram:000b3f18  addi 0x4c,sp,sp
ram:000b3f1c  jmp [lp]
*/
