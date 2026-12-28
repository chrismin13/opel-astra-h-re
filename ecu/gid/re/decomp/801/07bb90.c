// FUN_ram_0007bb90 @ ram:0007bb90  (34 bytes)

void FUN_ram_0007bb90(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007bb90  add -0x4,sp
ram:0007bb92  st.w lp,0x0[sp]
ram:0007bb96  mov r6,r10
ram:0007bb98  cmp r0,r10
ram:0007bb9a  be 0x0007bbaa
ram:0007bb9c  andi 0x1,r7,r17
ram:0007bba0  cmp r0,r17
ram:0007bba2  be 0x0007bbaa
ram:0007bba4  mov r10,r6
ram:0007bba6  jarl 0x000b62e8,lp
ram:0007bbaa  LAB_ram_0007bbaa: ld.w 0x0[sp],lp
ram:0007bbae  add 0x4,sp
ram:0007bbb0  jmp [lp]
*/
