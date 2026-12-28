// FUN_ram_0004293e @ ram:0004293e  (34 bytes)

void FUN_ram_0004293e(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004293e  add -0x4,sp
ram:00042940  st.w lp,0x0[sp]
ram:00042944  mov r6,r10
ram:00042946  cmp r0,r10
ram:00042948  be 0x00042958
ram:0004294a  andi 0x1,r7,r17
ram:0004294e  cmp r0,r17
ram:00042950  be 0x00042958
ram:00042952  mov r10,r6
ram:00042954  jarl 0x000b5428,lp
ram:00042958  LAB_ram_00042958: ld.w 0x0[sp],lp
ram:0004295c  add 0x4,sp
ram:0004295e  jmp [lp]
*/
