// FUN_ram_000761bc @ ram:000761bc  (44 bytes)

void FUN_ram_000761bc(int param_1)

{
  FUN_ram_000766c4(param_1);
  FUN_ram_000bcaae(param_1 + 0xc,&DAT_ram_000d3e58);
  return;
}


/* ---- disassembly ----
ram:000761bc  add -0x8,sp
ram:000761be  st.w lp,0x4[sp]
ram:000761c2  st.w r29,0x0[sp]
ram:000761c6  mov r6,r29
ram:000761c8  mov r29,r6
ram:000761ca  jarl 0x000766c4,lp
ram:000761ce  movea 0xc,r29,r6
ram:000761d2  mov 0xd3e58,r7
ram:000761d8  jarl 0x000bcaae,lp
ram:000761dc  ld.w 0x4[sp],lp
ram:000761e0  ld.w 0x0[sp],r29
ram:000761e4  add 0x8,sp
ram:000761e6  jmp [lp]
*/
