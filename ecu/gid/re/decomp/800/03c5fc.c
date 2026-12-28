// FUN_ram_0003c5fc @ ram:0003c5fc  (64 bytes)

void FUN_ram_0003c5fc(void)

{
  DAT_ram_010084e0 = FUN_ram_0002ec72(1);
  FUN_ram_0003a088(0x1a,0,0xe);
  FUN_ram_0003aa74(0x1a,100,0xe);
  FUN_ram_0003cd14(&DAT_ram_010084f0);
  return;
}


/* ---- disassembly ----
ram:0003c5fc  add -0x4,sp
ram:0003c5fe  st.w lp,0x0[sp]
ram:0003c602  mov 0x1,r6
ram:0003c604  jarl 0x0002ec72,lp
ram:0003c608  movhi 0x101,r0,r1
ram:0003c60c  st.w r10,-0x7b20[r1]
ram:0003c610  movea 0x1a,r0,r6
ram:0003c614  mov 0x0,r7
ram:0003c616  mov 0xe,r8
ram:0003c618  jarl 0x0003a088,lp
ram:0003c61c  movea 0x1a,r0,r6
ram:0003c620  movea 0x64,r0,r7
ram:0003c624  mov 0xe,r8
ram:0003c626  jarl 0x0003aa74,lp
ram:0003c62a  mov 0x10084f0,r6
ram:0003c630  jarl 0x0003cd14,lp
ram:0003c634  ld.w 0x0[sp],lp
ram:0003c638  add 0x4,sp
ram:0003c63a  jmp [lp]
*/
