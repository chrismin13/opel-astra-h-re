// GUI_DrawRect @ ram:000b0ff4  (154 bytes)

/* Rectangle frame with pen size */

void GUI_DrawRect(int param_1,int param_2,int param_3,int param_4)

{
  int iVar1;
  short local_1c;
  short sStack_1a;
  short sStack_18;
  short sStack_16;
  
  param_1 = param_1 + DAT_ram_010d501c;
  sStack_16 = DAT_ram_010d4ff0 - 1;
  local_1c = (short)param_1 - sStack_16;
  param_3 = param_3 + DAT_ram_010d501c;
  sStack_18 = sStack_16 + (short)param_3;
  param_2 = param_2 + DAT_ram_010d5020;
  sStack_1a = (short)param_2 - sStack_16;
  param_4 = param_4 + DAT_ram_010d5020;
  sStack_16 = sStack_16 + (short)param_4;
  iVar1 = WM_InitIVRSearch(&local_1c);
  while (iVar1 != 0) {
    gl_draw_rect_edges(param_1,param_2,param_3,param_4);
    iVar1 = WM_GetNextIVR();
  }
  return;
}


/* ---- disassembly ----
ram:000b0ff4  addi -0x1c,sp,sp
ram:000b0ff8  st.w lp,0x18[sp]
ram:000b0ffc  st.w r26,0x14[sp]
ram:000b1000  st.w r27,0x10[sp]
ram:000b1004  st.w r28,0xc[sp]
ram:000b1008  st.w r29,0x8[sp]
ram:000b100c  movhi 0x10d,r0,r11
ram:000b1010  movea 0x4fdc,r11,r11
ram:000b1014  ld.w 0x40[r11],r12
ram:000b1018  mov r6,r29
ram:000b101a  ld.b 0x14[r11],r17
ram:000b101e  mov r8,r27
ram:000b1020  add r12,r29
ram:000b1022  mov r29,r16
ram:000b1024  andi 0xff,r17,r17
ram:000b1028  addi -0x1,r17,r10
ram:000b102c  sub r10,r16
ram:000b102e  st.h r16,0x0[sp]
ram:000b1032  add r12,r27
ram:000b1034  mov r10,r15
ram:000b1036  ld.w 0x44[r11],r11
ram:000b103a  add r27,r15
ram:000b103c  st.h r15,0x4[sp]
ram:000b1040  mov r7,r28
ram:000b1042  add r11,r28
ram:000b1044  mov r28,r14
ram:000b1046  sub r10,r14
ram:000b1048  st.h r14,0x2[sp]
ram:000b104c  mov r9,r26
ram:000b104e  add r11,r26
ram:000b1050  add r26,r10
ram:000b1052  st.h r10,0x6[sp]
ram:000b1056  mov sp,r6
ram:000b1058  jarl 0x000b4de0,lp
ram:000b105c  cmp r0,r10
ram:000b105e  be 0x000b1074
ram:000b1060  LAB_ram_000b1060: mov r29,r6
ram:000b1062  mov r28,r7
ram:000b1064  mov r27,r8
ram:000b1066  mov r26,r9
ram:000b1068  jarl 0x000b0f94,lp
ram:000b106c  jarl 0x000b4d86,lp
ram:000b1070  cmp r0,r10
ram:000b1072  bne 0x000b1060
ram:000b1074  LAB_ram_000b1074: ld.w 0x14[sp],r26
ram:000b1078  ld.w 0x10[sp],r27
ram:000b107c  ld.w 0xc[sp],r28
ram:000b1080  ld.w 0x8[sp],r29
ram:000b1084  ld.w 0x18[sp],lp
ram:000b1088  addi 0x1c,sp,sp
ram:000b108c  jmp [lp]
*/
