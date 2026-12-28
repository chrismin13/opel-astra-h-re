// FUN_ram_00039d90 @ ram:00039d90  (64 bytes)

undefined4 FUN_ram_00039d90(byte param_1,byte param_2)

{
  undefined4 uVar1;
  
  uVar1 = 1;
  if (((param_1 & DAT_ram_010040df) == 0) && ((param_2 & DAT_ram_010040de) == 0)) {
    uVar1 = 0;
  }
  return uVar1;
}


/* ---- disassembly ----
ram:00039d90  zxb r6
ram:00039d92  zxb r7
ram:00039d94  mov 0x1,r9
ram:00039d96  mov 0x10040de,r16
ram:00039d9c  addi 0x1,r16,r17
ram:00039da0  ld.bu 0x0[r17],r15
ram:00039da4  mov r6,r14
ram:00039da6  mov r14,r13
ram:00039da8  and r15,r13
ram:00039daa  cmp r0,r13
ram:00039dac  bne 0x00039dc2
ram:00039dae  movhi 0x100,r0,r12
ram:00039db2  ld.bu 0x40de[r12],r12
ram:00039db6  mov r7,r11
ram:00039db8  mov r11,r10
ram:00039dba  and r12,r10
ram:00039dbc  cmp r0,r10
ram:00039dbe  bne 0x00039dc2
ram:00039dc0  mov 0x0,r9
ram:00039dc2  LAB_ram_00039dc2: mov r9,r17
ram:00039dc4  zxb r17
ram:00039dc6  mov r17,r16
ram:00039dc8  mov r16,r11
ram:00039dca  zxb r11
ram:00039dcc  mov r11,r10
ram:00039dce  jmp [lp]
*/
