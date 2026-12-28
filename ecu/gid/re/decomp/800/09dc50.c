// FUN_ram_0009dc50 @ ram:0009dc50  (34 bytes)

void FUN_ram_0009dc50(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0009dc50  add -0x4,sp
ram:0009dc52  st.w lp,0x0[sp]
ram:0009dc56  mov r6,r10
ram:0009dc58  cmp r0,r10
ram:0009dc5a  be 0x0009dc6a
ram:0009dc5c  andi 0x1,r7,r17
ram:0009dc60  cmp r0,r17
ram:0009dc62  be 0x0009dc6a
ram:0009dc64  mov r10,r6
ram:0009dc66  jarl 0x000b5428,lp
ram:0009dc6a  LAB_ram_0009dc6a: ld.w 0x0[sp],lp
ram:0009dc6e  add 0x4,sp
ram:0009dc70  jmp [lp]
*/
