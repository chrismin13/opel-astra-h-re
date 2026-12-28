// FUN_ram_0004d574 @ ram:0004d574  (46 bytes)

int FUN_ram_0004d574(int param_1)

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
ram:0004d574  mov 0x0,r10
ram:0004d576  LAB_ram_0004d576: mov r10,r11
ram:0004d578  shl 0x7,r11
ram:0004d57a  mov r11,r16
ram:0004d57c  add r6,r16
ram:0004d57e  ld.bu 0x7c[r16],r15
ram:0004d582  cmp r0,r15
ram:0004d584  bne 0x0004d596
ram:0004d586  mov r11,r14
ram:0004d588  add r6,r14
ram:0004d58a  mov 0x1,r13
ram:0004d58c  st.b r13,0x7c[r14]
ram:0004d590  mov r11,r10
ram:0004d592  add r6,r10
ram:0004d594  br 0x0004d5a0
ram:0004d596  LAB_ram_0004d596: add 0x1,r10
ram:0004d598  zxh r10
ram:0004d59a  cmp 0x3,r10
ram:0004d59c  bc 0x0004d576
ram:0004d59e  mov 0x0,r10
ram:0004d5a0  LAB_ram_0004d5a0: jmp [lp]
*/
