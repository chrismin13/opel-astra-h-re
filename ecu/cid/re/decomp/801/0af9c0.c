// LCD_L0_DrawVLine @ ram:000af9c0  (534 bytes)

/* WARNING: Removing unreachable block (ram,0x000afaa4) */
/* WARNING: Removing unreachable block (ram,0x000afba8) */
/* WARNING: Removing unreachable block (ram,0x000afb52) */
/* WARNING: Removing unreachable block (ram,0x000afb62) */
/* WARNING: Removing unreachable block (ram,0x000afb5a) */
/* WARNING: Removing unreachable block (ram,0x000afb70) */
/* WARNING: Removing unreachable block (ram,0x000afb8a) */
/* WARNING: Removing unreachable block (ram,0x000afb86) */
/* WARNING: Removing unreachable block (ram,0x000afb96) */
/* WARNING: Removing unreachable block (ram,0x000afb88) */
/* WARNING: Removing unreachable block (ram,0x000afb9e) */
/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* FPGA fill, or XOR by the CPU */

void LCD_L0_DrawVLine(uint param_1,int param_2,int param_3)

{
  ushort *puVar1;
  uint uVar2;
  ushort uVar3;
  int iVar4;
  int iVar5;
  
  if ((g_lcd_draw_mode & 1) == 0) {
    iVar4 = param_1 + ((int)(param_2 * 8 + ((uint)(param_2 * 8 >> 0x1f) >> 0x1d)) >> 3) * 0x400 +
                      g_lcd_draw_buffer;
    while ((_DAT_ram_02000060 & 0x80) != 0) {
      os_schedule();
      CDisplayManager_StaticLog_copy();
    }
    _DAT_ram_0200005e = (short)param_3 - (short)param_2;
    _DAT_ram_0200005a = 0x400;
    _g_framebuffer = 0;
    _DAT_ram_02000066 = 0xc;
    _DAT_ram_02000064 = 0xc;
    _DAT_ram_02000068 = (ushort)g_lcd_color_index;
    _DAT_ram_02000062 = 0;
    _DAT_ram_02000060 = 0x80;
  }
  else {
    iVar5 = ((int)param_1 >> 1) + param_2 * 0x200;
    param_1 = param_1 & 1;
    for (; iVar4 = CONCAT22(_DAT_ram_02000056,_DAT_ram_02000054), param_2 <= param_3;
        param_2 = param_2 + 1) {
      uVar2 = (uint)*(ushort *)(g_lcd_draw_buffer + iVar5 * 2);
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
      puVar1 = (ushort *)(g_lcd_draw_buffer + iVar5 * 2);
      uVar3 = *puVar1;
      if (param_1 == 0) {
        uVar3 = (ushort)(byte)(-(char)uVar2 - 1) | uVar3 & 0xff00;
      }
      else if (param_1 == 1) {
        uVar3 = (ushort)((0xff - uVar2 & 0xff) << 8) | uVar3 & 0xff;
      }
      *puVar1 = uVar3;
      iVar5 = iVar5 + 0x200;
    }
  }
  _DAT_ram_02000056 = (undefined2)((uint)iVar4 >> 0x10);
  _DAT_ram_02000054 = (undefined2)iVar4;
  return;
}


