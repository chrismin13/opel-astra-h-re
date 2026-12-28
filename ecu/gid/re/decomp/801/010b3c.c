// FUN_ram_00010b3c @ ram:00010b3c  (24 bytes)

int FUN_ram_00010b3c(int param_1)

{
  return (int)(char)(&DAT_ram_010462ba)[param_1];
}


/* ---- disassembly ----
ram:00010b3c  mov 0x10462ba,r16
ram:00010b42  mov r6,r17
ram:00010b44  add r16,r17
ram:00010b46  ld.b 0x0[r17],r15
ram:00010b4a  mov r15,r14
ram:00010b4c  mov r14,r11
ram:00010b4e  sxb r11
ram:00010b50  mov r11,r10
ram:00010b52  jmp [lp]
*/
