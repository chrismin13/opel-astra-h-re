// FUN_ram_0004a5aa @ ram:0004a5aa  (282 bytes)

short FUN_ram_0004a5aa(undefined4 param_1,int param_2,int param_3,int param_4)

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
  iVar3 = FUN_ram_000b731e();
  uStack_2b = *(undefined1 *)(param_3 + 3);
  uStack_2a = FUN_ram_0004bd74(param_3);
  while( true ) {
    psVar6 = (short *)(uVar7 * 2 + param_2);
    sVar2 = *psVar6;
    if (sVar2 == 0) break;
    iVar4 = FUN_ram_0004a57e(psVar6);
    if (iVar4 == 0) {
      iVar4 = FUN_ram_0004a59e(psVar6);
      if ((iVar4 != 0) && (*(char *)(param_3 + 1) != '\0')) break;
      sVar2 = FUN_ram_0004a2be(param_1,sVar2,0);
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
      iVar4 = FUN_ram_0004a300(param_1,psVar6,&uStack_2a,&uStack_2b,param_3);
      uVar7 = uVar7 + iVar4 & 0xffff;
    }
  }
  if (iVar3 != 0) {
    FUN_ram_000b73ee(iVar3);
  }
  return sVar5;
}


/* ---- disassembly ----
ram:0004a5aa  addi -0x30,sp,sp
ram:0004a5ae  st.w lp,0x2c[sp]
ram:0004a5b2  st.w r21,0x28[sp]
ram:0004a5b6  st.w r22,0x24[sp]
ram:0004a5ba  st.w r23,0x20[sp]
ram:0004a5be  st.w r24,0x1c[sp]
ram:0004a5c2  st.w r25,0x18[sp]
ram:0004a5c6  st.w r26,0x14[sp]
ram:0004a5ca  st.w r27,0x10[sp]
ram:0004a5ce  st.w r28,0xc[sp]
ram:0004a5d2  st.w r29,0x8[sp]
ram:0004a5d6  mov r6,r22
ram:0004a5d8  mov r7,r21
ram:0004a5da  mov r8,r25
ram:0004a5dc  mov r9,r27
ram:0004a5de  mov 0x0,r26
ram:0004a5e0  mov 0x0,r29
ram:0004a5e2  cmp r0,r27
ram:0004a5e4  be 0x0004a5ea
ram:0004a5e6  st.h r0,0x2fe[r27]
ram:0004a5ea  LAB_ram_0004a5ea: jarl 0x000b731e,lp
ram:0004a5ee  ld.bu 0x3[r25],r17
ram:0004a5f2  mov r10,r24
ram:0004a5f4  mov r25,r6
ram:0004a5f6  st.b r17,0x5[sp]
ram:0004a5fa  jarl 0x0004bd74,lp
ram:0004a5fe  st.h r10,0x6[sp]
ram:0004a602  br 0x0004a67a
ram:0004a604  LAB_ram_0004a604: mov r28,r6
ram:0004a606  jarl 0x0004a57e,lp
ram:0004a60a  cmp r0,r10
ram:0004a60c  be 0x0004a628
ram:0004a60e  mov r22,r6
ram:0004a610  mov r28,r7
ram:0004a612  st.w r25,0x0[sp]
ram:0004a616  movea 0x6,sp,r8
ram:0004a61a  movea 0x5,sp,r9
ram:0004a61e  jarl 0x0004a300,lp
ram:0004a622  add r10,r29
ram:0004a624  zxh r29
ram:0004a626  br 0x0004a67a
ram:0004a628  LAB_ram_0004a628: mov r28,r6
ram:0004a62a  jarl 0x0004a59e,lp
ram:0004a62e  cmp r0,r10
ram:0004a630  be 0x0004a63a
ram:0004a632  ld.bu 0x1[r25],r16
ram:0004a636  cmp r0,r16
ram:0004a638  bne 0x0004a688
ram:0004a63a  LAB_ram_0004a63a: mov r22,r6
ram:0004a63c  mov r23,r7
ram:0004a63e  mov 0x0,r8
ram:0004a640  jarl 0x0004a2be,lp
ram:0004a644  add r10,r26
ram:0004a646  zxh r26
ram:0004a648  cmp r0,r27
ram:0004a64a  be 0x0004a676
ram:0004a64c  ld.hu 0x2fe[r27],r13
ram:0004a650  mov r29,r11
ram:0004a652  zxb r11
ram:0004a654  addi -0xff,r13,r0
ram:0004a658  bc 0x0004a676
ram:0004a65a  shl 0x1,r13
ram:0004a65c  add r27,r13
ram:0004a65e  st.h r26,0x0[r13]
ram:0004a662  ld.hu 0x2fe[r27],r12
ram:0004a666  addi 0x1,r12,r16
ram:0004a66a  mov r12,r10
ram:0004a66c  add r27,r10
ram:0004a66e  st.b r11,0x1fe[r10]
ram:0004a672  st.h r16,0x2fe[r27]
ram:0004a676  LAB_ram_0004a676: add 0x1,r29
ram:0004a678  zxh r29
ram:0004a67a  LAB_ram_0004a67a: mov r29,r28
ram:0004a67c  shl 0x1,r28
ram:0004a67e  add r21,r28
ram:0004a680  ld.hu 0x0[r28],r23
ram:0004a684  cmp r0,r23
ram:0004a686  bne 0x0004a604
ram:0004a688  LAB_ram_0004a688: cmp r0,r24
ram:0004a68a  be 0x0004a692
ram:0004a68c  mov r24,r6
ram:0004a68e  jarl 0x000b73ee,lp
ram:0004a692  LAB_ram_0004a692: ld.w 0x20[sp],r23
ram:0004a696  ld.w 0x2c[sp],lp
ram:0004a69a  ld.w 0x8[sp],r29
ram:0004a69e  ld.w 0xc[sp],r28
ram:0004a6a2  ld.w 0x10[sp],r27
ram:0004a6a6  mov r26,r10
ram:0004a6a8  ld.w 0x14[sp],r26
ram:0004a6ac  ld.w 0x18[sp],r25
ram:0004a6b0  ld.w 0x1c[sp],r24
ram:0004a6b4  ld.w 0x24[sp],r22
ram:0004a6b8  ld.w 0x28[sp],r21
ram:0004a6bc  zxh r10
ram:0004a6be  addi 0x30,sp,sp
ram:0004a6c2  jmp [lp]
*/
