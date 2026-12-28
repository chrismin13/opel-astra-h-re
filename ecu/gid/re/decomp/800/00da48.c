// FUN_ram_0000da48 @ ram:0000da48  (424 bytes)

undefined4 FUN_ram_0000da48(int *param_1)

{
  int iVar1;
  uint uVar2;
  byte bVar3;
  uint uVar4;
  uint uVar5;
  uint uVar6;
  int iVar7;
  
  iVar7 = *param_1;
  if ((((((&DAT_ram_0100307d)[iVar7 * 4] & 0x20) == 0) &&
       (((&DAT_ram_0100307c)[iVar7 * 4] & 0x40) == 0)) &&
      (((&DAT_ram_0100307c)[iVar7 * 4] & 0x80) == 0)) && (7 < *(byte *)(param_1[1] + 4))) {
    uVar5 = 1;
    bVar3 = (&DAT_ram_000c1950)[iVar7];
    uVar6 = (uint)(byte)(&DAT_ram_000c192c)[iVar7];
    do {
      uVar2 = (uint)((&DAT_ram_000c1953)[bVar3] & *(byte *)(uVar5 + param_1[2]));
      for (uVar4 = 0x80; uVar4 != 0; uVar4 = uVar4 >> 1) {
        if ((uVar4 & uVar2) != 0) {
          uVar2 = uVar2 ^ uVar4;
          if ((((&DAT_ram_010030c8)[uVar6] & 0x10) == 0) &&
             (iVar1 = FUN_ram_0001159c(iVar7,uVar6), iVar1 != -3)) {
            (&DAT_ram_010030c8)[uVar6] = (&DAT_ram_010030c8)[uVar6] | 0x10;
          }
          (&DAT_ram_0100307e)[iVar7 * 4] = (&DAT_ram_0100307e)[iVar7 * 4] | 4;
          (&DAT_ram_010030c8)[uVar6] = (&DAT_ram_010030c8)[uVar6] | *(byte *)param_1[2] & 1 | 0x60;
        }
        uVar6 = uVar6 + 1 & 0xff;
      }
      uVar5 = uVar5 + 1 & 0xff;
      bVar3 = bVar3 + 1;
    } while (uVar6 < (byte)(&DAT_ram_000c192d)[iVar7]);
  }
  return 0;
}


