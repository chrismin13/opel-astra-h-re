// FUN_ram_0004b75e @ ram:0004b75e  (20 bytes)

undefined * FUN_ram_0004b75e(char param_1)

{
  undefined *puVar1;
  
  puVar1 = &DAT_ram_01000358;
  if (param_1 != '\0') {
    puVar1 = &DAT_ram_01000380;
  }
  return puVar1;
}


/* ---- disassembly ----
ram:0004b75e  zxb r6
ram:0004b760  mov 0x1000358,r10
ram:0004b766  cmp r0,r6
ram:0004b768  be 0x0004b770
ram:0004b76a  mov 0x1000380,r10
ram:0004b770  LAB_ram_0004b770: jmp [lp]
*/
