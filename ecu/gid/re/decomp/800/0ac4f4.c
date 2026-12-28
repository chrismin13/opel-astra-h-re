// FUN_ram_000ac4f4 @ ram:000ac4f4  (720 bytes)

uint FUN_ram_000ac4f4(uint param_1,uint param_2,uint param_3,uint param_4)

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
  iVar4 = FUN_ram_000b45d4();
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
          uVar8 = (&DAT_ram_000f0b00)[uVar8 & 0xff] ^ uVar8 >> 8;
          uVar7 = (&DAT_ram_000f0b00)[uVar8 & 0xff] ^ uVar8 >> 8;
          uVar8 = uVar7 & 0xff;
        }
        else {
          uVar8 = (&DAT_ram_000f0b00)[uVar8 & 0xff ^ 0xff] ^ uVar8 >> 8;
          uVar7 = (&DAT_ram_000f0b00)[uVar8 & 0xff ^ 0xff] ^ uVar8 >> 8;
          uVar8 = uVar7 & 0xff ^ 0xff;
        }
        uVar8 = (&DAT_ram_000f0b00)[uVar8] ^ uVar7 >> 8;
        uVar7 = (&DAT_ram_000f0b00)[uVar8 & 0xff] ^ uVar8 >> 8;
        uVar8 = (int)(uVar3 + 1) >> 0x1f;
        if ((0x80 >> ((uVar3 + 1) - ((uVar8 & 7) + uVar3 + 1 & 0xfffffff8) & 0x1f) &
             (int)*(char *)(((int)(uVar3 + (uVar8 >> 0x1d) + 1) >> 3) + iVar4) & 0xffU) == 0) {
          uVar8 = (&DAT_ram_000f0b00)[uVar7 & 0xff] ^ uVar7 >> 8;
          uVar7 = (&DAT_ram_000f0b00)[uVar8 & 0xff] ^ uVar8 >> 8;
          uVar8 = uVar7 & 0xff;
        }
        else {
          uVar8 = (&DAT_ram_000f0b00)[uVar7 & 0xff ^ 0xff] ^ uVar7 >> 8;
          uVar7 = (&DAT_ram_000f0b00)[uVar8 & 0xff ^ 0xff] ^ uVar8 >> 8;
          uVar8 = uVar7 & 0xff ^ 0xff;
        }
        uVar8 = (&DAT_ram_000f0b00)[uVar8] ^ uVar7 >> 8;
        uVar3 = uVar3 + 2;
        uVar8 = (&DAT_ram_000f0b00)[uVar8 & 0xff] ^ uVar8 >> 8;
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
          uVar8 = (&DAT_ram_000f0b00)[uVar8 & 0xff] ^ uVar8 >> 8;
          uVar1 = (&DAT_ram_000f0b00)[uVar8 & 0xff] ^ uVar8 >> 8;
          uVar8 = uVar1 & 0xff;
        }
        else {
          uVar8 = (&DAT_ram_000f0b00)[uVar8 & 0xff ^ 0xff] ^ uVar8 >> 8;
          uVar1 = (&DAT_ram_000f0b00)[uVar8 & 0xff ^ 0xff] ^ uVar8 >> 8;
          uVar8 = uVar1 & 0xff ^ 0xff;
        }
        uVar8 = (&DAT_ram_000f0b00)[uVar8] ^ uVar1 >> 8;
        uVar3 = uVar3 + 1;
        uVar8 = (&DAT_ram_000f0b00)[uVar8 & 0xff] ^ uVar8 >> 8;
        bVar9 = uVar2 != 1;
        uVar2 = uVar2 - 1;
      } while (bVar9);
    }
    FUN_ram_000ab556();
    iVar4 = iVar4 + 0x1c;
  }
  uVar5 = FUN_ram_0003c7e0();
  FUN_ram_0002ed06(uVar5,0x10);
  log_printf("Checksum: 0x%X",uVar8);
  return uVar8;
}


