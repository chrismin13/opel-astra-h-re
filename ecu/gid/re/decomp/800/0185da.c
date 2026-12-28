// FUN_ram_000185da @ ram:000185da  (88 bytes)

void FUN_ram_000185da(void)

{
  DAT_ram_010459b0 = DAT_ram_010459b0 | 4;
  DAT_ram_010459c7 = DAT_ram_010459c7 | 4;
  DAT_ram_01045a20 = DAT_ram_01045a20 & 0xfb;
  FUN_ram_00025f52();
  return;
}


/* ---- disassembly ----
ram:000185da  add -0x8,sp
ram:000185dc  st.w lp,0x4[sp]
ram:000185e0  st.w r29,0x0[sp]
ram:000185e4  mov r6,r29
ram:000185e6  zxh r29
ram:000185e8  mov 0x104599f,r16
ram:000185ee  addi 0x11,r16,r17
ram:000185f2  mov r17,r15
ram:000185f4  set1 0x2,0x0[r15]
ram:000185f8  mov 0x10459b6,r13
ram:000185fe  addi 0x11,r13,r14
ram:00018602  mov r14,r12
ram:00018604  set1 0x2,0x0[r12]
ram:00018608  mov 0x1045a0f,r10
ram:0001860e  addi 0x11,r10,r11
ram:00018612  ld.bu 0x0[r11],r17
ram:00018616  andi 0xfb,r17,r17
ram:0001861a  st.b r17,0x0[r11]
ram:0001861e  jarl 0x00025f52,lp
ram:00018622  mov r29,r6
ram:00018624  mov r6,r29
ram:00018626  ld.w 0x4[sp],lp
ram:0001862a  ld.w 0x0[sp],r29
ram:0001862e  add 0x8,sp
ram:00018630  jmp [lp]
*/
