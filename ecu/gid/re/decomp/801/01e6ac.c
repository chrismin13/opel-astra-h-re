// FUN_ram_0001e6ac @ ram:0001e6ac  (100 bytes)

void FUN_ram_0001e6ac(int param_1)

{
  FUN_ram_000ad284();
  (&DAT_ram_01046368)[param_1 * 4] = 0x24;
  (&DAT_ram_01046366)[param_1 * 4] = 0;
  (&DAT_ram_01046369)[param_1 * 4] = 0;
  FUN_ram_0001b0b2();
  FUN_ram_000ad29a();
  return;
}


/* ---- disassembly ----
ram:0001e6ac  add -0x8,sp
ram:0001e6ae  st.w lp,0x4[sp]
ram:0001e6b2  st.w r29,0x0[sp]
ram:0001e6b6  mov r6,r29
ram:0001e6b8  jarl 0x000ad284,lp
ram:0001e6bc  mov r29,r16
ram:0001e6be  shl 0x2,r16
ram:0001e6c0  mov r16,r17
ram:0001e6c2  mov 0x1046366,r14
ram:0001e6c8  mov r17,r15
ram:0001e6ca  add r14,r15
ram:0001e6cc  movea 0x24,r0,r13
ram:0001e6d0  st.b r13,0x2[r15]
ram:0001e6d4  mov r29,r11
ram:0001e6d6  shl 0x2,r11
ram:0001e6d8  mov r11,r12
ram:0001e6da  mov 0x1046366,r17
ram:0001e6e0  mov r12,r10
ram:0001e6e2  add r17,r10
ram:0001e6e4  st.b r0,0x0[r10]
ram:0001e6e8  mov r29,r15
ram:0001e6ea  shl 0x2,r15
ram:0001e6ec  mov r15,r16
ram:0001e6ee  mov 0x1046366,r13
ram:0001e6f4  mov r16,r14
ram:0001e6f6  add r13,r14
ram:0001e6f8  st.b r0,0x3[r14]
ram:0001e6fc  jarl 0x0001b0b2,lp
ram:0001e700  jarl 0x000ad29a,lp
ram:0001e704  ld.w 0x4[sp],lp
ram:0001e708  ld.w 0x0[sp],r29
ram:0001e70c  add 0x8,sp
ram:0001e70e  jmp [lp]
*/
