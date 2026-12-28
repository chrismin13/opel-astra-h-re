// LCD_DrawBitmap @ ram:000b2ddc  (744 bytes)

/* Clips and scales, then device DrawBitmap */

void LCD_DrawBitmap(int param_1,int param_2,int param_3,int param_4,uint param_5,uint param_6,
                   uint param_7,uint param_8,byte *param_9,int param_10)

{
  byte bVar1;
  undefined1 uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  uint uVar6;
  int iStack_48;
  int iStack_44;
  int iStack_3c;
  byte *pbStack_38;
  int iStack_34;
  
  uVar2 = g_lcd_color_index;
  uVar6 = 0;
  if (DAT_ram_010d519c == (undefined4 *)0x0) {
    iVar4 = param_4 + param_2;
    if ((param_6 | param_5) == 1) {
      uVar6 = DAT_ram_010d4fe2 - param_2;
      if (0 < (int)uVar6) {
        param_4 = param_4 - uVar6;
        if (param_4 < 1) {
          return;
        }
        param_9 = param_9 + (int)(short)uVar6 * (int)(short)param_8 +
                            (int)(short)((uVar6 >> 0xf) + 1 >> 1) * (int)(short)param_8 * 0x10000 +
                            (int)(short)((param_8 >> 0xf) + 1 >> 1) * (int)(short)uVar6 * 0x10000;
        param_2 = (int)DAT_ram_010d4fe2;
      }
      iVar4 = (iVar4 + -1) - (int)DAT_ram_010d4fe6;
      if ((iVar4 < 1) || (param_4 = param_4 - iVar4, g_lcd_color_index = uVar2, 0 < param_4)) {
        iVar4 = (param_3 + param_1 + -1) - (int)DAT_ram_010d4fe4;
        if (0 < iVar4) {
          param_3 = param_3 - iVar4;
        }
        uVar6 = 0;
        if (param_1 < DAT_ram_010d4fe0) {
          uVar6 = DAT_ram_010d4fe0 - param_1;
          param_3 = param_3 - uVar6;
          if (param_7 < 4) {
            if (param_7 == 1) {
              param_9 = param_9 + ((int)uVar6 >> 3);
              param_1 = param_1 + ((int)uVar6 >> 3) * 8;
              uVar6 = uVar6 & 7;
            }
            else if (param_7 == 2) {
              param_9 = param_9 + ((int)uVar6 >> 2);
              param_1 = param_1 + ((int)uVar6 >> 2) * 4;
              uVar6 = uVar6 & 3;
            }
          }
          else if (param_7 == 4) {
            param_9 = param_9 + ((int)uVar6 >> 1);
            param_1 = param_1 + ((int)uVar6 >> 1) * 2;
            uVar6 = uVar6 & 1;
          }
          else if (param_7 == 8) {
            param_9 = param_9 + uVar6;
            param_1 = param_1 + uVar6;
            uVar6 = 0;
          }
          else if (param_7 == 0x10) {
            param_9 = param_9 + uVar6 * 2;
            param_1 = param_1 + uVar6;
            uVar6 = 0;
          }
        }
        g_lcd_color_index = uVar2;
        if (0 < param_3) {
          (**(code **)(DAT_ram_010d5024 + 0xc))
                    (param_1,param_2,param_3,param_4,param_7,param_8,param_9,uVar6,param_10);
        }
      }
    }
    else {
      iStack_34 = param_2;
      for (iStack_44 = 0; g_lcd_color_index = uVar2, iStack_44 < param_4; iStack_44 = iStack_44 + 1)
      {
        iVar4 = param_6 + iStack_34 + -1;
        if ((DAT_ram_010d4fe2 <= iVar4) && (iStack_34 <= DAT_ram_010d4fe6)) {
          iStack_48 = 0;
          iVar5 = param_1;
          pbStack_38 = param_9;
          for (iStack_3c = 0; iStack_3c < param_3; iStack_3c = iStack_3c + 1) {
            if (iStack_48 == 0) {
              bVar1 = *pbStack_38;
              pbStack_38 = pbStack_38 + 1;
              iStack_48 = 8;
              uVar6 = (uint)bVar1;
            }
            iStack_48 = iStack_48 - param_7;
            uVar3 = (int)uVar6 >> (8 - param_7 & 0x1f) & 0xff;
            uVar6 = uVar6 << (param_7 & 0x1f) & 0xff;
            if ((uVar3 != 0) || ((g_lcd_draw_mode & 2) == 0)) {
              if (param_10 != 0) {
                uVar3 = (uint)*(byte *)(uVar3 + param_10);
              }
              g_lcd_color_index = (undefined1)uVar3;
              LCD_FillRect(iVar5,iStack_34,param_5 + iVar5 + -1,iVar4);
            }
            iVar5 = iVar5 + param_5;
          }
        }
        param_9 = param_9 + param_8;
        iStack_34 = param_6 + iStack_34;
      }
    }
  }
  else {
    (*(code *)*DAT_ram_010d519c)();
  }
  return;
}


