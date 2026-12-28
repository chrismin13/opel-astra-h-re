// FUN_ram_000b90ae @ ram:000b90ae  (374 bytes)

void FUN_ram_000b90ae(int param_1,int param_2,undefined4 param_3,char *param_4,uint param_5,
                     uint param_6,int param_7,byte *param_8)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 4 - param_5 & 0xff;
  uVar3 = (int)*param_4 << ((param_5 & 0xf) << 1) & 0xff;
  bVar1 = DAT_ram_01045dd8 & 3;
  if (bVar1 == 0) {
    while( true ) {
      if ((int)param_6 < (int)uVar4) {
        uVar4 = param_6 & 0xff;
      }
      param_6 = param_6 - uVar4;
      do {
        iVar2 = (int)uVar3 >> 6;
        uVar3 = (uVar3 & 0x3f) << 2;
        *param_8 = *(byte *)(iVar2 + param_7);
        param_8 = param_8 + 1;
        uVar4 = uVar4 - 1 & 0xff;
      } while (uVar4 != 0);
      if (param_6 == 0) break;
      uVar4 = 4;
      uVar3 = (uint)(byte)param_4[1];
      param_4 = param_4 + 1;
    }
  }
  else if (bVar1 == 1) {
    while( true ) {
      if ((int)param_6 < (int)uVar4) {
        uVar4 = param_6 & 0xff;
      }
      param_6 = param_6 - uVar4;
      do {
        if ((uVar3 & 0xc0) != 0) {
          *param_8 = *param_8 ^ 0xff;
        }
        param_8 = param_8 + 1;
        uVar3 = (uVar3 & 0x3f) << 2;
        uVar4 = uVar4 - 1 & 0xff;
      } while (uVar4 != 0);
      if (param_6 == 0) break;
      uVar4 = 4;
      uVar3 = (uint)(byte)param_4[1];
      param_4 = param_4 + 1;
    }
  }
  else if (bVar1 == 2) {
    while( true ) {
      if ((int)param_6 < (int)uVar4) {
        uVar4 = param_6 & 0xff;
      }
      param_6 = param_6 - uVar4;
      do {
        if (((uVar3 & 0xc0) != 0) &&
           (*param_8 = *(byte *)(((int)uVar3 >> 6) + param_7), param_1 != 0)) {
          (*(code *)**(undefined4 **)(param_1 + 8))(param_1,param_2,param_3);
        }
        param_8 = param_8 + 1;
        param_2 = param_2 + 1;
        uVar3 = (uVar3 & 0x3f) << 2;
        uVar4 = uVar4 - 1 & 0xff;
      } while (uVar4 != 0);
      if (param_6 == 0) break;
      uVar4 = 4;
      uVar3 = (uint)(byte)param_4[1];
      param_4 = param_4 + 1;
    }
  }
  return;
}


