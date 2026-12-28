// FUN_ram_000b60ac @ ram:000b60ac  (18 bytes)

void FUN_ram_000b60ac(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_1;
  if (param_1 < param_3) {
    iVar1 = param_3;
    param_3 = param_1;
  }
  FUN_ram_000b78ce(param_3,param_2,iVar1);
  return;
}


/* ---- disassembly ----
ram:000b60ac  cmp r8,r6
ram:000b60ae  bge 0x000b60b4
ram:000b60b0  mov r6,r10
ram:000b60b2  br 0x000b60b8
ram:000b60b4  LAB_ram_000b60b4: mov r8,r10
ram:000b60b6  mov r6,r8
ram:000b60b8  LAB_ram_000b60b8: mov r10,r6
ram:000b60ba  jr 0x000b78ce
*/
