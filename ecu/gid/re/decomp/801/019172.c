// FUN_ram_00019172 @ ram:00019172  (100 bytes)

void FUN_ram_00019172(void)

{
  DAT_ram_010462e1 = DAT_ram_010462e1 | 0x60;
  DAT_ram_010462f8 = DAT_ram_010462f8 | 0x60;
  DAT_ram_01046351 = DAT_ram_01046351 & 0x9f;
  FUN_ram_0002663c();
  return;
}


/* ---- disassembly ----
ram:00019172  add -0x8,sp
ram:00019174  st.w lp,0x4[sp]
ram:00019178  st.w r29,0x0[sp]
ram:0001917c  mov r6,r29
ram:0001917e  zxh r29
ram:00019180  mov 0x10462cb,r16
ram:00019186  addi 0x16,r16,r17
ram:0001918a  ld.bu 0x0[r17],r15
ram:0001918e  ori 0x60,r15,r15
ram:00019192  st.b r15,0x0[r17]
ram:00019196  mov 0x10462e2,r13
ram:0001919c  addi 0x16,r13,r14
ram:000191a0  ld.bu 0x0[r14],r12
ram:000191a4  ori 0x60,r12,r12
ram:000191a8  st.b r12,0x0[r14]
ram:000191ac  mov 0x104633b,r10
ram:000191b2  addi 0x16,r10,r11
ram:000191b6  ld.bu 0x0[r11],r17
ram:000191ba  andi 0x9f,r17,r17
ram:000191be  st.b r17,0x0[r11]
ram:000191c2  jarl 0x0002663c,lp
ram:000191c6  mov r29,r6
ram:000191c8  mov r6,r29
ram:000191ca  ld.w 0x4[sp],lp
ram:000191ce  ld.w 0x0[sp],r29
ram:000191d2  add 0x8,sp
ram:000191d4  jmp [lp]
*/
