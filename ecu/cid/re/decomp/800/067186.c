// FUN_ram_00067186 @ ram:00067186  (220 bytes)

void FUN_ram_00067186(undefined4 param_1,short *param_2)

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
ram:00067186  addi -0x34,sp,sp
ram:0006718a  st.w lp,0x30[sp]
ram:0006718e  st.w r27,0x2c[sp]
ram:00067192  st.w r28,0x28[sp]
ram:00067196  st.w r29,0x24[sp]
ram:0006719a  mov r7,r27
ram:0006719c  mov 0x1080878,r29
ram:000671a2  mov 0x0,r28
ram:000671a4  br 0x00067238
ram:000671a6  LAB_ram_000671a6: ld.hu 0x2[r27],r6
ram:000671aa  add 0x2,r27
ram:000671ac  jarl 0x000b1066,lp
ram:000671b0  movea 0x14,sp,r6
ram:000671b4  jarl 0x000385be,lp
ram:000671b8  ld.w 0x18[sp],r16
ram:000671bc  ld.w 0x0[r29],r7
ram:000671c0  ld.w 0x4[r29],r8
ram:000671c4  ld.w 0x14[sp],r9
ram:000671c8  movea 0xc,sp,r6
ram:000671cc  st.w r16,0x0[sp]
ram:000671d0  jarl 0x00038638,lp
ram:000671d4  ld.w 0xc[sp],r15
ram:000671d8  cmp 0x5,r15
ram:000671da  bc 0x000671f0
ram:000671dc  jarl 0x00008ac0,lp
ram:000671e0  ld.w 0x14[sp],r12
ram:000671e4  st.w r12,0x0[r29]
ram:000671e8  ld.w 0x18[sp],r11
ram:000671ec  st.w r11,0x4[r29]
ram:000671f0  LAB_ram_000671f0: andi 0xfffc,r28,r10
ram:000671f4  cmp r28,r10
ram:000671f6  bne 0x00067238
ram:000671f8  movea 0x1c,sp,r6
ram:000671fc  jarl 0x000385be,lp
ram:00067200  ld.w 0x20[sp],r10
ram:00067204  ld.w 0x0[r29],r7
ram:00067208  ld.w 0x4[r29],r8
ram:0006720c  ld.w 0x1c[sp],r9
ram:00067210  movea 0x4,sp,r6
ram:00067214  st.w r10,0x0[sp]
ram:00067218  jarl 0x00038638,lp
ram:0006721c  ld.w 0x4[sp],r17
ram:00067220  cmp 0x5,r17
ram:00067222  bc 0x00067238
ram:00067224  jarl 0x00008ac0,lp
ram:00067228  ld.w 0x1c[sp],r14
ram:0006722c  st.w r14,0x0[r29]
ram:00067230  ld.w 0x20[sp],r13
ram:00067234  st.w r13,0x4[r29]
ram:00067238  LAB_ram_00067238: ld.hu 0x0[r27],r12
ram:0006723c  cmp r0,r12
ram:0006723e  be 0x0006724c
ram:00067240  mov r28,r11
ram:00067242  add 0x1,r28
ram:00067244  zxh r28
ram:00067246  addi -0x12c,r11,r0
ram:0006724a  bnc 0x000671a6
ram:0006724c  LAB_ram_0006724c: ld.w 0x2c[sp],r27
ram:00067250  ld.w 0x28[sp],r28
ram:00067254  ld.w 0x24[sp],r29
ram:00067258  ld.w 0x30[sp],lp
ram:0006725c  addi 0x34,sp,sp
ram:00067260  jmp [lp]
*/
