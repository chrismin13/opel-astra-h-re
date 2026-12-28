// FUN_ram_000508b4 @ ram:000508b4  (54 bytes)

void FUN_ram_000508b4(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_0005dcb0(param_1,2), (param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000508b4  add -0xc,sp
ram:000508b6  st.w lp,0x8[sp]
ram:000508ba  st.w r28,0x4[sp]
ram:000508be  st.w r29,0x0[sp]
ram:000508c2  mov r6,r29
ram:000508c4  mov r7,r28
ram:000508c6  cmp r0,r29
ram:000508c8  be 0x000508da
ram:000508ca  mov 0x2,r7
ram:000508cc  jarl 0x0005dcb0,lp
ram:000508d0  shr 0x1,r28
ram:000508d2  bnc 0x000508da
ram:000508d4  mov r29,r6
ram:000508d6  jarl 0x000b5428,lp
ram:000508da  LAB_ram_000508da: ld.w 0x4[sp],r28
ram:000508de  ld.w 0x0[sp],r29
ram:000508e2  ld.w 0x8[sp],lp
ram:000508e6  add 0xc,sp
ram:000508e8  jmp [lp]
*/
