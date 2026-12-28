// Pool_NewListWindow @ ram:0004b022  (46 bytes)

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
ram:0004b022  mov 0x0,r10
ram:0004b024  LAB_ram_0004b024: mov r10,r11
ram:0004b026  shl 0x7,r11
ram:0004b028  mov r11,r16
ram:0004b02a  add r6,r16
ram:0004b02c  ld.bu 0x7c[r16],r15
ram:0004b030  cmp r0,r15
ram:0004b032  bne 0x0004b044
ram:0004b034  mov r11,r14
ram:0004b036  add r6,r14
ram:0004b038  mov 0x1,r13
ram:0004b03a  st.b r13,0x7c[r14]
ram:0004b03e  mov r11,r10
ram:0004b040  add r6,r10
ram:0004b042  br 0x0004b04e
ram:0004b044  LAB_ram_0004b044: add 0x1,r10
ram:0004b046  zxh r10
ram:0004b048  cmp 0x3,r10
ram:0004b04a  bc 0x0004b024
ram:0004b04c  mov 0x0,r10
ram:0004b04e  LAB_ram_0004b04e: jmp [lp]
*/
