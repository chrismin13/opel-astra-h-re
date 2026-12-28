// Txt_StyleFont @ ram:000498ec  (30 bytes)

/* font number of a style */

undefined2 Txt_StyleFont(int param_1)

{
  undefined2 uVar1;
  
  uVar1 = Txt_LetterToFont(*(undefined2 *)(param_1 + 0x18),*(undefined1 *)(param_1 + 3));
  return uVar1;
}


/* ---- disassembly ----
ram:000498ec  add -0x4,sp
ram:000498ee  st.w lp,0x0[sp]
ram:000498f2  mov r6,r10
ram:000498f4  ld.bu 0x3[r10],r7
ram:000498f8  ld.hu 0x18[r10],r6
ram:000498fc  jarl 0x000493ea,lp
ram:00049900  ld.w 0x0[sp],lp
ram:00049904  zxh r10
ram:00049906  add 0x4,sp
ram:00049908  jmp [lp]
*/
