// Pool_FreeNaviPic @ ram:0004ae0c  (34 bytes)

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
ram:0004ae0c  mov 0x0,r10
ram:0004ae0e  LAB_ram_0004ae0e: mov r10,r11
ram:0004ae10  mul 0x88,r11,r0
ram:0004ae14  mov r11,r16
ram:0004ae16  add r6,r16
ram:0004ae18  cmp r16,r7
ram:0004ae1a  bne 0x0004ae24
ram:0004ae1c  add r6,r11
ram:0004ae1e  st.b r0,0x84[r11]
ram:0004ae22  br 0x0004ae2c
ram:0004ae24  LAB_ram_0004ae24: add 0x1,r10
ram:0004ae26  zxh r10
ram:0004ae28  cmp 0x6,r10
ram:0004ae2a  bc 0x0004ae0e
ram:0004ae2c  LAB_ram_0004ae2c: jmp [lp]
*/
