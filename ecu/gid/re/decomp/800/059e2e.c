// FUN_ram_00059e2e @ ram:00059e2e  (20 bytes)

undefined4 FUN_ram_00059e2e(void)

{
  FUN_ram_000684f4();
  return 1;
}


/* ---- disassembly ----
ram:00059e2e  add -0x4,sp
ram:00059e30  st.w lp,0x0[sp]
ram:00059e34  jarl 0x000684f4,lp
ram:00059e38  ld.w 0x0[sp],lp
ram:00059e3c  mov 0x1,r10
ram:00059e3e  add 0x4,sp
ram:00059e40  jmp [lp]
*/
