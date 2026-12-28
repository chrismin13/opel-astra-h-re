// FUN_ram_000712fe @ ram:000712fe  (26 bytes)

bool FUN_ram_000712fe(int param_1)

{
  return *(uint *)(param_1 + 0x50) <= *(uint *)(param_1 + 0x54);
}


/* ---- disassembly ----
ram:000712fe  mov 0x0,r10
ram:00071300  ld.w 0x54[r6],r17
ram:00071304  ld.w 0x50[r6],r16
ram:00071308  cmp r17,r16
ram:0007130a  bh 0x0007130e
ram:0007130c  mov 0x1,r10
ram:0007130e  LAB_ram_0007130e: mov r10,r15
ram:00071310  mov r15,r11
ram:00071312  zxb r11
ram:00071314  mov r11,r10
ram:00071316  jmp [lp]
*/
