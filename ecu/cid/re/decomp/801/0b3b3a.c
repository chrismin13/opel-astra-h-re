// memdev_DrawBitLine_4 @ ram:000b3b3a  (554 bytes)

/* 4-bit line */

void memdev_DrawBitLine_4
               (int param_1,int param_2,undefined4 param_3,char *param_4,uint param_5,uint param_6,
               int param_7,byte *param_8)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar2 = 2 - param_5 & 0xff;
  uVar5 = (int)*param_4 << ((param_5 & 7) << 2);
  uVar6 = uVar5 & 0xff;
  bVar4 = g_lcd_draw_mode & 3;
  if (bVar4 == 0) {
    if (param_5 != 0) {
      *param_8 = *(byte *)(((int)uVar6 >> 4) + param_7);
      pbVar1 = (byte *)(param_4 + 1);
      param_8 = param_8 + 1;
      param_4 = param_4 + 1;
      param_6 = param_6 - 1;
      uVar6 = (uint)*pbVar1;
    }
    if (1 < (int)param_6) {
      iVar3 = (int)param_6 >> 1;
      param_6 = param_6 & 1;
      do {
        *param_8 = *(byte *)(((int)uVar6 >> 4) + param_7);
        param_8[1] = *(byte *)((uVar6 & 0xf) + param_7);
        pbVar1 = (byte *)(param_4 + 1);
        param_8 = param_8 + 2;
        param_4 = param_4 + 1;
        uVar6 = (uint)*pbVar1;
        bVar7 = iVar3 != 1;
        iVar3 = iVar3 + -1;
      } while (bVar7);
    }
    if (param_6 != 0) {
      *param_8 = *(byte *)(((int)uVar6 >> 4) + param_7);
    }
  }
  else if (bVar4 == 1) {
    while( true ) {
      if ((int)param_6 < (int)uVar2) {
        uVar2 = param_6 & 0xff;
      }
      param_6 = param_6 - uVar2;
      do {
        if ((uVar6 & 0xc0) != 0) {
          *param_8 = *param_8 ^ 0xff;
        }
        param_8 = param_8 + 1;
        uVar6 = (uVar6 & 0xf) << 4;
        uVar2 = uVar2 - 1 & 0xff;
      } while (uVar2 != 0);
      if (param_6 == 0) break;
      uVar2 = 2;
      uVar6 = (uint)(byte)param_4[1];
      param_4 = param_4 + 1;
    }
  }
  else if (bVar4 == 2) {
    if (param_5 == 0) goto LAB_ram_000b3cc8;
    if (((uVar5 & 0xf0) != 0) && (*param_8 = *(byte *)(((int)uVar6 >> 4) + param_7), param_1 != 0))
    {
      (*(code *)**(undefined4 **)(param_1 + 8))(param_1,param_2,param_3);
    }
    param_8 = param_8 + 1;
    param_2 = param_2 + 1;
    param_6 = param_6 - 1;
    while( true ) {
      pbVar1 = (byte *)(param_4 + 1);
      param_4 = param_4 + 1;
      uVar6 = (uint)*pbVar1;
LAB_ram_000b3cc8:
      if ((int)param_6 < 2) break;
      if (((uVar6 & 0xf0) != 0) && (*param_8 = *(byte *)(((int)uVar6 >> 4) + param_7), param_1 != 0)
         ) {
        (*(code *)**(undefined4 **)(param_1 + 8))(param_1,param_2,param_3);
      }
      if (((uVar6 & 0xf) != 0) && (param_8[1] = *(byte *)((uVar6 & 0xf) + param_7), param_1 != 0)) {
        (*(code *)**(undefined4 **)(param_1 + 8))(param_1,param_2 + 1,param_3);
      }
      param_8 = param_8 + 2;
      param_2 = param_2 + 2;
      param_6 = param_6 - 2;
    }
    if (((param_6 != 0) && (uVar6 >> 4 != 0)) &&
       (*param_8 = *(byte *)((uVar6 >> 4) + param_7), param_1 != 0)) {
      (*(code *)**(undefined4 **)(param_1 + 8))(param_1,param_2,param_3);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b3b3a  addi -0x24,sp,sp
ram:000b3b3e  st.w lp,0x20[sp]
ram:000b3b42  st.w r25,0x10[sp]
ram:000b3b46  mov r6,r25
ram:000b3b48  st.w r24,0x14[sp]
ram:000b3b4c  mov r7,r24
ram:000b3b4e  st.w r22,0x1c[sp]
ram:000b3b52  mov r8,r22
ram:000b3b54  st.w r27,0x8[sp]
ram:000b3b58  ld.w 0x28[sp],r27
ram:000b3b5c  ld.w 0x24[sp],r10
ram:000b3b60  st.w r23,0x18[sp]
ram:000b3b64  ld.w 0x2c[sp],r23
ram:000b3b68  st.w r28,0x4[sp]
ram:000b3b6c  ld.w 0x30[sp],r28
ram:000b3b70  mov 0x2,r16
ram:000b3b72  sub r10,r16
ram:000b3b74  st.w r26,0xc[sp]
ram:000b3b78  mov r9,r26
ram:000b3b7a  st.w r29,0x0[sp]
ram:000b3b7e  ld.b 0x0[r26],r15
ram:000b3b82  andi 0xff,r16,r9
ram:000b3b86  mov r10,r14
ram:000b3b88  movhi 0x10d,r0,r13
ram:000b3b8c  ld.b 0x4fe8[r13],r13
ram:000b3b90  shl 0x2,r14
ram:000b3b92  shl r14,r15
ram:000b3b96  andi 0xff,r15,r29
ram:000b3b9a  andi 0x3,r13,r11
ram:000b3b9e  cmp 0x1,r11
ram:000b3ba0  bc 0x000b3bb0
ram:000b3ba2  bne 0x000b3ba8
ram:000b3ba4  jr 0x000b3cfc
ram:000b3ba8  LAB_ram_000b3ba8: cmp 0x2,r11
ram:000b3baa  be 0x000b3c1e
ram:000b3bac  jr 0x000b3d3a
ram:000b3bb0  LAB_ram_000b3bb0: cmp r0,r10
ram:000b3bb2  be 0x000b3bce
ram:000b3bb4  sar 0x4,r29
ram:000b3bb6  add r23,r29
ram:000b3bb8  ld.b 0x0[r29],r15
ram:000b3bbc  st.b r15,0x0[r28]
ram:000b3bc0  ld.b 0x1[r26],r29
ram:000b3bc4  add 0x1,r28
ram:000b3bc6  add 0x1,r26
ram:000b3bc8  add -0x1,r27
ram:000b3bca  andi 0xff,r29,r29
ram:000b3bce  LAB_ram_000b3bce: cmp 0x2,r27
ram:000b3bd0  blt 0x000b3c06
ram:000b3bd2  mov r27,r10
ram:000b3bd4  sar 0x1,r10
ram:000b3bd6  andi 0x1,r27,r27
ram:000b3bda  LAB_ram_000b3bda: mov r29,r14
ram:000b3bdc  sar 0x4,r14
ram:000b3bde  add r23,r14
ram:000b3be0  ld.b 0x0[r14],r11
ram:000b3be4  andi 0xf,r29,r16
ram:000b3be8  add r23,r16
ram:000b3bea  st.b r11,0x0[r28]
ram:000b3bee  ld.b 0x0[r16],r14
ram:000b3bf2  st.b r14,0x1[r28]
ram:000b3bf6  ld.b 0x1[r26],r29
ram:000b3bfa  add 0x2,r28
ram:000b3bfc  add 0x1,r26
ram:000b3bfe  andi 0xff,r29,r29
ram:000b3c02  add -0x1,r10
ram:000b3c04  bne 0x000b3bda
ram:000b3c06  LAB_ram_000b3c06: cmp r0,r27
ram:000b3c08  bne 0x000b3c0e
ram:000b3c0a  jr 0x000b3d3a
ram:000b3c0e  LAB_ram_000b3c0e: sar 0x4,r29
ram:000b3c10  add r23,r29
ram:000b3c12  ld.b 0x0[r29],r10
ram:000b3c16  st.b r10,0x0[r28]
ram:000b3c1a  jr 0x000b3d3a
ram:000b3c1e  LAB_ram_000b3c1e: cmp r0,r10
ram:000b3c20  be 0x000b3cc8
ram:000b3c22  andi 0xf0,r29,r13
ram:000b3c26  be 0x000b3c50
ram:000b3c28  sar 0x4,r29
ram:000b3c2a  add r23,r29
ram:000b3c2c  ld.b 0x0[r29],r16
ram:000b3c30  cmp r0,r25
ram:000b3c32  st.b r16,0x0[r28]
ram:000b3c36  be 0x000b3c50
ram:000b3c38  ld.w 0x8[r25],r15
ram:000b3c3c  mov r24,r7
ram:000b3c3e  mov r25,r6
ram:000b3c40  ld.w 0x0[r15],r15
ram:000b3c44  movhi 0xb,r0,lp
ram:000b3c48  movea 0x3c50,lp,lp
ram:000b3c4c  mov r22,r8
ram:000b3c4e  jmp [r15]
ram:000b3c50  LAB_ram_000b3c50: add 0x1,r28
ram:000b3c52  add 0x1,r24
ram:000b3c54  add -0x1,r27
ram:000b3c56  br 0x000b3cbe
ram:000b3c58  LAB_ram_000b3c58: andi 0xf0,r29,r10
ram:000b3c5c  be 0x000b3c88
ram:000b3c5e  mov r29,r16
ram:000b3c60  sar 0x4,r16
ram:000b3c62  add r23,r16
ram:000b3c64  ld.b 0x0[r16],r13
ram:000b3c68  cmp r0,r25
ram:000b3c6a  st.b r13,0x0[r28]
ram:000b3c6e  be 0x000b3c88
ram:000b3c70  ld.w 0x8[r25],r12
ram:000b3c74  mov r24,r7
ram:000b3c76  mov r25,r6
ram:000b3c78  ld.w 0x0[r12],r12
ram:000b3c7c  movhi 0xb,r0,lp
ram:000b3c80  movea 0x3c88,lp,lp
ram:000b3c84  mov r22,r8
ram:000b3c86  jmp [r12]
ram:000b3c88  LAB_ram_000b3c88: andi 0xf,r29,r29
ram:000b3c8c  be 0x000b3cb8
ram:000b3c8e  add r23,r29
ram:000b3c90  ld.b 0x0[r29],r17
ram:000b3c94  cmp r0,r25
ram:000b3c96  st.b r17,0x1[r28]
ram:000b3c9a  be 0x000b3cb8
ram:000b3c9c  ld.w 0x8[r25],r15
ram:000b3ca0  mov r25,r6
ram:000b3ca2  addi 0x1,r24,r16
ram:000b3ca6  mov r16,r7
ram:000b3ca8  ld.w 0x0[r15],r15
ram:000b3cac  mov r22,r8
ram:000b3cae  movhi 0xb,r0,lp
ram:000b3cb2  movea 0x3cb8,lp,lp
ram:000b3cb6  jmp [r15]
ram:000b3cb8  LAB_ram_000b3cb8: add 0x2,r28
ram:000b3cba  add 0x2,r24
ram:000b3cbc  add -0x2,r27
ram:000b3cbe  LAB_ram_000b3cbe: ld.b 0x1[r26],r29
ram:000b3cc2  add 0x1,r26
ram:000b3cc4  andi 0xff,r29,r29
ram:000b3cc8  LAB_ram_000b3cc8: cmp 0x2,r27
ram:000b3cca  bge 0x000b3c58
ram:000b3ccc  cmp r0,r27
ram:000b3cce  be 0x000b3d3a
ram:000b3cd0  shr 0x4,r29
ram:000b3cd2  be 0x000b3d3a
ram:000b3cd4  add r23,r29
ram:000b3cd6  ld.b 0x0[r29],r12
ram:000b3cda  cmp r0,r25
ram:000b3cdc  st.b r12,0x0[r28]
ram:000b3ce0  be 0x000b3d3a
ram:000b3ce2  ld.w 0x8[r25],r11
ram:000b3ce6  mov r24,r7
ram:000b3ce8  mov r25,r6
ram:000b3cea  ld.w 0x0[r11],r11
ram:000b3cee  movhi 0xb,r0,lp
ram:000b3cf2  movea 0x3cfa,lp,lp
ram:000b3cf6  mov r22,r8
ram:000b3cf8  jmp [r11]
ram:000b3cfa  br 0x000b3d3a
ram:000b3cfc  LAB_ram_000b3cfc: cmp r27,r9
ram:000b3cfe  ble 0x000b3d04
ram:000b3d00  andi 0xff,r27,r9
ram:000b3d04  LAB_ram_000b3d04: sub r9,r27
ram:000b3d06  LAB_ram_000b3d06: andi 0xc0,r29,r12
ram:000b3d0a  be 0x000b3d18
ram:000b3d0c  ld.b 0x0[r28],r10
ram:000b3d10  xori 0xff,r10,r10
ram:000b3d14  st.b r10,0x0[r28]
ram:000b3d18  LAB_ram_000b3d18: add 0x1,r28
ram:000b3d1a  shl 0x4,r29
ram:000b3d1c  andi 0xff,r29,r29
ram:000b3d20  add -0x1,r9
ram:000b3d22  andi 0xff,r9,r9
ram:000b3d26  bne 0x000b3d06
ram:000b3d28  cmp r0,r27
ram:000b3d2a  be 0x000b3d3a
ram:000b3d2c  ld.b 0x1[r26],r29
ram:000b3d30  mov 0x2,r9
ram:000b3d32  andi 0xff,r29,r29
ram:000b3d36  add 0x1,r26
ram:000b3d38  br 0x000b3cfc
ram:000b3d3a  LAB_ram_000b3d3a: ld.w 0x1c[sp],r22
ram:000b3d3e  ld.w 0x18[sp],r23
ram:000b3d42  ld.w 0x14[sp],r24
ram:000b3d46  ld.w 0x10[sp],r25
ram:000b3d4a  ld.w 0xc[sp],r26
ram:000b3d4e  ld.w 0x8[sp],r27
ram:000b3d52  ld.w 0x4[sp],r28
ram:000b3d56  ld.w 0x0[sp],r29
ram:000b3d5a  ld.w 0x20[sp],lp
ram:000b3d5e  addi 0x24,sp,sp
ram:000b3d62  jmp [lp]
*/
