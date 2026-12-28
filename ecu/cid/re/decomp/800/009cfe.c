// nm_config_differs @ ram:00009cfe  (28 bytes)

/* (config) Differs from the last reported node list? */

bool nm_config_differs(short param_1)

{
  return param_1 != DAT_ram_01080006;
}


/* ---- disassembly ----
ram:00009cfe  zxh r6
ram:00009d00  mov r6,r17
ram:00009d02  movhi 0x108,r0,r16
ram:00009d06  ld.hu 0x6[r16],r16
ram:00009d0a  cmp r16,r17
ram:00009d0c  setfne r10
ram:00009d10  mov r10,r15
ram:00009d12  mov r15,r11
ram:00009d14  zxb r11
ram:00009d16  mov r11,r10
ram:00009d18  jmp [lp]
*/
