// FUN_ram_000709e4 @ ram:000709e4  (34 bytes)

void FUN_ram_000709e4(int param_1,uint param_2)

{
  if ((param_1 != 0) && ((param_2 & 1) != 0)) {
    FUN_ram_000b62e8(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:000709e4  add -0x4,sp
ram:000709e6  st.w lp,0x0[sp]
ram:000709ea  mov r6,r10
ram:000709ec  cmp r0,r10
ram:000709ee  be 0x000709fe
ram:000709f0  andi 0x1,r7,r17
ram:000709f4  cmp r0,r17
ram:000709f6  be 0x000709fe
ram:000709f8  mov r10,r6
ram:000709fa  jarl 0x000b62e8,lp
ram:000709fe  LAB_ram_000709fe: ld.w 0x0[sp],lp
ram:00070a02  add 0x4,sp
ram:00070a04  jmp [lp]
*/