/* ---- disassembly ----
ram:000b90ae  addi -0x28,sp,sp
ram:000b90b2  st.w lp,0x24[sp]
ram:000b90b6  st.w r24,0x14[sp]
ram:000b90ba  mov r6,r24
ram:000b90bc  st.w r23,0x18[sp]
ram:000b90c0  mov r7,r23
ram:000b90c2  st.w r21,0x20[sp]
ram:000b90c6  mov r8,r21
ram:000b90c8  st.w r27,0x8[sp]
ram:000b90cc  ld.w 0x2c[sp],r27
ram:000b90d0  ld.w 0x28[sp],r10
ram:000b90d4  st.w r22,0x1c[sp]
ram:000b90d8  ld.w 0x30[sp],r22
ram:000b90dc  st.w r25,0x10[sp]
ram:000b90e0  ld.w 0x34[sp],r25
ram:000b90e4  mov 0x4,r16
ram:000b90e6  st.w r26,0xc[sp]
ram:000b90ea  mov r9,r26
ram:000b90ec  st.w r28,0x4[sp]
ram:000b90f0  st.w r29,0x0[sp]
ram:000b90f4  ld.b 0x0[r26],r15
ram:000b90f8  sub r10,r16
ram:000b90fa  andi 0xff,r16,r29
ram:000b90fe  movhi 0x104,r0,r13
ram:000b9102  ld.b 0x5dd8[r13],r13
ram:000b9106  shl 0x1,r10
ram:000b9108  shl r10,r15
ram:000b910c  andi 0xff,r15,r28
ram:000b9110  andi 0x3,r13,r11
ram:000b9114  cmp 0x1,r11
ram:000b9116  bc 0x000b9120
ram:000b9118  be 0x000b91b8
ram:000b911a  cmp 0x2,r11
ram:000b911c  be 0x000b915a
ram:000b911e  br 0x000b91f6
ram:000b9120  LAB_ram_000b9120: cmp r27,r29
ram:000b9122  ble 0x000b9128
ram:000b9124  andi 0xff,r27,r29
ram:000b9128  LAB_ram_000b9128: sub r29,r27
ram:000b912a  LAB_ram_000b912a: mov r28,r16
ram:000b912c  sar 0x6,r16
ram:000b912e  add r22,r16
ram:000b9130  ld.b 0x0[r16],r13
ram:000b9134  shl 0x2,r28
ram:000b9136  andi 0xff,r28,r28
ram:000b913a  add -0x1,r29
ram:000b913c  st.b r13,0x0[r25]
ram:000b9140  add 0x1,r25
ram:000b9142  andi 0xff,r29,r29
ram:000b9146  bne 0x000b912a
ram:000b9148  cmp r0,r27
ram:000b914a  be 0x000b91f6
ram:000b914c  ld.b 0x1[r26],r28
ram:000b9150  mov 0x4,r29
ram:000b9152  andi 0xff,r28,r28
ram:000b9156  add 0x1,r26
ram:000b9158  br 0x000b9120
ram:000b915a  LAB_ram_000b915a: cmp r27,r29
ram:000b915c  ble 0x000b9162
ram:000b915e  andi 0xff,r27,r29
ram:000b9162  LAB_ram_000b9162: sub r29,r27
ram:000b9164  LAB_ram_000b9164: andi 0xc0,r28,r13
ram:000b9168  be 0x000b9194
ram:000b916a  mov r28,r11
ram:000b916c  sar 0x6,r11
ram:000b916e  add r22,r11
ram:000b9170  ld.b 0x0[r11],r16
ram:000b9174  cmp r0,r24
ram:000b9176  st.b r16,0x0[r25]
ram:000b917a  be 0x000b9194
ram:000b917c  ld.w 0x8[r24],r15
ram:000b9180  mov r23,r7
ram:000b9182  mov r24,r6
ram:000b9184  ld.w 0x0[r15],r15
ram:000b9188  movhi 0xc,r0,lp
ram:000b918c  movea -0x6e6c,lp,lp
ram:000b9190  mov r21,r8
ram:000b9192  jmp [r15]
ram:000b9194  LAB_ram_000b9194: add 0x1,r25
ram:000b9196  add 0x1,r23
ram:000b9198  shl 0x2,r28
ram:000b919a  andi 0xff,r28,r28
ram:000b919e  add -0x1,r29
ram:000b91a0  andi 0xff,r29,r29
ram:000b91a4  bne 0x000b9164
ram:000b91a6  cmp r0,r27
ram:000b91a8  be 0x000b91f6
ram:000b91aa  ld.b 0x1[r26],r28
ram:000b91ae  mov 0x4,r29
ram:000b91b0  andi 0xff,r28,r28
ram:000b91b4  add 0x1,r26
ram:000b91b6  br 0x000b915a
ram:000b91b8  LAB_ram_000b91b8: cmp r27,r29
ram:000b91ba  ble 0x000b91c0
ram:000b91bc  andi 0xff,r27,r29
ram:000b91c0  LAB_ram_000b91c0: sub r29,r27
ram:000b91c2  LAB_ram_000b91c2: andi 0xc0,r28,r15
ram:000b91c6  be 0x000b91d4
ram:000b91c8  ld.b 0x0[r25],r13
ram:000b91cc  xori 0xff,r13,r13
ram:000b91d0  st.b r13,0x0[r25]
ram:000b91d4  LAB_ram_000b91d4: add 0x1,r25
ram:000b91d6  shl 0x2,r28
ram:000b91d8  andi 0xff,r28,r28
ram:000b91dc  add -0x1,r29
ram:000b91de  andi 0xff,r29,r29
ram:000b91e2  bne 0x000b91c2
ram:000b91e4  cmp r0,r27
ram:000b91e6  be 0x000b91f6
ram:000b91e8  ld.b 0x1[r26],r28
ram:000b91ec  mov 0x4,r29
ram:000b91ee  andi 0xff,r28,r28
ram:000b91f2  add 0x1,r26
ram:000b91f4  br 0x000b91b8
ram:000b91f6  LAB_ram_000b91f6: ld.w 0x20[sp],r21
ram:000b91fa  ld.w 0x1c[sp],r22
ram:000b91fe  ld.w 0x18[sp],r23
ram:000b9202  ld.w 0x14[sp],r24
ram:000b9206  ld.w 0x10[sp],r25
ram:000b920a  ld.w 0xc[sp],r26
ram:000b920e  ld.w 0x8[sp],r27
ram:000b9212  ld.w 0x4[sp],r28
ram:000b9216  ld.w 0x0[sp],r29
ram:000b921a  ld.w 0x24[sp],lp
ram:000b921e  addi 0x28,sp,sp
ram:000b9222  jmp [lp]
*/
