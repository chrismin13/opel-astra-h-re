// fpga_draw_1bpp @ ram:000aae42  (344 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* (x, y, data, bit offset, w, h, bytes per line, colours) FPGA mode A or B; not called (inlined) */

void fpga_draw_1bpp(int param_1,int param_2,undefined4 param_3,int param_4,short param_5,
                   short param_6,undefined2 param_7,byte *param_8)

{
  int iVar1;
  
  iVar1 = ((int)(param_2 * 8 + ((uint)(param_2 * 8 >> 0x1f) >> 0x1d)) >> 3) * 0x400 +
          g_lcd_draw_buffer;
  while ((_DAT_ram_02000060 & 0x80) != 0) {
    os_schedule();
    CDisplayManager_StaticLog_copy();
  }
  _DAT_ram_0200005a = 0x400;
  _DAT_ram_02000058 = param_7;
  _g_framebuffer = param_5 + -1;
  _DAT_ram_0200005e = param_6 + -1;
  _DAT_ram_02000066 = 10;
  if ((g_lcd_draw_mode & 2) != 0) {
    _DAT_ram_02000066 = 0xb;
  }
  _DAT_ram_02000062 = 0;
  _DAT_ram_0200006a = (ushort)*param_8;
  _DAT_ram_02000068 = (ushort)param_8[1];
  _DAT_ram_02000064 = 7 - (short)param_4;
  _DAT_ram_02000050 = (short)param_3;
  _DAT_ram_02000052 = (short)((uint)param_3 >> 0x10);
  _DAT_ram_02000054 = param_1 + param_4 + iVar1;
  _DAT_ram_02000060 = 0x80;
  return;
}


/* ---- disassembly ----
ram:000aae42  addi -0x24,sp,sp
ram:000aae46  st.w lp,0x20[sp]
ram:000aae4a  st.w r26,0xc[sp]
ram:000aae4e  ld.w 0x24[sp],r26
ram:000aae52  st.w r25,0x10[sp]
ram:000aae56  ld.w 0x28[sp],r25
ram:000aae5a  st.w r22,0x1c[sp]
ram:000aae5e  ld.w 0x2c[sp],r22
ram:000aae62  st.w r24,0x14[sp]
ram:000aae66  ld.w 0x30[sp],r24
ram:000aae6a  st.w r23,0x18[sp]
ram:000aae6e  mov 0x2000050,r23
ram:000aae74  st.w r28,0x4[sp]
ram:000aae78  mov r8,r28
ram:000aae7a  shl 0x3,r7
ram:000aae7c  mov r7,r15
ram:000aae7e  sar 0x1f,r15
ram:000aae80  shr 0x1d,r15
ram:000aae82  st.w r27,0x8[sp]
ram:000aae86  st.w r29,0x0[sp]
ram:000aae8a  movhi 0x108,r0,r17
ram:000aae8e  ld.w 0x2bd4[r17],r17
ram:000aae92  add r15,r7
ram:000aae94  sar 0x3,r7
ram:000aae96  shl 0xa,r7
ram:000aae98  add r17,r7
ram:000aae9a  mov r9,r27
ram:000aae9c  add r27,r6
ram:000aae9e  mov r6,r29
ram:000aaea0  add r7,r29
ram:000aaea2  br 0x000aaeac
ram:000aaea4  LAB_ram_000aaea4: jarl 0x00008ac0,lp
ram:000aaea8  jarl 0x00067a92,lp
ram:000aaeac  LAB_ram_000aaeac: mov 0x2000060,r13
ram:000aaeb2  ld.h 0x0[r13],r13
ram:000aaeb6  shr 0x8,r13
ram:000aaeb8  bc 0x000aaea4
ram:000aaeba  mov 0x200005a,r10
ram:000aaec0  movea 0x400,r0,r17
ram:000aaec4  st.h r17,0x0[r10]
ram:000aaec8  mov 0x2000058,r16
ram:000aaece  st.h r22,0x0[r16]
ram:000aaed2  mov 0x200005c,r15
ram:000aaed8  addi -0x1,r26,r14
ram:000aaedc  st.h r14,0x0[r15]
ram:000aaee0  mov 0x200005e,r13
ram:000aaee6  addi -0x1,r25,r12
ram:000aaeea  st.h r12,0x0[r13]
ram:000aaeee  movhi 0x10d,r0,r11
ram:000aaef2  ld.b 0x46c0[r11],r11
ram:000aaef6  mov 0xa,r12
ram:000aaef8  shr 0x2,r11
ram:000aaefa  bnc 0x000aaefe
ram:000aaefc  mov 0xb,r12
ram:000aaefe  LAB_ram_000aaefe: mov 0x2000066,r15
ram:000aaf04  st.h r12,0x0[r15]
ram:000aaf08  mov 0x2000062,r14
ram:000aaf0e  st.h r0,0x0[r14]
ram:000aaf12  ld.bu 0x0[r24],r12
ram:000aaf16  mov 0x2000064,r17
ram:000aaf1c  mov 0x200006a,r13
ram:000aaf22  mov 0x7,r16
ram:000aaf24  st.h r12,0x0[r13]
ram:000aaf28  ld.bu 0x1[r24],r10
ram:000aaf2c  sub r27,r16
ram:000aaf2e  mov 0x2000068,r11
ram:000aaf34  mov 0x2000052,r13
ram:000aaf3a  st.h r10,0x0[r11]
ram:000aaf3e  st.h r16,0x0[r17]
ram:000aaf42  mov 0x2000056,r17
ram:000aaf48  st.h r28,0x0[r23]
ram:000aaf4c  shr 0x10,r28
ram:000aaf4e  st.h r28,0x0[r13]
ram:000aaf52  mov 0x2000054,r11
ram:000aaf58  st.h r29,0x0[r11]
ram:000aaf5c  shr 0x10,r29
ram:000aaf5e  st.h r29,0x0[r17]
ram:000aaf62  mov 0x2000060,r15
ram:000aaf68  movea 0x80,r0,r14
ram:000aaf6c  st.h r14,0x0[r15]
ram:000aaf70  ld.w 0x1c[sp],r22
ram:000aaf74  ld.w 0x18[sp],r23
ram:000aaf78  ld.w 0x14[sp],r24
ram:000aaf7c  ld.w 0x10[sp],r25
ram:000aaf80  ld.w 0xc[sp],r26
ram:000aaf84  ld.w 0x8[sp],r27
ram:000aaf88  ld.w 0x4[sp],r28
ram:000aaf8c  ld.w 0x0[sp],r29
ram:000aaf90  ld.w 0x20[sp],lp
ram:000aaf94  addi 0x24,sp,sp
ram:000aaf98  jmp [lp]
*/
