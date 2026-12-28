// FUN_ram_00095ee8 @ ram:00095ee8  (34 bytes)

void FUN_ram_00095ee8(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00095ee8  add -0x4,sp
ram:00095eea  st.w lp,0x0[sp]
ram:00095eee  mov r6,r10
ram:00095ef0  cmp r0,r10
ram:00095ef2  be 0x00095f02
ram:00095ef4  andi 0x1,r7,r17
ram:00095ef8  cmp r0,r17
ram:00095efa  be 0x00095f02
ram:00095efc  mov r10,r6
ram:00095efe  jarl 0x000b62e8,lp
ram:00095f02  LAB_ram_00095f02: ld.w 0x0[sp],lp
ram:00095f06  add 0x4,sp
ram:00095f08  jmp [lp]
*/
