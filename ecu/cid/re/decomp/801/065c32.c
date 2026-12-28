// CStartPicture_SetPalette @ ram:00065c32  (140 bytes)

/* Copies one of the 8 palettes at CBAC0, chosen by the kind of start picture */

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
ram:00065c32  add -0xc,sp
ram:00065c34  st.w lp,0x8[sp]
ram:00065c38  st.w r28,0x4[sp]
ram:00065c3c  st.w r29,0x0[sp]
ram:00065c40  mov r6,r29
ram:00065c42  ld.bu 0x98[r29],r28
ram:00065c46  jarl 0x0004e2ea,lp
ram:00065c4a  movhi 0x1,r10,r18
ram:00065c4e  ld.bu 0x7768[r18],r17
ram:00065c52  cmp r0,r17
ram:00065c54  bne 0x00065c5e
ram:00065c56  ld.w 0x98[r29],r16
ram:00065c5a  cmp 0x1,r16
ram:00065c5c  be 0x00065c7e
ram:00065c5e  LAB_ram_00065c5e: jarl 0x0004e2ea,lp
ram:00065c62  movhi 0x1,r10,r18
ram:00065c66  ld.bu 0x7768[r18],r15
ram:00065c6a  cmp r0,r15
ram:00065c6c  be 0x00065c80
ram:00065c6e  ld.w 0x98[r29],r14
ram:00065c72  cmp 0x1,r14
ram:00065c74  bne 0x00065c80
ram:00065c76  ld.bu 0x95[r29],r13
ram:00065c7a  cmp 0xf,r13
ram:00065c7c  bne 0x00065c80
ram:00065c7e  LAB_ram_00065c7e: mov 0x0,r28
ram:00065c80  LAB_ram_00065c80: mov 0x0,r11
ram:00065c82  LAB_ram_00065c82: mov r28,r16
ram:00065c84  shl 0x8,r16
ram:00065c86  mov r11,r12
ram:00065c88  add r16,r12
ram:00065c8a  shl 0x2,r12
ram:00065c8c  movhi 0xd,r12,r12
ram:00065c90  ld.w -0x3604[r12],r15
ram:00065c94  mov r11,r10
ram:00065c96  shl 0x2,r10
ram:00065c98  movhi 0x108,r10,r10
ram:00065c9c  st.w r15,0x2e08[r10]
ram:00065ca0  add 0x1,r11
ram:00065ca2  zxh r11
ram:00065ca4  addi -0x100,r11,r0
ram:00065ca8  bnc 0x00065c82
ram:00065caa  jarl 0x000abc78,lp
ram:00065cae  ld.w 0x4[sp],r28
ram:00065cb2  ld.w 0x0[sp],r29
ram:00065cb6  ld.w 0x8[sp],lp
ram:00065cba  add 0xc,sp
ram:00065cbc  jmp [lp]
*/
