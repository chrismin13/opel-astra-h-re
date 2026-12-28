// LCD_L0_SetPixelIndex @ ram:000aed26  (130 bytes)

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
ram:000aed26  add -0x10,sp
ram:000aed28  st.w lp,0xc[sp]
ram:000aed2c  st.w r27,0x8[sp]
ram:000aed30  st.w r28,0x4[sp]
ram:000aed34  st.w r29,0x0[sp]
ram:000aed38  mov r6,r27
ram:000aed3a  mov r8,r29
ram:000aed3c  shl 0x9,r7
ram:000aed3e  mov r27,r28
ram:000aed40  sar 0x1,r28
ram:000aed42  add r7,r28
ram:000aed44  br 0x000aed4e
ram:000aed46  LAB_ram_000aed46: jarl 0x00008ac0,lp
ram:000aed4a  jarl 0x00067a92,lp
ram:000aed4e  LAB_ram_000aed4e: movhi 0x200,r0,r12
ram:000aed52  ld.h 0x60[r12],r12
ram:000aed56  shr 0x8,r12
ram:000aed58  bc 0x000aed46
ram:000aed5a  movhi 0x108,r0,r16
ram:000aed5e  ld.w 0x2bd4[r16],r16
ram:000aed62  mov r28,r10
ram:000aed64  shl 0x1,r10
ram:000aed66  andi 0x1,r27,r11
ram:000aed6a  add r16,r10
ram:000aed6c  ld.hu 0x0[r10],r15
ram:000aed70  cmp 0x1,r11
ram:000aed72  bc 0x000aed78
ram:000aed74  be 0x000aed84
ram:000aed76  br 0x000aed8e
ram:000aed78  LAB_ram_000aed78: andi 0xff00,r15,r15
ram:000aed7c  zxb r29
ram:000aed7e  or r29,r15
ram:000aed80  zxh r15
ram:000aed82  br 0x000aed8e
ram:000aed84  LAB_ram_000aed84: zxb r15
ram:000aed86  zxb r29
ram:000aed88  shl 0x8,r29
ram:000aed8a  or r29,r15
ram:000aed8c  zxh r15
ram:000aed8e  LAB_ram_000aed8e: st.h r15,0x0[r10]
ram:000aed92  ld.w 0x8[sp],r27
ram:000aed96  ld.w 0x4[sp],r28
ram:000aed9a  ld.w 0x0[sp],r29
ram:000aed9e  ld.w 0xc[sp],lp
ram:000aeda2  addi 0x10,sp,sp
ram:000aeda6  jmp [lp]
*/
