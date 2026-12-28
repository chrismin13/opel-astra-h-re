// CWnd_DrawChars @ ram:00067214  (148 bytes)

void CWnd_DrawChars(undefined4 param_1,undefined2 *param_2,ushort param_3)

{
  undefined2 uVar1;
  uint auStack_1c [2];
  undefined4 uStack_14;
  undefined4 uStack_10;
  
  while (param_3 != 0) {
    uVar1 = *param_2;
    param_2 = param_2 + 1;
    GL_DispChar(uVar1);
    param_3 = param_3 - 1;
    if ((param_3 & 0xfffc) == param_3) {
      cputime_now(&uStack_14);
      cputime_diff(auStack_1c,g_display_last_kick,DAT_ram_0108087c,uStack_14,uStack_10);
      if (4 < auStack_1c[0]) {
        os_schedule();
        g_display_last_kick = uStack_14;
        DAT_ram_0108087c = uStack_10;
      }
    }
  }
  return;
}


/* ---- disassembly ----
ram:00067214  addi -0x20,sp,sp
ram:00067218  st.w lp,0x1c[sp]
ram:0006721c  st.w r28,0x18[sp]
ram:00067220  st.w r29,0x14[sp]
ram:00067224  mov r7,r28
ram:00067226  mov r8,r29
ram:00067228  zxh r29
ram:0006722a  br 0x00067292
ram:0006722c  LAB_ram_0006722c: ld.hu 0x0[r28],r6
ram:00067230  add 0x2,r28
ram:00067232  jarl 0x000b1f16,lp
ram:00067236  add -0x1,r29
ram:00067238  zxh r29
ram:0006723a  andi 0xfffc,r29,r16
ram:0006723e  cmp r29,r16
ram:00067240  bne 0x00067292
ram:00067242  movea 0xc,sp,r6
ram:00067246  jarl 0x000385d0,lp
ram:0006724a  movhi 0x108,r0,r10
ram:0006724e  ld.w 0x878[r10],r7
ram:00067252  ld.w 0x10[sp],r16
ram:00067256  movea 0x878,r10,r10
ram:0006725a  ld.w 0x4[r10],r8
ram:0006725e  ld.w 0xc[sp],r9
ram:00067262  movea 0x4,sp,r6
ram:00067266  st.w r16,0x0[sp]
ram:0006726a  jarl 0x0003864a,lp
ram:0006726e  ld.w 0x4[sp],r15
ram:00067272  cmp 0x5,r15
ram:00067274  bc 0x00067292
ram:00067276  jarl 0x00008ac0,lp
ram:0006727a  ld.w 0xc[sp],r12
ram:0006727e  movhi 0x108,r0,r13
ram:00067282  st.w r12,0x878[r13]
ram:00067286  ld.w 0x10[sp],r11
ram:0006728a  movea 0x878,r13,r13
ram:0006728e  st.w r11,0x4[r13]
ram:00067292  LAB_ram_00067292: cmp r0,r29
ram:00067294  bne 0x0006722c
ram:00067296  ld.w 0x18[sp],r28
ram:0006729a  ld.w 0x14[sp],r29
ram:0006729e  ld.w 0x1c[sp],lp
ram:000672a2  addi 0x20,sp,sp
ram:000672a6  jmp [lp]
*/
