// Txt_SkipEscape @ ram:00047c9c  (480 bytes)

/* Length of an escape sequence while measuring; changes the font on the way */

uint Txt_SkipEscape(int param_1,int param_2,short *param_3,char *param_4,char *param_5)

{
  ushort uVar1;
  undefined1 uVar2;
  short sVar3;
  undefined4 uVar4;
  int iVar5;
  uint uVar6;
  
  uVar1 = *(ushort *)(param_2 + 4);
  uVar6 = 2;
  if (uVar1 < 0x6c) {
    if (uVar1 == 0x31) {
      *param_4 = *param_4 == '\0';
      uVar2 = Txt_LetterToFont(*param_3);
      uVar4 = Tpl_Font(&g_template_db,uVar2);
      GUI_SetFont(uVar4);
      goto LAB_ram_00047e48;
    }
    if (uVar1 != 99) {
      if ((uVar1 == 0x66) && (*param_5 != '\0')) {
        uVar6 = 3;
        if ((*(short *)(param_2 + 6) == 0x53) && (*(short *)(param_2 + 8) == 0x5f)) {
          sVar3 = *(short *)(param_2 + 10);
          uVar6 = 5;
          if (sVar3 != 0) {
            iVar5 = Txt_IsSizeLetter(sVar3);
            if (iVar5 != 0) {
              *param_3 = sVar3;
              uVar2 = Txt_LetterToFont(sVar3,*param_4);
              uVar4 = Tpl_Font(&g_template_db,uVar2);
              GUI_SetFont(uVar4);
              uVar6 = 6;
            }
            sVar3 = *(short *)(uVar6 * 2 + param_2);
            if (((sVar3 != 0) && (sVar3 != 0x6d)) && (iVar5 = Txt_IsSizeLetter(sVar3), iVar5 != 0))
            {
              *param_3 = sVar3;
              uVar2 = Txt_LetterToFont(sVar3,*param_4);
              uVar4 = Tpl_Font(&g_template_db,uVar2);
              GUI_SetFont(uVar4);
              uVar6 = uVar6 + 1;
            }
          }
        }
        else if (((*(short *)(param_2 + 6) == 0x44) && (*(short *)(param_2 + 8) == 0x45)) &&
                (*(short *)(param_2 + 10) == 0x46)) {
          uVar6 = 6;
          sVar3 = Txt_StyleLetter(param_1 + 0x50);
          *param_3 = sVar3;
          uVar4 = Txt_StyleLetter(param_1 + 0x50);
          uVar2 = Txt_LetterToFont(uVar4,*param_4);
          uVar4 = Tpl_Font(&g_template_db,uVar2);
          GUI_SetFont(uVar4);
        }
      }
      goto LAB_ram_00047e48;
    }
  }
  else if ((((uVar1 != 0x6c) && (uVar1 != 0x70)) && (uVar1 != 0x72)) && (uVar1 != 0x74))
  goto LAB_ram_00047e48;
  if (param_5[1] != '\0') {
    iVar5 = Txt_IndexOf(param_2 + 4,0);
    uVar6 = iVar5 + 2U & 0xffff;
  }
LAB_ram_00047e48:
  iVar5 = Txt_IndexOf(uVar6 * 2 + param_2,0x6d);
  return iVar5 + uVar6 & 0xffff;
}


