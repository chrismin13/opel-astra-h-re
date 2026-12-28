// CFuCC_ReleaseDisplay @ ram:000881f8  (32 bytes)

/* Gives the popup back */

void CFuCC_ReleaseDisplay(undefined4 param_1,undefined1 param_2)

{
  CFuBase_ReleasePopup(param_1,param_2);
  return;
}


/* ---- disassembly ----
ram:000881f8  add -0x4,sp
ram:000881fa  st.w lp,0x0[sp]
ram:000881fe  mov r6,r10
ram:00088200  mov r7,r11
ram:00088202  mov r10,r6
ram:00088204  mov r11,r17
ram:00088206  zxb r17
ram:00088208  mov r17,r16
ram:0008820a  mov r16,r7
ram:0008820c  jarl 0x0008e0de,lp
ram:00088210  ld.w 0x0[sp],lp
ram:00088214  add 0x4,sp
ram:00088216  jmp [lp]
*/
