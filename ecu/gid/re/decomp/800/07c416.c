// FUN_ram_0007c416 @ ram:0007c416  (26 bytes)

void FUN_ram_0007c416(void)

{
  DAT_ram_010347ac = FUN_ram_00071a48();
  return;
}


/* ---- disassembly ----
ram:0007c416  add -0x4,sp
ram:0007c418  st.w lp,0x0[sp]
ram:0007c41c  jarl 0x00071a48,lp
ram:0007c420  movhi 0x103,r0,r1
ram:0007c424  st.w r10,0x47ac[r1]
ram:0007c428  ld.w 0x0[sp],lp
ram:0007c42c  add 0x4,sp
ram:0007c42e  jmp [lp]
*/
