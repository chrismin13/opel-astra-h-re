// FUN_ram_000b5642 @ ram:000b5642  (34 bytes)

void FUN_ram_000b5642(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000b5642  add -0x4,sp
ram:000b5644  st.w lp,0x0[sp]
ram:000b5648  mov r6,r10
ram:000b564a  cmp r0,r10
ram:000b564c  be 0x000b565c
ram:000b564e  andi 0x1,r7,r17
ram:000b5652  cmp r0,r17
ram:000b5654  be 0x000b565c
ram:000b5656  mov r10,r6
ram:000b5658  jarl 0x000b62e8,lp
ram:000b565c  LAB_ram_000b565c: ld.w 0x0[sp],lp
ram:000b5660  add 0x4,sp
ram:000b5662  jmp [lp]
*/
