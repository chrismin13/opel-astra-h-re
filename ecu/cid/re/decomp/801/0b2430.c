// GL_FillEllipse @ ram:000b2430  (448 bytes)

/* Ellipse as horizontal lines */

void GL_FillEllipse(int param_1,int param_2,uint param_3,uint param_4)

{
  short sVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  short sVar6;
  uint uVar7;
  uint uVar8;
  short sVar9;
  uint uVar10;
  short sVar11;
  short sVar12;
  uint uVar13;
  
  sVar12 = (short)param_3;
  uVar5 = (int)sVar12 * (int)sVar12 +
          (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar12 * 0x10000 +
          (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar12 * 0x10000;
  sVar11 = (short)param_4;
  sVar1 = (short)uVar5;
  uVar13 = (int)sVar1 * (int)sVar11 + (int)(short)((uVar5 >> 0xf) + 1 >> 1) * (int)sVar11 * 0x10000
           + (int)(short)((param_4 >> 0xf) + 1 >> 1) * (int)sVar1 * 0x10000;
  uVar5 = param_3;
  for (uVar10 = 0; (int)uVar10 <= (int)param_4; uVar10 = uVar10 + 1) {
    uVar7 = (int)sVar12 * (int)sVar12 +
            (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar12 * 0x10000 +
            (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar12 * 0x10000;
    sVar1 = (short)uVar10;
    uVar3 = (int)sVar1 * (int)sVar1 + (int)(short)((uVar10 >> 0xf) + 1 >> 1) * (int)sVar1 * 0x10000
            + (int)(short)((uVar10 >> 0xf) + 1 >> 1) * (int)sVar1 * 0x10000;
    sVar9 = (short)uVar7;
    sVar1 = (short)uVar3;
    while( true ) {
      uVar8 = (int)sVar11 * (int)sVar11 +
              (int)(short)((param_4 >> 0xf) + 1 >> 1) * (int)sVar11 * 0x10000 +
              (int)(short)((param_4 >> 0xf) + 1 >> 1) * (int)sVar11 * 0x10000;
      sVar2 = (short)uVar5;
      uVar4 = (int)sVar2 * (int)sVar2 + (int)(short)((uVar5 >> 0xf) + 1 >> 1) * (int)sVar2 * 0x10000
              + (int)(short)((uVar5 >> 0xf) + 1 >> 1) * (int)sVar2 * 0x10000;
      sVar6 = (short)uVar8;
      sVar2 = (short)uVar4;
      if (((int)uVar5 < 1) ||
         ((int)sVar6 * (int)sVar2 + (int)(short)((uVar8 >> 0xf) + 1 >> 1) * (int)sVar2 * 0x10000 +
          (int)(short)((uVar4 >> 0xf) + 1 >> 1) * (int)sVar6 * 0x10000 +
          (int)sVar9 * (int)sVar1 + (int)(short)((uVar7 >> 0xf) + 1 >> 1) * (int)sVar1 * 0x10000 +
          (int)(short)((uVar3 >> 0xf) + 1 >> 1) * (int)sVar9 * 0x10000 <=
          (int)((uVar13 >> 1) +
               (int)(short)uVar13 * (int)sVar11 +
               (int)(short)((uVar13 >> 0xf) + 1 >> 1) * (int)sVar11 * 0x10000 +
               (int)(short)((param_4 >> 0xf) + 1 >> 1) * (int)(short)uVar13 * 0x10000))) break;
      uVar5 = uVar5 - 1;
    }
    LCD_DrawHLine(param_1 - uVar5,uVar10 + param_2,uVar5 + param_1);
    if (uVar10 != 0) {
      LCD_DrawHLine(param_1 - uVar5,param_2 - uVar10,uVar5 + param_1);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b2430  addi -0x28,sp,sp
ram:000b2434  st.w lp,0x24[sp]
ram:000b2438  st.w r23,0x18[sp]
ram:000b243c  st.w r24,0x14[sp]
ram:000b2440  st.w r25,0x10[sp]
ram:000b2444  st.w r26,0xc[sp]
ram:000b2448  st.w r29,0x0[sp]
ram:000b244c  st.w r22,0x1c[sp]
ram:000b2450  mov r6,r22
ram:000b2452  st.w r21,0x20[sp]
ram:000b2456  st.w r28,0x4[sp]
ram:000b245a  mov r8,r28
ram:000b245c  mov r28,r11
ram:000b245e  mov r28,r10
ram:000b2460  shr 0xf,r10
ram:000b2462  add 0x1,r10
ram:000b2464  shr 0x1,r10
ram:000b2466  mulh r28,r10
ram:000b2468  mulh r28,r11
ram:000b246a  st.w r27,0x8[sp]
ram:000b246e  shl 0x10,r10
ram:000b2470  add r10,r11
ram:000b2472  mov r28,r10
ram:000b2474  shr 0xf,r10
ram:000b2476  add 0x1,r10
ram:000b2478  shr 0x1,r10
ram:000b247a  mulh r28,r10
ram:000b247c  mov r9,r27
ram:000b247e  shl 0x10,r10
ram:000b2480  add r10,r11
ram:000b2482  mov r11,r10
ram:000b2484  shr 0xf,r10
ram:000b2486  add 0x1,r10
ram:000b2488  shr 0x1,r10
ram:000b248a  mulh r27,r10
ram:000b248c  mov r11,r29
ram:000b248e  mulh r27,r29
ram:000b2490  shl 0x10,r10
ram:000b2492  add r10,r29
ram:000b2494  mov r27,r10
ram:000b2496  shr 0xf,r10
ram:000b2498  add 0x1,r10
ram:000b249a  shr 0x1,r10
ram:000b249c  mulh r11,r10
ram:000b249e  shl 0x10,r10
ram:000b24a0  add r10,r29
ram:000b24a2  mov r29,r10
ram:000b24a4  shr 0xf,r10
ram:000b24a6  add 0x1,r10
ram:000b24a8  shr 0x1,r10
ram:000b24aa  mulh r27,r10
ram:000b24ac  mov r29,r11
ram:000b24ae  mulh r27,r11
ram:000b24b0  shl 0x10,r10
ram:000b24b2  mov r7,r21
ram:000b24b4  add r10,r11
ram:000b24b6  mov r27,r10
ram:000b24b8  shr 0xf,r10
ram:000b24ba  add 0x1,r10
ram:000b24bc  shr 0x1,r10
ram:000b24be  mulh r29,r10
ram:000b24c0  shr 0x1,r29
ram:000b24c2  mov r28,r25
ram:000b24c4  shl 0x10,r10
ram:000b24c6  add r10,r11
ram:000b24c8  add r11,r29
ram:000b24ca  mov 0x0,r26
ram:000b24cc  br 0x000b25be
ram:000b24ce  LAB_ram_000b24ce: mov r28,r10
ram:000b24d0  shr 0xf,r10
ram:000b24d2  add 0x1,r10
ram:000b24d4  shr 0x1,r10
ram:000b24d6  mulh r28,r10
ram:000b24d8  mov r28,r12
ram:000b24da  mulh r28,r12
ram:000b24dc  shl 0x10,r10
ram:000b24de  mov r26,r11
ram:000b24e0  add r10,r12
ram:000b24e2  mov r28,r10
ram:000b24e4  shr 0xf,r10
ram:000b24e6  add 0x1,r10
ram:000b24e8  shr 0x1,r10
ram:000b24ea  mulh r28,r10
ram:000b24ec  shr 0xf,r11
ram:000b24ee  add 0x1,r11
ram:000b24f0  shl 0x10,r10
ram:000b24f2  add r10,r12
ram:000b24f4  shr 0x1,r11
ram:000b24f6  mulh r26,r11
ram:000b24f8  mov r26,r10
ram:000b24fa  mulh r26,r10
ram:000b24fc  shl 0x10,r11
ram:000b24fe  add r11,r10
ram:000b2500  mov r26,r11
ram:000b2502  shr 0xf,r11
ram:000b2504  add 0x1,r11
ram:000b2506  shr 0x1,r11
ram:000b2508  mulh r26,r11
ram:000b250a  mov r12,r14
ram:000b250c  shl 0x10,r11
ram:000b250e  add r11,r10
ram:000b2510  mulh r10,r14
ram:000b2512  mov r12,r11
ram:000b2514  shr 0xf,r11
ram:000b2516  add 0x1,r11
ram:000b2518  shr 0x1,r11
ram:000b251a  mulh r10,r11
ram:000b251c  shr 0xf,r10
ram:000b251e  add 0x1,r10
ram:000b2520  shr 0x1,r10
ram:000b2522  mulh r12,r10
ram:000b2524  shl 0x10,r11
ram:000b2526  add r11,r14
ram:000b2528  shl 0x10,r10
ram:000b252a  add r10,r14
ram:000b252c  br 0x000b2530
ram:000b252e  LAB_ram_000b252e: add -0x1,r25
ram:000b2530  LAB_ram_000b2530: mov r27,r10
ram:000b2532  shr 0xf,r10
ram:000b2534  add 0x1,r10
ram:000b2536  shr 0x1,r10
ram:000b2538  mulh r27,r10
ram:000b253a  mov r27,r13
ram:000b253c  mulh r27,r13
ram:000b253e  shl 0x10,r10
ram:000b2540  mov r25,r11
ram:000b2542  add r10,r13
ram:000b2544  mov r27,r10
ram:000b2546  shr 0xf,r10
ram:000b2548  add 0x1,r10
ram:000b254a  shr 0x1,r10
ram:000b254c  mulh r27,r10
ram:000b254e  shr 0xf,r11
ram:000b2550  add 0x1,r11
ram:000b2552  shl 0x10,r10
ram:000b2554  add r10,r13
ram:000b2556  shr 0x1,r11
ram:000b2558  mulh r25,r11
ram:000b255a  mov r25,r10
ram:000b255c  mulh r25,r10
ram:000b255e  shl 0x10,r11
ram:000b2560  add r11,r10
ram:000b2562  mov r25,r11
ram:000b2564  shr 0xf,r11
ram:000b2566  add 0x1,r11
ram:000b2568  shr 0x1,r11
ram:000b256a  mulh r25,r11
ram:000b256c  mov r13,r12
ram:000b256e  shl 0x10,r11
ram:000b2570  add r11,r10
ram:000b2572  mulh r10,r12
ram:000b2574  mov r13,r11
ram:000b2576  shr 0xf,r11
ram:000b2578  add 0x1,r11
ram:000b257a  shr 0x1,r11
ram:000b257c  mulh r10,r11
ram:000b257e  shr 0xf,r10
ram:000b2580  add 0x1,r10
ram:000b2582  shr 0x1,r10
ram:000b2584  mulh r13,r10
ram:000b2586  shl 0x10,r11
ram:000b2588  add r11,r12
ram:000b258a  shl 0x10,r10
ram:000b258c  add r10,r12
ram:000b258e  add r14,r12
ram:000b2590  cmp r0,r25
ram:000b2592  ble 0x000b2598
ram:000b2594  cmp r29,r12
ram:000b2596  bgt 0x000b252e
ram:000b2598  LAB_ram_000b2598: mov r22,r24
ram:000b259a  sub r25,r24
ram:000b259c  mov r25,r23
ram:000b259e  add r22,r23
ram:000b25a0  mov r24,r6
ram:000b25a2  mov r26,r7
ram:000b25a4  add r21,r7
ram:000b25a6  mov r23,r8
ram:000b25a8  jarl 0x000b30c4,lp
ram:000b25ac  cmp r0,r26
ram:000b25ae  be 0x000b25bc
ram:000b25b0  mov r24,r6
ram:000b25b2  mov r21,r7
ram:000b25b4  sub r26,r7
ram:000b25b6  mov r23,r8
ram:000b25b8  jarl 0x000b30c4,lp
ram:000b25bc  LAB_ram_000b25bc: add 0x1,r26
ram:000b25be  LAB_ram_000b25be: cmp r27,r26
ram:000b25c0  ble 0x000b24ce
ram:000b25c2  ld.w 0x20[sp],r21
ram:000b25c6  ld.w 0x1c[sp],r22
ram:000b25ca  ld.w 0x18[sp],r23
ram:000b25ce  ld.w 0x14[sp],r24
ram:000b25d2  ld.w 0x10[sp],r25
ram:000b25d6  ld.w 0xc[sp],r26
ram:000b25da  ld.w 0x8[sp],r27
ram:000b25de  ld.w 0x4[sp],r28
ram:000b25e2  ld.w 0x0[sp],r29
ram:000b25e6  ld.w 0x24[sp],lp
ram:000b25ea  addi 0x28,sp,sp
ram:000b25ee  jmp [lp]
*/
