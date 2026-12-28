// FUN_ram_000842d4 @ ram:000842d4  (34 bytes)

void FUN_ram_000842d4(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b5428(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000842d4  add -0x4,sp
ram:000842d6  st.w lp,0x0[sp]
ram:000842da  mov r6,r10
ram:000842dc  cmp r0,r10
ram:000842de  be 0x000842ee
ram:000842e0  andi 0x1,r7,r17
ram:000842e4  cmp r0,r17
ram:000842e6  be 0x000842ee
ram:000842e8  mov r10,r6
ram:000842ea  jarl 0x000b5428,lp
ram:000842ee  LAB_ram_000842ee: ld.w 0x0[sp],lp
ram:000842f2  add 0x4,sp
ram:000842f4  jmp [lp]
*/
