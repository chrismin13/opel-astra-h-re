// FUN_ram_0005edf8 @ ram:0005edf8  (16 bytes)

undefined4 FUN_ram_0005edf8(char *param_1)

{
  undefined4 uVar1;
  
  uVar1 = 0x9cc6;
  if (*param_1 != '\0') {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:0005edf8  ld.bu 0x0[r6],r17
ram:0005edfc  ori 0x9cc6,r0,r10
ram:0005ee00  cmp r0,r17
ram:0005ee02  be 0x0005ee06
ram:0005ee04  mov 0x0,r10
ram:0005ee06  LAB_ram_0005ee06: jmp [lp]
*/
