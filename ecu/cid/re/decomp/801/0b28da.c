// GL_DrawCircle @ ram:000b28da  (256 bytes)

/* Circle outline */

void GL_DrawCircle(undefined4 param_1,undefined4 param_2,uint param_3)

{
  uint uVar1;
  short sVar2;
  uint uVar3;
  uint uVar4;
  int iVar5;
  short sVar6;
  short sVar7;
  uint uVar8;
  
  uVar1 = param_3 * 0x2c3;
  uVar3 = param_3 >> 0xf;
  sVar2 = (short)param_3;
  uVar4 = param_3 >> 0xf;
  iVar5 = (int)param_3 / 2;
  gl_circle_8_points();
  for (uVar8 = 1; (int)uVar8 <= (int)(uVar1 / 1000 + 1); uVar8 = uVar8 + 1) {
    sVar7 = (short)uVar8;
    sVar6 = (short)param_3;
    if (iVar5 + (int)sVar2 * (int)sVar2 + (int)(short)(uVar3 + 1 >> 1) * (int)sVar2 * 0x10000 +
                (int)(short)(uVar4 + 1 >> 1) * (int)sVar2 * 0x10000 <
        (int)sVar6 * (int)sVar6 + (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar6 * 0x10000 +
        (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar6 * 0x10000 +
        (int)sVar7 * (int)sVar7 + (int)(short)((uVar8 >> 0xf) + 1 >> 1) * (int)sVar7 * 0x10000 +
        (int)(short)((uVar8 >> 0xf) + 1 >> 1) * (int)sVar7 * 0x10000) {
      gl_circle_8_points(param_1,param_2,uVar8,param_3);
      param_3 = param_3 - 1;
    }
    gl_circle_8_points(param_1,param_2,uVar8,param_3);
  }
  return;
}


/* ---- disassembly ----
ram:000b28da  addi -0x1c,sp,sp
ram:000b28de  st.w lp,0x18[sp]
ram:000b28e2  mov r8,r10
ram:000b28e4  mov r10,r11
ram:000b28e6  shl 0x2,r11
ram:000b28e8  subr r11,r10
ram:000b28ea  mov r10,r12
ram:000b28ec  shl 0x6,r12
ram:000b28ee  add r12,r10
ram:000b28f0  shl 0x7,r11
ram:000b28f2  add r11,r10
ram:000b28f4  movea 0x3e8,r0,r11
ram:000b28f8  divh r11,r10
ram:000b28fa  st.w r24,0x14[sp]
ram:000b28fe  mov r8,r11
ram:000b2900  addi 0x1,r10,r24
ram:000b2904  mov r8,r10
ram:000b2906  shr 0xf,r10
ram:000b2908  add 0x1,r10
ram:000b290a  shr 0x1,r10
ram:000b290c  mulh r8,r10
ram:000b290e  mulh r8,r11
ram:000b2910  st.w r29,0x0[sp]
ram:000b2914  shl 0x10,r10
ram:000b2916  add r10,r11
ram:000b2918  mov r8,r10
ram:000b291a  shr 0xf,r10
ram:000b291c  add 0x1,r10
ram:000b291e  shr 0x1,r10
ram:000b2920  mulh r8,r10
ram:000b2922  st.w r27,0x8[sp]
ram:000b2926  mov r8,r27
ram:000b2928  shl 0x10,r10
ram:000b292a  add r10,r11
ram:000b292c  mov r8,r10
ram:000b292e  shr 0x1f,r10
ram:000b2930  add r10,r27
ram:000b2932  sar 0x1,r27
ram:000b2934  add r11,r27
ram:000b2936  st.w r28,0x4[sp]
ram:000b293a  mov r8,r28
ram:000b293c  st.w r26,0xc[sp]
ram:000b2940  mov r6,r26
ram:000b2942  st.w r25,0x10[sp]
ram:000b2946  mov r7,r25
ram:000b2948  mov 0x0,r9
ram:000b294a  jarl 0x000b2818,lp
ram:000b294e  mov 0x1,r29
ram:000b2950  br 0x000b29b4
ram:000b2952  LAB_ram_000b2952: mov r29,r10
ram:000b2954  shr 0xf,r10
ram:000b2956  add 0x1,r10
ram:000b2958  shr 0x1,r10
ram:000b295a  mulh r29,r10
ram:000b295c  mov r29,r12
ram:000b295e  mulh r29,r12
ram:000b2960  shl 0x10,r10
ram:000b2962  add r10,r12
ram:000b2964  mov r29,r10
ram:000b2966  shr 0xf,r10
ram:000b2968  add 0x1,r10
ram:000b296a  shr 0x1,r10
ram:000b296c  mulh r29,r10
ram:000b296e  mov r28,r11
ram:000b2970  shl 0x10,r10
ram:000b2972  add r10,r12
ram:000b2974  mov r28,r10
ram:000b2976  shr 0xf,r10
ram:000b2978  add 0x1,r10
ram:000b297a  shr 0x1,r10
ram:000b297c  mulh r28,r10
ram:000b297e  mulh r28,r11
ram:000b2980  shl 0x10,r10
ram:000b2982  add r10,r11
ram:000b2984  mov r28,r10
ram:000b2986  shr 0xf,r10
ram:000b2988  add 0x1,r10
ram:000b298a  shr 0x1,r10
ram:000b298c  mulh r28,r10
ram:000b298e  shl 0x10,r10
ram:000b2990  add r10,r11
ram:000b2992  add r12,r11
ram:000b2994  cmp r27,r11
ram:000b2996  ble 0x000b29a6
ram:000b2998  mov r26,r6
ram:000b299a  mov r25,r7
ram:000b299c  mov r29,r8
ram:000b299e  mov r28,r9
ram:000b29a0  jarl 0x000b2818,lp
ram:000b29a4  add -0x1,r28
ram:000b29a6  LAB_ram_000b29a6: mov r26,r6
ram:000b29a8  mov r25,r7
ram:000b29aa  mov r29,r8
ram:000b29ac  mov r28,r9
ram:000b29ae  jarl 0x000b2818,lp
ram:000b29b2  add 0x1,r29
ram:000b29b4  LAB_ram_000b29b4: cmp r24,r29
ram:000b29b6  ble 0x000b2952
ram:000b29b8  ld.w 0x14[sp],r24
ram:000b29bc  ld.w 0x10[sp],r25
ram:000b29c0  ld.w 0xc[sp],r26
ram:000b29c4  ld.w 0x8[sp],r27
ram:000b29c8  ld.w 0x4[sp],r28
ram:000b29cc  ld.w 0x0[sp],r29
ram:000b29d0  ld.w 0x18[sp],lp
ram:000b29d4  addi 0x1c,sp,sp
ram:000b29d8  jmp [lp]
*/
