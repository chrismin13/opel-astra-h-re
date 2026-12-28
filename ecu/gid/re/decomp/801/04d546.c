// FUN_ram_0004d546 @ ram:0004d546  (48 bytes)

int FUN_ram_0004d546(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = uVar2 * 0x93c;
    if (*(char *)(iVar1 + param_1 + 0x938) == '\0') {
      *(undefined1 *)(iVar1 + param_1 + 0x938) = 1;
      return iVar1 + param_1;
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 3);
  return 0;
}


/* ---- disassembly ----
ram:0004d546  mov 0x0,r11
ram:0004d548  LAB_ram_0004d548: movea 0x93c,r0,r10
ram:0004d54c  mul r11,r10,r0
ram:0004d550  mov r10,r15
ram:0004d552  add r6,r15
ram:0004d554  ld.bu 0x938[r15],r14
ram:0004d558  cmp r0,r14
ram:0004d55a  bne 0x0004d56a
ram:0004d55c  mov r10,r13
ram:0004d55e  add r6,r13
ram:0004d560  mov 0x1,r12
ram:0004d562  st.b r12,0x938[r13]
ram:0004d566  add r6,r10
ram:0004d568  br 0x0004d574
ram:0004d56a  LAB_ram_0004d56a: add 0x1,r11
ram:0004d56c  zxh r11
ram:0004d56e  cmp 0x3,r11
ram:0004d570  bc 0x0004d548
ram:0004d572  mov 0x0,r10
ram:0004d574  LAB_ram_0004d574: jmp [lp]
*/
