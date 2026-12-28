// FUN_ram_00018480 @ ram:00018480  (166 bytes)

void FUN_ram_00018480(void)

{
  DAT_ram_010459af = DAT_ram_010459af | 0xe0;
  DAT_ram_010459b0 = DAT_ram_010459b0 | 3;
  DAT_ram_010459c6 = DAT_ram_010459c6 | 0xe0;
  DAT_ram_010459c7 = DAT_ram_010459c7 | 3;
  DAT_ram_01045a1f = DAT_ram_01045a1f & 0x1f;
  DAT_ram_01045a20 = DAT_ram_01045a20 & 0xfc;
  FUN_ram_00026254();
  return;
}


/* ---- disassembly ----
ram:00018480  add -0x8,sp
ram:00018482  st.w lp,0x4[sp]
ram:00018486  st.w r29,0x0[sp]
ram:0001848a  mov r6,r29
ram:0001848c  zxh r29
ram:0001848e  mov 0x104599f,r16
ram:00018494  addi 0x10,r16,r17
ram:00018498  ld.bu 0x0[r17],r15
ram:0001849c  ori 0xe0,r15,r15
ram:000184a0  st.b r15,0x0[r17]
ram:000184a4  mov 0x104599f,r13
ram:000184aa  addi 0x11,r13,r14
ram:000184ae  ld.bu 0x0[r14],r12
ram:000184b2  ori 0x3,r12,r12
ram:000184b6  st.b r12,0x0[r14]
ram:000184ba  mov 0x10459b6,r10
ram:000184c0  addi 0x10,r10,r11
ram:000184c4  ld.bu 0x0[r11],r17
ram:000184c8  ori 0xe0,r17,r17
ram:000184cc  st.b r17,0x0[r11]
ram:000184d0  mov 0x10459b6,r15
ram:000184d6  addi 0x11,r15,r16
ram:000184da  ld.bu 0x0[r16],r14
ram:000184de  ori 0x3,r14,r14
ram:000184e2  st.b r14,0x0[r16]
ram:000184e6  mov 0x1045a0f,r12
ram:000184ec  addi 0x10,r12,r13
ram:000184f0  ld.bu 0x0[r13],r11
ram:000184f4  andi 0x1f,r11,r11
ram:000184f8  st.b r11,0x0[r13]
ram:000184fc  mov 0x1045a0f,r17
ram:00018502  addi 0x11,r17,r10
ram:00018506  ld.bu 0x0[r10],r16
ram:0001850a  andi 0xfc,r16,r16
ram:0001850e  st.b r16,0x0[r10]
ram:00018512  jarl 0x00026254,lp
ram:00018516  mov r29,r6
ram:00018518  mov r6,r29
ram:0001851a  ld.w 0x4[sp],lp
ram:0001851e  ld.w 0x0[sp],r29
ram:00018522  add 0x8,sp
ram:00018524  jmp [lp]
*/
