// FUN_ram_0001d2a0 @ ram:0001d2a0  (76 bytes)

undefined1 FUN_ram_0001d2a0(int param_1)

{
  undefined1 uVar1;
  
  FUN_ram_000ad284();
  uVar1 = (&DAT_ram_0100318e)[param_1];
  (&DAT_ram_0100318e)[param_1] = 0;
  FUN_ram_000ad29a();
  return uVar1;
}


/* ---- disassembly ----
ram:0001d2a0  add -0xc,sp
ram:0001d2a2  st.w lp,0x8[sp]
ram:0001d2a6  st.w r28,0x4[sp]
ram:0001d2aa  st.w r29,0x0[sp]
ram:0001d2ae  mov r6,r29
ram:0001d2b0  jarl 0x000ad284,lp
ram:0001d2b4  mov 0x100318e,r16
ram:0001d2ba  mov r29,r17
ram:0001d2bc  add r16,r17
ram:0001d2be  ld.bu 0x0[r17],r28
ram:0001d2c2  mov 0x100318e,r14
ram:0001d2c8  mov r29,r15
ram:0001d2ca  add r14,r15
ram:0001d2cc  st.b r0,0x0[r15]
ram:0001d2d0  jarl 0x000ad29a,lp
ram:0001d2d4  mov r28,r13
ram:0001d2d6  mov r13,r11
ram:0001d2d8  zxb r11
ram:0001d2da  mov r11,r10
ram:0001d2dc  ld.w 0x8[sp],lp
ram:0001d2e0  ld.w 0x0[sp],r29
ram:0001d2e4  ld.w 0x4[sp],r28
ram:0001d2e8  add 0xc,sp
ram:0001d2ea  jmp [lp]
*/
