// Pool_FreeGraphicScale @ ram:0004af06  (36 bytes)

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
ram:0004af06  mov 0x0,r10
ram:0004af08  LAB_ram_0004af08: movea 0x320,r0,r11
ram:0004af0c  mul r10,r11,r0
ram:0004af10  mov r11,r15
ram:0004af12  add r6,r15
ram:0004af14  cmp r15,r7
ram:0004af16  bne 0x0004af20
ram:0004af18  add r6,r11
ram:0004af1a  st.b r0,0x31c[r11]
ram:0004af1e  br 0x0004af28
ram:0004af20  LAB_ram_0004af20: add 0x1,r10
ram:0004af22  zxh r10
ram:0004af24  cmp 0x5,r10
ram:0004af26  bc 0x0004af08
ram:0004af28  LAB_ram_0004af28: jmp [lp]
*/
