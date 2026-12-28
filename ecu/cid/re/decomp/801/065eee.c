// Watchdog_Kick5ms_copy_d @ ram:00065eee  (98 bytes)

/* copy of Watchdog_Kick5ms (51f1c), same code */

void Watchdog_Kick5ms_copy_d(void)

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
ram:00065eee  addi -0x18,sp,sp
ram:00065ef2  st.w lp,0x14[sp]
ram:00065ef6  movea 0xc,sp,r6
ram:00065efa  jarl 0x000385d0,lp
ram:00065efe  movhi 0x108,r0,r10
ram:00065f02  ld.w 0x878[r10],r7
ram:00065f06  ld.w 0x10[sp],r17
ram:00065f0a  movea 0x878,r10,r10
ram:00065f0e  ld.w 0x4[r10],r8
ram:00065f12  ld.w 0xc[sp],r9
ram:00065f16  movea 0x4,sp,r6
ram:00065f1a  st.w r17,0x0[sp]
ram:00065f1e  jarl 0x0003864a,lp
ram:00065f22  ld.w 0x4[sp],r16
ram:00065f26  cmp 0x5,r16
ram:00065f28  bc 0x00065f46
ram:00065f2a  jarl 0x00008ac0,lp
ram:00065f2e  ld.w 0xc[sp],r13
ram:00065f32  movhi 0x108,r0,r14
ram:00065f36  st.w r13,0x878[r14]
ram:00065f3a  ld.w 0x10[sp],r12
ram:00065f3e  movea 0x878,r14,r14
ram:00065f42  st.w r12,0x4[r14]
ram:00065f46  LAB_ram_00065f46: ld.w 0x14[sp],lp
ram:00065f4a  addi 0x18,sp,sp
ram:00065f4e  jmp [lp]
*/
