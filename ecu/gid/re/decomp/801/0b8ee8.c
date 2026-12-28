// FUN_ram_000b8ee8 @ ram:000b8ee8  (454 bytes)

void FUN_ram_000b8ee8(int param_1,int param_2,undefined4 param_3,byte *param_4,uint param_5,
                     uint param_6,int param_7,int param_8,byte *param_9)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  uVar5 = 8 - param_5;
  uVar4 = (int)(uint)(byte)(&DAT_ram_000f2be0)[*param_4] >> (param_5 & 0x1f);
  bVar2 = DAT_ram_01045dd8 & 3;
  if (bVar2 == 0) {
    while( true ) {
      if (param_6 < uVar5) {
        uVar5 = param_6;
      }
      param_6 = param_6 - uVar5;
      do {
        uVar3 = uVar4 & 1;
        uVar4 = uVar4 >> 1;
        *param_9 = *(byte *)(uVar3 + param_7);
        param_9 = param_9 + 1;
        bVar6 = uVar5 != 1;
        uVar5 = uVar5 - 1;
      } while (bVar6);
      if (param_6 == 0) break;
      pbVar1 = param_4 + 1;
      param_4 = param_4 + 1;
      uVar5 = 8;
      uVar4 = (uint)(byte)(&DAT_ram_000f2be0)[*pbVar1];
    }
  }
  else if (bVar2 == 1) {
    bVar2 = (**(code **)(param_8 + 0x24))();
    while( true ) {
      if (param_6 < uVar5) {
        uVar5 = param_6;
      }
      param_6 = param_6 - uVar5;
      do {
        if ((uVar4 & 1) != 0) {
          *param_9 = *param_9 ^ bVar2;
        }
        param_9 = param_9 + 1;
        uVar4 = uVar4 >> 1;
        bVar6 = uVar5 != 1;
        uVar5 = uVar5 - 1;
      } while (bVar6);
      if (param_6 == 0) break;
      pbVar1 = param_4 + 1;
      param_4 = param_4 + 1;
      uVar5 = 8;
      uVar4 = (uint)(byte)(&DAT_ram_000f2be0)[*pbVar1];
    }
  }
  else if (bVar2 == 2) {
    bVar2 = *(byte *)(param_7 + 1);
    do {
      if (param_6 < uVar5) {
        uVar5 = param_6;
      }
      param_6 = param_6 - uVar5;
      if (param_1 == 0) {
        for (; uVar4 != 0; uVar4 = uVar4 >> 1) {
          if ((uVar4 & 1) != 0) {
            *param_9 = bVar2;
          }
          param_9 = param_9 + 1;
          bVar6 = uVar5 == 1;
          uVar5 = uVar5 - 1;
          if (bVar6) goto LAB_ram_000b9012;
        }
        param_9 = param_9 + uVar5;
      }
      else {
        for (; uVar4 != 0; uVar4 = uVar4 >> 1) {
          if ((uVar4 & 1) != 0) {
            (*(code *)**(undefined4 **)(param_1 + 8))(param_1,param_2,param_3);
            *param_9 = bVar2;
          }
          param_2 = param_2 + 1;
          param_9 = param_9 + 1;
          bVar6 = uVar5 == 1;
          uVar5 = uVar5 - 1;
          if (bVar6) goto LAB_ram_000b9012;
        }
        param_9 = param_9 + uVar5;
        param_2 = param_2 + uVar5;
      }
LAB_ram_000b9012:
      if (param_6 == 0) {
        return;
      }
      pbVar1 = param_4 + 1;
      param_4 = param_4 + 1;
      uVar5 = 8;
      uVar4 = (uint)(byte)(&DAT_ram_000f2be0)[*pbVar1];
    } while( true );
  }
  return;
}


