// Watchdog_Kick5ms_copy_e @ ram:00066e4e  (98 bytes)

/* copy of Watchdog_Kick5ms (51f1c), same code */

void Watchdog_Kick5ms_copy_e(void)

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
ram:00066e4e  addi -0x18,sp,sp
ram:00066e52  st.w lp,0x14[sp]
ram:00066e56  movea 0xc,sp,r6
ram:00066e5a  jarl 0x000385d0,lp
ram:00066e5e  movhi 0x108,r0,r10
ram:00066e62  ld.w 0x878[r10],r7
ram:00066e66  ld.w 0x10[sp],r17
ram:00066e6a  movea 0x878,r10,r10
ram:00066e6e  ld.w 0x4[r10],r8
ram:00066e72  ld.w 0xc[sp],r9
ram:00066e76  movea 0x4,sp,r6
ram:00066e7a  st.w r17,0x0[sp]
ram:00066e7e  jarl 0x0003864a,lp
ram:00066e82  ld.w 0x4[sp],r16
ram:00066e86  cmp 0x5,r16
ram:00066e88  bc 0x00066ea6
ram:00066e8a  jarl 0x00008ac0,lp
ram:00066e8e  ld.w 0xc[sp],r13
ram:00066e92  movhi 0x108,r0,r14
ram:00066e96  st.w r13,0x878[r14]
ram:00066e9a  ld.w 0x10[sp],r12
ram:00066e9e  movea 0x878,r14,r14
ram:00066ea2  st.w r12,0x4[r14]
ram:00066ea6  LAB_ram_00066ea6: ld.w 0x14[sp],lp
ram:00066eaa  addi 0x18,sp,sp
ram:00066eae  jmp [lp]
*/
