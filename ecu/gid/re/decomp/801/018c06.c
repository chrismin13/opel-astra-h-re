// FUN_ram_00018c06 @ ram:00018c06  (100 bytes)

void FUN_ram_00018c06(void)

{
  DAT_ram_010462df = DAT_ram_010462df | 0x1e;
  DAT_ram_010462f6 = DAT_ram_010462f6 | 0x1e;
  DAT_ram_0104634f = DAT_ram_0104634f & 0xe1;
  FUN_ram_00026180();
  return;
}


/* ---- disassembly ----
ram:00018c06  add -0x8,sp
ram:00018c08  st.w lp,0x4[sp]
ram:00018c0c  st.w r29,0x0[sp]
ram:00018c10  mov r6,r29
ram:00018c12  zxh r29
ram:00018c14  mov 0x10462cb,r16
ram:00018c1a  addi 0x14,r16,r17
ram:00018c1e  ld.bu 0x0[r17],r15
ram:00018c22  ori 0x1e,r15,r15
ram:00018c26  st.b r15,0x0[r17]
ram:00018c2a  mov 0x10462e2,r13
ram:00018c30  addi 0x14,r13,r14
ram:00018c34  ld.bu 0x0[r14],r12
ram:00018c38  ori 0x1e,r12,r12
ram:00018c3c  st.b r12,0x0[r14]
ram:00018c40  mov 0x104633b,r10
ram:00018c46  addi 0x14,r10,r11
ram:00018c4a  ld.bu 0x0[r11],r17
ram:00018c4e  andi 0xe1,r17,r17
ram:00018c52  st.b r17,0x0[r11]
ram:00018c56  jarl 0x00026180,lp
ram:00018c5a  mov r29,r6
ram:00018c5c  mov r6,r29
ram:00018c5e  ld.w 0x4[sp],lp
ram:00018c62  ld.w 0x0[sp],r29
ram:00018c66  add 0x8,sp
ram:00018c68  jmp [lp]
*/
