// FUN_ram_00083b10 @ ram:00083b10  (34 bytes)

void FUN_ram_00083b10(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00083b10  add -0x4,sp
ram:00083b12  st.w lp,0x0[sp]
ram:00083b16  mov r6,r10
ram:00083b18  cmp r0,r10
ram:00083b1a  be 0x00083b2a
ram:00083b1c  andi 0x1,r7,r17
ram:00083b20  cmp r0,r17
ram:00083b22  be 0x00083b2a
ram:00083b24  mov r10,r6
ram:00083b26  jarl 0x000b62e8,lp
ram:00083b2a  LAB_ram_00083b2a: ld.w 0x0[sp],lp
ram:00083b2e  add 0x4,sp
ram:00083b30  jmp [lp]
*/
