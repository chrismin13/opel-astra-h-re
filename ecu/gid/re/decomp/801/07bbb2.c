// FUN_ram_0007bbb2 @ ram:0007bbb2  (34 bytes)

void FUN_ram_0007bbb2(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007bbb2  add -0x4,sp
ram:0007bbb4  st.w lp,0x0[sp]
ram:0007bbb8  mov r6,r10
ram:0007bbba  cmp r0,r10
ram:0007bbbc  be 0x0007bbcc
ram:0007bbbe  andi 0x1,r7,r17
ram:0007bbc2  cmp r0,r17
ram:0007bbc4  be 0x0007bbcc
ram:0007bbc6  mov r10,r6
ram:0007bbc8  jarl 0x000b62e8,lp
ram:0007bbcc  LAB_ram_0007bbcc: ld.w 0x0[sp],lp
ram:0007bbd0  add 0x4,sp
ram:0007bbd2  jmp [lp]
*/
