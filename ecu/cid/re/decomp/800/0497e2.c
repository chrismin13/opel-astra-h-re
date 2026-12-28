// Txt_StyleFont @ ram:000497e2  (30 bytes)

/* font number of a style */

undefined2 Txt_StyleFont(int param_1)

{
  undefined2 uVar1;
  
  uVar1 = Txt_LetterToFont(*(undefined2 *)(param_1 + 0x18),*(undefined1 *)(param_1 + 3));
  return uVar1;
}


/* ---- disassembly ----
ram:000497e2  add -0x4,sp
ram:000497e4  st.w lp,0x0[sp]
ram:000497e8  mov r6,r10
ram:000497ea  ld.bu 0x3[r10],r7
ram:000497ee  ld.hu 0x18[r10],r6
ram:000497f2  jarl 0x000492e0,lp
ram:000497f6  ld.w 0x0[sp],lp
ram:000497fa  zxh r10
ram:000497fc  add 0x4,sp
ram:000497fe  jmp [lp]
*/
