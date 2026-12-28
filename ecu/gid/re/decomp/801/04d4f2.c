// FUN_ram_0004d4f2 @ ram:0004d4f2  (48 bytes)

int FUN_ram_0004d4f2(int param_1)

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
ram:0004d4f2  mov 0x0,r11
ram:0004d4f4  LAB_ram_0004d4f4: movea 0x24c,r0,r10
ram:0004d4f8  mul r11,r10,r0
ram:0004d4fc  mov r10,r15
ram:0004d4fe  add r6,r15
ram:0004d500  ld.bu 0x248[r15],r14
ram:0004d504  cmp r0,r14
ram:0004d506  bne 0x0004d516
ram:0004d508  mov r10,r13
ram:0004d50a  add r6,r13
ram:0004d50c  mov 0x1,r12
ram:0004d50e  st.b r12,0x248[r13]
ram:0004d512  add r6,r10
ram:0004d514  br 0x0004d520
ram:0004d516  LAB_ram_0004d516: add 0x1,r11
ram:0004d518  zxh r11
ram:0004d51a  cmp 0xa,r11
ram:0004d51c  bc 0x0004d4f4
ram:0004d51e  mov 0x0,r10
ram:0004d520  LAB_ram_0004d520: jmp [lp]
*/
