// FUN_ram_00083ae4 @ ram:00083ae4  (34 bytes)

void FUN_ram_00083ae4(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00083ae4  add -0x4,sp
ram:00083ae6  st.w lp,0x0[sp]
ram:00083aea  mov r6,r10
ram:00083aec  cmp r0,r10
ram:00083aee  be 0x00083afe
ram:00083af0  andi 0x1,r7,r17
ram:00083af4  cmp r0,r17
ram:00083af6  be 0x00083afe
ram:00083af8  mov r10,r6
ram:00083afa  jarl 0x000b62e8,lp
ram:00083afe  LAB_ram_00083afe: ld.w 0x0[sp],lp
ram:00083b02  add 0x4,sp
ram:00083b04  jmp [lp]
*/
