// memdev_DrawBitLine_4 @ ram:000b2c8a  (554 bytes)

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
    if (param_5 == 0) goto LAB_ram_000b2e18;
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
LAB_ram_000b2e18:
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
ram:000b2c8a  addi -0x24,sp,sp
ram:000b2c8e  st.w lp,0x20[sp]
ram:000b2c92  st.w r25,0x10[sp]
ram:000b2c96  mov r6,r25
ram:000b2c98  st.w r24,0x14[sp]
ram:000b2c9c  mov r7,r24
ram:000b2c9e  st.w r22,0x1c[sp]
ram:000b2ca2  mov r8,r22
ram:000b2ca4  st.w r27,0x8[sp]
ram:000b2ca8  ld.w 0x28[sp],r27
ram:000b2cac  ld.w 0x24[sp],r10
ram:000b2cb0  st.w r23,0x18[sp]
ram:000b2cb4  ld.w 0x2c[sp],r23
ram:000b2cb8  st.w r28,0x4[sp]
ram:000b2cbc  ld.w 0x30[sp],r28
ram:000b2cc0  mov 0x2,r16
ram:000b2cc2  sub r10,r16
ram:000b2cc4  st.w r26,0xc[sp]
ram:000b2cc8  mov r9,r26
ram:000b2cca  st.w r29,0x0[sp]
ram:000b2cce  ld.b 0x0[r26],r15
ram:000b2cd2  andi 0xff,r16,r9
ram:000b2cd6  mov r10,r14
ram:000b2cd8  movhi 0x10d,r0,r13
ram:000b2cdc  ld.b 0x46c0[r13],r13
ram:000b2ce0  shl 0x2,r14
ram:000b2ce2  shl r14,r15
ram:000b2ce6  andi 0xff,r15,r29
ram:000b2cea  andi 0x3,r13,r11
ram:000b2cee  cmp 0x1,r11
ram:000b2cf0  bc 0x000b2d00
ram:000b2cf2  bne 0x000b2cf8
ram:000b2cf4  jr 0x000b2e4c
ram:000b2cf8  LAB_ram_000b2cf8: cmp 0x2,r11
ram:000b2cfa  be 0x000b2d6e
ram:000b2cfc  jr 0x000b2e8a
ram:000b2d00  LAB_ram_000b2d00: cmp r0,r10
ram:000b2d02  be 0x000b2d1e
ram:000b2d04  sar 0x4,r29
ram:000b2d06  add r23,r29
ram:000b2d08  ld.b 0x0[r29],r15
ram:000b2d0c  st.b r15,0x0[r28]
ram:000b2d10  ld.b 0x1[r26],r29
ram:000b2d14  add 0x1,r28
ram:000b2d16  add 0x1,r26
ram:000b2d18  add -0x1,r27
ram:000b2d1a  andi 0xff,r29,r29
ram:000b2d1e  LAB_ram_000b2d1e: cmp 0x2,r27
ram:000b2d20  blt 0x000b2d56
ram:000b2d22  mov r27,r10
ram:000b2d24  sar 0x1,r10
ram:000b2d26  andi 0x1,r27,r27
ram:000b2d2a  LAB_ram_000b2d2a: mov r29,r14
ram:000b2d2c  sar 0x4,r14
ram:000b2d2e  add r23,r14
ram:000b2d30  ld.b 0x0[r14],r11
ram:000b2d34  andi 0xf,r29,r16
ram:000b2d38  add r23,r16
ram:000b2d3a  st.b r11,0x0[r28]
ram:000b2d3e  ld.b 0x0[r16],r14
ram:000b2d42  st.b r14,0x1[r28]
ram:000b2d46  ld.b 0x1[r26],r29
ram:000b2d4a  add 0x2,r28
ram:000b2d4c  add 0x1,r26
ram:000b2d4e  andi 0xff,r29,r29
ram:000b2d52  add -0x1,r10
ram:000b2d54  bne 0x000b2d2a
ram:000b2d56  LAB_ram_000b2d56: cmp r0,r27
ram:000b2d58  bne 0x000b2d5e
ram:000b2d5a  jr 0x000b2e8a
ram:000b2d5e  LAB_ram_000b2d5e: sar 0x4,r29
ram:000b2d60  add r23,r29
ram:000b2d62  ld.b 0x0[r29],r10
ram:000b2d66  st.b r10,0x0[r28]
ram:000b2d6a  jr 0x000b2e8a
ram:000b2d6e  LAB_ram_000b2d6e: cmp r0,r10
ram:000b2d70  be 0x000b2e18
ram:000b2d72  andi 0xf0,r29,r13
ram:000b2d76  be 0x000b2da0
ram:000b2d78  sar 0x4,r29
ram:000b2d7a  add r23,r29
ram:000b2d7c  ld.b 0x0[r29],r16
ram:000b2d80  cmp r0,r25
ram:000b2d82  st.b r16,0x0[r28]
ram:000b2d86  be 0x000b2da0
ram:000b2d88  ld.w 0x8[r25],r15
ram:000b2d8c  mov r24,r7
ram:000b2d8e  mov r25,r6
ram:000b2d90  ld.w 0x0[r15],r15
ram:000b2d94  movhi 0xb,r0,lp
ram:000b2d98  movea 0x2da0,lp,lp
ram:000b2d9c  mov r22,r8
ram:000b2d9e  jmp [r15]
ram:000b2da0  LAB_ram_000b2da0: add 0x1,r28
ram:000b2da2  add 0x1,r24
ram:000b2da4  add -0x1,r27
ram:000b2da6  br 0x000b2e0e
ram:000b2da8  LAB_ram_000b2da8: andi 0xf0,r29,r10
ram:000b2dac  be 0x000b2dd8
ram:000b2dae  mov r29,r16
ram:000b2db0  sar 0x4,r16
ram:000b2db2  add r23,r16
ram:000b2db4  ld.b 0x0[r16],r13
ram:000b2db8  cmp r0,r25
ram:000b2dba  st.b r13,0x0[r28]
ram:000b2dbe  be 0x000b2dd8
ram:000b2dc0  ld.w 0x8[r25],r12
ram:000b2dc4  mov r24,r7
ram:000b2dc6  mov r25,r6
ram:000b2dc8  ld.w 0x0[r12],r12
ram:000b2dcc  movhi 0xb,r0,lp
ram:000b2dd0  movea 0x2dd8,lp,lp
ram:000b2dd4  mov r22,r8
ram:000b2dd6  jmp [r12]
ram:000b2dd8  LAB_ram_000b2dd8: andi 0xf,r29,r29
ram:000b2ddc  be 0x000b2e08
ram:000b2dde  add r23,r29
ram:000b2de0  ld.b 0x0[r29],r17
ram:000b2de4  cmp r0,r25
ram:000b2de6  st.b r17,0x1[r28]
ram:000b2dea  be 0x000b2e08
ram:000b2dec  ld.w 0x8[r25],r15
ram:000b2df0  mov r25,r6
ram:000b2df2  addi 0x1,r24,r16
ram:000b2df6  mov r16,r7
ram:000b2df8  ld.w 0x0[r15],r15
ram:000b2dfc  mov r22,r8
ram:000b2dfe  movhi 0xb,r0,lp
ram:000b2e02  movea 0x2e08,lp,lp
ram:000b2e06  jmp [r15]
ram:000b2e08  LAB_ram_000b2e08: add 0x2,r28
ram:000b2e0a  add 0x2,r24
ram:000b2e0c  add -0x2,r27
ram:000b2e0e  LAB_ram_000b2e0e: ld.b 0x1[r26],r29
ram:000b2e12  add 0x1,r26
ram:000b2e14  andi 0xff,r29,r29
ram:000b2e18  LAB_ram_000b2e18: cmp 0x2,r27
ram:000b2e1a  bge 0x000b2da8
ram:000b2e1c  cmp r0,r27
ram:000b2e1e  be 0x000b2e8a
ram:000b2e20  shr 0x4,r29
ram:000b2e22  be 0x000b2e8a
ram:000b2e24  add r23,r29
ram:000b2e26  ld.b 0x0[r29],r12
ram:000b2e2a  cmp r0,r25
ram:000b2e2c  st.b r12,0x0[r28]
ram:000b2e30  be 0x000b2e8a
ram:000b2e32  ld.w 0x8[r25],r11
ram:000b2e36  mov r24,r7
ram:000b2e38  mov r25,r6
ram:000b2e3a  ld.w 0x0[r11],r11
ram:000b2e3e  movhi 0xb,r0,lp
ram:000b2e42  movea 0x2e4a,lp,lp
ram:000b2e46  mov r22,r8
ram:000b2e48  jmp [r11]
ram:000b2e4a  br 0x000b2e8a
ram:000b2e4c  LAB_ram_000b2e4c: cmp r27,r9
ram:000b2e4e  ble 0x000b2e54
ram:000b2e50  andi 0xff,r27,r9
ram:000b2e54  LAB_ram_000b2e54: sub r9,r27
ram:000b2e56  LAB_ram_000b2e56: andi 0xc0,r29,r12
ram:000b2e5a  be 0x000b2e68
ram:000b2e5c  ld.b 0x0[r28],r10
ram:000b2e60  xori 0xff,r10,r10
ram:000b2e64  st.b r10,0x0[r28]
ram:000b2e68  LAB_ram_000b2e68: add 0x1,r28
ram:000b2e6a  shl 0x4,r29
ram:000b2e6c  andi 0xff,r29,r29
ram:000b2e70  add -0x1,r9
ram:000b2e72  andi 0xff,r9,r9
ram:000b2e76  bne 0x000b2e56
ram:000b2e78  cmp r0,r27
ram:000b2e7a  be 0x000b2e8a
ram:000b2e7c  ld.b 0x1[r26],r29
ram:000b2e80  mov 0x2,r9
ram:000b2e82  andi 0xff,r29,r29
ram:000b2e86  add 0x1,r26
ram:000b2e88  br 0x000b2e4c
ram:000b2e8a  LAB_ram_000b2e8a: ld.w 0x1c[sp],r22
ram:000b2e8e  ld.w 0x18[sp],r23
ram:000b2e92  ld.w 0x14[sp],r24
ram:000b2e96  ld.w 0x10[sp],r25
ram:000b2e9a  ld.w 0xc[sp],r26
ram:000b2e9e  ld.w 0x8[sp],r27
ram:000b2ea2  ld.w 0x4[sp],r28
ram:000b2ea6  ld.w 0x0[sp],r29
ram:000b2eaa  ld.w 0x20[sp],lp
ram:000b2eae  addi 0x24,sp,sp
ram:000b2eb2  jmp [lp]
*/
