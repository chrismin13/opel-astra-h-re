// FUN_ram_0007c00e @ ram:0007c00e  (50 bytes)

int FUN_ram_0007c00e(undefined4 param_1)

{
  short sStack_6;
  
  sStack_6 = 0;
  FUN_ram_00029096(param_1,&sStack_6);
  return (int)(short)(sStack_6 + -0x140);
}


/* ---- disassembly ----
ram:0007c00e  add -0x8,sp
ram:0007c010  st.w lp,0x4[sp]
ram:0007c014  mov r6,r10
ram:0007c016  st.h r0,0x2[sp]
ram:0007c01a  mov r10,r6
ram:0007c01c  movea 0x2,sp,r7
ram:0007c020  jarl 0x00029096,lp
ram:0007c024  ld.hu 0x2[sp],r17
ram:0007c028  addi -0x140,r17,r16
ram:0007c02c  mov r16,r15
ram:0007c02e  sxh r15
ram:0007c030  mov r15,r14
ram:0007c032  mov r14,r11
ram:0007c034  sxh r11
ram:0007c036  mov r11,r10
ram:0007c038  ld.w 0x4[sp],lp
ram:0007c03c  add 0x8,sp
ram:0007c03e  jmp [lp]
*/
