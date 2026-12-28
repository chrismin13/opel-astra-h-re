// FUN_ram_0004b73c @ ram:0004b73c  (20 bytes)

undefined * FUN_ram_0004b73c(char param_1)

{
  undefined *puVar1;
  
  puVar1 = &DAT_ram_01000354;
  if (param_1 != '\0') {
    puVar1 = &DAT_ram_0100037c;
  }
  return puVar1;
}


/* ---- disassembly ----
ram:0004b73c  zxb r6
ram:0004b73e  mov 0x1000354,r10
ram:0004b744  cmp r0,r6
ram:0004b746  be 0x0004b74e
ram:0004b748  mov 0x100037c,r10
ram:0004b74e  LAB_ram_0004b74e: jmp [lp]
*/
