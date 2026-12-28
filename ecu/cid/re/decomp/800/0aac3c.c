// Lcd_SwapBuffers @ ram:000aac3c  (396 bytes)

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
      g_lcd_draw_buffer = &g_frame_buffer_2;
      g_lcd_shown_buffer = (undefined *)0x1000000;
    }
    else {
      _DAT_ram_02000014 = 0xf;
      g_lcd_draw_buffer = (undefined *)0x1000000;
      g_lcd_shown_buffer = &g_frame_buffer_2;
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
ram:000aac3c  add -0x8,sp
ram:000aac3e  st.w lp,0x4[sp]
ram:000aac42  st.w r29,0x0[sp]
ram:000aac46  zxb r6
ram:000aac48  movhi 0x200,r0,r29
ram:000aac4c  cmp r0,r6
ram:000aac4e  be 0x000aac54
ram:000aac50  jr 0x000aadba
ram:000aac54  LAB_ram_000aac54: movhi 0x108,r0,r11
ram:000aac58  ld.w 0x2bd4[r11],r16
ram:000aac5c  movhi 0x100,r0,r17
ram:000aac60  movea 0x2bd4,r11,r11
ram:000aac64  cmp r17,r16
ram:000aac66  bne 0x000aac7c
ram:000aac68  mov 0x2000014,r15
ram:000aac6e  st.h r0,0x0[r15]
ram:000aac72  movhi 0x178,r0,r14
ram:000aac76  movhi 0x100,r0,r10
ram:000aac7a  br 0x000aac90
ram:000aac7c  LAB_ram_000aac7c: mov 0x2000014,r13
ram:000aac82  mov 0xf,r12
ram:000aac84  st.h r12,0x0[r13]
ram:000aac88  movhi 0x100,r0,r14
ram:000aac8c  movhi 0x178,r0,r10
ram:000aac90  LAB_ram_000aac90: st.w r14,0x0[r11]
ram:000aac94  movhi 0x108,r0,r1
ram:000aac98  st.w r10,0x2bdc[r1]
ram:000aac9c  movhi 0x108,r0,r10
ram:000aaca0  ld.bu 0x2bd8[r10],r10
ram:000aaca4  cmp 0x1,r10
ram:000aaca6  be 0x000aacac
ram:000aaca8  jr 0x000aadba
ram:000aacac  LAB_ram_000aacac: mov 0x4,r17
ram:000aacae  st.h r17,0x0[r29]
ram:000aacb2  br 0x000aacbc
ram:000aacb4  LAB_ram_000aacb4: jarl 0x00008ac0,lp
ram:000aacb8  jarl 0x00067a92,lp
ram:000aacbc  LAB_ram_000aacbc: ld.h 0x0[r29],r15
ram:000aacc0  shr 0x3,r15
ram:000aacc2  bnc 0x000aacb4
ram:000aacc4  mov 0x0,r8
ram:000aacc6  movea 0x40,r0,r29
ram:000aacca  movhi 0x200,r0,r7
ram:000aacce  mov 0x1082e08,r6
ram:000aacd4  movhi 0xff,r0,lp
ram:000aacd8  LAB_ram_000aacd8: ld.w 0x0[r6],r9
ram:000aacdc  mov r8,r15
ram:000aacde  zxb r15
ram:000aace0  shl 0x1,r15
ram:000aace2  mov r9,r10
ram:000aace4  andi 0xff00,r9,r12
ram:000aace8  andi 0xff,r9,r11
ram:000aacec  ld.w 0x4[r6],r9
ram:000aacf0  and lp,r10
ram:000aacf2  shr 0x10,r10
ram:000aacf4  or r12,r10
ram:000aacf6  addi 0x200,r15,r14
ram:000aacfa  shl 0x1,r14
ram:000aacfc  add r7,r14
ram:000aacfe  st.h r10,0x0[r14]
ram:000aad02  addi 0x201,r15,r10
ram:000aad06  andi 0xff00,r9,r15
ram:000aad0a  mov r9,r13
ram:000aad0c  and lp,r13
ram:000aad0e  shr 0x10,r13
ram:000aad10  or r15,r13
ram:000aad12  shl 0x1,r10
ram:000aad14  add r7,r10
ram:000aad16  st.h r11,0x0[r10]
ram:000aad1a  addi 0x1,r8,r11
ram:000aad1e  zxb r11
ram:000aad20  shl 0x1,r11
ram:000aad22  addi 0x200,r11,r16
ram:000aad26  shl 0x1,r16
ram:000aad28  add r7,r16
ram:000aad2a  st.h r13,0x0[r16]
ram:000aad2e  andi 0xff,r9,r13
ram:000aad32  ld.w 0x8[r6],r9
ram:000aad36  addi 0x201,r11,r12
ram:000aad3a  shl 0x1,r12
ram:000aad3c  add r7,r12
ram:000aad3e  mov r9,r15
ram:000aad40  andi 0xff00,r9,r17
ram:000aad44  and lp,r15
ram:000aad46  shr 0x10,r15
ram:000aad48  or r17,r15
ram:000aad4a  st.h r13,0x0[r12]
ram:000aad4e  addi 0x2,r8,r13
ram:000aad52  zxb r13
ram:000aad54  shl 0x1,r13
ram:000aad56  addi 0x200,r13,r10
ram:000aad5a  shl 0x1,r10
ram:000aad5c  add r7,r10
ram:000aad5e  st.h r15,0x0[r10]
ram:000aad62  andi 0xff,r9,r15
ram:000aad66  ld.w 0xc[r6],r9
ram:000aad6a  addi 0x201,r13,r14
ram:000aad6e  shl 0x1,r14
ram:000aad70  add r7,r14
ram:000aad72  mov r9,r17
ram:000aad74  andi 0xff00,r9,r11
ram:000aad78  and lp,r17
ram:000aad7a  shr 0x10,r17
ram:000aad7c  or r11,r17
ram:000aad7e  st.h r15,0x0[r14]
ram:000aad82  addi 0x3,r8,r15
ram:000aad86  zxb r15
ram:000aad88  shl 0x1,r15
ram:000aad8a  addi 0x200,r15,r12
ram:000aad8e  shl 0x1,r12
ram:000aad90  add r7,r12
ram:000aad92  st.h r17,0x0[r12]
ram:000aad96  andi 0xff,r9,r17
ram:000aad9a  addi 0x201,r15,r16
ram:000aad9e  shl 0x1,r16
ram:000aada0  add r7,r16
ram:000aada2  st.h r17,0x0[r16]
ram:000aada6  add 0x4,r8
ram:000aada8  zxh r8
ram:000aadaa  addi 0x10,r6,r6
ram:000aadae  add -0x1,r29
ram:000aadb0  bne 0x000aacd8
ram:000aadb2  movhi 0x108,r0,r1
ram:000aadb6  st.b r0,0x2bd8[r1]
ram:000aadba  LAB_ram_000aadba: ld.w 0x4[sp],lp
ram:000aadbe  ld.w 0x0[sp],r29
ram:000aadc2  mov 0x0,r10
ram:000aadc4  add 0x8,sp
ram:000aadc6  jmp [lp]
*/
