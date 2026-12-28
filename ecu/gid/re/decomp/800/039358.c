// FUN_ram_00039358 @ ram:00039358  (336 bytes)

void FUN_ram_00039358(int param_1,int param_2,uint param_3,uint param_4,char param_5)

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
ram:00039358  addi -0x14,sp,sp
ram:0003935c  st.w r25,0x10[sp]
ram:00039360  st.w r26,0xc[sp]
ram:00039364  st.w r27,0x8[sp]
ram:00039368  st.w r28,0x4[sp]
ram:0003936c  st.w r29,0x0[sp]
ram:00039370  mov r6,r27
ram:00039372  mov r7,r29
ram:00039374  zxh r8
ram:00039376  mov r9,r28
ram:00039378  zxh r28
ram:0003937a  ld.bu 0x14[sp],r25
ram:0003937e  mov 0x0,r9
ram:00039380  movea 0x33,r0,r16
ram:00039384  mov r8,r17
ram:00039386  divh r16,r17
ram:00039388  mov r17,r15
ram:0003938a  zxb r15
ram:0003938c  mov r15,r6
ram:0003938e  movea 0x33,r0,r13
ram:00039392  mov r8,r12
ram:00039394  divh r13,r12,r14
ram:00039398  mov r14,r11
ram:0003939a  zxb r11
ram:0003939c  mov r11,r7
ram:0003939e  mov r8,r9
ram:000393a0  br 0x0003945e
ram:000393a2  LAB_ram_000393a2: mov r6,r10
ram:000393a4  movea 0x33,r0,r16
ram:000393a8  mov r9,r15
ram:000393aa  divh r16,r15
ram:000393ac  mov r15,r17
ram:000393ae  cmp r17,r10
ram:000393b0  be 0x000393c2
ram:000393b2  movea 0x33,r0,r13
ram:000393b6  mov r9,r14
ram:000393b8  divh r13,r14
ram:000393ba  mov r14,r12
ram:000393bc  zxb r12
ram:000393be  mov r12,r6
ram:000393c0  mov 0x0,r7
ram:000393c2  LAB_ram_000393c2: mov r6,r10
ram:000393c4  shl 0x2,r10
ram:000393c6  mov r10,r11
ram:000393c8  mov r11,r17
ram:000393ca  add r27,r17
ram:000393cc  ld.w 0x0[r17],r26
ram:000393d0  mov r9,r16
ram:000393d2  mov r8,r15
ram:000393d4  mov r16,r14
ram:000393d6  sub r15,r14
ram:000393d8  mov r14,r12
ram:000393da  shl 0x1,r12
ram:000393dc  mov r12,r13
ram:000393de  mov r13,r11
ram:000393e0  add r29,r11
ram:000393e2  mov r7,r10
ram:000393e4  add 0x1,r7
ram:000393e6  zxb r7
ram:000393e8  mov r10,r17
ram:000393ea  shl 0x1,r17
ram:000393ec  mov r17,r10
ram:000393ee  mov r10,r16
ram:000393f0  add r26,r16
ram:000393f2  ld.hu 0x0[r16],r15
ram:000393f6  st.h r15,0x0[r11]
ram:000393fa  mov r25,r14
ram:000393fc  cmp r0,r14
ram:000393fe  bne 0x0003945a
ram:00039400  mov r9,r13
ram:00039402  mov r8,r12
ram:00039404  mov r13,r11
ram:00039406  sub r12,r11
ram:00039408  mov r11,r17
ram:0003940a  shl 0x1,r17
ram:0003940c  mov r17,r10
ram:0003940e  mov r10,r16
ram:00039410  add r29,r16
ram:00039412  mov r9,r15
ram:00039414  mov r8,r14
ram:00039416  mov r15,r13
ram:00039418  sub r14,r13
ram:0003941a  mov r13,r11
ram:0003941c  shl 0x1,r11
ram:0003941e  mov r11,r12
ram:00039420  mov r12,r10
ram:00039422  add r29,r10
ram:00039424  ld.hu 0x0[r10],r17
ram:00039428  mov r17,r15
ram:0003942a  shl 0x8,r15
ram:0003942c  andi 0xff00,r15,r14
ram:00039430  mov r9,r13
ram:00039432  mov r8,r12
ram:00039434  mov r13,r11
ram:00039436  sub r12,r11
ram:00039438  mov r11,r17
ram:0003943a  shl 0x1,r17
ram:0003943c  mov r17,r10
ram:0003943e  mov r10,r15
ram:00039440  add r29,r15
ram:00039442  ld.hu 0x0[r15],r13
ram:00039446  mov r13,r12
ram:00039448  sar 0x8,r12
ram:0003944a  andi 0xff,r12,r11
ram:0003944e  mov r11,r10
ram:00039450  or r14,r10
ram:00039452  mov r10,r17
ram:00039454  zxh r17
ram:00039456  st.h r17,0x0[r16]
ram:0003945a  LAB_ram_0003945a: add 0x1,r9
ram:0003945c  zxh r9
ram:0003945e  LAB_ram_0003945e: mov r9,r16
ram:00039460  ld.hu 0x16[r27],r15
ram:00039464  cmp r15,r16
ram:00039466  bc 0x0003946a
ram:00039468  br 0x00039478
ram:0003946a  LAB_ram_0003946a: mov r9,r14
ram:0003946c  mov r28,r13
ram:0003946e  mov r8,r12
ram:00039470  mov r12,r11
ram:00039472  add r13,r11
ram:00039474  cmp r11,r14
ram:00039476  blt 0x000393a2
ram:00039478  LAB_ram_00039478: mov r9,r10
ram:0003947a  mov r8,r17
ram:0003947c  mov r10,r16
ram:0003947e  sub r17,r16
ram:00039480  mov r16,r14
ram:00039482  shl 0x1,r14
ram:00039484  mov r14,r15
ram:00039486  mov r15,r13
ram:00039488  add r29,r13
ram:0003948a  st.h r0,0x0[r13]
ram:0003948e  ld.w 0x0[sp],r29
ram:00039492  ld.w 0x4[sp],r28
ram:00039496  ld.w 0x8[sp],r27
ram:0003949a  ld.w 0xc[sp],r26
ram:0003949e  ld.w 0x10[sp],r25
ram:000394a2  addi 0x14,sp,sp
ram:000394a6  jmp [lp]
*/
