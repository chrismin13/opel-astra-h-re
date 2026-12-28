// Watchdog_Kick5msD @ ram:00059ff4  (98 bytes)

/* copy of Watchdog_Kick5ms (51f1c), same code */

void Watchdog_Kick5msD(void)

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
ram:00059ff4  addi -0x18,sp,sp
ram:00059ff8  st.w lp,0x14[sp]
ram:00059ffc  movea 0xc,sp,r6
ram:0005a000  jarl 0x000385be,lp
ram:0005a004  movhi 0x108,r0,r10
ram:0005a008  ld.w 0x878[r10],r7
ram:0005a00c  ld.w 0x10[sp],r17
ram:0005a010  movea 0x878,r10,r10
ram:0005a014  ld.w 0x4[r10],r8
ram:0005a018  ld.w 0xc[sp],r9
ram:0005a01c  movea 0x4,sp,r6
ram:0005a020  st.w r17,0x0[sp]
ram:0005a024  jarl 0x00038638,lp
ram:0005a028  ld.w 0x4[sp],r16
ram:0005a02c  cmp 0x5,r16
ram:0005a02e  bc 0x0005a04c
ram:0005a030  jarl 0x00008ac0,lp
ram:0005a034  ld.w 0xc[sp],r13
ram:0005a038  movhi 0x108,r0,r14
ram:0005a03c  st.w r13,0x878[r14]
ram:0005a040  ld.w 0x10[sp],r12
ram:0005a044  movea 0x878,r14,r14
ram:0005a048  st.w r12,0x4[r14]
ram:0005a04c  LAB_ram_0005a04c: ld.w 0x14[sp],lp
ram:0005a050  addi 0x18,sp,sp
ram:0005a054  jmp [lp]
*/
