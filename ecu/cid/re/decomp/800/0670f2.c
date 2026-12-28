// CWnd_DrawChars @ ram:000670f2  (148 bytes)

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
ram:000670f2  addi -0x20,sp,sp
ram:000670f6  st.w lp,0x1c[sp]
ram:000670fa  st.w r28,0x18[sp]
ram:000670fe  st.w r29,0x14[sp]
ram:00067102  mov r7,r28
ram:00067104  mov r8,r29
ram:00067106  zxh r29
ram:00067108  br 0x00067170
ram:0006710a  LAB_ram_0006710a: ld.hu 0x0[r28],r6
ram:0006710e  add 0x2,r28
ram:00067110  jarl 0x000b1066,lp
ram:00067114  add -0x1,r29
ram:00067116  zxh r29
ram:00067118  andi 0xfffc,r29,r16
ram:0006711c  cmp r29,r16
ram:0006711e  bne 0x00067170
ram:00067120  movea 0xc,sp,r6
ram:00067124  jarl 0x000385be,lp
ram:00067128  movhi 0x108,r0,r10
ram:0006712c  ld.w 0x878[r10],r7
ram:00067130  ld.w 0x10[sp],r16
ram:00067134  movea 0x878,r10,r10
ram:00067138  ld.w 0x4[r10],r8
ram:0006713c  ld.w 0xc[sp],r9
ram:00067140  movea 0x4,sp,r6
ram:00067144  st.w r16,0x0[sp]
ram:00067148  jarl 0x00038638,lp
ram:0006714c  ld.w 0x4[sp],r15
ram:00067150  cmp 0x5,r15
ram:00067152  bc 0x00067170
ram:00067154  jarl 0x00008ac0,lp
ram:00067158  ld.w 0xc[sp],r12
ram:0006715c  movhi 0x108,r0,r13
ram:00067160  st.w r12,0x878[r13]
ram:00067164  ld.w 0x10[sp],r11
ram:00067168  movea 0x878,r13,r13
ram:0006716c  st.w r11,0x4[r13]
ram:00067170  LAB_ram_00067170: cmp r0,r29
ram:00067172  bne 0x0006710a
ram:00067174  ld.w 0x18[sp],r28
ram:00067178  ld.w 0x14[sp],r29
ram:0006717c  ld.w 0x1c[sp],lp
ram:00067180  addi 0x20,sp,sp
ram:00067184  jmp [lp]
*/
