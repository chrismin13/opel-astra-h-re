// FUN_ram_000b6f6c @ ram:000b6f6c  (18 bytes)

void FUN_ram_000b6f6c(int param_1,undefined4 param_2,int param_3)

{
  int iVar1;
  
  iVar1 = param_1;
  if (param_1 < param_3) {
    iVar1 = param_3;
    param_3 = param_1;
  }
  FUN_ram_000b878e(param_3,param_2,iVar1);
  return;
}


/* ---- disassembly ----
ram:000b6f6c  cmp r8,r6
ram:000b6f6e  bge 0x000b6f74
ram:000b6f70  mov r6,r10
ram:000b6f72  br 0x000b6f78
ram:000b6f74  LAB_ram_000b6f74: mov r8,r10
ram:000b6f76  mov r6,r8
ram:000b6f78  LAB_ram_000b6f78: mov r10,r6
ram:000b6f7a  jr 0x000b878e
*/
