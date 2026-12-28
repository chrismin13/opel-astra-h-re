// GUI_DrawBitmap @ ram:000b17ea  (128 bytes)

/* Same with clipping loop */

void GUI_DrawBitmap(short *param_1,int param_2,int param_3)

{
  int iVar1;
  short local_18;
  short sStack_16;
  short sStack_14;
  short sStack_12;
  
  param_2 = DAT_ram_010d501c + param_2;
  local_18 = (short)param_2;
  sStack_14 = *param_1 + local_18 + -1;
  param_3 = DAT_ram_010d5020 + param_3;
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
ram:000b17ea  addi -0x18,sp,sp
ram:000b17ee  st.w lp,0x14[sp]
ram:000b17f2  st.w r29,0x8[sp]
ram:000b17f6  movhi 0x10d,r0,r29
ram:000b17fa  st.w r27,0x10[sp]
ram:000b17fe  st.w r28,0xc[sp]
ram:000b1802  ld.w 0x501c[r29],r29
ram:000b1806  mov r6,r27
ram:000b1808  ld.h 0x0[r27],r14
ram:000b180c  movhi 0x10d,r0,r28
ram:000b1810  add r7,r29
ram:000b1812  ld.w 0x5020[r28],r28
ram:000b1816  st.h r29,0x0[sp]
ram:000b181a  add r29,r14
ram:000b181c  addi -0x1,r14,r12
ram:000b1820  ld.h 0x2[r27],r10
ram:000b1824  st.h r12,0x4[sp]
ram:000b1828  add r8,r28
ram:000b182a  st.h r28,0x2[sp]
ram:000b182e  add r28,r10
ram:000b1830  addi -0x1,r10,r16
ram:000b1834  st.h r16,0x6[sp]
ram:000b1838  mov sp,r6
ram:000b183a  jarl 0x000b4de0,lp
ram:000b183e  cmp r0,r10
ram:000b1840  be 0x000b1854
ram:000b1842  LAB_ram_000b1842: mov r27,r6
ram:000b1844  mov r29,r7
ram:000b1846  mov r28,r8
ram:000b1848  jarl 0x000b16c8,lp
ram:000b184c  jarl 0x000b4d86,lp
ram:000b1850  cmp r0,r10
ram:000b1852  bne 0x000b1842
ram:000b1854  LAB_ram_000b1854: ld.w 0x10[sp],r27
ram:000b1858  ld.w 0xc[sp],r28
ram:000b185c  ld.w 0x8[sp],r29
ram:000b1860  ld.w 0x14[sp],lp
ram:000b1864  addi 0x18,sp,sp
ram:000b1868  jmp [lp]
*/
