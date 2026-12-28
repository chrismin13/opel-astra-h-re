// memdev_DrawBitLine_2 @ ram:000b2b14  (374 bytes)

/* 2-bit line */

void memdev_DrawBitLine_2
               (int param_1,int param_2,undefined4 param_3,char *param_4,uint param_5,uint param_6,
               int param_7,byte *param_8)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 4 - param_5 & 0xff;
  uVar3 = (int)*param_4 << ((param_5 & 0xf) << 1) & 0xff;
  bVar1 = g_lcd_draw_mode & 3;
  if (bVar1 == 0) {
    while( true ) {
      if ((int)param_6 < (int)uVar4) {
        uVar4 = param_6 & 0xff;
      }
      param_6 = param_6 - uVar4;
      do {
        iVar2 = (int)uVar3 >> 6;
        uVar3 = (uVar3 & 0x3f) << 2;
        *param_8 = *(byte *)(iVar2 + param_7);
        param_8 = param_8 + 1;
        uVar4 = uVar4 - 1 & 0xff;
      } while (uVar4 != 0);
      if (param_6 == 0) break;
      uVar4 = 4;
      uVar3 = (uint)(byte)param_4[1];
      param_4 = param_4 + 1;
    }
  }
  else if (bVar1 == 1) {
    while( true ) {
      if ((int)param_6 < (int)uVar4) {
        uVar4 = param_6 & 0xff;
      }
      param_6 = param_6 - uVar4;
      do {
        if ((uVar3 & 0xc0) != 0) {
          *param_8 = *param_8 ^ 0xff;
        }
        param_8 = param_8 + 1;
        uVar3 = (uVar3 & 0x3f) << 2;
        uVar4 = uVar4 - 1 & 0xff;
      } while (uVar4 != 0);
      if (param_6 == 0) break;
      uVar4 = 4;
      uVar3 = (uint)(byte)param_4[1];
      param_4 = param_4 + 1;
    }
  }
  else if (bVar1 == 2) {
    while( true ) {
      if ((int)param_6 < (int)uVar4) {
        uVar4 = param_6 & 0xff;
      }
      param_6 = param_6 - uVar4;
      do {
        if (((uVar3 & 0xc0) != 0) &&
           (*param_8 = *(byte *)(((int)uVar3 >> 6) + param_7), param_1 != 0)) {
          (*(code *)**(undefined4 **)(param_1 + 8))(param_1,param_2,param_3);
        }
        param_8 = param_8 + 1;
        param_2 = param_2 + 1;
        uVar3 = (uVar3 & 0x3f) << 2;
        uVar4 = uVar4 - 1 & 0xff;
      } while (uVar4 != 0);
      if (param_6 == 0) break;
      uVar4 = 4;
      uVar3 = (uint)(byte)param_4[1];
      param_4 = param_4 + 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b2b14  addi -0x28,sp,sp
ram:000b2b18  st.w lp,0x24[sp]
ram:000b2b1c  st.w r24,0x14[sp]
ram:000b2b20  mov r6,r24
ram:000b2b22  st.w r23,0x18[sp]
ram:000b2b26  mov r7,r23
ram:000b2b28  st.w r21,0x20[sp]
ram:000b2b2c  mov r8,r21
ram:000b2b2e  st.w r27,0x8[sp]
ram:000b2b32  ld.w 0x2c[sp],r27
ram:000b2b36  ld.w 0x28[sp],r10
ram:000b2b3a  st.w r22,0x1c[sp]
ram:000b2b3e  ld.w 0x30[sp],r22
ram:000b2b42  st.w r25,0x10[sp]
ram:000b2b46  ld.w 0x34[sp],r25
ram:000b2b4a  mov 0x4,r16
ram:000b2b4c  st.w r26,0xc[sp]
ram:000b2b50  mov r9,r26
ram:000b2b52  st.w r28,0x4[sp]
ram:000b2b56  st.w r29,0x0[sp]
ram:000b2b5a  ld.b 0x0[r26],r15
ram:000b2b5e  sub r10,r16
ram:000b2b60  andi 0xff,r16,r29
ram:000b2b64  movhi 0x10d,r0,r13
ram:000b2b68  ld.b 0x46c0[r13],r13
ram:000b2b6c  shl 0x1,r10
ram:000b2b6e  shl r10,r15
ram:000b2b72  andi 0xff,r15,r28
ram:000b2b76  andi 0x3,r13,r11
ram:000b2b7a  cmp 0x1,r11
ram:000b2b7c  bc 0x000b2b86
ram:000b2b7e  be 0x000b2c1e
ram:000b2b80  cmp 0x2,r11
ram:000b2b82  be 0x000b2bc0
ram:000b2b84  br 0x000b2c5c
ram:000b2b86  LAB_ram_000b2b86: cmp r27,r29
ram:000b2b88  ble 0x000b2b8e
ram:000b2b8a  andi 0xff,r27,r29
ram:000b2b8e  LAB_ram_000b2b8e: sub r29,r27
ram:000b2b90  LAB_ram_000b2b90: mov r28,r16
ram:000b2b92  sar 0x6,r16
ram:000b2b94  add r22,r16
ram:000b2b96  ld.b 0x0[r16],r13
ram:000b2b9a  shl 0x2,r28
ram:000b2b9c  andi 0xff,r28,r28
ram:000b2ba0  add -0x1,r29
ram:000b2ba2  st.b r13,0x0[r25]
ram:000b2ba6  add 0x1,r25
ram:000b2ba8  andi 0xff,r29,r29
ram:000b2bac  bne 0x000b2b90
ram:000b2bae  cmp r0,r27
ram:000b2bb0  be 0x000b2c5c
ram:000b2bb2  ld.b 0x1[r26],r28
ram:000b2bb6  mov 0x4,r29
ram:000b2bb8  andi 0xff,r28,r28
ram:000b2bbc  add 0x1,r26
ram:000b2bbe  br 0x000b2b86
ram:000b2bc0  LAB_ram_000b2bc0: cmp r27,r29
ram:000b2bc2  ble 0x000b2bc8
ram:000b2bc4  andi 0xff,r27,r29
ram:000b2bc8  LAB_ram_000b2bc8: sub r29,r27
ram:000b2bca  LAB_ram_000b2bca: andi 0xc0,r28,r13
ram:000b2bce  be 0x000b2bfa
ram:000b2bd0  mov r28,r11
ram:000b2bd2  sar 0x6,r11
ram:000b2bd4  add r22,r11
ram:000b2bd6  ld.b 0x0[r11],r16
ram:000b2bda  cmp r0,r24
ram:000b2bdc  st.b r16,0x0[r25]
ram:000b2be0  be 0x000b2bfa
ram:000b2be2  ld.w 0x8[r24],r15
ram:000b2be6  mov r23,r7
ram:000b2be8  mov r24,r6
ram:000b2bea  ld.w 0x0[r15],r15
ram:000b2bee  movhi 0xb,r0,lp
ram:000b2bf2  movea 0x2bfa,lp,lp
ram:000b2bf6  mov r21,r8
ram:000b2bf8  jmp [r15]
ram:000b2bfa  LAB_ram_000b2bfa: add 0x1,r25
ram:000b2bfc  add 0x1,r23
ram:000b2bfe  shl 0x2,r28
ram:000b2c00  andi 0xff,r28,r28
ram:000b2c04  add -0x1,r29
ram:000b2c06  andi 0xff,r29,r29
ram:000b2c0a  bne 0x000b2bca
ram:000b2c0c  cmp r0,r27
ram:000b2c0e  be 0x000b2c5c
ram:000b2c10  ld.b 0x1[r26],r28
ram:000b2c14  mov 0x4,r29
ram:000b2c16  andi 0xff,r28,r28
ram:000b2c1a  add 0x1,r26
ram:000b2c1c  br 0x000b2bc0
ram:000b2c1e  LAB_ram_000b2c1e: cmp r27,r29
ram:000b2c20  ble 0x000b2c26
ram:000b2c22  andi 0xff,r27,r29
ram:000b2c26  LAB_ram_000b2c26: sub r29,r27
ram:000b2c28  LAB_ram_000b2c28: andi 0xc0,r28,r15
ram:000b2c2c  be 0x000b2c3a
ram:000b2c2e  ld.b 0x0[r25],r13
ram:000b2c32  xori 0xff,r13,r13
ram:000b2c36  st.b r13,0x0[r25]
ram:000b2c3a  LAB_ram_000b2c3a: add 0x1,r25
ram:000b2c3c  shl 0x2,r28
ram:000b2c3e  andi 0xff,r28,r28
ram:000b2c42  add -0x1,r29
ram:000b2c44  andi 0xff,r29,r29
ram:000b2c48  bne 0x000b2c28
ram:000b2c4a  cmp r0,r27
ram:000b2c4c  be 0x000b2c5c
ram:000b2c4e  ld.b 0x1[r26],r28
ram:000b2c52  mov 0x4,r29
ram:000b2c54  andi 0xff,r28,r28
ram:000b2c58  add 0x1,r26
ram:000b2c5a  br 0x000b2c1e
ram:000b2c5c  LAB_ram_000b2c5c: ld.w 0x20[sp],r21
ram:000b2c60  ld.w 0x1c[sp],r22
ram:000b2c64  ld.w 0x18[sp],r23
ram:000b2c68  ld.w 0x14[sp],r24
ram:000b2c6c  ld.w 0x10[sp],r25
ram:000b2c70  ld.w 0xc[sp],r26
ram:000b2c74  ld.w 0x8[sp],r27
ram:000b2c78  ld.w 0x4[sp],r28
ram:000b2c7c  ld.w 0x0[sp],r29
ram:000b2c80  ld.w 0x24[sp],lp
ram:000b2c84  addi 0x28,sp,sp
ram:000b2c88  jmp [lp]
*/
