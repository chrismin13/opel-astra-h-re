// FUN_ram_00045198 @ ram:00045198  (34 bytes)

void FUN_ram_00045198(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:00045198  add -0x4,sp
ram:0004519a  st.w lp,0x0[sp]
ram:0004519e  mov r6,r10
ram:000451a0  cmp r0,r10
ram:000451a2  be 0x000451b2
ram:000451a4  andi 0x1,r7,r17
ram:000451a8  cmp r0,r17
ram:000451aa  be 0x000451b2
ram:000451ac  mov r10,r6
ram:000451ae  jarl 0x000b62e8,lp
ram:000451b2  LAB_ram_000451b2: ld.w 0x0[sp],lp
ram:000451b6  add 0x4,sp
ram:000451b8  jmp [lp]
*/
