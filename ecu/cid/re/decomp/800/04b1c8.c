// Pool_NewListItem @ ram:0004b1c8  (50 bytes)

/* copy of Pool_NewNaviPic (4d380), same code */

int Pool_NewListItem(int param_1)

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
ram:0004b1c8  mov 0x0,r10
ram:0004b1ca  LAB_ram_0004b1ca: mov r10,r11
ram:0004b1cc  mul 0xcc,r11,r0
ram:0004b1d0  mov r11,r16
ram:0004b1d2  add r6,r16
ram:0004b1d4  ld.bu 0xc8[r16],r15
ram:0004b1d8  cmp r0,r15
ram:0004b1da  bne 0x0004b1ec
ram:0004b1dc  mov r11,r14
ram:0004b1de  add r6,r14
ram:0004b1e0  mov 0x1,r13
ram:0004b1e2  st.b r13,0xc8[r14]
ram:0004b1e6  mov r11,r10
ram:0004b1e8  add r6,r10
ram:0004b1ea  br 0x0004b1f8
ram:0004b1ec  LAB_ram_0004b1ec: add 0x1,r10
ram:0004b1ee  zxh r10
ram:0004b1f0  addi -0x64,r10,r0
ram:0004b1f4  bnc 0x0004b1ca
ram:0004b1f6  mov 0x0,r10
ram:0004b1f8  LAB_ram_0004b1f8: jmp [lp]
*/
