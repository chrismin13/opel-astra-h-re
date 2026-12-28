// FUN_ram_0007c0cc @ ram:0007c0cc  (34 bytes)

void FUN_ram_0007c0cc(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0007c0cc  add -0x4,sp
ram:0007c0ce  st.w lp,0x0[sp]
ram:0007c0d2  mov r6,r10
ram:0007c0d4  cmp r0,r10
ram:0007c0d6  be 0x0007c0e6
ram:0007c0d8  andi 0x1,r7,r17
ram:0007c0dc  cmp r0,r17
ram:0007c0de  be 0x0007c0e6
ram:0007c0e0  mov r10,r6
ram:0007c0e2  jarl 0x000b5428,lp
ram:0007c0e6  LAB_ram_0007c0e6: ld.w 0x0[sp],lp
ram:0007c0ea  add 0x4,sp
ram:0007c0ec  jmp [lp]
*/
