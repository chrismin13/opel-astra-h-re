// strcat @ ram:000b80a6  (32 bytes)

/* C library */

char * strcat(char *param_1,char *param_2)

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
ram:000b80a6  mov r6,r10
ram:000b80a8  LAB_ram_000b80a8: ld.b 0x0[r6],r12
ram:000b80ac  add 0x1,r6
ram:000b80ae  cmp r0,r12
ram:000b80b0  bne 0x000b80a8
ram:000b80b2  add -0x1,r6
ram:000b80b4  LAB_ram_000b80b4: ld.b 0x0[r7],r11
ram:000b80b8  add 0x1,r7
ram:000b80ba  st.b r11,0x0[r6]
ram:000b80be  add 0x1,r6
ram:000b80c0  cmp r0,r11
ram:000b80c2  bne 0x000b80b4
ram:000b80c4  jmp [lp]
*/
