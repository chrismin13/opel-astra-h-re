// Watchdog_Kick5ms @ ram:0004fb10  (98 bytes)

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
ram:0004fb10  addi -0x18,sp,sp
ram:0004fb14  st.w lp,0x14[sp]
ram:0004fb18  movea 0xc,sp,r6
ram:0004fb1c  jarl 0x000385d0,lp
ram:0004fb20  movhi 0x108,r0,r10
ram:0004fb24  ld.w 0x878[r10],r7
ram:0004fb28  ld.w 0x10[sp],r17
ram:0004fb2c  movea 0x878,r10,r10
ram:0004fb30  ld.w 0x4[r10],r8
ram:0004fb34  ld.w 0xc[sp],r9
ram:0004fb38  movea 0x4,sp,r6
ram:0004fb3c  st.w r17,0x0[sp]
ram:0004fb40  jarl 0x0003864a,lp
ram:0004fb44  ld.w 0x4[sp],r16
ram:0004fb48  cmp 0x5,r16
ram:0004fb4a  bc 0x0004fb68
ram:0004fb4c  jarl 0x00008ac0,lp
ram:0004fb50  ld.w 0xc[sp],r13
ram:0004fb54  movhi 0x108,r0,r14
ram:0004fb58  st.w r13,0x878[r14]
ram:0004fb5c  ld.w 0x10[sp],r12
ram:0004fb60  movea 0x878,r14,r14
ram:0004fb64  st.w r12,0x4[r14]
ram:0004fb68  LAB_ram_0004fb68: ld.w 0x14[sp],lp
ram:0004fb6c  addi 0x18,sp,sp
ram:0004fb70  jmp [lp]
*/
