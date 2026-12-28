// Watchdog_Kick5ms_copy_d @ ram:00065dcc  (98 bytes)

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
ram:00065dcc  addi -0x18,sp,sp
ram:00065dd0  st.w lp,0x14[sp]
ram:00065dd4  movea 0xc,sp,r6
ram:00065dd8  jarl 0x000385be,lp
ram:00065ddc  movhi 0x108,r0,r10
ram:00065de0  ld.w 0x878[r10],r7
ram:00065de4  ld.w 0x10[sp],r17
ram:00065de8  movea 0x878,r10,r10
ram:00065dec  ld.w 0x4[r10],r8
ram:00065df0  ld.w 0xc[sp],r9
ram:00065df4  movea 0x4,sp,r6
ram:00065df8  st.w r17,0x0[sp]
ram:00065dfc  jarl 0x00038638,lp
ram:00065e00  ld.w 0x4[sp],r16
ram:00065e04  cmp 0x5,r16
ram:00065e06  bc 0x00065e24
ram:00065e08  jarl 0x00008ac0,lp
ram:00065e0c  ld.w 0xc[sp],r13
ram:00065e10  movhi 0x108,r0,r14
ram:00065e14  st.w r13,0x878[r14]
ram:00065e18  ld.w 0x10[sp],r12
ram:00065e1c  movea 0x878,r14,r14
ram:00065e20  st.w r12,0x4[r14]
ram:00065e24  LAB_ram_00065e24: ld.w 0x14[sp],lp
ram:00065e28  addi 0x18,sp,sp
ram:00065e2c  jmp [lp]
*/
