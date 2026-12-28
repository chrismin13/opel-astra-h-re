// FUN_ram_00071ad8 @ ram:00071ad8  (34 bytes)

void FUN_ram_00071ad8(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00071ad8  add -0x4,sp
ram:00071ada  st.w lp,0x0[sp]
ram:00071ade  mov r6,r10
ram:00071ae0  cmp r0,r10
ram:00071ae2  be 0x00071af2
ram:00071ae4  andi 0x1,r7,r17
ram:00071ae8  cmp r0,r17
ram:00071aea  be 0x00071af2
ram:00071aec  mov r10,r6
ram:00071aee  jarl 0x000b5428,lp
ram:00071af2  LAB_ram_00071af2: ld.w 0x0[sp],lp
ram:00071af6  add 0x4,sp
ram:00071af8  jmp [lp]
*/
