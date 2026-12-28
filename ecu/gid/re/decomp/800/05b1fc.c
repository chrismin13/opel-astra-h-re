// FUN_ram_0005b1fc @ ram:0005b1fc  (20 bytes)

undefined4 FUN_ram_0005b1fc(void)

{
  FUN_ram_000684f4();
  return 1;
}


/* ---- disassembly ----
ram:0005b1fc  add -0x4,sp
ram:0005b1fe  st.w lp,0x0[sp]
ram:0005b202  jarl 0x000684f4,lp
ram:0005b206  ld.w 0x0[sp],lp
ram:0005b20a  mov 0x1,r10
ram:0005b20c  add 0x4,sp
ram:0005b20e  jmp [lp]
*/
