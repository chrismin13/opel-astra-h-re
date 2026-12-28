// Pool_NewMenu @ ram:0004b088  (48 bytes)

/* copy of Pool_NewNaviPic (4d380), same code */

int Pool_NewMenu(int param_1)

{
  int iVar1;
  uint uVar2;
  
  uVar2 = 0;
  do {
    iVar1 = uVar2 * 0x24c;
    if (*(char *)(iVar1 + param_1 + 0x248) == '\0') {
      *(undefined1 *)(iVar1 + param_1 + 0x248) = 1;
      return iVar1 + param_1;
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 10);
  return 0;
}


/* ---- disassembly ----
ram:0004b088  mov 0x0,r11
ram:0004b08a  LAB_ram_0004b08a: movea 0x24c,r0,r10
ram:0004b08e  mul r11,r10,r0
ram:0004b092  mov r10,r15
ram:0004b094  add r6,r15
ram:0004b096  ld.bu 0x248[r15],r14
ram:0004b09a  cmp r0,r14
ram:0004b09c  bne 0x0004b0ac
ram:0004b09e  mov r10,r13
ram:0004b0a0  add r6,r13
ram:0004b0a2  mov 0x1,r12
ram:0004b0a4  st.b r12,0x248[r13]
ram:0004b0a8  add r6,r10
ram:0004b0aa  br 0x0004b0b6
ram:0004b0ac  LAB_ram_0004b0ac: add 0x1,r11
ram:0004b0ae  zxh r11
ram:0004b0b0  cmp 0xa,r11
ram:0004b0b2  bc 0x0004b08a
ram:0004b0b4  mov 0x0,r10
ram:0004b0b6  LAB_ram_0004b0b6: jmp [lp]
*/
