// fpga_fill @ ram:000af0a4  (248 bytes)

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
ram:000af0a4  addi -0x18,sp,sp
ram:000af0a8  st.w lp,0x14[sp]
ram:000af0ac  st.w r28,0x4[sp]
ram:000af0b0  mov r9,r28
ram:000af0b2  st.w r25,0x10[sp]
ram:000af0b6  mov 0x2000054,r25
ram:000af0bc  sub r6,r8
ram:000af0be  st.w r27,0x8[sp]
ram:000af0c2  addi 0x1,r8,r27
ram:000af0c6  st.w r26,0xc[sp]
ram:000af0ca  mov r7,r26
ram:000af0cc  mov r26,r10
ram:000af0ce  shl 0x3,r10
ram:000af0d0  mov r10,r14
ram:000af0d2  sar 0x1f,r14
ram:000af0d4  shr 0x1d,r14
ram:000af0d6  st.w r29,0x0[sp]
ram:000af0da  movhi 0x108,r0,r16
ram:000af0de  ld.w 0x2bd4[r16],r16
ram:000af0e2  add r14,r10
ram:000af0e4  sar 0x3,r10
ram:000af0e6  shl 0xa,r10
ram:000af0e8  add r16,r10
ram:000af0ea  mov r6,r29
ram:000af0ec  add r10,r29
ram:000af0ee  br 0x000af0f8
ram:000af0f0  LAB_ram_000af0f0: jarl 0x00008ac0,lp
ram:000af0f4  jarl 0x00067bb4,lp
ram:000af0f8  LAB_ram_000af0f8: mov 0x2000060,r12
ram:000af0fe  ld.h 0x0[r12],r12
ram:000af102  shr 0x8,r12
ram:000af104  bc 0x000af0f0
ram:000af106  mov 0x200005e,r10
ram:000af10c  sub r26,r28
ram:000af10e  mov 0x2000056,r16
ram:000af114  st.h r29,0x0[r25]
ram:000af118  shr 0x10,r29
ram:000af11a  st.h r29,0x0[r16]
ram:000af11e  mov 0x200005a,r14
ram:000af124  movea 0x400,r0,r13
ram:000af128  st.h r13,0x0[r14]
ram:000af12c  mov 0x200005c,r12
ram:000af132  addi -0x1,r27,r11
ram:000af136  st.h r11,0x0[r12]
ram:000af13a  st.h r28,0x0[r10]
ram:000af13e  mov 0x2000066,r16
ram:000af144  mov 0xc,r15
ram:000af146  st.h r15,0x0[r16]
ram:000af14a  mov 0x2000064,r14
ram:000af150  st.h r15,0x0[r14]
ram:000af154  movhi 0x10d,r0,r11
ram:000af158  ld.bu 0x4fdd[r11],r11
ram:000af15c  mov 0x2000060,r17
ram:000af162  mov 0x2000062,r10
ram:000af168  mov 0x2000068,r12
ram:000af16e  st.h r11,0x0[r12]
ram:000af172  st.h r0,0x0[r10]
ram:000af176  movea 0x80,r0,r16
ram:000af17a  st.h r16,0x0[r17]
ram:000af17e  ld.w 0x10[sp],r25
ram:000af182  ld.w 0xc[sp],r26
ram:000af186  ld.w 0x8[sp],r27
ram:000af18a  ld.w 0x4[sp],r28
ram:000af18e  ld.w 0x0[sp],r29
ram:000af192  ld.w 0x14[sp],lp
ram:000af196  addi 0x18,sp,sp
ram:000af19a  jmp [lp]
*/
