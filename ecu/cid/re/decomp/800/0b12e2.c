// gl_draw_ellipse @ ram:000b12e2  (534 bytes)

/* Ellipse outline or rings with a thick pen; inferred: calls the line function per step */

void gl_draw_ellipse(int param_1,int param_2,uint param_3,uint param_4)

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
  int iVar10;
  int iVar11;
  short sVar12;
  uint uVar13;
  short sVar14;
  uint uVar15;
  uint uVar16;
  
  sVar12 = (short)param_3;
  uVar5 = (int)sVar12 * (int)sVar12 +
          (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar12 * 0x10000 +
          (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar12 * 0x10000;
  sVar14 = (short)param_4;
  sVar1 = (short)uVar5;
  uVar16 = (int)sVar1 * (int)sVar14 + (int)(short)((uVar5 >> 0xf) + 1 >> 1) * (int)sVar14 * 0x10000
           + (int)(short)((param_4 >> 0xf) + 1 >> 1) * (int)sVar1 * 0x10000;
  uVar5 = param_3;
  for (uVar13 = 0; (int)uVar13 <= (int)param_4; uVar13 = uVar13 + 1) {
    if (uVar13 == param_4) {
      uVar15 = 0;
    }
    else {
      uVar7 = (int)sVar12 * (int)sVar12 +
              (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar12 * 0x10000 +
              (int)(short)((param_3 >> 0xf) + 1 >> 1) * (int)sVar12 * 0x10000;
      sVar1 = (short)uVar13;
      uVar3 = (int)sVar1 * (int)sVar1 +
              (int)(short)((uVar13 >> 0xf) + 1 >> 1) * (int)sVar1 * 0x10000 +
              (int)(short)((uVar13 >> 0xf) + 1 >> 1) * (int)sVar1 * 0x10000;
      sVar9 = (short)uVar7;
      sVar1 = (short)uVar3;
      uVar15 = uVar5;
      while( true ) {
        uVar8 = (int)sVar14 * (int)sVar14 +
                (int)(short)((param_4 >> 0xf) + 1 >> 1) * (int)sVar14 * 0x10000 +
                (int)(short)((param_4 >> 0xf) + 1 >> 1) * (int)sVar14 * 0x10000;
        sVar2 = (short)uVar15;
        uVar4 = (int)sVar2 * (int)sVar2 +
                (int)(short)((uVar15 >> 0xf) + 1 >> 1) * (int)sVar2 * 0x10000 +
                (int)(short)((uVar15 >> 0xf) + 1 >> 1) * (int)sVar2 * 0x10000;
        sVar6 = (short)uVar8;
        sVar2 = (short)uVar4;
        if (((int)uVar15 < 1) ||
           ((int)sVar6 * (int)sVar2 + (int)(short)((uVar8 >> 0xf) + 1 >> 1) * (int)sVar2 * 0x10000 +
            (int)(short)((uVar4 >> 0xf) + 1 >> 1) * (int)sVar6 * 0x10000 +
            (int)sVar9 * (int)sVar1 + (int)(short)((uVar7 >> 0xf) + 1 >> 1) * (int)sVar1 * 0x10000 +
            (int)(short)((uVar3 >> 0xf) + 1 >> 1) * (int)sVar9 * 0x10000 <=
            (int)((uVar16 >> 1) +
                 (int)(short)uVar16 * (int)sVar14 +
                 (int)(short)((uVar16 >> 0xf) + 1 >> 1) * (int)sVar14 * 0x10000 +
                 (int)(short)((param_4 >> 0xf) + 1 >> 1) * (int)(short)uVar16 * 0x10000))) break;
        uVar15 = uVar15 - 1;
      }
    }
    if (uVar13 != 0) {
      iVar11 = param_2 - uVar13;
      GL_DrawLine1(param_1 - uVar5,iVar11 + 1,param_1 - uVar15,iVar11);
      iVar10 = param_2 + uVar13;
      GL_DrawLine1(param_1 - uVar5,iVar10 + -1,param_1 - uVar15,iVar10);
      GL_DrawLine1(uVar5 + param_1,iVar11 + 1,uVar15 + param_1,iVar11);
      GL_DrawLine1(uVar5 + param_1,iVar10 + -1,uVar15 + param_1,iVar10);
    }
    uVar5 = uVar15;
  }
  return;
}


/* ---- disassembly ----
ram:000b12e2  addi -0x3c,sp,sp
ram:000b12e6  st.w lp,0x38[sp]
ram:000b12ea  st.w r20,0x34[sp]
ram:000b12ee  st.w r22,0x2c[sp]
ram:000b12f2  st.w r23,0x28[sp]
ram:000b12f6  st.w r24,0x24[sp]
ram:000b12fa  st.w r26,0x1c[sp]
ram:000b12fe  st.w r28,0x14[sp]
ram:000b1302  st.w r29,0x10[sp]
ram:000b1306  st.w r21,0x30[sp]
ram:000b130a  mov r6,r21
ram:000b130c  st.w r25,0x20[sp]
ram:000b1310  mov r8,r25
ram:000b1312  mov r25,r11
ram:000b1314  mov r25,r10
ram:000b1316  shr 0xf,r10
ram:000b1318  add 0x1,r10
ram:000b131a  shr 0x1,r10
ram:000b131c  mulh r25,r10
ram:000b131e  mulh r25,r11
ram:000b1320  st.w r27,0x18[sp]
ram:000b1324  shl 0x10,r10
ram:000b1326  add r10,r11
ram:000b1328  mov r25,r10
ram:000b132a  shr 0xf,r10
ram:000b132c  add 0x1,r10
ram:000b132e  shr 0x1,r10
ram:000b1330  mulh r25,r10
ram:000b1332  mov r9,r27
ram:000b1334  shl 0x10,r10
ram:000b1336  add r10,r11
ram:000b1338  mov r11,r10
ram:000b133a  shr 0xf,r10
ram:000b133c  add 0x1,r10
ram:000b133e  shr 0x1,r10
ram:000b1340  mulh r27,r10
ram:000b1342  mov r11,r29
ram:000b1344  mulh r27,r29
ram:000b1346  shl 0x10,r10
ram:000b1348  add r10,r29
ram:000b134a  mov r27,r10
ram:000b134c  shr 0xf,r10
ram:000b134e  add 0x1,r10
ram:000b1350  shr 0x1,r10
ram:000b1352  mulh r11,r10
ram:000b1354  shl 0x10,r10
ram:000b1356  add r10,r29
ram:000b1358  mov r29,r10
ram:000b135a  shr 0xf,r10
ram:000b135c  add 0x1,r10
ram:000b135e  shr 0x1,r10
ram:000b1360  mulh r27,r10
ram:000b1362  mov r29,r11
ram:000b1364  mulh r27,r11
ram:000b1366  shl 0x10,r10
ram:000b1368  st.w r7,0xc[sp]
ram:000b136c  add r10,r11
ram:000b136e  mov r27,r10
ram:000b1370  shr 0xf,r10
ram:000b1372  add 0x1,r10
ram:000b1374  shr 0x1,r10
ram:000b1376  mulh r29,r10
ram:000b1378  shr 0x1,r29
ram:000b137a  mov r25,r28
ram:000b137c  shl 0x10,r10
ram:000b137e  add r10,r11
ram:000b1380  add r11,r29
ram:000b1382  mov 0x0,r26
ram:000b1384  jr 0x000b14bc
ram:000b1388  LAB_ram_000b1388: cmp r27,r26
ram:000b138a  bne 0x000b1390
ram:000b138c  mov 0x0,r28
ram:000b138e  br 0x000b145a
ram:000b1390  LAB_ram_000b1390: mov r25,r10
ram:000b1392  shr 0xf,r10
ram:000b1394  add 0x1,r10
ram:000b1396  shr 0x1,r10
ram:000b1398  mulh r25,r10
ram:000b139a  mov r25,r12
ram:000b139c  mulh r25,r12
ram:000b139e  shl 0x10,r10
ram:000b13a0  mov r26,r11
ram:000b13a2  add r10,r12
ram:000b13a4  mov r25,r10
ram:000b13a6  shr 0xf,r10
ram:000b13a8  add 0x1,r10
ram:000b13aa  shr 0x1,r10
ram:000b13ac  mulh r25,r10
ram:000b13ae  shr 0xf,r11
ram:000b13b0  add 0x1,r11
ram:000b13b2  shl 0x10,r10
ram:000b13b4  add r10,r12
ram:000b13b6  shr 0x1,r11
ram:000b13b8  mulh r26,r11
ram:000b13ba  mov r26,r10
ram:000b13bc  mulh r26,r10
ram:000b13be  shl 0x10,r11
ram:000b13c0  add r11,r10
ram:000b13c2  mov r26,r11
ram:000b13c4  shr 0xf,r11
ram:000b13c6  add 0x1,r11
ram:000b13c8  shr 0x1,r11
ram:000b13ca  mulh r26,r11
ram:000b13cc  mov r12,r14
ram:000b13ce  shl 0x10,r11
ram:000b13d0  add r11,r10
ram:000b13d2  mulh r10,r14
ram:000b13d4  mov r12,r11
ram:000b13d6  shr 0xf,r11
ram:000b13d8  add 0x1,r11
ram:000b13da  shr 0x1,r11
ram:000b13dc  mulh r10,r11
ram:000b13de  shr 0xf,r10
ram:000b13e0  add 0x1,r10
ram:000b13e2  shr 0x1,r10
ram:000b13e4  mulh r12,r10
ram:000b13e6  shl 0x10,r11
ram:000b13e8  add r11,r14
ram:000b13ea  shl 0x10,r10
ram:000b13ec  add r10,r14
ram:000b13ee  br 0x000b13f2
ram:000b13f0  LAB_ram_000b13f0: add -0x1,r28
ram:000b13f2  LAB_ram_000b13f2: mov r27,r10
ram:000b13f4  shr 0xf,r10
ram:000b13f6  add 0x1,r10
ram:000b13f8  shr 0x1,r10
ram:000b13fa  mulh r27,r10
ram:000b13fc  mov r27,r13
ram:000b13fe  mulh r27,r13
ram:000b1400  shl 0x10,r10
ram:000b1402  mov r28,r11
ram:000b1404  add r10,r13
ram:000b1406  mov r27,r10
ram:000b1408  shr 0xf,r10
ram:000b140a  add 0x1,r10
ram:000b140c  shr 0x1,r10
ram:000b140e  mulh r27,r10
ram:000b1410  shr 0xf,r11
ram:000b1412  add 0x1,r11
ram:000b1414  shl 0x10,r10
ram:000b1416  add r10,r13
ram:000b1418  shr 0x1,r11
ram:000b141a  mulh r28,r11
ram:000b141c  mov r28,r10
ram:000b141e  mulh r28,r10
ram:000b1420  shl 0x10,r11
ram:000b1422  add r11,r10
ram:000b1424  mov r28,r11
ram:000b1426  shr 0xf,r11
ram:000b1428  add 0x1,r11
ram:000b142a  shr 0x1,r11
ram:000b142c  mulh r28,r11
ram:000b142e  mov r13,r12
ram:000b1430  shl 0x10,r11
ram:000b1432  add r11,r10
ram:000b1434  mulh r10,r12
ram:000b1436  mov r13,r11
ram:000b1438  shr 0xf,r11
ram:000b143a  add 0x1,r11
ram:000b143c  shr 0x1,r11
ram:000b143e  mulh r10,r11
ram:000b1440  shr 0xf,r10
ram:000b1442  add 0x1,r10
ram:000b1444  shr 0x1,r10
ram:000b1446  mulh r13,r10
ram:000b1448  shl 0x10,r11
ram:000b144a  add r11,r12
ram:000b144c  shl 0x10,r10
ram:000b144e  add r10,r12
ram:000b1450  add r14,r12
ram:000b1452  cmp r0,r28
ram:000b1454  ble 0x000b145a
ram:000b1456  cmp r29,r12
ram:000b1458  bgt 0x000b13f0
ram:000b145a  LAB_ram_000b145a: cmp r0,r26
ram:000b145c  be 0x000b14ba
ram:000b145e  ld.w 0xc[sp],r24
ram:000b1462  mov r21,r8
ram:000b1464  sub r28,r8
ram:000b1466  st.w r8,0x0[sp]
ram:000b146a  mov r24,r23
ram:000b146c  sub r26,r24
ram:000b146e  addi 0x1,r24,r7
ram:000b1472  st.w r7,0x4[sp]
ram:000b1476  mov r21,r20
ram:000b1478  sub r22,r20
ram:000b147a  mov r20,r6
ram:000b147c  mov r24,r9
ram:000b147e  jarl 0x000afefc,lp
ram:000b1482  add r26,r23
ram:000b1484  addi -0x1,r23,r7
ram:000b1488  ld.w 0x0[sp],r8
ram:000b148c  st.w r7,0x8[sp]
ram:000b1490  mov r20,r6
ram:000b1492  mov r23,r9
ram:000b1494  jarl 0x000afefc,lp
ram:000b1498  add r21,r22
ram:000b149a  mov r22,r6
ram:000b149c  ld.w 0x4[sp],r7
ram:000b14a0  mov r28,r8
ram:000b14a2  add r21,r8
ram:000b14a4  mov r24,r9
ram:000b14a6  jarl 0x000afefc,lp
ram:000b14aa  mov r22,r6
ram:000b14ac  ld.w 0x8[sp],r7
ram:000b14b0  mov r28,r8
ram:000b14b2  add r21,r8
ram:000b14b4  mov r23,r9
ram:000b14b6  jarl 0x000afefc,lp
ram:000b14ba  LAB_ram_000b14ba: add 0x1,r26
ram:000b14bc  LAB_ram_000b14bc: mov r28,r22
ram:000b14be  cmp r27,r26
ram:000b14c0  bgt 0x000b14c6
ram:000b14c2  jr 0x000b1388
ram:000b14c6  LAB_ram_000b14c6: ld.w 0x34[sp],r20
ram:000b14ca  ld.w 0x30[sp],r21
ram:000b14ce  ld.w 0x2c[sp],r22
ram:000b14d2  ld.w 0x28[sp],r23
ram:000b14d6  ld.w 0x24[sp],r24
ram:000b14da  ld.w 0x20[sp],r25
ram:000b14de  ld.w 0x1c[sp],r26
ram:000b14e2  ld.w 0x18[sp],r27
ram:000b14e6  ld.w 0x14[sp],r28
ram:000b14ea  ld.w 0x10[sp],r29
ram:000b14ee  ld.w 0x38[sp],lp
ram:000b14f2  addi 0x3c,sp,sp
ram:000b14f6  jmp [lp]
*/
