// lcd_xor_pixel @ ram:000ab01c  (170 bytes)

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
ram:000ab01c  add -0x10,sp
ram:000ab01e  st.w lp,0xc[sp]
ram:000ab022  shl 0x9,r7
ram:000ab024  st.w r29,0x0[sp]
ram:000ab028  mov r6,r29
ram:000ab02a  st.w r27,0x8[sp]
ram:000ab02e  st.w r28,0x4[sp]
ram:000ab032  movhi 0x108,r0,r13
ram:000ab036  ld.w 0x2bd4[r13],r13
ram:000ab03a  sar 0x1,r29
ram:000ab03c  add r7,r29
ram:000ab03e  shl 0x1,r29
ram:000ab040  add r29,r13
ram:000ab042  ld.hu 0x0[r13],r10
ram:000ab046  andi 0x1,r6,r27
ram:000ab04a  be 0x000ab050
ram:000ab04c  sar 0x8,r10
ram:000ab04e  br 0x000ab054
ram:000ab050  LAB_ram_000ab050: andi 0xff,r10,r10
ram:000ab054  LAB_ram_000ab054: zxb r10
ram:000ab056  mov r10,r28
ram:000ab058  zxb r28
ram:000ab05a  br 0x000ab064
ram:000ab05c  LAB_ram_000ab05c: jarl 0x00008ac0,lp
ram:000ab060  jarl 0x00067a92,lp
ram:000ab064  LAB_ram_000ab064: movhi 0x200,r0,r12
ram:000ab068  ld.h 0x60[r12],r12
ram:000ab06c  shr 0x8,r12
ram:000ab06e  bc 0x000ab05c
ram:000ab070  movhi 0x108,r0,r9
ram:000ab074  ld.w 0x2bd4[r9],r9
ram:000ab078  add r29,r9
ram:000ab07a  ld.hu 0x0[r9],r13
ram:000ab07e  cmp 0x1,r27
ram:000ab080  bc 0x000ab086
ram:000ab082  be 0x000ab09a
ram:000ab084  br 0x000ab0ac
ram:000ab086  LAB_ram_000ab086: movea -0x100,r0,r16
ram:000ab08a  and r13,r16
ram:000ab08c  movea 0xff,r0,r13
ram:000ab090  sub r28,r13
ram:000ab092  zxb r13
ram:000ab094  or r16,r13
ram:000ab096  zxh r13
ram:000ab098  br 0x000ab0ac
ram:000ab09a  LAB_ram_000ab09a: mov r13,r17
ram:000ab09c  zxb r17
ram:000ab09e  movea 0xff,r0,r13
ram:000ab0a2  sub r28,r13
ram:000ab0a4  zxb r13
ram:000ab0a6  shl 0x8,r13
ram:000ab0a8  or r17,r13
ram:000ab0aa  zxh r13
ram:000ab0ac  LAB_ram_000ab0ac: st.h r13,0x0[r9]
ram:000ab0b0  ld.w 0x8[sp],r27
ram:000ab0b4  ld.w 0x4[sp],r28
ram:000ab0b8  ld.w 0x0[sp],r29
ram:000ab0bc  ld.w 0xc[sp],lp
ram:000ab0c0  addi 0x10,sp,sp
ram:000ab0c4  jmp [lp]
*/
