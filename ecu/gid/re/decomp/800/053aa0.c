// FUN_ram_00053aa0 @ ram:00053aa0  (54 bytes)

void FUN_ram_00053aa0(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_000690be(param_1,0), (param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00053aa0  add -0xc,sp
ram:00053aa2  st.w lp,0x8[sp]
ram:00053aa6  st.w r28,0x4[sp]
ram:00053aaa  st.w r29,0x0[sp]
ram:00053aae  mov r6,r29
ram:00053ab0  mov r7,r28
ram:00053ab2  cmp r0,r29
ram:00053ab4  be 0x00053ac6
ram:00053ab6  mov 0x0,r7
ram:00053ab8  jarl 0x000690be,lp
ram:00053abc  shr 0x1,r28
ram:00053abe  bnc 0x00053ac6
ram:00053ac0  mov r29,r6
ram:00053ac2  jarl 0x000b5428,lp
ram:00053ac6  LAB_ram_00053ac6: ld.w 0x4[sp],r28
ram:00053aca  ld.w 0x0[sp],r29
ram:00053ace  ld.w 0x8[sp],lp
ram:00053ad2  add 0xc,sp
ram:00053ad4  jmp [lp]
*/
