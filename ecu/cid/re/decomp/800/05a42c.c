// CScale_FormatValue @ ram:0005a42c  (486 bytes)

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
ram:0005a42c  addi -0x38,sp,sp
ram:0005a430  st.w lp,0x34[sp]
ram:0005a434  st.w r27,0x24[sp]
ram:0005a438  mov r7,r27
ram:0005a43a  sxh r27
ram:0005a43c  st.w r24,0x30[sp]
ram:0005a440  mov r8,r24
ram:0005a442  st.w r25,0x2c[sp]
ram:0005a446  mov r9,r25
ram:0005a448  zxb r25
ram:0005a44a  st.w r26,0x28[sp]
ram:0005a44e  mov 0x0,r26
ram:0005a450  movea 0x25,r0,r16
ram:0005a454  st.w r29,0x1c[sp]
ram:0005a458  st.w r28,0x20[sp]
ram:0005a45c  mov r6,r28
ram:0005a45e  ld.bu 0x9[r28],r15
ram:0005a462  st.b r16,0x4[sp]
ram:0005a466  mov 0x1,r29
ram:0005a468  zxb r29
ram:0005a46a  cmp r0,r15
ram:0005a46c  be 0x0005a482
ram:0005a46e  mov 0x1,r26
ram:0005a470  movea 0x4,sp,r13
ram:0005a474  add r29,r13
ram:0005a476  movea 0x2b,r0,r12
ram:0005a47a  st.b r12,0x0[r13]
ram:0005a47e  add 0x1,r29
ram:0005a480  zxb r29
ram:0005a482  LAB_ram_0005a482: cmp r0,r27
ram:0005a484  bge 0x0005a488
ram:0005a486  mov 0x1,r26
ram:0005a488  LAB_ram_0005a488: ld.bu 0xb[r28],r10
ram:0005a48c  cmp r0,r10
ram:0005a48e  be 0x0005a500
ram:0005a490  ld.h 0x6[r28],r14
ram:0005a494  ld.h 0x4[r28],r13
ram:0005a498  mov r14,r16
ram:0005a49a  sar 0x1f,r16
ram:0005a49c  xor r16,r14
ram:0005a49e  sub r16,r14
ram:0005a4a0  zxh r14
ram:0005a4a2  mov r13,r15
ram:0005a4a4  sar 0x1f,r15
ram:0005a4a6  xor r15,r13
ram:0005a4a8  sub r15,r13
ram:0005a4aa  zxh r13
ram:0005a4ac  cmp r14,r13
ram:0005a4ae  cmovle r14,r13,r6
ram:0005a4b2  sxh r6
ram:0005a4b4  jarl 0x000b919c,lp
ram:0005a4b8  mov r10,r6
ram:0005a4ba  mov r11,r7
ram:0005a4bc  jarl 0x000b8a72,lp
ram:0005a4c0  mov r10,r6
ram:0005a4c2  mov r11,r7
ram:0005a4c4  jarl 0x000b9382,lp
ram:0005a4c8  ld.bu 0x8[r28],r12
ram:0005a4cc  addi 0x1,r10,r9
ram:0005a4d0  sub r12,r9
ram:0005a4d2  cmp 0x1,r9
ram:0005a4d4  bge 0x0005a4d8
ram:0005a4d6  mov 0x1,r9
ram:0005a4d8  LAB_ram_0005a4d8: cmp r0,r26
ram:0005a4da  be 0x0005a4de
ram:0005a4dc  add 0x1,r9
ram:0005a4de  LAB_ram_0005a4de: movea 0x4,sp,r14
ram:0005a4e2  mov r29,r10
ram:0005a4e4  add sp,r10
ram:0005a4e6  movea 0x30,r0,r15
ram:0005a4ea  st.b r15,0x4[r10]
ram:0005a4ee  add 0x1,r29
ram:0005a4f0  zxb r29
ram:0005a4f2  add r29,r14
ram:0005a4f4  addi 0x30,r9,r12
ram:0005a4f8  st.b r12,0x0[r14]
ram:0005a4fc  add 0x1,r29
ram:0005a4fe  zxb r29
ram:0005a500  LAB_ram_0005a500: ld.bu 0x8[r28],r6
ram:0005a504  cmp r0,r6
ram:0005a506  be 0x0005a59e
ram:0005a508  jarl 0x0003840e,lp
ram:0005a50c  mov r10,r8
ram:0005a50e  movea 0x4,sp,r13
ram:0005a512  mov r29,r16
ram:0005a514  add 0x1,r29
ram:0005a516  zxb r29
ram:0005a518  add r29,r13
ram:0005a51a  add 0x1,r29
ram:0005a51c  zxb r29
ram:0005a51e  mov r29,r10
ram:0005a520  add sp,r10
ram:0005a522  movea 0x25,r0,r15
ram:0005a526  movea 0x2e,r0,r11
ram:0005a52a  add sp,r16
ram:0005a52c  movea 0x64,r0,r14
ram:0005a530  st.b r14,0x4[r16]
ram:0005a534  st.b r11,0x0[r13]
ram:0005a538  mov r27,r9
ram:0005a53a  div r8,r27,r13
ram:0005a53e  div r8,r9,r0
ram:0005a542  st.b r15,0x4[r10]
ram:0005a546  movea 0x4,sp,r10
ram:0005a54a  movea 0x10,sp,r6
ram:0005a54e  ld.bu 0x8[r28],r16
ram:0005a552  movea 0x30,r0,r12
ram:0005a556  add 0x1,r29
ram:0005a558  movea 0x4,sp,r14
ram:0005a55c  addi 0x30,r16,r16
ram:0005a560  zxb r29
ram:0005a562  add r29,r14
ram:0005a564  add 0x1,r29
ram:0005a566  zxb r29
ram:0005a568  mov r29,r11
ram:0005a56a  add sp,r11
ram:0005a56c  st.b r12,0x0[r14]
ram:0005a570  st.b r16,0x4[r11]
ram:0005a574  movea 0x64,r0,r12
ram:0005a578  movea 0x4,sp,r14
ram:0005a57c  add 0x1,r29
ram:0005a57e  zxb r29
ram:0005a580  add r29,r14
ram:0005a582  st.b r12,0x0[r14]
ram:0005a586  add 0x1,r29
ram:0005a588  zxb r29
ram:0005a58a  add sp,r29
ram:0005a58c  st.b r0,0x4[r29]
ram:0005a590  st.w r13,0x0[sp]
ram:0005a594  mov 0xa,r7
ram:0005a596  mov r10,r8
ram:0005a598  jarl 0x000b763a,lp
ram:0005a59c  br 0x0005a5c4
ram:0005a59e  LAB_ram_0005a59e: movea 0x4,sp,r8
ram:0005a5a2  mov r29,r11
ram:0005a5a4  add sp,r11
ram:0005a5a6  movea 0x64,r0,r16
ram:0005a5aa  st.b r16,0x4[r11]
ram:0005a5ae  add 0x1,r29
ram:0005a5b0  zxb r29
ram:0005a5b2  add sp,r29
ram:0005a5b4  st.b r0,0x4[r29]
ram:0005a5b8  mov r27,r9
ram:0005a5ba  movea 0x10,sp,r6
ram:0005a5be  mov 0xa,r7
ram:0005a5c0  jarl 0x000b763a,lp
ram:0005a5c4  LAB_ram_0005a5c4: mov r10,r15
ram:0005a5c6  zxb r15
ram:0005a5c8  cmp r25,r15
ram:0005a5ca  bnh 0x0005a5d0
ram:0005a5cc  mov 0x0,r10
ram:0005a5ce  br 0x0005a5f0
ram:0005a5d0  LAB_ram_0005a5d0: mov 0x0,r16
ram:0005a5d2  br 0x0005a5e8
ram:0005a5d4  LAB_ram_0005a5d4: mov r16,r14
ram:0005a5d6  add sp,r14
ram:0005a5d8  ld.b 0x10[r14],r12
ram:0005a5dc  mov r16,r10
ram:0005a5de  shl 0x1,r10
ram:0005a5e0  add r24,r10
ram:0005a5e2  st.h r12,0x0[r10]
ram:0005a5e6  add 0x1,r16
ram:0005a5e8  LAB_ram_0005a5e8: cmp r15,r16
ram:0005a5ea  blt 0x0005a5d4
ram:0005a5ec  mov r15,r10
ram:0005a5ee  zxb r10
ram:0005a5f0  LAB_ram_0005a5f0: ld.w 0x30[sp],r24
ram:0005a5f4  ld.w 0x2c[sp],r25
ram:0005a5f8  ld.w 0x28[sp],r26
ram:0005a5fc  ld.w 0x24[sp],r27
ram:0005a600  ld.w 0x20[sp],r28
ram:0005a604  ld.w 0x1c[sp],r29
ram:0005a608  ld.w 0x34[sp],lp
ram:0005a60c  addi 0x38,sp,sp
ram:0005a610  jmp [lp]
*/
