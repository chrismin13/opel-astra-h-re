// FUN_ram_0005c736 @ ram:0005c736  (486 bytes)

uint FUN_ram_0005c736(int param_1,short param_2,int param_3,uint param_4)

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
    uVar9 = FUN_ram_000be94c((int)(short)((short)uVar5 * (ushort)bVar1 +
                                         (short)uVar4 * (ushort)!bVar1));
    uVar9 = FUN_ram_000be22a((int)((ulonglong)uVar9 >> 0x20),(int)uVar9);
    iVar3 = FUN_ram_000beb32((int)((ulonglong)uVar9 >> 0x20),(int)uVar9);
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
    uVar4 = FUN_ram_000bcbb6(acStack_28,10,acStack_34,iVar6);
  }
  else {
    iVar3 = FUN_ram_00038e64();
    acStack_34[iVar7] = 'd';
    acStack_34[iVar7 + 1] = '.';
    acStack_34[iVar7 + 2] = '%';
    cVar2 = *(char *)(param_1 + 8);
    acStack_34[iVar7 + 3] = '0';
    acStack_34[iVar7 + 4] = cVar2 + '0';
    acStack_34[iVar7 + 5] = 'd';
    acStack_34[iVar7 + 6] = '\0';
    uVar4 = FUN_ram_000bcbb6(acStack_28,10,acStack_34,iVar6 / iVar3,iVar6 % iVar3);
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
ram:0005c736  addi -0x38,sp,sp
ram:0005c73a  st.w lp,0x34[sp]
ram:0005c73e  st.w r27,0x24[sp]
ram:0005c742  mov r7,r27
ram:0005c744  sxh r27
ram:0005c746  st.w r24,0x30[sp]
ram:0005c74a  mov r8,r24
ram:0005c74c  st.w r25,0x2c[sp]
ram:0005c750  mov r9,r25
ram:0005c752  zxb r25
ram:0005c754  st.w r26,0x28[sp]
ram:0005c758  mov 0x0,r26
ram:0005c75a  movea 0x25,r0,r16
ram:0005c75e  st.w r29,0x1c[sp]
ram:0005c762  st.w r28,0x20[sp]
ram:0005c766  mov r6,r28
ram:0005c768  ld.bu 0x9[r28],r15
ram:0005c76c  st.b r16,0x4[sp]
ram:0005c770  mov 0x1,r29
ram:0005c772  zxb r29
ram:0005c774  cmp r0,r15
ram:0005c776  be 0x0005c78c
ram:0005c778  mov 0x1,r26
ram:0005c77a  movea 0x4,sp,r13
ram:0005c77e  add r29,r13
ram:0005c780  movea 0x2b,r0,r12
ram:0005c784  st.b r12,0x0[r13]
ram:0005c788  add 0x1,r29
ram:0005c78a  zxb r29
ram:0005c78c  LAB_ram_0005c78c: cmp r0,r27
ram:0005c78e  bge 0x0005c792
ram:0005c790  mov 0x1,r26
ram:0005c792  LAB_ram_0005c792: ld.bu 0xb[r28],r10
ram:0005c796  cmp r0,r10
ram:0005c798  be 0x0005c80a
ram:0005c79a  ld.h 0x6[r28],r14
ram:0005c79e  ld.h 0x4[r28],r13
ram:0005c7a2  mov r14,r16
ram:0005c7a4  sar 0x1f,r16
ram:0005c7a6  xor r16,r14
ram:0005c7a8  sub r16,r14
ram:0005c7aa  zxh r14
ram:0005c7ac  mov r13,r15
ram:0005c7ae  sar 0x1f,r15
ram:0005c7b0  xor r15,r13
ram:0005c7b2  sub r15,r13
ram:0005c7b4  zxh r13
ram:0005c7b6  cmp r14,r13
ram:0005c7b8  cmovle r14,r13,r6
ram:0005c7bc  sxh r6
ram:0005c7be  jarl 0x000be94c,lp
ram:0005c7c2  mov r10,r6
ram:0005c7c4  mov r11,r7
ram:0005c7c6  jarl 0x000be22a,lp
ram:0005c7ca  mov r10,r6
ram:0005c7cc  mov r11,r7
ram:0005c7ce  jarl 0x000beb32,lp
ram:0005c7d2  ld.bu 0x8[r28],r12
ram:0005c7d6  addi 0x1,r10,r9
ram:0005c7da  sub r12,r9
ram:0005c7dc  cmp 0x1,r9
ram:0005c7de  bge 0x0005c7e2
ram:0005c7e0  mov 0x1,r9
ram:0005c7e2  LAB_ram_0005c7e2: cmp r0,r26
ram:0005c7e4  be 0x0005c7e8
ram:0005c7e6  add 0x1,r9
ram:0005c7e8  LAB_ram_0005c7e8: movea 0x4,sp,r14
ram:0005c7ec  mov r29,r10
ram:0005c7ee  add sp,r10
ram:0005c7f0  movea 0x30,r0,r15
ram:0005c7f4  st.b r15,0x4[r10]
ram:0005c7f8  add 0x1,r29
ram:0005c7fa  zxb r29
ram:0005c7fc  add r29,r14
ram:0005c7fe  addi 0x30,r9,r12
ram:0005c802  st.b r12,0x0[r14]
ram:0005c806  add 0x1,r29
ram:0005c808  zxb r29
ram:0005c80a  LAB_ram_0005c80a: ld.bu 0x8[r28],r6
ram:0005c80e  cmp r0,r6
ram:0005c810  be 0x0005c8a8
ram:0005c812  jarl 0x00038e64,lp
ram:0005c816  mov r10,r8
ram:0005c818  movea 0x4,sp,r13
ram:0005c81c  mov r29,r16
ram:0005c81e  add 0x1,r29
ram:0005c820  zxb r29
ram:0005c822  add r29,r13
ram:0005c824  add 0x1,r29
ram:0005c826  zxb r29
ram:0005c828  mov r29,r10
ram:0005c82a  add sp,r10
ram:0005c82c  movea 0x25,r0,r15
ram:0005c830  movea 0x2e,r0,r11
ram:0005c834  add sp,r16
ram:0005c836  movea 0x64,r0,r14
ram:0005c83a  st.b r14,0x4[r16]
ram:0005c83e  st.b r11,0x0[r13]
ram:0005c842  mov r27,r9
ram:0005c844  div r8,r27,r13
ram:0005c848  div r8,r9,r0
ram:0005c84c  st.b r15,0x4[r10]
ram:0005c850  movea 0x4,sp,r10
ram:0005c854  movea 0x10,sp,r6
ram:0005c858  ld.bu 0x8[r28],r16
ram:0005c85c  movea 0x30,r0,r12
ram:0005c860  add 0x1,r29
ram:0005c862  movea 0x4,sp,r14
ram:0005c866  addi 0x30,r16,r16
ram:0005c86a  zxb r29
ram:0005c86c  add r29,r14
ram:0005c86e  add 0x1,r29
ram:0005c870  zxb r29
ram:0005c872  mov r29,r11
ram:0005c874  add sp,r11
ram:0005c876  st.b r12,0x0[r14]
ram:0005c87a  st.b r16,0x4[r11]
ram:0005c87e  movea 0x64,r0,r12
ram:0005c882  movea 0x4,sp,r14
ram:0005c886  add 0x1,r29
ram:0005c888  zxb r29
ram:0005c88a  add r29,r14
ram:0005c88c  st.b r12,0x0[r14]
ram:0005c890  add 0x1,r29
ram:0005c892  zxb r29
ram:0005c894  add sp,r29
ram:0005c896  st.b r0,0x4[r29]
ram:0005c89a  st.w r13,0x0[sp]
ram:0005c89e  mov 0xa,r7
ram:0005c8a0  mov r10,r8
ram:0005c8a2  jarl 0x000bcbb6,lp
ram:0005c8a6  br 0x0005c8ce
ram:0005c8a8  LAB_ram_0005c8a8: movea 0x4,sp,r8
ram:0005c8ac  mov r29,r11
ram:0005c8ae  add sp,r11
ram:0005c8b0  movea 0x64,r0,r16
ram:0005c8b4  st.b r16,0x4[r11]
ram:0005c8b8  add 0x1,r29
ram:0005c8ba  zxb r29
ram:0005c8bc  add sp,r29
ram:0005c8be  st.b r0,0x4[r29]
ram:0005c8c2  mov r27,r9
ram:0005c8c4  movea 0x10,sp,r6
ram:0005c8c8  mov 0xa,r7
ram:0005c8ca  jarl 0x000bcbb6,lp
ram:0005c8ce  LAB_ram_0005c8ce: mov r10,r15
ram:0005c8d0  zxb r15
ram:0005c8d2  cmp r25,r15
ram:0005c8d4  bnh 0x0005c8da
ram:0005c8d6  mov 0x0,r10
ram:0005c8d8  br 0x0005c8fa
ram:0005c8da  LAB_ram_0005c8da: mov 0x0,r16
ram:0005c8dc  br 0x0005c8f2
ram:0005c8de  LAB_ram_0005c8de: mov r16,r14
ram:0005c8e0  add sp,r14
ram:0005c8e2  ld.b 0x10[r14],r12
ram:0005c8e6  mov r16,r10
ram:0005c8e8  shl 0x1,r10
ram:0005c8ea  add r24,r10
ram:0005c8ec  st.h r12,0x0[r10]
ram:0005c8f0  add 0x1,r16
ram:0005c8f2  LAB_ram_0005c8f2: cmp r15,r16
ram:0005c8f4  blt 0x0005c8de
ram:0005c8f6  mov r15,r10
ram:0005c8f8  zxb r10
ram:0005c8fa  LAB_ram_0005c8fa: ld.w 0x30[sp],r24
ram:0005c8fe  ld.w 0x2c[sp],r25
ram:0005c902  ld.w 0x28[sp],r26
ram:0005c906  ld.w 0x24[sp],r27
ram:0005c90a  ld.w 0x20[sp],r28
ram:0005c90e  ld.w 0x1c[sp],r29
ram:0005c912  ld.w 0x34[sp],lp
ram:0005c916  addi 0x38,sp,sp
ram:0005c91a  jmp [lp]
*/
