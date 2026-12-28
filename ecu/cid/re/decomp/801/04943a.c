// Txt_SizeIndex @ ram:0004943a  (56 bytes)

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
ram:0004943a  add -0x4,sp
ram:0004943c  st.w lp,0x0[sp]
ram:00049440  zxh r6
ram:00049442  mov 0x0,r7
ram:00049444  jarl 0x000493ea,lp
ram:00049448  mov r10,r14
ram:0004944a  mov 0x0,r10
ram:0004944c  LAB_ram_0004944c: mov r10,r16
ram:0004944e  shl 0x2,r16
ram:00049450  movhi 0x108,r16,r16
ram:00049454  ld.bu 0x388[r16],r12
ram:00049458  cmp r14,r12
ram:0004945a  bne 0x00049460
ram:0004945c  zxh r10
ram:0004945e  br 0x0004946a
ram:00049460  LAB_ram_00049460: add 0x1,r10
ram:00049462  zxh r10
ram:00049464  cmp 0x5,r10
ram:00049466  bc 0x0004944c
ram:00049468  mov 0x0,r10
ram:0004946a  LAB_ram_0004946a: ld.w 0x0[sp],lp
ram:0004946e  add 0x4,sp
ram:00049470  jmp [lp]
*/
