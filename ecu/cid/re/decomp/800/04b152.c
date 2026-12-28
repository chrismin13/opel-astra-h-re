// Pool_Free7 @ ram:0004b152  (34 bytes)

/* 10 objects of cc */

void Pool_Free7(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_2 == uVar1 * 0xcc + param_1) {
      *(undefined1 *)(uVar1 * 0xcc + param_1 + 200) = 0;
      return;
    }
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 10);
  return;
}


/* ---- disassembly ----
ram:0004b152  mov 0x0,r10
ram:0004b154  LAB_ram_0004b154: mov r10,r11
ram:0004b156  mul 0xcc,r11,r0
ram:0004b15a  mov r11,r16
ram:0004b15c  add r6,r16
ram:0004b15e  cmp r16,r7
ram:0004b160  bne 0x0004b16a
ram:0004b162  add r6,r11
ram:0004b164  st.b r0,0xc8[r11]
ram:0004b168  br 0x0004b172
ram:0004b16a  LAB_ram_0004b16a: add 0x1,r10
ram:0004b16c  zxh r10
ram:0004b16e  cmp 0xa,r10
ram:0004b170  bc 0x0004b154
ram:0004b172  LAB_ram_0004b172: jmp [lp]
*/
