// fpga_copy_rect @ ram:000afd02  (272 bytes)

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
ram:000afd02  addi -0x18,sp,sp
ram:000afd06  st.w lp,0x14[sp]
ram:000afd0a  st.w r27,0x8[sp]
ram:000afd0e  ld.w 0x18[sp],r27
ram:000afd12  st.w r26,0xc[sp]
ram:000afd16  ld.w 0x1c[sp],r26
ram:000afd1a  st.w r25,0x10[sp]
ram:000afd1e  mov 0x2000050,r25
ram:000afd24  shl 0x3,r7
ram:000afd26  mov r7,r15
ram:000afd28  sar 0x1f,r15
ram:000afd2a  shr 0x1d,r15
ram:000afd2c  st.w r29,0x0[sp]
ram:000afd30  movhi 0x108,r0,r10
ram:000afd34  st.w r28,0x4[sp]
ram:000afd38  ld.w 0x2bd4[r10],r10
ram:000afd3c  add r15,r7
ram:000afd3e  sar 0x3,r7
ram:000afd40  shl 0xa,r7
ram:000afd42  add r10,r7
ram:000afd44  mov r6,r29
ram:000afd46  add r7,r29
ram:000afd48  shl 0x3,r9
ram:000afd4a  mov r9,r14
ram:000afd4c  sar 0x1f,r14
ram:000afd4e  shr 0x1d,r14
ram:000afd50  add r14,r9
ram:000afd52  sar 0x3,r9
ram:000afd54  shl 0xa,r9
ram:000afd56  add r10,r9
ram:000afd58  mov r8,r28
ram:000afd5a  add r9,r28
ram:000afd5c  br 0x000afd66
ram:000afd5e  LAB_ram_000afd5e: jarl 0x00008ac0,lp
ram:000afd62  jarl 0x00067bb4,lp
ram:000afd66  LAB_ram_000afd66: mov 0x2000060,r13
ram:000afd6c  ld.h 0x0[r13],r13
ram:000afd70  shr 0x8,r13
ram:000afd72  bc 0x000afd5e
ram:000afd74  mov 0x2000052,r13
ram:000afd7a  mov 0x2000056,r16
ram:000afd80  mov 0x2000054,r10
ram:000afd86  st.h r28,0x0[r10]
ram:000afd8a  shr 0x10,r28
ram:000afd8c  st.h r28,0x0[r16]
ram:000afd90  st.h r29,0x0[r25]
ram:000afd94  shr 0x10,r29
ram:000afd96  st.h r29,0x0[r13]
ram:000afd9a  mov 0x2000066,r13
ram:000afda0  mov 0x2,r12
ram:000afda2  mov 0x2000058,r11
ram:000afda8  movea 0x400,r0,r10
ram:000afdac  st.h r10,0x0[r11]
ram:000afdb0  mov 0x200005c,r17
ram:000afdb6  addi -0x1,r27,r16
ram:000afdba  st.h r16,0x0[r17]
ram:000afdbe  mov 0x200005e,r15
ram:000afdc4  addi -0x1,r26,r14
ram:000afdc8  st.h r14,0x0[r15]
ram:000afdcc  st.h r12,0x0[r13]
ram:000afdd0  mov 0x2000064,r11
ram:000afdd6  mov 0xc,r10
ram:000afdd8  st.h r10,0x0[r11]
ram:000afddc  mov 0x2000062,r17
ram:000afde2  st.h r0,0x0[r17]
ram:000afde6  mov 0x2000060,r16
ram:000afdec  movea 0x80,r0,r15
ram:000afdf0  st.h r15,0x0[r16]
ram:000afdf4  ld.w 0x10[sp],r25
ram:000afdf8  ld.w 0xc[sp],r26
ram:000afdfc  ld.w 0x8[sp],r27
ram:000afe00  ld.w 0x4[sp],r28
ram:000afe04  ld.w 0x0[sp],r29
ram:000afe08  ld.w 0x14[sp],lp
ram:000afe0c  addi 0x18,sp,sp
ram:000afe10  jmp [lp]
*/