/* ---- disassembly ----
ram:0000da48  addi -0x20,sp,sp
ram:0000da4c  st.w lp,0x1c[sp]
ram:0000da50  st.w r23,0x18[sp]
ram:0000da54  st.w r24,0x14[sp]
ram:0000da58  st.w r25,0x10[sp]
ram:0000da5c  st.w r26,0xc[sp]
ram:0000da60  st.w r27,0x8[sp]
ram:0000da64  st.w r28,0x4[sp]
ram:0000da68  st.w r29,0x0[sp]
ram:0000da6c  mov r6,r27
ram:0000da6e  ld.w 0x0[r27],r29
ram:0000da72  mov r29,r16
ram:0000da74  shl 0x2,r16
ram:0000da76  mov r16,r17
ram:0000da78  mov 0x100307c,r14
ram:0000da7e  mov r17,r15
ram:0000da80  add r14,r15
ram:0000da82  tst1 0x5,0x1[r15]
ram:0000da86  bne 0x0000dab4
ram:0000da88  mov r29,r12
ram:0000da8a  shl 0x2,r12
ram:0000da8c  mov r12,r13
ram:0000da8e  mov 0x100307c,r10
ram:0000da94  mov r13,r11
ram:0000da96  add r10,r11
ram:0000da98  tst1 0x6,0x0[r11]
ram:0000da9c  bne 0x0000dab4
ram:0000da9e  mov r29,r16
ram:0000daa0  shl 0x2,r16
ram:0000daa2  mov r16,r17
ram:0000daa4  mov 0x100307c,r14
ram:0000daaa  mov r17,r15
ram:0000daac  add r14,r15
ram:0000daae  tst1 0x7,0x0[r15]
ram:0000dab2  be 0x0000daba
ram:0000dab4  LAB_ram_0000dab4: mov 0x0,r11
ram:0000dab6  jr 0x0000dbc8
ram:0000daba  LAB_ram_0000daba: ld.w 0x4[r27],r13
ram:0000dabe  ld.bu 0x4[r13],r12
ram:0000dac2  cmp 0x8,r12
ram:0000dac4  bnc 0x0000dacc
ram:0000dac6  mov 0x0,r11
ram:0000dac8  jr 0x0000dbc8
ram:0000dacc  LAB_ram_0000dacc: mov 0x1,r25
ram:0000dace  mov 0xc1950,r10
ram:0000dad4  mov r29,r11
ram:0000dad6  add r10,r11
ram:0000dad8  ld.bu 0x0[r11],r23
ram:0000dadc  mov 0xc192c,r16
ram:0000dae2  mov r29,r17
ram:0000dae4  add r16,r17
ram:0000dae6  ld.bu 0x0[r17],r28
ram:0000daea  LAB_ram_0000daea: ld.w 0x8[r27],r14
ram:0000daee  mov r25,r15
ram:0000daf0  add r14,r15
ram:0000daf2  ld.bu 0x0[r15],r13
ram:0000daf6  mov 0xc1953,r11
ram:0000dafc  mov r23,r12
ram:0000dafe  add r11,r12
ram:0000db00  ld.bu 0x0[r12],r10
ram:0000db04  mov r10,r17
ram:0000db06  and r13,r17
ram:0000db08  mov r17,r16
ram:0000db0a  zxb r16
ram:0000db0c  mov r16,r26
ram:0000db0e  movea 0x80,r0,r24
ram:0000db12  br 0x0000db9c
ram:0000db14  LAB_ram_0000db14: mov r26,r15
ram:0000db16  mov r24,r14
ram:0000db18  mov r14,r13
ram:0000db1a  and r15,r13
ram:0000db1c  cmp r0,r13
ram:0000db1e  be 0x0000db96
ram:0000db20  mov r24,r12
ram:0000db22  mov r12,r11
ram:0000db24  xor r11,r26
ram:0000db26  zxb r26
ram:0000db28  mov 0x10030c8,r17
ram:0000db2e  mov r28,r10
ram:0000db30  add r17,r10
ram:0000db32  ld.bu 0x0[r10],r15
ram:0000db36  andi 0x10,r15,r16
ram:0000db3a  cmp r0,r16
ram:0000db3c  bne 0x0000db5e
ram:0000db3e  mov r29,r6
ram:0000db40  mov r28,r14
ram:0000db42  mov r14,r7
ram:0000db44  jarl 0x0001159c,lp
ram:0000db48  mov r10,r11
ram:0000db4a  cmp -0x3,r11
ram:0000db4c  be 0x0000db5e
ram:0000db4e  mov 0x10030c8,r12
ram:0000db54  mov r28,r13
ram:0000db56  add r12,r13
ram:0000db58  mov r13,r11
ram:0000db5a  set1 0x4,0x0[r11]
ram:0000db5e  LAB_ram_0000db5e: mov r29,r17
ram:0000db60  shl 0x2,r17
ram:0000db62  mov r17,r10
ram:0000db64  mov 0x100307c,r15
ram:0000db6a  mov r10,r16
ram:0000db6c  add r15,r16
ram:0000db6e  set1 0x2,0x2[r16]
ram:0000db72  ld.w 0x8[r27],r14
ram:0000db76  ld.bu 0x0[r14],r13
ram:0000db7a  andi 0x1,r13,r12
ram:0000db7e  ori 0x60,r12,r11
ram:0000db82  mov 0x10030c8,r17
ram:0000db88  mov r28,r10
ram:0000db8a  add r17,r10
ram:0000db8c  ld.bu 0x0[r10],r16
ram:0000db90  or r11,r16
ram:0000db92  st.b r16,0x0[r10]
ram:0000db96  LAB_ram_0000db96: add 0x1,r28
ram:0000db98  zxb r28
ram:0000db9a  shr 0x1,r24
ram:0000db9c  LAB_ram_0000db9c: mov r24,r15
ram:0000db9e  cmp r0,r15
ram:0000dba0  bne 0x0000db14
ram:0000dba2  add 0x1,r25
ram:0000dba4  zxb r25
ram:0000dba6  add 0x1,r23
ram:0000dba8  zxb r23
ram:0000dbaa  mov r28,r14
ram:0000dbac  addi 0x1,r29,r13
ram:0000dbb0  mov 0xc192c,r11
ram:0000dbb6  mov r13,r12
ram:0000dbb8  add r11,r12
ram:0000dbba  ld.bu 0x0[r12],r10
ram:0000dbbe  cmp r10,r14
ram:0000dbc0  bc 0x0000daea
ram:0000dbc2  mov r27,r6
ram:0000dbc4  mov r6,r27
ram:0000dbc6  mov 0x0,r11
ram:0000dbc8  LAB_ram_0000dbc8: mov r11,r10
ram:0000dbca  ld.w 0x1c[sp],lp
ram:0000dbce  ld.w 0x0[sp],r29
ram:0000dbd2  ld.w 0x4[sp],r28
ram:0000dbd6  ld.w 0x8[sp],r27
ram:0000dbda  ld.w 0xc[sp],r26
ram:0000dbde  ld.w 0x10[sp],r25
ram:0000dbe2  ld.w 0x14[sp],r24
ram:0000dbe6  ld.w 0x18[sp],r23
ram:0000dbea  addi 0x20,sp,sp
ram:0000dbee  jmp [lp]
*/
