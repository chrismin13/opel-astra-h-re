// Watchdog_Kick5msC @ ram:0005944c  (98 bytes)

/* copy of Watchdog_Kick5ms (51f1c), same code */

void Watchdog_Kick5msC(void)

{
  uint auStack_14 [2];
  undefined4 uStack_c;
  undefined4 uStack_8;
  
  cputime_now(&uStack_c);
  cputime_diff(auStack_14,g_display_last_kick,DAT_ram_0108087c,uStack_c,uStack_8);
  if (4 < auStack_14[0]) {
    os_schedule();
    g_display_last_kick = uStack_c;
    DAT_ram_0108087c = uStack_8;
  }
  return;
}


/* ---- disassembly ----
ram:0005944c  addi -0x18,sp,sp
ram:00059450  st.w lp,0x14[sp]
ram:00059454  movea 0xc,sp,r6
ram:00059458  jarl 0x000385d0,lp
ram:0005945c  movhi 0x108,r0,r10
ram:00059460  ld.w 0x878[r10],r7
ram:00059464  ld.w 0x10[sp],r17
ram:00059468  movea 0x878,r10,r10
ram:0005946c  ld.w 0x4[r10],r8
ram:00059470  ld.w 0xc[sp],r9
ram:00059474  movea 0x4,sp,r6
ram:00059478  st.w r17,0x0[sp]
ram:0005947c  jarl 0x0003864a,lp
ram:00059480  ld.w 0x4[sp],r16
ram:00059484  cmp 0x5,r16
ram:00059486  bc 0x000594a4
ram:00059488  jarl 0x00008ac0,lp
ram:0005948c  ld.w 0xc[sp],r13
ram:00059490  movhi 0x108,r0,r14
ram:00059494  st.w r13,0x878[r14]
ram:00059498  ld.w 0x10[sp],r12
ram:0005949c  movea 0x878,r14,r14
ram:000594a0  st.w r12,0x4[r14]
ram:000594a4  LAB_ram_000594a4: ld.w 0x14[sp],lp
ram:000594a8  addi 0x18,sp,sp
ram:000594ac  jmp [lp]
*/
