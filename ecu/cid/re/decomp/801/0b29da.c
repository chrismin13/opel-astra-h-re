// GUI_DrawCircle @ ram:000b29da  (124 bytes)

/* Clipping loop around it */

void GUI_DrawCircle(int param_1,int param_2,undefined4 param_3)

{
  short sVar1;
  int iVar2;
  short local_18;
  short sStack_16;
  short sStack_14;
  short sStack_12;
  
  param_1 = DAT_ram_010d501c + param_1;
  sStack_12 = (short)param_3;
  sStack_14 = (short)param_1;
  local_18 = sStack_14 - sStack_12;
  sStack_14 = sStack_12 + sStack_14;
  param_2 = DAT_ram_010d5020 + param_2;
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
ram:000b29da  addi -0x18,sp,sp
ram:000b29de  st.w lp,0x14[sp]
ram:000b29e2  st.w r27,0x10[sp]
ram:000b29e6  st.w r28,0xc[sp]
ram:000b29ea  st.w r29,0x8[sp]
ram:000b29ee  movhi 0x10d,r0,r29
ram:000b29f2  ld.w 0x501c[r29],r29
ram:000b29f6  mov r8,r27
ram:000b29f8  movhi 0x10d,r0,r28
ram:000b29fc  ld.w 0x5020[r28],r28
ram:000b2a00  add r6,r29
ram:000b2a02  mov r29,r15
ram:000b2a04  sub r27,r15
ram:000b2a06  st.h r15,0x0[sp]
ram:000b2a0a  mov r27,r14
ram:000b2a0c  add r29,r14
ram:000b2a0e  st.h r14,0x4[sp]
ram:000b2a12  add r7,r28
ram:000b2a14  mov r28,r13
ram:000b2a16  sub r27,r13
ram:000b2a18  st.h r13,0x2[sp]
ram:000b2a1c  mov r27,r12
ram:000b2a1e  add r28,r12
ram:000b2a20  st.h r12,0x6[sp]
ram:000b2a24  mov sp,r6
ram:000b2a26  jarl 0x000b4de0,lp
ram:000b2a2a  cmp r0,r10
ram:000b2a2c  be 0x000b2a40
ram:000b2a2e  LAB_ram_000b2a2e: mov r29,r6
ram:000b2a30  mov r28,r7
ram:000b2a32  mov r27,r8
ram:000b2a34  jarl 0x000b28da,lp
ram:000b2a38  jarl 0x000b4d86,lp
ram:000b2a3c  cmp r0,r10
ram:000b2a3e  bne 0x000b2a2e
ram:000b2a40  LAB_ram_000b2a40: ld.w 0x10[sp],r27
ram:000b2a44  ld.w 0xc[sp],r28
ram:000b2a48  ld.w 0x8[sp],r29
ram:000b2a4c  ld.w 0x14[sp],lp
ram:000b2a50  addi 0x18,sp,sp
ram:000b2a54  jmp [lp]
*/
