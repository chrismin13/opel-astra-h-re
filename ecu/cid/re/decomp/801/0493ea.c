// Txt_LetterToFont @ ram:000493ea  (80 bytes)

/* size letter and bold flag to font number */

undefined2 Txt_LetterToFont(short param_1,undefined1 param_2)

{
  int iVar1;
  uint uVar2;
  undefined2 *puVar3;
  
  iVar1 = Txt_SizeTable(param_2);
  uVar2 = 0;
  do {
    puVar3 = (undefined2 *)(uVar2 * 8 + iVar1);
    if (puVar3[1] == param_1) {
      return *puVar3;
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 5);
  return 0;
}


/* ---- disassembly ----
ram:000493ea  add -0xc,sp
ram:000493ec  st.w lp,0x8[sp]
ram:000493f0  st.w r28,0x4[sp]
ram:000493f4  st.w r29,0x0[sp]
ram:000493f8  mov r6,r29
ram:000493fa  zxh r29
ram:000493fc  zxb r7
ram:000493fe  mov 0x0,r28
ram:00049400  mov r7,r6
ram:00049402  jarl 0x000492f4,lp
ram:00049406  mov r10,r15
ram:00049408  mov 0x0,r10
ram:0004940a  LAB_ram_0004940a: mov r10,r11
ram:0004940c  shl 0x3,r11
ram:0004940e  add r15,r11
ram:00049410  ld.hu 0x2[r11],r14
ram:00049414  cmp r29,r14
ram:00049416  bne 0x0004941e
ram:00049418  ld.hu 0x0[r11],r28
ram:0004941c  br 0x00049426
ram:0004941e  LAB_ram_0004941e: add 0x1,r10
ram:00049420  zxh r10
ram:00049422  cmp 0x5,r10
ram:00049424  bc 0x0004940a
ram:00049426  LAB_ram_00049426: ld.w 0x0[sp],r29
ram:0004942a  ld.w 0x8[sp],lp
ram:0004942e  mov r28,r10
ram:00049430  ld.w 0x4[sp],r28
ram:00049434  zxh r10
ram:00049436  add 0xc,sp
ram:00049438  jmp [lp]
*/
