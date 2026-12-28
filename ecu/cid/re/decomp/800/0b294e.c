// memdev_DrawBitLine_1 @ ram:000b294e  (454 bytes)

/* 1-bit line */

void memdev_DrawBitLine_1
               (int param_1,int param_2,undefined4 param_3,byte *param_4,uint param_5,uint param_6,
               int param_7,int param_8,byte *param_9)

{
  byte *pbVar1;
  byte bVar2;
  uint uVar3;
  uint uVar4;
  uint uVar5;
  bool bVar6;
  
  uVar5 = 8 - param_5;
  uVar4 = (int)(uint)(byte)(&DAT_ram_00121120)[*param_4] >> (param_5 & 0x1f);
  bVar2 = g_lcd_draw_mode & 3;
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
      uVar4 = (uint)(byte)(&DAT_ram_00121120)[*pbVar1];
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
      uVar4 = (uint)(byte)(&DAT_ram_00121120)[*pbVar1];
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
          if (bVar6) goto LAB_ram_000b2a78;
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
          if (bVar6) goto LAB_ram_000b2a78;
        }
        param_9 = param_9 + uVar5;
        param_2 = param_2 + uVar5;
      }
LAB_ram_000b2a78:
      if (param_6 == 0) {
        return;
      }
      pbVar1 = param_4 + 1;
      param_4 = param_4 + 1;
      uVar5 = 8;
      uVar4 = (uint)(byte)(&DAT_ram_00121120)[*pbVar1];
    } while( true );
  }
  return;
}


