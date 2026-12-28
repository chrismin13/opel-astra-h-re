// FUN_ram_00048e38 @ ram:00048e38  (34 bytes)

void FUN_ram_00048e38(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00048e38  add -0x4,sp
ram:00048e3a  st.w lp,0x0[sp]
ram:00048e3e  mov r6,r10
ram:00048e40  cmp r0,r10
ram:00048e42  be 0x00048e52
ram:00048e44  andi 0x1,r7,r17
ram:00048e48  cmp r0,r17
ram:00048e4a  be 0x00048e52
ram:00048e4c  mov r10,r6
ram:00048e4e  jarl 0x000b62e8,lp
ram:00048e52  LAB_ram_00048e52: ld.w 0x0[sp],lp
ram:00048e56  add 0x4,sp
ram:00048e58  jmp [lp]
*/
