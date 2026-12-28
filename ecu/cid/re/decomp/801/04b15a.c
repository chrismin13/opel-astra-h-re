// Pool_FreeText @ ram:0004b15a  (36 bytes)

/* 100 objects of a0 */

void Pool_FreeText(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_2 == uVar1 * 0xa0 + param_1) {
      *(undefined1 *)(uVar1 * 0xa0 + param_1 + 0x9c) = 0;
      return;
    }
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 100);
  return;
}


/* ---- disassembly ----
ram:0004b15a  mov 0x0,r10
ram:0004b15c  LAB_ram_0004b15c: mov r10,r11
ram:0004b15e  mul 0xa0,r11,r0
ram:0004b162  mov r11,r16
ram:0004b164  add r6,r16
ram:0004b166  cmp r16,r7
ram:0004b168  bne 0x0004b172
ram:0004b16a  add r6,r11
ram:0004b16c  st.b r0,0x9c[r11]
ram:0004b170  br 0x0004b17c
ram:0004b172  LAB_ram_0004b172: add 0x1,r10
ram:0004b174  zxh r10
ram:0004b176  addi -0x64,r10,r0
ram:0004b17a  bnc 0x0004b15c
ram:0004b17c  LAB_ram_0004b17c: jmp [lp]
*/
