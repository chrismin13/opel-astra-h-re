// StackSup_Init @ ram:0003b6a8  (114 bytes)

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
    (&DAT_ram_010d5538)[uVar1 * 2] = 0;
    (&DAT_ram_010d5537)[uVar1 * 2] = 0;
    uVar1 = uVar1 + 1 & 0xff;
  } while (uVar1 < 0x14);
  return;
}


/* ---- disassembly ----
ram:0003b6a8  add -0x4,sp
ram:0003b6aa  st.w lp,0x0[sp]
ram:0003b6ae  mov 0xc42f4,r6
ram:0003b6b4  mov 0x1088cb4,r7
ram:0003b6ba  jarl 0x0002dfc2,lp
ram:0003b6be  movhi 0x109,r0,r6
ram:0003b6c2  ld.w -0x734c[r6],r6
ram:0003b6c6  mov 0x8,r7
ram:0003b6c8  jarl 0x0002e1c2,lp
ram:0003b6cc  mov 0xc42d8,r6
ram:0003b6d2  jarl 0x0002e21e,lp
ram:0003b6d6  mov 0x0,r6
ram:0003b6d8  jarl 0x0003b86c,lp
ram:0003b6dc  mov 0x0,r9
ram:0003b6de  LAB_ram_0003b6de: mov r9,r16
ram:0003b6e0  shl 0x1,r16
ram:0003b6e2  mov r16,r17
ram:0003b6e4  mov 0x10d5537,r14
ram:0003b6ea  mov r17,r15
ram:0003b6ec  add r14,r15
ram:0003b6ee  st.b r0,0x1[r15]
ram:0003b6f2  mov r9,r12
ram:0003b6f4  shl 0x1,r12
ram:0003b6f6  mov r12,r13
ram:0003b6f8  mov 0x10d5537,r10
ram:0003b6fe  mov r13,r11
ram:0003b700  add r10,r11
ram:0003b702  st.b r0,0x0[r11]
ram:0003b706  add 0x1,r9
ram:0003b708  zxb r9
ram:0003b70a  mov r9,r17
ram:0003b70c  addi -0x14,r17,r0
ram:0003b710  bnc 0x0003b6de
ram:0003b712  ld.w 0x0[sp],lp
ram:0003b716  add 0x4,sp
ram:0003b718  jmp [lp]
*/
