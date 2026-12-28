// FUN_ram_000193b2 @ ram:000193b2  (76 bytes)

undefined2 FUN_ram_000193b2(void)

{
  undefined2 uVar1;
  
  FUN_ram_0000a558();
  uVar1 = CONCAT11(DAT_ram_0104580b,DAT_ram_0104580c);
  FUN_ram_0000a526();
  return uVar1;
}


/* ---- disassembly ----
ram:000193b2  add -0x8,sp
ram:000193b4  st.w lp,0x4[sp]
ram:000193b8  st.w r29,0x0[sp]
ram:000193bc  mov 0x0,r29
ram:000193be  jarl 0x0000a558,lp
ram:000193c2  movhi 0x104,r0,r17
ram:000193c6  ld.bu 0x580b[r17],r17
ram:000193ca  mov r17,r16
ram:000193cc  mov r16,r15
ram:000193ce  shl 0x8,r15
ram:000193d0  mov r15,r14
ram:000193d2  zxh r14
ram:000193d4  mov r14,r29
ram:000193d6  movhi 0x104,r0,r13
ram:000193da  ld.bu 0x580c[r13],r13
ram:000193de  mov r13,r12
ram:000193e0  mov r12,r11
ram:000193e2  or r11,r29
ram:000193e4  zxh r29
ram:000193e6  jarl 0x0000a526,lp
ram:000193ea  mov r29,r10
ram:000193ec  mov r10,r11
ram:000193ee  zxh r11
ram:000193f0  mov r11,r10
ram:000193f2  ld.w 0x4[sp],lp
ram:000193f6  ld.w 0x0[sp],r29
ram:000193fa  add 0x8,sp
ram:000193fc  jmp [lp]
*/
