// Watchdog_Kick5msB @ ram:00052912  (98 bytes)

/* copy of Watchdog_Kick5ms (51f1c), same code */

void Watchdog_Kick5msB(void)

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
ram:00052912  addi -0x18,sp,sp
ram:00052916  st.w lp,0x14[sp]
ram:0005291a  movea 0xc,sp,r6
ram:0005291e  jarl 0x000385d0,lp
ram:00052922  movhi 0x108,r0,r10
ram:00052926  ld.w 0x878[r10],r7
ram:0005292a  ld.w 0x10[sp],r17
ram:0005292e  movea 0x878,r10,r10
ram:00052932  ld.w 0x4[r10],r8
ram:00052936  ld.w 0xc[sp],r9
ram:0005293a  movea 0x4,sp,r6
ram:0005293e  st.w r17,0x0[sp]
ram:00052942  jarl 0x0003864a,lp
ram:00052946  ld.w 0x4[sp],r16
ram:0005294a  cmp 0x5,r16
ram:0005294c  bc 0x0005296a
ram:0005294e  jarl 0x00008ac0,lp
ram:00052952  ld.w 0xc[sp],r13
ram:00052956  movhi 0x108,r0,r14
ram:0005295a  st.w r13,0x878[r14]
ram:0005295e  ld.w 0x10[sp],r12
ram:00052962  movea 0x878,r14,r14
ram:00052966  st.w r12,0x4[r14]
ram:0005296a  LAB_ram_0005296a: ld.w 0x14[sp],lp
ram:0005296e  addi 0x18,sp,sp
ram:00052972  jmp [lp]
*/
