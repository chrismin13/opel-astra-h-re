// Watchdog_Kick5msE @ ram:0005dc36  (98 bytes)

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
ram:0005dc36  addi -0x18,sp,sp
ram:0005dc3a  st.w lp,0x14[sp]
ram:0005dc3e  movea 0xc,sp,r6
ram:0005dc42  jarl 0x000385be,lp
ram:0005dc46  movhi 0x108,r0,r10
ram:0005dc4a  ld.w 0x878[r10],r7
ram:0005dc4e  ld.w 0x10[sp],r17
ram:0005dc52  movea 0x878,r10,r10
ram:0005dc56  ld.w 0x4[r10],r8
ram:0005dc5a  ld.w 0xc[sp],r9
ram:0005dc5e  movea 0x4,sp,r6
ram:0005dc62  st.w r17,0x0[sp]
ram:0005dc66  jarl 0x00038638,lp
ram:0005dc6a  ld.w 0x4[sp],r16
ram:0005dc6e  cmp 0x5,r16
ram:0005dc70  bc 0x0005dc8e
ram:0005dc72  jarl 0x00008ac0,lp
ram:0005dc76  ld.w 0xc[sp],r13
ram:0005dc7a  movhi 0x108,r0,r14
ram:0005dc7e  st.w r13,0x878[r14]
ram:0005dc82  ld.w 0x10[sp],r12
ram:0005dc86  movea 0x878,r14,r14
ram:0005dc8a  st.w r12,0x4[r14]
ram:0005dc8e  LAB_ram_0005dc8e: ld.w 0x14[sp],lp
ram:0005dc92  addi 0x18,sp,sp
ram:0005dc96  jmp [lp]
*/
