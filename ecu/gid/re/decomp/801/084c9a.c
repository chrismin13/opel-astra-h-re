// FUN_ram_00084c9a @ ram:00084c9a  (34 bytes)

void FUN_ram_00084c9a(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00084c9a  add -0x4,sp
ram:00084c9c  st.w lp,0x0[sp]
ram:00084ca0  mov r6,r10
ram:00084ca2  cmp r0,r10
ram:00084ca4  be 0x00084cb4
ram:00084ca6  andi 0x1,r7,r17
ram:00084caa  cmp r0,r17
ram:00084cac  be 0x00084cb4
ram:00084cae  mov r10,r6
ram:00084cb0  jarl 0x000b62e8,lp
ram:00084cb4  LAB_ram_00084cb4: ld.w 0x0[sp],lp
ram:00084cb8  add 0x4,sp
ram:00084cba  jmp [lp]
*/
