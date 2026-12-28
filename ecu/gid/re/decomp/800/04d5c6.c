// FUN_ram_0004d5c6 @ ram:0004d5c6  (50 bytes)

int FUN_ram_0004d5c6(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = uVar2 * 0xa0;
    if (*(char *)(iVar1 + param_1 + 0x9c) == '\0') {
      *(undefined1 *)(iVar1 + param_1 + 0x9c) = 1;
      return iVar1 + param_1;
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 100);
  return 0;
}


/* ---- disassembly ----
ram:0004d5c6  mov 0x0,r10
ram:0004d5c8  LAB_ram_0004d5c8: mov r10,r11
ram:0004d5ca  mul 0xa0,r11,r0
ram:0004d5ce  mov r11,r16
ram:0004d5d0  add r6,r16
ram:0004d5d2  ld.bu 0x9c[r16],r15
ram:0004d5d6  cmp r0,r15
ram:0004d5d8  bne 0x0004d5ea
ram:0004d5da  mov r11,r14
ram:0004d5dc  add r6,r14
ram:0004d5de  mov 0x1,r13
ram:0004d5e0  st.b r13,0x9c[r14]
ram:0004d5e4  mov r11,r10
ram:0004d5e6  add r6,r10
ram:0004d5e8  br 0x0004d5f6
ram:0004d5ea  LAB_ram_0004d5ea: add 0x1,r10
ram:0004d5ec  zxh r10
ram:0004d5ee  addi -0x64,r10,r0
ram:0004d5f2  bnc 0x0004d5c8
ram:0004d5f4  mov 0x0,r10
ram:0004d5f6  LAB_ram_0004d5f6: jmp [lp]
*/
