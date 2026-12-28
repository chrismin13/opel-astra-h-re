// FUN_ram_000be49e @ ram:000be49e  (20 bytes)

char * FUN_ram_000be49e(char *param_1)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  do {
    cVar1 = *pcVar2;
    pcVar2 = pcVar2 + 1;
  } while (cVar1 != '\0');
  return pcVar2 + (-1 - (int)param_1);
}


/* ---- disassembly ----
ram:000be49e  mov r6,r7
ram:000be4a0  LAB_ram_000be4a0: ld.b 0x0[r6],r12
ram:000be4a4  add 0x1,r6
ram:000be4a6  cmp r0,r12
ram:000be4a8  bne 0x000be4a0
ram:000be4aa  sub r7,r6
ram:000be4ac  addi -0x1,r6,r10
ram:000be4b0  jmp [lp]
*/