/* ---- disassembly ----
ram:000af9c0  addi -0x24,sp,sp
ram:000af9c4  st.w lp,0x20[sp]
ram:000af9c8  st.w r23,0x18[sp]
ram:000af9cc  mov r6,r23
ram:000af9ce  st.w r29,0x0[sp]
ram:000af9d2  mov r7,r29
ram:000af9d4  st.w r24,0x14[sp]
ram:000af9d8  st.w r25,0x10[sp]
ram:000af9dc  st.w r26,0xc[sp]
ram:000af9e0  st.w r27,0x8[sp]
ram:000af9e4  st.w r28,0x4[sp]
ram:000af9e8  st.w r22,0x1c[sp]
ram:000af9ec  mov 0x10d4fdc,r22
ram:000af9f2  ld.b 0xc[r22],r17
ram:000af9f6  mov r8,r24
ram:000af9f8  mov 0x2000054,r28
ram:000af9fe  mov 0x1082bd4,r25
ram:000afa04  andi 0x1,r17,r13
ram:000afa08  be 0x000afaa0
ram:000afa0a  mov r29,r10
ram:000afa0c  shl 0x9,r10
ram:000afa0e  mov r23,r27
ram:000afa10  sar 0x1,r27
ram:000afa12  add r10,r27
ram:000afa14  andi 0x1,r23,r23
ram:000afa18  setfne r22
ram:000afa1c  br 0x000afa98
ram:000afa1e  LAB_ram_000afa1e: ld.w 0x0[r25],r17
ram:000afa22  mov r27,r26
ram:000afa24  shl 0x1,r26
ram:000afa26  add r26,r17
ram:000afa28  ld.hu 0x0[r17],r10
ram:000afa2c  cmp r0,r22
ram:000afa2e  be 0x000afa34
ram:000afa30  sar 0x8,r10
ram:000afa32  br 0x000afa38
ram:000afa34  LAB_ram_000afa34: andi 0xff,r10,r10
ram:000afa38  LAB_ram_000afa38: zxb r10
ram:000afa3a  mov r10,r28
ram:000afa3c  zxb r28
ram:000afa3e  br 0x000afa48
ram:000afa40  LAB_ram_000afa40: jarl 0x00008ac0,lp
ram:000afa44  jarl 0x00067bb4,lp
ram:000afa48  LAB_ram_000afa48: mov 0x2000060,r16
ram:000afa4e  ld.h 0x0[r16],r16
ram:000afa52  shr 0x8,r16
ram:000afa54  bc 0x000afa40
ram:000afa56  ld.w 0x0[r25],r9
ram:000afa5a  add r26,r9
ram:000afa5c  ld.hu 0x0[r9],r17
ram:000afa60  cmp 0x1,r23
ram:000afa62  bc 0x000afa68
ram:000afa64  be 0x000afa7c
ram:000afa66  br 0x000afa8e
ram:000afa68  LAB_ram_000afa68: movea -0x100,r0,r12
ram:000afa6c  and r17,r12
ram:000afa6e  movea 0xff,r0,r17
ram:000afa72  sub r28,r17
ram:000afa74  zxb r17
ram:000afa76  or r12,r17
ram:000afa78  zxh r17
ram:000afa7a  br 0x000afa8e
ram:000afa7c  LAB_ram_000afa7c: mov r17,r13
ram:000afa7e  zxb r13
ram:000afa80  movea 0xff,r0,r17
ram:000afa84  sub r28,r17
ram:000afa86  zxb r17
ram:000afa88  shl 0x8,r17
ram:000afa8a  or r13,r17
ram:000afa8c  zxh r17
ram:000afa8e  LAB_ram_000afa8e: st.h r17,0x0[r9]
ram:000afa92  addi 0x200,r27,r27
ram:000afa96  add 0x1,r29
ram:000afa98  LAB_ram_000afa98: cmp r24,r29
ram:000afa9a  ble 0x000afa1e
ram:000afa9c  jr 0x000afbac
ram:000afaa0  LAB_ram_000afaa0: cmp r0,r13
ram:000afaa2  be 0x000afab0
ram:000afaa4  mov r23,r27
ram:000afaa6  sar 0x1,r27
ram:000afaa8  mov r29,r11
ram:000afaaa  shl 0x9,r11
ram:000afaac  add r11,r27
ram:000afaae  br 0x000afba8
ram:000afab0  LAB_ram_000afab0: mov r29,r10
ram:000afab2  shl 0x3,r10
ram:000afab4  mov r10,r14
ram:000afab6  sar 0x1f,r14
ram:000afab8  shr 0x1d,r14
ram:000afaba  ld.w 0x0[r25],r16
ram:000afabe  add r14,r10
ram:000afac0  sar 0x3,r10
ram:000afac2  shl 0xa,r10
ram:000afac4  add r16,r10
ram:000afac6  add r10,r23
ram:000afac8  br 0x000afad2
ram:000afaca  LAB_ram_000afaca: jarl 0x00008ac0,lp
ram:000aface  jarl 0x00067bb4,lp
ram:000afad2  LAB_ram_000afad2: mov 0x2000060,r12
ram:000afad8  ld.h 0x0[r12],r12
ram:000afadc  shr 0x8,r12
ram:000afade  bc 0x000afaca
ram:000afae0  mov 0x2000064,r15
ram:000afae6  mov 0x200005e,r11
ram:000afaec  st.h r23,0x0[r28]
ram:000afaf0  shr 0x10,r23
ram:000afaf2  sub r29,r24
ram:000afaf4  mov 0x2000056,r16
ram:000afafa  st.h r23,0x0[r16]
ram:000afafe  mov 0x200005a,r14
ram:000afb04  movea 0x400,r0,r13
ram:000afb08  st.h r13,0x0[r14]
ram:000afb0c  mov 0x200005c,r12
ram:000afb12  st.h r0,0x0[r12]
ram:000afb16  st.h r24,0x0[r11]
ram:000afb1a  mov 0x2000066,r17
ram:000afb20  mov 0xc,r16
ram:000afb22  ld.bu 0x1[r22],r12
ram:000afb26  st.h r16,0x0[r17]
ram:000afb2a  st.h r16,0x0[r15]
ram:000afb2e  mov 0x2000068,r13
ram:000afb34  st.h r12,0x0[r13]
ram:000afb38  mov 0x2000062,r11
ram:000afb3e  st.h r0,0x0[r11]
ram:000afb42  mov 0x2000060,r10
ram:000afb48  movea 0x80,r0,r17
ram:000afb4c  st.h r17,0x0[r10]
ram:000afb50  br 0x000afbac
ram:000afb52  LAB_ram_000afb52: ld.bu 0x1[r22],r28
ram:000afb56  mov r27,r26
ram:000afb58  br 0x000afb62
ram:000afb5a  LAB_ram_000afb5a: jarl 0x00008ac0,lp
ram:000afb5e  jarl 0x00067bb4,lp
ram:000afb62  LAB_ram_000afb62: mov 0x2000060,r13
ram:000afb68  ld.h 0x0[r13],r13
ram:000afb6c  shr 0x8,r13
ram:000afb6e  bc 0x000afb5a
ram:000afb70  ld.w 0x0[r25],r17
ram:000afb74  mov r26,r10
ram:000afb76  shl 0x1,r10
ram:000afb78  andi 0x1,r23,r11
ram:000afb7c  add r17,r10
ram:000afb7e  ld.hu 0x0[r10],r17
ram:000afb82  cmp 0x1,r11
ram:000afb84  bc 0x000afb8a
ram:000afb86  be 0x000afb96
ram:000afb88  br 0x000afb9e
ram:000afb8a  LAB_ram_000afb8a: movea -0x100,r0,r14
ram:000afb8e  and r14,r17
ram:000afb90  or r28,r17
ram:000afb92  zxh r17
ram:000afb94  br 0x000afb9e
ram:000afb96  LAB_ram_000afb96: zxb r17
ram:000afb98  shl 0x8,r28
ram:000afb9a  or r28,r17
ram:000afb9c  zxh r17
ram:000afb9e  LAB_ram_000afb9e: st.h r17,0x0[r10]
ram:000afba2  addi 0x200,r27,r27
ram:000afba6  add 0x1,r29
ram:000afba8  LAB_ram_000afba8: cmp r24,r29
ram:000afbaa  ble 0x000afb52
ram:000afbac  LAB_ram_000afbac: ld.w 0x1c[sp],r22
ram:000afbb0  ld.w 0x18[sp],r23
ram:000afbb4  ld.w 0x14[sp],r24
ram:000afbb8  ld.w 0x10[sp],r25
ram:000afbbc  ld.w 0xc[sp],r26
ram:000afbc0  ld.w 0x8[sp],r27
ram:000afbc4  ld.w 0x4[sp],r28
ram:000afbc8  ld.w 0x0[sp],r29
ram:000afbcc  ld.w 0x20[sp],lp
ram:000afbd0  addi 0x24,sp,sp
ram:000afbd4  jmp [lp]
*/
