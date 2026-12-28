// LongText_read @ ram:00038914  (336 bytes)

/* (buffer, start, n, byte order) */

void LongText_read(int param_1,int param_2,uint param_3,uint param_4,char param_5)

{
  uint uVar1;
  uint uVar2;
  uint uVar3;
  uint uVar4;
  
  param_3 = param_3 & 0xffff;
  uVar4 = param_3 / 0x33 & 0xff;
  uVar2 = param_3 % 0x33;
  for (uVar3 = param_3;
      (uVar1 = uVar2 & 0xff, uVar3 < *(ushort *)(param_1 + 0x16) &&
      (uVar3 < param_3 + (param_4 & 0xffff))); uVar3 = uVar3 + 1 & 0xffff) {
    if (uVar4 != uVar3 / 0x33) {
      uVar4 = uVar3 / 0x33 & 0xff;
      uVar1 = 0;
    }
    uVar2 = uVar1 + 1;
    *(undefined2 *)((uVar3 - param_3) * 2 + param_2) =
         *(undefined2 *)(uVar1 * 2 + *(int *)(uVar4 * 4 + param_1));
    if (param_5 == '\0') {
      *(ushort *)((uVar3 - param_3) * 2 + param_2) =
           *(ushort *)((uVar3 - param_3) * 2 + param_2) >> 8 |
           *(short *)((uVar3 - param_3) * 2 + param_2) << 8;
    }
  }
  *(undefined2 *)((uVar3 - param_3) * 2 + param_2) = 0;
  return;
}


