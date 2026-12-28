// FUN_ram_000abebe @ ram:000abebe  (2 bytes)

void FUN_ram_000abebe(void)

{
  int iVar1;
  int iVar2;
  int iVar3;
  char cStack_d;
  
  iVar1 = FUN_ram_000a81e4();
  if (iVar1 == 0) {
    FUN_ram_0003bb14();
    FUN_ram_000a57ae();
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
  FUN_ram_000a7c3e();
  iVar2 = FUN_ram_000a73da();
  DAT_ram_01045abe = 0;
  if (iVar2 != 0) {
    FUN_ram_000a8402(2,&cStack_d,1);
    if (cStack_d == -0x56) {
      (*(code *)&SUB_ram_00180000)();
    }
    iVar3 = FUN_ram_000a8402(0x9a,&DAT_ram_01045abe,1);
    if (iVar3 == 0) {
      DAT_ram_01045abe = 0;
    }
  }
  if ((iVar2 == 0) && (iVar1 == 0)) {
    FUN_ram_000a9b20();
  }
  FUN_ram_000a50d4(0);
  return;
}


/* ---- disassembly ----
ram:000abebe  nop
*/
