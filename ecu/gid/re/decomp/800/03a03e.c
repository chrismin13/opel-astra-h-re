// FUN_ram_0003a03e @ ram:0003a03e  (50 bytes)

void FUN_ram_0003a03e(undefined4 param_1)

{
  short sVar1;
  
  sVar1 = FUN_ram_000089ea();
  *(undefined4 *)(&DAT_ram_01006b88 + sVar1 * 0x144) = param_1;
  return;
}


/* ---- disassembly ----
ram:0003a03e  add -0x8,sp
ram:0003a040  st.w lp,0x4[sp]
ram:0003a044  st.w r29,0x0[sp]
ram:0003a048  mov r6,r29
ram:0003a04a  jarl 0x000089ea,lp
ram:0003a04e  mov r10,r17
ram:0003a050  sxh r17
ram:0003a052  mulhi 0x144,r17,r16
ram:0003a056  mov 0x1006b88,r14
ram:0003a05c  mov r16,r15
ram:0003a05e  add r14,r15
ram:0003a060  st.w r29,0x0[r15]
ram:0003a064  ld.w 0x4[sp],lp
ram:0003a068  ld.w 0x0[sp],r29
ram:0003a06c  add 0x8,sp
ram:0003a06e  jmp [lp]
*/