/* ---- disassembly ----
ram:000ac4f4  addi -0x1c,sp,sp
ram:000ac4f8  st.w lp,0x18[sp]
ram:000ac4fc  st.w r28,0x4[sp]
ram:000ac500  st.w r26,0xc[sp]
ram:000ac504  mov r6,r26
ram:000ac506  zxh r26
ram:000ac508  st.w r27,0x8[sp]
ram:000ac50c  mov r7,r27
ram:000ac50e  zxh r27
ram:000ac510  st.w r25,0x10[sp]
ram:000ac514  mov r8,r25
ram:000ac516  zxh r25
ram:000ac518  st.w r24,0x14[sp]
ram:000ac51c  mov r9,r24
ram:000ac51e  zxh r24
ram:000ac520  st.w r29,0x0[sp]
ram:000ac524  mov -0x1,r29
ram:000ac526  jarl 0x000b45d4,lp
ram:000ac52a  mov r27,r28
ram:000ac52c  mul 0x1c,r28,r0
ram:000ac530  add r10,r28
ram:000ac532  jr 0x000ac77e
ram:000ac536  LAB_ram_000ac536: mov r26,r9
ram:000ac538  mov r25,r17
ram:000ac53a  sub r26,r17
ram:000ac53c  addi 0x1,r17,r15
ram:000ac540  cmp r0,r15
ram:000ac542  cmovle r0,r15,lp
ram:000ac546  mov lp,r7
ram:000ac548  shr 0x1,r7
ram:000ac54a  bne 0x000ac550
ram:000ac54c  jr 0x000ac6b8
ram:000ac550  LAB_ram_000ac550: mov 0xf0b00,r8
ram:000ac556  mov -0x8,r6
ram:000ac558  LAB_ram_000ac558: mov r9,r11
ram:000ac55a  sar 0x1f,r11
ram:000ac55c  andi 0x7,r11,r13
ram:000ac560  add r9,r13
ram:000ac562  and r6,r13
ram:000ac564  mov r11,r12
ram:000ac566  shr 0x1d,r12
ram:000ac568  mov r9,r10
ram:000ac56a  add r12,r10
ram:000ac56c  mov r9,r12
ram:000ac56e  sar 0x3,r10
ram:000ac570  add r28,r10
ram:000ac572  ld.b 0x0[r10],r16
ram:000ac576  sub r13,r12
ram:000ac578  movea 0x80,r0,r11
ram:000ac57c  sar r12,r11
ram:000ac580  and r16,r11
ram:000ac582  zxb r11
ram:000ac584  andi 0xff,r29,r10
ram:000ac588  cmp r0,r11
ram:000ac58a  be 0x000ac5be
ram:000ac58c  mov r29,r13
ram:000ac58e  xori 0xff,r10,r12
ram:000ac592  shl 0x2,r12
ram:000ac594  add r8,r12
ram:000ac596  ld.w 0x0[r12],r29
ram:000ac59a  shr 0x8,r13
ram:000ac59c  xor r13,r29
ram:000ac59e  andi 0xff,r29,r14
ram:000ac5a2  xori 0xff,r14,r14
ram:000ac5a6  shl 0x2,r14
ram:000ac5a8  add r8,r14
ram:000ac5aa  ld.w 0x0[r14],r17
ram:000ac5ae  mov r29,r15
ram:000ac5b0  shr 0x8,r15
ram:000ac5b2  xor r15,r17
ram:000ac5b4  andi 0xff,r17,r16
ram:000ac5b8  xori 0xff,r16,r16
ram:000ac5bc  br 0x000ac5e2
ram:000ac5be  LAB_ram_000ac5be: mov r29,r11
ram:000ac5c0  shl 0x2,r10
ram:000ac5c2  add r8,r10
ram:000ac5c4  ld.w 0x0[r10],r29
ram:000ac5c8  shr 0x8,r11
ram:000ac5ca  xor r11,r29
ram:000ac5cc  andi 0xff,r29,r13
ram:000ac5d0  shl 0x2,r13
ram:000ac5d2  add r8,r13
ram:000ac5d4  ld.w 0x0[r13],r17
ram:000ac5d8  mov r29,r14
ram:000ac5da  shr 0x8,r14
ram:000ac5dc  xor r14,r17
ram:000ac5de  andi 0xff,r17,r16
ram:000ac5e2  LAB_ram_000ac5e2: shl 0x2,r16
ram:000ac5e4  add r8,r16
ram:000ac5e6  ld.w 0x0[r16],r29
ram:000ac5ea  shr 0x8,r17
ram:000ac5ec  xor r17,r29
ram:000ac5ee  mov r29,r12
ram:000ac5f0  andi 0xff,r29,r11
ram:000ac5f4  shl 0x2,r11
ram:000ac5f6  add r8,r11
ram:000ac5f8  ld.w 0x0[r11],r29
ram:000ac5fc  shr 0x8,r12
ram:000ac5fe  movea 0x80,r0,r11
ram:000ac602  mov r9,r13
ram:000ac604  xor r12,r29
ram:000ac606  addi 0x1,r9,r12
ram:000ac60a  mov r12,r10
ram:000ac60c  sar 0x1f,r10
ram:000ac60e  mov r10,r14
ram:000ac610  shr 0x1d,r14
ram:000ac612  add r14,r13
ram:000ac614  add 0x1,r13
ram:000ac616  sar 0x3,r13
ram:000ac618  add r28,r13
ram:000ac61a  ld.b 0x0[r13],r17
ram:000ac61e  andi 0x7,r10,r15
ram:000ac622  add r9,r15
ram:000ac624  add 0x1,r15
ram:000ac626  and r6,r15
ram:000ac628  sub r15,r12
ram:000ac62a  sar r12,r11
ram:000ac62e  and r17,r11
ram:000ac630  zxb r11
ram:000ac632  andi 0xff,r29,r10
ram:000ac636  cmp r0,r11
ram:000ac638  be 0x000ac66c
ram:000ac63a  mov r29,r13
ram:000ac63c  xori 0xff,r10,r12
ram:000ac640  shl 0x2,r12
ram:000ac642  add r8,r12
ram:000ac644  ld.w 0x0[r12],r29
ram:000ac648  shr 0x8,r13
ram:000ac64a  xor r13,r29
ram:000ac64c  andi 0xff,r29,r14
ram:000ac650  xori 0xff,r14,r14
ram:000ac654  shl 0x2,r14
ram:000ac656  add r8,r14
ram:000ac658  ld.w 0x0[r14],r17
ram:000ac65c  mov r29,r15
ram:000ac65e  shr 0x8,r15
ram:000ac660  xor r15,r17
ram:000ac662  andi 0xff,r17,r16
ram:000ac666  xori 0xff,r16,r16
ram:000ac66a  br 0x000ac690
ram:000ac66c  LAB_ram_000ac66c: mov r29,r11
ram:000ac66e  shl 0x2,r10
ram:000ac670  add r8,r10
ram:000ac672  ld.w 0x0[r10],r29
ram:000ac676  shr 0x8,r11
ram:000ac678  xor r11,r29
ram:000ac67a  andi 0xff,r29,r13
ram:000ac67e  shl 0x2,r13
ram:000ac680  add r8,r13
ram:000ac682  ld.w 0x0[r13],r17
ram:000ac686  mov r29,r14
ram:000ac688  shr 0x8,r14
ram:000ac68a  xor r14,r17
ram:000ac68c  andi 0xff,r17,r16
ram:000ac690  LAB_ram_000ac690: shl 0x2,r16
ram:000ac692  add r8,r16
ram:000ac694  ld.w 0x0[r16],r29
ram:000ac698  shr 0x8,r17
ram:000ac69a  xor r17,r29
ram:000ac69c  mov r29,r12
ram:000ac69e  andi 0xff,r29,r11
ram:000ac6a2  shl 0x2,r11
ram:000ac6a4  add r8,r11
ram:000ac6a6  ld.w 0x0[r11],r29
ram:000ac6aa  shr 0x8,r12
ram:000ac6ac  add 0x2,r9
ram:000ac6ae  xor r12,r29
ram:000ac6b0  add -0x1,r7
ram:000ac6b2  be 0x000ac6b8
ram:000ac6b4  jr 0x000ac558
ram:000ac6b8  LAB_ram_000ac6b8: andi 0x1,lp,r7
ram:000ac6bc  be 0x000ac774
ram:000ac6be  mov 0xf0b00,r8
ram:000ac6c4  mov -0x8,r6
ram:000ac6c6  LAB_ram_000ac6c6: mov r9,r11
ram:000ac6c8  sar 0x1f,r11
ram:000ac6ca  andi 0x7,r11,r15
ram:000ac6ce  add r9,r15
ram:000ac6d0  and r6,r15
ram:000ac6d2  mov r11,r14
ram:000ac6d4  shr 0x1d,r14
ram:000ac6d6  mov r9,r12
ram:000ac6d8  add r14,r12
ram:000ac6da  mov r9,r14
ram:000ac6dc  sar 0x3,r12
ram:000ac6de  add r28,r12
ram:000ac6e0  ld.b 0x0[r12],r10
ram:000ac6e4  sub r15,r14
ram:000ac6e6  movea 0x80,r0,r13
ram:000ac6ea  sar r14,r13
ram:000ac6ee  and r10,r13
ram:000ac6f0  zxb r13
ram:000ac6f2  andi 0xff,r29,r12
ram:000ac6f6  cmp r0,r13
ram:000ac6f8  be 0x000ac72c
ram:000ac6fa  mov r29,r15
ram:000ac6fc  xori 0xff,r12,r14
ram:000ac700  shl 0x2,r14
ram:000ac702  add r8,r14
ram:000ac704  ld.w 0x0[r14],r29
ram:000ac708  shr 0x8,r15
ram:000ac70a  xor r15,r29
ram:000ac70c  andi 0xff,r29,r16
ram:000ac710  xori 0xff,r16,r16
ram:000ac714  shl 0x2,r16
ram:000ac716  add r8,r16
ram:000ac718  ld.w 0x0[r16],r11
ram:000ac71c  mov r29,r17
ram:000ac71e  shr 0x8,r17
ram:000ac720  xor r17,r11
ram:000ac722  andi 0xff,r11,r10
ram:000ac726  xori 0xff,r10,r10
ram:000ac72a  br 0x000ac750
ram:000ac72c  LAB_ram_000ac72c: mov r29,r13
ram:000ac72e  shl 0x2,r12
ram:000ac730  add r8,r12
ram:000ac732  ld.w 0x0[r12],r29
ram:000ac736  shr 0x8,r13
ram:000ac738  xor r13,r29
ram:000ac73a  andi 0xff,r29,r15
ram:000ac73e  shl 0x2,r15
ram:000ac740  add r8,r15
ram:000ac742  ld.w 0x0[r15],r11
ram:000ac746  mov r29,r16
ram:000ac748  shr 0x8,r16
ram:000ac74a  xor r16,r11
ram:000ac74c  andi 0xff,r11,r10
ram:000ac750  LAB_ram_000ac750: shl 0x2,r10
ram:000ac752  add r8,r10
ram:000ac754  ld.w 0x0[r10],r29
ram:000ac758  shr 0x8,r11
ram:000ac75a  xor r11,r29
ram:000ac75c  mov r29,r14
ram:000ac75e  andi 0xff,r29,r13
ram:000ac762  shl 0x2,r13
ram:000ac764  add r8,r13
ram:000ac766  ld.w 0x0[r13],r29
ram:000ac76a  shr 0x8,r14
ram:000ac76c  add 0x1,r9
ram:000ac76e  xor r14,r29
ram:000ac770  add -0x1,r7
ram:000ac772  bne 0x000ac6c6
ram:000ac774  LAB_ram_000ac774: jarl 0x000ab556,lp
ram:000ac778  addi 0x1c,r28,r28
ram:000ac77c  add 0x1,r27
ram:000ac77e  LAB_ram_000ac77e: cmp r24,r27
ram:000ac780  bgt 0x000ac786
ram:000ac782  jr 0x000ac536
ram:000ac786  LAB_ram_000ac786: jarl 0x0003c7e0,lp
ram:000ac78a  mov r10,r6
ram:000ac78c  movea 0x10,r0,r7
ram:000ac790  jarl 0x0002ed06,lp
ram:000ac794  mov r29,r7
ram:000ac796  mov 0xf0af0,r6
ram:000ac79c  jarl 0x0002ed62,lp
ram:000ac7a0  mov r29,r10
ram:000ac7a2  ld.w 0x14[sp],r24
ram:000ac7a6  ld.w 0x10[sp],r25
ram:000ac7aa  ld.w 0xc[sp],r26
ram:000ac7ae  ld.w 0x8[sp],r27
ram:000ac7b2  ld.w 0x4[sp],r28
ram:000ac7b6  ld.w 0x0[sp],r29
ram:000ac7ba  ld.w 0x18[sp],lp
ram:000ac7be  addi 0x1c,sp,sp
ram:000ac7c2  jmp [lp]
*/
