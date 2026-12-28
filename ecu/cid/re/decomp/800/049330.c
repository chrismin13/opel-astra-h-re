// Txt_SizeIndex @ ram:00049330  (56 bytes)

/* index in the baseline table (RAM 010003a4) */

uint Txt_SizeIndex(undefined2 param_1)

{
  uint uVar1;
  uint uVar2;
  
  uVar1 = Txt_LetterToFont(param_1,0);
  uVar2 = 0;
  do {
    if ((byte)(&g_txt_baseline)[uVar2 * 4] == uVar1) {
      return uVar2;
    }
    uVar2 = uVar2 + 1 & 0xffff;
  } while (uVar2 < 5);
  return 0;
}


/* ---- disassembly ----
ram:00049330  add -0x4,sp
ram:00049332  st.w lp,0x0[sp]
ram:00049336  zxh r6
ram:00049338  mov 0x0,r7
ram:0004933a  jarl 0x000492e0,lp
ram:0004933e  mov r10,r14
ram:00049340  mov 0x0,r10
ram:00049342  LAB_ram_00049342: mov r10,r16
ram:00049344  shl 0x2,r16
ram:00049346  movhi 0x108,r16,r16
ram:0004934a  ld.bu 0x388[r16],r12
ram:0004934e  cmp r14,r12
ram:00049350  bne 0x00049356
ram:00049352  zxh r10
ram:00049354  br 0x00049360
ram:00049356  LAB_ram_00049356: add 0x1,r10
ram:00049358  zxh r10
ram:0004935a  cmp 0x5,r10
ram:0004935c  bc 0x00049342
ram:0004935e  mov 0x0,r10
ram:00049360  LAB_ram_00049360: ld.w 0x0[sp],lp
ram:00049364  add 0x4,sp
ram:00049366  jmp [lp]
*/
