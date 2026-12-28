// GL_DrawLine @ ram:000b1322  (290 bytes)

/* Line with any pen size, thick lines as filled polygon */

void GL_DrawLine(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  int iVar2;
  int iVar3;
  int iStack_2c;
  int iStack_28;
  short sStack_24;
  short sStack_22;
  short sStack_20;
  short sStack_1e;
  short sStack_1c;
  short sStack_1a;
  short sStack_18;
  short sStack_16;
  
  if (DAT_ram_010d4ff0 == 1) {
    GL_DrawLine1();
  }
  else if (param_2 - param_4 != 0 || param_1 - param_3 != 0) {
    gl_line_offset(param_1 - param_3,param_2 - param_4,DAT_ram_010d4ff0 - 1,&iStack_2c,&iStack_28);
    if (iStack_2c < 1) {
      iVar3 = iStack_2c + -1;
      iVar2 = iStack_2c;
    }
    else {
      iVar2 = iStack_2c + 1;
      iVar3 = iStack_2c;
    }
    if (iStack_28 < 1) {
      iVar1 = iStack_28 + -1;
    }
    else {
      iVar1 = iStack_28;
      iStack_28 = iStack_28 + 1;
    }
    sStack_18 = (short)(iVar2 / 2);
    sStack_24 = sStack_18 + (short)param_1;
    sStack_16 = (short)(iStack_28 / 2);
    sStack_22 = sStack_16 + (short)param_2;
    sStack_1c = (short)(iVar3 / 2);
    sStack_20 = (short)param_1 - sStack_1c;
    sStack_1a = (short)(iVar1 / 2);
    sStack_1e = (short)param_2 - sStack_1a;
    sStack_1c = (short)param_3 - sStack_1c;
    sStack_1a = (short)param_4 - sStack_1a;
    sStack_18 = sStack_18 + (short)param_3;
    sStack_16 = sStack_16 + (short)param_4;
    GL_FillPolygon(&sStack_24,4,0,0);
    gl_draw_line_end(param_1,param_2);
    gl_draw_line_end(param_3,param_4);
  }
  return;
}


/* ---- disassembly ----
ram:000b1322  addi -0x30,sp,sp
ram:000b1326  st.w lp,0x2c[sp]
ram:000b132a  st.w r29,0x1c[sp]
ram:000b132e  mov r6,r29
ram:000b1330  st.w r26,0x28[sp]
ram:000b1334  st.w r27,0x24[sp]
ram:000b1338  st.w r28,0x20[sp]
ram:000b133c  movhi 0x10d,r0,r15
ram:000b1340  ld.b 0x4ff0[r15],r15
ram:000b1344  mov r7,r28
ram:000b1346  mov r8,r27
ram:000b1348  mov r9,r26
ram:000b134a  andi 0xff,r15,r15
ram:000b134e  cmp 0x1,r15
ram:000b1350  bne 0x000b1358
ram:000b1352  jarl 0x000b0dac,lp
ram:000b1356  br 0x000b142a
ram:000b1358  LAB_ram_000b1358: sub r27,r6
ram:000b135a  sub r26,r7
ram:000b135c  mov r7,r16
ram:000b135e  or r6,r16
ram:000b1360  be 0x000b142a
ram:000b1362  addi -0x1,r15,r8
ram:000b1366  movea 0x8,sp,r13
ram:000b136a  st.w r13,0x0[sp]
ram:000b136e  movea 0x4,sp,r9
ram:000b1372  jarl 0x000b1246,lp
ram:000b1376  ld.w 0x4[sp],r14
ram:000b137a  cmp r0,r14
ram:000b137c  ble 0x000b138c
ram:000b137e  addi 0x1,r14,r10
ram:000b1382  mov r10,r11
ram:000b1384  shr 0x1f,r11
ram:000b1386  mov r14,r16
ram:000b1388  shr 0x1f,r16
ram:000b138a  br 0x000b1398
ram:000b138c  LAB_ram_000b138c: mov r14,r11
ram:000b138e  shr 0x1f,r11
ram:000b1390  mov r14,r10
ram:000b1392  add -0x1,r14
ram:000b1394  mov r14,r16
ram:000b1396  shr 0x1f,r16
ram:000b1398  LAB_ram_000b1398: add r11,r10
ram:000b139a  sar 0x1,r10
ram:000b139c  ld.w 0x8[sp],r12
ram:000b13a0  add r16,r14
ram:000b13a2  mov r14,r11
ram:000b13a4  sar 0x1,r11
ram:000b13a6  cmp r0,r12
ram:000b13a8  ble 0x000b13ba
ram:000b13aa  addi 0x1,r12,r9
ram:000b13ae  mov r9,r17
ram:000b13b0  shr 0x1f,r17
ram:000b13b2  mov r12,r14
ram:000b13b4  shr 0x1f,r14
ram:000b13b6  mov r12,r8
ram:000b13b8  br 0x000b13c8
ram:000b13ba  LAB_ram_000b13ba: mov r12,r17
ram:000b13bc  shr 0x1f,r17
ram:000b13be  mov r12,r9
ram:000b13c0  addi -0x1,r12,r8
ram:000b13c4  mov r8,r14
ram:000b13c6  shr 0x1f,r14
ram:000b13c8  LAB_ram_000b13c8: add r17,r9
ram:000b13ca  sar 0x1,r9
ram:000b13cc  add r14,r8
ram:000b13ce  sar 0x1,r8
ram:000b13d0  mov r10,r16
ram:000b13d2  add r29,r16
ram:000b13d4  st.h r16,0xc[sp]
ram:000b13d8  mov r9,r15
ram:000b13da  add r28,r15
ram:000b13dc  st.h r15,0xe[sp]
ram:000b13e0  mov r29,r14
ram:000b13e2  sub r11,r14
ram:000b13e4  st.h r14,0x10[sp]
ram:000b13e8  mov r28,r13
ram:000b13ea  sub r8,r13
ram:000b13ec  st.h r13,0x12[sp]
ram:000b13f0  mov r27,r12
ram:000b13f2  sub r11,r12
ram:000b13f4  st.h r12,0x14[sp]
ram:000b13f8  mov r26,r11
ram:000b13fa  sub r8,r11
ram:000b13fc  st.h r11,0x16[sp]
ram:000b1400  add r27,r10
ram:000b1402  st.h r10,0x18[sp]
ram:000b1406  add r26,r9
ram:000b1408  st.h r9,0x1a[sp]
ram:000b140c  movea 0xc,sp,r6
ram:000b1410  mov 0x4,r7
ram:000b1412  mov 0x0,r8
ram:000b1414  mov 0x0,r9
ram:000b1416  jarl 0x000b1a3a,lp
ram:000b141a  mov r29,r6
ram:000b141c  mov r28,r7
ram:000b141e  jarl 0x000b130e,lp
ram:000b1422  mov r27,r6
ram:000b1424  mov r26,r7
ram:000b1426  jarl 0x000b130e,lp
ram:000b142a  LAB_ram_000b142a: ld.w 0x28[sp],r26
ram:000b142e  ld.w 0x24[sp],r27
ram:000b1432  ld.w 0x20[sp],r28
ram:000b1436  ld.w 0x1c[sp],r29
ram:000b143a  ld.w 0x2c[sp],lp
ram:000b143e  addi 0x30,sp,sp
ram:000b1442  jmp [lp]
*/
