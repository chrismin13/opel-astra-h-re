// GL_FillCircle @ ram:000b2678  (326 bytes)

/* Circle as horizontal lines */

void GL_FillCircle(int param_1,int param_2,uint param_3)

{
  short sVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  int iVar5;
  int iVar6;
  int iVar7;
  short sVar8;
  short sVar9;
  uint uVar10;
  
  iVar4 = (param_3 * 0x2c3) / 1000 + 1;
  uVar2 = param_3 >> 0xf;
  sVar1 = (short)param_3;
  uVar3 = param_3 >> 0xf;
  iVar7 = (int)param_3 / 2;
  LCD_DrawHLine(param_1 - param_3,param_2,param_3 + param_1);
  for (uVar10 = 1; (int)uVar10 <= iVar4; uVar10 = uVar10 + 1) {
    sVar9 = (short)uVar10;
    sVar8 = (short)param_3;
    if (iVar7 + (int)sVar1 * (int)sVar1 + (int)(short)(uVar2 + 1 >> 1) * (int)sVar1 * 0x10000 +
                (int)(short)(uVar3 + 1 >> 1) * (int)sVar1 * 0x10000 <
        (int)sVar8 * (int)sVar8 + (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar8 * 0x10000 +
        (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar8 * 0x10000 +
        (int)sVar9 * (int)sVar9 + (int)(short)((uVar10 >> 0xf) + 1 >> 1) * (int)sVar9 * 0x10000 +
        (int)(short)((uVar10 >> 0xf) + 1 >> 1) * (int)sVar9 * 0x10000) {
      if (iVar4 < (int)param_3) {
        iVar6 = (param_1 - uVar10) + 1;
        iVar5 = uVar10 + param_1 + -1;
        LCD_DrawHLine(iVar6,param_3 + param_2,iVar5);
        LCD_DrawHLine(iVar6,param_2 - param_3,iVar5);
      }
      param_3 = param_3 - 1;
    }
    LCD_DrawHLine(param_1 - param_3,uVar10 + param_2,param_3 + param_1);
    LCD_DrawHLine(param_1 - param_3,param_2 - uVar10,param_3 + param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000b2678  addi -0x24,sp,sp
ram:000b267c  st.w lp,0x20[sp]
ram:000b2680  mov r8,r10
ram:000b2682  mov r10,r11
ram:000b2684  shl 0x2,r11
ram:000b2686  subr r11,r10
ram:000b2688  mov r10,r12
ram:000b268a  shl 0x6,r12
ram:000b268c  add r12,r10
ram:000b268e  shl 0x7,r11
ram:000b2690  add r11,r10
ram:000b2692  movea 0x3e8,r0,r11
ram:000b2696  divh r11,r10
ram:000b2698  st.w r22,0x1c[sp]
ram:000b269c  mov r8,r11
ram:000b269e  st.w r25,0x10[sp]
ram:000b26a2  addi 0x1,r10,r22
ram:000b26a6  mov r8,r10
ram:000b26a8  shr 0xf,r10
ram:000b26aa  add 0x1,r10
ram:000b26ac  shr 0x1,r10
ram:000b26ae  mulh r8,r10
ram:000b26b0  mulh r8,r11
ram:000b26b2  st.w r24,0x14[sp]
ram:000b26b6  shl 0x10,r10
ram:000b26b8  add r10,r11
ram:000b26ba  mov r8,r10
ram:000b26bc  shr 0xf,r10
ram:000b26be  add 0x1,r10
ram:000b26c0  shr 0x1,r10
ram:000b26c2  mulh r8,r10
ram:000b26c4  st.w r23,0x18[sp]
ram:000b26c8  st.w r29,0x0[sp]
ram:000b26cc  shl 0x10,r10
ram:000b26ce  add r10,r11
ram:000b26d0  mov r8,r10
ram:000b26d2  shr 0x1f,r10
ram:000b26d4  st.w r27,0x8[sp]
ram:000b26d8  mov r8,r27
ram:000b26da  add r10,r27
ram:000b26dc  sar 0x1,r27
ram:000b26de  add r11,r27
ram:000b26e0  st.w r28,0x4[sp]
ram:000b26e4  mov r8,r28
ram:000b26e6  st.w r26,0xc[sp]
ram:000b26ea  mov r6,r26
ram:000b26ec  sub r8,r6
ram:000b26ee  mov r7,r25
ram:000b26f0  add r26,r8
ram:000b26f2  jarl 0x000b30c4,lp
ram:000b26f6  mov 0x1,r29
ram:000b26f8  br 0x000b2790
ram:000b26fa  LAB_ram_000b26fa: mov r29,r10
ram:000b26fc  shr 0xf,r10
ram:000b26fe  add 0x1,r10
ram:000b2700  shr 0x1,r10
ram:000b2702  mulh r29,r10
ram:000b2704  mov r29,r12
ram:000b2706  mulh r29,r12
ram:000b2708  shl 0x10,r10
ram:000b270a  add r10,r12
ram:000b270c  mov r29,r10
ram:000b270e  shr 0xf,r10
ram:000b2710  add 0x1,r10
ram:000b2712  shr 0x1,r10
ram:000b2714  mulh r29,r10
ram:000b2716  mov r28,r11
ram:000b2718  shl 0x10,r10
ram:000b271a  add r10,r12
ram:000b271c  mov r28,r10
ram:000b271e  shr 0xf,r10
ram:000b2720  add 0x1,r10
ram:000b2722  shr 0x1,r10
ram:000b2724  mulh r28,r10
ram:000b2726  mulh r28,r11
ram:000b2728  shl 0x10,r10
ram:000b272a  add r10,r11
ram:000b272c  mov r28,r10
ram:000b272e  shr 0xf,r10
ram:000b2730  add 0x1,r10
ram:000b2732  shr 0x1,r10
ram:000b2734  mulh r28,r10
ram:000b2736  shl 0x10,r10
ram:000b2738  add r10,r11
ram:000b273a  add r12,r11
ram:000b273c  cmp r27,r11
ram:000b273e  ble 0x000b276e
ram:000b2740  cmp r22,r28
ram:000b2742  ble 0x000b276c
ram:000b2744  mov r26,r15
ram:000b2746  sub r29,r15
ram:000b2748  addi 0x1,r15,r24
ram:000b274c  mov r29,r14
ram:000b274e  add r26,r14
ram:000b2750  addi -0x1,r14,r23
ram:000b2754  mov r24,r6
ram:000b2756  mov r28,r7
ram:000b2758  add r25,r7
ram:000b275a  mov r23,r8
ram:000b275c  jarl 0x000b30c4,lp
ram:000b2760  mov r24,r6
ram:000b2762  mov r25,r7
ram:000b2764  sub r28,r7
ram:000b2766  mov r23,r8
ram:000b2768  jarl 0x000b30c4,lp
ram:000b276c  LAB_ram_000b276c: add -0x1,r28
ram:000b276e  LAB_ram_000b276e: mov r26,r24
ram:000b2770  sub r28,r24
ram:000b2772  mov r28,r23
ram:000b2774  add r26,r23
ram:000b2776  mov r24,r6
ram:000b2778  mov r29,r7
ram:000b277a  add r25,r7
ram:000b277c  mov r23,r8
ram:000b277e  jarl 0x000b30c4,lp
ram:000b2782  mov r24,r6
ram:000b2784  mov r25,r7
ram:000b2786  sub r29,r7
ram:000b2788  mov r23,r8
ram:000b278a  jarl 0x000b30c4,lp
ram:000b278e  add 0x1,r29
ram:000b2790  LAB_ram_000b2790: cmp r22,r29
ram:000b2792  ble 0x000b26fa
ram:000b2794  ld.w 0x1c[sp],r22
ram:000b2798  ld.w 0x18[sp],r23
ram:000b279c  ld.w 0x14[sp],r24
ram:000b27a0  ld.w 0x10[sp],r25
ram:000b27a4  ld.w 0xc[sp],r26
ram:000b27a8  ld.w 0x8[sp],r27
ram:000b27ac  ld.w 0x4[sp],r28
ram:000b27b0  ld.w 0x0[sp],r29
ram:000b27b4  ld.w 0x20[sp],lp
ram:000b27b8  addi 0x24,sp,sp
ram:000b27bc  jmp [lp]
*/
