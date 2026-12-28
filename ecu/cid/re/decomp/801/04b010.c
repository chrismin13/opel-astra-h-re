// Pool_FreeGraphicScale @ ram:0004b010  (36 bytes)

/* 5 objects of 320 */

void Pool_FreeGraphicScale(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_2 == uVar1 * 800 + param_1) {
      *(undefined1 *)(uVar1 * 800 + param_1 + 0x31c) = 0;
      return;
    }
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 5);
  return;
}


/* ---- disassembly ----
ram:0004b010  mov 0x0,r10
ram:0004b012  LAB_ram_0004b012: movea 0x320,r0,r11
ram:0004b016  mul r10,r11,r0
ram:0004b01a  mov r11,r15
ram:0004b01c  add r6,r15
ram:0004b01e  cmp r15,r7
ram:0004b020  bne 0x0004b02a
ram:0004b022  add r6,r11
ram:0004b024  st.b r0,0x31c[r11]
ram:0004b028  br 0x0004b032
ram:0004b02a  LAB_ram_0004b02a: add 0x1,r10
ram:0004b02c  zxh r10
ram:0004b02e  cmp 0x5,r10
ram:0004b030  bc 0x0004b012
ram:0004b032  LAB_ram_0004b032: jmp [lp]
*/
