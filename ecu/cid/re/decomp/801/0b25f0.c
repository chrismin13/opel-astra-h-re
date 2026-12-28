// GUI_FillEllipse @ ram:000b25f0  (136 bytes)

/* Clipping loop around B6C3A */

void GUI_FillEllipse(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

{
  int iVar1;
  short local_1c;
  short sStack_1a;
  short sStack_18;
  short sStack_16;
  
  param_1 = DAT_ram_010d501c + param_1;
  sStack_18 = (short)param_1;
  local_1c = sStack_18 - (short)param_3;
  sStack_18 = (short)param_3 + sStack_18;
  param_2 = DAT_ram_010d5020 + param_2;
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
ram:000b25f0  addi -0x1c,sp,sp
ram:000b25f4  st.w lp,0x18[sp]
ram:000b25f8  st.w r26,0x14[sp]
ram:000b25fc  st.w r27,0x10[sp]
ram:000b2600  st.w r28,0xc[sp]
ram:000b2604  st.w r29,0x8[sp]
ram:000b2608  movhi 0x10d,r0,r29
ram:000b260c  ld.w 0x501c[r29],r29
ram:000b2610  mov r8,r27
ram:000b2612  movhi 0x10d,r0,r28
ram:000b2616  ld.w 0x5020[r28],r28
ram:000b261a  add r6,r29
ram:000b261c  mov r29,r15
ram:000b261e  sub r27,r15
ram:000b2620  st.h r15,0x0[sp]
ram:000b2624  mov r27,r14
ram:000b2626  add r29,r14
ram:000b2628  st.h r14,0x4[sp]
ram:000b262c  add r7,r28
ram:000b262e  mov r28,r13
ram:000b2630  mov r9,r26
ram:000b2632  sub r26,r13
ram:000b2634  st.h r13,0x2[sp]
ram:000b2638  mov r26,r12
ram:000b263a  add r28,r12
ram:000b263c  st.h r12,0x6[sp]
ram:000b2640  mov sp,r6
ram:000b2642  jarl 0x000b4de0,lp
ram:000b2646  cmp r0,r10
ram:000b2648  be 0x000b265e
ram:000b264a  LAB_ram_000b264a: mov r29,r6
ram:000b264c  mov r28,r7
ram:000b264e  mov r27,r8
ram:000b2650  mov r26,r9
ram:000b2652  jarl 0x000b2430,lp
ram:000b2656  jarl 0x000b4d86,lp
ram:000b265a  cmp r0,r10
ram:000b265c  bne 0x000b264a
ram:000b265e  LAB_ram_000b265e: ld.w 0x14[sp],r26
ram:000b2662  ld.w 0x10[sp],r27
ram:000b2666  ld.w 0xc[sp],r28
ram:000b266a  ld.w 0x8[sp],r29
ram:000b266e  ld.w 0x18[sp],lp
ram:000b2672  addi 0x1c,sp,sp
ram:000b2676  jmp [lp]
*/
