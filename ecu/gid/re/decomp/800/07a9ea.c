// FUN_ram_0007a9ea @ ram:0007a9ea  (34 bytes)

void FUN_ram_0007a9ea(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007a9ea  add -0x4,sp
ram:0007a9ec  st.w lp,0x0[sp]
ram:0007a9f0  mov r6,r10
ram:0007a9f2  cmp r0,r10
ram:0007a9f4  be 0x0007aa04
ram:0007a9f6  andi 0x1,r7,r17
ram:0007a9fa  cmp r0,r17
ram:0007a9fc  be 0x0007aa04
ram:0007a9fe  mov r10,r6
ram:0007aa00  jarl 0x000b5428,lp
ram:0007aa04  LAB_ram_0007aa04: ld.w 0x0[sp],lp
ram:0007aa08  add 0x4,sp
ram:0007aa0a  jmp [lp]
*/
