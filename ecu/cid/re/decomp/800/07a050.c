// CInputSpeed_Get @ ram:0007a050  (64 bytes)

/* Speed in 0.001 km/h (raw * 1000 / 128) */

int CInputSpeed_Get(undefined4 param_1)

{
  ushort uStack_6;
  
  uStack_6 = 0;
  sig_ls_108_b0_4_5(param_1,&uStack_6);
  return (int)((uint)uStack_6 * 1000) >> 7;
}


/* ---- disassembly ----
ram:0007a050  add -0x8,sp
ram:0007a052  st.w lp,0x4[sp]
ram:0007a056  mov r6,r10
ram:0007a058  st.h r0,0x2[sp]
ram:0007a05c  mov r10,r6
ram:0007a05e  movea 0x2,sp,r7
ram:0007a062  jarl 0x000276e2,lp
ram:0007a066  movea 0x3e8,r0,r16
ram:0007a06a  mov r16,r17
ram:0007a06c  ld.hu 0x2[sp],r15
ram:0007a070  mul r15,r17,r0
ram:0007a074  mov r17,r11
ram:0007a076  mov r11,r14
ram:0007a078  sar 0x1f,r14
ram:0007a07a  mov r14,r13
ram:0007a07c  shr 0x19,r13
ram:0007a07e  mov r11,r12
ram:0007a080  add r13,r12
ram:0007a082  mov r12,r11
ram:0007a084  sar 0x7,r11
ram:0007a086  mov r11,r10
ram:0007a088  ld.w 0x4[sp],lp
ram:0007a08c  add 0x8,sp
ram:0007a08e  jmp [lp]
*/
