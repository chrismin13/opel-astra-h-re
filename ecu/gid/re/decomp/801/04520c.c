// FUN_ram_0004520c @ ram:0004520c  (34 bytes)

void FUN_ram_0004520c(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004520c  add -0x4,sp
ram:0004520e  st.w lp,0x0[sp]
ram:00045212  mov r6,r10
ram:00045214  cmp r0,r10
ram:00045216  be 0x00045226
ram:00045218  andi 0x1,r7,r17
ram:0004521c  cmp r0,r17
ram:0004521e  be 0x00045226
ram:00045220  mov r10,r6
ram:00045222  jarl 0x000b62e8,lp
ram:00045226  LAB_ram_00045226: ld.w 0x0[sp],lp
ram:0004522a  add 0x4,sp
ram:0004522c  jmp [lp]
*/
