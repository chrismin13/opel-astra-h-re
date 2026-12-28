// Txt_LetterToFont @ ram:000492e0  (80 bytes)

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
ram:000492e0  add -0xc,sp
ram:000492e2  st.w lp,0x8[sp]
ram:000492e6  st.w r28,0x4[sp]
ram:000492ea  st.w r29,0x0[sp]
ram:000492ee  mov r6,r29
ram:000492f0  zxh r29
ram:000492f2  zxb r7
ram:000492f4  mov 0x0,r28
ram:000492f6  mov r7,r6
ram:000492f8  jarl 0x000491ea,lp
ram:000492fc  mov r10,r15
ram:000492fe  mov 0x0,r10
ram:00049300  LAB_ram_00049300: mov r10,r11
ram:00049302  shl 0x3,r11
ram:00049304  add r15,r11
ram:00049306  ld.hu 0x2[r11],r14
ram:0004930a  cmp r29,r14
ram:0004930c  bne 0x00049314
ram:0004930e  ld.hu 0x0[r11],r28
ram:00049312  br 0x0004931c
ram:00049314  LAB_ram_00049314: add 0x1,r10
ram:00049316  zxh r10
ram:00049318  cmp 0x5,r10
ram:0004931a  bc 0x00049300
ram:0004931c  LAB_ram_0004931c: ld.w 0x0[sp],r29
ram:00049320  ld.w 0x8[sp],lp
ram:00049324  mov r28,r10
ram:00049326  ld.w 0x4[sp],r28
ram:0004932a  zxh r10
ram:0004932c  add 0xc,sp
ram:0004932e  jmp [lp]
*/
