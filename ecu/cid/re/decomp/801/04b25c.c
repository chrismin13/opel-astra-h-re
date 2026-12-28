// Pool_Free7 @ ram:0004b25c  (34 bytes)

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
ram:0004b25c  mov 0x0,r10
ram:0004b25e  LAB_ram_0004b25e: mov r10,r11
ram:0004b260  mul 0xcc,r11,r0
ram:0004b264  mov r11,r16
ram:0004b266  add r6,r16
ram:0004b268  cmp r16,r7
ram:0004b26a  bne 0x0004b274
ram:0004b26c  add r6,r11
ram:0004b26e  st.b r0,0xc8[r11]
ram:0004b272  br 0x0004b27c
ram:0004b274  LAB_ram_0004b274: add 0x1,r10
ram:0004b276  zxh r10
ram:0004b278  cmp 0xa,r10
ram:0004b27a  bc 0x0004b25e
ram:0004b27c  LAB_ram_0004b27c: jmp [lp]
*/
