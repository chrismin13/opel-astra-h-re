// FUN_ram_000430f2 @ ram:000430f2  (62 bytes)

int FUN_ram_000430f2(int param_1)

{
  int iVar1;
  short sVar2;
  
  iVar1 = FUN_ram_00042984();
  if (param_1 < 5) {
    sVar2 = *(short *)(param_1 * 2 + iVar1 + 0x128);
  }
  else {
    sVar2 = 0x7fff;
  }
  return (int)sVar2;
}


/* ---- disassembly ----
ram:000430f2  add -0x8,sp
ram:000430f4  st.w lp,0x4[sp]
ram:000430f8  st.w r29,0x0[sp]
ram:000430fc  mov r6,r29
ram:000430fe  jarl 0x00042984,lp
ram:00043102  mov r10,r11
ram:00043104  cmp 0x5,r29
ram:00043106  bge 0x0004311c
ram:00043108  mov r29,r16
ram:0004310a  shl 0x1,r16
ram:0004310c  mov r16,r17
ram:0004310e  movea 0x128,r11,r14
ram:00043112  mov r17,r15
ram:00043114  add r14,r15
ram:00043116  ld.h 0x0[r15],r11
ram:0004311a  br 0x00043120
ram:0004311c  LAB_ram_0004311c: movea 0x7fff,r0,r11
ram:00043120  LAB_ram_00043120: sxh r11
ram:00043122  mov r11,r10
ram:00043124  ld.w 0x4[sp],lp
ram:00043128  ld.w 0x0[sp],r29
ram:0004312c  add 0x8,sp
ram:0004312e  jmp [lp]
*/
