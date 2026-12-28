// fpga_load_palette @ ram:000aab14  (296 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Waits for the picture start, then all 256 colours; not called */

void fpga_load_palette(void)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  _DAT_ram_02000000 = 4;
  while ((_DAT_ram_02000000 & 4) == 0) {
    os_schedule();
    CDisplayManager_StaticLog_copy();
  }
  uVar4 = 0;
  iVar7 = 0x40;
  puVar3 = &g_lcd_palette;
  do {
    iVar6 = (uVar4 & 0xff) * 2;
    uVar1 = (ushort)*puVar3;
    uVar5 = puVar3[1];
    *(ushort *)((iVar6 + 0x200) * 2 + 0x2000000) =
         (ushort)((uint)*puVar3 >> 0x10) & 0xff | uVar1 & 0xff00;
    uVar2 = (ushort)uVar5;
    *(ushort *)((iVar6 + 0x201) * 2 + 0x2000000) = uVar1 & 0xff;
    iVar6 = (uVar4 + 1 & 0xff) * 2;
    *(ushort *)((iVar6 + 0x200) * 2 + 0x2000000) =
         (ushort)((uint)uVar5 >> 0x10) & 0xff | uVar2 & 0xff00;
    uVar5 = puVar3[2];
    uVar1 = (ushort)uVar5;
    *(ushort *)((iVar6 + 0x201) * 2 + 0x2000000) = uVar2 & 0xff;
    iVar6 = (uVar4 + 2 & 0xff) * 2;
    *(ushort *)((iVar6 + 0x200) * 2 + 0x2000000) =
         (ushort)((uint)uVar5 >> 0x10) & 0xff | uVar1 & 0xff00;
    uVar5 = puVar3[3];
    uVar2 = (ushort)uVar5;
    *(ushort *)((iVar6 + 0x201) * 2 + 0x2000000) = uVar1 & 0xff;
    iVar6 = (uVar4 + 3 & 0xff) * 2;
    *(ushort *)((iVar6 + 0x200) * 2 + 0x2000000) =
         (ushort)((uint)uVar5 >> 0x10) & 0xff | uVar2 & 0xff00;
    *(ushort *)((iVar6 + 0x201) * 2 + 0x2000000) = uVar2 & 0xff;
    uVar4 = uVar4 + 4 & 0xffff;
    puVar3 = puVar3 + 4;
    bVar8 = iVar7 != 1;
    iVar7 = iVar7 + -1;
  } while (bVar8);
  g_lcd_palette_dirty = 0;
  return;
}


/* ---- disassembly ----
ram:000aab14  add -0x8,sp
ram:000aab16  st.w lp,0x4[sp]
ram:000aab1a  st.w r29,0x0[sp]
ram:000aab1e  movhi 0x200,r0,r29
ram:000aab22  mov 0x4,r17
ram:000aab24  st.h r17,0x0[r29]
ram:000aab28  br 0x000aab32
ram:000aab2a  LAB_ram_000aab2a: jarl 0x00008ac0,lp
ram:000aab2e  jarl 0x00067a92,lp
ram:000aab32  LAB_ram_000aab32: ld.h 0x0[r29],r15
ram:000aab36  shr 0x3,r15
ram:000aab38  bnc 0x000aab2a
ram:000aab3a  mov 0x0,r8
ram:000aab3c  movea 0x40,r0,r29
ram:000aab40  movhi 0x200,r0,r7
ram:000aab44  mov 0x1082e08,r6
ram:000aab4a  movhi 0xff,r0,lp
ram:000aab4e  LAB_ram_000aab4e: ld.w 0x0[r6],r9
ram:000aab52  mov r8,r15
ram:000aab54  zxb r15
ram:000aab56  shl 0x1,r15
ram:000aab58  mov r9,r10
ram:000aab5a  andi 0xff00,r9,r12
ram:000aab5e  andi 0xff,r9,r11
ram:000aab62  ld.w 0x4[r6],r9
ram:000aab66  and lp,r10
ram:000aab68  shr 0x10,r10
ram:000aab6a  or r12,r10
ram:000aab6c  addi 0x200,r15,r14
ram:000aab70  shl 0x1,r14
ram:000aab72  add r7,r14
ram:000aab74  st.h r10,0x0[r14]
ram:000aab78  addi 0x201,r15,r10
ram:000aab7c  andi 0xff00,r9,r15
ram:000aab80  mov r9,r13
ram:000aab82  and lp,r13
ram:000aab84  shr 0x10,r13
ram:000aab86  or r15,r13
ram:000aab88  shl 0x1,r10
ram:000aab8a  add r7,r10
ram:000aab8c  st.h r11,0x0[r10]
ram:000aab90  addi 0x1,r8,r11
ram:000aab94  zxb r11
ram:000aab96  shl 0x1,r11
ram:000aab98  addi 0x200,r11,r16
ram:000aab9c  shl 0x1,r16
ram:000aab9e  add r7,r16
ram:000aaba0  st.h r13,0x0[r16]
ram:000aaba4  andi 0xff,r9,r13
ram:000aaba8  ld.w 0x8[r6],r9
ram:000aabac  addi 0x201,r11,r12
ram:000aabb0  shl 0x1,r12
ram:000aabb2  add r7,r12
ram:000aabb4  mov r9,r15
ram:000aabb6  andi 0xff00,r9,r17
ram:000aabba  and lp,r15
ram:000aabbc  shr 0x10,r15
ram:000aabbe  or r17,r15
ram:000aabc0  st.h r13,0x0[r12]
ram:000aabc4  addi 0x2,r8,r13
ram:000aabc8  zxb r13
ram:000aabca  shl 0x1,r13
ram:000aabcc  addi 0x200,r13,r10
ram:000aabd0  shl 0x1,r10
ram:000aabd2  add r7,r10
ram:000aabd4  st.h r15,0x0[r10]
ram:000aabd8  andi 0xff,r9,r15
ram:000aabdc  ld.w 0xc[r6],r9
ram:000aabe0  addi 0x201,r13,r14
ram:000aabe4  shl 0x1,r14
ram:000aabe6  add r7,r14
ram:000aabe8  mov r9,r17
ram:000aabea  andi 0xff00,r9,r11
ram:000aabee  and lp,r17
ram:000aabf0  shr 0x10,r17
ram:000aabf2  or r11,r17
ram:000aabf4  st.h r15,0x0[r14]
ram:000aabf8  addi 0x3,r8,r15
ram:000aabfc  zxb r15
ram:000aabfe  shl 0x1,r15
ram:000aac00  addi 0x200,r15,r12
ram:000aac04  shl 0x1,r12
ram:000aac06  add r7,r12
ram:000aac08  st.h r17,0x0[r12]
ram:000aac0c  andi 0xff,r9,r17
ram:000aac10  addi 0x201,r15,r16
ram:000aac14  shl 0x1,r16
ram:000aac16  add r7,r16
ram:000aac18  st.h r17,0x0[r16]
ram:000aac1c  add 0x4,r8
ram:000aac1e  zxh r8
ram:000aac20  addi 0x10,r6,r6
ram:000aac24  add -0x1,r29
ram:000aac26  bne 0x000aab4e
ram:000aac28  movhi 0x108,r0,r1
ram:000aac2c  st.b r0,0x2bd8[r1]
ram:000aac30  ld.w 0x0[sp],r29
ram:000aac34  ld.w 0x4[sp],lp
ram:000aac38  add 0x8,sp
ram:000aac3a  jmp [lp]
*/
