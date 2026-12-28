// CWnd_DrawBitmapPartAbs @ ram:000675d6  (166 bytes)

void CWnd_DrawBitmapPartAbs
               (undefined4 param_1,undefined4 param_2,undefined2 *param_3,undefined4 param_4)

{
  undefined2 uStack_24;
  undefined2 uStack_22;
  uint auStack_20 [2];
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uStack_24 = *param_3;
  uStack_22 = param_3[1];
  CWnd_ToLocal(param_1,&uStack_24);
  CWnd_DrawBitmapPart(param_1,param_2,&uStack_24,param_4);
  cputime_now(&uStack_18);
  cputime_diff(auStack_20,g_display_last_kick,DAT_ram_0108087c,uStack_18,uStack_14);
  if (4 < auStack_20[0]) {
    os_schedule();
    g_display_last_kick = uStack_18;
    DAT_ram_0108087c = uStack_14;
  }
  return;
}


/* ---- disassembly ----
ram:000675d6  addi -0x28,sp,sp
ram:000675da  st.w lp,0x24[sp]
ram:000675de  st.w r27,0x20[sp]
ram:000675e2  st.w r28,0x1c[sp]
ram:000675e6  st.w r29,0x18[sp]
ram:000675ea  ld.h 0x0[r8],r15
ram:000675ee  mov r7,r28
ram:000675f0  st.h r15,0x4[sp]
ram:000675f4  ld.h 0x2[r8],r14
ram:000675f8  mov r9,r27
ram:000675fa  movea 0x4,sp,r7
ram:000675fe  mov r6,r29
ram:00067600  st.h r14,0x6[sp]
ram:00067604  jarl 0x00067496,lp
ram:00067608  mov r29,r6
ram:0006760a  mov r28,r7
ram:0006760c  mov r27,r9
ram:0006760e  movea 0x4,sp,r8
ram:00067612  jarl 0x000674d4,lp
ram:00067616  movea 0x10,sp,r6
ram:0006761a  jarl 0x000385d0,lp
ram:0006761e  ld.w 0x14[sp],r13
ram:00067622  movhi 0x108,r0,r10
ram:00067626  ld.w 0x878[r10],r7
ram:0006762a  movea 0x878,r10,r10
ram:0006762e  ld.w 0x4[r10],r8
ram:00067632  ld.w 0x10[sp],r9
ram:00067636  movea 0x8,sp,r6
ram:0006763a  st.w r13,0x0[sp]
ram:0006763e  jarl 0x0003864a,lp
ram:00067642  ld.w 0x8[sp],r12
ram:00067646  cmp 0x5,r12
ram:00067648  bc 0x00067666
ram:0006764a  jarl 0x00008ac0,lp
ram:0006764e  ld.w 0x10[sp],r17
ram:00067652  movhi 0x108,r0,r10
ram:00067656  st.w r17,0x878[r10]
ram:0006765a  ld.w 0x14[sp],r16
ram:0006765e  movea 0x878,r10,r10
ram:00067662  st.w r16,0x4[r10]
ram:00067666  LAB_ram_00067666: ld.w 0x20[sp],r27
ram:0006766a  ld.w 0x1c[sp],r28
ram:0006766e  ld.w 0x18[sp],r29
ram:00067672  ld.w 0x24[sp],lp
ram:00067676  addi 0x28,sp,sp
ram:0006767a  jmp [lp]
*/
