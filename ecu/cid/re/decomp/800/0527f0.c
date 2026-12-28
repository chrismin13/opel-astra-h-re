// Watchdog_Kick5msB @ ram:000527f0  (98 bytes)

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
ram:000527f0  addi -0x18,sp,sp
ram:000527f4  st.w lp,0x14[sp]
ram:000527f8  movea 0xc,sp,r6
ram:000527fc  jarl 0x000385be,lp
ram:00052800  movhi 0x108,r0,r10
ram:00052804  ld.w 0x878[r10],r7
ram:00052808  ld.w 0x10[sp],r17
ram:0005280c  movea 0x878,r10,r10
ram:00052810  ld.w 0x4[r10],r8
ram:00052814  ld.w 0xc[sp],r9
ram:00052818  movea 0x4,sp,r6
ram:0005281c  st.w r17,0x0[sp]
ram:00052820  jarl 0x00038638,lp
ram:00052824  ld.w 0x4[sp],r16
ram:00052828  cmp 0x5,r16
ram:0005282a  bc 0x00052848
ram:0005282c  jarl 0x00008ac0,lp
ram:00052830  ld.w 0xc[sp],r13
ram:00052834  movhi 0x108,r0,r14
ram:00052838  st.w r13,0x878[r14]
ram:0005283c  ld.w 0x10[sp],r12
ram:00052840  movea 0x878,r14,r14
ram:00052844  st.w r12,0x4[r14]
ram:00052848  LAB_ram_00052848: ld.w 0x14[sp],lp
ram:0005284c  addi 0x18,sp,sp
ram:00052850  jmp [lp]
*/
