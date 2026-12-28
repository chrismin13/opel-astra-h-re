// CMenuCtrlPanel_Kick5ms @ ram:00055676  (98 bytes)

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
ram:00055676  addi -0x18,sp,sp
ram:0005567a  st.w lp,0x14[sp]
ram:0005567e  movea 0xc,sp,r6
ram:00055682  jarl 0x000385be,lp
ram:00055686  movhi 0x108,r0,r10
ram:0005568a  ld.w 0x878[r10],r7
ram:0005568e  ld.w 0x10[sp],r17
ram:00055692  movea 0x878,r10,r10
ram:00055696  ld.w 0x4[r10],r8
ram:0005569a  ld.w 0xc[sp],r9
ram:0005569e  movea 0x4,sp,r6
ram:000556a2  st.w r17,0x0[sp]
ram:000556a6  jarl 0x00038638,lp
ram:000556aa  ld.w 0x4[sp],r16
ram:000556ae  cmp 0x5,r16
ram:000556b0  bc 0x000556ce
ram:000556b2  jarl 0x00008ac0,lp
ram:000556b6  ld.w 0xc[sp],r13
ram:000556ba  movhi 0x108,r0,r14
ram:000556be  st.w r13,0x878[r14]
ram:000556c2  ld.w 0x10[sp],r12
ram:000556c6  movea 0x878,r14,r14
ram:000556ca  st.w r12,0x4[r14]
ram:000556ce  LAB_ram_000556ce: ld.w 0x14[sp],lp
ram:000556d2  addi 0x18,sp,sp
ram:000556d6  jmp [lp]
*/
