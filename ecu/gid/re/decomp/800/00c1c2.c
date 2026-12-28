// FUN_ram_0000c1c2 @ ram:0000c1c2  (42 bytes)

void FUN_ram_0000c1c2(int param_1)

{
  (&DAT_ram_01044e14)[param_1 * 4] = (&DAT_ram_01044e14)[param_1 * 4] & 0xf7;
  FUN_ram_0000af22(param_1);
  return;
}


/* ---- disassembly ----
ram:0000c1c2  add -0x4,sp
ram:0000c1c4  st.w lp,0x0[sp]
ram:0000c1c8  mov r6,r10
ram:0000c1ca  mov r10,r16
ram:0000c1cc  shl 0x2,r16
ram:0000c1ce  mov r16,r17
ram:0000c1d0  mov 0x1044e14,r14
ram:0000c1d6  mov r17,r15
ram:0000c1d8  add r14,r15
ram:0000c1da  clr1 0x3,0x0[r15]
ram:0000c1de  mov r10,r6
ram:0000c1e0  jarl 0x0000af22,lp
ram:0000c1e4  ld.w 0x0[sp],lp
ram:0000c1e8  add 0x4,sp
ram:0000c1ea  jmp [lp]
*/
