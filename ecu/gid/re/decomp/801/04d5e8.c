// FUN_ram_0004d5e8 @ ram:0004d5e8  (50 bytes)

int FUN_ram_0004d5e8(int param_1)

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
ram:0004d5e8  mov 0x0,r10
ram:0004d5ea  LAB_ram_0004d5ea: mov r10,r11
ram:0004d5ec  mul 0xa0,r11,r0
ram:0004d5f0  mov r11,r16
ram:0004d5f2  add r6,r16
ram:0004d5f4  ld.bu 0x9c[r16],r15
ram:0004d5f8  cmp r0,r15
ram:0004d5fa  bne 0x0004d60c
ram:0004d5fc  mov r11,r14
ram:0004d5fe  add r6,r14
ram:0004d600  mov 0x1,r13
ram:0004d602  st.b r13,0x9c[r14]
ram:0004d606  mov r11,r10
ram:0004d608  add r6,r10
ram:0004d60a  br 0x0004d618
ram:0004d60c  LAB_ram_0004d60c: add 0x1,r10
ram:0004d60e  zxh r10
ram:0004d610  addi -0x64,r10,r0
ram:0004d614  bnc 0x0004d5ea
ram:0004d616  mov 0x0,r10
ram:0004d618  LAB_ram_0004d618: jmp [lp]
*/
