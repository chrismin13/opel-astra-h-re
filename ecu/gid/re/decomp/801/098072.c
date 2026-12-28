// FUN_ram_00098072 @ ram:00098072  (34 bytes)

void FUN_ram_00098072(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00098072  add -0x4,sp
ram:00098074  st.w lp,0x0[sp]
ram:00098078  mov r6,r10
ram:0009807a  cmp r0,r10
ram:0009807c  be 0x0009808c
ram:0009807e  andi 0x1,r7,r17
ram:00098082  cmp r0,r17
ram:00098084  be 0x0009808c
ram:00098086  mov r10,r6
ram:00098088  jarl 0x000b62e8,lp
ram:0009808c  LAB_ram_0009808c: ld.w 0x0[sp],lp
ram:00098090  add 0x4,sp
ram:00098092  jmp [lp]
*/
