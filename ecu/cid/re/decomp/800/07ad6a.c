// CTestPage_GetTitle @ ram:0007ad6a  (88 bytes)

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
    pcVar2 = (char *)&PTR_DAT_ram_00434220_ram_000d0d70;
  }
  else if (uVar1 == 4) {
    pcVar2 = "OA Temp";
  }
  else if (uVar1 == 5) {
    pcVar2 = (char *)&PTR_DAT_ram_00434320_ram_000d0d88;
  }
  else {
    pcVar2 = "No title";
  }
  return (undefined **)pcVar2;
}


/* ---- disassembly ----
ram:0007ad6a  ld.w 0xb84[r6],r10
ram:0007ad6e  cmp 0x3,r10
ram:0007ad70  bnc 0x0007ad7a
ram:0007ad72  cmp 0x1,r10
ram:0007ad74  bc 0x0007ad86
ram:0007ad76  be 0x0007ad8e
ram:0007ad78  br 0x0007ad96
ram:0007ad7a  LAB_ram_0007ad7a: cmp 0x4,r10
ram:0007ad7c  bc 0x0007ad9e
ram:0007ad7e  be 0x0007adae
ram:0007ad80  cmp 0x5,r10
ram:0007ad82  be 0x0007ada6
ram:0007ad84  br 0x0007adb6
ram:0007ad86  LAB_ram_0007ad86: mov 0xd0d58,r10
ram:0007ad8c  br 0x0007adbc
ram:0007ad8e  LAB_ram_0007ad8e: mov 0xd0d4c,r10
ram:0007ad94  br 0x0007adbc
ram:0007ad96  LAB_ram_0007ad96: mov 0xd0d64,r10
ram:0007ad9c  br 0x0007adbc
ram:0007ad9e  LAB_ram_0007ad9e: mov 0xd0d70,r10
ram:0007ada4  br 0x0007adbc
ram:0007ada6  LAB_ram_0007ada6: mov 0xd0d88,r10
ram:0007adac  br 0x0007adbc
ram:0007adae  LAB_ram_0007adae: mov 0xd0d7c,r10
ram:0007adb4  br 0x0007adbc
ram:0007adb6  LAB_ram_0007adb6: mov 0xd0d8c,r10
ram:0007adbc  LAB_ram_0007adbc: mov r10,r11
ram:0007adbe  mov r11,r10
ram:0007adc0  jmp [lp]
*/
