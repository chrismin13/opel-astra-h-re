// CTypewriter_CurrentPosition @ ram:00062e94  (22 bytes)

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
ram:00062e94  mov r6,r11
ram:00062e96  ld.bu 0xca1[r11],r17
ram:00062e9a  mov 0x0,r10
ram:00062e9c  cmp r0,r17
ram:00062e9e  be 0x00062ea8
ram:00062ea0  ld.bu 0xca0[r11],r7
ram:00062ea4  jr 0x00062e1c
ram:00062ea8  LAB_ram_00062ea8: jmp [lp]
*/
