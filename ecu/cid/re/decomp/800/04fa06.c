// Watchdog_Kick5ms @ ram:0004fa06  (98 bytes)

/* feeds the watchdog when more than 4 ms passed since the last time */

void Watchdog_Kick5ms(void)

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
ram:0004fa06  addi -0x18,sp,sp
ram:0004fa0a  st.w lp,0x14[sp]
ram:0004fa0e  movea 0xc,sp,r6
ram:0004fa12  jarl 0x000385be,lp
ram:0004fa16  movhi 0x108,r0,r10
ram:0004fa1a  ld.w 0x878[r10],r7
ram:0004fa1e  ld.w 0x10[sp],r17
ram:0004fa22  movea 0x878,r10,r10
ram:0004fa26  ld.w 0x4[r10],r8
ram:0004fa2a  ld.w 0xc[sp],r9
ram:0004fa2e  movea 0x4,sp,r6
ram:0004fa32  st.w r17,0x0[sp]
ram:0004fa36  jarl 0x00038638,lp
ram:0004fa3a  ld.w 0x4[sp],r16
ram:0004fa3e  cmp 0x5,r16
ram:0004fa40  bc 0x0004fa5e
ram:0004fa42  jarl 0x00008ac0,lp
ram:0004fa46  ld.w 0xc[sp],r13
ram:0004fa4a  movhi 0x108,r0,r14
ram:0004fa4e  st.w r13,0x878[r14]
ram:0004fa52  ld.w 0x10[sp],r12
ram:0004fa56  movea 0x878,r14,r14
ram:0004fa5a  st.w r12,0x4[r14]
ram:0004fa5e  LAB_ram_0004fa5e: ld.w 0x14[sp],lp
ram:0004fa62  addi 0x18,sp,sp
ram:0004fa66  jmp [lp]
*/
