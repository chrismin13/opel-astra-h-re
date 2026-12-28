// FUN_ram_00009cc4 @ ram:00009cc4  (44 bytes)

ushort FUN_ram_00009cc4(ushort param_1)

{
  ushort unaff_10000000;
  
  return param_1 & (unaff_10000000 ^ DAT_ram_01000006);
}


/* ---- disassembly ----
ram:00009cc4  zxh r6
ram:00009cc6  movhi 0x100,r0,r17
ram:00009cca  ld.hu 0x6[r17],r17
ram:00009cce  mov r6,r16
ram:00009cd0  mov r16,r15
ram:00009cd2  xor r17,r15
ram:00009cd4  mov r15,r14
ram:00009cd6  zxh r14
ram:00009cd8  mov r14,r10
ram:00009cda  mov r10,r13
ram:00009cdc  mov r6,r12
ram:00009cde  mov r12,r11
ram:00009ce0  and r13,r11
ram:00009ce2  mov r11,r10
ram:00009ce4  zxh r10
ram:00009ce6  mov r10,r17
ram:00009ce8  mov r17,r11
ram:00009cea  zxh r11
ram:00009cec  mov r11,r10
ram:00009cee  jmp [lp]
*/
