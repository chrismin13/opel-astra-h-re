// GUI_DrawRect @ ram:000b0144  (154 bytes)

/* Rectangle frame with pen size */

void GUI_DrawRect(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  short local_1c;
  short sStack_1a;
  short sStack_18;
  short sStack_16;
  
  param_1 = param_1 + DAT_ram_010d46f4;
  sStack_16 = DAT_ram_010d46c8 - 1;
  local_1c = (short)param_1 - sStack_16;
  param_3 = param_3 + DAT_ram_010d46f4;
  sStack_18 = sStack_16 + (short)param_3;
  param_2 = param_2 + DAT_ram_010d46f8;
  sStack_1a = (short)param_2 - sStack_16;
  param_4 = param_4 + DAT_ram_010d46f8;
  sStack_16 = sStack_16 + (short)param_4;
  iVar1 = WM_InitIVRSearch(&local_1c);
  while (iVar1 != 0) {
    gl_draw_rect_edges(param_1,param_2,param_3,param_4);
    iVar1 = WM_GetNextIVR();
  }
  return;
}


/* ---- disassembly ----
ram:000b0144  addi -0x1c,sp,sp
ram:000b0148  st.w lp,0x18[sp]
ram:000b014c  st.w r26,0x14[sp]
ram:000b0150  st.w r27,0x10[sp]
ram:000b0154  st.w r28,0xc[sp]
ram:000b0158  st.w r29,0x8[sp]
ram:000b015c  movhi 0x10d,r0,r11
ram:000b0160  movea 0x46b4,r11,r11
ram:000b0164  ld.w 0x40[r11],r12
ram:000b0168  mov r6,r29
ram:000b016a  ld.b 0x14[r11],r17
ram:000b016e  mov r8,r27
ram:000b0170  add r12,r29
ram:000b0172  mov r29,r16
ram:000b0174  andi 0xff,r17,r17
ram:000b0178  addi -0x1,r17,r10
ram:000b017c  sub r10,r16
ram:000b017e  st.h r16,0x0[sp]
ram:000b0182  add r12,r27
ram:000b0184  mov r10,r15
ram:000b0186  ld.w 0x44[r11],r11
ram:000b018a  add r27,r15
ram:000b018c  st.h r15,0x4[sp]
ram:000b0190  mov r7,r28
ram:000b0192  add r11,r28
ram:000b0194  mov r28,r14
ram:000b0196  sub r10,r14
ram:000b0198  st.h r14,0x2[sp]
ram:000b019c  mov r9,r26
ram:000b019e  add r11,r26
ram:000b01a0  add r26,r10
ram:000b01a2  st.h r10,0x6[sp]
ram:000b01a6  mov sp,r6
ram:000b01a8  jarl 0x000b3f30,lp
ram:000b01ac  cmp r0,r10
ram:000b01ae  be 0x000b01c4
ram:000b01b0  LAB_ram_000b01b0: mov r29,r6
ram:000b01b2  mov r28,r7
ram:000b01b4  mov r27,r8
ram:000b01b6  mov r26,r9
ram:000b01b8  jarl 0x000b00e4,lp
ram:000b01bc  jarl 0x000b3ed6,lp
ram:000b01c0  cmp r0,r10
ram:000b01c2  bne 0x000b01b0
ram:000b01c4  LAB_ram_000b01c4: ld.w 0x14[sp],r26
ram:000b01c8  ld.w 0x10[sp],r27
ram:000b01cc  ld.w 0xc[sp],r28
ram:000b01d0  ld.w 0x8[sp],r29
ram:000b01d4  ld.w 0x18[sp],lp
ram:000b01d8  addi 0x1c,sp,sp
ram:000b01dc  jmp [lp]
*/
