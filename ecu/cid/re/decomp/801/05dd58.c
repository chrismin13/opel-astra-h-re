// Watchdog_Kick5msE @ ram:0005dd58  (98 bytes)

/* copy of Watchdog_Kick5ms (51f1c), same code */

void Watchdog_Kick5msE(void)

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
ram:0005dd58  addi -0x18,sp,sp
ram:0005dd5c  st.w lp,0x14[sp]
ram:0005dd60  movea 0xc,sp,r6
ram:0005dd64  jarl 0x000385d0,lp
ram:0005dd68  movhi 0x108,r0,r10
ram:0005dd6c  ld.w 0x878[r10],r7
ram:0005dd70  ld.w 0x10[sp],r17
ram:0005dd74  movea 0x878,r10,r10
ram:0005dd78  ld.w 0x4[r10],r8
ram:0005dd7c  ld.w 0xc[sp],r9
ram:0005dd80  movea 0x4,sp,r6
ram:0005dd84  st.w r17,0x0[sp]
ram:0005dd88  jarl 0x0003864a,lp
ram:0005dd8c  ld.w 0x4[sp],r16
ram:0005dd90  cmp 0x5,r16
ram:0005dd92  bc 0x0005ddb0
ram:0005dd94  jarl 0x00008ac0,lp
ram:0005dd98  ld.w 0xc[sp],r13
ram:0005dd9c  movhi 0x108,r0,r14
ram:0005dda0  st.w r13,0x878[r14]
ram:0005dda4  ld.w 0x10[sp],r12
ram:0005dda8  movea 0x878,r14,r14
ram:0005ddac  st.w r12,0x4[r14]
ram:0005ddb0  LAB_ram_0005ddb0: ld.w 0x14[sp],lp
ram:0005ddb4  addi 0x18,sp,sp
ram:0005ddb8  jmp [lp]
*/
