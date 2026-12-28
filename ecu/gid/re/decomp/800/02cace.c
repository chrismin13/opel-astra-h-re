// FUN_ram_0002cace @ ram:0002cace  (34 bytes)

void FUN_ram_0002cace(void)

{
  DAT_ram_010459c2 = DAT_ram_010459c2 | 3;
  return;
}


/* ---- disassembly ----
ram:0002cace  mov 0x10459b6,r16
ram:0002cad4  addi 0xc,r16,r17
ram:0002cad8  mov r17,r15
ram:0002cada  set1 0x0,0x0[r15]
ram:0002cade  mov 0x10459b6,r13
ram:0002cae4  addi 0xc,r13,r14
ram:0002cae8  mov r14,r12
ram:0002caea  set1 0x1,0x0[r12]
ram:0002caee  jmp [lp]
*/
