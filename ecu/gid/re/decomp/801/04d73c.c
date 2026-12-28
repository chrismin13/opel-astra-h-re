// FUN_ram_0004d73c @ ram:0004d73c  (50 bytes)

int FUN_ram_0004d73c(int param_1)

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
  } while (uVar2 < 100);
  return 0;
}


/* ---- disassembly ----
ram:0004d73c  mov 0x0,r10
ram:0004d73e  LAB_ram_0004d73e: mov r10,r11
ram:0004d740  mul 0xcc,r11,r0
ram:0004d744  mov r11,r16
ram:0004d746  add r6,r16
ram:0004d748  ld.bu 0xc8[r16],r15
ram:0004d74c  cmp r0,r15
ram:0004d74e  bne 0x0004d760
ram:0004d750  mov r11,r14
ram:0004d752  add r6,r14
ram:0004d754  mov 0x1,r13
ram:0004d756  st.b r13,0xc8[r14]
ram:0004d75a  mov r11,r10
ram:0004d75c  add r6,r10
ram:0004d75e  br 0x0004d76c
ram:0004d760  LAB_ram_0004d760: add 0x1,r10
ram:0004d762  zxh r10
ram:0004d764  addi -0x64,r10,r0
ram:0004d768  bnc 0x0004d73e
ram:0004d76a  mov 0x0,r10
ram:0004d76c  LAB_ram_0004d76c: jmp [lp]
*/
