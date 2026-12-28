// FUN_ram_0004694a @ ram:0004694a  (34 bytes)

void FUN_ram_0004694a(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0004694a  add -0x4,sp
ram:0004694c  st.w lp,0x0[sp]
ram:00046950  mov r6,r10
ram:00046952  cmp r0,r10
ram:00046954  be 0x00046964
ram:00046956  andi 0x1,r7,r17
ram:0004695a  cmp r0,r17
ram:0004695c  be 0x00046964
ram:0004695e  mov r10,r6
ram:00046960  jarl 0x000b62e8,lp
ram:00046964  LAB_ram_00046964: ld.w 0x0[sp],lp
ram:00046968  add 0x4,sp
ram:0004696a  jmp [lp]
*/
