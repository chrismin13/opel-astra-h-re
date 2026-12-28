// FUN_ram_000980bc @ ram:000980bc  (34 bytes)

void FUN_ram_000980bc(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000980bc  add -0x4,sp
ram:000980be  st.w lp,0x0[sp]
ram:000980c2  mov r6,r10
ram:000980c4  cmp r0,r10
ram:000980c6  be 0x000980d6
ram:000980c8  andi 0x1,r7,r17
ram:000980cc  cmp r0,r17
ram:000980ce  be 0x000980d6
ram:000980d0  mov r10,r6
ram:000980d2  jarl 0x000b62e8,lp
ram:000980d6  LAB_ram_000980d6: ld.w 0x0[sp],lp
ram:000980da  add 0x4,sp
ram:000980dc  jmp [lp]
*/
