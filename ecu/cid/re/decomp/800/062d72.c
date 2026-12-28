// CTypewriter_CurrentPosition @ ram:00062d72  (22 bytes)

undefined4 CTypewriter_CurrentPosition(int param_1)

{
  undefined4 uVar1;
  
  if (*(char *)(param_1 + 0xca1) != '\0') {
    uVar1 = CTypewriter_Position(param_1,*(undefined1 *)(param_1 + 0xca0));
    return uVar1;
  }
  return 0;
}


/* ---- disassembly ----
ram:00062d72  mov r6,r11
ram:00062d74  ld.bu 0xca1[r11],r17
ram:00062d78  mov 0x0,r10
ram:00062d7a  cmp r0,r17
ram:00062d7c  be 0x00062d86
ram:00062d7e  ld.bu 0xca0[r11],r7
ram:00062d82  jr 0x00062cfa
ram:00062d86  LAB_ram_00062d86: jmp [lp]
*/
