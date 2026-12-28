// FUN_ram_00018f84 @ ram:00018f84  (154 bytes)

void FUN_ram_00018f84(void)

{
  DAT_ram_010459b4 = DAT_ram_010459b4 | 0xe0;
  DAT_ram_010459b5 = DAT_ram_010459b5 | 1;
  DAT_ram_010459cb = DAT_ram_010459cb | 0xe0;
  DAT_ram_010459cc = DAT_ram_010459cc | 1;
  DAT_ram_01045a24 = DAT_ram_01045a24 & 0x1f;
  DAT_ram_01045a25 = DAT_ram_01045a25 & 0xfe;
  FUN_ram_00025d3c();
  return;
}


/* ---- disassembly ----
ram:00018f84  add -0x8,sp
ram:00018f86  st.w lp,0x4[sp]
ram:00018f8a  st.w r29,0x0[sp]
ram:00018f8e  mov r6,r29
ram:00018f90  zxh r29
ram:00018f92  mov 0x104599f,r16
ram:00018f98  addi 0x15,r16,r17
ram:00018f9c  ld.bu 0x0[r17],r15
ram:00018fa0  ori 0xe0,r15,r15
ram:00018fa4  st.b r15,0x0[r17]
ram:00018fa8  mov 0x104599f,r13
ram:00018fae  addi 0x16,r13,r14
ram:00018fb2  mov r14,r12
ram:00018fb4  set1 0x0,0x0[r12]
ram:00018fb8  mov 0x10459b6,r10
ram:00018fbe  addi 0x15,r10,r11
ram:00018fc2  ld.bu 0x0[r11],r17
ram:00018fc6  ori 0xe0,r17,r17
ram:00018fca  st.b r17,0x0[r11]
ram:00018fce  mov 0x10459b6,r15
ram:00018fd4  addi 0x16,r15,r16
ram:00018fd8  mov r16,r14
ram:00018fda  set1 0x0,0x0[r14]
ram:00018fde  mov 0x1045a0f,r12
ram:00018fe4  addi 0x15,r12,r13
ram:00018fe8  ld.bu 0x0[r13],r11
ram:00018fec  andi 0x1f,r11,r11
ram:00018ff0  st.b r11,0x0[r13]
ram:00018ff4  mov 0x1045a0f,r17
ram:00018ffa  addi 0x16,r17,r10
ram:00018ffe  ld.bu 0x0[r10],r16
ram:00019002  andi 0xfe,r16,r16
ram:00019006  st.b r16,0x0[r10]
ram:0001900a  jarl 0x00025d3c,lp
ram:0001900e  mov r29,r6
ram:00019010  mov r6,r29
ram:00019012  ld.w 0x4[sp],lp
ram:00019016  ld.w 0x0[sp],r29
ram:0001901a  add 0x8,sp
ram:0001901c  jmp [lp]
*/
