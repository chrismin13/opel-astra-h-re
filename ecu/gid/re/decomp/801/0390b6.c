// FUN_ram_000390b6 @ ram:000390b6  (336 bytes)

void FUN_ram_000390b6(int param_1,int param_2,uint param_3,uint param_4,char param_5)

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
ram:000390b6  addi -0x14,sp,sp
ram:000390ba  st.w r25,0x10[sp]
ram:000390be  st.w r26,0xc[sp]
ram:000390c2  st.w r27,0x8[sp]
ram:000390c6  st.w r28,0x4[sp]
ram:000390ca  st.w r29,0x0[sp]
ram:000390ce  mov r6,r27
ram:000390d0  mov r7,r29
ram:000390d2  zxh r8
ram:000390d4  mov r9,r28
ram:000390d6  zxh r28
ram:000390d8  ld.bu 0x14[sp],r25
ram:000390dc  mov 0x0,r9
ram:000390de  movea 0x33,r0,r16
ram:000390e2  mov r8,r17
ram:000390e4  divh r16,r17
ram:000390e6  mov r17,r15
ram:000390e8  zxb r15
ram:000390ea  mov r15,r6
ram:000390ec  movea 0x33,r0,r13
ram:000390f0  mov r8,r12
ram:000390f2  divh r13,r12,r14
ram:000390f6  mov r14,r11
ram:000390f8  zxb r11
ram:000390fa  mov r11,r7
ram:000390fc  mov r8,r9
ram:000390fe  br 0x000391bc
ram:00039100  LAB_ram_00039100: mov r6,r10
ram:00039102  movea 0x33,r0,r16
ram:00039106  mov r9,r15
ram:00039108  divh r16,r15
ram:0003910a  mov r15,r17
ram:0003910c  cmp r17,r10
ram:0003910e  be 0x00039120
ram:00039110  movea 0x33,r0,r13
ram:00039114  mov r9,r14
ram:00039116  divh r13,r14
ram:00039118  mov r14,r12
ram:0003911a  zxb r12
ram:0003911c  mov r12,r6
ram:0003911e  mov 0x0,r7
ram:00039120  LAB_ram_00039120: mov r6,r10
ram:00039122  shl 0x2,r10
ram:00039124  mov r10,r11
ram:00039126  mov r11,r17
ram:00039128  add r27,r17
ram:0003912a  ld.w 0x0[r17],r26
ram:0003912e  mov r9,r16
ram:00039130  mov r8,r15
ram:00039132  mov r16,r14
ram:00039134  sub r15,r14
ram:00039136  mov r14,r12
ram:00039138  shl 0x1,r12
ram:0003913a  mov r12,r13
ram:0003913c  mov r13,r11
ram:0003913e  add r29,r11
ram:00039140  mov r7,r10
ram:00039142  add 0x1,r7
ram:00039144  zxb r7
ram:00039146  mov r10,r17
ram:00039148  shl 0x1,r17
ram:0003914a  mov r17,r10
ram:0003914c  mov r10,r16
ram:0003914e  add r26,r16
ram:00039150  ld.hu 0x0[r16],r15
ram:00039154  st.h r15,0x0[r11]
ram:00039158  mov r25,r14
ram:0003915a  cmp r0,r14
ram:0003915c  bne 0x000391b8
ram:0003915e  mov r9,r13
ram:00039160  mov r8,r12
ram:00039162  mov r13,r11
ram:00039164  sub r12,r11
ram:00039166  mov r11,r17
ram:00039168  shl 0x1,r17
ram:0003916a  mov r17,r10
ram:0003916c  mov r10,r16
ram:0003916e  add r29,r16
ram:00039170  mov r9,r15
ram:00039172  mov r8,r14
ram:00039174  mov r15,r13
ram:00039176  sub r14,r13
ram:00039178  mov r13,r11
ram:0003917a  shl 0x1,r11
ram:0003917c  mov r11,r12
ram:0003917e  mov r12,r10
ram:00039180  add r29,r10
ram:00039182  ld.hu 0x0[r10],r17
ram:00039186  mov r17,r15
ram:00039188  shl 0x8,r15
ram:0003918a  andi 0xff00,r15,r14
ram:0003918e  mov r9,r13
ram:00039190  mov r8,r12
ram:00039192  mov r13,r11
ram:00039194  sub r12,r11
ram:00039196  mov r11,r17
ram:00039198  shl 0x1,r17
ram:0003919a  mov r17,r10
ram:0003919c  mov r10,r15
ram:0003919e  add r29,r15
ram:000391a0  ld.hu 0x0[r15],r13
ram:000391a4  mov r13,r12
ram:000391a6  sar 0x8,r12
ram:000391a8  andi 0xff,r12,r11
ram:000391ac  mov r11,r10
ram:000391ae  or r14,r10
ram:000391b0  mov r10,r17
ram:000391b2  zxh r17
ram:000391b4  st.h r17,0x0[r16]
ram:000391b8  LAB_ram_000391b8: add 0x1,r9
ram:000391ba  zxh r9
ram:000391bc  LAB_ram_000391bc: mov r9,r16
ram:000391be  ld.hu 0x16[r27],r15
ram:000391c2  cmp r15,r16
ram:000391c4  bc 0x000391c8
ram:000391c6  br 0x000391d6
ram:000391c8  LAB_ram_000391c8: mov r9,r14
ram:000391ca  mov r28,r13
ram:000391cc  mov r8,r12
ram:000391ce  mov r12,r11
ram:000391d0  add r13,r11
ram:000391d2  cmp r11,r14
ram:000391d4  blt 0x00039100
ram:000391d6  LAB_ram_000391d6: mov r9,r10
ram:000391d8  mov r8,r17
ram:000391da  mov r10,r16
ram:000391dc  sub r17,r16
ram:000391de  mov r16,r14
ram:000391e0  shl 0x1,r14
ram:000391e2  mov r14,r15
ram:000391e4  mov r15,r13
ram:000391e6  add r29,r13
ram:000391e8  st.h r0,0x0[r13]
ram:000391ec  ld.w 0x0[sp],r29
ram:000391f0  ld.w 0x4[sp],r28
ram:000391f4  ld.w 0x8[sp],r27
ram:000391f8  ld.w 0xc[sp],r26
ram:000391fc  ld.w 0x10[sp],r25
ram:00039200  addi 0x14,sp,sp
ram:00039204  jmp [lp]
*/
