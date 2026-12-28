// FuRuCom_CopyToBuffer @ ram:0006d342  (56 bytes)

/* Copies (source, length) into a buffer handle and sets its length */

void FuRuCom_CopyToBuffer(undefined4 param_1,undefined2 param_2,undefined4 *param_3)

{
  memcpy(*param_3,param_1,param_2);
  *(undefined2 *)(param_3 + 1) = param_2;
  return;
}


/* ---- disassembly ----
ram:0006d342  add -0xc,sp
ram:0006d344  st.w lp,0x8[sp]
ram:0006d348  st.w r28,0x4[sp]
ram:0006d34c  st.w r29,0x0[sp]
ram:0006d350  mov r6,r10
ram:0006d352  mov r7,r29
ram:0006d354  zxh r29
ram:0006d356  mov r8,r28
ram:0006d358  ld.w 0x0[r28],r6
ram:0006d35c  mov r10,r7
ram:0006d35e  mov r29,r17
ram:0006d360  mov r17,r8
ram:0006d362  jarl 0x000aacf8,lp
ram:0006d366  st.h r29,0x4[r28]
ram:0006d36a  ld.w 0x8[sp],lp
ram:0006d36e  ld.w 0x0[sp],r29
ram:0006d372  ld.w 0x4[sp],r28
ram:0006d376  add 0xc,sp
ram:0006d378  jmp [lp]
*/
