// FUN_ram_000bbf0a @ ram:000bbf0a  (18 bytes)

undefined1 FUN_ram_000bbf0a(undefined1 param_1)

{
  undefined1 uVar1;
  
  uVar1 = DAT_ram_010454b5;
  DAT_ram_010454b5 = param_1;
  return uVar1;
}


/* ---- disassembly ----
ram:000bbf0a  movhi 0x104,r0,r1
ram:000bbf0e  ld.b 0x54b5[r1],r10
ram:000bbf12  st.b r6,0x54b5[r1]
ram:000bbf16  andi 0xff,r10,r10
ram:000bbf1a  jmp [lp]
*/
