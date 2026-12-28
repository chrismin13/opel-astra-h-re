// os_in_interrupt @ ram:00008d3a  (24 bytes)

/* True inside an interrupt */

bool os_in_interrupt(void)

{
  return DAT_ram_010d4b4a != '\0';
}


/* ---- disassembly ----
ram:00008d3a  movhi 0x10d,r0,r17
ram:00008d3e  ld.bu 0x4b4a[r17],r17
ram:00008d42  cmp r0,r17
ram:00008d44  setfne r10
ram:00008d48  mov r10,r16
ram:00008d4a  mov r16,r11
ram:00008d4c  zxb r11
ram:00008d4e  mov r11,r10
ram:00008d50  jmp [lp]
*/
