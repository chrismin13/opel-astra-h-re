// Pool_NewText @ ram:0004b17e  (50 bytes)

/* copy of Pool_NewNaviPic (4d380), same code */

int Pool_NewText(int param_1)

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
ram:0004b17e  mov 0x0,r10
ram:0004b180  LAB_ram_0004b180: mov r10,r11
ram:0004b182  mul 0xa0,r11,r0
ram:0004b186  mov r11,r16
ram:0004b188  add r6,r16
ram:0004b18a  ld.bu 0x9c[r16],r15
ram:0004b18e  cmp r0,r15
ram:0004b190  bne 0x0004b1a2
ram:0004b192  mov r11,r14
ram:0004b194  add r6,r14
ram:0004b196  mov 0x1,r13
ram:0004b198  st.b r13,0x9c[r14]
ram:0004b19c  mov r11,r10
ram:0004b19e  add r6,r10
ram:0004b1a0  br 0x0004b1ae
ram:0004b1a2  LAB_ram_0004b1a2: add 0x1,r10
ram:0004b1a4  zxh r10
ram:0004b1a6  addi -0x64,r10,r0
ram:0004b1aa  bnc 0x0004b180
ram:0004b1ac  mov 0x0,r10
ram:0004b1ae  LAB_ram_0004b1ae: jmp [lp]
*/
