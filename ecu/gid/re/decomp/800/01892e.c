// FUN_ram_0001892e @ ram:0001892e  (144 bytes)

void FUN_ram_0001892e(void)

{
  DAT_ram_010459b2 = DAT_ram_010459b2 | 0xf;
  DAT_ram_010459c9 = DAT_ram_010459c9 | 0xf;
  DAT_ram_01045a21 = DAT_ram_01045a21 & 7;
  DAT_ram_01045a22 = DAT_ram_01045a22 & 0xd0;
  FUN_ram_00025e28();
  return;
}


/* ---- disassembly ----
ram:0001892e  add -0x8,sp
ram:00018930  st.w lp,0x4[sp]
ram:00018934  st.w r29,0x0[sp]
ram:00018938  mov r6,r29
ram:0001893a  zxh r29
ram:0001893c  mov 0x104599f,r16
ram:00018942  addi 0x13,r16,r17
ram:00018946  ld.bu 0x0[r17],r15
ram:0001894a  ori 0xf,r15,r15
ram:0001894e  st.b r15,0x0[r17]
ram:00018952  mov 0x10459b6,r13
ram:00018958  addi 0x13,r13,r14
ram:0001895c  ld.bu 0x0[r14],r12
ram:00018960  ori 0xf,r12,r12
ram:00018964  st.b r12,0x0[r14]
ram:00018968  mov 0x1045a0f,r10
ram:0001896e  addi 0x12,r10,r11
ram:00018972  ld.bu 0x0[r11],r17
ram:00018976  andi 0x7,r17,r17
ram:0001897a  st.b r17,0x0[r11]
ram:0001897e  mov 0x1045a0f,r15
ram:00018984  addi 0x13,r15,r16
ram:00018988  ld.bu 0x0[r16],r14
ram:0001898c  andi 0xf0,r14,r14
ram:00018990  st.b r14,0x0[r16]
ram:00018994  mov 0x1045a0f,r12
ram:0001899a  addi 0x13,r12,r13
ram:0001899e  ld.bu 0x0[r13],r11
ram:000189a2  andi 0xdf,r11,r11
ram:000189a6  st.b r11,0x0[r13]
ram:000189aa  jarl 0x00025e28,lp
ram:000189ae  mov r29,r6
ram:000189b0  mov r6,r29
ram:000189b2  ld.w 0x4[sp],lp
ram:000189b6  ld.w 0x0[sp],r29
ram:000189ba  add 0x8,sp
ram:000189bc  jmp [lp]
*/