/* ---- disassembly ----
ram:000b8ee8  addi -0x2c,sp,sp
ram:000b8eec  st.w lp,0x28[sp]
ram:000b8ef0  st.w r22,0x1c[sp]
ram:000b8ef4  mov r6,r22
ram:000b8ef6  st.w r24,0x14[sp]
ram:000b8efa  mov r7,r24
ram:000b8efc  st.w r20,0x24[sp]
ram:000b8f00  mov r8,r20
ram:000b8f02  st.w r26,0xc[sp]
ram:000b8f06  ld.w 0x30[sp],r26
ram:000b8f0a  ld.w 0x34[sp],r12
ram:000b8f0e  ld.w 0x2c[sp],r10
ram:000b8f12  st.w r21,0x20[sp]
ram:000b8f16  st.w r23,0x18[sp]
ram:000b8f1a  st.w r27,0x8[sp]
ram:000b8f1e  st.w r28,0x4[sp]
ram:000b8f22  st.w r29,0x0[sp]
ram:000b8f26  st.w r25,0x10[sp]
ram:000b8f2a  mov r9,r25
ram:000b8f2c  ld.b 0x0[r25],r15
ram:000b8f30  ld.w 0x38[sp],r14
ram:000b8f34  movhi 0xf,r0,r23
ram:000b8f38  movea 0x2be0,r23,r23
ram:000b8f3c  andi 0xff,r15,r15
ram:000b8f40  add r23,r15
ram:000b8f42  ld.b 0x0[r15],r28
ram:000b8f46  ld.w 0x3c[sp],r27
ram:000b8f4a  mov 0x8,r29
ram:000b8f4c  movhi 0x104,r0,r13
ram:000b8f50  ld.b 0x5dd8[r13],r13
ram:000b8f54  sub r10,r29
ram:000b8f56  andi 0xff,r28,r28
ram:000b8f5a  sar r10,r28
ram:000b8f5e  andi 0x3,r13,r11
ram:000b8f62  cmp 0x1,r11
ram:000b8f64  bc 0x000b8f70
ram:000b8f66  be 0x000b902e
ram:000b8f68  cmp 0x2,r11
ram:000b8f6a  be 0x000b8faa
ram:000b8f6c  jr 0x000b907c
ram:000b8f70  LAB_ram_000b8f70: cmp r26,r29
ram:000b8f72  bnh 0x000b8f76
ram:000b8f74  mov r26,r29
ram:000b8f76  LAB_ram_000b8f76: sub r29,r26
ram:000b8f78  LAB_ram_000b8f78: andi 0x1,r28,r10
ram:000b8f7c  add r12,r10
ram:000b8f7e  ld.b 0x0[r10],r16
ram:000b8f82  shr 0x1,r28
ram:000b8f84  st.b r16,0x0[r27]
ram:000b8f88  add 0x1,r27
ram:000b8f8a  add -0x1,r29
ram:000b8f8c  bne 0x000b8f78
ram:000b8f8e  cmp r0,r26
ram:000b8f90  be 0x000b907c
ram:000b8f92  ld.b 0x1[r25],r14
ram:000b8f96  andi 0xff,r14,r14
ram:000b8f9a  add r23,r14
ram:000b8f9c  ld.b 0x0[r14],r28
ram:000b8fa0  add 0x1,r25
ram:000b8fa2  mov 0x8,r29
ram:000b8fa4  andi 0xff,r28,r28
ram:000b8fa8  br 0x000b8f70
ram:000b8faa  LAB_ram_000b8faa: ld.b 0x1[r12],r21
ram:000b8fae  andi 0xff,r21,r21
ram:000b8fb2  LAB_ram_000b8fb2: cmp r26,r29
ram:000b8fb4  bnh 0x000b8fb8
ram:000b8fb6  mov r26,r29
ram:000b8fb8  LAB_ram_000b8fb8: sub r29,r26
ram:000b8fba  cmp r0,r22
ram:000b8fbc  be 0x000b8ff6
ram:000b8fbe  LAB_ram_000b8fbe: cmp r0,r28
ram:000b8fc0  bne 0x000b8fc8
ram:000b8fc2  add r29,r27
ram:000b8fc4  add r29,r24
ram:000b8fc6  br 0x000b9012
ram:000b8fc8  LAB_ram_000b8fc8: andi 0x1,r28,r12
ram:000b8fcc  be 0x000b8fea
ram:000b8fce  ld.w 0x8[r22],r11
ram:000b8fd2  mov r24,r7
ram:000b8fd4  mov r22,r6
ram:000b8fd6  ld.w 0x0[r11],r11
ram:000b8fda  movhi 0xc,r0,lp
ram:000b8fde  movea -0x701a,lp,lp
ram:000b8fe2  mov r20,r8
ram:000b8fe4  jmp [r11]
ram:000b8fe6  st.b r21,0x0[r27]
ram:000b8fea  LAB_ram_000b8fea: add 0x1,r24
ram:000b8fec  add 0x1,r27
ram:000b8fee  add -0x1,r29
ram:000b8ff0  be 0x000b9012
ram:000b8ff2  shr 0x1,r28
ram:000b8ff4  br 0x000b8fbe
ram:000b8ff6  LAB_ram_000b8ff6: cmp r0,r28
ram:000b8ff8  bne 0x000b8ffe
ram:000b8ffa  add r29,r27
ram:000b8ffc  br 0x000b9012
ram:000b8ffe  LAB_ram_000b8ffe: andi 0x1,r28,r10
ram:000b9002  be 0x000b9008
ram:000b9004  st.b r21,0x0[r27]
ram:000b9008  LAB_ram_000b9008: add 0x1,r27
ram:000b900a  add -0x1,r29
ram:000b900c  be 0x000b9012
ram:000b900e  shr 0x1,r28
ram:000b9010  br 0x000b8ff6
ram:000b9012  LAB_ram_000b9012: cmp r0,r26
ram:000b9014  be 0x000b907c
ram:000b9016  ld.b 0x1[r25],r16
ram:000b901a  andi 0xff,r16,r16
ram:000b901e  add r23,r16
ram:000b9020  ld.b 0x0[r16],r28
ram:000b9024  add 0x1,r25
ram:000b9026  mov 0x8,r29
ram:000b9028  andi 0xff,r28,r28
ram:000b902c  br 0x000b8fb2
ram:000b902e  LAB_ram_000b902e: ld.w 0x24[r14],r24
ram:000b9032  movhi 0xc,r0,lp
ram:000b9036  movea -0x6fc4,lp,lp
ram:000b903a  jmp [r24]
ram:000b903c  andi 0xff,r10,r11
ram:000b9040  LAB_ram_000b9040: cmp r26,r29
ram:000b9042  bnh 0x000b9046
ram:000b9044  mov r26,r29
ram:000b9046  LAB_ram_000b9046: sub r29,r26
ram:000b9048  LAB_ram_000b9048: andi 0x1,r28,r15
ram:000b904c  be 0x000b9058
ram:000b904e  ld.b 0x0[r27],r12
ram:000b9052  xor r11,r12
ram:000b9054  st.b r12,0x0[r27]
ram:000b9058  LAB_ram_000b9058: add 0x1,r27
ram:000b905a  shr 0x1,r28
ram:000b905c  add -0x1,r29
ram:000b905e  bne 0x000b9048
ram:000b9060  cmp r0,r26
ram:000b9062  be 0x000b907c
ram:000b9064  ld.b 0x1[r25],r10
ram:000b9068  andi 0xff,r10,r10
ram:000b906c  add r23,r10
ram:000b906e  ld.b 0x0[r10],r28
ram:000b9072  add 0x1,r25
ram:000b9074  mov 0x8,r29
ram:000b9076  andi 0xff,r28,r28
ram:000b907a  br 0x000b9040
ram:000b907c  LAB_ram_000b907c: ld.w 0x24[sp],r20
ram:000b9080  ld.w 0x20[sp],r21
ram:000b9084  ld.w 0x1c[sp],r22
ram:000b9088  ld.w 0x18[sp],r23
ram:000b908c  ld.w 0x14[sp],r24
ram:000b9090  ld.w 0x10[sp],r25
ram:000b9094  ld.w 0xc[sp],r26
ram:000b9098  ld.w 0x8[sp],r27
ram:000b909c  ld.w 0x4[sp],r28
ram:000b90a0  ld.w 0x0[sp],r29
ram:000b90a4  ld.w 0x28[sp],lp
ram:000b90a8  addi 0x2c,sp,sp
ram:000b90ac  jmp [lp]
*/
