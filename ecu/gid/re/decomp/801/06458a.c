// FUN_ram_0006458a @ ram:0006458a  (22 bytes)

undefined4 FUN_ram_0006458a(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0xca1) != '\0') {
    uVar1 = FUN_ram_00064512(param_1,*(undefined1 *)(param_1 + 0xca0));
    return uVar1;
  }
  return 0;
}


/* ---- disassembly ----
ram:0006458a  mov r6,r11
ram:0006458c  ld.bu 0xca1[r11],r17
ram:00064590  mov 0x0,r10
ram:00064592  cmp r0,r17
ram:00064594  be 0x0006459e
ram:00064596  ld.bu 0xca0[r11],r7
ram:0006459a  jr 0x00064512
ram:0006459e  LAB_ram_0006459e: jmp [lp]
*/
