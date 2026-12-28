// FUN_ram_0003dfb6 @ ram:0003dfb6  (34 bytes)

void FUN_ram_0003dfb6(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0003dfb6  add -0x4,sp
ram:0003dfb8  st.w lp,0x0[sp]
ram:0003dfbc  mov r6,r10
ram:0003dfbe  cmp r0,r10
ram:0003dfc0  be 0x0003dfd0
ram:0003dfc2  andi 0x1,r7,r17
ram:0003dfc6  cmp r0,r17
ram:0003dfc8  be 0x0003dfd0
ram:0003dfca  mov r10,r6
ram:0003dfcc  jarl 0x000b62e8,lp
ram:0003dfd0  LAB_ram_0003dfd0: ld.w 0x0[sp],lp
ram:0003dfd4  add 0x4,sp
ram:0003dfd6  jmp [lp]
*/
