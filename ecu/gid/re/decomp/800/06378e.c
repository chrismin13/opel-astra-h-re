// FUN_ram_0006378e @ ram:0006378e  (54 bytes)

void FUN_ram_0006378e(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_000690be(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0006378e  add -0xc,sp
ram:00063790  st.w lp,0x8[sp]
ram:00063794  st.w r28,0x4[sp]
ram:00063798  st.w r29,0x0[sp]
ram:0006379c  mov r6,r29
ram:0006379e  mov r7,r28
ram:000637a0  cmp r0,r29
ram:000637a2  be 0x000637b4
ram:000637a4  mov 0x0,r7
ram:000637a6  jarl 0x000690be,lp
ram:000637aa  shr 0x1,r28
ram:000637ac  bnc 0x000637b4
ram:000637ae  mov r29,r6
ram:000637b0  jarl 0x000b5428,lp
ram:000637b4  LAB_ram_000637b4: ld.w 0x4[sp],r28
ram:000637b8  ld.w 0x0[sp],r29
ram:000637bc  ld.w 0x8[sp],lp
ram:000637c0  add 0xc,sp
ram:000637c2  jmp [lp]
*/
