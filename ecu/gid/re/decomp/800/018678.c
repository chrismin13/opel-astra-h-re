// FUN_ram_00018678 @ ram:00018678  (166 bytes)

void FUN_ram_00018678(void)

{
  DAT_ram_010459b0 = DAT_ram_010459b0 | 0xf8;
  DAT_ram_010459b1 = DAT_ram_010459b1 | 3;
  DAT_ram_010459c7 = DAT_ram_010459c7 | 0xf8;
  DAT_ram_010459c8 = DAT_ram_010459c8 | 3;
  DAT_ram_01045a20 = DAT_ram_01045a20 & 7;
  DAT_ram_01045a21 = DAT_ram_01045a21 & 0xfc;
  FUN_ram_00026598();
  return;
}


/* ---- disassembly ----
ram:00018678  add -0x8,sp
ram:0001867a  st.w lp,0x4[sp]
ram:0001867e  st.w r29,0x0[sp]
ram:00018682  mov r6,r29
ram:00018684  zxh r29
ram:00018686  mov 0x104599f,r16
ram:0001868c  addi 0x11,r16,r17
ram:00018690  ld.bu 0x0[r17],r15
ram:00018694  ori 0xf8,r15,r15
ram:00018698  st.b r15,0x0[r17]
ram:0001869c  mov 0x104599f,r13
ram:000186a2  addi 0x12,r13,r14
ram:000186a6  ld.bu 0x0[r14],r12
ram:000186aa  ori 0x3,r12,r12
ram:000186ae  st.b r12,0x0[r14]
ram:000186b2  mov 0x10459b6,r10
ram:000186b8  addi 0x11,r10,r11
ram:000186bc  ld.bu 0x0[r11],r17
ram:000186c0  ori 0xf8,r17,r17
ram:000186c4  st.b r17,0x0[r11]
ram:000186c8  mov 0x10459b6,r15
ram:000186ce  addi 0x12,r15,r16
ram:000186d2  ld.bu 0x0[r16],r14
ram:000186d6  ori 0x3,r14,r14
ram:000186da  st.b r14,0x0[r16]
ram:000186de  mov 0x1045a0f,r12
ram:000186e4  addi 0x11,r12,r13
ram:000186e8  ld.bu 0x0[r13],r11
ram:000186ec  andi 0x7,r11,r11
ram:000186f0  st.b r11,0x0[r13]
ram:000186f4  mov 0x1045a0f,r17
ram:000186fa  addi 0x12,r17,r10
ram:000186fe  ld.bu 0x0[r10],r16
ram:00018702  andi 0xfc,r16,r16
ram:00018706  st.b r16,0x0[r10]
ram:0001870a  jarl 0x00026598,lp
ram:0001870e  mov r29,r6
ram:00018710  mov r6,r29
ram:00018712  ld.w 0x4[sp],lp
ram:00018716  ld.w 0x0[sp],r29
ram:0001871a  add 0x8,sp
ram:0001871c  jmp [lp]
*/
