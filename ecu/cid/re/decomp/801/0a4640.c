// pm_restart_flag @ ram:000a4640  (16 bytes)

/* 0x3FFA05D */

undefined1 pm_restart_flag(void)

{
  return DAT_ram_03ffa05d;
}


/* ---- disassembly ----
ram:000a4640  movhi 0x400,r0,r17
ram:000a4644  ld.bu -0x5fa3[r17],r17
ram:000a4648  mov r17,r11
ram:000a464a  zxb r11
ram:000a464c  mov r11,r10
ram:000a464e  jmp [lp]
*/
