// FUN_ram_000bc8fc @ ram:000bc8fc  (2 bytes)

void FUN_ram_000bc8fc(undefined4 param_1,undefined4 param_2,undefined4 param_3,undefined4 param_4)

{
  undefined4 uStack_34;
  undefined1 *apuStack_30 [2];
  code *pcStack_28;
  code *pcStack_24;
  
  FUN_ram_000bc91e();
  pcStack_28 = FUN_ram_000bc8a0;
  pcStack_24 = FUN_ram_000bc8d2;
  uStack_34 = param_1;
  apuStack_30[0] = (undefined1 *)&uStack_34;
  FUN_ram_000bc166(apuStack_30,param_2,param_3,param_4);
  return;
}


/* ---- disassembly ----
ram:000bc8fc  mov r24,r0
*/
