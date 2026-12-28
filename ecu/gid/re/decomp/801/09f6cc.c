// FUN_ram_0009f6cc @ ram:0009f6cc  (34 bytes)

void FUN_ram_0009f6cc(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0009f6cc  add -0x4,sp
ram:0009f6ce  st.w lp,0x0[sp]
ram:0009f6d2  mov r6,r10
ram:0009f6d4  cmp r0,r10
ram:0009f6d6  be 0x0009f6e6
ram:0009f6d8  andi 0x1,r7,r17
ram:0009f6dc  cmp r0,r17
ram:0009f6de  be 0x0009f6e6
ram:0009f6e0  mov r10,r6
ram:0009f6e2  jarl 0x000b62e8,lp
ram:0009f6e6  LAB_ram_0009f6e6: ld.w 0x0[sp],lp
ram:0009f6ea  add 0x4,sp
ram:0009f6ec  jmp [lp]
*/
