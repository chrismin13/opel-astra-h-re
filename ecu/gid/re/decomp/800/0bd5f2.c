// FUN_ram_000bd5f2 @ ram:000bd5f2  (20 bytes)

char * FUN_ram_000bd5f2(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  
  pcVar2 = param_1;
  do {
    cVar1 = *param_2;
    param_2 = param_2 + 1;
    *param_1 = cVar1;
    param_1 = param_1 + 1;
  } while (cVar1 != '\0');
  return pcVar2;
}


/* ---- disassembly ----
ram:000bd5f2  mov r6,r10
ram:000bd5f4  LAB_ram_000bd5f4: ld.b 0x0[r7],r12
ram:000bd5f8  add 0x1,r7
ram:000bd5fa  st.b r12,0x0[r6]
ram:000bd5fe  add 0x1,r6
ram:000bd600  cmp r0,r12
ram:000bd602  bne 0x000bd5f4
ram:000bd604  jmp [lp]
*/
