// memdev_DrawBitLine_2 @ ram:000b39c4  (374 bytes)

/* 2-bit line */

void memdev_DrawBitLine_2
               (int param_1,int param_2,undefined4 param_3,char *param_4,uint param_5,uint param_6,
               int param_7,byte *param_8)

{
  byte bVar1;
  int iVar2;
  uint uVar3;
  uint uVar4;
  
  uVar4 = 4 - param_5 & 0xff;
  uVar3 = (int)*param_4 << ((param_5 & 0xf) << 1) & 0xff;
  bVar1 = g_lcd_draw_mode & 3;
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
ram:000b39c4  addi -0x28,sp,sp
ram:000b39c8  st.w lp,0x24[sp]
ram:000b39cc  st.w r24,0x14[sp]
ram:000b39d0  mov r6,r24
ram:000b39d2  st.w r23,0x18[sp]
ram:000b39d6  mov r7,r23
ram:000b39d8  st.w r21,0x20[sp]
ram:000b39dc  mov r8,r21
ram:000b39de  st.w r27,0x8[sp]
ram:000b39e2  ld.w 0x2c[sp],r27
ram:000b39e6  ld.w 0x28[sp],r10
ram:000b39ea  st.w r22,0x1c[sp]
ram:000b39ee  ld.w 0x30[sp],r22
ram:000b39f2  st.w r25,0x10[sp]
ram:000b39f6  ld.w 0x34[sp],r25
ram:000b39fa  mov 0x4,r16
ram:000b39fc  st.w r26,0xc[sp]
ram:000b3a00  mov r9,r26
ram:000b3a02  st.w r28,0x4[sp]
ram:000b3a06  st.w r29,0x0[sp]
ram:000b3a0a  ld.b 0x0[r26],r15
ram:000b3a0e  sub r10,r16
ram:000b3a10  andi 0xff,r16,r29
ram:000b3a14  movhi 0x10d,r0,r13
ram:000b3a18  ld.b 0x4fe8[r13],r13
ram:000b3a1c  shl 0x1,r10
ram:000b3a1e  shl r10,r15
ram:000b3a22  andi 0xff,r15,r28
ram:000b3a26  andi 0x3,r13,r11
ram:000b3a2a  cmp 0x1,r11
ram:000b3a2c  bc 0x000b3a36
ram:000b3a2e  be 0x000b3ace
ram:000b3a30  cmp 0x2,r11
ram:000b3a32  be 0x000b3a70
ram:000b3a34  br 0x000b3b0c
ram:000b3a36  LAB_ram_000b3a36: cmp r27,r29
ram:000b3a38  ble 0x000b3a3e
ram:000b3a3a  andi 0xff,r27,r29
ram:000b3a3e  LAB_ram_000b3a3e: sub r29,r27
ram:000b3a40  LAB_ram_000b3a40: mov r28,r16
ram:000b3a42  sar 0x6,r16
ram:000b3a44  add r22,r16
ram:000b3a46  ld.b 0x0[r16],r13
ram:000b3a4a  shl 0x2,r28
ram:000b3a4c  andi 0xff,r28,r28
ram:000b3a50  add -0x1,r29
ram:000b3a52  st.b r13,0x0[r25]
ram:000b3a56  add 0x1,r25
ram:000b3a58  andi 0xff,r29,r29
ram:000b3a5c  bne 0x000b3a40
ram:000b3a5e  cmp r0,r27
ram:000b3a60  be 0x000b3b0c
ram:000b3a62  ld.b 0x1[r26],r28
ram:000b3a66  mov 0x4,r29
ram:000b3a68  andi 0xff,r28,r28
ram:000b3a6c  add 0x1,r26
ram:000b3a6e  br 0x000b3a36
ram:000b3a70  LAB_ram_000b3a70: cmp r27,r29
ram:000b3a72  ble 0x000b3a78
ram:000b3a74  andi 0xff,r27,r29
ram:000b3a78  LAB_ram_000b3a78: sub r29,r27
ram:000b3a7a  LAB_ram_000b3a7a: andi 0xc0,r28,r13
ram:000b3a7e  be 0x000b3aaa
ram:000b3a80  mov r28,r11
ram:000b3a82  sar 0x6,r11
ram:000b3a84  add r22,r11
ram:000b3a86  ld.b 0x0[r11],r16
ram:000b3a8a  cmp r0,r24
ram:000b3a8c  st.b r16,0x0[r25]
ram:000b3a90  be 0x000b3aaa
ram:000b3a92  ld.w 0x8[r24],r15
ram:000b3a96  mov r23,r7
ram:000b3a98  mov r24,r6
ram:000b3a9a  ld.w 0x0[r15],r15
ram:000b3a9e  movhi 0xb,r0,lp
ram:000b3aa2  movea 0x3aaa,lp,lp
ram:000b3aa6  mov r21,r8
ram:000b3aa8  jmp [r15]
ram:000b3aaa  LAB_ram_000b3aaa: add 0x1,r25
ram:000b3aac  add 0x1,r23
ram:000b3aae  shl 0x2,r28
ram:000b3ab0  andi 0xff,r28,r28
ram:000b3ab4  add -0x1,r29
ram:000b3ab6  andi 0xff,r29,r29
ram:000b3aba  bne 0x000b3a7a
ram:000b3abc  cmp r0,r27
ram:000b3abe  be 0x000b3b0c
ram:000b3ac0  ld.b 0x1[r26],r28
ram:000b3ac4  mov 0x4,r29
ram:000b3ac6  andi 0xff,r28,r28
ram:000b3aca  add 0x1,r26
ram:000b3acc  br 0x000b3a70
ram:000b3ace  LAB_ram_000b3ace: cmp r27,r29
ram:000b3ad0  ble 0x000b3ad6
ram:000b3ad2  andi 0xff,r27,r29
ram:000b3ad6  LAB_ram_000b3ad6: sub r29,r27
ram:000b3ad8  LAB_ram_000b3ad8: andi 0xc0,r28,r15
ram:000b3adc  be 0x000b3aea
ram:000b3ade  ld.b 0x0[r25],r13
ram:000b3ae2  xori 0xff,r13,r13
ram:000b3ae6  st.b r13,0x0[r25]
ram:000b3aea  LAB_ram_000b3aea: add 0x1,r25
ram:000b3aec  shl 0x2,r28
ram:000b3aee  andi 0xff,r28,r28
ram:000b3af2  add -0x1,r29
ram:000b3af4  andi 0xff,r29,r29
ram:000b3af8  bne 0x000b3ad8
ram:000b3afa  cmp r0,r27
ram:000b3afc  be 0x000b3b0c
ram:000b3afe  ld.b 0x1[r26],r28
ram:000b3b02  mov 0x4,r29
ram:000b3b04  andi 0xff,r28,r28
ram:000b3b08  add 0x1,r26
ram:000b3b0a  br 0x000b3ace
ram:000b3b0c  LAB_ram_000b3b0c: ld.w 0x20[sp],r21
ram:000b3b10  ld.w 0x1c[sp],r22
ram:000b3b14  ld.w 0x18[sp],r23
ram:000b3b18  ld.w 0x14[sp],r24
ram:000b3b1c  ld.w 0x10[sp],r25
ram:000b3b20  ld.w 0xc[sp],r26
ram:000b3b24  ld.w 0x8[sp],r27
ram:000b3b28  ld.w 0x4[sp],r28
ram:000b3b2c  ld.w 0x0[sp],r29
ram:000b3b30  ld.w 0x24[sp],lp
ram:000b3b34  addi 0x28,sp,sp
ram:000b3b38  jmp [lp]
*/
