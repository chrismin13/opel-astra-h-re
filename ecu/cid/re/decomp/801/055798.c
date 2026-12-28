// CMenuCtrlPanel_Kick5ms @ ram:00055798  (98 bytes)

/* Lets other tasks run when 5 ms are over */

void CMenuCtrlPanel_Kick5ms(void)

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
ram:00055798  addi -0x18,sp,sp
ram:0005579c  st.w lp,0x14[sp]
ram:000557a0  movea 0xc,sp,r6
ram:000557a4  jarl 0x000385d0,lp
ram:000557a8  movhi 0x108,r0,r10
ram:000557ac  ld.w 0x878[r10],r7
ram:000557b0  ld.w 0x10[sp],r17
ram:000557b4  movea 0x878,r10,r10
ram:000557b8  ld.w 0x4[r10],r8
ram:000557bc  ld.w 0xc[sp],r9
ram:000557c0  movea 0x4,sp,r6
ram:000557c4  st.w r17,0x0[sp]
ram:000557c8  jarl 0x0003864a,lp
ram:000557cc  ld.w 0x4[sp],r16
ram:000557d0  cmp 0x5,r16
ram:000557d2  bc 0x000557f0
ram:000557d4  jarl 0x00008ac0,lp
ram:000557d8  ld.w 0xc[sp],r13
ram:000557dc  movhi 0x108,r0,r14
ram:000557e0  st.w r13,0x878[r14]
ram:000557e4  ld.w 0x10[sp],r12
ram:000557e8  movea 0x878,r14,r14
ram:000557ec  st.w r12,0x4[r14]
ram:000557f0  LAB_ram_000557f0: ld.w 0x14[sp],lp
ram:000557f4  addi 0x18,sp,sp
ram:000557f8  jmp [lp]
*/
