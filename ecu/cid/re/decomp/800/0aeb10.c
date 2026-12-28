// LCD_L0_DrawVLine @ ram:000aeb10  (534 bytes)

/* WARNING: Removing unreachable block (ram,0x000aebf4) */
/* WARNING: Removing unreachable block (ram,0x000aecf8) */
/* WARNING: Removing unreachable block (ram,0x000aeca2) */
/* WARNING: Removing unreachable block (ram,0x000aecb2) */
/* WARNING: Removing unreachable block (ram,0x000aecaa) */
/* WARNING: Removing unreachable block (ram,0x000aecc0) */
/* WARNING: Removing unreachable block (ram,0x000aecda) */
/* WARNING: Removing unreachable block (ram,0x000aecd6) */
/* WARNING: Removing unreachable block (ram,0x000aece6) */
/* WARNING: Removing unreachable block (ram,0x000aecd8) */
/* WARNING: Removing unreachable block (ram,0x000aecee) */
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
ram:000aeb10  addi -0x24,sp,sp
ram:000aeb14  st.w lp,0x20[sp]
ram:000aeb18  st.w r23,0x18[sp]
ram:000aeb1c  mov r6,r23
ram:000aeb1e  st.w r29,0x0[sp]
ram:000aeb22  mov r7,r29
ram:000aeb24  st.w r24,0x14[sp]
ram:000aeb28  st.w r25,0x10[sp]
ram:000aeb2c  st.w r26,0xc[sp]
ram:000aeb30  st.w r27,0x8[sp]
ram:000aeb34  st.w r28,0x4[sp]
ram:000aeb38  st.w r22,0x1c[sp]
ram:000aeb3c  mov 0x10d46b4,r22
ram:000aeb42  ld.b 0xc[r22],r17
ram:000aeb46  mov r8,r24
ram:000aeb48  mov 0x2000054,r28
ram:000aeb4e  mov 0x1082bd4,r25
ram:000aeb54  andi 0x1,r17,r13
ram:000aeb58  be 0x000aebf0
ram:000aeb5a  mov r29,r10
ram:000aeb5c  shl 0x9,r10
ram:000aeb5e  mov r23,r27
ram:000aeb60  sar 0x1,r27
ram:000aeb62  add r10,r27
ram:000aeb64  andi 0x1,r23,r23
ram:000aeb68  setfne r22
ram:000aeb6c  br 0x000aebe8
ram:000aeb6e  LAB_ram_000aeb6e: ld.w 0x0[r25],r17
ram:000aeb72  mov r27,r26
ram:000aeb74  shl 0x1,r26
ram:000aeb76  add r26,r17
ram:000aeb78  ld.hu 0x0[r17],r10
ram:000aeb7c  cmp r0,r22
ram:000aeb7e  be 0x000aeb84
ram:000aeb80  sar 0x8,r10
ram:000aeb82  br 0x000aeb88
ram:000aeb84  LAB_ram_000aeb84: andi 0xff,r10,r10
ram:000aeb88  LAB_ram_000aeb88: zxb r10
ram:000aeb8a  mov r10,r28
ram:000aeb8c  zxb r28
ram:000aeb8e  br 0x000aeb98
ram:000aeb90  LAB_ram_000aeb90: jarl 0x00008ac0,lp
ram:000aeb94  jarl 0x00067a92,lp
ram:000aeb98  LAB_ram_000aeb98: mov 0x2000060,r16
ram:000aeb9e  ld.h 0x0[r16],r16
ram:000aeba2  shr 0x8,r16
ram:000aeba4  bc 0x000aeb90
ram:000aeba6  ld.w 0x0[r25],r9
ram:000aebaa  add r26,r9
ram:000aebac  ld.hu 0x0[r9],r17
ram:000aebb0  cmp 0x1,r23
ram:000aebb2  bc 0x000aebb8
ram:000aebb4  be 0x000aebcc
ram:000aebb6  br 0x000aebde
ram:000aebb8  LAB_ram_000aebb8: movea -0x100,r0,r12
ram:000aebbc  and r17,r12
ram:000aebbe  movea 0xff,r0,r17
ram:000aebc2  sub r28,r17
ram:000aebc4  zxb r17
ram:000aebc6  or r12,r17
ram:000aebc8  zxh r17
ram:000aebca  br 0x000aebde
ram:000aebcc  LAB_ram_000aebcc: mov r17,r13
ram:000aebce  zxb r13
ram:000aebd0  movea 0xff,r0,r17
ram:000aebd4  sub r28,r17
ram:000aebd6  zxb r17
ram:000aebd8  shl 0x8,r17
ram:000aebda  or r13,r17
ram:000aebdc  zxh r17
ram:000aebde  LAB_ram_000aebde: st.h r17,0x0[r9]
ram:000aebe2  addi 0x200,r27,r27
ram:000aebe6  add 0x1,r29
ram:000aebe8  LAB_ram_000aebe8: cmp r24,r29
ram:000aebea  ble 0x000aeb6e
ram:000aebec  jr 0x000aecfc
ram:000aebf0  LAB_ram_000aebf0: cmp r0,r13
ram:000aebf2  be 0x000aec00
ram:000aebf4  mov r23,r27
ram:000aebf6  sar 0x1,r27
ram:000aebf8  mov r29,r11
ram:000aebfa  shl 0x9,r11
ram:000aebfc  add r11,r27
ram:000aebfe  br 0x000aecf8
ram:000aec00  LAB_ram_000aec00: mov r29,r10
ram:000aec02  shl 0x3,r10
ram:000aec04  mov r10,r14
ram:000aec06  sar 0x1f,r14
ram:000aec08  shr 0x1d,r14
ram:000aec0a  ld.w 0x0[r25],r16
ram:000aec0e  add r14,r10
ram:000aec10  sar 0x3,r10
ram:000aec12  shl 0xa,r10
ram:000aec14  add r16,r10
ram:000aec16  add r10,r23
ram:000aec18  br 0x000aec22
ram:000aec1a  LAB_ram_000aec1a: jarl 0x00008ac0,lp
ram:000aec1e  jarl 0x00067a92,lp
ram:000aec22  LAB_ram_000aec22: mov 0x2000060,r12
ram:000aec28  ld.h 0x0[r12],r12
ram:000aec2c  shr 0x8,r12
ram:000aec2e  bc 0x000aec1a
ram:000aec30  mov 0x2000064,r15
ram:000aec36  mov 0x200005e,r11
ram:000aec3c  st.h r23,0x0[r28]
ram:000aec40  shr 0x10,r23
ram:000aec42  sub r29,r24
ram:000aec44  mov 0x2000056,r16
ram:000aec4a  st.h r23,0x0[r16]
ram:000aec4e  mov 0x200005a,r14
ram:000aec54  movea 0x400,r0,r13
ram:000aec58  st.h r13,0x0[r14]
ram:000aec5c  mov 0x200005c,r12
ram:000aec62  st.h r0,0x0[r12]
ram:000aec66  st.h r24,0x0[r11]
ram:000aec6a  mov 0x2000066,r17
ram:000aec70  mov 0xc,r16
ram:000aec72  ld.bu 0x1[r22],r12
ram:000aec76  st.h r16,0x0[r17]
ram:000aec7a  st.h r16,0x0[r15]
ram:000aec7e  mov 0x2000068,r13
ram:000aec84  st.h r12,0x0[r13]
ram:000aec88  mov 0x2000062,r11
ram:000aec8e  st.h r0,0x0[r11]
ram:000aec92  mov 0x2000060,r10
ram:000aec98  movea 0x80,r0,r17
ram:000aec9c  st.h r17,0x0[r10]
ram:000aeca0  br 0x000aecfc
ram:000aeca2  LAB_ram_000aeca2: ld.bu 0x1[r22],r28
ram:000aeca6  mov r27,r26
ram:000aeca8  br 0x000aecb2
ram:000aecaa  LAB_ram_000aecaa: jarl 0x00008ac0,lp
ram:000aecae  jarl 0x00067a92,lp
ram:000aecb2  LAB_ram_000aecb2: mov 0x2000060,r13
ram:000aecb8  ld.h 0x0[r13],r13
ram:000aecbc  shr 0x8,r13
ram:000aecbe  bc 0x000aecaa
ram:000aecc0  ld.w 0x0[r25],r17
ram:000aecc4  mov r26,r10
ram:000aecc6  shl 0x1,r10
ram:000aecc8  andi 0x1,r23,r11
ram:000aeccc  add r17,r10
ram:000aecce  ld.hu 0x0[r10],r17
ram:000aecd2  cmp 0x1,r11
ram:000aecd4  bc 0x000aecda
ram:000aecd6  be 0x000aece6
ram:000aecd8  br 0x000aecee
ram:000aecda  LAB_ram_000aecda: movea -0x100,r0,r14
ram:000aecde  and r14,r17
ram:000aece0  or r28,r17
ram:000aece2  zxh r17
ram:000aece4  br 0x000aecee
ram:000aece6  LAB_ram_000aece6: zxb r17
ram:000aece8  shl 0x8,r28
ram:000aecea  or r28,r17
ram:000aecec  zxh r17
ram:000aecee  LAB_ram_000aecee: st.h r17,0x0[r10]
ram:000aecf2  addi 0x200,r27,r27
ram:000aecf6  add 0x1,r29
ram:000aecf8  LAB_ram_000aecf8: cmp r24,r29
ram:000aecfa  ble 0x000aeca2
ram:000aecfc  LAB_ram_000aecfc: ld.w 0x1c[sp],r22
ram:000aed00  ld.w 0x18[sp],r23
ram:000aed04  ld.w 0x14[sp],r24
ram:000aed08  ld.w 0x10[sp],r25
ram:000aed0c  ld.w 0xc[sp],r26
ram:000aed10  ld.w 0x8[sp],r27
ram:000aed14  ld.w 0x4[sp],r28
ram:000aed18  ld.w 0x0[sp],r29
ram:000aed1c  ld.w 0x20[sp],lp
ram:000aed20  addi 0x24,sp,sp
ram:000aed24  jmp [lp]
*/
