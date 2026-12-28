// FUN_ram_0007bb6c @ ram:0007bb6c  (50 bytes)

int FUN_ram_0007bb6c(undefined4 param_1)

{
  short sStack_6;
  
  sStack_6 = 0;
  FUN_ram_0002905e(param_1,&sStack_6);
  return (int)(short)(sStack_6 + -0x140);
}


/* ---- disassembly ----
ram:0007bb6c  add -0x8,sp
ram:0007bb6e  st.w lp,0x4[sp]
ram:0007bb72  mov r6,r10
ram:0007bb74  st.h r0,0x2[sp]
ram:0007bb78  mov r10,r6
ram:0007bb7a  movea 0x2,sp,r7
ram:0007bb7e  jarl 0x0002905e,lp
ram:0007bb82  ld.hu 0x2[sp],r17
ram:0007bb86  addi -0x140,r17,r16
ram:0007bb8a  mov r16,r15
ram:0007bb8c  sxh r15
ram:0007bb8e  mov r15,r14
ram:0007bb90  mov r14,r11
ram:0007bb92  sxh r11
ram:0007bb94  mov r11,r10
ram:0007bb96  ld.w 0x4[sp],lp
ram:0007bb9a  add 0x8,sp
ram:0007bb9c  jmp [lp]
*/
