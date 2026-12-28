// Txt_SkipEscape @ ram:00047da6  (480 bytes)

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
      goto LAB_ram_00047f52;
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
      goto LAB_ram_00047f52;
    }
  }
  else if ((((uVar1 != 0x6c) && (uVar1 != 0x70)) && (uVar1 != 0x72)) && (uVar1 != 0x74))
  goto LAB_ram_00047f52;
  if (param_5[1] != '\0') {
    iVar5 = Txt_IndexOf(param_2 + 4,0);
    uVar6 = iVar5 + 2U & 0xffff;
  }
LAB_ram_00047f52:
  iVar5 = Txt_IndexOf(uVar6 * 2 + param_2,0x6d);
  return iVar5 + uVar6 & 0xffff;
}


/* ---- disassembly ----
ram:00047da6  addi -0x1c,sp,sp
ram:00047daa  st.w lp,0x18[sp]
ram:00047dae  st.w r24,0x14[sp]
ram:00047db2  mov r6,r24
ram:00047db4  st.w r25,0x10[sp]
ram:00047db8  mov r8,r25
ram:00047dba  st.w r27,0x8[sp]
ram:00047dbe  mov r9,r27
ram:00047dc0  st.w r26,0xc[sp]
ram:00047dc4  st.w r29,0x0[sp]
ram:00047dc8  st.w r28,0x4[sp]
ram:00047dcc  mov r7,r28
ram:00047dce  ld.hu 0x4[r28],r10
ram:00047dd2  ld.w 0x1c[sp],r11
ram:00047dd6  mov 0x10a9130,r26
ram:00047ddc  mov 0x2,r29
ram:00047dde  addi -0x6c,r10,r0
ram:00047de2  bc 0x00047dfe
ram:00047de4  addi -0x31,r10,r0
ram:00047de8  be 0x00047e2a
ram:00047dea  addi -0x63,r10,r0
ram:00047dee  bne 0x00047df4
ram:00047df0  jr 0x00047f3c
ram:00047df4  LAB_ram_00047df4: addi -0x66,r10,r0
ram:00047df8  be 0x00047e54
ram:00047dfa  jr 0x00047f52
ram:00047dfe  LAB_ram_00047dfe: addi -0x6c,r10,r0
ram:00047e02  bne 0x00047e08
ram:00047e04  jr 0x00047f3c
ram:00047e08  LAB_ram_00047e08: addi -0x70,r10,r0
ram:00047e0c  bne 0x00047e12
ram:00047e0e  jr 0x00047f3c
ram:00047e12  LAB_ram_00047e12: addi -0x72,r10,r0
ram:00047e16  bne 0x00047e1c
ram:00047e18  jr 0x00047f3c
ram:00047e1c  LAB_ram_00047e1c: addi -0x74,r10,r0
ram:00047e20  bne 0x00047e26
ram:00047e22  jr 0x00047f3c
ram:00047e26  LAB_ram_00047e26: jr 0x00047f52
ram:00047e2a  LAB_ram_00047e2a: ld.bu 0x0[r27],r16
ram:00047e2e  cmp r0,r16
ram:00047e30  setfe r7
ram:00047e34  st.b r7,0x0[r27]
ram:00047e38  ld.hu 0x0[r25],r6
ram:00047e3c  jarl 0x000493ea,lp
ram:00047e40  mov r10,r7
ram:00047e42  zxb r7
ram:00047e44  mov r26,r6
ram:00047e46  jarl 0x0005d6ac,lp
ram:00047e4a  mov r10,r6
ram:00047e4c  jarl 0x000b1d24,lp
ram:00047e50  jr 0x00047f52
ram:00047e54  LAB_ram_00047e54: ld.bu 0x0[r11],r13
ram:00047e58  cmp r0,r13
ram:00047e5a  be 0x00047f52
ram:00047e5c  ld.hu 0x6[r28],r12
ram:00047e60  add 0x1,r29
ram:00047e62  zxh r29
ram:00047e64  addi -0x53,r12,r0
ram:00047e68  bne 0x00047eec
ram:00047e6a  ld.hu 0x8[r28],r11
ram:00047e6e  addi -0x5f,r11,r0
ram:00047e72  bne 0x00047eec
ram:00047e74  ld.hu 0xa[r28],r24
ram:00047e78  mov 0x5,r29
ram:00047e7a  cmp r0,r24
ram:00047e7c  be 0x00047f52
ram:00047e7e  mov r24,r6
ram:00047e80  jarl 0x00049866,lp
ram:00047e84  cmp r0,r10
ram:00047e86  be 0x00047eaa
ram:00047e88  st.h r24,0x0[r25]
ram:00047e8c  ld.bu 0x0[r27],r7
ram:00047e90  mov r24,r6
ram:00047e92  jarl 0x000493ea,lp
ram:00047e96  mov r10,r7
ram:00047e98  zxb r7
ram:00047e9a  mov r26,r6
ram:00047e9c  jarl 0x0005d6ac,lp
ram:00047ea0  mov r10,r6
ram:00047ea2  jarl 0x000b1d24,lp
ram:00047ea6  add 0x1,r29
ram:00047ea8  zxh r29
ram:00047eaa  LAB_ram_00047eaa: mov r29,r14
ram:00047eac  shl 0x1,r14
ram:00047eae  add r28,r14
ram:00047eb0  ld.hu 0x0[r14],r24
ram:00047eb4  cmp r0,r24
ram:00047eb6  be 0x00047f52
ram:00047eb8  addi -0x6d,r24,r0
ram:00047ebc  be 0x00047f52
ram:00047ebe  mov r24,r6
ram:00047ec0  jarl 0x00049866,lp
ram:00047ec4  cmp r0,r10
ram:00047ec6  be 0x00047f52
ram:00047ec8  st.h r24,0x0[r25]
ram:00047ecc  ld.bu 0x0[r27],r7
ram:00047ed0  mov r24,r6
ram:00047ed2  jarl 0x000493ea,lp
ram:00047ed6  mov r10,r7
ram:00047ed8  zxb r7
ram:00047eda  mov r26,r6
ram:00047edc  jarl 0x0005d6ac,lp
ram:00047ee0  mov r10,r6
ram:00047ee2  jarl 0x000b1d24,lp
ram:00047ee6  add 0x1,r29
ram:00047ee8  zxh r29
ram:00047eea  br 0x00047f52
ram:00047eec  LAB_ram_00047eec: ld.hu 0x6[r28],r14
ram:00047ef0  addi -0x44,r14,r0
ram:00047ef4  bne 0x00047f52
ram:00047ef6  ld.hu 0x8[r28],r13
ram:00047efa  addi -0x45,r13,r0
ram:00047efe  bne 0x00047f52
ram:00047f00  ld.hu 0xa[r28],r12
ram:00047f04  addi -0x46,r12,r0
ram:00047f08  bne 0x00047f52
ram:00047f0a  mov 0x6,r29
ram:00047f0c  movea 0x50,r24,r6
ram:00047f10  jarl 0x0004990a,lp
ram:00047f14  st.h r10,0x0[r25]
ram:00047f18  movea 0x50,r24,r6
ram:00047f1c  jarl 0x0004990a,lp
ram:00047f20  ld.bu 0x0[r27],r7
ram:00047f24  mov r10,r6
ram:00047f26  jarl 0x000493ea,lp
ram:00047f2a  mov r10,r7
ram:00047f2c  zxb r7
ram:00047f2e  mov r26,r6
ram:00047f30  jarl 0x0005d6ac,lp
ram:00047f34  mov r10,r6
ram:00047f36  jarl 0x000b1d24,lp
ram:00047f3a  br 0x00047f52
ram:00047f3c  LAB_ram_00047f3c: ld.bu 0x1[r11],r10
ram:00047f40  cmp r0,r10
ram:00047f42  be 0x00047f52
ram:00047f44  addi 0x4,r28,r6
ram:00047f48  mov 0x0,r7
ram:00047f4a  jarl 0x00047d7c,lp
ram:00047f4e  add r10,r29
ram:00047f50  zxh r29
ram:00047f52  LAB_ram_00047f52: mov r29,r6
ram:00047f54  shl 0x1,r6
ram:00047f56  add r28,r6
ram:00047f58  movea 0x6d,r0,r7
ram:00047f5c  jarl 0x00047d7c,lp
ram:00047f60  ld.w 0xc[sp],r26
ram:00047f64  ld.w 0x18[sp],lp
ram:00047f68  add r29,r10
ram:00047f6a  ld.w 0x0[sp],r29
ram:00047f6e  ld.w 0x4[sp],r28
ram:00047f72  ld.w 0x8[sp],r27
ram:00047f76  ld.w 0x10[sp],r25
ram:00047f7a  ld.w 0x14[sp],r24
ram:00047f7e  zxh r10
ram:00047f80  addi 0x1c,sp,sp
ram:00047f84  jmp [lp]
*/
