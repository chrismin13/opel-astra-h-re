// FUN_ram_0003b340 @ ram:0003b340  (70 bytes)

void FUN_ram_0003b340(void)

{
  short sVar1;
  
  sVar1 = FUN_ram_000089ea();
  FUN_ram_00039014(&DAT_ram_010570b0 + sVar1 * 0x27c);
  return;
}


/* ---- disassembly ----
ram:0003b340  add -0x8,sp
ram:0003b342  st.w lp,0x4[sp]
ram:0003b346  st.w r29,0x0[sp]
ram:0003b34a  jarl 0x000089ea,lp
ram:0003b34e  mov r10,r29
ram:0003b350  mov r29,r17
ram:0003b352  sxh r17
ram:0003b354  mulhi 0x27c,r17,r16
ram:0003b358  mov 0x10570b0,r14
ram:0003b35e  mov r16,r15
ram:0003b360  add r14,r15
ram:0003b362  mov r15,r6
ram:0003b364  jarl 0x00039014,lp
ram:0003b368  mov r29,r13
ram:0003b36a  sxh r13
ram:0003b36c  mulhi 0x27c,r13,r12
ram:0003b370  mov 0x10570b0,r10
ram:0003b376  mov r12,r11
ram:0003b378  add r10,r11
ram:0003b37a  ld.w 0x4[sp],lp
ram:0003b37e  ld.w 0x0[sp],r29
ram:0003b382  add 0x8,sp
ram:0003b384  jmp [lp]
*/
