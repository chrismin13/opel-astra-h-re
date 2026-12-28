// fpga_draw_1bpp @ ram:000abcf2  (344 bytes)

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
ram:000abcf2  addi -0x24,sp,sp
ram:000abcf6  st.w lp,0x20[sp]
ram:000abcfa  st.w r26,0xc[sp]
ram:000abcfe  ld.w 0x24[sp],r26
ram:000abd02  st.w r25,0x10[sp]
ram:000abd06  ld.w 0x28[sp],r25
ram:000abd0a  st.w r22,0x1c[sp]
ram:000abd0e  ld.w 0x2c[sp],r22
ram:000abd12  st.w r24,0x14[sp]
ram:000abd16  ld.w 0x30[sp],r24
ram:000abd1a  st.w r23,0x18[sp]
ram:000abd1e  mov 0x2000050,r23
ram:000abd24  st.w r28,0x4[sp]
ram:000abd28  mov r8,r28
ram:000abd2a  shl 0x3,r7
ram:000abd2c  mov r7,r15
ram:000abd2e  sar 0x1f,r15
ram:000abd30  shr 0x1d,r15
ram:000abd32  st.w r27,0x8[sp]
ram:000abd36  st.w r29,0x0[sp]
ram:000abd3a  movhi 0x108,r0,r17
ram:000abd3e  ld.w 0x2bd4[r17],r17
ram:000abd42  add r15,r7
ram:000abd44  sar 0x3,r7
ram:000abd46  shl 0xa,r7
ram:000abd48  add r17,r7
ram:000abd4a  mov r9,r27
ram:000abd4c  add r27,r6
ram:000abd4e  mov r6,r29
ram:000abd50  add r7,r29
ram:000abd52  br 0x000abd5c
ram:000abd54  LAB_ram_000abd54: jarl 0x00008ac0,lp
ram:000abd58  jarl 0x00067bb4,lp
ram:000abd5c  LAB_ram_000abd5c: mov 0x2000060,r13
ram:000abd62  ld.h 0x0[r13],r13
ram:000abd66  shr 0x8,r13
ram:000abd68  bc 0x000abd54
ram:000abd6a  mov 0x200005a,r10
ram:000abd70  movea 0x400,r0,r17
ram:000abd74  st.h r17,0x0[r10]
ram:000abd78  mov 0x2000058,r16
ram:000abd7e  st.h r22,0x0[r16]
ram:000abd82  mov 0x200005c,r15
ram:000abd88  addi -0x1,r26,r14
ram:000abd8c  st.h r14,0x0[r15]
ram:000abd90  mov 0x200005e,r13
ram:000abd96  addi -0x1,r25,r12
ram:000abd9a  st.h r12,0x0[r13]
ram:000abd9e  movhi 0x10d,r0,r11
ram:000abda2  ld.b 0x4fe8[r11],r11
ram:000abda6  mov 0xa,r12
ram:000abda8  shr 0x2,r11
ram:000abdaa  bnc 0x000abdae
ram:000abdac  mov 0xb,r12
ram:000abdae  LAB_ram_000abdae: mov 0x2000066,r15
ram:000abdb4  st.h r12,0x0[r15]
ram:000abdb8  mov 0x2000062,r14
ram:000abdbe  st.h r0,0x0[r14]
ram:000abdc2  ld.bu 0x0[r24],r12
ram:000abdc6  mov 0x2000064,r17
ram:000abdcc  mov 0x200006a,r13
ram:000abdd2  mov 0x7,r16
ram:000abdd4  st.h r12,0x0[r13]
ram:000abdd8  ld.bu 0x1[r24],r10
ram:000abddc  sub r27,r16
ram:000abdde  mov 0x2000068,r11
ram:000abde4  mov 0x2000052,r13
ram:000abdea  st.h r10,0x0[r11]
ram:000abdee  st.h r16,0x0[r17]
ram:000abdf2  mov 0x2000056,r17
ram:000abdf8  st.h r28,0x0[r23]
ram:000abdfc  shr 0x10,r28
ram:000abdfe  st.h r28,0x0[r13]
ram:000abe02  mov 0x2000054,r11
ram:000abe08  st.h r29,0x0[r11]
ram:000abe0c  shr 0x10,r29
ram:000abe0e  st.h r29,0x0[r17]
ram:000abe12  mov 0x2000060,r15
ram:000abe18  movea 0x80,r0,r14
ram:000abe1c  st.h r14,0x0[r15]
ram:000abe20  ld.w 0x1c[sp],r22
ram:000abe24  ld.w 0x18[sp],r23
ram:000abe28  ld.w 0x14[sp],r24
ram:000abe2c  ld.w 0x10[sp],r25
ram:000abe30  ld.w 0xc[sp],r26
ram:000abe34  ld.w 0x8[sp],r27
ram:000abe38  ld.w 0x4[sp],r28
ram:000abe3c  ld.w 0x0[sp],r29
ram:000abe40  ld.w 0x20[sp],lp
ram:000abe44  addi 0x24,sp,sp
ram:000abe48  jmp [lp]
*/
