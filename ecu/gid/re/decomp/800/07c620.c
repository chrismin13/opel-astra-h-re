// FUN_ram_0007c620 @ ram:0007c620  (88 bytes)

char * FUN_ram_0007c620(int param_1)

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
    pcVar2 = " BC";
  }
  else if (uVar1 == 4) {
    pcVar2 = "OA Temp";
  }
  else if (uVar1 == 5) {
    pcVar2 = " CC";
  }
  else {
    pcVar2 = "No title";
  }
  return pcVar2;
}


/* ---- disassembly ----
ram:0007c620  ld.w 0xb84[r6],r10
ram:0007c624  cmp 0x3,r10
ram:0007c626  bnc 0x0007c630
ram:0007c628  cmp 0x1,r10
ram:0007c62a  bc 0x0007c63c
ram:0007c62c  be 0x0007c644
ram:0007c62e  br 0x0007c64c
ram:0007c630  LAB_ram_0007c630: cmp 0x4,r10
ram:0007c632  bc 0x0007c654
ram:0007c634  be 0x0007c664
ram:0007c636  cmp 0x5,r10
ram:0007c638  be 0x0007c65c
ram:0007c63a  br 0x0007c66c
ram:0007c63c  LAB_ram_0007c63c: mov 0xd53ac,r10
ram:0007c642  br 0x0007c672
ram:0007c644  LAB_ram_0007c644: mov 0xd53a0,r10
ram:0007c64a  br 0x0007c672
ram:0007c64c  LAB_ram_0007c64c: mov 0xd53b8,r10
ram:0007c652  br 0x0007c672
ram:0007c654  LAB_ram_0007c654: mov 0xd53c4,r10
ram:0007c65a  br 0x0007c672
ram:0007c65c  LAB_ram_0007c65c: mov 0xd53dc,r10
ram:0007c662  br 0x0007c672
ram:0007c664  LAB_ram_0007c664: mov 0xd53d0,r10
ram:0007c66a  br 0x0007c672
ram:0007c66c  LAB_ram_0007c66c: mov 0xd53e0,r10
ram:0007c672  LAB_ram_0007c672: mov r10,r11
ram:0007c674  mov r11,r10
ram:0007c676  jmp [lp]
*/
