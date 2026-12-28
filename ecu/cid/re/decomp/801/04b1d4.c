// Pool_NewIcon @ ram:0004b1d4  (50 bytes)

/* copy of Pool_NewNaviPic (4d380), same code */

int Pool_NewIcon(int param_1)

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
ram:0004b1d4  mov 0x0,r10
ram:0004b1d6  LAB_ram_0004b1d6: mov r10,r11
ram:0004b1d8  mul 0x84,r11,r0
ram:0004b1dc  mov r11,r16
ram:0004b1de  add r6,r16
ram:0004b1e0  ld.bu 0x80[r16],r15
ram:0004b1e4  cmp r0,r15
ram:0004b1e6  bne 0x0004b1f8
ram:0004b1e8  mov r11,r14
ram:0004b1ea  add r6,r14
ram:0004b1ec  mov 0x1,r13
ram:0004b1ee  st.b r13,0x80[r14]
ram:0004b1f2  mov r11,r10
ram:0004b1f4  add r6,r10
ram:0004b1f6  br 0x0004b204
ram:0004b1f8  LAB_ram_0004b1f8: add 0x1,r10
ram:0004b1fa  zxh r10
ram:0004b1fc  addi -0x50,r10,r0
ram:0004b200  bnc 0x0004b1d6
ram:0004b202  mov 0x0,r10
ram:0004b204  LAB_ram_0004b204: jmp [lp]
*/
