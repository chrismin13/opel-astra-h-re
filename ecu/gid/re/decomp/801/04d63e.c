// FUN_ram_0004d63e @ ram:0004d63e  (50 bytes)

int FUN_ram_0004d63e(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = uVar2 * 0x84;
    if (*(char *)(iVar1 + param_1 + 0x80) == '\0') {
      *(undefined1 *)(iVar1 + param_1 + 0x80) = 1;
      return iVar1 + param_1;
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 0x50);
  return 0;
}


/* ---- disassembly ----
ram:0004d63e  mov 0x0,r10
ram:0004d640  LAB_ram_0004d640: mov r10,r11
ram:0004d642  mul 0x84,r11,r0
ram:0004d646  mov r11,r16
ram:0004d648  add r6,r16
ram:0004d64a  ld.bu 0x80[r16],r15
ram:0004d64e  cmp r0,r15
ram:0004d650  bne 0x0004d662
ram:0004d652  mov r11,r14
ram:0004d654  add r6,r14
ram:0004d656  mov 0x1,r13
ram:0004d658  st.b r13,0x80[r14]
ram:0004d65c  mov r11,r10
ram:0004d65e  add r6,r10
ram:0004d660  br 0x0004d66e
ram:0004d662  LAB_ram_0004d662: add 0x1,r10
ram:0004d664  zxh r10
ram:0004d666  addi -0x50,r10,r0
ram:0004d66a  bnc 0x0004d640
ram:0004d66c  mov 0x0,r10
ram:0004d66e  LAB_ram_0004d66e: jmp [lp]
*/
