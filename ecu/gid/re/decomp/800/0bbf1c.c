// FUN_ram_000bbf1c @ ram:000bbf1c  (18 bytes)

undefined1 FUN_ram_000bbf1c(undefined1 param_1)

{
  undefined1 uVar1;
  
  uVar1 = DAT_ram_010454b4;
  DAT_ram_010454b4 = param_1;
  return uVar1;
}


/* ---- disassembly ----
ram:000bbf1c  movhi 0x104,r0,r1
ram:000bbf20  ld.b 0x54b4[r1],r10
ram:000bbf24  st.b r6,0x54b4[r1]
ram:000bbf28  andi 0xff,r10,r10
ram:000bbf2c  jmp [lp]
*/
