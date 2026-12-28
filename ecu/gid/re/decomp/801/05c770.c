// FUN_ram_0005c770 @ ram:0005c770  (486 bytes)

uint FUN_ram_0005c770(int param_1,short param_2,int param_3,uint param_4)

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
    uVar9 = FUN_ram_000bf80c((int)(short)((short)uVar5 * (ushort)bVar1 +
                                         (short)uVar4 * (ushort)!bVar1));
    uVar9 = FUN_ram_000bf0ea((int)((ulonglong)uVar9 >> 0x20),(int)uVar9);
    iVar3 = FUN_ram_000bf9f2((int)((ulonglong)uVar9 >> 0x20),(int)uVar9);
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
    uVar4 = FUN_ram_000bda76(acStack_28,10,acStack_34,iVar6);
  }
  else {
    iVar3 = FUN_ram_00038bc2();
    acStack_34[iVar7] = 'd';
    acStack_34[iVar7 + 1] = '.';
    acStack_34[iVar7 + 2] = '%';
    cVar2 = *(char *)(param_1 + 8);
    acStack_34[iVar7 + 3] = '0';
    acStack_34[iVar7 + 4] = cVar2 + '0';
    acStack_34[iVar7 + 5] = 'd';
    acStack_34[iVar7 + 6] = '\0';
    uVar4 = FUN_ram_000bda76(acStack_28,10,acStack_34,iVar6 / iVar3,iVar6 % iVar3);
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
ram:0005c770  addi -0x38,sp,sp
ram:0005c774  st.w lp,0x34[sp]
ram:0005c778  st.w r27,0x24[sp]
ram:0005c77c  mov r7,r27
ram:0005c77e  sxh r27
ram:0005c780  st.w r24,0x30[sp]
ram:0005c784  mov r8,r24
ram:0005c786  st.w r25,0x2c[sp]
ram:0005c78a  mov r9,r25
ram:0005c78c  zxb r25
ram:0005c78e  st.w r26,0x28[sp]
ram:0005c792  mov 0x0,r26
ram:0005c794  movea 0x25,r0,r16
ram:0005c798  st.w r29,0x1c[sp]
ram:0005c79c  st.w r28,0x20[sp]
ram:0005c7a0  mov r6,r28
ram:0005c7a2  ld.bu 0x9[r28],r15
ram:0005c7a6  st.b r16,0x4[sp]
ram:0005c7aa  mov 0x1,r29
ram:0005c7ac  zxb r29
ram:0005c7ae  cmp r0,r15
ram:0005c7b0  be 0x0005c7c6
ram:0005c7b2  mov 0x1,r26
ram:0005c7b4  movea 0x4,sp,r13
ram:0005c7b8  add r29,r13
ram:0005c7ba  movea 0x2b,r0,r12
ram:0005c7be  st.b r12,0x0[r13]
ram:0005c7c2  add 0x1,r29
ram:0005c7c4  zxb r29
ram:0005c7c6  LAB_ram_0005c7c6: cmp r0,r27
ram:0005c7c8  bge 0x0005c7cc
ram:0005c7ca  mov 0x1,r26
ram:0005c7cc  LAB_ram_0005c7cc: ld.bu 0xb[r28],r10
ram:0005c7d0  cmp r0,r10
ram:0005c7d2  be 0x0005c844
ram:0005c7d4  ld.h 0x6[r28],r14
ram:0005c7d8  ld.h 0x4[r28],r13
ram:0005c7dc  mov r14,r16
ram:0005c7de  sar 0x1f,r16
ram:0005c7e0  xor r16,r14
ram:0005c7e2  sub r16,r14
ram:0005c7e4  zxh r14
ram:0005c7e6  mov r13,r15
ram:0005c7e8  sar 0x1f,r15
ram:0005c7ea  xor r15,r13
ram:0005c7ec  sub r15,r13
ram:0005c7ee  zxh r13
ram:0005c7f0  cmp r14,r13
ram:0005c7f2  cmovle r14,r13,r6
ram:0005c7f6  sxh r6
ram:0005c7f8  jarl 0x000bf80c,lp
ram:0005c7fc  mov r10,r6
ram:0005c7fe  mov r11,r7
ram:0005c800  jarl 0x000bf0ea,lp
ram:0005c804  mov r10,r6
ram:0005c806  mov r11,r7
ram:0005c808  jarl 0x000bf9f2,lp
ram:0005c80c  ld.bu 0x8[r28],r12
ram:0005c810  addi 0x1,r10,r9
ram:0005c814  sub r12,r9
ram:0005c816  cmp 0x1,r9
ram:0005c818  bge 0x0005c81c
ram:0005c81a  mov 0x1,r9
ram:0005c81c  LAB_ram_0005c81c: cmp r0,r26
ram:0005c81e  be 0x0005c822
ram:0005c820  add 0x1,r9
ram:0005c822  LAB_ram_0005c822: movea 0x4,sp,r14
ram:0005c826  mov r29,r10
ram:0005c828  add sp,r10
ram:0005c82a  movea 0x30,r0,r15
ram:0005c82e  st.b r15,0x4[r10]
ram:0005c832  add 0x1,r29
ram:0005c834  zxb r29
ram:0005c836  add r29,r14
ram:0005c838  addi 0x30,r9,r12
ram:0005c83c  st.b r12,0x0[r14]
ram:0005c840  add 0x1,r29
ram:0005c842  zxb r29
ram:0005c844  LAB_ram_0005c844: ld.bu 0x8[r28],r6
ram:0005c848  cmp r0,r6
ram:0005c84a  be 0x0005c8e2
ram:0005c84c  jarl 0x00038bc2,lp
ram:0005c850  mov r10,r8
ram:0005c852  movea 0x4,sp,r13
ram:0005c856  mov r29,r16
ram:0005c858  add 0x1,r29
ram:0005c85a  zxb r29
ram:0005c85c  add r29,r13
ram:0005c85e  add 0x1,r29
ram:0005c860  zxb r29
ram:0005c862  mov r29,r10
ram:0005c864  add sp,r10
ram:0005c866  movea 0x25,r0,r15
ram:0005c86a  movea 0x2e,r0,r11
ram:0005c86e  add sp,r16
ram:0005c870  movea 0x64,r0,r14
ram:0005c874  st.b r14,0x4[r16]
ram:0005c878  st.b r11,0x0[r13]
ram:0005c87c  mov r27,r9
ram:0005c87e  div r8,r27,r13
ram:0005c882  div r8,r9,r0
ram:0005c886  st.b r15,0x4[r10]
ram:0005c88a  movea 0x4,sp,r10
ram:0005c88e  movea 0x10,sp,r6
ram:0005c892  ld.bu 0x8[r28],r16
ram:0005c896  movea 0x30,r0,r12
ram:0005c89a  add 0x1,r29
ram:0005c89c  movea 0x4,sp,r14
ram:0005c8a0  addi 0x30,r16,r16
ram:0005c8a4  zxb r29
ram:0005c8a6  add r29,r14
ram:0005c8a8  add 0x1,r29
ram:0005c8aa  zxb r29
ram:0005c8ac  mov r29,r11
ram:0005c8ae  add sp,r11
ram:0005c8b0  st.b r12,0x0[r14]
ram:0005c8b4  st.b r16,0x4[r11]
ram:0005c8b8  movea 0x64,r0,r12
ram:0005c8bc  movea 0x4,sp,r14
ram:0005c8c0  add 0x1,r29
ram:0005c8c2  zxb r29
ram:0005c8c4  add r29,r14
ram:0005c8c6  st.b r12,0x0[r14]
ram:0005c8ca  add 0x1,r29
ram:0005c8cc  zxb r29
ram:0005c8ce  add sp,r29
ram:0005c8d0  st.b r0,0x4[r29]
ram:0005c8d4  st.w r13,0x0[sp]
ram:0005c8d8  mov 0xa,r7
ram:0005c8da  mov r10,r8
ram:0005c8dc  jarl 0x000bda76,lp
ram:0005c8e0  br 0x0005c908
ram:0005c8e2  LAB_ram_0005c8e2: movea 0x4,sp,r8
ram:0005c8e6  mov r29,r11
ram:0005c8e8  add sp,r11
ram:0005c8ea  movea 0x64,r0,r16
ram:0005c8ee  st.b r16,0x4[r11]
ram:0005c8f2  add 0x1,r29
ram:0005c8f4  zxb r29
ram:0005c8f6  add sp,r29
ram:0005c8f8  st.b r0,0x4[r29]
ram:0005c8fc  mov r27,r9
ram:0005c8fe  movea 0x10,sp,r6
ram:0005c902  mov 0xa,r7
ram:0005c904  jarl 0x000bda76,lp
ram:0005c908  LAB_ram_0005c908: mov r10,r15
ram:0005c90a  zxb r15
ram:0005c90c  cmp r25,r15
ram:0005c90e  bnh 0x0005c914
ram:0005c910  mov 0x0,r10
ram:0005c912  br 0x0005c934
ram:0005c914  LAB_ram_0005c914: mov 0x0,r16
ram:0005c916  br 0x0005c92c
ram:0005c918  LAB_ram_0005c918: mov r16,r14
ram:0005c91a  add sp,r14
ram:0005c91c  ld.b 0x10[r14],r12
ram:0005c920  mov r16,r10
ram:0005c922  shl 0x1,r10
ram:0005c924  add r24,r10
ram:0005c926  st.h r12,0x0[r10]
ram:0005c92a  add 0x1,r16
ram:0005c92c  LAB_ram_0005c92c: cmp r15,r16
ram:0005c92e  blt 0x0005c918
ram:0005c930  mov r15,r10
ram:0005c932  zxb r10
ram:0005c934  LAB_ram_0005c934: ld.w 0x30[sp],r24
ram:0005c938  ld.w 0x2c[sp],r25
ram:0005c93c  ld.w 0x28[sp],r26
ram:0005c940  ld.w 0x24[sp],r27
ram:0005c944  ld.w 0x20[sp],r28
ram:0005c948  ld.w 0x1c[sp],r29
ram:0005c94c  ld.w 0x34[sp],lp
ram:0005c950  addi 0x38,sp,sp
ram:0005c954  jmp [lp]
*/
