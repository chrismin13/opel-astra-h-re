// Watchdog_Kick5msD @ ram:0005a116  (98 bytes)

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
ram:0005a116  addi -0x18,sp,sp
ram:0005a11a  st.w lp,0x14[sp]
ram:0005a11e  movea 0xc,sp,r6
ram:0005a122  jarl 0x000385d0,lp
ram:0005a126  movhi 0x108,r0,r10
ram:0005a12a  ld.w 0x878[r10],r7
ram:0005a12e  ld.w 0x10[sp],r17
ram:0005a132  movea 0x878,r10,r10
ram:0005a136  ld.w 0x4[r10],r8
ram:0005a13a  ld.w 0xc[sp],r9
ram:0005a13e  movea 0x4,sp,r6
ram:0005a142  st.w r17,0x0[sp]
ram:0005a146  jarl 0x0003864a,lp
ram:0005a14a  ld.w 0x4[sp],r16
ram:0005a14e  cmp 0x5,r16
ram:0005a150  bc 0x0005a16e
ram:0005a152  jarl 0x00008ac0,lp
ram:0005a156  ld.w 0xc[sp],r13
ram:0005a15a  movhi 0x108,r0,r14
ram:0005a15e  st.w r13,0x878[r14]
ram:0005a162  ld.w 0x10[sp],r12
ram:0005a166  movea 0x878,r14,r14
ram:0005a16a  st.w r12,0x4[r14]
ram:0005a16e  LAB_ram_0005a16e: ld.w 0x14[sp],lp
ram:0005a172  addi 0x18,sp,sp
ram:0005a176  jmp [lp]
*/
