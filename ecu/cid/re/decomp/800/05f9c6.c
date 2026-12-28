// CItem_PaintText @ ram:0005f9c6  (466 bytes)

/* mark plus text, tab stop n x 2 px */

void CItem_PaintText(int param_1,undefined4 param_2,uint param_3)

{
  short sVar1;
  ushort uVar2;
  undefined4 uVar3;
  byte bVar4;
  uint uVar5;
  ushort uVar6;
  undefined2 local_38;
  undefined2 uStack_36;
  undefined2 uStack_34;
  undefined2 uStack_32;
  undefined2 uStack_30;
  undefined2 uStack_2e;
  undefined4 uStack_2c;
  uint uStack_28;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  uStack_24 = param_2;
  uStack_20 = param_3;
  if (((*(byte *)(param_1 + 0xbf) >> 1 & 3) != 0) && (*(char *)(param_1 + 0x8d) != '\0')) {
    uStack_2c = param_2;
    uStack_28 = param_3;
    uVar3 = Tpl_Font(&g_template_db,*(undefined1 *)(param_1 + 0x8a));
    GUI_SetFont(uVar3);
    sVar1 = GUI_GetCharDistX(*(undefined2 *)(param_1 + 0xbc));
    uVar2 = GUI_GetCharDistX(0x20);
    uVar6 = sVar1 + (ushort)*(byte *)(param_1 + 0xbe) * 4;
    bVar4 = *(byte *)(param_1 + 0xbf) >> 4;
    if (((bVar4 & 3) == 1) && (uVar5 = (uint)uVar2 + (uint)uVar6, uVar5 < (uStack_20 & 0xffff))) {
      uStack_34 = 0x72;
      sVar1 = (short)uVar5;
      uStack_24 = CONCAT22(uStack_24._2_2_,(short)uStack_24 + sVar1);
      uStack_20 = CONCAT22(uStack_20._2_2_,(short)uStack_20 - sVar1);
      uStack_28 = CONCAT22(uStack_28._2_2_,uVar6);
    }
    else if (((bVar4 & 3) == 0) && (uVar5 = (uint)uVar2 + (uint)uVar6, uVar5 < (uStack_20 & 0xffff))
            ) {
      uStack_34 = 0x6c;
      uStack_28 = CONCAT22(uStack_28._2_2_,uVar6);
      uStack_20._0_2_ = (short)uStack_20 - (short)uVar5;
      uStack_2c = CONCAT22(uStack_2c._2_2_,uVar2 + (short)uStack_20 + (short)uStack_24);
    }
    else {
      uStack_34 = 0x6c;
      uStack_20 = (uint)uStack_20._2_2_ << 0x10;
    }
    uStack_32 = 0x6d;
    uStack_36 = 0x5b;
    local_38 = 0x1b;
    uStack_30 = *(undefined2 *)(param_1 + 0xbc);
    uStack_2e = 0;
    bVar4 = *(byte *)(param_1 + 0xbf) >> 1 & 3;
    if ((((bVar4 == 1) || (bVar4 == 2)) && ((short)uStack_28 != 0)) ||
       (((bVar4 == 3 && ((short)uStack_28 != 0)) && ((*(byte *)(param_1 + 0xbf) >> 3 & 1) != 0)))) {
      CTextBase_DrawStyled(param_1,&uStack_2c,&local_38);
    }
  }
  if (*(char *)(param_1 + 0x8e) != '\0') {
    CTextBase_DrawString(param_1,&uStack_24,param_1 + 0x9c);
  }
  return;
}


