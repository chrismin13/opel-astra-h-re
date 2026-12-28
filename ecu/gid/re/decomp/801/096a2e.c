// FUN_ram_00096a2e @ ram:00096a2e  (34 bytes)

void FUN_ram_00096a2e(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00096a2e  add -0x4,sp
ram:00096a30  st.w lp,0x0[sp]
ram:00096a34  mov r6,r10
ram:00096a36  cmp r0,r10
ram:00096a38  be 0x00096a48
ram:00096a3a  andi 0x1,r7,r17
ram:00096a3e  cmp r0,r17
ram:00096a40  be 0x00096a48
ram:00096a42  mov r10,r6
ram:00096a44  jarl 0x000b62e8,lp
ram:00096a48  LAB_ram_00096a48: ld.w 0x0[sp],lp
ram:00096a4c  add 0x4,sp
ram:00096a4e  jmp [lp]
*/
