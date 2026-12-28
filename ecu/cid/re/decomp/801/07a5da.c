// CInputSpeed_Get @ ram:0007a5da  (64 bytes)

/* Speed in 0.001 km/h (raw * 1000 / 128) */

int CInputSpeed_Get(undefined4 param_1)

{
  ushort uStack_6;
  
  uStack_6 = 0;
  sig_ls_108_b0_4_5(param_1,&uStack_6);
  return (int)((uint)uStack_6 * 1000) >> 7;
}


/* ---- disassembly ----
ram:0007a5da  add -0x8,sp
ram:0007a5dc  st.w lp,0x4[sp]
ram:0007a5e0  mov r6,r10
ram:0007a5e2  st.h r0,0x2[sp]
ram:0007a5e6  mov r10,r6
ram:0007a5e8  movea 0x2,sp,r7
ram:0007a5ec  jarl 0x000276f4,lp
ram:0007a5f0  movea 0x3e8,r0,r16
ram:0007a5f4  mov r16,r17
ram:0007a5f6  ld.hu 0x2[sp],r15
ram:0007a5fa  mul r15,r17,r0
ram:0007a5fe  mov r17,r11
ram:0007a600  mov r11,r14
ram:0007a602  sar 0x1f,r14
ram:0007a604  mov r14,r13
ram:0007a606  shr 0x19,r13
ram:0007a608  mov r11,r12
ram:0007a60a  add r13,r12
ram:0007a60c  mov r12,r11
ram:0007a60e  sar 0x7,r11
ram:0007a610  mov r11,r10
ram:0007a612  ld.w 0x4[sp],lp
ram:0007a616  add 0x8,sp
ram:0007a618  jmp [lp]
*/
