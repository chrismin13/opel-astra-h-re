// CItem_PaintText @ ram:0005fae8  (466 bytes)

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
ram:0005fae8  addi -0x38,sp,sp
ram:0005faec  st.w r8,0x30[sp]
ram:0005faf0  st.w r7,0x2c[sp]
ram:0005faf4  st.w lp,0x24[sp]
ram:0005faf8  st.w r28,0x20[sp]
ram:0005fafc  st.w r29,0x1c[sp]
ram:0005fb00  mov r6,r29
ram:0005fb02  st.w r7,0x14[sp]
ram:0005fb06  st.w r8,0x18[sp]
ram:0005fb0a  ld.bu 0xbf[r29],r13
ram:0005fb0e  shr 0x1,r13
ram:0005fb10  andi 0x3,r13,r11
ram:0005fb14  bne 0x0005fb1a
ram:0005fb16  jr 0x0005fc92
ram:0005fb1a  LAB_ram_0005fb1a: ld.bu 0x8d[r29],r10
ram:0005fb1e  cmp r0,r10
ram:0005fb20  bne 0x0005fb26
ram:0005fb22  jr 0x0005fc92
ram:0005fb26  LAB_ram_0005fb26: ld.w 0x14[sp],r15
ram:0005fb2a  ld.w 0x18[sp],r14
ram:0005fb2e  st.w r15,0xc[sp]
ram:0005fb32  st.w r14,0x10[sp]
ram:0005fb36  ld.bu 0x8a[r29],r7
ram:0005fb3a  mov 0x10a9130,r6
ram:0005fb40  jarl 0x0005d6ac,lp
ram:0005fb44  mov r10,r6
ram:0005fb46  jarl 0x000b1d24,lp
ram:0005fb4a  ld.hu 0xbc[r29],r6
ram:0005fb4e  jarl 0x000b1e66,lp
ram:0005fb52  mov r10,r28
ram:0005fb54  movea 0x20,r0,r6
ram:0005fb58  jarl 0x000b1e66,lp
ram:0005fb5c  ld.bu 0xbe[r29],r17
ram:0005fb60  mov r10,r9
ram:0005fb62  zxh r9
ram:0005fb64  ld.bu 0xbf[r29],r16
ram:0005fb68  shl 0x2,r17
ram:0005fb6a  add r17,r28
ram:0005fb6c  zxh r28
ram:0005fb6e  shr 0x4,r16
ram:0005fb70  andi 0x3,r16,r10
ram:0005fb74  cmp 0x1,r10
ram:0005fb76  bne 0x0005fbc6
ram:0005fb78  ld.hu 0x18[sp],r12
ram:0005fb7c  mov r9,r13
ram:0005fb7e  add r28,r13
ram:0005fb80  cmp r12,r13
ram:0005fb82  bge 0x0005fbc6
ram:0005fb84  movea 0x1b,r0,r11
ram:0005fb88  st.h r11,0x0[sp]
ram:0005fb8c  movea 0x5b,r0,r10
ram:0005fb90  st.h r10,0x2[sp]
ram:0005fb94  movea 0x72,r0,r17
ram:0005fb98  ld.hu 0xbc[r29],r15
ram:0005fb9c  st.h r17,0x4[sp]
ram:0005fba0  movea 0x6d,r0,r16
ram:0005fba4  ld.h 0x14[sp],r14
ram:0005fba8  st.h r16,0x6[sp]
ram:0005fbac  st.h r15,0x8[sp]
ram:0005fbb0  st.h r0,0xa[sp]
ram:0005fbb4  add r13,r14
ram:0005fbb6  st.h r14,0x14[sp]
ram:0005fbba  sub r13,r12
ram:0005fbbc  st.h r12,0x18[sp]
ram:0005fbc0  st.h r28,0x10[sp]
ram:0005fbc4  br 0x0005fc4c
ram:0005fbc6  LAB_ram_0005fbc6: cmp r0,r10
ram:0005fbc8  bne 0x0005fc1c
ram:0005fbca  ld.hu 0x18[sp],r17
ram:0005fbce  mov r9,r8
ram:0005fbd0  add r28,r8
ram:0005fbd2  cmp r17,r8
ram:0005fbd4  bge 0x0005fc1c
ram:0005fbd6  movea 0x1b,r0,r16
ram:0005fbda  st.h r16,0x0[sp]
ram:0005fbde  movea 0x5b,r0,r15
ram:0005fbe2  st.h r15,0x2[sp]
ram:0005fbe6  movea 0x6c,r0,r14
ram:0005fbea  ld.hu 0xbc[r29],r12
ram:0005fbee  st.h r14,0x4[sp]
ram:0005fbf2  movea 0x6d,r0,r13
ram:0005fbf6  st.h r13,0x6[sp]
ram:0005fbfa  st.h r12,0x8[sp]
ram:0005fbfe  st.h r0,0xa[sp]
ram:0005fc02  mov r17,r10
ram:0005fc04  ld.h 0x14[sp],r17
ram:0005fc08  st.h r28,0x10[sp]
ram:0005fc0c  sub r8,r10
ram:0005fc0e  st.h r10,0x18[sp]
ram:0005fc12  add r17,r10
ram:0005fc14  add r10,r9
ram:0005fc16  st.h r9,0xc[sp]
ram:0005fc1a  br 0x0005fc4c
ram:0005fc1c  LAB_ram_0005fc1c: movea 0x1b,r0,r12
ram:0005fc20  st.h r12,0x0[sp]
ram:0005fc24  movea 0x5b,r0,r11
ram:0005fc28  st.h r11,0x2[sp]
ram:0005fc2c  movea 0x6c,r0,r10
ram:0005fc30  ld.hu 0xbc[r29],r16
ram:0005fc34  st.h r10,0x4[sp]
ram:0005fc38  movea 0x6d,r0,r17
ram:0005fc3c  st.h r17,0x6[sp]
ram:0005fc40  st.h r16,0x8[sp]
ram:0005fc44  st.h r0,0xa[sp]
ram:0005fc48  st.h r0,0x18[sp]
ram:0005fc4c  LAB_ram_0005fc4c: ld.hu 0xbc[r29],r15
ram:0005fc50  ld.bu 0xbf[r29],r10
ram:0005fc54  st.h r0,0xa[sp]
ram:0005fc58  st.h r15,0x8[sp]
ram:0005fc5c  mov r10,r14
ram:0005fc5e  shr 0x1,r14
ram:0005fc60  andi 0x3,r14,r11
ram:0005fc64  cmp 0x1,r11
ram:0005fc66  be 0x0005fc6c
ram:0005fc68  cmp 0x2,r11
ram:0005fc6a  bne 0x0005fc74
ram:0005fc6c  LAB_ram_0005fc6c: ld.hu 0x10[sp],r13
ram:0005fc70  cmp r0,r13
ram:0005fc72  bne 0x0005fc86
ram:0005fc74  LAB_ram_0005fc74: cmp 0x3,r11
ram:0005fc76  bne 0x0005fc92
ram:0005fc78  ld.hu 0x10[sp],r12
ram:0005fc7c  cmp r0,r12
ram:0005fc7e  be 0x0005fc92
ram:0005fc80  shr 0x3,r10
ram:0005fc82  shr 0x1,r10
ram:0005fc84  bnc 0x0005fc92
ram:0005fc86  LAB_ram_0005fc86: mov r29,r6
ram:0005fc88  movea 0xc,sp,r7
ram:0005fc8c  mov sp,r8
ram:0005fc8e  jarl 0x0006054a,lp
ram:0005fc92  LAB_ram_0005fc92: ld.bu 0x8e[r29],r15
ram:0005fc96  cmp r0,r15
ram:0005fc98  be 0x0005fca8
ram:0005fc9a  mov r29,r6
ram:0005fc9c  movea 0x9c,r29,r8
ram:0005fca0  movea 0x14,sp,r7
ram:0005fca4  jarl 0x000605c0,lp
ram:0005fca8  LAB_ram_0005fca8: ld.w 0x20[sp],r28
ram:0005fcac  ld.w 0x1c[sp],r29
ram:0005fcb0  ld.w 0x24[sp],lp
ram:0005fcb4  addi 0x38,sp,sp
ram:0005fcb8  jmp [lp]
*/
