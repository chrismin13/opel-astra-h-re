// FUN_ram_00019460 @ ram:00019460  (82 bytes)

uint FUN_ram_00019460(void)

{
  uint uVar1;
  uint uVar2;
  
  FUN_ram_0000a558();
  uVar2 = (uint)DAT_ram_01044eea;
  uVar1 = (uint)DAT_ram_01044eeb;
  FUN_ram_0000a526();
  return (uVar2 & 0xf) << 8 | uVar1;
}


/* ---- disassembly ----
ram:00019460  add -0x8,sp
ram:00019462  st.w lp,0x4[sp]
ram:00019466  st.w r29,0x0[sp]
ram:0001946a  mov 0x0,r29
ram:0001946c  jarl 0x0000a558,lp
ram:00019470  movhi 0x104,r0,r17
ram:00019474  ld.b 0x4eea[r17],r17
ram:00019478  zxh r17
ram:0001947a  andi 0xf,r17,r17
ram:0001947e  mov r17,r16
ram:00019480  mov r16,r15
ram:00019482  shl 0x8,r15
ram:00019484  mov r15,r14
ram:00019486  zxh r14
ram:00019488  mov r14,r29
ram:0001948a  movhi 0x104,r0,r13
ram:0001948e  ld.bu 0x4eeb[r13],r13
ram:00019492  mov r13,r12
ram:00019494  mov r12,r11
ram:00019496  or r11,r29
ram:00019498  zxh r29
ram:0001949a  jarl 0x0000a526,lp
ram:0001949e  mov r29,r10
ram:000194a0  mov r10,r11
ram:000194a2  zxh r11
ram:000194a4  mov r11,r10
ram:000194a6  ld.w 0x4[sp],lp
ram:000194aa  ld.w 0x0[sp],r29
ram:000194ae  add 0x8,sp
ram:000194b0  jmp [lp]
*/
