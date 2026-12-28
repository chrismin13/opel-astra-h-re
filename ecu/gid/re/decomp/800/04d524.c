// FUN_ram_0004d524 @ ram:0004d524  (48 bytes)

int FUN_ram_0004d524(int param_1)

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
ram:0004d524  mov 0x0,r11
ram:0004d526  LAB_ram_0004d526: movea 0x93c,r0,r10
ram:0004d52a  mul r11,r10,r0
ram:0004d52e  mov r10,r15
ram:0004d530  add r6,r15
ram:0004d532  ld.bu 0x938[r15],r14
ram:0004d536  cmp r0,r14
ram:0004d538  bne 0x0004d548
ram:0004d53a  mov r10,r13
ram:0004d53c  add r6,r13
ram:0004d53e  mov 0x1,r12
ram:0004d540  st.b r12,0x938[r13]
ram:0004d544  add r6,r10
ram:0004d546  br 0x0004d552
ram:0004d548  LAB_ram_0004d548: add 0x1,r11
ram:0004d54a  zxh r11
ram:0004d54c  cmp 0x3,r11
ram:0004d54e  bc 0x0004d526
ram:0004d550  mov 0x0,r10
ram:0004d552  LAB_ram_0004d552: jmp [lp]
*/