/* ---- disassembly ----
ram:00038914  addi -0x14,sp,sp
ram:00038918  st.w r25,0x10[sp]
ram:0003891c  st.w r26,0xc[sp]
ram:00038920  st.w r27,0x8[sp]
ram:00038924  st.w r28,0x4[sp]
ram:00038928  st.w r29,0x0[sp]
ram:0003892c  mov r6,r27
ram:0003892e  mov r7,r29
ram:00038930  zxh r8
ram:00038932  mov r9,r28
ram:00038934  zxh r28
ram:00038936  ld.bu 0x14[sp],r25
ram:0003893a  mov 0x0,r9
ram:0003893c  movea 0x33,r0,r16
ram:00038940  mov r8,r17
ram:00038942  divh r16,r17
ram:00038944  mov r17,r15
ram:00038946  zxb r15
ram:00038948  mov r15,r6
ram:0003894a  movea 0x33,r0,r13
ram:0003894e  mov r8,r12
ram:00038950  divh r13,r12,r14
ram:00038954  mov r14,r11
ram:00038956  zxb r11
ram:00038958  mov r11,r7
ram:0003895a  mov r8,r9
ram:0003895c  br 0x00038a1a
ram:0003895e  LAB_ram_0003895e: mov r6,r10
ram:00038960  movea 0x33,r0,r16
ram:00038964  mov r9,r15
ram:00038966  divh r16,r15
ram:00038968  mov r15,r17
ram:0003896a  cmp r17,r10
ram:0003896c  be 0x0003897e
ram:0003896e  movea 0x33,r0,r13
ram:00038972  mov r9,r14
ram:00038974  divh r13,r14
ram:00038976  mov r14,r12
ram:00038978  zxb r12
ram:0003897a  mov r12,r6
ram:0003897c  mov 0x0,r7
ram:0003897e  LAB_ram_0003897e: mov r6,r10
ram:00038980  shl 0x2,r10
ram:00038982  mov r10,r11
ram:00038984  mov r11,r17
ram:00038986  add r27,r17
ram:00038988  ld.w 0x0[r17],r26
ram:0003898c  mov r9,r16
ram:0003898e  mov r8,r15
ram:00038990  mov r16,r14
ram:00038992  sub r15,r14
ram:00038994  mov r14,r12
ram:00038996  shl 0x1,r12
ram:00038998  mov r12,r13
ram:0003899a  mov r13,r11
ram:0003899c  add r29,r11
ram:0003899e  mov r7,r10
ram:000389a0  add 0x1,r7
ram:000389a2  zxb r7
ram:000389a4  mov r10,r17
ram:000389a6  shl 0x1,r17
ram:000389a8  mov r17,r10
ram:000389aa  mov r10,r16
ram:000389ac  add r26,r16
ram:000389ae  ld.hu 0x0[r16],r15
ram:000389b2  st.h r15,0x0[r11]
ram:000389b6  mov r25,r14
ram:000389b8  cmp r0,r14
ram:000389ba  bne 0x00038a16
ram:000389bc  mov r9,r13
ram:000389be  mov r8,r12
ram:000389c0  mov r13,r11
ram:000389c2  sub r12,r11
ram:000389c4  mov r11,r17
ram:000389c6  shl 0x1,r17
ram:000389c8  mov r17,r10
ram:000389ca  mov r10,r16
ram:000389cc  add r29,r16
ram:000389ce  mov r9,r15
ram:000389d0  mov r8,r14
ram:000389d2  mov r15,r13
ram:000389d4  sub r14,r13
ram:000389d6  mov r13,r11
ram:000389d8  shl 0x1,r11
ram:000389da  mov r11,r12
ram:000389dc  mov r12,r10
ram:000389de  add r29,r10
ram:000389e0  ld.hu 0x0[r10],r17
ram:000389e4  mov r17,r15
ram:000389e6  shl 0x8,r15
ram:000389e8  andi 0xff00,r15,r14
ram:000389ec  mov r9,r13
ram:000389ee  mov r8,r12
ram:000389f0  mov r13,r11
ram:000389f2  sub r12,r11
ram:000389f4  mov r11,r17
ram:000389f6  shl 0x1,r17
ram:000389f8  mov r17,r10
ram:000389fa  mov r10,r15
ram:000389fc  add r29,r15
ram:000389fe  ld.hu 0x0[r15],r13
ram:00038a02  mov r13,r12
ram:00038a04  sar 0x8,r12
ram:00038a06  andi 0xff,r12,r11
ram:00038a0a  mov r11,r10
ram:00038a0c  or r14,r10
ram:00038a0e  mov r10,r17
ram:00038a10  zxh r17
ram:00038a12  st.h r17,0x0[r16]
ram:00038a16  LAB_ram_00038a16: add 0x1,r9
ram:00038a18  zxh r9
ram:00038a1a  LAB_ram_00038a1a: mov r9,r16
ram:00038a1c  ld.hu 0x16[r27],r15
ram:00038a20  cmp r15,r16
ram:00038a22  bc 0x00038a26
ram:00038a24  br 0x00038a34
ram:00038a26  LAB_ram_00038a26: mov r9,r14
ram:00038a28  mov r28,r13
ram:00038a2a  mov r8,r12
ram:00038a2c  mov r12,r11
ram:00038a2e  add r13,r11
ram:00038a30  cmp r11,r14
ram:00038a32  blt 0x0003895e
ram:00038a34  LAB_ram_00038a34: mov r9,r10
ram:00038a36  mov r8,r17
ram:00038a38  mov r10,r16
ram:00038a3a  sub r17,r16
ram:00038a3c  mov r16,r14
ram:00038a3e  shl 0x1,r14
ram:00038a40  mov r14,r15
ram:00038a42  mov r15,r13
ram:00038a44  add r29,r13
ram:00038a46  st.h r0,0x0[r13]
ram:00038a4a  ld.w 0x0[sp],r29
ram:00038a4e  ld.w 0x4[sp],r28
ram:00038a52  ld.w 0x8[sp],r27
ram:00038a56  ld.w 0xc[sp],r26
ram:00038a5a  ld.w 0x10[sp],r25
ram:00038a5e  addi 0x14,sp,sp
ram:00038a62  jmp [lp]
*/
