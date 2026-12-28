// fpga_load_palette @ ram:000ab9c4  (296 bytes)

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
ram:000ab9c4  add -0x8,sp
ram:000ab9c6  st.w lp,0x4[sp]
ram:000ab9ca  st.w r29,0x0[sp]
ram:000ab9ce  movhi 0x200,r0,r29
ram:000ab9d2  mov 0x4,r17
ram:000ab9d4  st.h r17,0x0[r29]
ram:000ab9d8  br 0x000ab9e2
ram:000ab9da  LAB_ram_000ab9da: jarl 0x00008ac0,lp
ram:000ab9de  jarl 0x00067bb4,lp
ram:000ab9e2  LAB_ram_000ab9e2: ld.h 0x0[r29],r15
ram:000ab9e6  shr 0x3,r15
ram:000ab9e8  bnc 0x000ab9da
ram:000ab9ea  mov 0x0,r8
ram:000ab9ec  movea 0x40,r0,r29
ram:000ab9f0  movhi 0x200,r0,r7
ram:000ab9f4  mov 0x1082e08,r6
ram:000ab9fa  movhi 0xff,r0,lp
ram:000ab9fe  LAB_ram_000ab9fe: ld.w 0x0[r6],r9
ram:000aba02  mov r8,r15
ram:000aba04  zxb r15
ram:000aba06  shl 0x1,r15
ram:000aba08  mov r9,r10
ram:000aba0a  andi 0xff00,r9,r12
ram:000aba0e  andi 0xff,r9,r11
ram:000aba12  ld.w 0x4[r6],r9
ram:000aba16  and lp,r10
ram:000aba18  shr 0x10,r10
ram:000aba1a  or r12,r10
ram:000aba1c  addi 0x200,r15,r14
ram:000aba20  shl 0x1,r14
ram:000aba22  add r7,r14
ram:000aba24  st.h r10,0x0[r14]
ram:000aba28  addi 0x201,r15,r10
ram:000aba2c  andi 0xff00,r9,r15
ram:000aba30  mov r9,r13
ram:000aba32  and lp,r13
ram:000aba34  shr 0x10,r13
ram:000aba36  or r15,r13
ram:000aba38  shl 0x1,r10
ram:000aba3a  add r7,r10
ram:000aba3c  st.h r11,0x0[r10]
ram:000aba40  addi 0x1,r8,r11
ram:000aba44  zxb r11
ram:000aba46  shl 0x1,r11
ram:000aba48  addi 0x200,r11,r16
ram:000aba4c  shl 0x1,r16
ram:000aba4e  add r7,r16
ram:000aba50  st.h r13,0x0[r16]
ram:000aba54  andi 0xff,r9,r13
ram:000aba58  ld.w 0x8[r6],r9
ram:000aba5c  addi 0x201,r11,r12
ram:000aba60  shl 0x1,r12
ram:000aba62  add r7,r12
ram:000aba64  mov r9,r15
ram:000aba66  andi 0xff00,r9,r17
ram:000aba6a  and lp,r15
ram:000aba6c  shr 0x10,r15
ram:000aba6e  or r17,r15
ram:000aba70  st.h r13,0x0[r12]
ram:000aba74  addi 0x2,r8,r13
ram:000aba78  zxb r13
ram:000aba7a  shl 0x1,r13
ram:000aba7c  addi 0x200,r13,r10
ram:000aba80  shl 0x1,r10
ram:000aba82  add r7,r10
ram:000aba84  st.h r15,0x0[r10]
ram:000aba88  andi 0xff,r9,r15
ram:000aba8c  ld.w 0xc[r6],r9
ram:000aba90  addi 0x201,r13,r14
ram:000aba94  shl 0x1,r14
ram:000aba96  add r7,r14
ram:000aba98  mov r9,r17
ram:000aba9a  andi 0xff00,r9,r11
ram:000aba9e  and lp,r17
ram:000abaa0  shr 0x10,r17
ram:000abaa2  or r11,r17
ram:000abaa4  st.h r15,0x0[r14]
ram:000abaa8  addi 0x3,r8,r15
ram:000abaac  zxb r15
ram:000abaae  shl 0x1,r15
ram:000abab0  addi 0x200,r15,r12
ram:000abab4  shl 0x1,r12
ram:000abab6  add r7,r12
ram:000abab8  st.h r17,0x0[r12]
ram:000ababc  andi 0xff,r9,r17
ram:000abac0  addi 0x201,r15,r16
ram:000abac4  shl 0x1,r16
ram:000abac6  add r7,r16
ram:000abac8  st.h r17,0x0[r16]
ram:000abacc  add 0x4,r8
ram:000abace  zxh r8
ram:000abad0  addi 0x10,r6,r6
ram:000abad4  add -0x1,r29
ram:000abad6  bne 0x000ab9fe
ram:000abad8  movhi 0x108,r0,r1
ram:000abadc  st.b r0,0x2bd8[r1]
ram:000abae0  ld.w 0x0[sp],r29
ram:000abae4  ld.w 0x4[sp],lp
ram:000abae8  add 0x8,sp
ram:000abaea  jmp [lp]
*/
