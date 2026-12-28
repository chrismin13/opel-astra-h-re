// FUN_ram_000195a0 @ ram:000195a0  (76 bytes)

undefined2 FUN_ram_000195a0(void)

{
  undefined2 uVar1;
  
  FUN_ram_0000a558();
  uVar1 = CONCAT11(DAT_ram_01044ef8,DAT_ram_01044ef9);
  FUN_ram_0000a526();
  return uVar1;
}


/* ---- disassembly ----
ram:000195a0  add -0x8,sp
ram:000195a2  st.w lp,0x4[sp]
ram:000195a6  st.w r29,0x0[sp]
ram:000195aa  mov 0x0,r29
ram:000195ac  jarl 0x0000a558,lp
ram:000195b0  movhi 0x104,r0,r17
ram:000195b4  ld.bu 0x4ef8[r17],r17
ram:000195b8  mov r17,r16
ram:000195ba  mov r16,r15
ram:000195bc  shl 0x8,r15
ram:000195be  mov r15,r14
ram:000195c0  zxh r14
ram:000195c2  mov r14,r29
ram:000195c4  movhi 0x104,r0,r13
ram:000195c8  ld.bu 0x4ef9[r13],r13
ram:000195cc  mov r13,r12
ram:000195ce  mov r12,r11
ram:000195d0  or r11,r29
ram:000195d2  zxh r29
ram:000195d4  jarl 0x0000a526,lp
ram:000195d8  mov r29,r10
ram:000195da  mov r10,r11
ram:000195dc  zxh r11
ram:000195de  mov r11,r10
ram:000195e0  ld.w 0x4[sp],lp
ram:000195e4  ld.w 0x0[sp],r29
ram:000195e8  add 0x8,sp
ram:000195ea  jmp [lp]
*/
