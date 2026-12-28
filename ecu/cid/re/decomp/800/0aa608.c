// Lcd_CalcScreenChecksum @ ram:000aa608  (450 bytes)

/* (x0, y0, x1, y1) CRC-32 of a part of the shown picture */

uint Lcd_CalcScreenChecksum(uint param_1,uint param_2,uint param_3,uint param_4)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  byte *pbVar5;
  undefined4 uVar6;
  int iVar7;
  int iVar8;
  uint uVar9;
  uint uVar10;
  bool bVar11;
  
  param_1 = param_1 & 0xffff;
  uVar9 = 0xffffffff;
  param_2 = param_2 & 0xffff;
  iVar8 = g_lcd_shown_buffer + param_2 * 0x400;
  for (; (int)param_2 <= (int)(param_4 & 0xffff); param_2 = param_2 + 1) {
    iVar7 = ((param_3 & 0xffff) - param_1) + 1;
    uVar4 = iVar7 * (uint)(0 < iVar7);
    uVar3 = uVar4 >> 3;
    uVar10 = param_1;
    if (uVar3 != 0) {
      pbVar5 = (byte *)(param_1 + iVar8);
      uVar10 = param_1 + uVar3 * 8;
      do {
        uVar9 = *(uint *)(&crc32_table + (uVar9 & 0xff ^ (uint)*pbVar5) * 4) ^ uVar9 >> 8;
        uVar9 = *(uint *)(&crc32_table + (uVar9 & 0xff ^ (uint)pbVar5[1]) * 4) ^ uVar9 >> 8;
        uVar9 = *(uint *)(&crc32_table + (uVar9 & 0xff ^ (uint)pbVar5[2]) * 4) ^ uVar9 >> 8;
        uVar9 = *(uint *)(&crc32_table + (uVar9 & 0xff ^ (uint)pbVar5[3]) * 4) ^ uVar9 >> 8;
        uVar9 = *(uint *)(&crc32_table + (uVar9 & 0xff ^ (uint)pbVar5[4]) * 4) ^ uVar9 >> 8;
        uVar9 = *(uint *)(&crc32_table + (uVar9 & 0xff ^ (uint)pbVar5[5]) * 4) ^ uVar9 >> 8;
        pbVar1 = pbVar5 + 7;
        uVar9 = *(uint *)(&crc32_table + (uVar9 & 0xff ^ (uint)pbVar5[6]) * 4) ^ uVar9 >> 8;
        pbVar5 = pbVar5 + 8;
        uVar9 = *(uint *)(&crc32_table + (uVar9 & 0xff ^ (uint)*pbVar1) * 4) ^ uVar9 >> 8;
        bVar11 = uVar3 != 1;
        uVar3 = uVar3 - 1;
      } while (bVar11);
    }
    uVar4 = uVar4 & 7;
    if (uVar4 != 0) {
      pbVar5 = (byte *)(uVar10 + iVar8);
      do {
        bVar2 = *pbVar5;
        pbVar5 = pbVar5 + 1;
        uVar9 = *(uint *)(&crc32_table + (uVar9 & 0xff ^ (uint)bVar2) * 4) ^ uVar9 >> 8;
        bVar11 = uVar4 != 1;
        uVar4 = uVar4 - 1;
      } while (bVar11);
    }
    watchdog_kick();
    iVar8 = iVar8 + 0x400;
  }
  uVar6 = Dah_GetLog();
  log_begin_module(uVar6,0x10);
  log_printf("Checksum: 0x%X",uVar9);
  return uVar9;
}


