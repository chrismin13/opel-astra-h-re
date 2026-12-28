// fpga_copy_rect @ ram:000aee52  (272 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* (x, y, x2, y2, w, h) inside the draw buffer; not called */

void fpga_copy_rect(int param_1,int param_2,int param_3,int param_4,short param_5,short param_6)

{
  int iVar1;
  int iVar2;
  
  iVar1 = ((int)(param_2 * 8 + ((uint)(param_2 * 8 >> 0x1f) >> 0x1d)) >> 3) * 0x400 +
          g_lcd_draw_buffer;
  iVar2 = ((int)(param_4 * 8 + ((uint)(param_4 * 8 >> 0x1f) >> 0x1d)) >> 3) * 0x400 +
          g_lcd_draw_buffer;
  while ((_DAT_ram_02000060 & 0x80) != 0) {
    os_schedule();
    CDisplayManager_StaticLog_copy();
  }
  _DAT_ram_02000054 = param_3 + iVar2;
  _DAT_ram_02000050 = param_1 + iVar1;
  _DAT_ram_02000058 = 0x400;
  _g_framebuffer = param_5 + -1;
  _DAT_ram_0200005e = param_6 + -1;
  _DAT_ram_02000066 = 2;
  _DAT_ram_02000064 = 0xc;
  _DAT_ram_02000062 = 0;
  _DAT_ram_02000060 = 0x80;
  return;
}


/* ---- disassembly ----
ram:000aee52  addi -0x18,sp,sp
ram:000aee56  st.w lp,0x14[sp]
ram:000aee5a  st.w r27,0x8[sp]
ram:000aee5e  ld.w 0x18[sp],r27
ram:000aee62  st.w r26,0xc[sp]
ram:000aee66  ld.w 0x1c[sp],r26
ram:000aee6a  st.w r25,0x10[sp]
ram:000aee6e  mov 0x2000050,r25
ram:000aee74  shl 0x3,r7
ram:000aee76  mov r7,r15
ram:000aee78  sar 0x1f,r15
ram:000aee7a  shr 0x1d,r15
ram:000aee7c  st.w r29,0x0[sp]
ram:000aee80  movhi 0x108,r0,r10
ram:000aee84  st.w r28,0x4[sp]
ram:000aee88  ld.w 0x2bd4[r10],r10
ram:000aee8c  add r15,r7
ram:000aee8e  sar 0x3,r7
ram:000aee90  shl 0xa,r7
ram:000aee92  add r10,r7
ram:000aee94  mov r6,r29
ram:000aee96  add r7,r29
ram:000aee98  shl 0x3,r9
ram:000aee9a  mov r9,r14
ram:000aee9c  sar 0x1f,r14
ram:000aee9e  shr 0x1d,r14
ram:000aeea0  add r14,r9
ram:000aeea2  sar 0x3,r9
ram:000aeea4  shl 0xa,r9
ram:000aeea6  add r10,r9
ram:000aeea8  mov r8,r28
ram:000aeeaa  add r9,r28
ram:000aeeac  br 0x000aeeb6
ram:000aeeae  LAB_ram_000aeeae: jarl 0x00008ac0,lp
ram:000aeeb2  jarl 0x00067a92,lp
ram:000aeeb6  LAB_ram_000aeeb6: mov 0x2000060,r13
ram:000aeebc  ld.h 0x0[r13],r13
ram:000aeec0  shr 0x8,r13
ram:000aeec2  bc 0x000aeeae
ram:000aeec4  mov 0x2000052,r13
ram:000aeeca  mov 0x2000056,r16
ram:000aeed0  mov 0x2000054,r10
ram:000aeed6  st.h r28,0x0[r10]
ram:000aeeda  shr 0x10,r28
ram:000aeedc  st.h r28,0x0[r16]
ram:000aeee0  st.h r29,0x0[r25]
ram:000aeee4  shr 0x10,r29
ram:000aeee6  st.h r29,0x0[r13]
ram:000aeeea  mov 0x2000066,r13
ram:000aeef0  mov 0x2,r12
ram:000aeef2  mov 0x2000058,r11
ram:000aeef8  movea 0x400,r0,r10
ram:000aeefc  st.h r10,0x0[r11]
ram:000aef00  mov 0x200005c,r17
ram:000aef06  addi -0x1,r27,r16
ram:000aef0a  st.h r16,0x0[r17]
ram:000aef0e  mov 0x200005e,r15
ram:000aef14  addi -0x1,r26,r14
ram:000aef18  st.h r14,0x0[r15]
ram:000aef1c  st.h r12,0x0[r13]
ram:000aef20  mov 0x2000064,r11
ram:000aef26  mov 0xc,r10
ram:000aef28  st.h r10,0x0[r11]
ram:000aef2c  mov 0x2000062,r17
ram:000aef32  st.h r0,0x0[r17]
ram:000aef36  mov 0x2000060,r16
ram:000aef3c  movea 0x80,r0,r15
ram:000aef40  st.h r15,0x0[r16]
ram:000aef44  ld.w 0x10[sp],r25
ram:000aef48  ld.w 0xc[sp],r26
ram:000aef4c  ld.w 0x8[sp],r27
ram:000aef50  ld.w 0x4[sp],r28
ram:000aef54  ld.w 0x0[sp],r29
ram:000aef58  ld.w 0x14[sp],lp
ram:000aef5c  addi 0x18,sp,sp
ram:000aef60  jmp [lp]
*/
