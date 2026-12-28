// StackSup_Init @ ram:0003b6c6  (114 bytes)

/* Registers the log module stackLog, first measurement */

void StackSup_Init(void)

{
  uint uVar1;
  
  log_add_module("stackLog",&DAT_ram_01088cb4);
  log_begin_module(DAT_ram_01088cb4,8);
  log_printf("Starting Stack supervision\n");
  StackSup_MeasureAll(0);
  uVar1 = 0;
  do {
    (&DAT_ram_010d5e60)[uVar1 * 2] = 0;
    (&DAT_ram_010d5e5f)[uVar1 * 2] = 0;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x14);
  return;
}


/* ---- disassembly ----
ram:0003b6c6  add -0x4,sp
ram:0003b6c8  st.w lp,0x0[sp]
ram:0003b6cc  mov 0xc51c0,r6
ram:0003b6d2  mov 0x1088cb4,r7
ram:0003b6d8  jarl 0x0002dfd4,lp
ram:0003b6dc  movhi 0x109,r0,r6
ram:0003b6e0  ld.w -0x734c[r6],r6
ram:0003b6e4  mov 0x8,r7
ram:0003b6e6  jarl 0x0002e1d4,lp
ram:0003b6ea  mov 0xc51a4,r6
ram:0003b6f0  jarl 0x0002e230,lp
ram:0003b6f4  mov 0x0,r6
ram:0003b6f6  jarl 0x0003b88a,lp
ram:0003b6fa  mov 0x0,r9
ram:0003b6fc  LAB_ram_0003b6fc: mov r9,r16
ram:0003b6fe  shl 0x1,r16
ram:0003b700  mov r16,r17
ram:0003b702  mov 0x10d5e5f,r14
ram:0003b708  mov r17,r15
ram:0003b70a  add r14,r15
ram:0003b70c  st.b r0,0x1[r15]
ram:0003b710  mov r9,r12
ram:0003b712  shl 0x1,r12
ram:0003b714  mov r12,r13
ram:0003b716  mov 0x10d5e5f,r10
ram:0003b71c  mov r13,r11
ram:0003b71e  add r10,r11
ram:0003b720  st.b r0,0x0[r11]
ram:0003b724  add 0x1,r9
ram:0003b726  zxb r9
ram:0003b728  mov r9,r17
ram:0003b72a  addi -0x14,r17,r0
ram:0003b72e  bnc 0x0003b6fc
ram:0003b730  ld.w 0x0[sp],lp
ram:0003b734  add 0x4,sp
ram:0003b736  jmp [lp]
*/
