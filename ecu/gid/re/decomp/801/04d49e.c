// FUN_ram_0004d49e @ ram:0004d49e  (48 bytes)

int FUN_ram_0004d49e(int param_1)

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
ram:0004d49e  mov 0x0,r11
ram:0004d4a0  LAB_ram_0004d4a0: movea 0x320,r0,r10
ram:0004d4a4  mul r11,r10,r0
ram:0004d4a8  mov r10,r15
ram:0004d4aa  add r6,r15
ram:0004d4ac  ld.bu 0x31c[r15],r14
ram:0004d4b0  cmp r0,r14
ram:0004d4b2  bne 0x0004d4c2
ram:0004d4b4  mov r10,r13
ram:0004d4b6  add r6,r13
ram:0004d4b8  mov 0x1,r12
ram:0004d4ba  st.b r12,0x31c[r13]
ram:0004d4be  add r6,r10
ram:0004d4c0  br 0x0004d4cc
ram:0004d4c2  LAB_ram_0004d4c2: add 0x1,r11
ram:0004d4c4  zxh r11
ram:0004d4c6  cmp 0x5,r11
ram:0004d4c8  bc 0x0004d4a0
ram:0004d4ca  mov 0x0,r10
ram:0004d4cc  LAB_ram_0004d4cc: jmp [lp]
*/
