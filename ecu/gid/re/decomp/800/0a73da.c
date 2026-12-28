// FUN_ram_000a73da @ ram:000a73da  (60 bytes)

bool FUN_ram_000a73da(void)

{
  FUN_ram_000a8110(0xa0,0x10,&DAT_ram_010454fc,4);
  return DAT_ram_010454fc == -0x5511aa56;
}


/* ---- disassembly ----
ram:000a73da  add -0x4,sp
ram:000a73dc  st.w lp,0x0[sp]
ram:000a73e0  mov 0x10454fc,r8
ram:000a73e6  movea 0xa0,r0,r6
ram:000a73ea  movea 0x10,r0,r7
ram:000a73ee  mov 0x4,r9
ram:000a73f0  jarl 0x000a8110,lp
ram:000a73f4  mov 0xaaee55aa,r17
ram:000a73fa  movhi 0x104,r0,r16
ram:000a73fe  ld.w 0x54fc[r16],r16
ram:000a7402  cmp r17,r16
ram:000a7404  bne 0x000a740a
ram:000a7406  mov 0x1,r11
ram:000a7408  br 0x000a740c
ram:000a740a  LAB_ram_000a740a: mov 0x0,r11
ram:000a740c  LAB_ram_000a740c: mov r11,r10
ram:000a740e  ld.w 0x0[sp],lp
ram:000a7412  add 0x4,sp
ram:000a7414  jmp [lp]
*/
