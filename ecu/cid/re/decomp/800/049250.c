// Txt_StrikeOffset @ ram:00049250  (72 bytes)

/* vertical offset of the second line style (strike-through) for a size */

undefined2 Txt_StrikeOffset(undefined4 param_1,short param_2,undefined1 param_3)

{
  int iVar1;
  uint uVar2;
  int iVar3;
  
  iVar1 = Txt_SizeTable(param_3);
  uVar2 = 0;
  do {
    iVar3 = uVar2 * 8 + iVar1;
    if (*(short *)(iVar3 + 2) == param_2) {
      return *(undefined2 *)(iVar3 + 6);
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 5);
  return 0;
}


/* ---- disassembly ----
ram:00049250  add -0x8,sp
ram:00049252  st.w lp,0x4[sp]
ram:00049256  st.w r29,0x0[sp]
ram:0004925a  mov r7,r29
ram:0004925c  zxh r29
ram:0004925e  zxb r8
ram:00049260  mov r8,r6
ram:00049262  jarl 0x000491ea,lp
ram:00049266  mov r10,r12
ram:00049268  mov 0x0,r10
ram:0004926a  LAB_ram_0004926a: mov r10,r11
ram:0004926c  shl 0x3,r11
ram:0004926e  add r12,r11
ram:00049270  ld.hu 0x2[r11],r14
ram:00049274  cmp r29,r14
ram:00049276  bne 0x00049282
ram:00049278  ld.hu 0x6[r11],r12
ram:0004927c  mov r12,r10
ram:0004927e  zxh r10
ram:00049280  br 0x0004928c
ram:00049282  LAB_ram_00049282: add 0x1,r10
ram:00049284  zxh r10
ram:00049286  cmp 0x5,r10
ram:00049288  bc 0x0004926a
ram:0004928a  mov 0x0,r10
ram:0004928c  LAB_ram_0004928c: ld.w 0x0[sp],r29
ram:00049290  ld.w 0x4[sp],lp
ram:00049294  add 0x8,sp
ram:00049296  jmp [lp]
*/
