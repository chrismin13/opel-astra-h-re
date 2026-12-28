// CStartPicture_SetPalette @ ram:00065b10  (140 bytes)

/* Copies one of the 8 palettes at CBAC0, chosen by the kind of start picture; the last picture of
   the animation and the normal Opel logo use 0 */

void CStartPicture_SetPalette(int param_1)

{
  int iVar1;
  uint uVar2;
  uint uVar3;
  
  uVar3 = (uint)*(byte *)(param_1 + 0x98);
  iVar1 = CDisplayManager_Get();
  if (((*(char *)(iVar1 + 0x17768) == '\0') && (*(int *)(param_1 + 0x98) == 1)) ||
     ((iVar1 = CDisplayManager_Get(), *(char *)(iVar1 + 0x17768) != '\0' &&
      ((*(int *)(param_1 + 0x98) == 1 && (*(char *)(param_1 + 0x95) == '\x0f')))))) {
    uVar3 = 0;
  }
  uVar2 = 0;
  do {
    (&g_lcd_palette)[uVar2] = (&palettes)[uVar2 + uVar3 * 0x100];
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 0x100);
  Lcd_PaletteChanged();
  return;
}


/* ---- disassembly ----
ram:00065b10  add -0xc,sp
ram:00065b12  st.w lp,0x8[sp]
ram:00065b16  st.w r28,0x4[sp]
ram:00065b1a  st.w r29,0x0[sp]
ram:00065b1e  mov r6,r29
ram:00065b20  ld.bu 0x98[r29],r28
ram:00065b24  jarl 0x0004e1e0,lp
ram:00065b28  movhi 0x1,r10,r18
ram:00065b2c  ld.bu 0x7768[r18],r17
ram:00065b30  cmp r0,r17
ram:00065b32  bne 0x00065b3c
ram:00065b34  ld.w 0x98[r29],r16
ram:00065b38  cmp 0x1,r16
ram:00065b3a  be 0x00065b5c
ram:00065b3c  LAB_ram_00065b3c: jarl 0x0004e1e0,lp
ram:00065b40  movhi 0x1,r10,r18
ram:00065b44  ld.bu 0x7768[r18],r15
ram:00065b48  cmp r0,r15
ram:00065b4a  be 0x00065b5e
ram:00065b4c  ld.w 0x98[r29],r14
ram:00065b50  cmp 0x1,r14
ram:00065b52  bne 0x00065b5e
ram:00065b54  ld.bu 0x95[r29],r13
ram:00065b58  cmp 0xf,r13
ram:00065b5a  bne 0x00065b5e
ram:00065b5c  LAB_ram_00065b5c: mov 0x0,r28
ram:00065b5e  LAB_ram_00065b5e: mov 0x0,r11
ram:00065b60  LAB_ram_00065b60: mov r28,r16
ram:00065b62  shl 0x8,r16
ram:00065b64  mov r11,r12
ram:00065b66  add r16,r12
ram:00065b68  shl 0x2,r12
ram:00065b6a  movhi 0xd,r12,r12
ram:00065b6e  ld.w -0x4540[r12],r15
ram:00065b72  mov r11,r10
ram:00065b74  shl 0x2,r10
ram:00065b76  movhi 0x108,r10,r10
ram:00065b7a  st.w r15,0x2e08[r10]
ram:00065b7e  add 0x1,r11
ram:00065b80  zxh r11
ram:00065b82  addi -0x100,r11,r0
ram:00065b86  bnc 0x00065b60
ram:00065b88  jarl 0x000aadc8,lp
ram:00065b8c  ld.w 0x4[sp],r28
ram:00065b90  ld.w 0x0[sp],r29
ram:00065b94  ld.w 0x8[sp],lp
ram:00065b98  add 0xc,sp
ram:00065b9a  jmp [lp]
*/
