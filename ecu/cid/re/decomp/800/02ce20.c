// shell_last_command_ok @ ram:0002ce20  (24 bytes)

/* 1 when the last command knew its argument; not called */

bool shell_last_command_ok(void)

{
  return DAT_ram_010801b0 == '\0';
}


/* ---- disassembly ----
ram:0002ce20  movhi 0x108,r0,r17
ram:0002ce24  ld.bu 0x1b0[r17],r17
ram:0002ce28  cmp r0,r17
ram:0002ce2a  setfe r10
ram:0002ce2e  mov r10,r16
ram:0002ce30  mov r16,r11
ram:0002ce32  zxb r11
ram:0002ce34  mov r11,r10
ram:0002ce36  jmp [lp]
*/
