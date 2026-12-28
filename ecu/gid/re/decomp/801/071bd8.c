// FUN_ram_00071bd8 @ ram:00071bd8  (34 bytes)

void FUN_ram_00071bd8(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00071bd8  add -0x4,sp
ram:00071bda  st.w lp,0x0[sp]
ram:00071bde  mov r6,r10
ram:00071be0  cmp r0,r10
ram:00071be2  be 0x00071bf2
ram:00071be4  andi 0x1,r7,r17
ram:00071be8  cmp r0,r17
ram:00071bea  be 0x00071bf2
ram:00071bec  mov r10,r6
ram:00071bee  jarl 0x000b62e8,lp
ram:00071bf2  LAB_ram_00071bf2: ld.w 0x0[sp],lp
ram:00071bf6  add 0x4,sp
ram:00071bf8  jmp [lp]
*/
