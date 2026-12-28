// CScale_FormatValue @ ram:0005a54e  (486 bytes)

/* value as text: + sign, leading zeros, decimals */

uint CScale_FormatValue(int param_1,short param_2,int param_3,uint param_4)

{
  bool bVar1;
  char cVar2;
  int iVar3;
  uint uVar4;
  uint uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  undefined8 uVar9;
  char acStack_34 [12];
  char acStack_28 [12];
  
  iVar6 = (int)param_2;
  acStack_34[0] = '%';
  iVar7 = 1;
  bVar8 = *(char *)(param_1 + 9) != '\0';
  if (bVar8) {
    acStack_34[1] = 0x2b;
    iVar7 = 2;
  }
  if (*(char *)(param_1 + 0xb) != '\0') {
    uVar5 = (int)*(short *)(param_1 + 6) >> 0x1f;
    uVar5 = ((int)*(short *)(param_1 + 6) ^ uVar5) - uVar5;
    uVar4 = (int)*(short *)(param_1 + 4) >> 0x1f;
    uVar4 = ((int)*(short *)(param_1 + 4) ^ uVar4) - uVar4;
    bVar1 = (uVar4 & 0xffff) <= (uVar5 & 0xffff);
    uVar9 = int_to_double((int)(short)((short)uVar5 * (ushort)bVar1 + (short)uVar4 * (ushort)!bVar1)
                         );
    uVar9 = log10_double((int)((ulonglong)uVar9 >> 0x20),(int)uVar9);
    iVar3 = double_to_int((int)((ulonglong)uVar9 >> 0x20),(int)uVar9);
    iVar3 = (iVar3 + 1) - (uint)*(byte *)(param_1 + 8);
    if (iVar3 < 1) {
      iVar3 = 1;
    }
    cVar2 = (char)iVar3;
    if (iVar6 < 0 || bVar8) {
      cVar2 = cVar2 + '\x01';
    }
    acStack_34[iVar7] = '0';
    acStack_34[iVar7 + 1] = cVar2 + '0';
    iVar7 = iVar7 + 2;
  }
  if (*(char *)(param_1 + 8) == '\0') {
    acStack_34[iVar7] = 'd';
    acStack_34[iVar7 + 1] = '\0';
    uVar4 = snprintf(acStack_28,10,acStack_34,iVar6);
  }
  else {
    iVar3 = pow10();
    acStack_34[iVar7] = 'd';
    acStack_34[iVar7 + 1] = '.';
    acStack_34[iVar7 + 2] = '%';
    cVar2 = *(char *)(param_1 + 8);
    acStack_34[iVar7 + 3] = '0';
    acStack_34[iVar7 + 4] = cVar2 + '0';
    acStack_34[iVar7 + 5] = 'd';
    acStack_34[iVar7 + 6] = '\0';
    uVar4 = snprintf(acStack_28,10,acStack_34,iVar6 / iVar3,iVar6 % iVar3);
  }
  uVar4 = uVar4 & 0xff;
  if ((param_4 & 0xff) < uVar4) {
    uVar4 = 0;
  }
  else {
    for (iVar6 = 0; iVar6 < (int)uVar4; iVar6 = iVar6 + 1) {
      *(short *)(iVar6 * 2 + param_3) = (short)acStack_28[iVar6];
    }
  }
  return uVar4;
}


