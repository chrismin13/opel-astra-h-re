// fpga_draw_8bpp @ ram:000abdc2  (274 bytes)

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
ram:000abdc2  addi -0x1c,sp,sp
ram:000abdc6  st.w lp,0x18[sp]
ram:000abdca  st.w r27,0x8[sp]
ram:000abdce  mov r9,r27
ram:000abdd0  st.w r26,0xc[sp]
ram:000abdd4  ld.w 0x1c[sp],r26
ram:000abdd8  st.w r24,0x14[sp]
ram:000abddc  ld.w 0x20[sp],r24
ram:000abde0  st.w r25,0x10[sp]
ram:000abde4  mov 0x2000050,r25
ram:000abdea  st.w r28,0x4[sp]
ram:000abdee  mov r8,r28
ram:000abdf0  shl 0x3,r7
ram:000abdf2  mov r7,r15
ram:000abdf4  sar 0x1f,r15
ram:000abdf6  shr 0x1d,r15
ram:000abdf8  st.w r29,0x0[sp]
ram:000abdfc  movhi 0x108,r0,r17
ram:000abe00  ld.w 0x2bd4[r17],r17
ram:000abe04  add r15,r7
ram:000abe06  sar 0x3,r7
ram:000abe08  shl 0xa,r7
ram:000abe0a  add r17,r7
ram:000abe0c  mov r6,r29
ram:000abe0e  add r7,r29
ram:000abe10  br 0x000abe1a
ram:000abe12  LAB_ram_000abe12: jarl 0x00008ac0,lp
ram:000abe16  jarl 0x00067a92,lp
ram:000abe1a  LAB_ram_000abe1a: mov 0x2000060,r13
ram:000abe20  ld.h 0x0[r13],r13
ram:000abe24  shr 0x8,r13
ram:000abe26  bc 0x000abe12
ram:000abe28  mov 0x2000052,r13
ram:000abe2e  mov 0x2000056,r16
ram:000abe34  mov 0x2000054,r10
ram:000abe3a  st.h r29,0x0[r10]
ram:000abe3e  shr 0x10,r29
ram:000abe40  st.h r29,0x0[r16]
ram:000abe44  st.h r28,0x0[r25]
ram:000abe48  shr 0x10,r28
ram:000abe4a  st.h r28,0x0[r13]
ram:000abe4e  mov 0x2000058,r11
ram:000abe54  st.h r24,0x0[r11]
ram:000abe58  mov 0x200005c,r10
ram:000abe5e  addi -0x1,r27,r17
ram:000abe62  st.h r17,0x0[r10]
ram:000abe66  mov 0x200005e,r16
ram:000abe6c  addi -0x1,r26,r15
ram:000abe70  st.h r15,0x0[r16]
ram:000abe74  movhi 0x10d,r0,r14
ram:000abe78  ld.b 0x46c0[r14],r14
ram:000abe7c  mov 0x2,r11
ram:000abe7e  shr 0x2,r14
ram:000abe80  bnc 0x000abe84
ram:000abe82  mov 0x4,r11
ram:000abe84  LAB_ram_000abe84: mov 0x2000066,r10
ram:000abe8a  st.h r11,0x0[r10]
ram:000abe8e  mov 0x2000064,r17
ram:000abe94  mov 0xc,r16
ram:000abe96  st.h r16,0x0[r17]
ram:000abe9a  mov 0x2000062,r15
ram:000abea0  st.h r0,0x0[r15]
ram:000abea4  mov 0x2000060,r14
ram:000abeaa  movea 0x80,r0,r13
ram:000abeae  st.h r13,0x0[r14]
ram:000abeb2  ld.w 0x14[sp],r24
ram:000abeb6  ld.w 0x10[sp],r25
ram:000abeba  ld.w 0xc[sp],r26
ram:000abebe  ld.w 0x8[sp],r27
ram:000abec2  ld.w 0x4[sp],r28
ram:000abec6  ld.w 0x0[sp],r29
ram:000abeca  ld.w 0x18[sp],lp
ram:000abece  addi 0x1c,sp,sp
ram:000abed2  jmp [lp]
*/
