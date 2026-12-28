// FUN_ram_000179e2 @ ram:000179e2  (122 bytes)

void FUN_ram_000179e2(void)

{
  DAT_ram_010462cf = DAT_ram_010462cf | 0xc0;
  DAT_ram_010462d0 = DAT_ram_010462d0 | 3;
  DAT_ram_010462e6 = DAT_ram_010462e6 | 0xc0;
  DAT_ram_010462e7 = DAT_ram_010462e7 | 3;
  FUN_ram_00026e4c();
  return;
}


/* ---- disassembly ----
ram:000179e2  add -0x8,sp
ram:000179e4  st.w lp,0x4[sp]
ram:000179e8  st.w r29,0x0[sp]
ram:000179ec  mov r6,r29
ram:000179ee  zxh r29
ram:000179f0  mov 0x10462cb,r16
ram:000179f6  addi 0x4,r16,r17
ram:000179fa  ld.bu 0x0[r17],r15
ram:000179fe  ori 0xc0,r15,r15
ram:00017a02  st.b r15,0x0[r17]
ram:00017a06  mov 0x10462cb,r13
ram:00017a0c  addi 0x5,r13,r14
ram:00017a10  ld.bu 0x0[r14],r12
ram:00017a14  ori 0x3,r12,r12
ram:00017a18  st.b r12,0x0[r14]
ram:00017a1c  mov 0x10462e2,r10
ram:00017a22  addi 0x4,r10,r11
ram:00017a26  ld.bu 0x0[r11],r17
ram:00017a2a  ori 0xc0,r17,r17
ram:00017a2e  st.b r17,0x0[r11]
ram:00017a32  mov 0x10462e2,r15
ram:00017a38  addi 0x5,r15,r16
ram:00017a3c  ld.bu 0x0[r16],r14
ram:00017a40  ori 0x3,r14,r14
ram:00017a44  st.b r14,0x0[r16]
ram:00017a48  jarl 0x00026e4c,lp
ram:00017a4c  mov r29,r6
ram:00017a4e  mov r6,r29
ram:00017a50  ld.w 0x4[sp],lp
ram:00017a54  ld.w 0x0[sp],r29
ram:00017a58  add 0x8,sp
ram:00017a5a  jmp [lp]
*/
