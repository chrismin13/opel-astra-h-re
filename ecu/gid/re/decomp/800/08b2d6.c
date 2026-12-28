// FUN_ram_0008b2d6 @ ram:0008b2d6  (34 bytes)

void FUN_ram_0008b2d6(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0008b2d6  add -0x4,sp
ram:0008b2d8  st.w lp,0x0[sp]
ram:0008b2dc  mov r6,r10
ram:0008b2de  cmp r0,r10
ram:0008b2e0  be 0x0008b2f0
ram:0008b2e2  andi 0x1,r7,r17
ram:0008b2e6  cmp r0,r17
ram:0008b2e8  be 0x0008b2f0
ram:0008b2ea  mov r10,r6
ram:0008b2ec  jarl 0x000b5428,lp
ram:0008b2f0  LAB_ram_0008b2f0: ld.w 0x0[sp],lp
ram:0008b2f4  add 0x4,sp
ram:0008b2f6  jmp [lp]
*/
