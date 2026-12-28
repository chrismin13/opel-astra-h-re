// FUN_ram_00017994 @ ram:00017994  (78 bytes)

void FUN_ram_00017994(void)

{
  DAT_ram_010462cf = DAT_ram_010462cf | 0x3e;
  DAT_ram_010462e6 = DAT_ram_010462e6 | 0x3e;
  FUN_ram_00026d94();
  return;
}


/* ---- disassembly ----
ram:00017994  add -0x8,sp
ram:00017996  st.w lp,0x4[sp]
ram:0001799a  st.w r29,0x0[sp]
ram:0001799e  mov r6,r29
ram:000179a0  zxh r29
ram:000179a2  mov 0x10462cb,r16
ram:000179a8  addi 0x4,r16,r17
ram:000179ac  ld.bu 0x0[r17],r15
ram:000179b0  ori 0x3e,r15,r15
ram:000179b4  st.b r15,0x0[r17]
ram:000179b8  mov 0x10462e2,r13
ram:000179be  addi 0x4,r13,r14
ram:000179c2  ld.bu 0x0[r14],r12
ram:000179c6  ori 0x3e,r12,r12
ram:000179ca  st.b r12,0x0[r14]
ram:000179ce  jarl 0x00026d94,lp
ram:000179d2  mov r29,r6
ram:000179d4  mov r6,r29
ram:000179d6  ld.w 0x4[sp],lp
ram:000179da  ld.w 0x0[sp],r29
ram:000179de  add 0x8,sp
ram:000179e0  jmp [lp]
*/
