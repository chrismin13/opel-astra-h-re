// FUN_ram_00039a0c @ ram:00039a0c  (32 bytes)

byte FUN_ram_00039a0c(void)

{
  return DAT_ram_010040e1 & 1;
}


/* ---- disassembly ----
ram:00039a0c  mov 0x10040e0,r16
ram:00039a12  addi 0x1,r16,r17
ram:00039a16  ld.bu 0x0[r17],r15
ram:00039a1a  andi 0x1,r15,r14
ram:00039a1e  mov r14,r13
ram:00039a20  zxb r13
ram:00039a22  mov r13,r12
ram:00039a24  mov r12,r11
ram:00039a26  zxb r11
ram:00039a28  mov r11,r10
ram:00039a2a  jmp [lp]
*/
