// FUN_ram_000ba62e @ ram:000ba62e  (28 bytes)

void FUN_ram_000ba62e(undefined4 param_1,undefined4 param_2)

{
  DAT_ram_010419d4 = param_1;
  DAT_ram_010419d8 = param_2;
  DAT_ram_010419dc = 1;
  return;
}


/* ---- disassembly ----
ram:000ba62e  movhi 0x104,r0,r1
ram:000ba632  st.w r6,0x19d4[r1]
ram:000ba636  movhi 0x104,r0,r1
ram:000ba63a  st.w r7,0x19d8[r1]
ram:000ba63e  mov 0x1,r17
ram:000ba640  movhi 0x104,r0,r1
ram:000ba644  st.w r17,0x19dc[r1]
ram:000ba648  jmp [lp]
*/
