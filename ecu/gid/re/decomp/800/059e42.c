// FUN_ram_00059e42 @ ram:00059e42  (20 bytes)

undefined4 FUN_ram_00059e42(void)

{
  FUN_ram_000684f4();
  return 1;
}


/* ---- disassembly ----
ram:00059e42  add -0x4,sp
ram:00059e44  st.w lp,0x0[sp]
ram:00059e48  jarl 0x000684f4,lp
ram:00059e4c  ld.w 0x0[sp],lp
ram:00059e50  mov 0x1,r10
ram:00059e52  add 0x4,sp
ram:00059e54  jmp [lp]
*/
