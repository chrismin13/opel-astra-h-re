// LCD_L0_SetPixelIndex @ ram:000afbd6  (130 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* (x, y, index) */

void LCD_L0_SetPixelIndex(uint param_1,int param_2,byte param_3)

{
  ushort *puVar1;
  ushort uVar2;
  
  while ((_DAT_ram_02000060 & 0x80) != 0) {
    os_schedule();
    CDisplayManager_StaticLog_copy();
  }
  puVar1 = (ushort *)((((int)param_1 >> 1) + param_2 * 0x200) * 2 + g_lcd_draw_buffer);
  uVar2 = *puVar1;
  if ((param_1 & 1) == 0) {
    uVar2 = uVar2 & 0xff00 | (ushort)param_3;
  }
  else if ((param_1 & 1) == 1) {
    uVar2 = uVar2 & 0xff | (ushort)param_3 << 8;
  }
  *puVar1 = uVar2;
  return;
}


/* ---- disassembly ----
ram:000afbd6  add -0x10,sp
ram:000afbd8  st.w lp,0xc[sp]
ram:000afbdc  st.w r27,0x8[sp]
ram:000afbe0  st.w r28,0x4[sp]
ram:000afbe4  st.w r29,0x0[sp]
ram:000afbe8  mov r6,r27
ram:000afbea  mov r8,r29
ram:000afbec  shl 0x9,r7
ram:000afbee  mov r27,r28
ram:000afbf0  sar 0x1,r28
ram:000afbf2  add r7,r28
ram:000afbf4  br 0x000afbfe
ram:000afbf6  LAB_ram_000afbf6: jarl 0x00008ac0,lp
ram:000afbfa  jarl 0x00067bb4,lp
ram:000afbfe  LAB_ram_000afbfe: movhi 0x200,r0,r12
ram:000afc02  ld.h 0x60[r12],r12
ram:000afc06  shr 0x8,r12
ram:000afc08  bc 0x000afbf6
ram:000afc0a  movhi 0x108,r0,r16
ram:000afc0e  ld.w 0x2bd4[r16],r16
ram:000afc12  mov r28,r10
ram:000afc14  shl 0x1,r10
ram:000afc16  andi 0x1,r27,r11
ram:000afc1a  add r16,r10
ram:000afc1c  ld.hu 0x0[r10],r15
ram:000afc20  cmp 0x1,r11
ram:000afc22  bc 0x000afc28
ram:000afc24  be 0x000afc34
ram:000afc26  br 0x000afc3e
ram:000afc28  LAB_ram_000afc28: andi 0xff00,r15,r15
ram:000afc2c  zxb r29
ram:000afc2e  or r29,r15
ram:000afc30  zxh r15
ram:000afc32  br 0x000afc3e
ram:000afc34  LAB_ram_000afc34: zxb r15
ram:000afc36  zxb r29
ram:000afc38  shl 0x8,r29
ram:000afc3a  or r29,r15
ram:000afc3c  zxh r15
ram:000afc3e  LAB_ram_000afc3e: st.h r15,0x0[r10]
ram:000afc42  ld.w 0x8[sp],r27
ram:000afc46  ld.w 0x4[sp],r28
ram:000afc4a  ld.w 0x0[sp],r29
ram:000afc4e  ld.w 0xc[sp],lp
ram:000afc52  addi 0x10,sp,sp
ram:000afc56  jmp [lp]
*/
