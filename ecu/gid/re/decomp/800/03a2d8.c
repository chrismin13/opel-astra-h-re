// FUN_ram_0003a2d8 @ ram:0003a2d8  (50 bytes)

void FUN_ram_0003a2d8(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_0003a328(param_1,*(undefined4 *)(&DAT_ram_01006b88 + (short)param_2 * 0x144),param_2);
  return;
}


/* ---- disassembly ----
ram:0003a2d8  add -0x4,sp
ram:0003a2da  st.w lp,0x0[sp]
ram:0003a2de  mov r6,r12
ram:0003a2e0  mov r7,r10
ram:0003a2e2  mov r10,r17
ram:0003a2e4  sxh r17
ram:0003a2e6  mulhi 0x144,r17,r16
ram:0003a2ea  mov 0x1006b88,r14
ram:0003a2f0  mov r16,r15
ram:0003a2f2  add r14,r15
ram:0003a2f4  ld.w 0x0[r15],r11
ram:0003a2f8  mov r12,r6
ram:0003a2fa  mov r11,r7
ram:0003a2fc  mov r10,r8
ram:0003a2fe  jarl 0x0003a328,lp
ram:0003a302  ld.w 0x0[sp],lp
ram:0003a306  add 0x4,sp
ram:0003a308  jmp [lp]
*/
