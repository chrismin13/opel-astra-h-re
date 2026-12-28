// FUN_ram_000bb6fe @ ram:000bb6fe  (18 bytes)

undefined1 FUN_ram_000bb6fe(undefined1 param_1)

{
  undefined1 uVar1;
  
  uVar1 = DAT_ram_01045de2;
  DAT_ram_01045de2 = param_1;
  return uVar1;
}


/* ---- disassembly ----
ram:000bb6fe  movhi 0x104,r0,r1
ram:000bb702  ld.b 0x5de2[r1],r10
ram:000bb706  st.b r6,0x5de2[r1]
ram:000bb70a  andi 0xff,r10,r10
ram:000bb70e  jmp [lp]
*/
