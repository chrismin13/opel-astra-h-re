// CWnd_DrawBitmapPartAbs @ ram:000674b4  (166 bytes)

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
ram:000674b4  addi -0x28,sp,sp
ram:000674b8  st.w lp,0x24[sp]
ram:000674bc  st.w r27,0x20[sp]
ram:000674c0  st.w r28,0x1c[sp]
ram:000674c4  st.w r29,0x18[sp]
ram:000674c8  ld.h 0x0[r8],r15
ram:000674cc  mov r7,r28
ram:000674ce  st.h r15,0x4[sp]
ram:000674d2  ld.h 0x2[r8],r14
ram:000674d6  mov r9,r27
ram:000674d8  movea 0x4,sp,r7
ram:000674dc  mov r6,r29
ram:000674de  st.h r14,0x6[sp]
ram:000674e2  jarl 0x00067374,lp
ram:000674e6  mov r29,r6
ram:000674e8  mov r28,r7
ram:000674ea  mov r27,r9
ram:000674ec  movea 0x4,sp,r8
ram:000674f0  jarl 0x000673b2,lp
ram:000674f4  movea 0x10,sp,r6
ram:000674f8  jarl 0x000385be,lp
ram:000674fc  ld.w 0x14[sp],r13
ram:00067500  movhi 0x108,r0,r10
ram:00067504  ld.w 0x878[r10],r7
ram:00067508  movea 0x878,r10,r10
ram:0006750c  ld.w 0x4[r10],r8
ram:00067510  ld.w 0x10[sp],r9
ram:00067514  movea 0x8,sp,r6
ram:00067518  st.w r13,0x0[sp]
ram:0006751c  jarl 0x00038638,lp
ram:00067520  ld.w 0x8[sp],r12
ram:00067524  cmp 0x5,r12
ram:00067526  bc 0x00067544
ram:00067528  jarl 0x00008ac0,lp
ram:0006752c  ld.w 0x10[sp],r17
ram:00067530  movhi 0x108,r0,r10
ram:00067534  st.w r17,0x878[r10]
ram:00067538  ld.w 0x14[sp],r16
ram:0006753c  movea 0x878,r10,r10
ram:00067540  st.w r16,0x4[r10]
ram:00067544  LAB_ram_00067544: ld.w 0x20[sp],r27
ram:00067548  ld.w 0x1c[sp],r28
ram:0006754c  ld.w 0x18[sp],r29
ram:00067550  ld.w 0x24[sp],lp
ram:00067554  addi 0x28,sp,sp
ram:00067558  jmp [lp]
*/