/* ---- disassembly ----
ram:0005f9c6  addi -0x38,sp,sp
ram:0005f9ca  st.w r8,0x30[sp]
ram:0005f9ce  st.w r7,0x2c[sp]
ram:0005f9d2  st.w lp,0x24[sp]
ram:0005f9d6  st.w r28,0x20[sp]
ram:0005f9da  st.w r29,0x1c[sp]
ram:0005f9de  mov r6,r29
ram:0005f9e0  st.w r7,0x14[sp]
ram:0005f9e4  st.w r8,0x18[sp]
ram:0005f9e8  ld.bu 0xbf[r29],r13
ram:0005f9ec  shr 0x1,r13
ram:0005f9ee  andi 0x3,r13,r11
ram:0005f9f2  bne 0x0005f9f8
ram:0005f9f4  jr 0x0005fb70
ram:0005f9f8  LAB_ram_0005f9f8: ld.bu 0x8d[r29],r10
ram:0005f9fc  cmp r0,r10
ram:0005f9fe  bne 0x0005fa04
ram:0005fa00  jr 0x0005fb70
ram:0005fa04  LAB_ram_0005fa04: ld.w 0x14[sp],r15
ram:0005fa08  ld.w 0x18[sp],r14
ram:0005fa0c  st.w r15,0xc[sp]
ram:0005fa10  st.w r14,0x10[sp]
ram:0005fa14  ld.bu 0x8a[r29],r7
ram:0005fa18  mov 0x10a9004,r6
ram:0005fa1e  jarl 0x0005d58a,lp
ram:0005fa22  mov r10,r6
ram:0005fa24  jarl 0x000b0e74,lp
ram:0005fa28  ld.hu 0xbc[r29],r6
ram:0005fa2c  jarl 0x000b0fb6,lp
ram:0005fa30  mov r10,r28
ram:0005fa32  movea 0x20,r0,r6
ram:0005fa36  jarl 0x000b0fb6,lp
ram:0005fa3a  ld.bu 0xbe[r29],r17
ram:0005fa3e  mov r10,r9
ram:0005fa40  zxh r9
ram:0005fa42  ld.bu 0xbf[r29],r16
ram:0005fa46  shl 0x2,r17
ram:0005fa48  add r17,r28
ram:0005fa4a  zxh r28
ram:0005fa4c  shr 0x4,r16
ram:0005fa4e  andi 0x3,r16,r10
ram:0005fa52  cmp 0x1,r10
ram:0005fa54  bne 0x0005faa4
ram:0005fa56  ld.hu 0x18[sp],r12
ram:0005fa5a  mov r9,r13
ram:0005fa5c  add r28,r13
ram:0005fa5e  cmp r12,r13
ram:0005fa60  bge 0x0005faa4
ram:0005fa62  movea 0x1b,r0,r11
ram:0005fa66  st.h r11,0x0[sp]
ram:0005fa6a  movea 0x5b,r0,r10
ram:0005fa6e  st.h r10,0x2[sp]
ram:0005fa72  movea 0x72,r0,r17
ram:0005fa76  ld.hu 0xbc[r29],r15
ram:0005fa7a  st.h r17,0x4[sp]
ram:0005fa7e  movea 0x6d,r0,r16
ram:0005fa82  ld.h 0x14[sp],r14
ram:0005fa86  st.h r16,0x6[sp]
ram:0005fa8a  st.h r15,0x8[sp]
ram:0005fa8e  st.h r0,0xa[sp]
ram:0005fa92  add r13,r14
ram:0005fa94  st.h r14,0x14[sp]
ram:0005fa98  sub r13,r12
ram:0005fa9a  st.h r12,0x18[sp]
ram:0005fa9e  st.h r28,0x10[sp]
ram:0005faa2  br 0x0005fb2a
ram:0005faa4  LAB_ram_0005faa4: cmp r0,r10
ram:0005faa6  bne 0x0005fafa
ram:0005faa8  ld.hu 0x18[sp],r17
ram:0005faac  mov r9,r8
ram:0005faae  add r28,r8
ram:0005fab0  cmp r17,r8
ram:0005fab2  bge 0x0005fafa
ram:0005fab4  movea 0x1b,r0,r16
ram:0005fab8  st.h r16,0x0[sp]
ram:0005fabc  movea 0x5b,r0,r15
ram:0005fac0  st.h r15,0x2[sp]
ram:0005fac4  movea 0x6c,r0,r14
ram:0005fac8  ld.hu 0xbc[r29],r12
ram:0005facc  st.h r14,0x4[sp]
ram:0005fad0  movea 0x6d,r0,r13
ram:0005fad4  st.h r13,0x6[sp]
ram:0005fad8  st.h r12,0x8[sp]
ram:0005fadc  st.h r0,0xa[sp]
ram:0005fae0  mov r17,r10
ram:0005fae2  ld.h 0x14[sp],r17
ram:0005fae6  st.h r28,0x10[sp]
ram:0005faea  sub r8,r10
ram:0005faec  st.h r10,0x18[sp]
ram:0005faf0  add r17,r10
ram:0005faf2  add r10,r9
ram:0005faf4  st.h r9,0xc[sp]
ram:0005faf8  br 0x0005fb2a
ram:0005fafa  LAB_ram_0005fafa: movea 0x1b,r0,r12
ram:0005fafe  st.h r12,0x0[sp]
ram:0005fb02  movea 0x5b,r0,r11
ram:0005fb06  st.h r11,0x2[sp]
ram:0005fb0a  movea 0x6c,r0,r10
ram:0005fb0e  ld.hu 0xbc[r29],r16
ram:0005fb12  st.h r10,0x4[sp]
ram:0005fb16  movea 0x6d,r0,r17
ram:0005fb1a  st.h r17,0x6[sp]
ram:0005fb1e  st.h r16,0x8[sp]
ram:0005fb22  st.h r0,0xa[sp]
ram:0005fb26  st.h r0,0x18[sp]
ram:0005fb2a  LAB_ram_0005fb2a: ld.hu 0xbc[r29],r15
ram:0005fb2e  ld.bu 0xbf[r29],r10
ram:0005fb32  st.h r0,0xa[sp]
ram:0005fb36  st.h r15,0x8[sp]
ram:0005fb3a  mov r10,r14
ram:0005fb3c  shr 0x1,r14
ram:0005fb3e  andi 0x3,r14,r11
ram:0005fb42  cmp 0x1,r11
ram:0005fb44  be 0x0005fb4a
ram:0005fb46  cmp 0x2,r11
ram:0005fb48  bne 0x0005fb52
ram:0005fb4a  LAB_ram_0005fb4a: ld.hu 0x10[sp],r13
ram:0005fb4e  cmp r0,r13
ram:0005fb50  bne 0x0005fb64
ram:0005fb52  LAB_ram_0005fb52: cmp 0x3,r11
ram:0005fb54  bne 0x0005fb70
ram:0005fb56  ld.hu 0x10[sp],r12
ram:0005fb5a  cmp r0,r12
ram:0005fb5c  be 0x0005fb70
ram:0005fb5e  shr 0x3,r10
ram:0005fb60  shr 0x1,r10
ram:0005fb62  bnc 0x0005fb70
ram:0005fb64  LAB_ram_0005fb64: mov r29,r6
ram:0005fb66  movea 0xc,sp,r7
ram:0005fb6a  mov sp,r8
ram:0005fb6c  jarl 0x00060428,lp
ram:0005fb70  LAB_ram_0005fb70: ld.bu 0x8e[r29],r15
ram:0005fb74  cmp r0,r15
ram:0005fb76  be 0x0005fb86
ram:0005fb78  mov r29,r6
ram:0005fb7a  movea 0x9c,r29,r8
ram:0005fb7e  movea 0x14,sp,r7
ram:0005fb82  jarl 0x0006049e,lp
ram:0005fb86  LAB_ram_0005fb86: ld.w 0x20[sp],r28
ram:0005fb8a  ld.w 0x1c[sp],r29
ram:0005fb8e  ld.w 0x24[sp],lp
ram:0005fb92  addi 0x38,sp,sp
ram:0005fb96  jmp [lp]
*/
