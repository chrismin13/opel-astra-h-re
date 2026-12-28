// GUI_DrawEllipse @ ram:000b14f8  (136 bytes)

/* Clipping loop around B699C */

void GUI_DrawEllipse(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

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
    gl_draw_ellipse(param_1,param_2,param_3,param_4);
    iVar1 = WM_GetNextIVR();
  }
  return;
}


/* ---- disassembly ----
ram:000b14f8  addi -0x1c,sp,sp
ram:000b14fc  st.w lp,0x18[sp]
ram:000b1500  st.w r26,0x14[sp]
ram:000b1504  st.w r27,0x10[sp]
ram:000b1508  st.w r28,0xc[sp]
ram:000b150c  st.w r29,0x8[sp]
ram:000b1510  movhi 0x10d,r0,r29
ram:000b1514  ld.w 0x46f4[r29],r29
ram:000b1518  mov r8,r27
ram:000b151a  movhi 0x10d,r0,r28
ram:000b151e  ld.w 0x46f8[r28],r28
ram:000b1522  add r6,r29
ram:000b1524  mov r29,r15
ram:000b1526  sub r27,r15
ram:000b1528  st.h r15,0x0[sp]
ram:000b152c  mov r27,r14
ram:000b152e  add r29,r14
ram:000b1530  st.h r14,0x4[sp]
ram:000b1534  add r7,r28
ram:000b1536  mov r28,r13
ram:000b1538  mov r9,r26
ram:000b153a  sub r26,r13
ram:000b153c  st.h r13,0x2[sp]
ram:000b1540  mov r26,r12
ram:000b1542  add r28,r12
ram:000b1544  st.h r12,0x6[sp]
ram:000b1548  mov sp,r6
ram:000b154a  jarl 0x000b3f30,lp
ram:000b154e  cmp r0,r10
ram:000b1550  be 0x000b1566
ram:000b1552  LAB_ram_000b1552: mov r29,r6
ram:000b1554  mov r28,r7
ram:000b1556  mov r27,r8
ram:000b1558  mov r26,r9
ram:000b155a  jarl 0x000b12e2,lp
ram:000b155e  jarl 0x000b3ed6,lp
ram:000b1562  cmp r0,r10
ram:000b1564  bne 0x000b1552
ram:000b1566  LAB_ram_000b1566: ld.w 0x14[sp],r26
ram:000b156a  ld.w 0x10[sp],r27
ram:000b156e  ld.w 0xc[sp],r28
ram:000b1572  ld.w 0x8[sp],r29
ram:000b1576  ld.w 0x18[sp],lp
ram:000b157a  addi 0x1c,sp,sp
ram:000b157e  jmp [lp]
*/
