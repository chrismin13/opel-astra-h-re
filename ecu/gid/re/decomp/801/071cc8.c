// FUN_ram_00071cc8 @ ram:00071cc8  (34 bytes)

void FUN_ram_00071cc8(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00071cc8  add -0x4,sp
ram:00071cca  st.w lp,0x0[sp]
ram:00071cce  mov r6,r10
ram:00071cd0  cmp r0,r10
ram:00071cd2  be 0x00071ce2
ram:00071cd4  andi 0x1,r7,r17
ram:00071cd8  cmp r0,r17
ram:00071cda  be 0x00071ce2
ram:00071cdc  mov r10,r6
ram:00071cde  jarl 0x000b62e8,lp
ram:00071ce2  LAB_ram_00071ce2: ld.w 0x0[sp],lp
ram:00071ce6  add 0x4,sp
ram:00071ce8  jmp [lp]
*/