/* ---- disassembly ----
ram:000b2ddc  addi -0x64,sp,sp
ram:000b2de0  st.w lp,0x60[sp]
ram:000b2de4  st.w r28,0x3c[sp]
ram:000b2de8  mov r6,r28
ram:000b2dea  st.w r25,0x48[sp]
ram:000b2dee  mov r8,r25
ram:000b2df0  st.w r26,0x44[sp]
ram:000b2df4  mov r9,r26
ram:000b2df6  st.w r23,0x50[sp]
ram:000b2dfa  ld.w 0x6c[sp],r23
ram:000b2dfe  st.w r20,0x5c[sp]
ram:000b2e02  st.w r21,0x58[sp]
ram:000b2e06  st.w r22,0x54[sp]
ram:000b2e0a  st.w r24,0x4c[sp]
ram:000b2e0e  st.w r27,0x40[sp]
ram:000b2e12  st.w r29,0x38[sp]
ram:000b2e16  movhi 0x10d,r0,r10
ram:000b2e1a  ld.w 0x519c[r10],r10
ram:000b2e1e  ld.w 0x70[sp],r22
ram:000b2e22  ld.w 0x74[sp],r29
ram:000b2e26  mov 0x0,r24
ram:000b2e28  cmp r0,r10
ram:000b2e2a  be 0x000b2e62
ram:000b2e2c  ld.w 0x64[sp],r19
ram:000b2e30  st.w r19,0x0[sp]
ram:000b2e34  ld.w 0x68[sp],r19
ram:000b2e38  st.w r23,0x8[sp]
ram:000b2e3c  st.w r19,0x4[sp]
ram:000b2e40  ld.w 0x78[sp],r19
ram:000b2e44  movhi 0xb,r0,lp
ram:000b2e48  st.w r29,0x10[sp]
ram:000b2e4c  st.w r22,0xc[sp]
ram:000b2e50  st.w r19,0x14[sp]
ram:000b2e54  ld.w 0x0[r10],r17
ram:000b2e58  movea 0x2e5e,lp,lp
ram:000b2e5c  jmp [r17]
ram:000b2e5e  jr 0x000b3092
ram:000b2e62  LAB_ram_000b2e62: movhi 0x10d,r0,r27
ram:000b2e66  movea 0x4fdc,r27,r27
ram:000b2e6a  mov r26,r16
ram:000b2e6c  add r7,r16
ram:000b2e6e  add -0x1,r16
ram:000b2e70  ld.w 0x64[sp],r18
ram:000b2e74  ld.w 0x68[sp],r14
ram:000b2e78  mov r25,r15
ram:000b2e7a  add r28,r15
ram:000b2e7c  addi -0x1,r15,r13
ram:000b2e80  or r18,r14
ram:000b2e82  cmp 0x1,r14
ram:000b2e84  be 0x000b2e8a
ram:000b2e86  jr 0x000b2f92
ram:000b2e8a  LAB_ram_000b2e8a: ld.h 0x6[r27],r10
ram:000b2e8e  mov r10,r11
ram:000b2e90  sub r7,r11
ram:000b2e92  cmp r0,r11
ram:000b2e94  ble 0x000b2ec4
ram:000b2e96  sub r11,r26
ram:000b2e98  cmp r0,r26
ram:000b2e9a  bgt 0x000b2ea0
ram:000b2e9c  jr 0x000b3092
ram:000b2ea0  LAB_ram_000b2ea0: mov r10,r7
ram:000b2ea2  mov r11,r10
ram:000b2ea4  shr 0xf,r10
ram:000b2ea6  add 0x1,r10
ram:000b2ea8  shr 0x1,r10
ram:000b2eaa  mulh r22,r10
ram:000b2eac  mov r11,r12
ram:000b2eae  mulh r22,r12
ram:000b2eb0  shl 0x10,r10
ram:000b2eb2  add r10,r12
ram:000b2eb4  mov r22,r10
ram:000b2eb6  shr 0xf,r10
ram:000b2eb8  add 0x1,r10
ram:000b2eba  shr 0x1,r10
ram:000b2ebc  mulh r11,r10
ram:000b2ebe  shl 0x10,r10
ram:000b2ec0  add r10,r12
ram:000b2ec2  add r12,r29
ram:000b2ec4  LAB_ram_000b2ec4: ld.h 0xa[r27],r11
ram:000b2ec8  subr r16,r11
ram:000b2eca  cmp r0,r11
ram:000b2ecc  ble 0x000b2ed8
ram:000b2ece  sub r11,r26
ram:000b2ed0  cmp r0,r26
ram:000b2ed2  bgt 0x000b2ed8
ram:000b2ed4  jr 0x000b3092
ram:000b2ed8  LAB_ram_000b2ed8: ld.h 0x8[r27],r11
ram:000b2edc  subr r13,r11
ram:000b2ede  cmp r0,r11
ram:000b2ee0  ble 0x000b2ee4
ram:000b2ee2  sub r11,r25
ram:000b2ee4  LAB_ram_000b2ee4: ld.h 0x4[r27],r10
ram:000b2ee8  mov 0x0,r11
ram:000b2eea  cmp r10,r28
ram:000b2eec  bge 0x000b2f56
ram:000b2eee  mov r10,r11
ram:000b2ef0  sub r28,r11
ram:000b2ef2  sub r11,r25
ram:000b2ef4  mov r23,r10
ram:000b2ef6  cmp 0x4,r10
ram:000b2ef8  bnc 0x000b2f04
ram:000b2efa  cmp 0x1,r10
ram:000b2efc  be 0x000b2f14
ram:000b2efe  cmp 0x2,r10
ram:000b2f00  be 0x000b2f24
ram:000b2f02  br 0x000b2f56
ram:000b2f04  LAB_ram_000b2f04: cmp 0x4,r10
ram:000b2f06  be 0x000b2f34
ram:000b2f08  cmp 0x8,r10
ram:000b2f0a  be 0x000b2f44
ram:000b2f0c  addi -0x10,r10,r0
ram:000b2f10  be 0x000b2f4c
ram:000b2f12  br 0x000b2f56
ram:000b2f14  LAB_ram_000b2f14: mov r11,r10
ram:000b2f16  sar 0x3,r10
ram:000b2f18  add r10,r29
ram:000b2f1a  shl 0x3,r10
ram:000b2f1c  add r10,r28
ram:000b2f1e  andi 0x7,r11,r11
ram:000b2f22  br 0x000b2f56
ram:000b2f24  LAB_ram_000b2f24: mov r11,r10
ram:000b2f26  sar 0x2,r10
ram:000b2f28  add r10,r29
ram:000b2f2a  shl 0x2,r10
ram:000b2f2c  add r10,r28
ram:000b2f2e  andi 0x3,r11,r11
ram:000b2f32  br 0x000b2f56
ram:000b2f34  LAB_ram_000b2f34: mov r11,r10
ram:000b2f36  sar 0x1,r10
ram:000b2f38  add r10,r29
ram:000b2f3a  shl 0x1,r10
ram:000b2f3c  add r10,r28
ram:000b2f3e  andi 0x1,r11,r11
ram:000b2f42  br 0x000b2f56
ram:000b2f44  LAB_ram_000b2f44: add r11,r29
ram:000b2f46  add r11,r28
ram:000b2f48  mov 0x0,r11
ram:000b2f4a  br 0x000b2f56
ram:000b2f4c  LAB_ram_000b2f4c: mov r11,r10
ram:000b2f4e  shl 0x1,r10
ram:000b2f50  add r10,r29
ram:000b2f52  add r11,r28
ram:000b2f54  mov 0x0,r11
ram:000b2f56  LAB_ram_000b2f56: cmp r0,r25
ram:000b2f58  bgt 0x000b2f5e
ram:000b2f5a  jr 0x000b3092
ram:000b2f5e  LAB_ram_000b2f5e: mov r28,r6
ram:000b2f60  mov r25,r8
ram:000b2f62  ld.w 0x48[r27],r17
ram:000b2f66  st.w r23,0x0[sp]
ram:000b2f6a  ld.w 0x78[sp],r19
ram:000b2f6e  st.w r22,0x4[sp]
ram:000b2f72  st.w r29,0x8[sp]
ram:000b2f76  st.w r11,0xc[sp]
ram:000b2f7a  st.w r19,0x10[sp]
ram:000b2f7e  ld.w 0xc[r17],r17
ram:000b2f82  mov r26,r9
ram:000b2f84  movhi 0xb,r0,lp
ram:000b2f88  movea 0x2f8e,lp,lp
ram:000b2f8c  jmp [r17]
ram:000b2f8e  jr 0x000b3092
ram:000b2f92  LAB_ram_000b2f92: mov 0x8,r19
ram:000b2f94  sub r23,r19
ram:000b2f96  st.w r19,0x24[sp]
ram:000b2f9a  st.w r7,0x30[sp]
ram:000b2f9e  st.w r0,0x20[sp]
ram:000b2fa2  br 0x000b308a
ram:000b2fa4  LAB_ram_000b2fa4: ld.w 0x68[sp],r21
ram:000b2fa8  ld.w 0x30[sp],r18
ram:000b2fac  ld.h 0x6[r27],r15
ram:000b2fb0  add r18,r21
ram:000b2fb2  addi -0x1,r21,r19
ram:000b2fb6  st.w r19,0x34[sp]
ram:000b2fba  cmp r15,r19
ram:000b2fbc  blt 0x000b307a
ram:000b2fbe  ld.h 0xa[r27],r14
ram:000b2fc2  cmp r14,r18
ram:000b2fc4  bgt 0x000b307a
ram:000b2fc6  st.w r0,0x1c[sp]
ram:000b2fca  st.w r29,0x2c[sp]
ram:000b2fce  mov r28,r20
ram:000b2fd0  st.w r0,0x28[sp]
ram:000b2fd4  br 0x000b3072
ram:000b2fd6  LAB_ram_000b2fd6: ld.w 0x1c[sp],r19
ram:000b2fda  cmp r0,r19
ram:000b2fdc  bne 0x000b2ff8
ram:000b2fde  ld.w 0x2c[sp],r18
ram:000b2fe2  ld.b 0x0[r18],r24
ram:000b2fe6  addi 0x1,r18,r19
ram:000b2fea  st.w r19,0x2c[sp]
ram:000b2fee  mov 0x8,r19
ram:000b2ff0  st.w r19,0x1c[sp]
ram:000b2ff4  andi 0xff,r24,r24
ram:000b2ff8  LAB_ram_000b2ff8: ld.w 0x1c[sp],r19
ram:000b2ffc  ld.w 0x24[sp],r18
ram:000b3000  mov r24,r13
ram:000b3002  shl r23,r24
ram:000b3006  sub r23,r19
ram:000b3008  st.w r19,0x1c[sp]
ram:000b300c  sar r18,r13
ram:000b3010  andi 0xff,r13,r13
ram:000b3014  andi 0xff,r24,r24
ram:000b3018  cmp r0,r13
ram:000b301a  bne 0x000b3024
ram:000b301c  ld.b 0xc[r27],r17
ram:000b3020  shr 0x2,r17
ram:000b3022  bc 0x000b3062
ram:000b3024  LAB_ram_000b3024: ld.b 0x1[r27],r19
ram:000b3028  st.b r19,0x1b[sp]
ram:000b302c  ld.w 0x78[sp],r19
ram:000b3030  cmp r0,r19
ram:000b3032  be 0x000b303e
ram:000b3034  add r19,r13
ram:000b3036  ld.b 0x0[r13],r13
ram:000b303a  andi 0xff,r13,r13
ram:000b303e  LAB_ram_000b303e: st.b r13,0x1[r27]
ram:000b3042  ld.w 0x64[sp],r12
ram:000b3046  ld.w 0x30[sp],r7
ram:000b304a  ld.w 0x34[sp],r9
ram:000b304e  mov r20,r6
ram:000b3050  add r20,r12
ram:000b3052  addi -0x1,r12,r8
ram:000b3056  jarl 0x000b2d3e,lp
ram:000b305a  ld.b 0x1b[sp],r19
ram:000b305e  st.b r19,0x1[r27]
ram:000b3062  LAB_ram_000b3062: ld.w 0x28[sp],r19
ram:000b3066  ld.w 0x64[sp],r18
ram:000b306a  add 0x1,r19
ram:000b306c  st.w r19,0x28[sp]
ram:000b3070  add r18,r20
ram:000b3072  LAB_ram_000b3072: ld.w 0x28[sp],r19
ram:000b3076  cmp r25,r19
ram:000b3078  blt 0x000b2fd6
ram:000b307a  LAB_ram_000b307a: ld.w 0x20[sp],r19
ram:000b307e  st.w r21,0x30[sp]
ram:000b3082  add r22,r29
ram:000b3084  add 0x1,r19
ram:000b3086  st.w r19,0x20[sp]
ram:000b308a  LAB_ram_000b308a: ld.w 0x20[sp],r19
ram:000b308e  cmp r26,r19
ram:000b3090  blt 0x000b2fa4
ram:000b3092  LAB_ram_000b3092: ld.w 0x5c[sp],r20
ram:000b3096  ld.w 0x58[sp],r21
ram:000b309a  ld.w 0x54[sp],r22
ram:000b309e  ld.w 0x50[sp],r23
ram:000b30a2  ld.w 0x4c[sp],r24
ram:000b30a6  ld.w 0x48[sp],r25
ram:000b30aa  ld.w 0x44[sp],r26
ram:000b30ae  ld.w 0x40[sp],r27
ram:000b30b2  ld.w 0x3c[sp],r28
ram:000b30b6  ld.w 0x38[sp],r29
ram:000b30ba  ld.w 0x60[sp],lp
ram:000b30be  addi 0x64,sp,sp
ram:000b30c2  jmp [lp]
*/
