// Pool_FreeNaviPic @ ram:0004af16  (34 bytes)

/* 6 objects of 88 */

void Pool_FreeNaviPic(int param_1,int param_2)

{
  uint uVar1;
  
  uVar1 = 0;
  do {
    if (param_2 == uVar1 * 0x88 + param_1) {
      *(undefined1 *)(uVar1 * 0x88 + param_1 + 0x84) = 0;
      return;
    }
    uVar1 = uVar1 + 1 & 0xffff;
  } while (uVar1 < 6);
  return;
}


/* ---- disassembly ----
ram:0004af16  mov 0x0,r10
ram:0004af18  LAB_ram_0004af18: mov r10,r11
ram:0004af1a  mul 0x88,r11,r0
ram:0004af1e  mov r11,r16
ram:0004af20  add r6,r16
ram:0004af22  cmp r16,r7
ram:0004af24  bne 0x0004af2e
ram:0004af26  add r6,r11
ram:0004af28  st.b r0,0x84[r11]
ram:0004af2c  br 0x0004af36
ram:0004af2e  LAB_ram_0004af2e: add 0x1,r10
ram:0004af30  zxh r10
ram:0004af32  cmp 0x6,r10
ram:0004af34  bc 0x0004af18
ram:0004af36  LAB_ram_0004af36: jmp [lp]
*/
