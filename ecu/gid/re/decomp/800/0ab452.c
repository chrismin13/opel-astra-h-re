// FUN_ram_000ab452 @ ram:000ab452  (34 bytes)

int FUN_ram_000ab452(char *param_1,char param_2,int param_3)

{
  while ((param_3 != 0 && (*param_1 == param_2))) {
    param_3 = param_3 + -1;
    param_1 = param_1 + 1;
  }
  return param_3;
}


/* ---- disassembly ----
ram:000ab452  sxb r7
ram:000ab454  mov r6,r10
ram:000ab456  br 0x000ab46a
ram:000ab458  LAB_ram_000ab458: add 0x1,r10
ram:000ab45a  addi -0x1,r10,r17
ram:000ab45e  ld.b 0x0[r17],r16
ram:000ab462  mov r7,r15
ram:000ab464  cmp r15,r16
ram:000ab466  bne 0x000ab46e
ram:000ab468  add -0x1,r8
ram:000ab46a  LAB_ram_000ab46a: cmp r0,r8
ram:000ab46c  bne 0x000ab458
ram:000ab46e  LAB_ram_000ab46e: mov r8,r11
ram:000ab470  mov r11,r10
ram:000ab472  jmp [lp]
*/
