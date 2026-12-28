// GUI_DrawEllipse @ ram:000b23a8  (136 bytes)

/* Clipping loop around B699C */

void GUI_DrawEllipse(int param_1,int param_2,undefined4 param_3,undefined4 param_4)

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
    gl_draw_ellipse(param_1,param_2,param_3,param_4);
    iVar1 = WM_GetNextIVR();
  }
  return;
}


/* ---- disassembly ----
ram:000b23a8  addi -0x1c,sp,sp
ram:000b23ac  st.w lp,0x18[sp]
ram:000b23b0  st.w r26,0x14[sp]
ram:000b23b4  st.w r27,0x10[sp]
ram:000b23b8  st.w r28,0xc[sp]
ram:000b23bc  st.w r29,0x8[sp]
ram:000b23c0  movhi 0x10d,r0,r29
ram:000b23c4  ld.w 0x501c[r29],r29
ram:000b23c8  mov r8,r27
ram:000b23ca  movhi 0x10d,r0,r28
ram:000b23ce  ld.w 0x5020[r28],r28
ram:000b23d2  add r6,r29
ram:000b23d4  mov r29,r15
ram:000b23d6  sub r27,r15
ram:000b23d8  st.h r15,0x0[sp]
ram:000b23dc  mov r27,r14
ram:000b23de  add r29,r14
ram:000b23e0  st.h r14,0x4[sp]
ram:000b23e4  add r7,r28
ram:000b23e6  mov r28,r13
ram:000b23e8  mov r9,r26
ram:000b23ea  sub r26,r13
ram:000b23ec  st.h r13,0x2[sp]
ram:000b23f0  mov r26,r12
ram:000b23f2  add r28,r12
ram:000b23f4  st.h r12,0x6[sp]
ram:000b23f8  mov sp,r6
ram:000b23fa  jarl 0x000b4de0,lp
ram:000b23fe  cmp r0,r10
ram:000b2400  be 0x000b2416
ram:000b2402  LAB_ram_000b2402: mov r29,r6
ram:000b2404  mov r28,r7
ram:000b2406  mov r27,r8
ram:000b2408  mov r26,r9
ram:000b240a  jarl 0x000b2192,lp
ram:000b240e  jarl 0x000b4d86,lp
ram:000b2412  cmp r0,r10
ram:000b2414  bne 0x000b2402
ram:000b2416  LAB_ram_000b2416: ld.w 0x14[sp],r26
ram:000b241a  ld.w 0x10[sp],r27
ram:000b241e  ld.w 0xc[sp],r28
ram:000b2422  ld.w 0x8[sp],r29
ram:000b2426  ld.w 0x18[sp],lp
ram:000b242a  addi 0x1c,sp,sp
ram:000b242e  jmp [lp]
*/
