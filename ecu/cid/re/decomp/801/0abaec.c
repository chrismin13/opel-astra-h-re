// Lcd_SwapBuffers @ ram:000abaec  (396 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* Shows the drawn buffer (register 14), draws into the other one, loads a new palette */

undefined4 Lcd_SwapBuffers(char param_1)

{
  ushort uVar1;
  ushort uVar2;
  undefined4 *puVar3;
  uint uVar4;
  undefined4 uVar5;
  int iVar6;
  int iVar7;
  bool bVar8;
  
  if (param_1 == '\0') {
    if (g_lcd_draw_buffer == (undefined *)0x1000000) {
      _DAT_ram_02000014 = 0;
      g_lcd_draw_buffer = &DAT_ram_01780000;
      g_lcd_shown_buffer = (undefined *)0x1000000;
    }
    else {
      _DAT_ram_02000014 = 0xf;
      g_lcd_draw_buffer = (undefined *)0x1000000;
      g_lcd_shown_buffer = &DAT_ram_01780000;
    }
    if (g_lcd_palette_dirty == '\x01') {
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
      g_lcd_palette_dirty = '\0';
    }
  }
  return 0;
}


/* ---- disassembly ----
ram:000abaec  add -0x8,sp
ram:000abaee  st.w lp,0x4[sp]
ram:000abaf2  st.w r29,0x0[sp]
ram:000abaf6  zxb r6
ram:000abaf8  movhi 0x200,r0,r29
ram:000abafc  cmp r0,r6
ram:000abafe  be 0x000abb04
ram:000abb00  jr 0x000abc6a
ram:000abb04  LAB_ram_000abb04: movhi 0x108,r0,r11
ram:000abb08  ld.w 0x2bd4[r11],r16
ram:000abb0c  movhi 0x100,r0,r17
ram:000abb10  movea 0x2bd4,r11,r11
ram:000abb14  cmp r17,r16
ram:000abb16  bne 0x000abb2c
ram:000abb18  mov 0x2000014,r15
ram:000abb1e  st.h r0,0x0[r15]
ram:000abb22  movhi 0x178,r0,r14
ram:000abb26  movhi 0x100,r0,r10
ram:000abb2a  br 0x000abb40
ram:000abb2c  LAB_ram_000abb2c: mov 0x2000014,r13
ram:000abb32  mov 0xf,r12
ram:000abb34  st.h r12,0x0[r13]
ram:000abb38  movhi 0x100,r0,r14
ram:000abb3c  movhi 0x178,r0,r10
ram:000abb40  LAB_ram_000abb40: st.w r14,0x0[r11]
ram:000abb44  movhi 0x108,r0,r1
ram:000abb48  st.w r10,0x2bdc[r1]
ram:000abb4c  movhi 0x108,r0,r10
ram:000abb50  ld.bu 0x2bd8[r10],r10
ram:000abb54  cmp 0x1,r10
ram:000abb56  be 0x000abb5c
ram:000abb58  jr 0x000abc6a
ram:000abb5c  LAB_ram_000abb5c: mov 0x4,r17
ram:000abb5e  st.h r17,0x0[r29]
ram:000abb62  br 0x000abb6c
ram:000abb64  LAB_ram_000abb64: jarl 0x00008ac0,lp
ram:000abb68  jarl 0x00067bb4,lp
ram:000abb6c  LAB_ram_000abb6c: ld.h 0x0[r29],r15
ram:000abb70  shr 0x3,r15
ram:000abb72  bnc 0x000abb64
ram:000abb74  mov 0x0,r8
ram:000abb76  movea 0x40,r0,r29
ram:000abb7a  movhi 0x200,r0,r7
ram:000abb7e  mov 0x1082e08,r6
ram:000abb84  movhi 0xff,r0,lp
ram:000abb88  LAB_ram_000abb88: ld.w 0x0[r6],r9
ram:000abb8c  mov r8,r15
ram:000abb8e  zxb r15
ram:000abb90  shl 0x1,r15
ram:000abb92  mov r9,r10
ram:000abb94  andi 0xff00,r9,r12
ram:000abb98  andi 0xff,r9,r11
ram:000abb9c  ld.w 0x4[r6],r9
ram:000abba0  and lp,r10
ram:000abba2  shr 0x10,r10
ram:000abba4  or r12,r10
ram:000abba6  addi 0x200,r15,r14
ram:000abbaa  shl 0x1,r14
ram:000abbac  add r7,r14
ram:000abbae  st.h r10,0x0[r14]
ram:000abbb2  addi 0x201,r15,r10
ram:000abbb6  andi 0xff00,r9,r15
ram:000abbba  mov r9,r13
ram:000abbbc  and lp,r13
ram:000abbbe  shr 0x10,r13
ram:000abbc0  or r15,r13
ram:000abbc2  shl 0x1,r10
ram:000abbc4  add r7,r10
ram:000abbc6  st.h r11,0x0[r10]
ram:000abbca  addi 0x1,r8,r11
ram:000abbce  zxb r11
ram:000abbd0  shl 0x1,r11
ram:000abbd2  addi 0x200,r11,r16
ram:000abbd6  shl 0x1,r16
ram:000abbd8  add r7,r16
ram:000abbda  st.h r13,0x0[r16]
ram:000abbde  andi 0xff,r9,r13
ram:000abbe2  ld.w 0x8[r6],r9
ram:000abbe6  addi 0x201,r11,r12
ram:000abbea  shl 0x1,r12
ram:000abbec  add r7,r12
ram:000abbee  mov r9,r15
ram:000abbf0  andi 0xff00,r9,r17
ram:000abbf4  and lp,r15
ram:000abbf6  shr 0x10,r15
ram:000abbf8  or r17,r15
ram:000abbfa  st.h r13,0x0[r12]
ram:000abbfe  addi 0x2,r8,r13
ram:000abc02  zxb r13
ram:000abc04  shl 0x1,r13
ram:000abc06  addi 0x200,r13,r10
ram:000abc0a  shl 0x1,r10
ram:000abc0c  add r7,r10
ram:000abc0e  st.h r15,0x0[r10]
ram:000abc12  andi 0xff,r9,r15
ram:000abc16  ld.w 0xc[r6],r9
ram:000abc1a  addi 0x201,r13,r14
ram:000abc1e  shl 0x1,r14
ram:000abc20  add r7,r14
ram:000abc22  mov r9,r17
ram:000abc24  andi 0xff00,r9,r11
ram:000abc28  and lp,r17
ram:000abc2a  shr 0x10,r17
ram:000abc2c  or r11,r17
ram:000abc2e  st.h r15,0x0[r14]
ram:000abc32  addi 0x3,r8,r15
ram:000abc36  zxb r15
ram:000abc38  shl 0x1,r15
ram:000abc3a  addi 0x200,r15,r12
ram:000abc3e  shl 0x1,r12
ram:000abc40  add r7,r12
ram:000abc42  st.h r17,0x0[r12]
ram:000abc46  andi 0xff,r9,r17
ram:000abc4a  addi 0x201,r15,r16
ram:000abc4e  shl 0x1,r16
ram:000abc50  add r7,r16
ram:000abc52  st.h r17,0x0[r16]
ram:000abc56  add 0x4,r8
ram:000abc58  zxh r8
ram:000abc5a  addi 0x10,r6,r6
ram:000abc5e  add -0x1,r29
ram:000abc60  bne 0x000abb88
ram:000abc62  movhi 0x108,r0,r1
ram:000abc66  st.b r0,0x2bd8[r1]
ram:000abc6a  LAB_ram_000abc6a: ld.w 0x4[sp],lp
ram:000abc6e  ld.w 0x0[sp],r29
ram:000abc72  mov 0x0,r10
ram:000abc74  add 0x8,sp
ram:000abc76  jmp [lp]
*/
