// Watchdog_Kick5ms_copy_e @ ram:00066d2c  (98 bytes)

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
ram:00066d2c  addi -0x18,sp,sp
ram:00066d30  st.w lp,0x14[sp]
ram:00066d34  movea 0xc,sp,r6
ram:00066d38  jarl 0x000385be,lp
ram:00066d3c  movhi 0x108,r0,r10
ram:00066d40  ld.w 0x878[r10],r7
ram:00066d44  ld.w 0x10[sp],r17
ram:00066d48  movea 0x878,r10,r10
ram:00066d4c  ld.w 0x4[r10],r8
ram:00066d50  ld.w 0xc[sp],r9
ram:00066d54  movea 0x4,sp,r6
ram:00066d58  st.w r17,0x0[sp]
ram:00066d5c  jarl 0x00038638,lp
ram:00066d60  ld.w 0x4[sp],r16
ram:00066d64  cmp 0x5,r16
ram:00066d66  bc 0x00066d84
ram:00066d68  jarl 0x00008ac0,lp
ram:00066d6c  ld.w 0xc[sp],r13
ram:00066d70  movhi 0x108,r0,r14
ram:00066d74  st.w r13,0x878[r14]
ram:00066d78  ld.w 0x10[sp],r12
ram:00066d7c  movea 0x878,r14,r14
ram:00066d80  st.w r12,0x4[r14]
ram:00066d84  LAB_ram_00066d84: ld.w 0x14[sp],lp
ram:00066d88  addi 0x18,sp,sp
ram:00066d8c  jmp [lp]
*/
