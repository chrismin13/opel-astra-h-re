// FUN_ram_00064550 @ ram:00064550  (22 bytes)

undefined4 FUN_ram_00064550(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0xca1) != '\0') {
    uVar1 = FUN_ram_000644d8(param_1,*(undefined1 *)(param_1 + 0xca0));
    return uVar1;
  }
  return 0;
}


/* ---- disassembly ----
ram:00064550  mov r6,r11
ram:00064552  ld.bu 0xca1[r11],r17
ram:00064556  mov 0x0,r10
ram:00064558  cmp r0,r17
ram:0006455a  be 0x00064564
ram:0006455c  ld.bu 0xca0[r11],r7
ram:00064560  jr 0x000644d8
ram:00064564  LAB_ram_00064564: jmp [lp]
*/
