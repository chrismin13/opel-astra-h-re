// FUN_ram_000509c2 @ ram:000509c2  (54 bytes)

void FUN_ram_000509c2(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_0005e376(param_1,2), (param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000509c2  add -0xc,sp
ram:000509c4  st.w lp,0x8[sp]
ram:000509c8  st.w r28,0x4[sp]
ram:000509cc  st.w r29,0x0[sp]
ram:000509d0  mov r6,r29
ram:000509d2  mov r7,r28
ram:000509d4  cmp r0,r29
ram:000509d6  be 0x000509e8
ram:000509d8  mov 0x2,r7
ram:000509da  jarl 0x0005e376,lp
ram:000509de  shr 0x1,r28
ram:000509e0  bnc 0x000509e8
ram:000509e2  mov r29,r6
ram:000509e4  jarl 0x000b5428,lp
ram:000509e8  LAB_ram_000509e8: ld.w 0x4[sp],r28
ram:000509ec  ld.w 0x0[sp],r29
ram:000509f0  ld.w 0x8[sp],lp
ram:000509f4  add 0xc,sp
ram:000509f6  jmp [lp]
*/
