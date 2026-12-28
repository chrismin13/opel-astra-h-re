// FUN_ram_0003a006 @ ram:0003a006  (60 bytes)

void FUN_ram_0003a006(undefined4 param_1)

{
  undefined4 uVar1;
  
  uVar1 = FUN_ram_000089ea();
  FUN_ram_0003a092(param_1,*(undefined4 *)(&DAT_ram_01006b8c + (short)uVar1 * 0x144),uVar1);
  return;
}


/* ---- disassembly ----
ram:0003a006  add -0x8,sp
ram:0003a008  st.w lp,0x4[sp]
ram:0003a00c  st.w r29,0x0[sp]
ram:0003a010  mov r6,r29
ram:0003a012  jarl 0x000089ea,lp
ram:0003a016  mov r10,r17
ram:0003a018  sxh r17
ram:0003a01a  mulhi 0x144,r17,r16
ram:0003a01e  mov 0x1006b8c,r14
ram:0003a024  mov r16,r15
ram:0003a026  add r14,r15
ram:0003a028  ld.w 0x0[r15],r11
ram:0003a02c  mov r29,r6
ram:0003a02e  mov r11,r7
ram:0003a030  mov r10,r8
ram:0003a032  jarl 0x0003a092,lp
ram:0003a036  ld.w 0x4[sp],lp
ram:0003a03a  ld.w 0x0[sp],r29
ram:0003a03e  add 0x8,sp
ram:0003a040  jmp [lp]
*/
