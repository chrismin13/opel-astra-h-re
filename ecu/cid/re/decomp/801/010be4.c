// il_status @ ram:00010be4  (24 bytes)

/* (channel) State bits: 1 tx wait, 2 tx run, 4 rx wait, 8 rx run */

int il_status(int param_1)

{
  return (int)(char)(&DAT_ram_010d54ca)[param_1];
}


/* ---- disassembly ----
ram:00010be4  mov 0x10d54ca,r16
ram:00010bea  mov r6,r17
ram:00010bec  add r16,r17
ram:00010bee  ld.b 0x0[r17],r15
ram:00010bf2  mov r15,r14
ram:00010bf4  mov r14,r11
ram:00010bf6  sxb r11
ram:00010bf8  mov r11,r10
ram:00010bfa  jmp [lp]
*/
