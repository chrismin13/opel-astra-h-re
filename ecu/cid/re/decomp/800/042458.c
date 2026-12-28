// DisplayCtrl_GetLightPercent @ ram:00042458  (366 bytes)

/* 0 input, 1 nominal output, 2 current output as percent and one decimal (value x 100 / 255) */

void DisplayCtrl_GetLightPercent(int param_1,char *param_2,byte *param_3)

{
  char cVar1;
  undefined1 uVar2;
  undefined4 uVar3;
  undefined4 uVar4;
  uint uVar5;
  undefined8 uVar6;
  
  if (param_1 == 0) {
    uVar3 = uint_to_float(g_light_input);
    uVar3 = float_mul(0x42c80000,uVar3);
    uVar3 = float_div(uVar3,0x437f0000);
  }
  else if (param_1 == 1) {
    uVar3 = uint_to_float(g_light_nominal);
    uVar3 = float_mul(0x42c80000,uVar3);
    uVar3 = float_div(uVar3,0x437f0000);
  }
  else if (param_1 == 2) {
    uVar3 = uint_to_float(g_light_current);
    uVar3 = float_mul(0x42c80000,uVar3);
    uVar3 = float_div(uVar3,0x437f0000);
  }
  else {
    uVar3 = 0;
  }
  uVar4 = float_add(uVar3,0x3ba3d70a);
  cVar1 = float_to_uint(uVar4);
  *param_2 = cVar1;
  uVar2 = float_to_uint(uVar3);
  uVar4 = uint_to_float(uVar2);
  uVar3 = float_sub(uVar3,uVar4);
  uVar3 = float_mul(uVar3,0x42c80000);
  uVar6 = float_to_double(uVar3);
  uVar6 = double_add((int)((ulonglong)uVar6 >> 0x20),(int)uVar6,0,0x3fe00000);
  uVar5 = double_to_uint((int)((ulonglong)uVar6 >> 0x20),(int)uVar6);
  *param_3 = (byte)((uVar5 & 0xff) % 100);
  *param_3 = (byte)((*param_3 + 5) / 10);
  if (9 < *param_3) {
    *param_3 = 0;
    *param_2 = *param_2 + '\x01';
  }
  return;
}


