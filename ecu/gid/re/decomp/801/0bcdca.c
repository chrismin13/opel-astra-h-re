// FUN_ram_000bcdca @ ram:000bcdca  (18 bytes)

undefined1 FUN_ram_000bcdca(undefined1 param_1)

{
  undefined1 uVar1;
  
  uVar1 = DAT_ram_01045de1;
  DAT_ram_01045de1 = param_1;
  return uVar1;
}


/* ---- disassembly ----
ram:000bcdca  movhi 0x104,r0,r1
ram:000bcdce  ld.b 0x5de1[r1],r10
ram:000bcdd2  st.b r6,0x5de1[r1]
ram:000bcdd6  andi 0xff,r10,r10
ram:000bcdda  jmp [lp]
*/
