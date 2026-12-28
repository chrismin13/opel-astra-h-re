// Txt_StrikeOffset @ ram:0004935a  (72 bytes)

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
ram:0004935a  add -0x8,sp
ram:0004935c  st.w lp,0x4[sp]
ram:00049360  st.w r29,0x0[sp]
ram:00049364  mov r7,r29
ram:00049366  zxh r29
ram:00049368  zxb r8
ram:0004936a  mov r8,r6
ram:0004936c  jarl 0x000492f4,lp
ram:00049370  mov r10,r12
ram:00049372  mov 0x0,r10
ram:00049374  LAB_ram_00049374: mov r10,r11
ram:00049376  shl 0x3,r11
ram:00049378  add r12,r11
ram:0004937a  ld.hu 0x2[r11],r14
ram:0004937e  cmp r29,r14
ram:00049380  bne 0x0004938c
ram:00049382  ld.hu 0x6[r11],r12
ram:00049386  mov r12,r10
ram:00049388  zxh r10
ram:0004938a  br 0x00049396
ram:0004938c  LAB_ram_0004938c: add 0x1,r10
ram:0004938e  zxh r10
ram:00049390  cmp 0x5,r10
ram:00049392  bc 0x00049374
ram:00049394  mov 0x0,r10
ram:00049396  LAB_ram_00049396: ld.w 0x0[sp],r29
ram:0004939a  ld.w 0x4[sp],lp
ram:0004939e  add 0x8,sp
ram:000493a0  jmp [lp]
*/
