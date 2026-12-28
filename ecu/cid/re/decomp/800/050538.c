// InfoText_IsFixedUnit @ ram:00050538  (20 bytes)

/* units 0..7 and 9..14 have fixed text places; others share three */

undefined4 InfoText_IsFixedUnit(undefined4 param_1,uint param_2)

{
  undefined4 uVar1;
  
  if (((param_2 & 0xff) < 8) || ((param_2 & 0xff) - 9 < 6)) {
    uVar1 = 1;
  }
  else {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00050538  zxb r7
ram:0005053a  cmp 0x7,r7
ram:0005053c  bnh 0x00050544
ram:0005053e  add -0x9,r7
ram:00050540  cmp 0x5,r7
ram:00050542  bh 0x00050548
ram:00050544  LAB_ram_00050544: mov 0x1,r10
ram:00050546  br 0x0005054a
ram:00050548  LAB_ram_00050548: mov 0x0,r10
ram:0005054a  LAB_ram_0005054a: jmp [lp]
*/
