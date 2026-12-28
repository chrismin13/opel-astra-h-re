// GUI_FillEllipse @ ram:000b1740  (136 bytes)

/* Clipping loop around B6C3A */

void GUI_FillEllipse(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  short local_1c;
  short sStack_1a;
  short sStack_18;
  short sStack_16;
  
  param_1 = DAT_ram_010d46f4 + param_1;
  sStack_18 = (short)param_1;
  local_1c = sStack_18 - (short)param_3;
  sStack_18 = (short)param_3 + sStack_18;
  param_2 = DAT_ram_010d46f8 + param_2;
  sStack_16 = (short)param_2;
  sStack_1a = sStack_16 - (short)param_4;
  sStack_16 = (short)param_4 + sStack_16;
  iVar1 = WM_InitIVRSearch(&local_1c);
  while (iVar1 != 0) {
    GL_FillEllipse(param_1,param_2,param_3,param_4);
    iVar1 = WM_GetNextIVR();
  }
  return;
}


/* ---- disassembly ----
ram:000b1740  addi -0x1c,sp,sp
ram:000b1744  st.w lp,0x18[sp]
ram:000b1748  st.w r26,0x14[sp]
ram:000b174c  st.w r27,0x10[sp]
ram:000b1750  st.w r28,0xc[sp]
ram:000b1754  st.w r29,0x8[sp]
ram:000b1758  movhi 0x10d,r0,r29
ram:000b175c  ld.w 0x46f4[r29],r29
ram:000b1760  mov r8,r27
ram:000b1762  movhi 0x10d,r0,r28
ram:000b1766  ld.w 0x46f8[r28],r28
ram:000b176a  add r6,r29
ram:000b176c  mov r29,r15
ram:000b176e  sub r27,r15
ram:000b1770  st.h r15,0x0[sp]
ram:000b1774  mov r27,r14
ram:000b1776  add r29,r14
ram:000b1778  st.h r14,0x4[sp]
ram:000b177c  add r7,r28
ram:000b177e  mov r28,r13
ram:000b1780  mov r9,r26
ram:000b1782  sub r26,r13
ram:000b1784  st.h r13,0x2[sp]
ram:000b1788  mov r26,r12
ram:000b178a  add r28,r12
ram:000b178c  st.h r12,0x6[sp]
ram:000b1790  mov sp,r6
ram:000b1792  jarl 0x000b3f30,lp
ram:000b1796  cmp r0,r10
ram:000b1798  be 0x000b17ae
ram:000b179a  LAB_ram_000b179a: mov r29,r6
ram:000b179c  mov r28,r7
ram:000b179e  mov r27,r8
ram:000b17a0  mov r26,r9
ram:000b17a2  jarl 0x000b1580,lp
ram:000b17a6  jarl 0x000b3ed6,lp
ram:000b17aa  cmp r0,r10
ram:000b17ac  bne 0x000b179a
ram:000b17ae  LAB_ram_000b17ae: ld.w 0x14[sp],r26
ram:000b17b2  ld.w 0x10[sp],r27
ram:000b17b6  ld.w 0xc[sp],r28
ram:000b17ba  ld.w 0x8[sp],r29
ram:000b17be  ld.w 0x18[sp],lp
ram:000b17c2  addi 0x1c,sp,sp
ram:000b17c6  jmp [lp]
*/
