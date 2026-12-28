// Pool_NewListItem @ ram:0004b2d2  (50 bytes)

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
ram:0004b2d2  mov 0x0,r10
ram:0004b2d4  LAB_ram_0004b2d4: mov r10,r11
ram:0004b2d6  mul 0xcc,r11,r0
ram:0004b2da  mov r11,r16
ram:0004b2dc  add r6,r16
ram:0004b2de  ld.bu 0xc8[r16],r15
ram:0004b2e2  cmp r0,r15
ram:0004b2e4  bne 0x0004b2f6
ram:0004b2e6  mov r11,r14
ram:0004b2e8  add r6,r14
ram:0004b2ea  mov 0x1,r13
ram:0004b2ec  st.b r13,0xc8[r14]
ram:0004b2f0  mov r11,r10
ram:0004b2f2  add r6,r10
ram:0004b2f4  br 0x0004b302
ram:0004b2f6  LAB_ram_0004b2f6: add 0x1,r10
ram:0004b2f8  zxh r10
ram:0004b2fa  addi -0x64,r10,r0
ram:0004b2fe  bnc 0x0004b2d4
ram:0004b300  mov 0x0,r10
ram:0004b302  LAB_ram_0004b302: jmp [lp]
*/
