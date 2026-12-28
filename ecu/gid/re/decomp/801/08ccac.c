// FUN_ram_0008ccac @ ram:0008ccac  (46 bytes)

undefined2 FUN_ram_0008ccac(int param_1)

{
  return CONCAT11(*(undefined1 *)(param_1 + 0xc),*(undefined1 *)(param_1 + 0xd));
}


/* ---- disassembly ----
ram:0008ccac  ld.bu 0xc[r6],r17
ram:0008ccb0  mov r17,r16
ram:0008ccb2  mov r16,r15
ram:0008ccb4  shl 0x8,r15
ram:0008ccb6  movea 0xc,r6,r13
ram:0008ccba  addi 0x1,r13,r14
ram:0008ccbe  ld.bu 0x0[r14],r12
ram:0008ccc2  mov r12,r11
ram:0008ccc4  andi 0xff,r11,r10
ram:0008ccc8  mov r10,r17
ram:0008ccca  or r15,r17
ram:0008cccc  mov r17,r16
ram:0008ccce  zxh r16
ram:0008ccd0  mov r16,r15
ram:0008ccd2  mov r15,r11
ram:0008ccd4  zxh r11
ram:0008ccd6  mov r11,r10
ram:0008ccd8  jmp [lp]
*/
