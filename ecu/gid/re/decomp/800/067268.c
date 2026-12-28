// FUN_ram_00067268 @ ram:00067268  (62 bytes)

void FUN_ram_00067268(int param_1)

{
  byte bVar1;
  
  bVar1 = *(char *)(param_1 + 0x95) + 1;
  *(byte *)(param_1 + 0x95) = bVar1;
  if (bVar1 < 0xf) {
    FUN_ram_00038f84(param_1 + 0x7c,0x7d,param_1);
  }
  FUN_ram_000684f4(param_1);
  return;
}


/* ---- disassembly ----
ram:00067268  add -0x8,sp
ram:0006726a  st.w lp,0x4[sp]
ram:0006726e  st.w r29,0x0[sp]
ram:00067272  mov r6,r29
ram:00067274  ld.bu 0x95[r29],r17
ram:00067278  add 0x1,r17
ram:0006727a  st.b r17,0x95[r29]
ram:0006727e  andi 0xff,r17,r16
ram:00067282  cmp 0xf,r16
ram:00067284  bnc 0x00067294
ram:00067286  movea 0x7c,r29,r6
ram:0006728a  mov r29,r8
ram:0006728c  movea 0x7d,r0,r7
ram:00067290  jarl 0x00038f84,lp
ram:00067294  LAB_ram_00067294: mov r29,r6
ram:00067296  jarl 0x000684f4,lp
ram:0006729a  ld.w 0x0[sp],r29
ram:0006729e  ld.w 0x4[sp],lp
ram:000672a2  add 0x8,sp
ram:000672a4  jmp [lp]
*/
