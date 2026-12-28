// FUN_ram_000573b2 @ ram:000573b2  (54 bytes)

void FUN_ram_000573b2(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_000690be(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000573b2  add -0xc,sp
ram:000573b4  st.w lp,0x8[sp]
ram:000573b8  st.w r28,0x4[sp]
ram:000573bc  st.w r29,0x0[sp]
ram:000573c0  mov r6,r29
ram:000573c2  mov r7,r28
ram:000573c4  cmp r0,r29
ram:000573c6  be 0x000573d8
ram:000573c8  mov 0x0,r7
ram:000573ca  jarl 0x000690be,lp
ram:000573ce  shr 0x1,r28
ram:000573d0  bnc 0x000573d8
ram:000573d2  mov r29,r6
ram:000573d4  jarl 0x000b5428,lp
ram:000573d8  LAB_ram_000573d8: ld.w 0x4[sp],r28
ram:000573dc  ld.w 0x0[sp],r29
ram:000573e0  ld.w 0x8[sp],lp
ram:000573e4  add 0xc,sp
ram:000573e6  jmp [lp]
*/
