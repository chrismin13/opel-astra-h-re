// FUN_ram_000bd5de @ ram:000bd5de  (20 bytes)

char * FUN_ram_000bd5de(char *param_1)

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
ram:000bd5de  mov r6,r7
ram:000bd5e0  LAB_ram_000bd5e0: ld.b 0x0[r6],r12
ram:000bd5e4  add 0x1,r6
ram:000bd5e6  cmp r0,r12
ram:000bd5e8  bne 0x000bd5e0
ram:000bd5ea  sub r7,r6
ram:000bd5ec  addi -0x1,r6,r10
ram:000bd5f0  jmp [lp]
*/
