// FUN_ram_00011d8c @ ram:00011d8c  (308 bytes)

void FUN_ram_00011d8c(int param_1,uint param_2)

{
  byte bVar1;
  byte bVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  
  uVar4 = (uint)*(ushort *)(&DAT_ram_000c23f8 + param_1 * 2);
  uVar5 = (int)uVar4 >> 3;
  while (uVar5 = uVar5 & 0xffff, uVar4 < *(ushort *)(&DAT_ram_000c23f8 + (param_1 + 1) * 2)) {
    bVar1 = (&DAT_ram_000c2818)[uVar5 + (param_2 & 0xff) * 3];
    bVar2 = (&DAT_ram_01046338)[uVar5];
    if ((bVar1 & bVar2) != 0) {
      uVar6 = (uint)(byte)(&DAT_ram_000c1906)[uVar4 & 7];
      bVar3 = (&DAT_ram_000c190e)[uVar4 & 7];
      for (; (bVar3 != 0 && (uVar4 < *(ushort *)(&DAT_ram_000c23f8 + (param_1 + 1) * 2)));
          uVar4 = uVar4 + 1 & 0xffff) {
        if (((bVar3 & bVar1 & bVar2) != 0) && ((uVar6 & (byte)(&DAT_ram_000c2a20)[uVar5]) != 0)) {
          (&DAT_ram_0104628a)[uVar4] = (&DAT_ram_0104628a)[uVar4] | 0x80;
        }
        bVar3 = bVar3 << 1;
        uVar6 = uVar6 >> 1;
      }
    }
    uVar5 = uVar5 + 1;
    uVar4 = (uVar5 & 0x1fff) << 3;
  }
  return;
}


/* ---- disassembly ----
ram:00011d8c  add -0xc,sp
ram:00011d8e  st.w r27,0x8[sp]
ram:00011d92  st.w r28,0x4[sp]
ram:00011d96  st.w r29,0x0[sp]
ram:00011d9a  mov r6,r29
ram:00011d9c  mov r7,r27
ram:00011d9e  zxb r27
ram:00011da0  mov r29,r16
ram:00011da2  shl 0x1,r16
ram:00011da4  mov r16,r17
ram:00011da6  mov 0xc23f8,r14
ram:00011dac  mov r17,r15
ram:00011dae  add r14,r15
ram:00011db0  ld.hu 0x0[r15],r9
ram:00011db4  mov r9,r13
ram:00011db6  mov r13,r12
ram:00011db8  sar 0x3,r12
ram:00011dba  mov r12,r11
ram:00011dbc  zxh r11
ram:00011dbe  mov r11,r8
ram:00011dc0  br 0x00011e92
ram:00011dc2  LAB_ram_00011dc2: mulhi 0x3,r27,r10
ram:00011dc6  mov r8,r16
ram:00011dc8  add r10,r16
ram:00011dca  mov r16,r17
ram:00011dcc  mov 0xc2818,r14
ram:00011dd2  mov r17,r15
ram:00011dd4  add r14,r15
ram:00011dd6  ld.bu 0x0[r15],r7
ram:00011dda  mov 0x1046338,r12
ram:00011de0  mov r8,r13
ram:00011de2  add r12,r13
ram:00011de4  ld.bu 0x0[r13],r11
ram:00011de8  mov r11,r10
ram:00011dea  and r10,r7
ram:00011dec  zxb r7
ram:00011dee  mov r7,r17
ram:00011df0  cmp r0,r17
ram:00011df2  be 0x00011e82
ram:00011df4  mov r9,r16
ram:00011df6  andi 0x7,r16,r15
ram:00011dfa  mov 0xc1906,r13
ram:00011e00  mov r15,r14
ram:00011e02  add r13,r14
ram:00011e04  ld.bu 0x0[r14],r28
ram:00011e08  mov r9,r12
ram:00011e0a  andi 0x7,r12,r11
ram:00011e0e  mov 0xc190e,r17
ram:00011e14  mov r11,r10
ram:00011e16  add r17,r10
ram:00011e18  ld.bu 0x0[r10],r6
ram:00011e1c  br 0x00011e5c
ram:00011e1e  LAB_ram_00011e1e: mov r7,r16
ram:00011e20  mov r6,r15
ram:00011e22  mov r15,r14
ram:00011e24  and r16,r14
ram:00011e26  cmp r0,r14
ram:00011e28  be 0x00011e52
ram:00011e2a  mov 0xc2a20,r12
ram:00011e30  mov r8,r13
ram:00011e32  add r12,r13
ram:00011e34  ld.bu 0x0[r13],r11
ram:00011e38  mov r28,r10
ram:00011e3a  mov r10,r17
ram:00011e3c  and r11,r17
ram:00011e3e  cmp r0,r17
ram:00011e40  be 0x00011e52
ram:00011e42  mov 0x104628a,r15
ram:00011e48  mov r9,r16
ram:00011e4a  add r15,r16
ram:00011e4c  mov r16,r14
ram:00011e4e  set1 0x7,0x0[r14]
ram:00011e52  LAB_ram_00011e52: add 0x1,r9
ram:00011e54  zxh r9
ram:00011e56  shl 0x1,r6
ram:00011e58  zxb r6
ram:00011e5a  shr 0x1,r28
ram:00011e5c  LAB_ram_00011e5c: mov r6,r13
ram:00011e5e  cmp r0,r13
ram:00011e60  bne 0x00011e64
ram:00011e62  br 0x00011e82
ram:00011e64  LAB_ram_00011e64: mov r9,r12
ram:00011e66  addi 0x1,r29,r11
ram:00011e6a  mov r11,r17
ram:00011e6c  shl 0x1,r17
ram:00011e6e  mov r17,r10
ram:00011e70  mov 0xc23f8,r15
ram:00011e76  mov r10,r16
ram:00011e78  add r15,r16
ram:00011e7a  ld.hu 0x0[r16],r14
ram:00011e7e  cmp r14,r12
ram:00011e80  bc 0x00011e1e
ram:00011e82  LAB_ram_00011e82: add 0x1,r8
ram:00011e84  zxh r8
ram:00011e86  mov r8,r13
ram:00011e88  mov r13,r12
ram:00011e8a  shl 0x3,r12
ram:00011e8c  mov r12,r11
ram:00011e8e  zxh r11
ram:00011e90  mov r11,r9
ram:00011e92  LAB_ram_00011e92: mov r9,r10
ram:00011e94  addi 0x1,r29,r17
ram:00011e98  mov r17,r15
ram:00011e9a  shl 0x1,r15
ram:00011e9c  mov r15,r16
ram:00011e9e  mov 0xc23f8,r13
ram:00011ea4  mov r16,r14
ram:00011ea6  add r13,r14
ram:00011ea8  ld.hu 0x0[r14],r12
ram:00011eac  cmp r12,r10
ram:00011eae  bc 0x00011dc2
ram:00011eb0  ld.w 0x0[sp],r29
ram:00011eb4  ld.w 0x4[sp],r28
ram:00011eb8  ld.w 0x8[sp],r27
ram:00011ebc  add 0xc,sp
ram:00011ebe  jmp [lp]
*/
