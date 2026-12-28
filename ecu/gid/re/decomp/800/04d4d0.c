// FUN_ram_0004d4d0 @ ram:0004d4d0  (48 bytes)

int FUN_ram_0004d4d0(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = uVar2 * 0x24c;
    if (*(char *)(iVar1 + param_1 + 0x248) == '\0') {
      *(undefined1 *)(iVar1 + param_1 + 0x248) = 1;
      return iVar1 + param_1;
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 10);
  return 0;
}


/* ---- disassembly ----
ram:0004d4d0  mov 0x0,r11
ram:0004d4d2  LAB_ram_0004d4d2: movea 0x24c,r0,r10
ram:0004d4d6  mul r11,r10,r0
ram:0004d4da  mov r10,r15
ram:0004d4dc  add r6,r15
ram:0004d4de  ld.bu 0x248[r15],r14
ram:0004d4e2  cmp r0,r14
ram:0004d4e4  bne 0x0004d4f4
ram:0004d4e6  mov r10,r13
ram:0004d4e8  add r6,r13
ram:0004d4ea  mov 0x1,r12
ram:0004d4ec  st.b r12,0x248[r13]
ram:0004d4f0  add r6,r10
ram:0004d4f2  br 0x0004d4fe
ram:0004d4f4  LAB_ram_0004d4f4: add 0x1,r11
ram:0004d4f6  zxh r11
ram:0004d4f8  cmp 0xa,r11
ram:0004d4fa  bc 0x0004d4d2
ram:0004d4fc  mov 0x0,r10
ram:0004d4fe  LAB_ram_0004d4fe: jmp [lp]
*/
