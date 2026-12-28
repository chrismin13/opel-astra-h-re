// FUN_ram_000ad3b4 @ ram:000ad3b4  (720 bytes)

uint FUN_ram_000ad3b4(uint param_1,uint param_2,uint param_3,uint param_4)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  int iVar4;
  undefined4 uVar5;
  int iVar6;
  uint uVar7;
  uint uVar8;
  bool bVar9;
  
  param_1 = param_1 & 0xffff;
  param_2 = param_2 & 0xffff;
  uVar8 = 0xffffffff;
  iVar4 = FUN_ram_000b5494();
  iVar4 = param_2 * 0x1c + iVar4;
  for (; (int)param_2 <= (int)(param_4 & 0xffff); param_2 = param_2 + 1) {
    iVar6 = ((param_3 & 0xffff) - param_1) + 1;
    uVar2 = iVar6 * (uint)(0 < iVar6);
    uVar1 = uVar2 >> 1;
    uVar3 = param_1;
    if (uVar1 != 0) {
      do {
        if ((0x80 >> (uVar3 - (((int)uVar3 >> 0x1f & 7U) + uVar3 & 0xfffffff8) & 0x1f) &
             (int)*(char *)(((int)(uVar3 + ((uint)((int)uVar3 >> 0x1f) >> 0x1d)) >> 3) + iVar4) &
            0xffU) == 0) {
          uVar8 = (&DAT_ram_000f1e98)[uVar8 & 0xff] ^ uVar8 >> 8;
          uVar7 = (&DAT_ram_000f1e98)[uVar8 & 0xff] ^ uVar8 >> 8;
          uVar8 = uVar7 & 0xff;
        }
        else {
          uVar8 = (&DAT_ram_000f1e98)[uVar8 & 0xff ^ 0xff] ^ uVar8 >> 8;
          uVar7 = (&DAT_ram_000f1e98)[uVar8 & 0xff ^ 0xff] ^ uVar8 >> 8;
          uVar8 = uVar7 & 0xff ^ 0xff;
        }
        uVar8 = (&DAT_ram_000f1e98)[uVar8] ^ uVar7 >> 8;
        uVar7 = (&DAT_ram_000f1e98)[uVar8 & 0xff] ^ uVar8 >> 8;
        uVar8 = (int)(uVar3 + 1) >> 0x1f;
        if ((0x80 >> ((uVar3 + 1) - ((uVar8 & 7) + uVar3 + 1 & 0xfffffff8) & 0x1f) &
             (int)*(char *)(((int)(uVar3 + (uVar8 >> 0x1d) + 1) >> 3) + iVar4) & 0xffU) == 0) {
          uVar8 = (&DAT_ram_000f1e98)[uVar7 & 0xff] ^ uVar7 >> 8;
          uVar7 = (&DAT_ram_000f1e98)[uVar8 & 0xff] ^ uVar8 >> 8;
          uVar8 = uVar7 & 0xff;
        }
        else {
          uVar8 = (&DAT_ram_000f1e98)[uVar7 & 0xff ^ 0xff] ^ uVar7 >> 8;
          uVar7 = (&DAT_ram_000f1e98)[uVar8 & 0xff ^ 0xff] ^ uVar8 >> 8;
          uVar8 = uVar7 & 0xff ^ 0xff;
        }
        uVar8 = (&DAT_ram_000f1e98)[uVar8] ^ uVar7 >> 8;
        uVar3 = uVar3 + 2;
        uVar8 = (&DAT_ram_000f1e98)[uVar8 & 0xff] ^ uVar8 >> 8;
        bVar9 = uVar1 != 1;
        uVar1 = uVar1 - 1;
      } while (bVar9);
    }
    uVar2 = uVar2 & 1;
    if (uVar2 != 0) {
      do {
        if ((0x80 >> (uVar3 - (((int)uVar3 >> 0x1f & 7U) + uVar3 & 0xfffffff8) & 0x1f) &
             (int)*(char *)(((int)(uVar3 + ((uint)((int)uVar3 >> 0x1f) >> 0x1d)) >> 3) + iVar4) &
            0xffU) == 0) {
          uVar8 = (&DAT_ram_000f1e98)[uVar8 & 0xff] ^ uVar8 >> 8;
          uVar1 = (&DAT_ram_000f1e98)[uVar8 & 0xff] ^ uVar8 >> 8;
          uVar8 = uVar1 & 0xff;
        }
        else {
          uVar8 = (&DAT_ram_000f1e98)[uVar8 & 0xff ^ 0xff] ^ uVar8 >> 8;
          uVar1 = (&DAT_ram_000f1e98)[uVar8 & 0xff ^ 0xff] ^ uVar8 >> 8;
          uVar8 = uVar1 & 0xff ^ 0xff;
        }
        uVar8 = (&DAT_ram_000f1e98)[uVar8] ^ uVar1 >> 8;
        uVar3 = uVar3 + 1;
        uVar8 = (&DAT_ram_000f1e98)[uVar8 & 0xff] ^ uVar8 >> 8;
        bVar9 = uVar2 != 1;
        uVar2 = uVar2 - 1;
      } while (bVar9);
    }
    FUN_ram_000ac414();
    iVar4 = iVar4 + 0x1c;
  }
  uVar5 = FUN_ram_0003c54a();
  FUN_ram_0002ea64(uVar5,0x10);
  log_printf("Checksum: 0x%X",uVar8);
  return uVar8;
}


