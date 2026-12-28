// Watchdog_Kick5ms_copy_c @ ram:00064348  (98 bytes)

/* copy of Watchdog_Kick5ms (51f1c), same code */

void Watchdog_Kick5ms_copy_c(void)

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
ram:00064348  addi -0x18,sp,sp
ram:0006434c  st.w lp,0x14[sp]
ram:00064350  movea 0xc,sp,r6
ram:00064354  jarl 0x000385d0,lp
ram:00064358  movhi 0x108,r0,r10
ram:0006435c  ld.w 0x878[r10],r7
ram:00064360  ld.w 0x10[sp],r17
ram:00064364  movea 0x878,r10,r10
ram:00064368  ld.w 0x4[r10],r8
ram:0006436c  ld.w 0xc[sp],r9
ram:00064370  movea 0x4,sp,r6
ram:00064374  st.w r17,0x0[sp]
ram:00064378  jarl 0x0003864a,lp
ram:0006437c  ld.w 0x4[sp],r16
ram:00064380  cmp 0x5,r16
ram:00064382  bc 0x000643a0
ram:00064384  jarl 0x00008ac0,lp
ram:00064388  ld.w 0xc[sp],r13
ram:0006438c  movhi 0x108,r0,r14
ram:00064390  st.w r13,0x878[r14]
ram:00064394  ld.w 0x10[sp],r12
ram:00064398  movea 0x878,r14,r14
ram:0006439c  st.w r12,0x4[r14]
ram:000643a0  LAB_ram_000643a0: ld.w 0x14[sp],lp
ram:000643a4  addi 0x18,sp,sp
ram:000643a8  jmp [lp]
*/
