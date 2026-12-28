// FUN_ram_000672a8 @ ram:000672a8  (220 bytes)

void FUN_ram_000672a8(undefined4 param_1,short *param_2)

{
  short *psVar1;
  ushort uVar2;
  ushort uVar3;
  uint auStack_30 [2];
  uint auStack_28 [2];
  undefined4 uStack_20;
  undefined4 uStack_1c;
  undefined4 uStack_18;
  undefined4 uStack_14;
  
  uVar2 = 0;
  while( true ) {
    if (*param_2 == 0) {
      return;
    }
    uVar3 = uVar2 + 1;
    if (299 < uVar2) break;
    psVar1 = param_2 + 1;
    param_2 = param_2 + 1;
    GL_DispChar(*psVar1);
    cputime_now(&uStack_20);
    cputime_diff(auStack_28,g_display_last_kick,DAT_ram_0108087c,uStack_20,uStack_1c);
    if (4 < auStack_28[0]) {
      os_schedule();
      g_display_last_kick = uStack_20;
      DAT_ram_0108087c = uStack_1c;
    }
    uVar2 = uVar3;
    if ((uVar3 & 0xfffc) == uVar3) {
      cputime_now(&uStack_18);
      cputime_diff(auStack_30,g_display_last_kick,DAT_ram_0108087c,uStack_18,uStack_14);
      if (4 < auStack_30[0]) {
        os_schedule();
        g_display_last_kick = uStack_18;
        DAT_ram_0108087c = uStack_14;
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:000672a8  addi -0x34,sp,sp
ram:000672ac  st.w lp,0x30[sp]
ram:000672b0  st.w r27,0x2c[sp]
ram:000672b4  st.w r28,0x28[sp]
ram:000672b8  st.w r29,0x24[sp]
ram:000672bc  mov r7,r27
ram:000672be  mov 0x1080878,r29
ram:000672c4  mov 0x0,r28
ram:000672c6  br 0x0006735a
ram:000672c8  LAB_ram_000672c8: ld.hu 0x2[r27],r6
ram:000672cc  add 0x2,r27
ram:000672ce  jarl 0x000b1f16,lp
ram:000672d2  movea 0x14,sp,r6
ram:000672d6  jarl 0x000385d0,lp
ram:000672da  ld.w 0x18[sp],r16
ram:000672de  ld.w 0x0[r29],r7
ram:000672e2  ld.w 0x4[r29],r8
ram:000672e6  ld.w 0x14[sp],r9
ram:000672ea  movea 0xc,sp,r6
ram:000672ee  st.w r16,0x0[sp]
ram:000672f2  jarl 0x0003864a,lp
ram:000672f6  ld.w 0xc[sp],r15
ram:000672fa  cmp 0x5,r15
ram:000672fc  bc 0x00067312
ram:000672fe  jarl 0x00008ac0,lp
ram:00067302  ld.w 0x14[sp],r12
ram:00067306  st.w r12,0x0[r29]
ram:0006730a  ld.w 0x18[sp],r11
ram:0006730e  st.w r11,0x4[r29]
ram:00067312  LAB_ram_00067312: andi 0xfffc,r28,r10
ram:00067316  cmp r28,r10
ram:00067318  bne 0x0006735a
ram:0006731a  movea 0x1c,sp,r6
ram:0006731e  jarl 0x000385d0,lp
ram:00067322  ld.w 0x20[sp],r10
ram:00067326  ld.w 0x0[r29],r7
ram:0006732a  ld.w 0x4[r29],r8
ram:0006732e  ld.w 0x1c[sp],r9
ram:00067332  movea 0x4,sp,r6
ram:00067336  st.w r10,0x0[sp]
ram:0006733a  jarl 0x0003864a,lp
ram:0006733e  ld.w 0x4[sp],r17
ram:00067342  cmp 0x5,r17
ram:00067344  bc 0x0006735a
ram:00067346  jarl 0x00008ac0,lp
ram:0006734a  ld.w 0x1c[sp],r14
ram:0006734e  st.w r14,0x0[r29]
ram:00067352  ld.w 0x20[sp],r13
ram:00067356  st.w r13,0x4[r29]
ram:0006735a  LAB_ram_0006735a: ld.hu 0x0[r27],r12
ram:0006735e  cmp r0,r12
ram:00067360  be 0x0006736e
ram:00067362  mov r28,r11
ram:00067364  add 0x1,r28
ram:00067366  zxh r28
ram:00067368  addi -0x12c,r11,r0
ram:0006736c  bnc 0x000672c8
ram:0006736e  LAB_ram_0006736e: ld.w 0x2c[sp],r27
ram:00067372  ld.w 0x28[sp],r28
ram:00067376  ld.w 0x24[sp],r29
ram:0006737a  ld.w 0x30[sp],lp
ram:0006737e  addi 0x34,sp,sp
ram:00067382  jmp [lp]
*/
