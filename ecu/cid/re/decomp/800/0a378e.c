// pm_restart_flag @ ram:000a378e  (16 bytes)

/* 0x3FFA05D */

undefined1 pm_restart_flag(void)

{
  return DAT_ram_03ffa05d;
}


/* ---- disassembly ----
ram:000a378e  movhi 0x400,r0,r17
ram:000a3792  ld.bu -0x5fa3[r17],r17
ram:000a3796  mov r17,r11
ram:000a3798  zxb r11
ram:000a379a  mov r11,r10
ram:000a379c  jmp [lp]
*/
