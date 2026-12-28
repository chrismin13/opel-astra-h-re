// FUN_ram_0004a588 @ ram:0004a588  (282 bytes)

short FUN_ram_0004a588(undefined4 param_1,int param_2,int param_3,int param_4)

{
  ushort uVar1;
  short sVar2;
  int iVar3;
  int iVar4;
  short sVar5;
  short *psVar6;
  uint uVar7;
  undefined1 uStack_2b;
  undefined2 uStack_2a;
  
  sVar5 = 0;
  uVar7 = 0;
  if (param_4 != 0) {
    *(undefined2 *)(param_4 + 0x2fe) = 0;
  }
  iVar3 = FUN_ram_000b645e();
  uStack_2b = *(undefined1 *)(param_3 + 3);
  uStack_2a = FUN_ram_0004bd52(param_3);
  while( true ) {
    psVar6 = (short *)(uVar7 * 2 + param_2);
    sVar2 = *psVar6;
    if (sVar2 == 0) break;
    iVar4 = FUN_ram_0004a55c(psVar6);
    if (iVar4 == 0) {
      iVar4 = FUN_ram_0004a57c(psVar6);
      if ((iVar4 != 0) && (*(char *)(param_3 + 1) != '\0')) break;
      sVar2 = FUN_ram_0004a29c(param_1,sVar2,0);
      sVar5 = sVar5 + sVar2;
      if ((param_4 != 0) && (*(ushort *)(param_4 + 0x2fe) < 0xff)) {
        *(short *)((uint)*(ushort *)(param_4 + 0x2fe) * 2 + param_4) = sVar5;
        uVar1 = *(ushort *)(param_4 + 0x2fe);
        *(char *)((uint)uVar1 + param_4 + 0x1fe) = (char)uVar7;
        *(ushort *)(param_4 + 0x2fe) = uVar1 + 1;
      }
      uVar7 = uVar7 + 1 & 0xffff;
    }
    else {
      iVar4 = FUN_ram_0004a2de(param_1,psVar6,&uStack_2a,&uStack_2b,param_3);
      uVar7 = uVar7 + iVar4 & 0xffff;
    }
  }
  if (iVar3 != 0) {
    FUN_ram_000b652e(iVar3);
  }
  return sVar5;
}


/* ---- disassembly ----
ram:0004a588  addi -0x30,sp,sp
ram:0004a58c  st.w lp,0x2c[sp]
ram:0004a590  st.w r21,0x28[sp]
ram:0004a594  st.w r22,0x24[sp]
ram:0004a598  st.w r23,0x20[sp]
ram:0004a59c  st.w r24,0x1c[sp]
ram:0004a5a0  st.w r25,0x18[sp]
ram:0004a5a4  st.w r26,0x14[sp]
ram:0004a5a8  st.w r27,0x10[sp]
ram:0004a5ac  st.w r28,0xc[sp]
ram:0004a5b0  st.w r29,0x8[sp]
ram:0004a5b4  mov r6,r22
ram:0004a5b6  mov r7,r21
ram:0004a5b8  mov r8,r25
ram:0004a5ba  mov r9,r27
ram:0004a5bc  mov 0x0,r26
ram:0004a5be  mov 0x0,r29
ram:0004a5c0  cmp r0,r27
ram:0004a5c2  be 0x0004a5c8
ram:0004a5c4  st.h r0,0x2fe[r27]
ram:0004a5c8  LAB_ram_0004a5c8: jarl 0x000b645e,lp
ram:0004a5cc  ld.bu 0x3[r25],r17
ram:0004a5d0  mov r10,r24
ram:0004a5d2  mov r25,r6
ram:0004a5d4  st.b r17,0x5[sp]
ram:0004a5d8  jarl 0x0004bd52,lp
ram:0004a5dc  st.h r10,0x6[sp]
ram:0004a5e0  br 0x0004a658
ram:0004a5e2  LAB_ram_0004a5e2: mov r28,r6
ram:0004a5e4  jarl 0x0004a55c,lp
ram:0004a5e8  cmp r0,r10
ram:0004a5ea  be 0x0004a606
ram:0004a5ec  mov r22,r6
ram:0004a5ee  mov r28,r7
ram:0004a5f0  st.w r25,0x0[sp]
ram:0004a5f4  movea 0x6,sp,r8
ram:0004a5f8  movea 0x5,sp,r9
ram:0004a5fc  jarl 0x0004a2de,lp
ram:0004a600  add r10,r29
ram:0004a602  zxh r29
ram:0004a604  br 0x0004a658
ram:0004a606  LAB_ram_0004a606: mov r28,r6
ram:0004a608  jarl 0x0004a57c,lp
ram:0004a60c  cmp r0,r10
ram:0004a60e  be 0x0004a618
ram:0004a610  ld.bu 0x1[r25],r16
ram:0004a614  cmp r0,r16
ram:0004a616  bne 0x0004a666
ram:0004a618  LAB_ram_0004a618: mov r22,r6
ram:0004a61a  mov r23,r7
ram:0004a61c  mov 0x0,r8
ram:0004a61e  jarl 0x0004a29c,lp
ram:0004a622  add r10,r26
ram:0004a624  zxh r26
ram:0004a626  cmp r0,r27
ram:0004a628  be 0x0004a654
ram:0004a62a  ld.hu 0x2fe[r27],r13
ram:0004a62e  mov r29,r11
ram:0004a630  zxb r11
ram:0004a632  addi -0xff,r13,r0
ram:0004a636  bc 0x0004a654
ram:0004a638  shl 0x1,r13
ram:0004a63a  add r27,r13
ram:0004a63c  st.h r26,0x0[r13]
ram:0004a640  ld.hu 0x2fe[r27],r12
ram:0004a644  addi 0x1,r12,r16
ram:0004a648  mov r12,r10
ram:0004a64a  add r27,r10
ram:0004a64c  st.b r11,0x1fe[r10]
ram:0004a650  st.h r16,0x2fe[r27]
ram:0004a654  LAB_ram_0004a654: add 0x1,r29
ram:0004a656  zxh r29
ram:0004a658  LAB_ram_0004a658: mov r29,r28
ram:0004a65a  shl 0x1,r28
ram:0004a65c  add r21,r28
ram:0004a65e  ld.hu 0x0[r28],r23
ram:0004a662  cmp r0,r23
ram:0004a664  bne 0x0004a5e2
ram:0004a666  LAB_ram_0004a666: cmp r0,r24
ram:0004a668  be 0x0004a670
ram:0004a66a  mov r24,r6
ram:0004a66c  jarl 0x000b652e,lp
ram:0004a670  LAB_ram_0004a670: ld.w 0x20[sp],r23
ram:0004a674  ld.w 0x2c[sp],lp
ram:0004a678  ld.w 0x8[sp],r29
ram:0004a67c  ld.w 0xc[sp],r28
ram:0004a680  ld.w 0x10[sp],r27
ram:0004a684  mov r26,r10
ram:0004a686  ld.w 0x14[sp],r26
ram:0004a68a  ld.w 0x18[sp],r25
ram:0004a68e  ld.w 0x1c[sp],r24
ram:0004a692  ld.w 0x24[sp],r22
ram:0004a696  ld.w 0x28[sp],r21
ram:0004a69a  zxh r10
ram:0004a69c  addi 0x30,sp,sp
ram:0004a6a0  jmp [lp]
*/
