// FUN_ram_0000c2a6 @ ram:0000c2a6  (94 bytes)

void FUN_ram_0000c2a6(int param_1)

{
  if ((*(ushort *)(*(int *)(&DAT_ram_000c18c8 + param_1 * 4) + 0x10) & 0x800) != 0) {
    (&DAT_ram_0104573c)[param_1 * 4] = (&DAT_ram_0104573c)[param_1 * 4] | 2;
    (*(code *)(&PTR_FUN_ram_0001452c_ram_000c2200)[param_1])(param_1);
  }
  return;
}


/* ---- disassembly ----
ram:0000c2a6  add -0x4,sp
ram:0000c2a8  st.w lp,0x0[sp]
ram:0000c2ac  mov r6,r9
ram:0000c2ae  mov r9,r16
ram:0000c2b0  shl 0x2,r16
ram:0000c2b2  mov r16,r17
ram:0000c2b4  mov 0xc18c8,r14
ram:0000c2ba  mov r17,r15
ram:0000c2bc  add r14,r15
ram:0000c2be  ld.w 0x0[r15],r13
ram:0000c2c2  ld.hu 0x10[r13],r11
ram:0000c2c6  andi 0x800,r11,r12
ram:0000c2ca  cmp r0,r12
ram:0000c2cc  be 0x0000c2fc
ram:0000c2ce  mov r9,r17
ram:0000c2d0  shl 0x2,r17
ram:0000c2d2  mov r17,r10
ram:0000c2d4  mov 0x104573c,r15
ram:0000c2da  mov r10,r16
ram:0000c2dc  add r15,r16
ram:0000c2de  set1 0x1,0x0[r16]
ram:0000c2e2  mov r9,r10
ram:0000c2e4  shl 0x2,r10
ram:0000c2e6  mov 0xc2200,r11
ram:0000c2ec  add r11,r10
ram:0000c2ee  mov r9,r6
ram:0000c2f0  ld.w 0x0[r10],r14
ram:0000c2f4  mov 0xc2fc,lp
ram:0000c2fa  jmp [r14]
ram:0000c2fc  LAB_ram_0000c2fc: ld.w 0x0[sp],lp
ram:0000c300  add 0x4,sp
ram:0000c302  jmp [lp]
*/
