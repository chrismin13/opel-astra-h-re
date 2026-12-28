// FUN_ram_000ba78e @ ram:000ba78e  (42 bytes)

bool FUN_ram_000ba78e(undefined4 *param_1)

{
  uint uVar1;
  
  *param_1 = DAT_ram_010419e4;
  param_1[1] = DAT_ram_010419e8;
  uVar1 = DAT_ram_010419ec & 0xff;
  param_1[2] = DAT_ram_010419ec;
  return uVar1 != 0;
}


/* ---- disassembly ----
ram:000ba78e  movhi 0x104,r0,r17
ram:000ba792  ld.w 0x19e4[r17],r15
ram:000ba796  movea 0x19e4,r17,r17
ram:000ba79a  st.w r15,0x0[r6]
ram:000ba79e  ld.w 0x4[r17],r14
ram:000ba7a2  st.w r14,0x4[r6]
ram:000ba7a6  ld.w 0x8[r17],r13
ram:000ba7aa  andi 0xff,r13,r12
ram:000ba7ae  st.w r13,0x8[r6]
ram:000ba7b2  setfne r10
ram:000ba7b6  jmp [lp]
*/