/* ---- disassembly ----
ram:0005a54e  addi -0x38,sp,sp
ram:0005a552  st.w lp,0x34[sp]
ram:0005a556  st.w r27,0x24[sp]
ram:0005a55a  mov r7,r27
ram:0005a55c  sxh r27
ram:0005a55e  st.w r24,0x30[sp]
ram:0005a562  mov r8,r24
ram:0005a564  st.w r25,0x2c[sp]
ram:0005a568  mov r9,r25
ram:0005a56a  zxb r25
ram:0005a56c  st.w r26,0x28[sp]
ram:0005a570  mov 0x0,r26
ram:0005a572  movea 0x25,r0,r16
ram:0005a576  st.w r29,0x1c[sp]
ram:0005a57a  st.w r28,0x20[sp]
ram:0005a57e  mov r6,r28
ram:0005a580  ld.bu 0x9[r28],r15
ram:0005a584  st.b r16,0x4[sp]
ram:0005a588  mov 0x1,r29
ram:0005a58a  zxb r29
ram:0005a58c  cmp r0,r15
ram:0005a58e  be 0x0005a5a4
ram:0005a590  mov 0x1,r26
ram:0005a592  movea 0x4,sp,r13
ram:0005a596  add r29,r13
ram:0005a598  movea 0x2b,r0,r12
ram:0005a59c  st.b r12,0x0[r13]
ram:0005a5a0  add 0x1,r29
ram:0005a5a2  zxb r29
ram:0005a5a4  LAB_ram_0005a5a4: cmp r0,r27
ram:0005a5a6  bge 0x0005a5aa
ram:0005a5a8  mov 0x1,r26
ram:0005a5aa  LAB_ram_0005a5aa: ld.bu 0xb[r28],r10
ram:0005a5ae  cmp r0,r10
ram:0005a5b0  be 0x0005a622
ram:0005a5b2  ld.h 0x6[r28],r14
ram:0005a5b6  ld.h 0x4[r28],r13
ram:0005a5ba  mov r14,r16
ram:0005a5bc  sar 0x1f,r16
ram:0005a5be  xor r16,r14
ram:0005a5c0  sub r16,r14
ram:0005a5c2  zxh r14
ram:0005a5c4  mov r13,r15
ram:0005a5c6  sar 0x1f,r15
ram:0005a5c8  xor r15,r13
ram:0005a5ca  sub r15,r13
ram:0005a5cc  zxh r13
ram:0005a5ce  cmp r14,r13
ram:0005a5d0  cmovle r14,r13,r6
ram:0005a5d4  sxh r6
ram:0005a5d6  jarl 0x000ba04c,lp
ram:0005a5da  mov r10,r6
ram:0005a5dc  mov r11,r7
ram:0005a5de  jarl 0x000b9922,lp
ram:0005a5e2  mov r10,r6
ram:0005a5e4  mov r11,r7
ram:0005a5e6  jarl 0x000ba232,lp
ram:0005a5ea  ld.bu 0x8[r28],r12
ram:0005a5ee  addi 0x1,r10,r9
ram:0005a5f2  sub r12,r9
ram:0005a5f4  cmp 0x1,r9
ram:0005a5f6  bge 0x0005a5fa
ram:0005a5f8  mov 0x1,r9
ram:0005a5fa  LAB_ram_0005a5fa: cmp r0,r26
ram:0005a5fc  be 0x0005a600
ram:0005a5fe  add 0x1,r9
ram:0005a600  LAB_ram_0005a600: movea 0x4,sp,r14
ram:0005a604  mov r29,r10
ram:0005a606  add sp,r10
ram:0005a608  movea 0x30,r0,r15
ram:0005a60c  st.b r15,0x4[r10]
ram:0005a610  add 0x1,r29
ram:0005a612  zxb r29
ram:0005a614  add r29,r14
ram:0005a616  addi 0x30,r9,r12
ram:0005a61a  st.b r12,0x0[r14]
ram:0005a61e  add 0x1,r29
ram:0005a620  zxb r29
ram:0005a622  LAB_ram_0005a622: ld.bu 0x8[r28],r6
ram:0005a626  cmp r0,r6
ram:0005a628  be 0x0005a6c0
ram:0005a62a  jarl 0x00038420,lp
ram:0005a62e  mov r10,r8
ram:0005a630  movea 0x4,sp,r13
ram:0005a634  mov r29,r16
ram:0005a636  add 0x1,r29
ram:0005a638  zxb r29
ram:0005a63a  add r29,r13
ram:0005a63c  add 0x1,r29
ram:0005a63e  zxb r29
ram:0005a640  mov r29,r10
ram:0005a642  add sp,r10
ram:0005a644  movea 0x25,r0,r15
ram:0005a648  movea 0x2e,r0,r11
ram:0005a64c  add sp,r16
ram:0005a64e  movea 0x64,r0,r14
ram:0005a652  st.b r14,0x4[r16]
ram:0005a656  st.b r11,0x0[r13]
ram:0005a65a  mov r27,r9
ram:0005a65c  div r8,r27,r13
ram:0005a660  div r8,r9,r0
ram:0005a664  st.b r15,0x4[r10]
ram:0005a668  movea 0x4,sp,r10
ram:0005a66c  movea 0x10,sp,r6
ram:0005a670  ld.bu 0x8[r28],r16
ram:0005a674  movea 0x30,r0,r12
ram:0005a678  add 0x1,r29
ram:0005a67a  movea 0x4,sp,r14
ram:0005a67e  addi 0x30,r16,r16
ram:0005a682  zxb r29
ram:0005a684  add r29,r14
ram:0005a686  add 0x1,r29
ram:0005a688  zxb r29
ram:0005a68a  mov r29,r11
ram:0005a68c  add sp,r11
ram:0005a68e  st.b r12,0x0[r14]
ram:0005a692  st.b r16,0x4[r11]
ram:0005a696  movea 0x64,r0,r12
ram:0005a69a  movea 0x4,sp,r14
ram:0005a69e  add 0x1,r29
ram:0005a6a0  zxb r29
ram:0005a6a2  add r29,r14
ram:0005a6a4  st.b r12,0x0[r14]
ram:0005a6a8  add 0x1,r29
ram:0005a6aa  zxb r29
ram:0005a6ac  add sp,r29
ram:0005a6ae  st.b r0,0x4[r29]
ram:0005a6b2  st.w r13,0x0[sp]
ram:0005a6b6  mov 0xa,r7
ram:0005a6b8  mov r10,r8
ram:0005a6ba  jarl 0x000b84ea,lp
ram:0005a6be  br 0x0005a6e6
ram:0005a6c0  LAB_ram_0005a6c0: movea 0x4,sp,r8
ram:0005a6c4  mov r29,r11
ram:0005a6c6  add sp,r11
ram:0005a6c8  movea 0x64,r0,r16
ram:0005a6cc  st.b r16,0x4[r11]
ram:0005a6d0  add 0x1,r29
ram:0005a6d2  zxb r29
ram:0005a6d4  add sp,r29
ram:0005a6d6  st.b r0,0x4[r29]
ram:0005a6da  mov r27,r9
ram:0005a6dc  movea 0x10,sp,r6
ram:0005a6e0  mov 0xa,r7
ram:0005a6e2  jarl 0x000b84ea,lp
ram:0005a6e6  LAB_ram_0005a6e6: mov r10,r15
ram:0005a6e8  zxb r15
ram:0005a6ea  cmp r25,r15
ram:0005a6ec  bnh 0x0005a6f2
ram:0005a6ee  mov 0x0,r10
ram:0005a6f0  br 0x0005a712
ram:0005a6f2  LAB_ram_0005a6f2: mov 0x0,r16
ram:0005a6f4  br 0x0005a70a
ram:0005a6f6  LAB_ram_0005a6f6: mov r16,r14
ram:0005a6f8  add sp,r14
ram:0005a6fa  ld.b 0x10[r14],r12
ram:0005a6fe  mov r16,r10
ram:0005a700  shl 0x1,r10
ram:0005a702  add r24,r10
ram:0005a704  st.h r12,0x0[r10]
ram:0005a708  add 0x1,r16
ram:0005a70a  LAB_ram_0005a70a: cmp r15,r16
ram:0005a70c  blt 0x0005a6f6
ram:0005a70e  mov r15,r10
ram:0005a710  zxb r10
ram:0005a712  LAB_ram_0005a712: ld.w 0x30[sp],r24
ram:0005a716  ld.w 0x2c[sp],r25
ram:0005a71a  ld.w 0x28[sp],r26
ram:0005a71e  ld.w 0x24[sp],r27
ram:0005a722  ld.w 0x20[sp],r28
ram:0005a726  ld.w 0x1c[sp],r29
ram:0005a72a  ld.w 0x34[sp],lp
ram:0005a72e  addi 0x38,sp,sp
ram:0005a732  jmp [lp]
*/
