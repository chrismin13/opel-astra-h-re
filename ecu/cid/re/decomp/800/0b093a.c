// GUI_DrawBitmap @ ram:000b093a  (128 bytes)

/* Same with clipping loop */

void GUI_DrawBitmap(short *param_1,int param_2,int param_3)

{
  int iVar1;
  short local_18;
  short sStack_16;
  short sStack_14;
  short sStack_12;
  
  param_2 = DAT_ram_010d46f4 + param_2;
  local_18 = (short)param_2;
  sStack_14 = *param_1 + local_18 + -1;
  param_3 = DAT_ram_010d46f8 + param_3;
  sStack_16 = (short)param_3;
  sStack_12 = param_1[1] + sStack_16 + -1;
  iVar1 = WM_InitIVRSearch(&local_18);
  while (iVar1 != 0) {
    GL_DrawBitmap(param_1,param_2,param_3);
    iVar1 = WM_GetNextIVR();
  }
  return;
}


/* ---- disassembly ----
ram:000b093a  addi -0x18,sp,sp
ram:000b093e  st.w lp,0x14[sp]
ram:000b0942  st.w r29,0x8[sp]
ram:000b0946  movhi 0x10d,r0,r29
ram:000b094a  st.w r27,0x10[sp]
ram:000b094e  st.w r28,0xc[sp]
ram:000b0952  ld.w 0x46f4[r29],r29
ram:000b0956  mov r6,r27
ram:000b0958  ld.h 0x0[r27],r14
ram:000b095c  movhi 0x10d,r0,r28
ram:000b0960  add r7,r29
ram:000b0962  ld.w 0x46f8[r28],r28
ram:000b0966  st.h r29,0x0[sp]
ram:000b096a  add r29,r14
ram:000b096c  addi -0x1,r14,r12
ram:000b0970  ld.h 0x2[r27],r10
ram:000b0974  st.h r12,0x4[sp]
ram:000b0978  add r8,r28
ram:000b097a  st.h r28,0x2[sp]
ram:000b097e  add r28,r10
ram:000b0980  addi -0x1,r10,r16
ram:000b0984  st.h r16,0x6[sp]
ram:000b0988  mov sp,r6
ram:000b098a  jarl 0x000b3f30,lp
ram:000b098e  cmp r0,r10
ram:000b0990  be 0x000b09a4
ram:000b0992  LAB_ram_000b0992: mov r27,r6
ram:000b0994  mov r29,r7
ram:000b0996  mov r28,r8
ram:000b0998  jarl 0x000b0818,lp
ram:000b099c  jarl 0x000b3ed6,lp
ram:000b09a0  cmp r0,r10
ram:000b09a2  bne 0x000b0992
ram:000b09a4  LAB_ram_000b09a4: ld.w 0x10[sp],r27
ram:000b09a8  ld.w 0xc[sp],r28
ram:000b09ac  ld.w 0x8[sp],r29
ram:000b09b0  ld.w 0x14[sp],lp
ram:000b09b4  addi 0x18,sp,sp
ram:000b09b8  jmp [lp]
*/
