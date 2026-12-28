// FUN_ram_00018dfc @ ram:00018dfc  (100 bytes)

void FUN_ram_00018dfc(void)

{
  DAT_ram_010459b4 = DAT_ram_010459b4 | 6;
  DAT_ram_010459cb = DAT_ram_010459cb | 6;
  DAT_ram_01045a24 = DAT_ram_01045a24 & 0xf9;
  FUN_ram_000266e4();
  return;
}


/* ---- disassembly ----
ram:00018dfc  add -0x8,sp
ram:00018dfe  st.w lp,0x4[sp]
ram:00018e02  st.w r29,0x0[sp]
ram:00018e06  mov r6,r29
ram:00018e08  zxh r29
ram:00018e0a  mov 0x104599f,r16
ram:00018e10  addi 0x15,r16,r17
ram:00018e14  ld.bu 0x0[r17],r15
ram:00018e18  ori 0x6,r15,r15
ram:00018e1c  st.b r15,0x0[r17]
ram:00018e20  mov 0x10459b6,r13
ram:00018e26  addi 0x15,r13,r14
ram:00018e2a  ld.bu 0x0[r14],r12
ram:00018e2e  ori 0x6,r12,r12
ram:00018e32  st.b r12,0x0[r14]
ram:00018e36  mov 0x1045a0f,r10
ram:00018e3c  addi 0x15,r10,r11
ram:00018e40  ld.bu 0x0[r11],r17
ram:00018e44  andi 0xf9,r17,r17
ram:00018e48  st.b r17,0x0[r11]
ram:00018e4c  jarl 0x000266e4,lp
ram:00018e50  mov r29,r6
ram:00018e52  mov r6,r29
ram:00018e54  ld.w 0x4[sp],lp
ram:00018e58  ld.w 0x0[sp],r29
ram:00018e5c  add 0x8,sp
ram:00018e5e  jmp [lp]
*/
