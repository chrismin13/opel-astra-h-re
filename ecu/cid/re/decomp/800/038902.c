// LongText_read @ ram:00038902  (336 bytes)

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
ram:00038902  addi -0x14,sp,sp
ram:00038906  st.w r25,0x10[sp]
ram:0003890a  st.w r26,0xc[sp]
ram:0003890e  st.w r27,0x8[sp]
ram:00038912  st.w r28,0x4[sp]
ram:00038916  st.w r29,0x0[sp]
ram:0003891a  mov r6,r27
ram:0003891c  mov r7,r29
ram:0003891e  zxh r8
ram:00038920  mov r9,r28
ram:00038922  zxh r28
ram:00038924  ld.bu 0x14[sp],r25
ram:00038928  mov 0x0,r9
ram:0003892a  movea 0x33,r0,r16
ram:0003892e  mov r8,r17
ram:00038930  divh r16,r17
ram:00038932  mov r17,r15
ram:00038934  zxb r15
ram:00038936  mov r15,r6
ram:00038938  movea 0x33,r0,r13
ram:0003893c  mov r8,r12
ram:0003893e  divh r13,r12,r14
ram:00038942  mov r14,r11
ram:00038944  zxb r11
ram:00038946  mov r11,r7
ram:00038948  mov r8,r9
ram:0003894a  br 0x00038a08
ram:0003894c  LAB_ram_0003894c: mov r6,r10
ram:0003894e  movea 0x33,r0,r16
ram:00038952  mov r9,r15
ram:00038954  divh r16,r15
ram:00038956  mov r15,r17
ram:00038958  cmp r17,r10
ram:0003895a  be 0x0003896c
ram:0003895c  movea 0x33,r0,r13
ram:00038960  mov r9,r14
ram:00038962  divh r13,r14
ram:00038964  mov r14,r12
ram:00038966  zxb r12
ram:00038968  mov r12,r6
ram:0003896a  mov 0x0,r7
ram:0003896c  LAB_ram_0003896c: mov r6,r10
ram:0003896e  shl 0x2,r10
ram:00038970  mov r10,r11
ram:00038972  mov r11,r17
ram:00038974  add r27,r17
ram:00038976  ld.w 0x0[r17],r26
ram:0003897a  mov r9,r16
ram:0003897c  mov r8,r15
ram:0003897e  mov r16,r14
ram:00038980  sub r15,r14
ram:00038982  mov r14,r12
ram:00038984  shl 0x1,r12
ram:00038986  mov r12,r13
ram:00038988  mov r13,r11
ram:0003898a  add r29,r11
ram:0003898c  mov r7,r10
ram:0003898e  add 0x1,r7
ram:00038990  zxb r7
ram:00038992  mov r10,r17
ram:00038994  shl 0x1,r17
ram:00038996  mov r17,r10
ram:00038998  mov r10,r16
ram:0003899a  add r26,r16
ram:0003899c  ld.hu 0x0[r16],r15
ram:000389a0  st.h r15,0x0[r11]
ram:000389a4  mov r25,r14
ram:000389a6  cmp r0,r14
ram:000389a8  bne 0x00038a04
ram:000389aa  mov r9,r13
ram:000389ac  mov r8,r12
ram:000389ae  mov r13,r11
ram:000389b0  sub r12,r11
ram:000389b2  mov r11,r17
ram:000389b4  shl 0x1,r17
ram:000389b6  mov r17,r10
ram:000389b8  mov r10,r16
ram:000389ba  add r29,r16
ram:000389bc  mov r9,r15
ram:000389be  mov r8,r14
ram:000389c0  mov r15,r13
ram:000389c2  sub r14,r13
ram:000389c4  mov r13,r11
ram:000389c6  shl 0x1,r11
ram:000389c8  mov r11,r12
ram:000389ca  mov r12,r10
ram:000389cc  add r29,r10
ram:000389ce  ld.hu 0x0[r10],r17
ram:000389d2  mov r17,r15
ram:000389d4  shl 0x8,r15
ram:000389d6  andi 0xff00,r15,r14
ram:000389da  mov r9,r13
ram:000389dc  mov r8,r12
ram:000389de  mov r13,r11
ram:000389e0  sub r12,r11
ram:000389e2  mov r11,r17
ram:000389e4  shl 0x1,r17
ram:000389e6  mov r17,r10
ram:000389e8  mov r10,r15
ram:000389ea  add r29,r15
ram:000389ec  ld.hu 0x0[r15],r13
ram:000389f0  mov r13,r12
ram:000389f2  sar 0x8,r12
ram:000389f4  andi 0xff,r12,r11
ram:000389f8  mov r11,r10
ram:000389fa  or r14,r10
ram:000389fc  mov r10,r17
ram:000389fe  zxh r17
ram:00038a00  st.h r17,0x0[r16]
ram:00038a04  LAB_ram_00038a04: add 0x1,r9
ram:00038a06  zxh r9
ram:00038a08  LAB_ram_00038a08: mov r9,r16
ram:00038a0a  ld.hu 0x16[r27],r15
ram:00038a0e  cmp r15,r16
ram:00038a10  bc 0x00038a14
ram:00038a12  br 0x00038a22
ram:00038a14  LAB_ram_00038a14: mov r9,r14
ram:00038a16  mov r28,r13
ram:00038a18  mov r8,r12
ram:00038a1a  mov r12,r11
ram:00038a1c  add r13,r11
ram:00038a1e  cmp r11,r14
ram:00038a20  blt 0x0003894c
ram:00038a22  LAB_ram_00038a22: mov r9,r10
ram:00038a24  mov r8,r17
ram:00038a26  mov r10,r16
ram:00038a28  sub r17,r16
ram:00038a2a  mov r16,r14
ram:00038a2c  shl 0x1,r14
ram:00038a2e  mov r14,r15
ram:00038a30  mov r15,r13
ram:00038a32  add r29,r13
ram:00038a34  st.h r0,0x0[r13]
ram:00038a38  ld.w 0x0[sp],r29
ram:00038a3c  ld.w 0x4[sp],r28
ram:00038a40  ld.w 0x8[sp],r27
ram:00038a44  ld.w 0xc[sp],r26
ram:00038a48  ld.w 0x10[sp],r25
ram:00038a4c  addi 0x14,sp,sp
ram:00038a50  jmp [lp]
*/