/* ---- disassembly ----
ram:00042458  add -0x10,sp
ram:0004245a  st.w lp,0xc[sp]
ram:0004245e  st.w r27,0x8[sp]
ram:00042462  st.w r28,0x4[sp]
ram:00042466  st.w r29,0x0[sp]
ram:0004246a  mov r7,r27
ram:0004246c  mov r8,r28
ram:0004246e  mov r6,r10
ram:00042470  cmp 0x1,r10
ram:00042472  bc 0x000424a8
ram:00042474  be 0x000424d6
ram:00042476  cmp 0x2,r10
ram:00042478  bne 0x00042504
ram:0004247a  movhi 0x109,r0,r11
ram:0004247e  ld.bu -0x6e60[r11],r11
ram:00042482  mov r11,r6
ram:00042484  jarl 0x000b9220,lp
ram:00042488  mov r10,r11
ram:0004248a  movhi 0x42c8,r0,r12
ram:0004248e  mov r11,r7
ram:00042490  mov r12,r6
ram:00042492  jarl 0x000b9dee,lp
ram:00042496  mov r10,r11
ram:00042498  movhi 0x437f,r0,r29
ram:0004249c  mov r29,r7
ram:0004249e  mov r11,r6
ram:000424a0  jarl 0x000b9c94,lp
ram:000424a4  mov r10,r29
ram:000424a6  br 0x00042506
ram:000424a8  LAB_ram_000424a8: movhi 0x109,r0,r11
ram:000424ac  ld.bu -0x6e5f[r11],r11
ram:000424b0  mov r11,r6
ram:000424b2  jarl 0x000b9220,lp
ram:000424b6  mov r10,r11
ram:000424b8  movhi 0x42c8,r0,r12
ram:000424bc  mov r11,r7
ram:000424be  mov r12,r6
ram:000424c0  jarl 0x000b9dee,lp
ram:000424c4  mov r10,r11
ram:000424c6  movhi 0x437f,r0,r29
ram:000424ca  mov r29,r7
ram:000424cc  mov r11,r6
ram:000424ce  jarl 0x000b9c94,lp
ram:000424d2  mov r10,r29
ram:000424d4  br 0x00042506
ram:000424d6  LAB_ram_000424d6: movhi 0x109,r0,r11
ram:000424da  ld.bu -0x6e61[r11],r11
ram:000424de  mov r11,r6
ram:000424e0  jarl 0x000b9220,lp
ram:000424e4  mov r10,r11
ram:000424e6  movhi 0x42c8,r0,r12
ram:000424ea  mov r11,r7
ram:000424ec  mov r12,r6
ram:000424ee  jarl 0x000b9dee,lp
ram:000424f2  mov r10,r11
ram:000424f4  movhi 0x437f,r0,r29
ram:000424f8  mov r29,r7
ram:000424fa  mov r11,r6
ram:000424fc  jarl 0x000b9c94,lp
ram:00042500  mov r10,r29
ram:00042502  br 0x00042506
ram:00042504  LAB_ram_00042504: mov 0x0,r29
ram:00042506  LAB_ram_00042506: mov 0x3ba3d70a,r12
ram:0004250c  mov r12,r7
ram:0004250e  mov r29,r6
ram:00042510  jarl 0x000b9ed8,lp
ram:00042514  mov r10,r12
ram:00042516  mov r12,r6
ram:00042518  jarl 0x000b943e,lp
ram:0004251c  mov r10,r12
ram:0004251e  zxb r12
ram:00042520  st.b r12,0x0[r27]
ram:00042524  mov r29,r6
ram:00042526  jarl 0x000b943e,lp
ram:0004252a  mov r10,r12
ram:0004252c  zxb r12
ram:0004252e  mov r12,r6
ram:00042530  jarl 0x000b9220,lp
ram:00042534  mov r10,r12
ram:00042536  mov r12,r7
ram:00042538  mov r29,r6
ram:0004253a  jarl 0x000b9ed4,lp
ram:0004253e  mov r10,r12
ram:00042540  movhi 0x42c8,r0,r13
ram:00042544  mov r13,r7
ram:00042546  mov r12,r6
ram:00042548  jarl 0x000b9dee,lp
ram:0004254c  mov r10,r12
ram:0004254e  mov r12,r6
ram:00042550  jarl 0x000b9118,lp
ram:00042554  mov r10,r14
ram:00042556  mov r11,r15
ram:00042558  movhi 0x3fe0,r0,r13
ram:0004255c  mov 0x0,r12
ram:0004255e  mov r12,r8
ram:00042560  mov r13,r9
ram:00042562  mov r14,r6
ram:00042564  mov r15,r7
ram:00042566  jarl 0x000b9908,lp
ram:0004256a  mov r10,r6
ram:0004256c  mov r11,r7
ram:0004256e  jarl 0x000b9388,lp
ram:00042572  zxb r10
ram:00042574  movea 0x64,r0,r11
ram:00042578  divh r11,r10,r10
ram:0004257c  zxb r10
ram:0004257e  st.b r10,0x0[r28]
ram:00042582  ld.bu 0x0[r28],r16
ram:00042586  addi 0x5,r16,r15
ram:0004258a  mov 0xa,r13
ram:0004258c  mov r15,r12
ram:0004258e  divh r13,r12
ram:00042590  mov r12,r14
ram:00042592  mov r14,r11
ram:00042594  zxb r11
ram:00042596  st.b r11,0x0[r28]
ram:0004259a  ld.bu 0x0[r28],r10
ram:0004259e  cmp 0xa,r10
ram:000425a0  bc 0x000425b0
ram:000425a2  st.b r0,0x0[r28]
ram:000425a6  ld.bu 0x0[r27],r16
ram:000425aa  add 0x1,r16
ram:000425ac  st.b r16,0x0[r27]
ram:000425b0  LAB_ram_000425b0: ld.w 0xc[sp],lp
ram:000425b4  ld.w 0x0[sp],r29
ram:000425b8  ld.w 0x4[sp],r28
ram:000425bc  ld.w 0x8[sp],r27
ram:000425c0  addi 0x10,sp,sp
ram:000425c4  jmp [lp]
*/
