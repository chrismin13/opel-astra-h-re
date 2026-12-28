// FUN_ram_000ba6f0 @ ram:000ba6f0  (14 bytes)

undefined4 FUN_ram_000ba6f0(void)

{
  undefined4 uVar1;
  
  uVar1 = DAT_ram_010419e0;
  DAT_ram_010419e0 = 0;
  return uVar1;
}


/* ---- disassembly ----
ram:000ba6f0  movhi 0x104,r0,r1
ram:000ba6f4  ld.w 0x19e0[r1],r10
ram:000ba6f8  st.w r0,0x19e0[r1]
ram:000ba6fc  jmp [lp]
*/
