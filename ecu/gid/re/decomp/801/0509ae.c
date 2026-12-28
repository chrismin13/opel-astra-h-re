// FUN_ram_000509ae @ ram:000509ae  (54 bytes)

void FUN_ram_000509ae(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_0005bb4c(param_1,2), (param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000509ae  add -0xc,sp
ram:000509b0  st.w lp,0x8[sp]
ram:000509b4  st.w r28,0x4[sp]
ram:000509b8  st.w r29,0x0[sp]
ram:000509bc  mov r6,r29
ram:000509be  mov r7,r28
ram:000509c0  cmp r0,r29
ram:000509c2  be 0x000509d4
ram:000509c4  mov 0x2,r7
ram:000509c6  jarl 0x0005bb4c,lp
ram:000509ca  shr 0x1,r28
ram:000509cc  bnc 0x000509d4
ram:000509ce  mov r29,r6
ram:000509d0  jarl 0x000b62e8,lp
ram:000509d4  LAB_ram_000509d4: ld.w 0x4[sp],r28
ram:000509d8  ld.w 0x0[sp],r29
ram:000509dc  ld.w 0x8[sp],lp
ram:000509e0  add 0xc,sp
ram:000509e2  jmp [lp]
*/
