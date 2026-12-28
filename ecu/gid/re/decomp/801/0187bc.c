// FUN_ram_000187bc @ ram:000187bc  (88 bytes)

void FUN_ram_000187bc(void)

{
  DAT_ram_010462dd = DAT_ram_010462dd | 4;
  DAT_ram_010462f4 = DAT_ram_010462f4 | 4;
  DAT_ram_0104634d = DAT_ram_0104634d & 0xfb;
  FUN_ram_00025df4();
  return;
}


/* ---- disassembly ----
ram:000187bc  add -0x8,sp
ram:000187be  st.w lp,0x4[sp]
ram:000187c2  st.w r29,0x0[sp]
ram:000187c6  mov r6,r29
ram:000187c8  zxh r29
ram:000187ca  mov 0x10462cb,r16
ram:000187d0  addi 0x12,r16,r17
ram:000187d4  mov r17,r15
ram:000187d6  set1 0x2,0x0[r15]
ram:000187da  mov 0x10462e2,r13
ram:000187e0  addi 0x12,r13,r14
ram:000187e4  mov r14,r12
ram:000187e6  set1 0x2,0x0[r12]
ram:000187ea  mov 0x104633b,r10
ram:000187f0  addi 0x12,r10,r11
ram:000187f4  ld.bu 0x0[r11],r17
ram:000187f8  andi 0xfb,r17,r17
ram:000187fc  st.b r17,0x0[r11]
ram:00018800  jarl 0x00025df4,lp
ram:00018804  mov r29,r6
ram:00018806  mov r6,r29
ram:00018808  ld.w 0x4[sp],lp
ram:0001880c  ld.w 0x0[sp],r29
ram:00018810  add 0x8,sp
ram:00018812  jmp [lp]
*/
