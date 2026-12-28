// LCD_L0_XorPixel @ ram:000afc58  (170 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* (x, y) */

void LCD_L0_XorPixel(uint param_1,int param_2)

{
  ushort *puVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  
  iVar4 = (((int)param_1 >> 1) + param_2 * 0x200) * 2;
  uVar2 = (uint)*(ushort *)(g_lcd_draw_buffer + iVar4);
  param_1 = param_1 & 1;
  if (param_1 == 0) {
    uVar2 = uVar2 & 0xff;
  }
  else {
    uVar2 = (int)uVar2 >> 8;
  }
  while ((_DAT_ram_02000060 & 0x80) != 0) {
    os_schedule();
    CDisplayManager_StaticLog_copy();
  }
  puVar1 = (ushort *)(g_lcd_draw_buffer + iVar4);
  uVar3 = *puVar1;
  if (param_1 == 0) {
    uVar3 = (ushort)(byte)(-(char)uVar2 - 1) | uVar3 & 0xff00;
  }
  else if (param_1 == 1) {
    uVar3 = (ushort)((0xff - uVar2 & 0xff) << 8) | uVar3 & 0xff;
  }
  *puVar1 = uVar3;
  return;
}


/* ---- disassembly ----
ram:000afc58  add -0x10,sp
ram:000afc5a  st.w lp,0xc[sp]
ram:000afc5e  shl 0x9,r7
ram:000afc60  st.w r29,0x0[sp]
ram:000afc64  mov r6,r29
ram:000afc66  st.w r27,0x8[sp]
ram:000afc6a  st.w r28,0x4[sp]
ram:000afc6e  movhi 0x108,r0,r13
ram:000afc72  ld.w 0x2bd4[r13],r13
ram:000afc76  sar 0x1,r29
ram:000afc78  add r7,r29
ram:000afc7a  shl 0x1,r29
ram:000afc7c  add r29,r13
ram:000afc7e  ld.hu 0x0[r13],r10
ram:000afc82  andi 0x1,r6,r27
ram:000afc86  be 0x000afc8c
ram:000afc88  sar 0x8,r10
ram:000afc8a  br 0x000afc90
ram:000afc8c  LAB_ram_000afc8c: andi 0xff,r10,r10
ram:000afc90  LAB_ram_000afc90: zxb r10
ram:000afc92  mov r10,r28
ram:000afc94  zxb r28
ram:000afc96  br 0x000afca0
ram:000afc98  LAB_ram_000afc98: jarl 0x00008ac0,lp
ram:000afc9c  jarl 0x00067bb4,lp
ram:000afca0  LAB_ram_000afca0: movhi 0x200,r0,r12
ram:000afca4  ld.h 0x60[r12],r12
ram:000afca8  shr 0x8,r12
ram:000afcaa  bc 0x000afc98
ram:000afcac  movhi 0x108,r0,r9
ram:000afcb0  ld.w 0x2bd4[r9],r9
ram:000afcb4  add r29,r9
ram:000afcb6  ld.hu 0x0[r9],r13
ram:000afcba  cmp 0x1,r27
ram:000afcbc  bc 0x000afcc2
ram:000afcbe  be 0x000afcd6
ram:000afcc0  br 0x000afce8
ram:000afcc2  LAB_ram_000afcc2: movea -0x100,r0,r16
ram:000afcc6  and r13,r16
ram:000afcc8  movea 0xff,r0,r13
ram:000afccc  sub r28,r13
ram:000afcce  zxb r13
ram:000afcd0  or r16,r13
ram:000afcd2  zxh r13
ram:000afcd4  br 0x000afce8
ram:000afcd6  LAB_ram_000afcd6: mov r13,r17
ram:000afcd8  zxb r17
ram:000afcda  movea 0xff,r0,r13
ram:000afcde  sub r28,r13
ram:000afce0  zxb r13
ram:000afce2  shl 0x8,r13
ram:000afce4  or r17,r13
ram:000afce6  zxh r13
ram:000afce8  LAB_ram_000afce8: st.h r13,0x0[r9]
ram:000afcec  ld.w 0x8[sp],r27
ram:000afcf0  ld.w 0x4[sp],r28
ram:000afcf4  ld.w 0x0[sp],r29
ram:000afcf8  ld.w 0xc[sp],lp
ram:000afcfc  addi 0x10,sp,sp
ram:000afd00  jmp [lp]
*/
