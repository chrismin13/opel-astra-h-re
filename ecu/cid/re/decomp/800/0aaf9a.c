// lcd_set_pixel @ ram:000aaf9a  (130 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Not called (inlined) */

void lcd_set_pixel(uint param_1,int param_2,ushort param_3)

{
  ushort uVar1;
  ushort *puVar2;
  
  while ((_DAT_ram_02000060 & 0x80) != 0) {
    os_schedule();
    CDisplayManager_StaticLog_copy();
  }
  puVar2 = (ushort *)((((int)param_1 >> 1) + param_2 * 0x200) * 2 + g_lcd_draw_buffer);
  uVar1 = *puVar2;
  if ((param_1 & 1) == 0) {
    uVar1 = uVar1 & 0xff00 | param_3 & 0xff;
  }
  else if ((param_1 & 1) == 1) {
    uVar1 = uVar1 & 0xff | param_3 << 8;
  }
  *puVar2 = uVar1;
  return;
}


/* ---- disassembly ----
ram:000aaf9a  add -0x10,sp
ram:000aaf9c  st.w lp,0xc[sp]
ram:000aafa0  st.w r27,0x8[sp]
ram:000aafa4  st.w r28,0x4[sp]
ram:000aafa8  st.w r29,0x0[sp]
ram:000aafac  mov r6,r27
ram:000aafae  mov r8,r28
ram:000aafb0  zxb r28
ram:000aafb2  shl 0x9,r7
ram:000aafb4  mov r27,r29
ram:000aafb6  sar 0x1,r29
ram:000aafb8  add r7,r29
ram:000aafba  br 0x000aafc4
ram:000aafbc  LAB_ram_000aafbc: jarl 0x00008ac0,lp
ram:000aafc0  jarl 0x00067a92,lp
ram:000aafc4  LAB_ram_000aafc4: movhi 0x200,r0,r12
ram:000aafc8  ld.h 0x60[r12],r12
ram:000aafcc  shr 0x8,r12
ram:000aafce  bc 0x000aafbc
ram:000aafd0  movhi 0x108,r0,r16
ram:000aafd4  ld.w 0x2bd4[r16],r16
ram:000aafd8  mov r29,r17
ram:000aafda  shl 0x1,r17
ram:000aafdc  andi 0x1,r27,r10
ram:000aafe0  add r16,r17
ram:000aafe2  ld.hu 0x0[r17],r16
ram:000aafe6  cmp 0x1,r10
ram:000aafe8  bc 0x000aafee
ram:000aafea  be 0x000aaffa
ram:000aafec  br 0x000ab002
ram:000aafee  LAB_ram_000aafee: movea -0x100,r0,r13
ram:000aaff2  and r13,r16
ram:000aaff4  or r28,r16
ram:000aaff6  zxh r16
ram:000aaff8  br 0x000ab002
ram:000aaffa  LAB_ram_000aaffa: zxb r16
ram:000aaffc  shl 0x8,r28
ram:000aaffe  or r28,r16
ram:000ab000  zxh r16
ram:000ab002  LAB_ram_000ab002: st.h r16,0x0[r17]
ram:000ab006  ld.w 0x8[sp],r27
ram:000ab00a  ld.w 0x4[sp],r28
ram:000ab00e  ld.w 0x0[sp],r29
ram:000ab012  ld.w 0xc[sp],lp
ram:000ab016  addi 0x10,sp,sp
ram:000ab01a  jmp [lp]
*/
