// FUN_ram_000bc588 @ ram:000bc588  (12 bytes)

int FUN_ram_000bc588(int param_1,int param_2)

{
  if (param_1 <= param_2) {
    param_2 = param_1;
  }
  return param_2;
}


/* ---- disassembly ----
ram:000bc588  cmp r7,r6
ram:000bc58a  bgt 0x000bc590
ram:000bc58c  mov r6,r10
ram:000bc58e  br 0x000bc592
ram:000bc590  LAB_ram_000bc590: mov r7,r10
ram:000bc592  LAB_ram_000bc592: jmp [lp]
*/
