// GL_FillCircle @ ram:000b17c8  (326 bytes)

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
ram:000b17c8  addi -0x24,sp,sp
ram:000b17cc  st.w lp,0x20[sp]
ram:000b17d0  mov r8,r10
ram:000b17d2  mov r10,r11
ram:000b17d4  shl 0x2,r11
ram:000b17d6  subr r11,r10
ram:000b17d8  mov r10,r12
ram:000b17da  shl 0x6,r12
ram:000b17dc  add r12,r10
ram:000b17de  shl 0x7,r11
ram:000b17e0  add r11,r10
ram:000b17e2  movea 0x3e8,r0,r11
ram:000b17e6  divh r11,r10
ram:000b17e8  st.w r22,0x1c[sp]
ram:000b17ec  mov r8,r11
ram:000b17ee  st.w r25,0x10[sp]
ram:000b17f2  addi 0x1,r10,r22
ram:000b17f6  mov r8,r10
ram:000b17f8  shr 0xf,r10
ram:000b17fa  add 0x1,r10
ram:000b17fc  shr 0x1,r10
ram:000b17fe  mulh r8,r10
ram:000b1800  mulh r8,r11
ram:000b1802  st.w r24,0x14[sp]
ram:000b1806  shl 0x10,r10
ram:000b1808  add r10,r11
ram:000b180a  mov r8,r10
ram:000b180c  shr 0xf,r10
ram:000b180e  add 0x1,r10
ram:000b1810  shr 0x1,r10
ram:000b1812  mulh r8,r10
ram:000b1814  st.w r23,0x18[sp]
ram:000b1818  st.w r29,0x0[sp]
ram:000b181c  shl 0x10,r10
ram:000b181e  add r10,r11
ram:000b1820  mov r8,r10
ram:000b1822  shr 0x1f,r10
ram:000b1824  st.w r27,0x8[sp]
ram:000b1828  mov r8,r27
ram:000b182a  add r10,r27
ram:000b182c  sar 0x1,r27
ram:000b182e  add r11,r27
ram:000b1830  st.w r28,0x4[sp]
ram:000b1834  mov r8,r28
ram:000b1836  st.w r26,0xc[sp]
ram:000b183a  mov r6,r26
ram:000b183c  sub r8,r6
ram:000b183e  mov r7,r25
ram:000b1840  add r26,r8
ram:000b1842  jarl 0x000b2214,lp
ram:000b1846  mov 0x1,r29
ram:000b1848  br 0x000b18e0
ram:000b184a  LAB_ram_000b184a: mov r29,r10
ram:000b184c  shr 0xf,r10
ram:000b184e  add 0x1,r10
ram:000b1850  shr 0x1,r10
ram:000b1852  mulh r29,r10
ram:000b1854  mov r29,r12
ram:000b1856  mulh r29,r12
ram:000b1858  shl 0x10,r10
ram:000b185a  add r10,r12
ram:000b185c  mov r29,r10
ram:000b185e  shr 0xf,r10
ram:000b1860  add 0x1,r10
ram:000b1862  shr 0x1,r10
ram:000b1864  mulh r29,r10
ram:000b1866  mov r28,r11
ram:000b1868  shl 0x10,r10
ram:000b186a  add r10,r12
ram:000b186c  mov r28,r10
ram:000b186e  shr 0xf,r10
ram:000b1870  add 0x1,r10
ram:000b1872  shr 0x1,r10
ram:000b1874  mulh r28,r10
ram:000b1876  mulh r28,r11
ram:000b1878  shl 0x10,r10
ram:000b187a  add r10,r11
ram:000b187c  mov r28,r10
ram:000b187e  shr 0xf,r10
ram:000b1880  add 0x1,r10
ram:000b1882  shr 0x1,r10
ram:000b1884  mulh r28,r10
ram:000b1886  shl 0x10,r10
ram:000b1888  add r10,r11
ram:000b188a  add r12,r11
ram:000b188c  cmp r27,r11
ram:000b188e  ble 0x000b18be
ram:000b1890  cmp r22,r28
ram:000b1892  ble 0x000b18bc
ram:000b1894  mov r26,r15
ram:000b1896  sub r29,r15
ram:000b1898  addi 0x1,r15,r24
ram:000b189c  mov r29,r14
ram:000b189e  add r26,r14
ram:000b18a0  addi -0x1,r14,r23
ram:000b18a4  mov r24,r6
ram:000b18a6  mov r28,r7
ram:000b18a8  add r25,r7
ram:000b18aa  mov r23,r8
ram:000b18ac  jarl 0x000b2214,lp
ram:000b18b0  mov r24,r6
ram:000b18b2  mov r25,r7
ram:000b18b4  sub r28,r7
ram:000b18b6  mov r23,r8
ram:000b18b8  jarl 0x000b2214,lp
ram:000b18bc  LAB_ram_000b18bc: add -0x1,r28
ram:000b18be  LAB_ram_000b18be: mov r26,r24
ram:000b18c0  sub r28,r24
ram:000b18c2  mov r28,r23
ram:000b18c4  add r26,r23
ram:000b18c6  mov r24,r6
ram:000b18c8  mov r29,r7
ram:000b18ca  add r25,r7
ram:000b18cc  mov r23,r8
ram:000b18ce  jarl 0x000b2214,lp
ram:000b18d2  mov r24,r6
ram:000b18d4  mov r25,r7
ram:000b18d6  sub r29,r7
ram:000b18d8  mov r23,r8
ram:000b18da  jarl 0x000b2214,lp
ram:000b18de  add 0x1,r29
ram:000b18e0  LAB_ram_000b18e0: cmp r22,r29
ram:000b18e2  ble 0x000b184a
ram:000b18e4  ld.w 0x1c[sp],r22
ram:000b18e8  ld.w 0x18[sp],r23
ram:000b18ec  ld.w 0x14[sp],r24
ram:000b18f0  ld.w 0x10[sp],r25
ram:000b18f4  ld.w 0xc[sp],r26
ram:000b18f8  ld.w 0x8[sp],r27
ram:000b18fc  ld.w 0x4[sp],r28
ram:000b1900  ld.w 0x0[sp],r29
ram:000b1904  ld.w 0x20[sp],lp
ram:000b1908  addi 0x24,sp,sp
ram:000b190c  jmp [lp]
*/
