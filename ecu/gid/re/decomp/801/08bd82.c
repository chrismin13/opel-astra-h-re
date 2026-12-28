// FUN_ram_0008bd82 @ ram:0008bd82  (34 bytes)

void FUN_ram_0008bd82(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008bd82  add -0x4,sp
ram:0008bd84  st.w lp,0x0[sp]
ram:0008bd88  mov r6,r10
ram:0008bd8a  cmp r0,r10
ram:0008bd8c  be 0x0008bd9c
ram:0008bd8e  andi 0x1,r7,r17
ram:0008bd92  cmp r0,r17
ram:0008bd94  be 0x0008bd9c
ram:0008bd96  mov r10,r6
ram:0008bd98  jarl 0x000b62e8,lp
ram:0008bd9c  LAB_ram_0008bd9c: ld.w 0x0[sp],lp
ram:0008bda0  add 0x4,sp
ram:0008bda2  jmp [lp]
*/
