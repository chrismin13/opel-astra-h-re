// FUN_ram_00039a2c @ ram:00039a2c  (32 bytes)

byte FUN_ram_00039a2c(void)

{
  return DAT_ram_010040e1 & 8;
}


/* ---- disassembly ----
ram:00039a2c  mov 0x10040e0,r16
ram:00039a32  addi 0x1,r16,r17
ram:00039a36  ld.bu 0x0[r17],r15
ram:00039a3a  andi 0x8,r15,r14
ram:00039a3e  mov r14,r13
ram:00039a40  zxb r13
ram:00039a42  mov r13,r12
ram:00039a44  mov r12,r11
ram:00039a46  zxb r11
ram:00039a48  mov r11,r10
ram:00039a4a  jmp [lp]
*/
