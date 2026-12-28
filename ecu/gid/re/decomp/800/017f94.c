// FUN_ram_00017f94 @ ram:00017f94  (100 bytes)

void FUN_ram_00017f94(void)

{
  DAT_ram_010459ab = DAT_ram_010459ab | 3;
  DAT_ram_010459c2 = DAT_ram_010459c2 | 3;
  DAT_ram_01045a1b = DAT_ram_01045a1b & 0xfc;
  FUN_ram_00026074();
  return;
}


/* ---- disassembly ----
ram:00017f94  add -0x8,sp
ram:00017f96  st.w lp,0x4[sp]
ram:00017f9a  st.w r29,0x0[sp]
ram:00017f9e  mov r6,r29
ram:00017fa0  zxh r29
ram:00017fa2  mov 0x104599f,r16
ram:00017fa8  addi 0xc,r16,r17
ram:00017fac  ld.bu 0x0[r17],r15
ram:00017fb0  ori 0x3,r15,r15
ram:00017fb4  st.b r15,0x0[r17]
ram:00017fb8  mov 0x10459b6,r13
ram:00017fbe  addi 0xc,r13,r14
ram:00017fc2  ld.bu 0x0[r14],r12
ram:00017fc6  ori 0x3,r12,r12
ram:00017fca  st.b r12,0x0[r14]
ram:00017fce  mov 0x1045a0f,r10
ram:00017fd4  addi 0xc,r10,r11
ram:00017fd8  ld.bu 0x0[r11],r17
ram:00017fdc  andi 0xfc,r17,r17
ram:00017fe0  st.b r17,0x0[r11]
ram:00017fe4  jarl 0x00026074,lp
ram:00017fe8  mov r29,r6
ram:00017fea  mov r6,r29
ram:00017fec  ld.w 0x4[sp],lp
ram:00017ff0  ld.w 0x0[sp],r29
ram:00017ff4  add 0x8,sp
ram:00017ff6  jmp [lp]
*/
