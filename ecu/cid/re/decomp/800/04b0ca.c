// Pool_NewIcon @ ram:0004b0ca  (50 bytes)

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
ram:0004b0ca  mov 0x0,r10
ram:0004b0cc  LAB_ram_0004b0cc: mov r10,r11
ram:0004b0ce  mul 0x84,r11,r0
ram:0004b0d2  mov r11,r16
ram:0004b0d4  add r6,r16
ram:0004b0d6  ld.bu 0x80[r16],r15
ram:0004b0da  cmp r0,r15
ram:0004b0dc  bne 0x0004b0ee
ram:0004b0de  mov r11,r14
ram:0004b0e0  add r6,r14
ram:0004b0e2  mov 0x1,r13
ram:0004b0e4  st.b r13,0x80[r14]
ram:0004b0e8  mov r11,r10
ram:0004b0ea  add r6,r10
ram:0004b0ec  br 0x0004b0fa
ram:0004b0ee  LAB_ram_0004b0ee: add 0x1,r10
ram:0004b0f0  zxh r10
ram:0004b0f2  addi -0x50,r10,r0
ram:0004b0f6  bnc 0x0004b0cc
ram:0004b0f8  mov 0x0,r10
ram:0004b0fa  LAB_ram_0004b0fa: jmp [lp]
*/