/* ---- disassembly ----
ram:000b294e  addi -0x2c,sp,sp
ram:000b2952  st.w lp,0x28[sp]
ram:000b2956  st.w r22,0x1c[sp]
ram:000b295a  mov r6,r22
ram:000b295c  st.w r24,0x14[sp]
ram:000b2960  mov r7,r24
ram:000b2962  st.w r20,0x24[sp]
ram:000b2966  mov r8,r20
ram:000b2968  st.w r26,0xc[sp]
ram:000b296c  ld.w 0x30[sp],r26
ram:000b2970  ld.w 0x34[sp],r12
ram:000b2974  ld.w 0x2c[sp],r10
ram:000b2978  st.w r21,0x20[sp]
ram:000b297c  st.w r23,0x18[sp]
ram:000b2980  st.w r27,0x8[sp]
ram:000b2984  st.w r28,0x4[sp]
ram:000b2988  st.w r29,0x0[sp]
ram:000b298c  st.w r25,0x10[sp]
ram:000b2990  mov r9,r25
ram:000b2992  ld.b 0x0[r25],r15
ram:000b2996  ld.w 0x38[sp],r14
ram:000b299a  movhi 0x12,r0,r23
ram:000b299e  movea 0x1120,r23,r23
ram:000b29a2  andi 0xff,r15,r15
ram:000b29a6  add r23,r15
ram:000b29a8  ld.b 0x0[r15],r28
ram:000b29ac  ld.w 0x3c[sp],r27
ram:000b29b0  mov 0x8,r29
ram:000b29b2  movhi 0x10d,r0,r13
ram:000b29b6  ld.b 0x46c0[r13],r13
ram:000b29ba  sub r10,r29
ram:000b29bc  andi 0xff,r28,r28
ram:000b29c0  sar r10,r28
ram:000b29c4  andi 0x3,r13,r11
ram:000b29c8  cmp 0x1,r11
ram:000b29ca  bc 0x000b29d6
ram:000b29cc  be 0x000b2a94
ram:000b29ce  cmp 0x2,r11
ram:000b29d0  be 0x000b2a10
ram:000b29d2  jr 0x000b2ae2
ram:000b29d6  LAB_ram_000b29d6: cmp r26,r29
ram:000b29d8  bnh 0x000b29dc
ram:000b29da  mov r26,r29
ram:000b29dc  LAB_ram_000b29dc: sub r29,r26
ram:000b29de  LAB_ram_000b29de: andi 0x1,r28,r10
ram:000b29e2  add r12,r10
ram:000b29e4  ld.b 0x0[r10],r16
ram:000b29e8  shr 0x1,r28
ram:000b29ea  st.b r16,0x0[r27]
ram:000b29ee  add 0x1,r27
ram:000b29f0  add -0x1,r29
ram:000b29f2  bne 0x000b29de
ram:000b29f4  cmp r0,r26
ram:000b29f6  be 0x000b2ae2
ram:000b29f8  ld.b 0x1[r25],r14
ram:000b29fc  andi 0xff,r14,r14
ram:000b2a00  add r23,r14
ram:000b2a02  ld.b 0x0[r14],r28
ram:000b2a06  add 0x1,r25
ram:000b2a08  mov 0x8,r29
ram:000b2a0a  andi 0xff,r28,r28
ram:000b2a0e  br 0x000b29d6
ram:000b2a10  LAB_ram_000b2a10: ld.b 0x1[r12],r21
ram:000b2a14  andi 0xff,r21,r21
ram:000b2a18  LAB_ram_000b2a18: cmp r26,r29
ram:000b2a1a  bnh 0x000b2a1e
ram:000b2a1c  mov r26,r29
ram:000b2a1e  LAB_ram_000b2a1e: sub r29,r26
ram:000b2a20  cmp r0,r22
ram:000b2a22  be 0x000b2a5c
ram:000b2a24  LAB_ram_000b2a24: cmp r0,r28
ram:000b2a26  bne 0x000b2a2e
ram:000b2a28  add r29,r27
ram:000b2a2a  add r29,r24
ram:000b2a2c  br 0x000b2a78
ram:000b2a2e  LAB_ram_000b2a2e: andi 0x1,r28,r12
ram:000b2a32  be 0x000b2a50
ram:000b2a34  ld.w 0x8[r22],r11
ram:000b2a38  mov r24,r7
ram:000b2a3a  mov r22,r6
ram:000b2a3c  ld.w 0x0[r11],r11
ram:000b2a40  movhi 0xb,r0,lp
ram:000b2a44  movea 0x2a4c,lp,lp
ram:000b2a48  mov r20,r8
ram:000b2a4a  jmp [r11]
ram:000b2a4c  st.b r21,0x0[r27]
ram:000b2a50  LAB_ram_000b2a50: add 0x1,r24
ram:000b2a52  add 0x1,r27
ram:000b2a54  add -0x1,r29
ram:000b2a56  be 0x000b2a78
ram:000b2a58  shr 0x1,r28
ram:000b2a5a  br 0x000b2a24
ram:000b2a5c  LAB_ram_000b2a5c: cmp r0,r28
ram:000b2a5e  bne 0x000b2a64
ram:000b2a60  add r29,r27
ram:000b2a62  br 0x000b2a78
ram:000b2a64  LAB_ram_000b2a64: andi 0x1,r28,r10
ram:000b2a68  be 0x000b2a6e
ram:000b2a6a  st.b r21,0x0[r27]
ram:000b2a6e  LAB_ram_000b2a6e: add 0x1,r27
ram:000b2a70  add -0x1,r29
ram:000b2a72  be 0x000b2a78
ram:000b2a74  shr 0x1,r28
ram:000b2a76  br 0x000b2a5c
ram:000b2a78  LAB_ram_000b2a78: cmp r0,r26
ram:000b2a7a  be 0x000b2ae2
ram:000b2a7c  ld.b 0x1[r25],r16
ram:000b2a80  andi 0xff,r16,r16
ram:000b2a84  add r23,r16
ram:000b2a86  ld.b 0x0[r16],r28
ram:000b2a8a  add 0x1,r25
ram:000b2a8c  mov 0x8,r29
ram:000b2a8e  andi 0xff,r28,r28
ram:000b2a92  br 0x000b2a18
ram:000b2a94  LAB_ram_000b2a94: ld.w 0x24[r14],r24
ram:000b2a98  movhi 0xb,r0,lp
ram:000b2a9c  movea 0x2aa2,lp,lp
ram:000b2aa0  jmp [r24]
ram:000b2aa2  andi 0xff,r10,r11
ram:000b2aa6  LAB_ram_000b2aa6: cmp r26,r29
ram:000b2aa8  bnh 0x000b2aac
ram:000b2aaa  mov r26,r29
ram:000b2aac  LAB_ram_000b2aac: sub r29,r26
ram:000b2aae  LAB_ram_000b2aae: andi 0x1,r28,r15
ram:000b2ab2  be 0x000b2abe
ram:000b2ab4  ld.b 0x0[r27],r12
ram:000b2ab8  xor r11,r12
ram:000b2aba  st.b r12,0x0[r27]
ram:000b2abe  LAB_ram_000b2abe: add 0x1,r27
ram:000b2ac0  shr 0x1,r28
ram:000b2ac2  add -0x1,r29
ram:000b2ac4  bne 0x000b2aae
ram:000b2ac6  cmp r0,r26
ram:000b2ac8  be 0x000b2ae2
ram:000b2aca  ld.b 0x1[r25],r10
ram:000b2ace  andi 0xff,r10,r10
ram:000b2ad2  add r23,r10
ram:000b2ad4  ld.b 0x0[r10],r28
ram:000b2ad8  add 0x1,r25
ram:000b2ada  mov 0x8,r29
ram:000b2adc  andi 0xff,r28,r28
ram:000b2ae0  br 0x000b2aa6
ram:000b2ae2  LAB_ram_000b2ae2: ld.w 0x24[sp],r20
ram:000b2ae6  ld.w 0x20[sp],r21
ram:000b2aea  ld.w 0x1c[sp],r22
ram:000b2aee  ld.w 0x18[sp],r23
ram:000b2af2  ld.w 0x14[sp],r24
ram:000b2af6  ld.w 0x10[sp],r25
ram:000b2afa  ld.w 0xc[sp],r26
ram:000b2afe  ld.w 0x8[sp],r27
ram:000b2b02  ld.w 0x4[sp],r28
ram:000b2b06  ld.w 0x0[sp],r29
ram:000b2b0a  ld.w 0x28[sp],lp
ram:000b2b0e  addi 0x2c,sp,sp
ram:000b2b12  jmp [lp]
*/
