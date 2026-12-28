// FUN_ram_00038686 @ ram:00038686  (22 bytes)

int FUN_ram_00038686(int param_1)

{
  int iVar1;
  int iVar2;
  
  iVar1 = 0;
  iVar2 = param_1;
  while (iVar2 = *(int *)(iVar2 + 4), iVar2 != param_1) {
    iVar1 = iVar1 + 1;
  }
  return iVar1;
}


/* ---- disassembly ----
ram:00038686  mov 0x0,r10
ram:00038688  mov r6,r11
ram:0003868a  br 0x0003868e
ram:0003868c  LAB_ram_0003868c: add 0x1,r10
ram:0003868e  LAB_ram_0003868e: ld.w 0x4[r11],r11
ram:00038692  cmp r6,r11
ram:00038694  bne 0x0003868c
ram:00038696  mov r10,r11
ram:00038698  mov r11,r10
ram:0003869a  jmp [lp]
*/
