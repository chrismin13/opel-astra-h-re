// LCD_DrawBitmap @ ram:000b1f2c  (744 bytes)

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
  if (DAT_ram_010d4874 == (undefined4 *)0x0) {
    iVar4 = param_4 + param_2;
    if ((param_6 | param_5) == 1) {
      uVar6 = DAT_ram_010d46ba - param_2;
      if (0 < (int)uVar6) {
        param_4 = param_4 - uVar6;
        if (param_4 < 1) {
          return;
        }
        param_9 = param_9 + (int)(short)uVar6 * (int)(short)param_8 +
                            (int)(short)((uVar6 >> 0xf) + 1 >> 1) * (int)(short)param_8 * 0x10000 +
                            (int)(short)((param_8 >> 0xf) + 1 >> 1) * (int)(short)uVar6 * 0x10000;
        param_2 = (int)DAT_ram_010d46ba;
      }
      iVar4 = (iVar4 + -1) - (int)DAT_ram_010d46be;
      if ((iVar4 < 1) || (param_4 = param_4 - iVar4, g_lcd_color_index = uVar2, 0 < param_4)) {
        iVar4 = (param_3 + param_1 + -1) - (int)DAT_ram_010d46bc;
        if (0 < iVar4) {
          param_3 = param_3 - iVar4;
        }
        uVar6 = 0;
        if (param_1 < DAT_ram_010d46b8) {
          uVar6 = DAT_ram_010d46b8 - param_1;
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
          (**(code **)(DAT_ram_010d46fc + 0xc))
                    (param_1,param_2,param_3,param_4,param_7,param_8,param_9,uVar6,param_10);
        }
      }
    }
    else {
      iStack_34 = param_2;
      for (iStack_44 = 0; g_lcd_color_index = uVar2, iStack_44 < param_4; iStack_44 = iStack_44 + 1)
      {
        iVar4 = param_6 + iStack_34 + -1;
        if ((DAT_ram_010d46ba <= iVar4) && (iStack_34 <= DAT_ram_010d46be)) {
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
    (*(code *)*DAT_ram_010d4874)();
  }
  return;
}


/* ---- disassembly ----
ram:000b1f2c  addi -0x64,sp,sp
ram:000b1f30  st.w lp,0x60[sp]
ram:000b1f34  st.w r28,0x3c[sp]
ram:000b1f38  mov r6,r28
ram:000b1f3a  st.w r25,0x48[sp]
ram:000b1f3e  mov r8,r25
ram:000b1f40  st.w r26,0x44[sp]
ram:000b1f44  mov r9,r26
ram:000b1f46  st.w r23,0x50[sp]
ram:000b1f4a  ld.w 0x6c[sp],r23
ram:000b1f4e  st.w r20,0x5c[sp]
ram:000b1f52  st.w r21,0x58[sp]
ram:000b1f56  st.w r22,0x54[sp]
ram:000b1f5a  st.w r24,0x4c[sp]
ram:000b1f5e  st.w r27,0x40[sp]
ram:000b1f62  st.w r29,0x38[sp]
ram:000b1f66  movhi 0x10d,r0,r10
ram:000b1f6a  ld.w 0x4874[r10],r10
ram:000b1f6e  ld.w 0x70[sp],r22
ram:000b1f72  ld.w 0x74[sp],r29
ram:000b1f76  mov 0x0,r24
ram:000b1f78  cmp r0,r10
ram:000b1f7a  be 0x000b1fb2
ram:000b1f7c  ld.w 0x64[sp],r19
ram:000b1f80  st.w r19,0x0[sp]
ram:000b1f84  ld.w 0x68[sp],r19
ram:000b1f88  st.w r23,0x8[sp]
ram:000b1f8c  st.w r19,0x4[sp]
ram:000b1f90  ld.w 0x78[sp],r19
ram:000b1f94  movhi 0xb,r0,lp
ram:000b1f98  st.w r29,0x10[sp]
ram:000b1f9c  st.w r22,0xc[sp]
ram:000b1fa0  st.w r19,0x14[sp]
ram:000b1fa4  ld.w 0x0[r10],r17
ram:000b1fa8  movea 0x1fae,lp,lp
ram:000b1fac  jmp [r17]
ram:000b1fae  jr 0x000b21e2
ram:000b1fb2  LAB_ram_000b1fb2: movhi 0x10d,r0,r27
ram:000b1fb6  movea 0x46b4,r27,r27
ram:000b1fba  mov r26,r16
ram:000b1fbc  add r7,r16
ram:000b1fbe  add -0x1,r16
ram:000b1fc0  ld.w 0x64[sp],r18
ram:000b1fc4  ld.w 0x68[sp],r14
ram:000b1fc8  mov r25,r15
ram:000b1fca  add r28,r15
ram:000b1fcc  addi -0x1,r15,r13
ram:000b1fd0  or r18,r14
ram:000b1fd2  cmp 0x1,r14
ram:000b1fd4  be 0x000b1fda
ram:000b1fd6  jr 0x000b20e2
ram:000b1fda  LAB_ram_000b1fda: ld.h 0x6[r27],r10
ram:000b1fde  mov r10,r11
ram:000b1fe0  sub r7,r11
ram:000b1fe2  cmp r0,r11
ram:000b1fe4  ble 0x000b2014
ram:000b1fe6  sub r11,r26
ram:000b1fe8  cmp r0,r26
ram:000b1fea  bgt 0x000b1ff0
ram:000b1fec  jr 0x000b21e2
ram:000b1ff0  LAB_ram_000b1ff0: mov r10,r7
ram:000b1ff2  mov r11,r10
ram:000b1ff4  shr 0xf,r10
ram:000b1ff6  add 0x1,r10
ram:000b1ff8  shr 0x1,r10
ram:000b1ffa  mulh r22,r10
ram:000b1ffc  mov r11,r12
ram:000b1ffe  mulh r22,r12
ram:000b2000  shl 0x10,r10
ram:000b2002  add r10,r12
ram:000b2004  mov r22,r10
ram:000b2006  shr 0xf,r10
ram:000b2008  add 0x1,r10
ram:000b200a  shr 0x1,r10
ram:000b200c  mulh r11,r10
ram:000b200e  shl 0x10,r10
ram:000b2010  add r10,r12
ram:000b2012  add r12,r29
ram:000b2014  LAB_ram_000b2014: ld.h 0xa[r27],r11
ram:000b2018  subr r16,r11
ram:000b201a  cmp r0,r11
ram:000b201c  ble 0x000b2028
ram:000b201e  sub r11,r26
ram:000b2020  cmp r0,r26
ram:000b2022  bgt 0x000b2028
ram:000b2024  jr 0x000b21e2
ram:000b2028  LAB_ram_000b2028: ld.h 0x8[r27],r11
ram:000b202c  subr r13,r11
ram:000b202e  cmp r0,r11
ram:000b2030  ble 0x000b2034
ram:000b2032  sub r11,r25
ram:000b2034  LAB_ram_000b2034: ld.h 0x4[r27],r10
ram:000b2038  mov 0x0,r11
ram:000b203a  cmp r10,r28
ram:000b203c  bge 0x000b20a6
ram:000b203e  mov r10,r11
ram:000b2040  sub r28,r11
ram:000b2042  sub r11,r25
ram:000b2044  mov r23,r10
ram:000b2046  cmp 0x4,r10
ram:000b2048  bnc 0x000b2054
ram:000b204a  cmp 0x1,r10
ram:000b204c  be 0x000b2064
ram:000b204e  cmp 0x2,r10
ram:000b2050  be 0x000b2074
ram:000b2052  br 0x000b20a6
ram:000b2054  LAB_ram_000b2054: cmp 0x4,r10
ram:000b2056  be 0x000b2084
ram:000b2058  cmp 0x8,r10
ram:000b205a  be 0x000b2094
ram:000b205c  addi -0x10,r10,r0
ram:000b2060  be 0x000b209c
ram:000b2062  br 0x000b20a6
ram:000b2064  LAB_ram_000b2064: mov r11,r10
ram:000b2066  sar 0x3,r10
ram:000b2068  add r10,r29
ram:000b206a  shl 0x3,r10
ram:000b206c  add r10,r28
ram:000b206e  andi 0x7,r11,r11
ram:000b2072  br 0x000b20a6
ram:000b2074  LAB_ram_000b2074: mov r11,r10
ram:000b2076  sar 0x2,r10
ram:000b2078  add r10,r29
ram:000b207a  shl 0x2,r10
ram:000b207c  add r10,r28
ram:000b207e  andi 0x3,r11,r11
ram:000b2082  br 0x000b20a6
ram:000b2084  LAB_ram_000b2084: mov r11,r10
ram:000b2086  sar 0x1,r10
ram:000b2088  add r10,r29
ram:000b208a  shl 0x1,r10
ram:000b208c  add r10,r28
ram:000b208e  andi 0x1,r11,r11
ram:000b2092  br 0x000b20a6
ram:000b2094  LAB_ram_000b2094: add r11,r29
ram:000b2096  add r11,r28
ram:000b2098  mov 0x0,r11
ram:000b209a  br 0x000b20a6
ram:000b209c  LAB_ram_000b209c: mov r11,r10
ram:000b209e  shl 0x1,r10
ram:000b20a0  add r10,r29
ram:000b20a2  add r11,r28
ram:000b20a4  mov 0x0,r11
ram:000b20a6  LAB_ram_000b20a6: cmp r0,r25
ram:000b20a8  bgt 0x000b20ae
ram:000b20aa  jr 0x000b21e2
ram:000b20ae  LAB_ram_000b20ae: mov r28,r6
ram:000b20b0  mov r25,r8
ram:000b20b2  ld.w 0x48[r27],r17
ram:000b20b6  st.w r23,0x0[sp]
ram:000b20ba  ld.w 0x78[sp],r19
ram:000b20be  st.w r22,0x4[sp]
ram:000b20c2  st.w r29,0x8[sp]
ram:000b20c6  st.w r11,0xc[sp]
ram:000b20ca  st.w r19,0x10[sp]
ram:000b20ce  ld.w 0xc[r17],r17
ram:000b20d2  mov r26,r9
ram:000b20d4  movhi 0xb,r0,lp
ram:000b20d8  movea 0x20de,lp,lp
ram:000b20dc  jmp [r17]
ram:000b20de  jr 0x000b21e2
ram:000b20e2  LAB_ram_000b20e2: mov 0x8,r19
ram:000b20e4  sub r23,r19
ram:000b20e6  st.w r19,0x24[sp]
ram:000b20ea  st.w r7,0x30[sp]
ram:000b20ee  st.w r0,0x20[sp]
ram:000b20f2  br 0x000b21da
ram:000b20f4  LAB_ram_000b20f4: ld.w 0x68[sp],r21
ram:000b20f8  ld.w 0x30[sp],r18
ram:000b20fc  ld.h 0x6[r27],r15
ram:000b2100  add r18,r21
ram:000b2102  addi -0x1,r21,r19
ram:000b2106  st.w r19,0x34[sp]
ram:000b210a  cmp r15,r19
ram:000b210c  blt 0x000b21ca
ram:000b210e  ld.h 0xa[r27],r14
ram:000b2112  cmp r14,r18
ram:000b2114  bgt 0x000b21ca
ram:000b2116  st.w r0,0x1c[sp]
ram:000b211a  st.w r29,0x2c[sp]
ram:000b211e  mov r28,r20
ram:000b2120  st.w r0,0x28[sp]
ram:000b2124  br 0x000b21c2
ram:000b2126  LAB_ram_000b2126: ld.w 0x1c[sp],r19
ram:000b212a  cmp r0,r19
ram:000b212c  bne 0x000b2148
ram:000b212e  ld.w 0x2c[sp],r18
ram:000b2132  ld.b 0x0[r18],r24
ram:000b2136  addi 0x1,r18,r19
ram:000b213a  st.w r19,0x2c[sp]
ram:000b213e  mov 0x8,r19
ram:000b2140  st.w r19,0x1c[sp]
ram:000b2144  andi 0xff,r24,r24
ram:000b2148  LAB_ram_000b2148: ld.w 0x1c[sp],r19
ram:000b214c  ld.w 0x24[sp],r18
ram:000b2150  mov r24,r13
ram:000b2152  shl r23,r24
ram:000b2156  sub r23,r19
ram:000b2158  st.w r19,0x1c[sp]
ram:000b215c  sar r18,r13
ram:000b2160  andi 0xff,r13,r13
ram:000b2164  andi 0xff,r24,r24
ram:000b2168  cmp r0,r13
ram:000b216a  bne 0x000b2174
ram:000b216c  ld.b 0xc[r27],r17
ram:000b2170  shr 0x2,r17
ram:000b2172  bc 0x000b21b2
ram:000b2174  LAB_ram_000b2174: ld.b 0x1[r27],r19
ram:000b2178  st.b r19,0x1b[sp]
ram:000b217c  ld.w 0x78[sp],r19
ram:000b2180  cmp r0,r19
ram:000b2182  be 0x000b218e
ram:000b2184  add r19,r13
ram:000b2186  ld.b 0x0[r13],r13
ram:000b218a  andi 0xff,r13,r13
ram:000b218e  LAB_ram_000b218e: st.b r13,0x1[r27]
ram:000b2192  ld.w 0x64[sp],r12
ram:000b2196  ld.w 0x30[sp],r7
ram:000b219a  ld.w 0x34[sp],r9
ram:000b219e  mov r20,r6
ram:000b21a0  add r20,r12
ram:000b21a2  addi -0x1,r12,r8
ram:000b21a6  jarl 0x000b1e8e,lp
ram:000b21aa  ld.b 0x1b[sp],r19
ram:000b21ae  st.b r19,0x1[r27]
ram:000b21b2  LAB_ram_000b21b2: ld.w 0x28[sp],r19
ram:000b21b6  ld.w 0x64[sp],r18
ram:000b21ba  add 0x1,r19
ram:000b21bc  st.w r19,0x28[sp]
ram:000b21c0  add r18,r20
ram:000b21c2  LAB_ram_000b21c2: ld.w 0x28[sp],r19
ram:000b21c6  cmp r25,r19
ram:000b21c8  blt 0x000b2126
ram:000b21ca  LAB_ram_000b21ca: ld.w 0x20[sp],r19
ram:000b21ce  st.w r21,0x30[sp]
ram:000b21d2  add r22,r29
ram:000b21d4  add 0x1,r19
ram:000b21d6  st.w r19,0x20[sp]
ram:000b21da  LAB_ram_000b21da: ld.w 0x20[sp],r19
ram:000b21de  cmp r26,r19
ram:000b21e0  blt 0x000b20f4
ram:000b21e2  LAB_ram_000b21e2: ld.w 0x5c[sp],r20
ram:000b21e6  ld.w 0x58[sp],r21
ram:000b21ea  ld.w 0x54[sp],r22
ram:000b21ee  ld.w 0x50[sp],r23
ram:000b21f2  ld.w 0x4c[sp],r24
ram:000b21f6  ld.w 0x48[sp],r25
ram:000b21fa  ld.w 0x44[sp],r26
ram:000b21fe  ld.w 0x40[sp],r27
ram:000b2202  ld.w 0x3c[sp],r28
ram:000b2206  ld.w 0x38[sp],r29
ram:000b220a  ld.w 0x60[sp],lp
ram:000b220e  addi 0x64,sp,sp
ram:000b2212  jmp [lp]
*/
