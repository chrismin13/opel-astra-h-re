// FUN_ram_0004d6e8 @ ram:0004d6e8  (48 bytes)

int FUN_ram_0004d6e8(int param_1)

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
ram:0004d6e8  mov 0x0,r10
ram:0004d6ea  LAB_ram_0004d6ea: mov r10,r11
ram:0004d6ec  mul 0xcc,r11,r0
ram:0004d6f0  mov r11,r16
ram:0004d6f2  add r6,r16
ram:0004d6f4  ld.bu 0xc8[r16],r15
ram:0004d6f8  cmp r0,r15
ram:0004d6fa  bne 0x0004d70c
ram:0004d6fc  mov r11,r14
ram:0004d6fe  add r6,r14
ram:0004d700  mov 0x1,r13
ram:0004d702  st.b r13,0xc8[r14]
ram:0004d706  mov r11,r10
ram:0004d708  add r6,r10
ram:0004d70a  br 0x0004d716
ram:0004d70c  LAB_ram_0004d70c: add 0x1,r10
ram:0004d70e  zxh r10
ram:0004d710  cmp 0xa,r10
ram:0004d712  bc 0x0004d6ea
ram:0004d714  mov 0x0,r10
ram:0004d716  LAB_ram_0004d716: jmp [lp]
*/
