// FUN_ram_000acd7e @ ram:000acd7e  (2 bytes)

void FUN_ram_000acd7e(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cStack_d;
  
  iVar1 = FUN_ram_000a905c();
  if (iVar1 == 0) {
    FUN_ram_0003b87e();
    FUN_ram_000a6626();
  }
  if ((DAT_ram_010001c4 & 0x800) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 & 0xdf;
  }
  if ((DAT_ram_010001c4 & 0x800) != 0) {
    DAT_ram_fffff422 = DAT_ram_fffff422 & 0xdf;
    DAT_ram_fffff442 = DAT_ram_fffff442 & 0xdf;
    DAT_ram_fffff402 = DAT_ram_fffff402 | 0x20;
  }
  FUN_ram_000a8ab6();
  iVar2 = FUN_ram_000a8252();
  DAT_ram_010463e6 = 0;
  if (iVar2 != 0) {
    FUN_ram_000a927a(2,&cStack_d,1);
    if (cStack_d == -0x56) {
      (*(code *)&SUB_ram_00180000)();
    }
    iVar3 = FUN_ram_000a927a(0x9a,&DAT_ram_010463e6,1);
    if (iVar3 == 0) {
      DAT_ram_010463e6 = 0;
    }
  }
  if ((iVar2 == 0) && (iVar1 == 0)) {
    FUN_ram_000aa9de();
  }
  FUN_ram_000a5f4c(0);
  return;
}


/* ---- disassembly ----
ram:000acd7e  nop
*/
