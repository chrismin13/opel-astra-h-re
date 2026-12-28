// FUN_ram_000672a2 @ ram:000672a2  (62 bytes)

void FUN_ram_000672a2(int param_1)

{
  byte bVar1;
  
  bVar1 = *(char *)(param_1 + 0x95) + 1;
  *(byte *)(param_1 + 0x95) = bVar1;
  if (bVar1 < 0xf) {
    FUN_ram_00038ce2(param_1 + 0x7c,0x7d,param_1);
  }
  FUN_ram_0006852e(param_1);
  return;
}


/* ---- disassembly ----
ram:000672a2  add -0x8,sp
ram:000672a4  st.w lp,0x4[sp]
ram:000672a8  st.w r29,0x0[sp]
ram:000672ac  mov r6,r29
ram:000672ae  ld.bu 0x95[r29],r17
ram:000672b2  add 0x1,r17
ram:000672b4  st.b r17,0x95[r29]
ram:000672b8  andi 0xff,r17,r16
ram:000672bc  cmp 0xf,r16
ram:000672be  bnc 0x000672ce
ram:000672c0  movea 0x7c,r29,r6
ram:000672c4  mov r29,r8
ram:000672c6  movea 0x7d,r0,r7
ram:000672ca  jarl 0x00038ce2,lp
ram:000672ce  LAB_ram_000672ce: mov r29,r6
ram:000672d0  jarl 0x0006852e,lp
ram:000672d4  ld.w 0x0[sp],r29
ram:000672d8  ld.w 0x4[sp],lp
ram:000672dc  add 0x8,sp
ram:000672de  jmp [lp]
*/
