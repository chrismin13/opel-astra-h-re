// FUN_ram_00091086 @ ram:00091086  (34 bytes)

void FUN_ram_00091086(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00091086  add -0x4,sp
ram:00091088  st.w lp,0x0[sp]
ram:0009108c  mov r6,r10
ram:0009108e  cmp r0,r10
ram:00091090  be 0x000910a0
ram:00091092  andi 0x1,r7,r17
ram:00091096  cmp r0,r17
ram:00091098  be 0x000910a0
ram:0009109a  mov r10,r6
ram:0009109c  jarl 0x000b5428,lp
ram:000910a0  LAB_ram_000910a0: ld.w 0x0[sp],lp
ram:000910a4  add 0x4,sp
ram:000910a6  jmp [lp]
*/
