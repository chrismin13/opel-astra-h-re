// CWnd_DrawBitmapPart @ ram:000673b2  (258 bytes)

void CWnd_DrawBitmapPart(int param_1,undefined4 param_2,short *param_3,short *param_4)

{
  short sVar1;
  short sVar2;
  undefined4 uVar3;
  short sVar4;
  uint auStack_34 [2];
  short sStack_2c;
  short sStack_2a;
  short sStack_28;
  short sStack_26;
  undefined4 uStack_24;
  undefined4 uStack_20;
  
  sVar1 = *param_3;
  sVar2 = param_3[1];
  sStack_28 = param_4[2] + sVar1 + -1;
  sStack_26 = param_4[3] + sVar2 + -1;
  sVar4 = sVar1;
  sStack_2c = sVar1;
  sStack_2a = sVar2;
  uVar3 = CWnd_SetClip(param_1,&sStack_2c);
  ScrollBar_DrawBitmap_copy_c
            (param_1,param_2,(int)(short)(*(short *)(param_1 + 0x10) + (sVar1 - *param_4)),
             (int)(short)(*(short *)(param_1 + 0x12) + (sVar2 - param_4[1])));
  CWnd_SetClip(param_1,uVar3);
  cputime_now(&uStack_24);
  cputime_diff(auStack_34,g_display_last_kick,DAT_ram_0108087c,uStack_24,uStack_20,sVar4);
  if (4 < auStack_34[0]) {
    os_schedule();
    g_display_last_kick = uStack_24;
    DAT_ram_0108087c = uStack_20;
  }
  return;
}


/* ---- disassembly ----
ram:000673b2  addi -0x3c,sp,sp
ram:000673b6  st.w lp,0x38[sp]
ram:000673ba  st.w r24,0x34[sp]
ram:000673be  st.w r25,0x30[sp]
ram:000673c2  st.w r26,0x2c[sp]
ram:000673c6  st.w r27,0x28[sp]
ram:000673ca  st.w r28,0x24[sp]
ram:000673ce  st.w r29,0x20[sp]
ram:000673d2  ld.h 0x0[r8],r28
ram:000673d6  mov r9,r26
ram:000673d8  st.h r28,0x4[sp]
ram:000673dc  ld.h 0x2[r8],r27
ram:000673e0  st.h r28,0x10[sp]
ram:000673e4  mov r6,r29
ram:000673e6  mov r7,r24
ram:000673e8  st.h r27,0x6[sp]
ram:000673ec  ld.hu 0x4[r26],r13
ram:000673f0  st.h r27,0x12[sp]
ram:000673f4  movea 0x10,sp,r7
ram:000673f8  ld.hu 0x6[r26],r10
ram:000673fc  add r28,r13
ram:000673fe  addi -0x1,r13,r11
ram:00067402  st.h r11,0x14[sp]
ram:00067406  add r27,r10
ram:00067408  addi -0x1,r10,r16
ram:0006740c  st.h r16,0x16[sp]
ram:00067410  jarl 0x0006727a,lp
ram:00067414  ld.h 0x0[r26],r15
ram:00067418  mov r10,r25
ram:0006741a  ld.h 0x10[r29],r8
ram:0006741e  mov r29,r6
ram:00067420  mov r24,r7
ram:00067422  sub r15,r28
ram:00067424  ld.h 0x2[r26],r13
ram:00067428  ld.h 0x12[r29],r9
ram:0006742c  add r28,r8
ram:0006742e  sxh r8
ram:00067430  sub r13,r27
ram:00067432  add r27,r9
ram:00067434  sxh r9
ram:00067436  jarl 0x00067392,lp
ram:0006743a  mov r29,r6
ram:0006743c  mov r25,r7
ram:0006743e  jarl 0x0006727a,lp
ram:00067442  movea 0x18,sp,r6
ram:00067446  jarl 0x000385be,lp
ram:0006744a  movhi 0x108,r0,r10
ram:0006744e  ld.w 0x878[r10],r7
ram:00067452  ld.w 0x1c[sp],r17
ram:00067456  movea 0x878,r10,r10
ram:0006745a  ld.w 0x4[r10],r8
ram:0006745e  ld.w 0x18[sp],r9
ram:00067462  movea 0x8,sp,r6
ram:00067466  st.w r17,0x0[sp]
ram:0006746a  jarl 0x00038638,lp
ram:0006746e  ld.w 0x8[sp],r16
ram:00067472  cmp 0x5,r16
ram:00067474  bc 0x00067492
ram:00067476  jarl 0x00008ac0,lp
ram:0006747a  ld.w 0x18[sp],r13
ram:0006747e  movhi 0x108,r0,r14
ram:00067482  st.w r13,0x878[r14]
ram:00067486  ld.w 0x1c[sp],r12
ram:0006748a  movea 0x878,r14,r14
ram:0006748e  st.w r12,0x4[r14]
ram:00067492  LAB_ram_00067492: ld.w 0x34[sp],r24
ram:00067496  ld.w 0x30[sp],r25
ram:0006749a  ld.w 0x2c[sp],r26
ram:0006749e  ld.w 0x28[sp],r27
ram:000674a2  ld.w 0x24[sp],r28
ram:000674a6  ld.w 0x20[sp],r29
ram:000674aa  ld.w 0x38[sp],lp
ram:000674ae  addi 0x3c,sp,sp
ram:000674b2  jmp [lp]
*/
