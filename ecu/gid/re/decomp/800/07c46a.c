// FUN_ram_0007c46a @ ram:0007c46a  (34 bytes)

void FUN_ram_0007c46a(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007c46a  add -0x4,sp
ram:0007c46c  st.w lp,0x0[sp]
ram:0007c470  mov r6,r10
ram:0007c472  cmp r0,r10
ram:0007c474  be 0x0007c484
ram:0007c476  andi 0x1,r7,r17
ram:0007c47a  cmp r0,r17
ram:0007c47c  be 0x0007c484
ram:0007c47e  mov r10,r6
ram:0007c480  jarl 0x000b5428,lp
ram:0007c484  LAB_ram_0007c484: ld.w 0x0[sp],lp
ram:0007c488  add 0x4,sp
ram:0007c48a  jmp [lp]
*/
