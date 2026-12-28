// float_cmp @ ram:000ba0e0  (24 bytes)

/* -1, 0, 1 */

void float_cmp(void)

{
  undefined4 uVar1;
  
  uVar1 = float_cmp_core();
  cmp_set_flags(uVar1);
  return;
}


/* ---- disassembly ----
ram:000ba0e0  add -0x4,sp
ram:000ba0e2  st.w lp,0x0[sp]
ram:000ba0e6  jarl 0x000ba0b2,lp
ram:000ba0ea  mov r10,r6
ram:000ba0ec  jarl 0x000bad7c,lp
ram:000ba0f0  ld.w 0x0[sp],lp
ram:000ba0f4  add 0x4,sp
ram:000ba0f6  jmp [lp]
*/
