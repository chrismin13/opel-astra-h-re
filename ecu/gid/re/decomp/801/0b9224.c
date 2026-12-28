// FUN_ram_000b9224 @ ram:000b9224  (554 bytes)

void FUN_ram_000b9224(int param_1,int param_2,undefined4 param_3,char *param_4,uint param_5,
                     uint param_6,int param_7,byte *param_8)

{
  byte *pbVar1;
  uint uVar2;
  int iVar3;
  byte bVar4;
  uint uVar5;
  uint uVar6;
  bool bVar7;
  
  uVar2 = 2 - param_5 & 0xff;
  uVar5 = (int)*param_4 << ((param_5 & 7) << 2);
  uVar6 = uVar5 & 0xff;
  bVar4 = DAT_ram_01045dd8 & 3;
  if (bVar4 == 0) {
    if (param_5 != 0) {
      *param_8 = *(byte *)(((int)uVar6 >> 4) + param_7);
      pbVar1 = (byte *)(param_4 + 1);
      param_8 = param_8 + 1;
      param_4 = param_4 + 1;
      param_6 = param_6 - 1;
      uVar6 = (uint)*pbVar1;
    }
    if (1 < (int)param_6) {
      iVar3 = (int)param_6 >> 1;
      param_6 = param_6 & 1;
      do {
        *param_8 = *(byte *)(((int)uVar6 >> 4) + param_7);
        param_8[1] = *(byte *)((uVar6 & 0xf) + param_7);
        pbVar1 = (byte *)(param_4 + 1);
        param_8 = param_8 + 2;
        param_4 = param_4 + 1;
        uVar6 = (uint)*pbVar1;
        bVar7 = iVar3 != 1;
        iVar3 = iVar3 + -1;
      } while (bVar7);
    }
    if (param_6 != 0) {
      *param_8 = *(byte *)(((int)uVar6 >> 4) + param_7);
    }
  }
  else if (bVar4 == 1) {
    while( true ) {
      if ((int)param_6 < (int)uVar2) {
        uVar2 = param_6 & 0xff;
      }
      param_6 = param_6 - uVar2;
      do {
        if ((uVar6 & 0xc0) != 0) {
          *param_8 = *param_8 ^ 0xff;
        }
        param_8 = param_8 + 1;
        uVar6 = (uVar6 & 0xf) << 4;
        uVar2 = uVar2 - 1 & 0xff;
      } while (uVar2 != 0);
      if (param_6 == 0) break;
      uVar2 = 2;
      uVar6 = (uint)(byte)param_4[1];
      param_4 = param_4 + 1;
    }
  }
  else if (bVar4 == 2) {
    if (param_5 == 0) goto LAB_ram_000b93b2;
    if (((uVar5 & 0xf0) != 0) && (*param_8 = *(byte *)(((int)uVar6 >> 4) + param_7), param_1 != 0))
    {
      (*(code *)**(undefined4 **)(param_1 + 8))(param_1,param_2,param_3);
    }
    param_8 = param_8 + 1;
    param_2 = param_2 + 1;
    param_6 = param_6 - 1;
    while( true ) {
      pbVar1 = (byte *)(param_4 + 1);
      param_4 = param_4 + 1;
      uVar6 = (uint)*pbVar1;
LAB_ram_000b93b2:
      if ((int)param_6 < 2) break;
      if (((uVar6 & 0xf0) != 0) && (*param_8 = *(byte *)(((int)uVar6 >> 4) + param_7), param_1 != 0)
         ) {
        (*(code *)**(undefined4 **)(param_1 + 8))(param_1,param_2,param_3);
      }
      if (((uVar6 & 0xf) != 0) && (param_8[1] = *(byte *)((uVar6 & 0xf) + param_7), param_1 != 0)) {
        (*(code *)**(undefined4 **)(param_1 + 8))(param_1,param_2 + 1,param_3);
      }
      param_8 = param_8 + 2;
      param_2 = param_2 + 2;
      param_6 = param_6 - 2;
    }
    if (((param_6 != 0) && (uVar6 >> 4 != 0)) &&
       (*param_8 = *(byte *)((uVar6 >> 4) + param_7), param_1 != 0)) {
      (*(code *)**(undefined4 **)(param_1 + 8))(param_1,param_2,param_3);
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b9224  addi -0x24,sp,sp
ram:000b9228  st.w lp,0x20[sp]
ram:000b922c  st.w r25,0x10[sp]
ram:000b9230  mov r6,r25
ram:000b9232  st.w r24,0x14[sp]
ram:000b9236  mov r7,r24
ram:000b9238  st.w r22,0x1c[sp]
ram:000b923c  mov r8,r22
ram:000b923e  st.w r27,0x8[sp]
ram:000b9242  ld.w 0x28[sp],r27
ram:000b9246  ld.w 0x24[sp],r10
ram:000b924a  st.w r23,0x18[sp]
ram:000b924e  ld.w 0x2c[sp],r23
ram:000b9252  st.w r28,0x4[sp]
ram:000b9256  ld.w 0x30[sp],r28
ram:000b925a  mov 0x2,r16
ram:000b925c  sub r10,r16
ram:000b925e  st.w r26,0xc[sp]
ram:000b9262  mov r9,r26
ram:000b9264  st.w r29,0x0[sp]
ram:000b9268  ld.b 0x0[r26],r15
ram:000b926c  andi 0xff,r16,r9
ram:000b9270  mov r10,r14
ram:000b9272  movhi 0x104,r0,r13
ram:000b9276  ld.b 0x5dd8[r13],r13
ram:000b927a  shl 0x2,r14
ram:000b927c  shl r14,r15
ram:000b9280  andi 0xff,r15,r29
ram:000b9284  andi 0x3,r13,r11
ram:000b9288  cmp 0x1,r11
ram:000b928a  bc 0x000b929a
ram:000b928c  bne 0x000b9292
ram:000b928e  jr 0x000b93e6
ram:000b9292  LAB_ram_000b9292: cmp 0x2,r11
ram:000b9294  be 0x000b9308
ram:000b9296  jr 0x000b9424
ram:000b929a  LAB_ram_000b929a: cmp r0,r10
ram:000b929c  be 0x000b92b8
ram:000b929e  sar 0x4,r29
ram:000b92a0  add r23,r29
ram:000b92a2  ld.b 0x0[r29],r15
ram:000b92a6  st.b r15,0x0[r28]
ram:000b92aa  ld.b 0x1[r26],r29
ram:000b92ae  add 0x1,r28
ram:000b92b0  add 0x1,r26
ram:000b92b2  add -0x1,r27
ram:000b92b4  andi 0xff,r29,r29
ram:000b92b8  LAB_ram_000b92b8: cmp 0x2,r27
ram:000b92ba  blt 0x000b92f0
ram:000b92bc  mov r27,r10
ram:000b92be  sar 0x1,r10
ram:000b92c0  andi 0x1,r27,r27
ram:000b92c4  LAB_ram_000b92c4: mov r29,r14
ram:000b92c6  sar 0x4,r14
ram:000b92c8  add r23,r14
ram:000b92ca  ld.b 0x0[r14],r11
ram:000b92ce  andi 0xf,r29,r16
ram:000b92d2  add r23,r16
ram:000b92d4  st.b r11,0x0[r28]
ram:000b92d8  ld.b 0x0[r16],r14
ram:000b92dc  st.b r14,0x1[r28]
ram:000b92e0  ld.b 0x1[r26],r29
ram:000b92e4  add 0x2,r28
ram:000b92e6  add 0x1,r26
ram:000b92e8  andi 0xff,r29,r29
ram:000b92ec  add -0x1,r10
ram:000b92ee  bne 0x000b92c4
ram:000b92f0  LAB_ram_000b92f0: cmp r0,r27
ram:000b92f2  bne 0x000b92f8
ram:000b92f4  jr 0x000b9424
ram:000b92f8  LAB_ram_000b92f8: sar 0x4,r29
ram:000b92fa  add r23,r29
ram:000b92fc  ld.b 0x0[r29],r10
ram:000b9300  st.b r10,0x0[r28]
ram:000b9304  jr 0x000b9424
ram:000b9308  LAB_ram_000b9308: cmp r0,r10
ram:000b930a  be 0x000b93b2
ram:000b930c  andi 0xf0,r29,r13
ram:000b9310  be 0x000b933a
ram:000b9312  sar 0x4,r29
ram:000b9314  add r23,r29
ram:000b9316  ld.b 0x0[r29],r16
ram:000b931a  cmp r0,r25
ram:000b931c  st.b r16,0x0[r28]
ram:000b9320  be 0x000b933a
ram:000b9322  ld.w 0x8[r25],r15
ram:000b9326  mov r24,r7
ram:000b9328  mov r25,r6
ram:000b932a  ld.w 0x0[r15],r15
ram:000b932e  movhi 0xc,r0,lp
ram:000b9332  movea -0x6cc6,lp,lp
ram:000b9336  mov r22,r8
ram:000b9338  jmp [r15]
ram:000b933a  LAB_ram_000b933a: add 0x1,r28
ram:000b933c  add 0x1,r24
ram:000b933e  add -0x1,r27
ram:000b9340  br 0x000b93a8
ram:000b9342  LAB_ram_000b9342: andi 0xf0,r29,r10
ram:000b9346  be 0x000b9372
ram:000b9348  mov r29,r16
ram:000b934a  sar 0x4,r16
ram:000b934c  add r23,r16
ram:000b934e  ld.b 0x0[r16],r13
ram:000b9352  cmp r0,r25
ram:000b9354  st.b r13,0x0[r28]
ram:000b9358  be 0x000b9372
ram:000b935a  ld.w 0x8[r25],r12
ram:000b935e  mov r24,r7
ram:000b9360  mov r25,r6
ram:000b9362  ld.w 0x0[r12],r12
ram:000b9366  movhi 0xc,r0,lp
ram:000b936a  movea -0x6c8e,lp,lp
ram:000b936e  mov r22,r8
ram:000b9370  jmp [r12]
ram:000b9372  LAB_ram_000b9372: andi 0xf,r29,r29
ram:000b9376  be 0x000b93a2
ram:000b9378  add r23,r29
ram:000b937a  ld.b 0x0[r29],r17
ram:000b937e  cmp r0,r25
ram:000b9380  st.b r17,0x1[r28]
ram:000b9384  be 0x000b93a2
ram:000b9386  ld.w 0x8[r25],r15
ram:000b938a  mov r25,r6
ram:000b938c  addi 0x1,r24,r16
ram:000b9390  mov r16,r7
ram:000b9392  ld.w 0x0[r15],r15
ram:000b9396  mov r22,r8
ram:000b9398  movhi 0xc,r0,lp
ram:000b939c  movea -0x6c5e,lp,lp
ram:000b93a0  jmp [r15]
ram:000b93a2  LAB_ram_000b93a2: add 0x2,r28
ram:000b93a4  add 0x2,r24
ram:000b93a6  add -0x2,r27
ram:000b93a8  LAB_ram_000b93a8: ld.b 0x1[r26],r29
ram:000b93ac  add 0x1,r26
ram:000b93ae  andi 0xff,r29,r29
ram:000b93b2  LAB_ram_000b93b2: cmp 0x2,r27
ram:000b93b4  bge 0x000b9342
ram:000b93b6  cmp r0,r27
ram:000b93b8  be 0x000b9424
ram:000b93ba  shr 0x4,r29
ram:000b93bc  be 0x000b9424
ram:000b93be  add r23,r29
ram:000b93c0  ld.b 0x0[r29],r12
ram:000b93c4  cmp r0,r25
ram:000b93c6  st.b r12,0x0[r28]
ram:000b93ca  be 0x000b9424
ram:000b93cc  ld.w 0x8[r25],r11
ram:000b93d0  mov r24,r7
ram:000b93d2  mov r25,r6
ram:000b93d4  ld.w 0x0[r11],r11
ram:000b93d8  movhi 0xc,r0,lp
ram:000b93dc  movea -0x6c1c,lp,lp
ram:000b93e0  mov r22,r8
ram:000b93e2  jmp [r11]
ram:000b93e4  br 0x000b9424
ram:000b93e6  LAB_ram_000b93e6: cmp r27,r9
ram:000b93e8  ble 0x000b93ee
ram:000b93ea  andi 0xff,r27,r9
ram:000b93ee  LAB_ram_000b93ee: sub r9,r27
ram:000b93f0  LAB_ram_000b93f0: andi 0xc0,r29,r12
ram:000b93f4  be 0x000b9402
ram:000b93f6  ld.b 0x0[r28],r10
ram:000b93fa  xori 0xff,r10,r10
ram:000b93fe  st.b r10,0x0[r28]
ram:000b9402  LAB_ram_000b9402: add 0x1,r28
ram:000b9404  shl 0x4,r29
ram:000b9406  andi 0xff,r29,r29
ram:000b940a  add -0x1,r9
ram:000b940c  andi 0xff,r9,r9
ram:000b9410  bne 0x000b93f0
ram:000b9412  cmp r0,r27
ram:000b9414  be 0x000b9424
ram:000b9416  ld.b 0x1[r26],r29
ram:000b941a  mov 0x2,r9
ram:000b941c  andi 0xff,r29,r29
ram:000b9420  add 0x1,r26
ram:000b9422  br 0x000b93e6
ram:000b9424  LAB_ram_000b9424: ld.w 0x1c[sp],r22
ram:000b9428  ld.w 0x18[sp],r23
ram:000b942c  ld.w 0x14[sp],r24
ram:000b9430  ld.w 0x10[sp],r25
ram:000b9434  ld.w 0xc[sp],r26
ram:000b9438  ld.w 0x8[sp],r27
ram:000b943c  ld.w 0x4[sp],r28
ram:000b9440  ld.w 0x0[sp],r29
ram:000b9444  ld.w 0x20[sp],lp
ram:000b9448  addi 0x24,sp,sp
ram:000b944c  jmp [lp]
*/
