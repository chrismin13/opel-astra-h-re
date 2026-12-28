// InfoText_IsFixedUnit @ ram:0005065a  (20 bytes)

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
ram:0005065a  zxb r7
ram:0005065c  cmp 0x7,r7
ram:0005065e  bnh 0x00050666
ram:00050660  add -0x9,r7
ram:00050662  cmp 0x5,r7
ram:00050664  bh 0x0005066a
ram:00050666  LAB_ram_00050666: mov 0x1,r10
ram:00050668  br 0x0005066c
ram:0005066a  LAB_ram_0005066a: mov 0x0,r10
ram:0005066c  LAB_ram_0005066c: jmp [lp]
*/
