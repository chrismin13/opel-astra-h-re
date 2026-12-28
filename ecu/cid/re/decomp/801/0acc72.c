// fpga_draw_8bpp @ ram:000acc72  (274 bytes)

/* WARNING: Globals starting with '_' overlap smaller symbols at the same address */
/* (x, y, data, w, h, stride) FPGA mode 2, or 4 = without colour 0; not called (inlined) */

void fpga_draw_8bpp(int param_1,int param_2,undefined4 param_3,short param_4,short param_5,
                   undefined2 param_6)

{
  int iVar1;
  
  iVar1 = ((int)(param_2 * 8 + ((uint)(param_2 * 8 >> 0x1f) >> 0x1d)) >> 3) * 0x400 +
          g_lcd_draw_buffer;
  while ((_DAT_ram_02000060 & 0x80) != 0) {
    os_schedule();
    CDisplayManager_StaticLog_copy();
  }
  _DAT_ram_02000054 = param_1 + iVar1;
  _DAT_ram_02000050 = (short)param_3;
  _DAT_ram_02000052 = (short)((uint)param_3 >> 0x10);
  _DAT_ram_02000058 = param_6;
  _g_framebuffer = param_4 + -1;
  _DAT_ram_0200005e = param_5 + -1;
  _DAT_ram_02000066 = 2;
  if ((g_lcd_draw_mode & 2) != 0) {
    _DAT_ram_02000066 = 4;
  }
  _DAT_ram_02000064 = 0xc;
  _DAT_ram_02000062 = 0;
  _DAT_ram_02000060 = 0x80;
  return;
}


/* ---- disassembly ----
ram:000acc72  addi -0x1c,sp,sp
ram:000acc76  st.w lp,0x18[sp]
ram:000acc7a  st.w r27,0x8[sp]
ram:000acc7e  mov r9,r27
ram:000acc80  st.w r26,0xc[sp]
ram:000acc84  ld.w 0x1c[sp],r26
ram:000acc88  st.w r24,0x14[sp]
ram:000acc8c  ld.w 0x20[sp],r24
ram:000acc90  st.w r25,0x10[sp]
ram:000acc94  mov 0x2000050,r25
ram:000acc9a  st.w r28,0x4[sp]
ram:000acc9e  mov r8,r28
ram:000acca0  shl 0x3,r7
ram:000acca2  mov r7,r15
ram:000acca4  sar 0x1f,r15
ram:000acca6  shr 0x1d,r15
ram:000acca8  st.w r29,0x0[sp]
ram:000accac  movhi 0x108,r0,r17
ram:000accb0  ld.w 0x2bd4[r17],r17
ram:000accb4  add r15,r7
ram:000accb6  sar 0x3,r7
ram:000accb8  shl 0xa,r7
ram:000accba  add r17,r7
ram:000accbc  mov r6,r29
ram:000accbe  add r7,r29
ram:000accc0  br 0x000accca
ram:000accc2  LAB_ram_000accc2: jarl 0x00008ac0,lp
ram:000accc6  jarl 0x00067bb4,lp
ram:000accca  LAB_ram_000accca: mov 0x2000060,r13
ram:000accd0  ld.h 0x0[r13],r13
ram:000accd4  shr 0x8,r13
ram:000accd6  bc 0x000accc2
ram:000accd8  mov 0x2000052,r13
ram:000accde  mov 0x2000056,r16
ram:000acce4  mov 0x2000054,r10
ram:000accea  st.h r29,0x0[r10]
ram:000accee  shr 0x10,r29
ram:000accf0  st.h r29,0x0[r16]
ram:000accf4  st.h r28,0x0[r25]
ram:000accf8  shr 0x10,r28
ram:000accfa  st.h r28,0x0[r13]
ram:000accfe  mov 0x2000058,r11
ram:000acd04  st.h r24,0x0[r11]
ram:000acd08  mov 0x200005c,r10
ram:000acd0e  addi -0x1,r27,r17
ram:000acd12  st.h r17,0x0[r10]
ram:000acd16  mov 0x200005e,r16
ram:000acd1c  addi -0x1,r26,r15
ram:000acd20  st.h r15,0x0[r16]
ram:000acd24  movhi 0x10d,r0,r14
ram:000acd28  ld.b 0x4fe8[r14],r14
ram:000acd2c  mov 0x2,r11
ram:000acd2e  shr 0x2,r14
ram:000acd30  bnc 0x000acd34
ram:000acd32  mov 0x4,r11
ram:000acd34  LAB_ram_000acd34: mov 0x2000066,r10
ram:000acd3a  st.h r11,0x0[r10]
ram:000acd3e  mov 0x2000064,r17
ram:000acd44  mov 0xc,r16
ram:000acd46  st.h r16,0x0[r17]
ram:000acd4a  mov 0x2000062,r15
ram:000acd50  st.h r0,0x0[r15]
ram:000acd54  mov 0x2000060,r14
ram:000acd5a  movea 0x80,r0,r13
ram:000acd5e  st.h r13,0x0[r14]
ram:000acd62  ld.w 0x14[sp],r24
ram:000acd66  ld.w 0x10[sp],r25
ram:000acd6a  ld.w 0xc[sp],r26
ram:000acd6e  ld.w 0x8[sp],r27
ram:000acd72  ld.w 0x4[sp],r28
ram:000acd76  ld.w 0x0[sp],r29
ram:000acd7a  ld.w 0x18[sp],lp
ram:000acd7e  addi 0x1c,sp,sp
ram:000acd82  jmp [lp]
*/
