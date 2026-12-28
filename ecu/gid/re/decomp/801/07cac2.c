// FUN_ram_0007cac2 @ ram:0007cac2  (88 bytes)

char * FUN_ram_0007cac2(int param_1)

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
ram:0007cac2  ld.w 0xb84[r6],r10
ram:0007cac6  cmp 0x3,r10
ram:0007cac8  bnc 0x0007cad2
ram:0007caca  cmp 0x1,r10
ram:0007cacc  bc 0x0007cade
ram:0007cace  be 0x0007cae6
ram:0007cad0  br 0x0007caee
ram:0007cad2  LAB_ram_0007cad2: cmp 0x4,r10
ram:0007cad4  bc 0x0007caf6
ram:0007cad6  be 0x0007cb06
ram:0007cad8  cmp 0x5,r10
ram:0007cada  be 0x0007cafe
ram:0007cadc  br 0x0007cb0e
ram:0007cade  LAB_ram_0007cade: mov 0xd64e8,r10
ram:0007cae4  br 0x0007cb14
ram:0007cae6  LAB_ram_0007cae6: mov 0xd64dc,r10
ram:0007caec  br 0x0007cb14
ram:0007caee  LAB_ram_0007caee: mov 0xd64f4,r10
ram:0007caf4  br 0x0007cb14
ram:0007caf6  LAB_ram_0007caf6: mov 0xd6500,r10
ram:0007cafc  br 0x0007cb14
ram:0007cafe  LAB_ram_0007cafe: mov 0xd6518,r10
ram:0007cb04  br 0x0007cb14
ram:0007cb06  LAB_ram_0007cb06: mov 0xd650c,r10
ram:0007cb0c  br 0x0007cb14
ram:0007cb0e  LAB_ram_0007cb0e: mov 0xd651c,r10
ram:0007cb14  LAB_ram_0007cb14: mov r10,r11
ram:0007cb16  mov r11,r10
ram:0007cb18  jmp [lp]
*/
