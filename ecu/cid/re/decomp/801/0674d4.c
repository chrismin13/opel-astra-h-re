// CWnd_DrawBitmapPart @ ram:000674d4  (258 bytes)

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
ram:000674d4  addi -0x3c,sp,sp
ram:000674d8  st.w lp,0x38[sp]
ram:000674dc  st.w r24,0x34[sp]
ram:000674e0  st.w r25,0x30[sp]
ram:000674e4  st.w r26,0x2c[sp]
ram:000674e8  st.w r27,0x28[sp]
ram:000674ec  st.w r28,0x24[sp]
ram:000674f0  st.w r29,0x20[sp]
ram:000674f4  ld.h 0x0[r8],r28
ram:000674f8  mov r9,r26
ram:000674fa  st.h r28,0x4[sp]
ram:000674fe  ld.h 0x2[r8],r27
ram:00067502  st.h r28,0x10[sp]
ram:00067506  mov r6,r29
ram:00067508  mov r7,r24
ram:0006750a  st.h r27,0x6[sp]
ram:0006750e  ld.hu 0x4[r26],r13
ram:00067512  st.h r27,0x12[sp]
ram:00067516  movea 0x10,sp,r7
ram:0006751a  ld.hu 0x6[r26],r10
ram:0006751e  add r28,r13
ram:00067520  addi -0x1,r13,r11
ram:00067524  st.h r11,0x14[sp]
ram:00067528  add r27,r10
ram:0006752a  addi -0x1,r10,r16
ram:0006752e  st.h r16,0x16[sp]
ram:00067532  jarl 0x0006739c,lp
ram:00067536  ld.h 0x0[r26],r15
ram:0006753a  mov r10,r25
ram:0006753c  ld.h 0x10[r29],r8
ram:00067540  mov r29,r6
ram:00067542  mov r24,r7
ram:00067544  sub r15,r28
ram:00067546  ld.h 0x2[r26],r13
ram:0006754a  ld.h 0x12[r29],r9
ram:0006754e  add r28,r8
ram:00067550  sxh r8
ram:00067552  sub r13,r27
ram:00067554  add r27,r9
ram:00067556  sxh r9
ram:00067558  jarl 0x000674b4,lp
ram:0006755c  mov r29,r6
ram:0006755e  mov r25,r7
ram:00067560  jarl 0x0006739c,lp
ram:00067564  movea 0x18,sp,r6
ram:00067568  jarl 0x000385d0,lp
ram:0006756c  movhi 0x108,r0,r10
ram:00067570  ld.w 0x878[r10],r7
ram:00067574  ld.w 0x1c[sp],r17
ram:00067578  movea 0x878,r10,r10
ram:0006757c  ld.w 0x4[r10],r8
ram:00067580  ld.w 0x18[sp],r9
ram:00067584  movea 0x8,sp,r6
ram:00067588  st.w r17,0x0[sp]
ram:0006758c  jarl 0x0003864a,lp
ram:00067590  ld.w 0x8[sp],r16
ram:00067594  cmp 0x5,r16
ram:00067596  bc 0x000675b4
ram:00067598  jarl 0x00008ac0,lp
ram:0006759c  ld.w 0x18[sp],r13
ram:000675a0  movhi 0x108,r0,r14
ram:000675a4  st.w r13,0x878[r14]
ram:000675a8  ld.w 0x1c[sp],r12
ram:000675ac  movea 0x878,r14,r14
ram:000675b0  st.w r12,0x4[r14]
ram:000675b4  LAB_ram_000675b4: ld.w 0x34[sp],r24
ram:000675b8  ld.w 0x30[sp],r25
ram:000675bc  ld.w 0x2c[sp],r26
ram:000675c0  ld.w 0x28[sp],r27
ram:000675c4  ld.w 0x24[sp],r28
ram:000675c8  ld.w 0x20[sp],r29
ram:000675cc  ld.w 0x38[sp],lp
ram:000675d0  addi 0x3c,sp,sp
ram:000675d4  jmp [lp]
*/
