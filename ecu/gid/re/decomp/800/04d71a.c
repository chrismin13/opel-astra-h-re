// FUN_ram_0004d71a @ ram:0004d71a  (50 bytes)

int FUN_ram_0004d71a(int param_1)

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
ram:0004d71a  mov 0x0,r10
ram:0004d71c  LAB_ram_0004d71c: mov r10,r11
ram:0004d71e  mul 0xcc,r11,r0
ram:0004d722  mov r11,r16
ram:0004d724  add r6,r16
ram:0004d726  ld.bu 0xc8[r16],r15
ram:0004d72a  cmp r0,r15
ram:0004d72c  bne 0x0004d73e
ram:0004d72e  mov r11,r14
ram:0004d730  add r6,r14
ram:0004d732  mov 0x1,r13
ram:0004d734  st.b r13,0xc8[r14]
ram:0004d738  mov r11,r10
ram:0004d73a  add r6,r10
ram:0004d73c  br 0x0004d74a
ram:0004d73e  LAB_ram_0004d73e: add 0x1,r10
ram:0004d740  zxh r10
ram:0004d742  addi -0x64,r10,r0
ram:0004d746  bnc 0x0004d71c
ram:0004d748  mov 0x0,r10
ram:0004d74a  LAB_ram_0004d74a: jmp [lp]
*/
