// Pool_NewMenuItem @ ram:0004b22a  (50 bytes)

/* copy of Pool_NewNaviPic (4d380), same code */

int Pool_NewMenuItem(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = uVar2 * 0xdc;
    if (*(char *)(iVar1 + param_1 + 0xd8) == '\0') {
      *(undefined1 *)(iVar1 + param_1 + 0xd8) = 1;
      return iVar1 + param_1;
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 0x50);
  return 0;
}


/* ---- disassembly ----
ram:0004b22a  mov 0x0,r10
ram:0004b22c  LAB_ram_0004b22c: mov r10,r11
ram:0004b22e  mul 0xdc,r11,r0
ram:0004b232  mov r11,r16
ram:0004b234  add r6,r16
ram:0004b236  ld.bu 0xd8[r16],r15
ram:0004b23a  cmp r0,r15
ram:0004b23c  bne 0x0004b24e
ram:0004b23e  mov r11,r14
ram:0004b240  add r6,r14
ram:0004b242  mov 0x1,r13
ram:0004b244  st.b r13,0xd8[r14]
ram:0004b248  mov r11,r10
ram:0004b24a  add r6,r10
ram:0004b24c  br 0x0004b25a
ram:0004b24e  LAB_ram_0004b24e: add 0x1,r10
ram:0004b250  zxh r10
ram:0004b252  addi -0x50,r10,r0
ram:0004b256  bnc 0x0004b22c
ram:0004b258  mov 0x0,r10
ram:0004b25a  LAB_ram_0004b25a: jmp [lp]
*/