/* ---- disassembly ----
ram:000aa608  addi -0x24,sp,sp
ram:000aa60c  st.w lp,0x20[sp]
ram:000aa610  st.w r24,0x14[sp]
ram:000aa614  mov r6,r24
ram:000aa616  zxh r24
ram:000aa618  st.w r23,0x18[sp]
ram:000aa61c  mov r8,r23
ram:000aa61e  zxh r23
ram:000aa620  st.w r22,0x1c[sp]
ram:000aa624  mov r9,r22
ram:000aa626  zxh r22
ram:000aa628  st.w r29,0x0[sp]
ram:000aa62c  mov -0x1,r29
ram:000aa62e  zxh r7
ram:000aa630  st.w r25,0x10[sp]
ram:000aa634  st.w r26,0xc[sp]
ram:000aa638  st.w r27,0x8[sp]
ram:000aa63c  st.w r28,0x4[sp]
ram:000aa640  movhi 0x108,r0,r28
ram:000aa644  ld.w 0x2bdc[r28],r28
ram:000aa648  mov r7,r26
ram:000aa64a  mov r26,r27
ram:000aa64c  shl 0xa,r27
ram:000aa64e  add r27,r28
ram:000aa650  jr 0x000aa77c
ram:000aa654  LAB_ram_000aa654: mov r24,lp
ram:000aa656  mov r23,r15
ram:000aa658  sub r24,r15
ram:000aa65a  addi 0x1,r15,r13
ram:000aa65e  cmp r0,r13
ram:000aa660  cmovle r0,r13,r25
ram:000aa664  mov r25,r6
ram:000aa666  shr 0x3,r6
ram:000aa668  be 0x000aa740
ram:000aa66a  mov lp,r8
ram:000aa66c  add r28,r8
ram:000aa66e  mov 0x1203dc,r7
ram:000aa674  mov r6,r10
ram:000aa676  shl 0x3,r10
ram:000aa678  add r10,lp
ram:000aa67a  LAB_ram_000aa67a: ld.bu 0x0[r8],r9
ram:000aa67e  mov r29,r16
ram:000aa680  andi 0xff,r29,r14
ram:000aa684  xor r9,r14
ram:000aa686  shl 0x2,r14
ram:000aa688  add r7,r14
ram:000aa68a  ld.w 0x0[r14],r29
ram:000aa68e  ld.bu 0x1[r8],r9
ram:000aa692  shr 0x8,r16
ram:000aa694  xor r16,r29
ram:000aa696  mov r29,r17
ram:000aa698  andi 0xff,r29,r15
ram:000aa69c  xor r9,r15
ram:000aa69e  shl 0x2,r15
ram:000aa6a0  add r7,r15
ram:000aa6a2  ld.w 0x0[r15],r29
ram:000aa6a6  shr 0x8,r17
ram:000aa6a8  ld.bu 0x2[r8],r9
ram:000aa6ac  xor r17,r29
ram:000aa6ae  mov r29,r10
ram:000aa6b0  andi 0xff,r29,r16
ram:000aa6b4  xor r9,r16
ram:000aa6b6  shl 0x2,r16
ram:000aa6b8  add r7,r16
ram:000aa6ba  ld.w 0x0[r16],r29
ram:000aa6be  ld.bu 0x3[r8],r9
ram:000aa6c2  shr 0x8,r10
ram:000aa6c4  xor r10,r29
ram:000aa6c6  mov r29,r11
ram:000aa6c8  andi 0xff,r29,r17
ram:000aa6cc  xor r9,r17
ram:000aa6ce  shl 0x2,r17
ram:000aa6d0  add r7,r17
ram:000aa6d2  ld.w 0x0[r17],r29
ram:000aa6d6  ld.bu 0x4[r8],r9
ram:000aa6da  shr 0x8,r11
ram:000aa6dc  xor r11,r29
ram:000aa6de  mov r29,r12
ram:000aa6e0  andi 0xff,r29,r10
ram:000aa6e4  xor r9,r10
ram:000aa6e6  shl 0x2,r10
ram:000aa6e8  add r7,r10
ram:000aa6ea  ld.w 0x0[r10],r29
ram:000aa6ee  shr 0x8,r12
ram:000aa6f0  ld.bu 0x5[r8],r9
ram:000aa6f4  xor r12,r29
ram:000aa6f6  mov r29,r13
ram:000aa6f8  andi 0xff,r29,r11
ram:000aa6fc  xor r9,r11
ram:000aa6fe  shl 0x2,r11
ram:000aa700  add r7,r11
ram:000aa702  ld.w 0x0[r11],r29
ram:000aa706  shr 0x8,r13
ram:000aa708  ld.bu 0x6[r8],r9
ram:000aa70c  xor r13,r29
ram:000aa70e  mov r29,r14
ram:000aa710  andi 0xff,r29,r12
ram:000aa714  xor r9,r12
ram:000aa716  shl 0x2,r12
ram:000aa718  add r7,r12
ram:000aa71a  ld.w 0x0[r12],r29
ram:000aa71e  shr 0x8,r14
ram:000aa720  ld.bu 0x7[r8],r9
ram:000aa724  xor r14,r29
ram:000aa726  mov r29,r15
ram:000aa728  andi 0xff,r29,r13
ram:000aa72c  xor r9,r13
ram:000aa72e  shl 0x2,r13
ram:000aa730  add r7,r13
ram:000aa732  ld.w 0x0[r13],r29
ram:000aa736  shr 0x8,r15
ram:000aa738  add 0x8,r8
ram:000aa73a  xor r15,r29
ram:000aa73c  add -0x1,r6
ram:000aa73e  bne 0x000aa67a
ram:000aa740  LAB_ram_000aa740: andi 0x7,r25,r6
ram:000aa744  be 0x000aa76e
ram:000aa746  mov lp,r10
ram:000aa748  add r28,r10
ram:000aa74a  mov 0x1203dc,r11
ram:000aa750  LAB_ram_000aa750: ld.bu 0x0[r10],r9
ram:000aa754  mov r29,r15
ram:000aa756  andi 0xff,r29,r13
ram:000aa75a  xor r9,r13
ram:000aa75c  shl 0x2,r13
ram:000aa75e  add r11,r13
ram:000aa760  ld.w 0x0[r13],r29
ram:000aa764  shr 0x8,r15
ram:000aa766  add 0x1,r10
ram:000aa768  xor r15,r29
ram:000aa76a  add -0x1,r6
ram:000aa76c  bne 0x000aa750
ram:000aa76e  LAB_ram_000aa76e: jarl 0x000a9544,lp
ram:000aa772  addi 0x400,r28,r28
ram:000aa776  addi 0x400,r27,r27
ram:000aa77a  add 0x1,r26
ram:000aa77c  LAB_ram_000aa77c: cmp r22,r26
ram:000aa77e  bgt 0x000aa784
ram:000aa780  jr 0x000aa654
ram:000aa784  LAB_ram_000aa784: jarl 0x0003bd8a,lp
ram:000aa788  mov r10,r6
ram:000aa78a  movea 0x10,r0,r7
ram:000aa78e  jarl 0x0002e1c2,lp
ram:000aa792  mov r29,r7
ram:000aa794  mov 0x120214,r6
ram:000aa79a  jarl 0x0002e21e,lp
ram:000aa79e  mov r29,r10
ram:000aa7a0  ld.w 0x1c[sp],r22
ram:000aa7a4  ld.w 0x18[sp],r23
ram:000aa7a8  ld.w 0x14[sp],r24
ram:000aa7ac  ld.w 0x10[sp],r25
ram:000aa7b0  ld.w 0xc[sp],r26
ram:000aa7b4  ld.w 0x8[sp],r27
ram:000aa7b8  ld.w 0x4[sp],r28
ram:000aa7bc  ld.w 0x0[sp],r29
ram:000aa7c0  ld.w 0x20[sp],lp
ram:000aa7c4  addi 0x24,sp,sp
ram:000aa7c8  jmp [lp]
*/
