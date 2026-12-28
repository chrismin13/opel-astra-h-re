// FUN_ram_0004d47c @ ram:0004d47c  (48 bytes)

int FUN_ram_0004d47c(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = uVar2 * 800;
    if (*(char *)(iVar1 + param_1 + 0x31c) == '\0') {
      *(undefined1 *)(iVar1 + param_1 + 0x31c) = 1;
      return iVar1 + param_1;
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 5);
  return 0;
}


/* ---- disassembly ----
ram:0004d47c  mov 0x0,r11
ram:0004d47e  LAB_ram_0004d47e: movea 0x320,r0,r10
ram:0004d482  mul r11,r10,r0
ram:0004d486  mov r10,r15
ram:0004d488  add r6,r15
ram:0004d48a  ld.bu 0x31c[r15],r14
ram:0004d48e  cmp r0,r14
ram:0004d490  bne 0x0004d4a0
ram:0004d492  mov r10,r13
ram:0004d494  add r6,r13
ram:0004d496  mov 0x1,r12
ram:0004d498  st.b r12,0x31c[r13]
ram:0004d49c  add r6,r10
ram:0004d49e  br 0x0004d4aa
ram:0004d4a0  LAB_ram_0004d4a0: add 0x1,r11
ram:0004d4a2  zxh r11
ram:0004d4a4  cmp 0x5,r11
ram:0004d4a6  bc 0x0004d47e
ram:0004d4a8  mov 0x0,r10
ram:0004d4aa  LAB_ram_0004d4aa: jmp [lp]
*/
