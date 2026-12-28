// shell_last_command_ok @ ram:0002ce32  (24 bytes)

/* 1 when the last command knew its argument; not called */

bool shell_last_command_ok(void)

{
  return DAT_ram_010801b0 == '\0';
}


/* ---- disassembly ----
ram:0002ce32  movhi 0x108,r0,r17
ram:0002ce36  ld.bu 0x1b0[r17],r17
ram:0002ce3a  cmp r0,r17
ram:0002ce3c  setfe r10
ram:0002ce40  mov r10,r16
ram:0002ce42  mov r16,r11
ram:0002ce44  zxb r11
ram:0002ce46  mov r11,r10
ram:0002ce48  jmp [lp]
*/
