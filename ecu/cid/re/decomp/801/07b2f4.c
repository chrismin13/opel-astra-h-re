// CTestPage_GetTitle @ ram:0007b2f4  (88 bytes)

/* Dimming, Heater, Clock, BC, OA Temp, CC */

undefined ** CTestPage_GetTitle(int param_1)

{
  uint uVar1;
  char *pcVar2;
  
  uVar1 = *(uint *)(param_1 + 0xb84);
  if (uVar1 < 3) {
    if (uVar1 == 0) {
      pcVar2 = "Dimming";
    }
    else if (uVar1 == 1) {
      pcVar2 = " Heater";
    }
    else {
      pcVar2 = " Clock";
    }
  }
  else if (uVar1 < 4) {
    pcVar2 = (char *)&PTR_DAT_ram_00434220_ram_000d1dc4;
  }
  else if (uVar1 == 4) {
    pcVar2 = "OA Temp";
  }
  else if (uVar1 == 5) {
    pcVar2 = (char *)&PTR_DAT_ram_00434320_ram_000d1ddc;
  }
  else {
    pcVar2 = "No title";
  }
  return (undefined **)pcVar2;
}


/* ---- disassembly ----
ram:0007b2f4  ld.w 0xb84[r6],r10
ram:0007b2f8  cmp 0x3,r10
ram:0007b2fa  bnc 0x0007b304
ram:0007b2fc  cmp 0x1,r10
ram:0007b2fe  bc 0x0007b310
ram:0007b300  be 0x0007b318
ram:0007b302  br 0x0007b320
ram:0007b304  LAB_ram_0007b304: cmp 0x4,r10
ram:0007b306  bc 0x0007b328
ram:0007b308  be 0x0007b338
ram:0007b30a  cmp 0x5,r10
ram:0007b30c  be 0x0007b330
ram:0007b30e  br 0x0007b340
ram:0007b310  LAB_ram_0007b310: mov 0xd1dac,r10
ram:0007b316  br 0x0007b346
ram:0007b318  LAB_ram_0007b318: mov 0xd1da0,r10
ram:0007b31e  br 0x0007b346
ram:0007b320  LAB_ram_0007b320: mov 0xd1db8,r10
ram:0007b326  br 0x0007b346
ram:0007b328  LAB_ram_0007b328: mov 0xd1dc4,r10
ram:0007b32e  br 0x0007b346
ram:0007b330  LAB_ram_0007b330: mov 0xd1ddc,r10
ram:0007b336  br 0x0007b346
ram:0007b338  LAB_ram_0007b338: mov 0xd1dd0,r10
ram:0007b33e  br 0x0007b346
ram:0007b340  LAB_ram_0007b340: mov 0xd1de0,r10
ram:0007b346  LAB_ram_0007b346: mov r10,r11
ram:0007b348  mov r11,r10
ram:0007b34a  jmp [lp]
*/