/* ---- disassembly ----
ram:00047c9c  addi -0x1c,sp,sp
ram:00047ca0  st.w lp,0x18[sp]
ram:00047ca4  st.w r24,0x14[sp]
ram:00047ca8  mov r6,r24
ram:00047caa  st.w r25,0x10[sp]
ram:00047cae  mov r8,r25
ram:00047cb0  st.w r27,0x8[sp]
ram:00047cb4  mov r9,r27
ram:00047cb6  st.w r26,0xc[sp]
ram:00047cba  st.w r29,0x0[sp]
ram:00047cbe  st.w r28,0x4[sp]
ram:00047cc2  mov r7,r28
ram:00047cc4  ld.hu 0x4[r28],r10
ram:00047cc8  ld.w 0x1c[sp],r11
ram:00047ccc  mov 0x10a9004,r26
ram:00047cd2  mov 0x2,r29
ram:00047cd4  addi -0x6c,r10,r0
ram:00047cd8  bc 0x00047cf4
ram:00047cda  addi -0x31,r10,r0
ram:00047cde  be 0x00047d20
ram:00047ce0  addi -0x63,r10,r0
ram:00047ce4  bne 0x00047cea
ram:00047ce6  jr 0x00047e32
ram:00047cea  LAB_ram_00047cea: addi -0x66,r10,r0
ram:00047cee  be 0x00047d4a
ram:00047cf0  jr 0x00047e48
ram:00047cf4  LAB_ram_00047cf4: addi -0x6c,r10,r0
ram:00047cf8  bne 0x00047cfe
ram:00047cfa  jr 0x00047e32
ram:00047cfe  LAB_ram_00047cfe: addi -0x70,r10,r0
ram:00047d02  bne 0x00047d08
ram:00047d04  jr 0x00047e32
ram:00047d08  LAB_ram_00047d08: addi -0x72,r10,r0
ram:00047d0c  bne 0x00047d12
ram:00047d0e  jr 0x00047e32
ram:00047d12  LAB_ram_00047d12: addi -0x74,r10,r0
ram:00047d16  bne 0x00047d1c
ram:00047d18  jr 0x00047e32
ram:00047d1c  LAB_ram_00047d1c: jr 0x00047e48
ram:00047d20  LAB_ram_00047d20: ld.bu 0x0[r27],r16
ram:00047d24  cmp r0,r16
ram:00047d26  setfe r7
ram:00047d2a  st.b r7,0x0[r27]
ram:00047d2e  ld.hu 0x0[r25],r6
ram:00047d32  jarl 0x000492e0,lp
ram:00047d36  mov r10,r7
ram:00047d38  zxb r7
ram:00047d3a  mov r26,r6
ram:00047d3c  jarl 0x0005d58a,lp
ram:00047d40  mov r10,r6
ram:00047d42  jarl 0x000b0e74,lp
ram:00047d46  jr 0x00047e48
ram:00047d4a  LAB_ram_00047d4a: ld.bu 0x0[r11],r13
ram:00047d4e  cmp r0,r13
ram:00047d50  be 0x00047e48
ram:00047d52  ld.hu 0x6[r28],r12
ram:00047d56  add 0x1,r29
ram:00047d58  zxh r29
ram:00047d5a  addi -0x53,r12,r0
ram:00047d5e  bne 0x00047de2
ram:00047d60  ld.hu 0x8[r28],r11
ram:00047d64  addi -0x5f,r11,r0
ram:00047d68  bne 0x00047de2
ram:00047d6a  ld.hu 0xa[r28],r24
ram:00047d6e  mov 0x5,r29
ram:00047d70  cmp r0,r24
ram:00047d72  be 0x00047e48
ram:00047d74  mov r24,r6
ram:00047d76  jarl 0x0004975c,lp
ram:00047d7a  cmp r0,r10
ram:00047d7c  be 0x00047da0
ram:00047d7e  st.h r24,0x0[r25]
ram:00047d82  ld.bu 0x0[r27],r7
ram:00047d86  mov r24,r6
ram:00047d88  jarl 0x000492e0,lp
ram:00047d8c  mov r10,r7
ram:00047d8e  zxb r7
ram:00047d90  mov r26,r6
ram:00047d92  jarl 0x0005d58a,lp
ram:00047d96  mov r10,r6
ram:00047d98  jarl 0x000b0e74,lp
ram:00047d9c  add 0x1,r29
ram:00047d9e  zxh r29
ram:00047da0  LAB_ram_00047da0: mov r29,r14
ram:00047da2  shl 0x1,r14
ram:00047da4  add r28,r14
ram:00047da6  ld.hu 0x0[r14],r24
ram:00047daa  cmp r0,r24
ram:00047dac  be 0x00047e48
ram:00047dae  addi -0x6d,r24,r0
ram:00047db2  be 0x00047e48
ram:00047db4  mov r24,r6
ram:00047db6  jarl 0x0004975c,lp
ram:00047dba  cmp r0,r10
ram:00047dbc  be 0x00047e48
ram:00047dbe  st.h r24,0x0[r25]
ram:00047dc2  ld.bu 0x0[r27],r7
ram:00047dc6  mov r24,r6
ram:00047dc8  jarl 0x000492e0,lp
ram:00047dcc  mov r10,r7
ram:00047dce  zxb r7
ram:00047dd0  mov r26,r6
ram:00047dd2  jarl 0x0005d58a,lp
ram:00047dd6  mov r10,r6
ram:00047dd8  jarl 0x000b0e74,lp
ram:00047ddc  add 0x1,r29
ram:00047dde  zxh r29
ram:00047de0  br 0x00047e48
ram:00047de2  LAB_ram_00047de2: ld.hu 0x6[r28],r14
ram:00047de6  addi -0x44,r14,r0
ram:00047dea  bne 0x00047e48
ram:00047dec  ld.hu 0x8[r28],r13
ram:00047df0  addi -0x45,r13,r0
ram:00047df4  bne 0x00047e48
ram:00047df6  ld.hu 0xa[r28],r12
ram:00047dfa  addi -0x46,r12,r0
ram:00047dfe  bne 0x00047e48
ram:00047e00  mov 0x6,r29
ram:00047e02  movea 0x50,r24,r6
ram:00047e06  jarl 0x00049800,lp
ram:00047e0a  st.h r10,0x0[r25]
ram:00047e0e  movea 0x50,r24,r6
ram:00047e12  jarl 0x00049800,lp
ram:00047e16  ld.bu 0x0[r27],r7
ram:00047e1a  mov r10,r6
ram:00047e1c  jarl 0x000492e0,lp
ram:00047e20  mov r10,r7
ram:00047e22  zxb r7
ram:00047e24  mov r26,r6
ram:00047e26  jarl 0x0005d58a,lp
ram:00047e2a  mov r10,r6
ram:00047e2c  jarl 0x000b0e74,lp
ram:00047e30  br 0x00047e48
ram:00047e32  LAB_ram_00047e32: ld.bu 0x1[r11],r10
ram:00047e36  cmp r0,r10
ram:00047e38  be 0x00047e48
ram:00047e3a  addi 0x4,r28,r6
ram:00047e3e  mov 0x0,r7
ram:00047e40  jarl 0x00047c72,lp
ram:00047e44  add r10,r29
ram:00047e46  zxh r29
ram:00047e48  LAB_ram_00047e48: mov r29,r6
ram:00047e4a  shl 0x1,r6
ram:00047e4c  add r28,r6
ram:00047e4e  movea 0x6d,r0,r7
ram:00047e52  jarl 0x00047c72,lp
ram:00047e56  ld.w 0xc[sp],r26
ram:00047e5a  ld.w 0x18[sp],lp
ram:00047e5e  add r29,r10
ram:00047e60  ld.w 0x0[sp],r29
ram:00047e64  ld.w 0x4[sp],r28
ram:00047e68  ld.w 0x8[sp],r27
ram:00047e6c  ld.w 0x10[sp],r25
ram:00047e70  ld.w 0x14[sp],r24
ram:00047e74  zxh r10
ram:00047e76  addi 0x1c,sp,sp
ram:00047e7a  jmp [lp]
*/
