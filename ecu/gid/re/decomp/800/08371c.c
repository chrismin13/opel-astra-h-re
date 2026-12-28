// FUN_ram_0008371c @ ram:0008371c  (34 bytes)

void FUN_ram_0008371c(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008371c  add -0x4,sp
ram:0008371e  st.w lp,0x0[sp]
ram:00083722  mov r6,r10
ram:00083724  cmp r0,r10
ram:00083726  be 0x00083736
ram:00083728  andi 0x1,r7,r17
ram:0008372c  cmp r0,r17
ram:0008372e  be 0x00083736
ram:00083730  mov r10,r6
ram:00083732  jarl 0x000b5428,lp
ram:00083736  LAB_ram_00083736: ld.w 0x0[sp],lp
ram:0008373a  add 0x4,sp
ram:0008373c  jmp [lp]
*/
