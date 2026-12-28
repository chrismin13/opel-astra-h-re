// FUN_ram_0003a042 @ ram:0003a042  (50 bytes)

void FUN_ram_0003a042(undefined4 param_1,undefined4 param_2)

{
  FUN_ram_0003a092(param_1,*(undefined4 *)(&DAT_ram_01006b8c + (short)param_2 * 0x144),param_2);
  return;
}


/* ---- disassembly ----
ram:0003a042  add -0x4,sp
ram:0003a044  st.w lp,0x0[sp]
ram:0003a048  mov r6,r12
ram:0003a04a  mov r7,r10
ram:0003a04c  mov r10,r17
ram:0003a04e  sxh r17
ram:0003a050  mulhi 0x144,r17,r16
ram:0003a054  mov 0x1006b8c,r14
ram:0003a05a  mov r16,r15
ram:0003a05c  add r14,r15
ram:0003a05e  ld.w 0x0[r15],r11
ram:0003a062  mov r12,r6
ram:0003a064  mov r11,r7
ram:0003a066  mov r10,r8
ram:0003a068  jarl 0x0003a092,lp
ram:0003a06c  ld.w 0x0[sp],lp
ram:0003a070  add 0x4,sp
ram:0003a072  jmp [lp]
*/
