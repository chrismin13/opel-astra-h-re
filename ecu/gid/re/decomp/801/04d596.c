// FUN_ram_0004d596 @ ram:0004d596  (46 bytes)

int FUN_ram_0004d596(int param_1)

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
ram:0004d596  mov 0x0,r10
ram:0004d598  LAB_ram_0004d598: mov r10,r11
ram:0004d59a  shl 0x7,r11
ram:0004d59c  mov r11,r16
ram:0004d59e  add r6,r16
ram:0004d5a0  ld.bu 0x7c[r16],r15
ram:0004d5a4  cmp r0,r15
ram:0004d5a6  bne 0x0004d5b8
ram:0004d5a8  mov r11,r14
ram:0004d5aa  add r6,r14
ram:0004d5ac  mov 0x1,r13
ram:0004d5ae  st.b r13,0x7c[r14]
ram:0004d5b2  mov r11,r10
ram:0004d5b4  add r6,r10
ram:0004d5b6  br 0x0004d5c2
ram:0004d5b8  LAB_ram_0004d5b8: add 0x1,r10
ram:0004d5ba  zxh r10
ram:0004d5bc  cmp 0x3,r10
ram:0004d5be  bc 0x0004d598
ram:0004d5c0  mov 0x0,r10
ram:0004d5c2  LAB_ram_0004d5c2: jmp [lp]
*/
