// FUN_ram_0008b320 @ ram:0008b320  (34 bytes)

void FUN_ram_0008b320(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008b320  add -0x4,sp
ram:0008b322  st.w lp,0x0[sp]
ram:0008b326  mov r6,r10
ram:0008b328  cmp r0,r10
ram:0008b32a  be 0x0008b33a
ram:0008b32c  andi 0x1,r7,r17
ram:0008b330  cmp r0,r17
ram:0008b332  be 0x0008b33a
ram:0008b334  mov r10,r6
ram:0008b336  jarl 0x000b5428,lp
ram:0008b33a  LAB_ram_0008b33a: ld.w 0x0[sp],lp
ram:0008b33e  add 0x4,sp
ram:0008b340  jmp [lp]
*/
