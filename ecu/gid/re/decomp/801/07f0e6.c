// FUN_ram_0007f0e6 @ ram:0007f0e6  (34 bytes)

void FUN_ram_0007f0e6(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007f0e6  add -0x4,sp
ram:0007f0e8  st.w lp,0x0[sp]
ram:0007f0ec  mov r6,r10
ram:0007f0ee  cmp r0,r10
ram:0007f0f0  be 0x0007f100
ram:0007f0f2  andi 0x1,r7,r17
ram:0007f0f6  cmp r0,r17
ram:0007f0f8  be 0x0007f100
ram:0007f0fa  mov r10,r6
ram:0007f0fc  jarl 0x000b62e8,lp
ram:0007f100  LAB_ram_0007f100: ld.w 0x0[sp],lp
ram:0007f104  add 0x4,sp
ram:0007f106  jmp [lp]
*/
