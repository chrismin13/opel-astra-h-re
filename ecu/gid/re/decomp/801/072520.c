// FUN_ram_00072520 @ ram:00072520  (34 bytes)

void FUN_ram_00072520(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00072520  add -0x4,sp
ram:00072522  st.w lp,0x0[sp]
ram:00072526  mov r6,r10
ram:00072528  cmp r0,r10
ram:0007252a  be 0x0007253a
ram:0007252c  andi 0x1,r7,r17
ram:00072530  cmp r0,r17
ram:00072532  be 0x0007253a
ram:00072534  mov r10,r6
ram:00072536  jarl 0x000b62e8,lp
ram:0007253a  LAB_ram_0007253a: ld.w 0x0[sp],lp
ram:0007253e  add 0x4,sp
ram:00072540  jmp [lp]
*/
