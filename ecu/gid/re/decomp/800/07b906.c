// FUN_ram_0007b906 @ ram:0007b906  (64 bytes)

int FUN_ram_0007b906(undefined4 param_1)

{
  ushort uStack_6;
  
  uStack_6 = 0;
  FUN_ram_00027850(param_1,&uStack_6);
  return (int)((uint)uStack_6 * 1000) >> 7;
}


/* ---- disassembly ----
ram:0007b906  add -0x8,sp
ram:0007b908  st.w lp,0x4[sp]
ram:0007b90c  mov r6,r10
ram:0007b90e  st.h r0,0x2[sp]
ram:0007b912  mov r10,r6
ram:0007b914  movea 0x2,sp,r7
ram:0007b918  jarl 0x00027850,lp
ram:0007b91c  movea 0x3e8,r0,r16
ram:0007b920  mov r16,r17
ram:0007b922  ld.hu 0x2[sp],r15
ram:0007b926  mul r15,r17,r0
ram:0007b92a  mov r17,r11
ram:0007b92c  mov r11,r14
ram:0007b92e  sar 0x1f,r14
ram:0007b930  mov r14,r13
ram:0007b932  shr 0x19,r13
ram:0007b934  mov r11,r12
ram:0007b936  add r13,r12
ram:0007b938  mov r12,r11
ram:0007b93a  sar 0x7,r11
ram:0007b93c  mov r11,r10
ram:0007b93e  ld.w 0x4[sp],lp
ram:0007b942  add 0x8,sp
ram:0007b944  jmp [lp]
*/
