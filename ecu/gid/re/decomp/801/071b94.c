// FUN_ram_00071b94 @ ram:00071b94  (34 bytes)

void FUN_ram_00071b94(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00071b94  add -0x4,sp
ram:00071b96  st.w lp,0x0[sp]
ram:00071b9a  mov r6,r10
ram:00071b9c  cmp r0,r10
ram:00071b9e  be 0x00071bae
ram:00071ba0  andi 0x1,r7,r17
ram:00071ba4  cmp r0,r17
ram:00071ba6  be 0x00071bae
ram:00071ba8  mov r10,r6
ram:00071baa  jarl 0x000b62e8,lp
ram:00071bae  LAB_ram_00071bae: ld.w 0x0[sp],lp
ram:00071bb2  add 0x4,sp
ram:00071bb4  jmp [lp]
*/
