// FUN_ram_000623d2 @ ram:000623d2  (58 bytes)

void FUN_ram_000623d2(int param_1,uint param_2)

{
  if ((param_1 != 0) && (FUN_ram_00060acc(param_1 + 0x14,2), (param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000623d2  add -0xc,sp
ram:000623d4  st.w lp,0x8[sp]
ram:000623d8  st.w r28,0x4[sp]
ram:000623dc  st.w r29,0x0[sp]
ram:000623e0  mov r6,r29
ram:000623e2  mov r7,r28
ram:000623e4  cmp r0,r29
ram:000623e6  be 0x000623fc
ram:000623e8  movea 0x14,r29,r6
ram:000623ec  mov 0x2,r7
ram:000623ee  jarl 0x00060acc,lp
ram:000623f2  shr 0x1,r28
ram:000623f4  bnc 0x000623fc
ram:000623f6  mov r29,r6
ram:000623f8  jarl 0x000b5428,lp
ram:000623fc  LAB_ram_000623fc: ld.w 0x4[sp],r28
ram:00062400  ld.w 0x0[sp],r29
ram:00062404  ld.w 0x8[sp],lp
ram:00062408  add 0xc,sp
ram:0006240a  jmp [lp]
*/
