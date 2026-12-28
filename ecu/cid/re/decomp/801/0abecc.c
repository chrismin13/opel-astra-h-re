// lcd_xor_pixel @ ram:000abecc  (170 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Not called (inlined) */

void lcd_xor_pixel(uint param_1,int param_2)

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
ram:000abecc  add -0x10,sp
ram:000abece  st.w lp,0xc[sp]
ram:000abed2  shl 0x9,r7
ram:000abed4  st.w r29,0x0[sp]
ram:000abed8  mov r6,r29
ram:000abeda  st.w r27,0x8[sp]
ram:000abede  st.w r28,0x4[sp]
ram:000abee2  movhi 0x108,r0,r13
ram:000abee6  ld.w 0x2bd4[r13],r13
ram:000abeea  sar 0x1,r29
ram:000abeec  add r7,r29
ram:000abeee  shl 0x1,r29
ram:000abef0  add r29,r13
ram:000abef2  ld.hu 0x0[r13],r10
ram:000abef6  andi 0x1,r6,r27
ram:000abefa  be 0x000abf00
ram:000abefc  sar 0x8,r10
ram:000abefe  br 0x000abf04
ram:000abf00  LAB_ram_000abf00: andi 0xff,r10,r10
ram:000abf04  LAB_ram_000abf04: zxb r10
ram:000abf06  mov r10,r28
ram:000abf08  zxb r28
ram:000abf0a  br 0x000abf14
ram:000abf0c  LAB_ram_000abf0c: jarl 0x00008ac0,lp
ram:000abf10  jarl 0x00067bb4,lp
ram:000abf14  LAB_ram_000abf14: movhi 0x200,r0,r12
ram:000abf18  ld.h 0x60[r12],r12
ram:000abf1c  shr 0x8,r12
ram:000abf1e  bc 0x000abf0c
ram:000abf20  movhi 0x108,r0,r9
ram:000abf24  ld.w 0x2bd4[r9],r9
ram:000abf28  add r29,r9
ram:000abf2a  ld.hu 0x0[r9],r13
ram:000abf2e  cmp 0x1,r27
ram:000abf30  bc 0x000abf36
ram:000abf32  be 0x000abf4a
ram:000abf34  br 0x000abf5c
ram:000abf36  LAB_ram_000abf36: movea -0x100,r0,r16
ram:000abf3a  and r13,r16
ram:000abf3c  movea 0xff,r0,r13
ram:000abf40  sub r28,r13
ram:000abf42  zxb r13
ram:000abf44  or r16,r13
ram:000abf46  zxh r13
ram:000abf48  br 0x000abf5c
ram:000abf4a  LAB_ram_000abf4a: mov r13,r17
ram:000abf4c  zxb r17
ram:000abf4e  movea 0xff,r0,r13
ram:000abf52  sub r28,r13
ram:000abf54  zxb r13
ram:000abf56  shl 0x8,r13
ram:000abf58  or r17,r13
ram:000abf5a  zxh r13
ram:000abf5c  LAB_ram_000abf5c: st.h r13,0x0[r9]
ram:000abf60  ld.w 0x8[sp],r27
ram:000abf64  ld.w 0x4[sp],r28
ram:000abf68  ld.w 0x0[sp],r29
ram:000abf6c  ld.w 0xc[sp],lp
ram:000abf70  addi 0x10,sp,sp
ram:000abf74  jmp [lp]
*/
