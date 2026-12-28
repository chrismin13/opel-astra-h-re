// FUN_ram_000177a0 @ ram:000177a0  (78 bytes)

void FUN_ram_000177a0(void)

{
  DAT_ram_010459a0 = DAT_ram_010459a0 | 0xf;
  DAT_ram_010459b7 = DAT_ram_010459b7 | 0xf;
  FUN_ram_0002690c();
  return;
}


/* ---- disassembly ----
ram:000177a0  add -0x8,sp
ram:000177a2  st.w lp,0x4[sp]
ram:000177a6  st.w r29,0x0[sp]
ram:000177aa  mov r6,r29
ram:000177ac  zxh r29
ram:000177ae  mov 0x104599f,r16
ram:000177b4  addi 0x1,r16,r17
ram:000177b8  ld.bu 0x0[r17],r15
ram:000177bc  ori 0xf,r15,r15
ram:000177c0  st.b r15,0x0[r17]
ram:000177c4  mov 0x10459b6,r13
ram:000177ca  addi 0x1,r13,r14
ram:000177ce  ld.bu 0x0[r14],r12
ram:000177d2  ori 0xf,r12,r12
ram:000177d6  st.b r12,0x0[r14]
ram:000177da  jarl 0x0002690c,lp
ram:000177de  mov r29,r6
ram:000177e0  mov r6,r29
ram:000177e2  ld.w 0x4[sp],lp
ram:000177e6  ld.w 0x0[sp],r29
ram:000177ea  add 0x8,sp
ram:000177ec  jmp [lp]
*/
