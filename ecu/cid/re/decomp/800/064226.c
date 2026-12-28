// Watchdog_Kick5ms_copy_c @ ram:00064226  (98 bytes)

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
ram:00064226  addi -0x18,sp,sp
ram:0006422a  st.w lp,0x14[sp]
ram:0006422e  movea 0xc,sp,r6
ram:00064232  jarl 0x000385be,lp
ram:00064236  movhi 0x108,r0,r10
ram:0006423a  ld.w 0x878[r10],r7
ram:0006423e  ld.w 0x10[sp],r17
ram:00064242  movea 0x878,r10,r10
ram:00064246  ld.w 0x4[r10],r8
ram:0006424a  ld.w 0xc[sp],r9
ram:0006424e  movea 0x4,sp,r6
ram:00064252  st.w r17,0x0[sp]
ram:00064256  jarl 0x00038638,lp
ram:0006425a  ld.w 0x4[sp],r16
ram:0006425e  cmp 0x5,r16
ram:00064260  bc 0x0006427e
ram:00064262  jarl 0x00008ac0,lp
ram:00064266  ld.w 0xc[sp],r13
ram:0006426a  movhi 0x108,r0,r14
ram:0006426e  st.w r13,0x878[r14]
ram:00064272  ld.w 0x10[sp],r12
ram:00064276  movea 0x878,r14,r14
ram:0006427a  st.w r12,0x4[r14]
ram:0006427e  LAB_ram_0006427e: ld.w 0x14[sp],lp
ram:00064282  addi 0x18,sp,sp
ram:00064286  jmp [lp]
*/
