// FUN_ram_0007bda8 @ ram:0007bda8  (64 bytes)

int FUN_ram_0007bda8(undefined4 param_1)

{
  ushort uStack_6;
  
  uStack_6 = 0;
  FUN_ram_00027888(param_1,&uStack_6);
  return (int)((uint)uStack_6 * 1000) >> 7;
}


/* ---- disassembly ----
ram:0007bda8  add -0x8,sp
ram:0007bdaa  st.w lp,0x4[sp]
ram:0007bdae  mov r6,r10
ram:0007bdb0  st.h r0,0x2[sp]
ram:0007bdb4  mov r10,r6
ram:0007bdb6  movea 0x2,sp,r7
ram:0007bdba  jarl 0x00027888,lp
ram:0007bdbe  movea 0x3e8,r0,r16
ram:0007bdc2  mov r16,r17
ram:0007bdc4  ld.hu 0x2[sp],r15
ram:0007bdc8  mul r15,r17,r0
ram:0007bdcc  mov r17,r11
ram:0007bdce  mov r11,r14
ram:0007bdd0  sar 0x1f,r14
ram:0007bdd2  mov r14,r13
ram:0007bdd4  shr 0x19,r13
ram:0007bdd6  mov r11,r12
ram:0007bdd8  add r13,r12
ram:0007bdda  mov r12,r11
ram:0007bddc  sar 0x7,r11
ram:0007bdde  mov r11,r10
ram:0007bde0  ld.w 0x4[sp],lp
ram:0007bde4  add 0x8,sp
ram:0007bde6  jmp [lp]
*/
