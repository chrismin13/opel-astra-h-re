// FUN_ram_000ba83e @ ram:000ba83e  (18 bytes)

undefined1 FUN_ram_000ba83e(undefined1 param_1)

{
  undefined1 uVar1;
  
  uVar1 = DAT_ram_010454b6;
  DAT_ram_010454b6 = param_1;
  return uVar1;
}


/* ---- disassembly ----
ram:000ba83e  movhi 0x104,r0,r1
ram:000ba842  ld.b 0x54b6[r1],r10
ram:000ba846  st.b r6,0x54b6[r1]
ram:000ba84a  andi 0xff,r10,r10
ram:000ba84e  jmp [lp]
*/
