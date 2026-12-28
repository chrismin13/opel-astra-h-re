// FUN_ram_000be4e2 @ ram:000be4e2  (32 bytes)

char * FUN_ram_000be4e2(char *param_1,char *param_2)

{
  char cVar1;
  char *pcVar2;
  char *pcVar3;
  
  pcVar2 = param_1;
  do {
    pcVar3 = pcVar2;
    pcVar2 = pcVar3 + 1;
  } while (*pcVar3 != '\0');
  do {
    cVar1 = *param_2;
    param_2 = param_2 + 1;
    *pcVar3 = cVar1;
    pcVar3 = pcVar3 + 1;
  } while (cVar1 != '\0');
  return param_1;
}


/* ---- disassembly ----
ram:000be4e2  mov r6,r10
ram:000be4e4  LAB_ram_000be4e4: ld.b 0x0[r6],r12
ram:000be4e8  add 0x1,r6
ram:000be4ea  cmp r0,r12
ram:000be4ec  bne 0x000be4e4
ram:000be4ee  add -0x1,r6
ram:000be4f0  LAB_ram_000be4f0: ld.b 0x0[r7],r11
ram:000be4f4  add 0x1,r7
ram:000be4f6  st.b r11,0x0[r6]
ram:000be4fa  add 0x1,r6
ram:000be4fc  cmp r0,r11
ram:000be4fe  bne 0x000be4f0
ram:000be500  jmp [lp]
*/
