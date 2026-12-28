// Pool_FreeMenu @ ram:0004af5a  (36 bytes)

/* 10 objects of 24c */

void Pool_FreeMenu(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_2 == uVar1 * 0x24c + param_1) {
      *(undefined1 *)(uVar1 * 0x24c + param_1 + 0x248) = 0;
      return;
    }
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 10);
  return;
}


/* ---- disassembly ----
ram:0004af5a  mov 0x0,r10
ram:0004af5c  LAB_ram_0004af5c: movea 0x24c,r0,r11
ram:0004af60  mul r10,r11,r0
ram:0004af64  mov r11,r15
ram:0004af66  add r6,r15
ram:0004af68  cmp r15,r7
ram:0004af6a  bne 0x0004af74
ram:0004af6c  add r6,r11
ram:0004af6e  st.b r0,0x248[r11]
ram:0004af72  br 0x0004af7c
ram:0004af74  LAB_ram_0004af74: add 0x1,r10
ram:0004af76  zxh r10
ram:0004af78  cmp 0xa,r10
ram:0004af7a  bc 0x0004af5c
ram:0004af7c  LAB_ram_0004af7c: jmp [lp]
*/
