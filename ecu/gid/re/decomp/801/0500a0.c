// FUN_ram_000500a0 @ ram:000500a0  (50 bytes)

int FUN_ram_000500a0(int param_1)

{
  if ((param_1 != 0) || (param_1 = FUN_ram_000b6166(0xdc), param_1 != 0)) {
    FUN_ram_0006070e(param_1);
  }
  return param_1;
}


/* ---- disassembly ----
ram:000500a0  add -0x8,sp
ram:000500a2  st.w lp,0x4[sp]
ram:000500a6  st.w r29,0x0[sp]
ram:000500aa  mov r6,r29
ram:000500ac  cmp r0,r29
ram:000500ae  bne 0x000500be
ram:000500b0  movea 0xdc,r0,r6
ram:000500b4  jarl 0x000b6166,lp
ram:000500b8  mov r10,r29
ram:000500ba  cmp r0,r29
ram:000500bc  be 0x000500c4
ram:000500be  LAB_ram_000500be: mov r29,r6
ram:000500c0  jarl 0x0006070e,lp
ram:000500c4  LAB_ram_000500c4: mov r29,r10
ram:000500c6  ld.w 0x0[sp],r29
ram:000500ca  ld.w 0x4[sp],lp
ram:000500ce  add 0x8,sp
ram:000500d0  jmp [lp]
*/
