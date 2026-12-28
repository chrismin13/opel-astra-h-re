// strcat @ ram:000b8f56  (32 bytes)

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
ram:000b8f56  mov r6,r10
ram:000b8f58  LAB_ram_000b8f58: ld.b 0x0[r6],r12
ram:000b8f5c  add 0x1,r6
ram:000b8f5e  cmp r0,r12
ram:000b8f60  bne 0x000b8f58
ram:000b8f62  add -0x1,r6
ram:000b8f64  LAB_ram_000b8f64: ld.b 0x0[r7],r11
ram:000b8f68  add 0x1,r7
ram:000b8f6a  st.b r11,0x0[r6]
ram:000b8f6e  add 0x1,r6
ram:000b8f70  cmp r0,r11
ram:000b8f72  bne 0x000b8f64
ram:000b8f74  jmp [lp]
*/
