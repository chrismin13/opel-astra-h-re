// FUN_ram_0004d6c6 @ ram:0004d6c6  (48 bytes)

int FUN_ram_0004d6c6(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = uVar2 * 0xcc;
    if (*(char *)(iVar1 + param_1 + 200) == '\0') {
      *(undefined1 *)(iVar1 + param_1 + 200) = 1;
      return iVar1 + param_1;
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 10);
  return 0;
}


/* ---- disassembly ----
ram:0004d6c6  mov 0x0,r10
ram:0004d6c8  LAB_ram_0004d6c8: mov r10,r11
ram:0004d6ca  mul 0xcc,r11,r0
ram:0004d6ce  mov r11,r16
ram:0004d6d0  add r6,r16
ram:0004d6d2  ld.bu 0xc8[r16],r15
ram:0004d6d6  cmp r0,r15
ram:0004d6d8  bne 0x0004d6ea
ram:0004d6da  mov r11,r14
ram:0004d6dc  add r6,r14
ram:0004d6de  mov 0x1,r13
ram:0004d6e0  st.b r13,0xc8[r14]
ram:0004d6e4  mov r11,r10
ram:0004d6e6  add r6,r10
ram:0004d6e8  br 0x0004d6f4
ram:0004d6ea  LAB_ram_0004d6ea: add 0x1,r10
ram:0004d6ec  zxh r10
ram:0004d6ee  cmp 0xa,r10
ram:0004d6f0  bc 0x0004d6c8
ram:0004d6f2  mov 0x0,r10
ram:0004d6f4  LAB_ram_0004d6f4: jmp [lp]
*/
