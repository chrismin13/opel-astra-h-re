// LCD_L0_XorPixel @ ram:000aeda8  (170 bytes)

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
ram:000aeda8  add -0x10,sp
ram:000aedaa  st.w lp,0xc[sp]
ram:000aedae  shl 0x9,r7
ram:000aedb0  st.w r29,0x0[sp]
ram:000aedb4  mov r6,r29
ram:000aedb6  st.w r27,0x8[sp]
ram:000aedba  st.w r28,0x4[sp]
ram:000aedbe  movhi 0x108,r0,r13
ram:000aedc2  ld.w 0x2bd4[r13],r13
ram:000aedc6  sar 0x1,r29
ram:000aedc8  add r7,r29
ram:000aedca  shl 0x1,r29
ram:000aedcc  add r29,r13
ram:000aedce  ld.hu 0x0[r13],r10
ram:000aedd2  andi 0x1,r6,r27
ram:000aedd6  be 0x000aeddc
ram:000aedd8  sar 0x8,r10
ram:000aedda  br 0x000aede0
ram:000aeddc  LAB_ram_000aeddc: andi 0xff,r10,r10
ram:000aede0  LAB_ram_000aede0: zxb r10
ram:000aede2  mov r10,r28
ram:000aede4  zxb r28
ram:000aede6  br 0x000aedf0
ram:000aede8  LAB_ram_000aede8: jarl 0x00008ac0,lp
ram:000aedec  jarl 0x00067a92,lp
ram:000aedf0  LAB_ram_000aedf0: movhi 0x200,r0,r12
ram:000aedf4  ld.h 0x60[r12],r12
ram:000aedf8  shr 0x8,r12
ram:000aedfa  bc 0x000aede8
ram:000aedfc  movhi 0x108,r0,r9
ram:000aee00  ld.w 0x2bd4[r9],r9
ram:000aee04  add r29,r9
ram:000aee06  ld.hu 0x0[r9],r13
ram:000aee0a  cmp 0x1,r27
ram:000aee0c  bc 0x000aee12
ram:000aee0e  be 0x000aee26
ram:000aee10  br 0x000aee38
ram:000aee12  LAB_ram_000aee12: movea -0x100,r0,r16
ram:000aee16  and r13,r16
ram:000aee18  movea 0xff,r0,r13
ram:000aee1c  sub r28,r13
ram:000aee1e  zxb r13
ram:000aee20  or r16,r13
ram:000aee22  zxh r13
ram:000aee24  br 0x000aee38
ram:000aee26  LAB_ram_000aee26: mov r13,r17
ram:000aee28  zxb r17
ram:000aee2a  movea 0xff,r0,r13
ram:000aee2e  sub r28,r13
ram:000aee30  zxb r13
ram:000aee32  shl 0x8,r13
ram:000aee34  or r17,r13
ram:000aee36  zxh r13
ram:000aee38  LAB_ram_000aee38: st.h r13,0x0[r9]
ram:000aee3c  ld.w 0x8[sp],r27
ram:000aee40  ld.w 0x4[sp],r28
ram:000aee44  ld.w 0x0[sp],r29
ram:000aee48  ld.w 0xc[sp],lp
ram:000aee4c  addi 0x10,sp,sp
ram:000aee50  jmp [lp]
*/
