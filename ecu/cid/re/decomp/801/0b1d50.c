// gui_draw_text_lines @ ram:000b1d50  (244 bytes)

/* Underline, strike-through and overline of one character by style bits 1, 2, 4 */

void gui_draw_text_lines(undefined2 param_1)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  int iVar4;
  int iVar5;
  
  iVar5 = DAT_ram_010d4ffe + -1;
  iVar1 = (**(code **)(DAT_ram_010d4ff4 + 4))(param_1);
  iVar1 = (iVar5 - iVar1) + 1;
  if ((DAT_ram_010d4fea & 1) != 0) {
    uVar2 = (uint)*(byte *)(DAT_ram_010d4ff4 + 0x1c);
    if (*(byte *)(DAT_ram_010d4ff4 + 0x14) <= uVar2) {
      uVar2 = *(byte *)(DAT_ram_010d4ff4 + 0x14) - 1;
    }
    LCD_DrawHLine(iVar1,(int)DAT_ram_010d5000 + uVar2,iVar5);
  }
  if ((DAT_ram_010d4fea & 2) != 0) {
    LCD_DrawHLine(iVar1,((uint)*(byte *)(DAT_ram_010d4ff4 + 0x1c) -
                        (*(byte *)(DAT_ram_010d4ff4 + 0x1e) + 1) / 2) + (int)DAT_ram_010d5000,iVar5)
    ;
  }
  if ((DAT_ram_010d4fea & 4) != 0) {
    iVar4 = (uint)*(byte *)(DAT_ram_010d4ff4 + 0x1c) - (uint)*(byte *)(DAT_ram_010d4ff4 + 0x1e);
    iVar3 = iVar4 + -1;
    if (iVar4 + -1 < 0) {
      iVar3 = 0;
    }
    LCD_DrawHLine(iVar1,DAT_ram_010d5000 + iVar3,iVar5);
  }
  return;
}


/* ---- disassembly ----
ram:000b1d50  add -0x10,sp
ram:000b1d52  st.w lp,0xc[sp]
ram:000b1d56  st.w r27,0x8[sp]
ram:000b1d5a  st.w r28,0x4[sp]
ram:000b1d5e  st.w r29,0x0[sp]
ram:000b1d62  movhi 0x10d,r0,r29
ram:000b1d66  movea 0x4fdc,r29,r29
ram:000b1d6a  ld.w 0x18[r29],r15
ram:000b1d6e  movhi 0xb,r0,lp
ram:000b1d72  ld.h 0x22[r29],r17
ram:000b1d76  ld.w 0x4[r15],r15
ram:000b1d7a  movea 0x1d88,lp,lp
ram:000b1d7e  addi -0x1,r17,r28
ram:000b1d82  andi 0xffff,r6,r6
ram:000b1d86  jmp [r15]
ram:000b1d88  ld.b 0xe[r29],r14
ram:000b1d8c  mov r28,r11
ram:000b1d8e  sub r10,r11
ram:000b1d90  addi 0x1,r11,r27
ram:000b1d94  shr 0x1,r14
ram:000b1d96  bnc 0x000b1dc2
ram:000b1d98  ld.w 0x18[r29],r11
ram:000b1d9c  ld.b 0x1c[r11],r10
ram:000b1da0  ld.b 0x14[r11],r11
ram:000b1da4  andi 0xff,r10,r10
ram:000b1da8  andi 0xff,r11,r11
ram:000b1dac  cmp r11,r10
ram:000b1dae  blt 0x000b1db4
ram:000b1db0  addi -0x1,r11,r10
ram:000b1db4  LAB_ram_000b1db4: ld.h 0x24[r29],r7
ram:000b1db8  mov r27,r6
ram:000b1dba  mov r28,r8
ram:000b1dbc  add r10,r7
ram:000b1dbe  jarl 0x000b30c4,lp
ram:000b1dc2  LAB_ram_000b1dc2: ld.b 0xe[r29],r16
ram:000b1dc6  shr 0x2,r16
ram:000b1dc8  bnc 0x000b1dfa
ram:000b1dca  ld.w 0x18[r29],r11
ram:000b1dce  mov r27,r6
ram:000b1dd0  ld.b 0x1c[r11],r7
ram:000b1dd4  ld.b 0x1e[r11],r12
ram:000b1dd8  ld.h 0x24[r29],r14
ram:000b1ddc  mov r28,r8
ram:000b1dde  andi 0xff,r7,r7
ram:000b1de2  andi 0xff,r12,r12
ram:000b1de6  addi 0x1,r12,r10
ram:000b1dea  mov r10,r17
ram:000b1dec  shr 0x1f,r17
ram:000b1dee  add r17,r10
ram:000b1df0  sar 0x1,r10
ram:000b1df2  sub r10,r7
ram:000b1df4  add r14,r7
ram:000b1df6  jarl 0x000b30c4,lp
ram:000b1dfa  LAB_ram_000b1dfa: ld.b 0xe[r29],r12
ram:000b1dfe  shr 0x3,r12
ram:000b1e00  bnc 0x000b1e2e
ram:000b1e02  ld.w 0x18[r29],r10
ram:000b1e06  ld.b 0x1c[r10],r16
ram:000b1e0a  ld.b 0x1e[r10],r15
ram:000b1e0e  andi 0xff,r16,r16
ram:000b1e12  andi 0xff,r15,r15
ram:000b1e16  sub r15,r16
ram:000b1e18  addi -0x1,r16,r10
ram:000b1e1c  bp 0x000b1e20
ram:000b1e1e  mov 0x0,r10
ram:000b1e20  LAB_ram_000b1e20: ld.h 0x24[r29],r7
ram:000b1e24  mov r27,r6
ram:000b1e26  mov r28,r8
ram:000b1e28  add r10,r7
ram:000b1e2a  jarl 0x000b30c4,lp
ram:000b1e2e  LAB_ram_000b1e2e: ld.w 0x8[sp],r27
ram:000b1e32  ld.w 0x4[sp],r28
ram:000b1e36  ld.w 0x0[sp],r29
ram:000b1e3a  ld.w 0xc[sp],lp
ram:000b1e3e  addi 0x10,sp,sp
ram:000b1e42  jmp [lp]
*/
