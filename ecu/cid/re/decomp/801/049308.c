// Txt_FontToLetter @ ram:00049308  (82 bytes)

/* font number to size letter, default 'b' */

short Txt_FontToLetter(undefined4 param_1,short param_2,undefined1 param_3)

{
  int iVar1;
  uint uVar2;
  short *psVar3;
  
  iVar1 = Txt_SizeTable(param_3);
  uVar2 = 0;
  do {
    psVar3 = (short *)(uVar2 * 8 + iVar1);
    if (*psVar3 == param_2) {
      return psVar3[1];
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 5);
  return 0x62;
}


/* ---- disassembly ----
ram:00049308  add -0xc,sp
ram:0004930a  st.w lp,0x8[sp]
ram:0004930e  st.w r28,0x4[sp]
ram:00049312  st.w r29,0x0[sp]
ram:00049316  mov r7,r29
ram:00049318  zxh r29
ram:0004931a  zxb r8
ram:0004931c  movea 0x62,r0,r28
ram:00049320  mov r8,r6
ram:00049322  jarl 0x000492f4,lp
ram:00049326  mov r10,r15
ram:00049328  mov 0x0,r10
ram:0004932a  LAB_ram_0004932a: mov r10,r11
ram:0004932c  shl 0x3,r11
ram:0004932e  add r15,r11
ram:00049330  ld.hu 0x0[r11],r14
ram:00049334  cmp r29,r14
ram:00049336  bne 0x0004933e
ram:00049338  ld.hu 0x2[r11],r28
ram:0004933c  br 0x00049346
ram:0004933e  LAB_ram_0004933e: add 0x1,r10
ram:00049340  zxh r10
ram:00049342  cmp 0x5,r10
ram:00049344  bc 0x0004932a
ram:00049346  LAB_ram_00049346: ld.w 0x0[sp],r29
ram:0004934a  ld.w 0x8[sp],lp
ram:0004934e  mov r28,r10
ram:00049350  ld.w 0x4[sp],r28
ram:00049354  zxh r10
ram:00049356  add 0xc,sp
ram:00049358  jmp [lp]
*/
