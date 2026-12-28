// FuRuCom_CopyToBuffer @ ram:0006d19e  (56 bytes)

/* Copies (source, length) into a buffer handle and sets its length */

void FuRuCom_CopyToBuffer(undefined4 param_1,undefined2 param_2,undefined4 *param_3)

{
  memcpy(*param_3,param_1,param_2);
  *(undefined2 *)(param_3 + 1) = param_2;
  return;
}


/* ---- disassembly ----
ram:0006d19e  add -0xc,sp
ram:0006d1a0  st.w lp,0x8[sp]
ram:0006d1a4  st.w r28,0x4[sp]
ram:0006d1a8  st.w r29,0x0[sp]
ram:0006d1ac  mov r6,r10
ram:0006d1ae  mov r7,r29
ram:0006d1b0  zxh r29
ram:0006d1b2  mov r8,r28
ram:0006d1b4  ld.w 0x0[r28],r6
ram:0006d1b8  mov r10,r7
ram:0006d1ba  mov r29,r17
ram:0006d1bc  mov r17,r8
ram:0006d1be  jarl 0x000a9e48,lp
ram:0006d1c2  st.h r29,0x4[r28]
ram:0006d1c6  ld.w 0x8[sp],lp
ram:0006d1ca  ld.w 0x0[sp],r29
ram:0006d1ce  ld.w 0x4[sp],r28
ram:0006d1d2  add 0xc,sp
ram:0006d1d4  jmp [lp]
*/
