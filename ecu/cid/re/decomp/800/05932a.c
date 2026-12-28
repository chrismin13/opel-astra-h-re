// Watchdog_Kick5msC @ ram:0005932a  (98 bytes)

/* copy of Watchdog_Kick5ms (51f1c), same code */

void Watchdog_Kick5msC(void)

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
ram:0005932a  addi -0x18,sp,sp
ram:0005932e  st.w lp,0x14[sp]
ram:00059332  movea 0xc,sp,r6
ram:00059336  jarl 0x000385be,lp
ram:0005933a  movhi 0x108,r0,r10
ram:0005933e  ld.w 0x878[r10],r7
ram:00059342  ld.w 0x10[sp],r17
ram:00059346  movea 0x878,r10,r10
ram:0005934a  ld.w 0x4[r10],r8
ram:0005934e  ld.w 0xc[sp],r9
ram:00059352  movea 0x4,sp,r6
ram:00059356  st.w r17,0x0[sp]
ram:0005935a  jarl 0x00038638,lp
ram:0005935e  ld.w 0x4[sp],r16
ram:00059362  cmp 0x5,r16
ram:00059364  bc 0x00059382
ram:00059366  jarl 0x00008ac0,lp
ram:0005936a  ld.w 0xc[sp],r13
ram:0005936e  movhi 0x108,r0,r14
ram:00059372  st.w r13,0x878[r14]
ram:00059376  ld.w 0x10[sp],r12
ram:0005937a  movea 0x878,r14,r14
ram:0005937e  st.w r12,0x4[r14]
ram:00059382  LAB_ram_00059382: ld.w 0x14[sp],lp
ram:00059386  addi 0x18,sp,sp
ram:0005938a  jmp [lp]
*/
