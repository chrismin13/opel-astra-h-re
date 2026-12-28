// gui_draw_text_lines @ ram:000b0ea0  (244 bytes)

/* Underline, strike-through and overline of one character by style bits 1, 2, 4 */

void gui_draw_text_lines(undefined2 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = DAT_ram_010d46d6 + -1;
  iVar1 = (**(code **)(DAT_ram_010d46cc + 4))(param_1);
  iVar1 = (iVar5 - iVar1) + 1;
  if ((DAT_ram_010d46c2 & 1) != 0) {
    uVar2 = (uint)*(byte *)(DAT_ram_010d46cc + 0x1c);
    if (*(byte *)(DAT_ram_010d46cc + 0x14) <= uVar2) {
      uVar2 = *(byte *)(DAT_ram_010d46cc + 0x14) - 1;
    }
    LCD_DrawHLine(iVar1,(int)DAT_ram_010d46d8 + uVar2,iVar5);
  }
  if ((DAT_ram_010d46c2 & 2) != 0) {
    LCD_DrawHLine(iVar1,((uint)*(byte *)(DAT_ram_010d46cc + 0x1c) -
                        (*(byte *)(DAT_ram_010d46cc + 0x1e) + 1) / 2) + (int)DAT_ram_010d46d8,iVar5)
    ;
  }
  if ((DAT_ram_010d46c2 & 4) != 0) {
    iVar4 = (uint)*(byte *)(DAT_ram_010d46cc + 0x1c) - (uint)*(byte *)(DAT_ram_010d46cc + 0x1e);
    iVar3 = iVar4 + -1;
    if (iVar4 + -1 < 0) {
      iVar3 = 0;
    }
    LCD_DrawHLine(iVar1,DAT_ram_010d46d8 + iVar3,iVar5);
  }
  return;
}


/* ---- disassembly ----
ram:000b0ea0  add -0x10,sp
ram:000b0ea2  st.w lp,0xc[sp]
ram:000b0ea6  st.w r27,0x8[sp]
ram:000b0eaa  st.w r28,0x4[sp]
ram:000b0eae  st.w r29,0x0[sp]
ram:000b0eb2  movhi 0x10d,r0,r29
ram:000b0eb6  movea 0x46b4,r29,r29
ram:000b0eba  ld.w 0x18[r29],r15
ram:000b0ebe  movhi 0xb,r0,lp
ram:000b0ec2  ld.h 0x22[r29],r17
ram:000b0ec6  ld.w 0x4[r15],r15
ram:000b0eca  movea 0xed8,lp,lp
ram:000b0ece  addi -0x1,r17,r28
ram:000b0ed2  andi 0xffff,r6,r6
ram:000b0ed6  jmp [r15]
ram:000b0ed8  ld.b 0xe[r29],r14
ram:000b0edc  mov r28,r11
ram:000b0ede  sub r10,r11
ram:000b0ee0  addi 0x1,r11,r27
ram:000b0ee4  shr 0x1,r14
ram:000b0ee6  bnc 0x000b0f12
ram:000b0ee8  ld.w 0x18[r29],r11
ram:000b0eec  ld.b 0x1c[r11],r10
ram:000b0ef0  ld.b 0x14[r11],r11
ram:000b0ef4  andi 0xff,r10,r10
ram:000b0ef8  andi 0xff,r11,r11
ram:000b0efc  cmp r11,r10
ram:000b0efe  blt 0x000b0f04
ram:000b0f00  addi -0x1,r11,r10
ram:000b0f04  LAB_ram_000b0f04: ld.h 0x24[r29],r7
ram:000b0f08  mov r27,r6
ram:000b0f0a  mov r28,r8
ram:000b0f0c  add r10,r7
ram:000b0f0e  jarl 0x000b2214,lp
ram:000b0f12  LAB_ram_000b0f12: ld.b 0xe[r29],r16
ram:000b0f16  shr 0x2,r16
ram:000b0f18  bnc 0x000b0f4a
ram:000b0f1a  ld.w 0x18[r29],r11
ram:000b0f1e  mov r27,r6
ram:000b0f20  ld.b 0x1c[r11],r7
ram:000b0f24  ld.b 0x1e[r11],r12
ram:000b0f28  ld.h 0x24[r29],r14
ram:000b0f2c  mov r28,r8
ram:000b0f2e  andi 0xff,r7,r7
ram:000b0f32  andi 0xff,r12,r12
ram:000b0f36  addi 0x1,r12,r10
ram:000b0f3a  mov r10,r17
ram:000b0f3c  shr 0x1f,r17
ram:000b0f3e  add r17,r10
ram:000b0f40  sar 0x1,r10
ram:000b0f42  sub r10,r7
ram:000b0f44  add r14,r7
ram:000b0f46  jarl 0x000b2214,lp
ram:000b0f4a  LAB_ram_000b0f4a: ld.b 0xe[r29],r12
ram:000b0f4e  shr 0x3,r12
ram:000b0f50  bnc 0x000b0f7e
ram:000b0f52  ld.w 0x18[r29],r10
ram:000b0f56  ld.b 0x1c[r10],r16
ram:000b0f5a  ld.b 0x1e[r10],r15
ram:000b0f5e  andi 0xff,r16,r16
ram:000b0f62  andi 0xff,r15,r15
ram:000b0f66  sub r15,r16
ram:000b0f68  addi -0x1,r16,r10
ram:000b0f6c  bp 0x000b0f70
ram:000b0f6e  mov 0x0,r10
ram:000b0f70  LAB_ram_000b0f70: ld.h 0x24[r29],r7
ram:000b0f74  mov r27,r6
ram:000b0f76  mov r28,r8
ram:000b0f78  add r10,r7
ram:000b0f7a  jarl 0x000b2214,lp
ram:000b0f7e  LAB_ram_000b0f7e: ld.w 0x8[sp],r27
ram:000b0f82  ld.w 0x4[sp],r28
ram:000b0f86  ld.w 0x0[sp],r29
ram:000b0f8a  ld.w 0xc[sp],lp
ram:000b0f8e  addi 0x10,sp,sp
ram:000b0f92  jmp [lp]
*/
