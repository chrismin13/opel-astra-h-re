// fpga_fill @ ram:000ae1f4  (248 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* (x0, y0, x1, y1) FPGA mode C; not called (inlined) */

void fpga_fill(int param_1,int param_2,short param_3,short param_4)

{
  int iVar1;
  
  iVar1 = ((int)(param_2 * 8 + ((uint)(param_2 * 8 >> 0x1f) >> 0x1d)) >> 3) * 0x400 +
          g_lcd_draw_buffer;
  while ((_DAT_ram_02000060 & 0x80) != 0) {
    os_schedule();
    CDisplayManager_StaticLog_copy();
  }
  _DAT_ram_02000054 = param_1 + iVar1;
  _DAT_ram_0200005a = 0x400;
  _g_framebuffer = param_3 - (short)param_1;
  _DAT_ram_0200005e = param_4 - (short)param_2;
  _DAT_ram_02000066 = 0xc;
  _DAT_ram_02000064 = 0xc;
  _DAT_ram_02000068 = (ushort)g_lcd_color_index;
  _DAT_ram_02000062 = 0;
  _DAT_ram_02000060 = 0x80;
  return;
}


/* ---- disassembly ----
ram:000ae1f4  addi -0x18,sp,sp
ram:000ae1f8  st.w lp,0x14[sp]
ram:000ae1fc  st.w r28,0x4[sp]
ram:000ae200  mov r9,r28
ram:000ae202  st.w r25,0x10[sp]
ram:000ae206  mov 0x2000054,r25
ram:000ae20c  sub r6,r8
ram:000ae20e  st.w r27,0x8[sp]
ram:000ae212  addi 0x1,r8,r27
ram:000ae216  st.w r26,0xc[sp]
ram:000ae21a  mov r7,r26
ram:000ae21c  mov r26,r10
ram:000ae21e  shl 0x3,r10
ram:000ae220  mov r10,r14
ram:000ae222  sar 0x1f,r14
ram:000ae224  shr 0x1d,r14
ram:000ae226  st.w r29,0x0[sp]
ram:000ae22a  movhi 0x108,r0,r16
ram:000ae22e  ld.w 0x2bd4[r16],r16
ram:000ae232  add r14,r10
ram:000ae234  sar 0x3,r10
ram:000ae236  shl 0xa,r10
ram:000ae238  add r16,r10
ram:000ae23a  mov r6,r29
ram:000ae23c  add r10,r29
ram:000ae23e  br 0x000ae248
ram:000ae240  LAB_ram_000ae240: jarl 0x00008ac0,lp
ram:000ae244  jarl 0x00067a92,lp
ram:000ae248  LAB_ram_000ae248: mov 0x2000060,r12
ram:000ae24e  ld.h 0x0[r12],r12
ram:000ae252  shr 0x8,r12
ram:000ae254  bc 0x000ae240
ram:000ae256  mov 0x200005e,r10
ram:000ae25c  sub r26,r28
ram:000ae25e  mov 0x2000056,r16
ram:000ae264  st.h r29,0x0[r25]
ram:000ae268  shr 0x10,r29
ram:000ae26a  st.h r29,0x0[r16]
ram:000ae26e  mov 0x200005a,r14
ram:000ae274  movea 0x400,r0,r13
ram:000ae278  st.h r13,0x0[r14]
ram:000ae27c  mov 0x200005c,r12
ram:000ae282  addi -0x1,r27,r11
ram:000ae286  st.h r11,0x0[r12]
ram:000ae28a  st.h r28,0x0[r10]
ram:000ae28e  mov 0x2000066,r16
ram:000ae294  mov 0xc,r15
ram:000ae296  st.h r15,0x0[r16]
ram:000ae29a  mov 0x2000064,r14
ram:000ae2a0  st.h r15,0x0[r14]
ram:000ae2a4  movhi 0x10d,r0,r11
ram:000ae2a8  ld.bu 0x46b5[r11],r11
ram:000ae2ac  mov 0x2000060,r17
ram:000ae2b2  mov 0x2000062,r10
ram:000ae2b8  mov 0x2000068,r12
ram:000ae2be  st.h r11,0x0[r12]
ram:000ae2c2  st.h r0,0x0[r10]
ram:000ae2c6  movea 0x80,r0,r16
ram:000ae2ca  st.h r16,0x0[r17]
ram:000ae2ce  ld.w 0x10[sp],r25
ram:000ae2d2  ld.w 0xc[sp],r26
ram:000ae2d6  ld.w 0x8[sp],r27
ram:000ae2da  ld.w 0x4[sp],r28
ram:000ae2de  ld.w 0x0[sp],r29
ram:000ae2e2  ld.w 0x14[sp],lp
ram:000ae2e6  addi 0x18,sp,sp
ram:000ae2ea  jmp [lp]
*/
