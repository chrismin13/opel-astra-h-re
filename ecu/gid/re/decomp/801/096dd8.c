// FUN_ram_00096dd8 @ ram:00096dd8  (34 bytes)

void FUN_ram_00096dd8(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00096dd8  add -0x4,sp
ram:00096dda  st.w lp,0x0[sp]
ram:00096dde  mov r6,r10
ram:00096de0  cmp r0,r10
ram:00096de2  be 0x00096df2
ram:00096de4  andi 0x1,r7,r17
ram:00096de8  cmp r0,r17
ram:00096dea  be 0x00096df2
ram:00096dec  mov r10,r6
ram:00096dee  jarl 0x000b62e8,lp
ram:00096df2  LAB_ram_00096df2: ld.w 0x0[sp],lp
ram:00096df6  add 0x4,sp
ram:00096df8  jmp [lp]
*/
