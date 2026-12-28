// FUN_ram_0003829a @ ram:0003829a  (22 bytes)

bool FUN_ram_0003829a(int param_1)

{
  return *(int *)(param_1 + 4) == param_1;
}


/* ---- disassembly ----
ram:0003829a  mov r6,r10
ram:0003829c  ld.w 0x4[r10],r17
ram:000382a0  cmp r10,r17
ram:000382a2  setfe r10
ram:000382a6  mov r10,r16
ram:000382a8  mov r16,r11
ram:000382aa  zxb r11
ram:000382ac  mov r11,r10
ram:000382ae  jmp [lp]
*/
