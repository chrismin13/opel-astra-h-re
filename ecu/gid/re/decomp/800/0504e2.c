// FUN_ram_000504e2 @ ram:000504e2  (50 bytes)

int FUN_ram_000504e2(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b52a6(0xa0), param_1 != 0)) {
    FUN_ram_0006763e(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:000504e2  add -0x8,sp
ram:000504e4  st.w lp,0x4[sp]
ram:000504e8  st.w r29,0x0[sp]
ram:000504ec  mov r6,r29
ram:000504ee  cmp r0,r29
ram:000504f0  bne 0x00050500
ram:000504f2  movea 0xa0,r0,r6
ram:000504f6  jarl 0x000b52a6,lp
ram:000504fa  mov r10,r29
ram:000504fc  cmp r0,r29
ram:000504fe  be 0x00050506
ram:00050500  LAB_ram_00050500: mov r29,r6
ram:00050502  jarl 0x0006763e,lp
ram:00050506  LAB_ram_00050506: mov r29,r10
ram:00050508  ld.w 0x0[sp],r29
ram:0005050c  ld.w 0x4[sp],lp
ram:00050510  add 0x8,sp
ram:00050512  jmp [lp]
*/
