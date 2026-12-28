// Pool_NewMenuItem @ ram:0004b120  (50 bytes)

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
ram:0004b120  mov 0x0,r10
ram:0004b122  LAB_ram_0004b122: mov r10,r11
ram:0004b124  mul 0xdc,r11,r0
ram:0004b128  mov r11,r16
ram:0004b12a  add r6,r16
ram:0004b12c  ld.bu 0xd8[r16],r15
ram:0004b130  cmp r0,r15
ram:0004b132  bne 0x0004b144
ram:0004b134  mov r11,r14
ram:0004b136  add r6,r14
ram:0004b138  mov 0x1,r13
ram:0004b13a  st.b r13,0xd8[r14]
ram:0004b13e  mov r11,r10
ram:0004b140  add r6,r10
ram:0004b142  br 0x0004b150
ram:0004b144  LAB_ram_0004b144: add 0x1,r10
ram:0004b146  zxh r10
ram:0004b148  addi -0x50,r10,r0
ram:0004b14c  bnc 0x0004b122
ram:0004b14e  mov 0x0,r10
ram:0004b150  LAB_ram_0004b150: jmp [lp]
*/