/* ---- disassembly ----
ram:000ad3b4  addi -0x1c,sp,sp
ram:000ad3b8  st.w lp,0x18[sp]
ram:000ad3bc  st.w r28,0x4[sp]
ram:000ad3c0  st.w r26,0xc[sp]
ram:000ad3c4  mov r6,r26
ram:000ad3c6  zxh r26
ram:000ad3c8  st.w r27,0x8[sp]
ram:000ad3cc  mov r7,r27
ram:000ad3ce  zxh r27
ram:000ad3d0  st.w r25,0x10[sp]
ram:000ad3d4  mov r8,r25
ram:000ad3d6  zxh r25
ram:000ad3d8  st.w r24,0x14[sp]
ram:000ad3dc  mov r9,r24
ram:000ad3de  zxh r24
ram:000ad3e0  st.w r29,0x0[sp]
ram:000ad3e4  mov -0x1,r29
ram:000ad3e6  jarl 0x000b5494,lp
ram:000ad3ea  mov r27,r28
ram:000ad3ec  mul 0x1c,r28,r0
ram:000ad3f0  add r10,r28
ram:000ad3f2  jr 0x000ad63e
ram:000ad3f6  LAB_ram_000ad3f6: mov r26,r9
ram:000ad3f8  mov r25,r17
ram:000ad3fa  sub r26,r17
ram:000ad3fc  addi 0x1,r17,r15
ram:000ad400  cmp r0,r15
ram:000ad402  cmovle r0,r15,lp
ram:000ad406  mov lp,r7
ram:000ad408  shr 0x1,r7
ram:000ad40a  bne 0x000ad410
ram:000ad40c  jr 0x000ad578
ram:000ad410  LAB_ram_000ad410: mov 0xf1e98,r8
ram:000ad416  mov -0x8,r6
ram:000ad418  LAB_ram_000ad418: mov r9,r11
ram:000ad41a  sar 0x1f,r11
ram:000ad41c  andi 0x7,r11,r13
ram:000ad420  add r9,r13
ram:000ad422  and r6,r13
ram:000ad424  mov r11,r12
ram:000ad426  shr 0x1d,r12
ram:000ad428  mov r9,r10
ram:000ad42a  add r12,r10
ram:000ad42c  mov r9,r12
ram:000ad42e  sar 0x3,r10
ram:000ad430  add r28,r10
ram:000ad432  ld.b 0x0[r10],r16
ram:000ad436  sub r13,r12
ram:000ad438  movea 0x80,r0,r11
ram:000ad43c  sar r12,r11
ram:000ad440  and r16,r11
ram:000ad442  zxb r11
ram:000ad444  andi 0xff,r29,r10
ram:000ad448  cmp r0,r11
ram:000ad44a  be 0x000ad47e
ram:000ad44c  mov r29,r13
ram:000ad44e  xori 0xff,r10,r12
ram:000ad452  shl 0x2,r12
ram:000ad454  add r8,r12
ram:000ad456  ld.w 0x0[r12],r29
ram:000ad45a  shr 0x8,r13
ram:000ad45c  xor r13,r29
ram:000ad45e  andi 0xff,r29,r14
ram:000ad462  xori 0xff,r14,r14
ram:000ad466  shl 0x2,r14
ram:000ad468  add r8,r14
ram:000ad46a  ld.w 0x0[r14],r17
ram:000ad46e  mov r29,r15
ram:000ad470  shr 0x8,r15
ram:000ad472  xor r15,r17
ram:000ad474  andi 0xff,r17,r16
ram:000ad478  xori 0xff,r16,r16
ram:000ad47c  br 0x000ad4a2
ram:000ad47e  LAB_ram_000ad47e: mov r29,r11
ram:000ad480  shl 0x2,r10
ram:000ad482  add r8,r10
ram:000ad484  ld.w 0x0[r10],r29
ram:000ad488  shr 0x8,r11
ram:000ad48a  xor r11,r29
ram:000ad48c  andi 0xff,r29,r13
ram:000ad490  shl 0x2,r13
ram:000ad492  add r8,r13
ram:000ad494  ld.w 0x0[r13],r17
ram:000ad498  mov r29,r14
ram:000ad49a  shr 0x8,r14
ram:000ad49c  xor r14,r17
ram:000ad49e  andi 0xff,r17,r16
ram:000ad4a2  LAB_ram_000ad4a2: shl 0x2,r16
ram:000ad4a4  add r8,r16
ram:000ad4a6  ld.w 0x0[r16],r29
ram:000ad4aa  shr 0x8,r17
ram:000ad4ac  xor r17,r29
ram:000ad4ae  mov r29,r12
ram:000ad4b0  andi 0xff,r29,r11
ram:000ad4b4  shl 0x2,r11
ram:000ad4b6  add r8,r11
ram:000ad4b8  ld.w 0x0[r11],r29
ram:000ad4bc  shr 0x8,r12
ram:000ad4be  movea 0x80,r0,r11
ram:000ad4c2  mov r9,r13
ram:000ad4c4  xor r12,r29
ram:000ad4c6  addi 0x1,r9,r12
ram:000ad4ca  mov r12,r10
ram:000ad4cc  sar 0x1f,r10
ram:000ad4ce  mov r10,r14
ram:000ad4d0  shr 0x1d,r14
ram:000ad4d2  add r14,r13
ram:000ad4d4  add 0x1,r13
ram:000ad4d6  sar 0x3,r13
ram:000ad4d8  add r28,r13
ram:000ad4da  ld.b 0x0[r13],r17
ram:000ad4de  andi 0x7,r10,r15
ram:000ad4e2  add r9,r15
ram:000ad4e4  add 0x1,r15
ram:000ad4e6  and r6,r15
ram:000ad4e8  sub r15,r12
ram:000ad4ea  sar r12,r11
ram:000ad4ee  and r17,r11
ram:000ad4f0  zxb r11
ram:000ad4f2  andi 0xff,r29,r10
ram:000ad4f6  cmp r0,r11
ram:000ad4f8  be 0x000ad52c
ram:000ad4fa  mov r29,r13
ram:000ad4fc  xori 0xff,r10,r12
ram:000ad500  shl 0x2,r12
ram:000ad502  add r8,r12
ram:000ad504  ld.w 0x0[r12],r29
ram:000ad508  shr 0x8,r13
ram:000ad50a  xor r13,r29
ram:000ad50c  andi 0xff,r29,r14
ram:000ad510  xori 0xff,r14,r14
ram:000ad514  shl 0x2,r14
ram:000ad516  add r8,r14
ram:000ad518  ld.w 0x0[r14],r17
ram:000ad51c  mov r29,r15
ram:000ad51e  shr 0x8,r15
ram:000ad520  xor r15,r17
ram:000ad522  andi 0xff,r17,r16
ram:000ad526  xori 0xff,r16,r16
ram:000ad52a  br 0x000ad550
ram:000ad52c  LAB_ram_000ad52c: mov r29,r11
ram:000ad52e  shl 0x2,r10
ram:000ad530  add r8,r10
ram:000ad532  ld.w 0x0[r10],r29
ram:000ad536  shr 0x8,r11
ram:000ad538  xor r11,r29
ram:000ad53a  andi 0xff,r29,r13
ram:000ad53e  shl 0x2,r13
ram:000ad540  add r8,r13
ram:000ad542  ld.w 0x0[r13],r17
ram:000ad546  mov r29,r14
ram:000ad548  shr 0x8,r14
ram:000ad54a  xor r14,r17
ram:000ad54c  andi 0xff,r17,r16
ram:000ad550  LAB_ram_000ad550: shl 0x2,r16
ram:000ad552  add r8,r16
ram:000ad554  ld.w 0x0[r16],r29
ram:000ad558  shr 0x8,r17
ram:000ad55a  xor r17,r29
ram:000ad55c  mov r29,r12
ram:000ad55e  andi 0xff,r29,r11
ram:000ad562  shl 0x2,r11
ram:000ad564  add r8,r11
ram:000ad566  ld.w 0x0[r11],r29
ram:000ad56a  shr 0x8,r12
ram:000ad56c  add 0x2,r9
ram:000ad56e  xor r12,r29
ram:000ad570  add -0x1,r7
ram:000ad572  be 0x000ad578
ram:000ad574  jr 0x000ad418
ram:000ad578  LAB_ram_000ad578: andi 0x1,lp,r7
ram:000ad57c  be 0x000ad634
ram:000ad57e  mov 0xf1e98,r8
ram:000ad584  mov -0x8,r6
ram:000ad586  LAB_ram_000ad586: mov r9,r11
ram:000ad588  sar 0x1f,r11
ram:000ad58a  andi 0x7,r11,r15
ram:000ad58e  add r9,r15
ram:000ad590  and r6,r15
ram:000ad592  mov r11,r14
ram:000ad594  shr 0x1d,r14
ram:000ad596  mov r9,r12
ram:000ad598  add r14,r12
ram:000ad59a  mov r9,r14
ram:000ad59c  sar 0x3,r12
ram:000ad59e  add r28,r12
ram:000ad5a0  ld.b 0x0[r12],r10
ram:000ad5a4  sub r15,r14
ram:000ad5a6  movea 0x80,r0,r13
ram:000ad5aa  sar r14,r13
ram:000ad5ae  and r10,r13
ram:000ad5b0  zxb r13
ram:000ad5b2  andi 0xff,r29,r12
ram:000ad5b6  cmp r0,r13
ram:000ad5b8  be 0x000ad5ec
ram:000ad5ba  mov r29,r15
ram:000ad5bc  xori 0xff,r12,r14
ram:000ad5c0  shl 0x2,r14
ram:000ad5c2  add r8,r14
ram:000ad5c4  ld.w 0x0[r14],r29
ram:000ad5c8  shr 0x8,r15
ram:000ad5ca  xor r15,r29
ram:000ad5cc  andi 0xff,r29,r16
ram:000ad5d0  xori 0xff,r16,r16
ram:000ad5d4  shl 0x2,r16
ram:000ad5d6  add r8,r16
ram:000ad5d8  ld.w 0x0[r16],r11
ram:000ad5dc  mov r29,r17
ram:000ad5de  shr 0x8,r17
ram:000ad5e0  xor r17,r11
ram:000ad5e2  andi 0xff,r11,r10
ram:000ad5e6  xori 0xff,r10,r10
ram:000ad5ea  br 0x000ad610
ram:000ad5ec  LAB_ram_000ad5ec: mov r29,r13
ram:000ad5ee  shl 0x2,r12
ram:000ad5f0  add r8,r12
ram:000ad5f2  ld.w 0x0[r12],r29
ram:000ad5f6  shr 0x8,r13
ram:000ad5f8  xor r13,r29
ram:000ad5fa  andi 0xff,r29,r15
ram:000ad5fe  shl 0x2,r15
ram:000ad600  add r8,r15
ram:000ad602  ld.w 0x0[r15],r11
ram:000ad606  mov r29,r16
ram:000ad608  shr 0x8,r16
ram:000ad60a  xor r16,r11
ram:000ad60c  andi 0xff,r11,r10
ram:000ad610  LAB_ram_000ad610: shl 0x2,r10
ram:000ad612  add r8,r10
ram:000ad614  ld.w 0x0[r10],r29
ram:000ad618  shr 0x8,r11
ram:000ad61a  xor r11,r29
ram:000ad61c  mov r29,r14
ram:000ad61e  andi 0xff,r29,r13
ram:000ad622  shl 0x2,r13
ram:000ad624  add r8,r13
ram:000ad626  ld.w 0x0[r13],r29
ram:000ad62a  shr 0x8,r14
ram:000ad62c  add 0x1,r9
ram:000ad62e  xor r14,r29
ram:000ad630  add -0x1,r7
ram:000ad632  bne 0x000ad586
ram:000ad634  LAB_ram_000ad634: jarl 0x000ac414,lp
ram:000ad638  addi 0x1c,r28,r28
ram:000ad63c  add 0x1,r27
ram:000ad63e  LAB_ram_000ad63e: cmp r24,r27
ram:000ad640  bgt 0x000ad646
ram:000ad642  jr 0x000ad3f6
ram:000ad646  LAB_ram_000ad646: jarl 0x0003c54a,lp
ram:000ad64a  mov r10,r6
ram:000ad64c  movea 0x10,r0,r7
ram:000ad650  jarl 0x0002ea64,lp
ram:000ad654  mov r29,r7
ram:000ad656  mov 0xf1e88,r6
ram:000ad65c  jarl 0x0002eac0,lp
ram:000ad660  mov r29,r10
ram:000ad662  ld.w 0x14[sp],r24
ram:000ad666  ld.w 0x10[sp],r25
ram:000ad66a  ld.w 0xc[sp],r26
ram:000ad66e  ld.w 0x8[sp],r27
ram:000ad672  ld.w 0x4[sp],r28
ram:000ad676  ld.w 0x0[sp],r29
ram:000ad67a  ld.w 0x18[sp],lp
ram:000ad67e  addi 0x1c,sp,sp
ram:000ad682  jmp [lp]
*/
