// FUN_ram_000bcddc @ ram:000bcddc  (18 bytes)

undefined1 FUN_ram_000bcddc(undefined1 param_1)

{
  undefined1 uVar1;
  
  uVar1 = DAT_ram_01045de0;
  DAT_ram_01045de0 = param_1;
  return uVar1;
}


/* ---- disassembly ----
ram:000bcddc  movhi 0x104,r0,r1
ram:000bcde0  ld.b 0x5de0[r1],r10
ram:000bcde4  st.b r6,0x5de0[r1]
ram:000bcde8  andi 0xff,r10,r10
ram:000bcdec  jmp [lp]
*/
