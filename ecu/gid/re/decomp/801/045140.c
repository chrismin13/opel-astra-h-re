// FUN_ram_00045140 @ ram:00045140  (34 bytes)

void FUN_ram_00045140(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00045140  add -0x4,sp
ram:00045142  st.w lp,0x0[sp]
ram:00045146  mov r6,r10
ram:00045148  cmp r0,r10
ram:0004514a  be 0x0004515a
ram:0004514c  andi 0x1,r7,r17
ram:00045150  cmp r0,r17
ram:00045152  be 0x0004515a
ram:00045154  mov r10,r6
ram:00045156  jarl 0x000b62e8,lp
ram:0004515a  LAB_ram_0004515a: ld.w 0x0[sp],lp
ram:0004515e  add 0x4,sp
ram:00045160  jmp [lp]
*/
