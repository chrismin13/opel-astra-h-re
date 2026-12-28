// FUN_ram_0007b798 @ ram:0007b798  (34 bytes)

void FUN_ram_0007b798(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007b798  add -0x4,sp
ram:0007b79a  st.w lp,0x0[sp]
ram:0007b79e  mov r6,r10
ram:0007b7a0  cmp r0,r10
ram:0007b7a2  be 0x0007b7b2
ram:0007b7a4  andi 0x1,r7,r17
ram:0007b7a8  cmp r0,r17
ram:0007b7aa  be 0x0007b7b2
ram:0007b7ac  mov r10,r6
ram:0007b7ae  jarl 0x000b5428,lp
ram:0007b7b2  LAB_ram_0007b7b2: ld.w 0x0[sp],lp
ram:0007b7b6  add 0x4,sp
ram:0007b7b8  jmp [lp]
*/
