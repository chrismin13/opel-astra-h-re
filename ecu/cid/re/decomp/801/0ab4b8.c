// Lcd_CalcScreenChecksum @ ram:000ab4b8  (450 bytes)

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
ram:000ab4b8  addi -0x24,sp,sp
ram:000ab4bc  st.w lp,0x20[sp]
ram:000ab4c0  st.w r24,0x14[sp]
ram:000ab4c4  mov r6,r24
ram:000ab4c6  zxh r24
ram:000ab4c8  st.w r23,0x18[sp]
ram:000ab4cc  mov r8,r23
ram:000ab4ce  zxh r23
ram:000ab4d0  st.w r22,0x1c[sp]
ram:000ab4d4  mov r9,r22
ram:000ab4d6  zxh r22
ram:000ab4d8  st.w r29,0x0[sp]
ram:000ab4dc  mov -0x1,r29
ram:000ab4de  zxh r7
ram:000ab4e0  st.w r25,0x10[sp]
ram:000ab4e4  st.w r26,0xc[sp]
ram:000ab4e8  st.w r27,0x8[sp]
ram:000ab4ec  st.w r28,0x4[sp]
ram:000ab4f0  movhi 0x108,r0,r28
ram:000ab4f4  ld.w 0x2bdc[r28],r28
ram:000ab4f8  mov r7,r26
ram:000ab4fa  mov r26,r27
ram:000ab4fc  shl 0xa,r27
ram:000ab4fe  add r27,r28
ram:000ab500  jr 0x000ab62c
ram:000ab504  LAB_ram_000ab504: mov r24,lp
ram:000ab506  mov r23,r15
ram:000ab508  sub r24,r15
ram:000ab50a  addi 0x1,r15,r13
ram:000ab50e  cmp r0,r13
ram:000ab510  cmovle r0,r13,r25
ram:000ab514  mov r25,r6
ram:000ab516  shr 0x3,r6
ram:000ab518  be 0x000ab5f0
ram:000ab51a  mov lp,r8
ram:000ab51c  add r28,r8
ram:000ab51e  mov 0x116de4,r7
ram:000ab524  mov r6,r10
ram:000ab526  shl 0x3,r10
ram:000ab528  add r10,lp
ram:000ab52a  LAB_ram_000ab52a: ld.bu 0x0[r8],r9
ram:000ab52e  mov r29,r16
ram:000ab530  andi 0xff,r29,r14
ram:000ab534  xor r9,r14
ram:000ab536  shl 0x2,r14
ram:000ab538  add r7,r14
ram:000ab53a  ld.w 0x0[r14],r29
ram:000ab53e  ld.bu 0x1[r8],r9
ram:000ab542  shr 0x8,r16
ram:000ab544  xor r16,r29
ram:000ab546  mov r29,r17
ram:000ab548  andi 0xff,r29,r15
ram:000ab54c  xor r9,r15
ram:000ab54e  shl 0x2,r15
ram:000ab550  add r7,r15
ram:000ab552  ld.w 0x0[r15],r29
ram:000ab556  shr 0x8,r17
ram:000ab558  ld.bu 0x2[r8],r9
ram:000ab55c  xor r17,r29
ram:000ab55e  mov r29,r10
ram:000ab560  andi 0xff,r29,r16
ram:000ab564  xor r9,r16
ram:000ab566  shl 0x2,r16
ram:000ab568  add r7,r16
ram:000ab56a  ld.w 0x0[r16],r29
ram:000ab56e  ld.bu 0x3[r8],r9
ram:000ab572  shr 0x8,r10
ram:000ab574  xor r10,r29
ram:000ab576  mov r29,r11
ram:000ab578  andi 0xff,r29,r17
ram:000ab57c  xor r9,r17
ram:000ab57e  shl 0x2,r17
ram:000ab580  add r7,r17
ram:000ab582  ld.w 0x0[r17],r29
ram:000ab586  ld.bu 0x4[r8],r9
ram:000ab58a  shr 0x8,r11
ram:000ab58c  xor r11,r29
ram:000ab58e  mov r29,r12
ram:000ab590  andi 0xff,r29,r10
ram:000ab594  xor r9,r10
ram:000ab596  shl 0x2,r10
ram:000ab598  add r7,r10
ram:000ab59a  ld.w 0x0[r10],r29
ram:000ab59e  shr 0x8,r12
ram:000ab5a0  ld.bu 0x5[r8],r9
ram:000ab5a4  xor r12,r29
ram:000ab5a6  mov r29,r13
ram:000ab5a8  andi 0xff,r29,r11
ram:000ab5ac  xor r9,r11
ram:000ab5ae  shl 0x2,r11
ram:000ab5b0  add r7,r11
ram:000ab5b2  ld.w 0x0[r11],r29
ram:000ab5b6  shr 0x8,r13
ram:000ab5b8  ld.bu 0x6[r8],r9
ram:000ab5bc  xor r13,r29
ram:000ab5be  mov r29,r14
ram:000ab5c0  andi 0xff,r29,r12
ram:000ab5c4  xor r9,r12
ram:000ab5c6  shl 0x2,r12
ram:000ab5c8  add r7,r12
ram:000ab5ca  ld.w 0x0[r12],r29
ram:000ab5ce  shr 0x8,r14
ram:000ab5d0  ld.bu 0x7[r8],r9
ram:000ab5d4  xor r14,r29
ram:000ab5d6  mov r29,r15
ram:000ab5d8  andi 0xff,r29,r13
ram:000ab5dc  xor r9,r13
ram:000ab5de  shl 0x2,r13
ram:000ab5e0  add r7,r13
ram:000ab5e2  ld.w 0x0[r13],r29
ram:000ab5e6  shr 0x8,r15
ram:000ab5e8  add 0x8,r8
ram:000ab5ea  xor r15,r29
ram:000ab5ec  add -0x1,r6
ram:000ab5ee  bne 0x000ab52a
ram:000ab5f0  LAB_ram_000ab5f0: andi 0x7,r25,r6
ram:000ab5f4  be 0x000ab61e
ram:000ab5f6  mov lp,r10
ram:000ab5f8  add r28,r10
ram:000ab5fa  mov 0x116de4,r11
ram:000ab600  LAB_ram_000ab600: ld.bu 0x0[r10],r9
ram:000ab604  mov r29,r15
ram:000ab606  andi 0xff,r29,r13
ram:000ab60a  xor r9,r13
ram:000ab60c  shl 0x2,r13
ram:000ab60e  add r11,r13
ram:000ab610  ld.w 0x0[r13],r29
ram:000ab614  shr 0x8,r15
ram:000ab616  add 0x1,r10
ram:000ab618  xor r15,r29
ram:000ab61a  add -0x1,r6
ram:000ab61c  bne 0x000ab600
ram:000ab61e  LAB_ram_000ab61e: jarl 0x000aa3f6,lp
ram:000ab622  addi 0x400,r28,r28
ram:000ab626  addi 0x400,r27,r27
ram:000ab62a  add 0x1,r26
ram:000ab62c  LAB_ram_000ab62c: cmp r22,r26
ram:000ab62e  bgt 0x000ab634
ram:000ab630  jr 0x000ab504
ram:000ab634  LAB_ram_000ab634: jarl 0x0003bda8,lp
ram:000ab638  mov r10,r6
ram:000ab63a  movea 0x10,r0,r7
ram:000ab63e  jarl 0x0002e1d4,lp
ram:000ab642  mov r29,r7
ram:000ab644  mov 0x116c1c,r6
ram:000ab64a  jarl 0x0002e230,lp
ram:000ab64e  mov r29,r10
ram:000ab650  ld.w 0x1c[sp],r22
ram:000ab654  ld.w 0x18[sp],r23
ram:000ab658  ld.w 0x14[sp],r24
ram:000ab65c  ld.w 0x10[sp],r25
ram:000ab660  ld.w 0xc[sp],r26
ram:000ab664  ld.w 0x8[sp],r27
ram:000ab668  ld.w 0x4[sp],r28
ram:000ab66c  ld.w 0x0[sp],r29
ram:000ab670  ld.w 0x20[sp],lp
ram:000ab674  addi 0x24,sp,sp
ram:000ab678  jmp [lp]
*/
