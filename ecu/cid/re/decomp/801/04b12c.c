// Pool_NewListWindow @ ram:0004b12c  (46 bytes)

int Pool_NewListWindow(int param_1)

{
  uint uVar1;
  int iVar2;
  
  uVar1 = 0;
  do {
    iVar2 = uVar1 * 0x80;
    if (*(char *)(iVar2 + param_1 + 0x7c) == '\0') {
      *(undefined1 *)(iVar2 + param_1 + 0x7c) = 1;
      return iVar2 + param_1;
    }
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 3);
  return 0;
}


/* ---- disassembly ----
ram:0004b12c  mov 0x0,r10
ram:0004b12e  LAB_ram_0004b12e: mov r10,r11
ram:0004b130  shl 0x7,r11
ram:0004b132  mov r11,r16
ram:0004b134  add r6,r16
ram:0004b136  ld.bu 0x7c[r16],r15
ram:0004b13a  cmp r0,r15
ram:0004b13c  bne 0x0004b14e
ram:0004b13e  mov r11,r14
ram:0004b140  add r6,r14
ram:0004b142  mov 0x1,r13
ram:0004b144  st.b r13,0x7c[r14]
ram:0004b148  mov r11,r10
ram:0004b14a  add r6,r10
ram:0004b14c  br 0x0004b158
ram:0004b14e  LAB_ram_0004b14e: add 0x1,r10
ram:0004b150  zxh r10
ram:0004b152  cmp 0x3,r10
ram:0004b154  bc 0x0004b12e
ram:0004b156  mov 0x0,r10
ram:0004b158  LAB_ram_0004b158: jmp [lp]
*/
