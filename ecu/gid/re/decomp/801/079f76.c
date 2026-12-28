// FUN_ram_00079f76 @ ram:00079f76  (62 bytes)

void FUN_ram_00079f76(int param_1)

{
  FUN_ram_0007aaaa(param_1 + 0x208);
  FUN_ram_0007aaaa(param_1 + 0x328);
  FUN_ram_0007aaaa(param_1 + 0x448);
  FUN_ram_0007aaaa(param_1 + 0x568);
  FUN_ram_0007a014(param_1);
  return;
}


/* ---- disassembly ----
ram:00079f76  add -0x8,sp
ram:00079f78  st.w lp,0x4[sp]
ram:00079f7c  st.w r29,0x0[sp]
ram:00079f80  mov r6,r29
ram:00079f82  movea 0x208,r29,r6
ram:00079f86  jarl 0x0007aaaa,lp
ram:00079f8a  movea 0x328,r29,r6
ram:00079f8e  jarl 0x0007aaaa,lp
ram:00079f92  movea 0x448,r29,r6
ram:00079f96  jarl 0x0007aaaa,lp
ram:00079f9a  movea 0x568,r29,r6
ram:00079f9e  jarl 0x0007aaaa,lp
ram:00079fa2  mov r29,r6
ram:00079fa4  jarl 0x0007a014,lp
ram:00079fa8  ld.w 0x4[sp],lp
ram:00079fac  ld.w 0x0[sp],r29
ram:00079fb0  add 0x8,sp
ram:00079fb2  jmp [lp]
*/
