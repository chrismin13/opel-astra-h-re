// FUN_ram_0007a48c @ ram:0007a48c  (34 bytes)

void FUN_ram_0007a48c(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007a48c  add -0x4,sp
ram:0007a48e  st.w lp,0x0[sp]
ram:0007a492  mov r6,r10
ram:0007a494  cmp r0,r10
ram:0007a496  be 0x0007a4a6
ram:0007a498  andi 0x1,r7,r17
ram:0007a49c  cmp r0,r17
ram:0007a49e  be 0x0007a4a6
ram:0007a4a0  mov r10,r6
ram:0007a4a2  jarl 0x000b5428,lp
ram:0007a4a6  LAB_ram_0007a4a6: ld.w 0x0[sp],lp
ram:0007a4aa  add 0x4,sp
ram:0007a4ac  jmp [lp]
*/
