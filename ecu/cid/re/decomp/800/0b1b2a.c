// GUI_DrawCircle @ ram:000b1b2a  (124 bytes)

/* Clipping loop around it */

void GUI_DrawCircle(int param_1,int param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  short local_18;
  short sStack_16;
  short sStack_14;
  short sStack_12;
  
  param_1 = DAT_ram_010d46f4 + param_1;
  sStack_12 = (short)param_3;
  sStack_14 = (short)param_1;
  local_18 = sStack_14 - sStack_12;
  sStack_14 = sStack_12 + sStack_14;
  param_2 = DAT_ram_010d46f8 + param_2;
  sVar1 = (short)param_2;
  sStack_16 = sVar1 - sStack_12;
  sStack_12 = sStack_12 + sVar1;
  iVar2 = WM_InitIVRSearch(&local_18);
  while (iVar2 != 0) {
    GL_DrawCircle(param_1,param_2,param_3);
    iVar2 = WM_GetNextIVR();
  }
  return;
}


/* ---- disassembly ----
ram:000b1b2a  addi -0x18,sp,sp
ram:000b1b2e  st.w lp,0x14[sp]
ram:000b1b32  st.w r27,0x10[sp]
ram:000b1b36  st.w r28,0xc[sp]
ram:000b1b3a  st.w r29,0x8[sp]
ram:000b1b3e  movhi 0x10d,r0,r29
ram:000b1b42  ld.w 0x46f4[r29],r29
ram:000b1b46  mov r8,r27
ram:000b1b48  movhi 0x10d,r0,r28
ram:000b1b4c  ld.w 0x46f8[r28],r28
ram:000b1b50  add r6,r29
ram:000b1b52  mov r29,r15
ram:000b1b54  sub r27,r15
ram:000b1b56  st.h r15,0x0[sp]
ram:000b1b5a  mov r27,r14
ram:000b1b5c  add r29,r14
ram:000b1b5e  st.h r14,0x4[sp]
ram:000b1b62  add r7,r28
ram:000b1b64  mov r28,r13
ram:000b1b66  sub r27,r13
ram:000b1b68  st.h r13,0x2[sp]
ram:000b1b6c  mov r27,r12
ram:000b1b6e  add r28,r12
ram:000b1b70  st.h r12,0x6[sp]
ram:000b1b74  mov sp,r6
ram:000b1b76  jarl 0x000b3f30,lp
ram:000b1b7a  cmp r0,r10
ram:000b1b7c  be 0x000b1b90
ram:000b1b7e  LAB_ram_000b1b7e: mov r29,r6
ram:000b1b80  mov r28,r7
ram:000b1b82  mov r27,r8
ram:000b1b84  jarl 0x000b1a2a,lp
ram:000b1b88  jarl 0x000b3ed6,lp
ram:000b1b8c  cmp r0,r10
ram:000b1b8e  bne 0x000b1b7e
ram:000b1b90  LAB_ram_000b1b90: ld.w 0x10[sp],r27
ram:000b1b94  ld.w 0xc[sp],r28
ram:000b1b98  ld.w 0x8[sp],r29
ram:000b1b9c  ld.w 0x14[sp],lp
ram:000b1ba0  addi 0x18,sp,sp
ram:000b1ba4  jmp [lp]
*/
