// FUN_ram_00019924 @ ram:00019924  (80 bytes)

byte FUN_ram_00019924(void)

{
  byte bVar1;
  byte bVar2;
  
  FUN_ram_0000a558();
  bVar2 = DAT_ram_01045878 & 7;
  bVar1 = DAT_ram_01045879 >> 6;
  FUN_ram_0000a526();
  return bVar2 << 2 | bVar1;
}


/* ---- disassembly ----
ram:00019924  add -0x8,sp
ram:00019926  st.w lp,0x4[sp]
ram:0001992a  st.w r29,0x0[sp]
ram:0001992e  mov 0x0,r29
ram:00019930  jarl 0x0000a558,lp
ram:00019934  movhi 0x104,r0,r17
ram:00019938  ld.b 0x5878[r17],r17
ram:0001993c  andi 0x7,r17,r17
ram:00019940  mov r17,r16
ram:00019942  shl 0x2,r16
ram:00019944  mov r16,r15
ram:00019946  zxb r15
ram:00019948  mov r15,r29
ram:0001994a  movhi 0x104,r0,r14
ram:0001994e  ld.b 0x5879[r14],r14
ram:00019952  shl 0x18,r14
ram:00019954  shr 0x1e,r14
ram:00019956  mov r14,r13
ram:00019958  or r13,r29
ram:0001995a  zxb r29
ram:0001995c  jarl 0x0000a526,lp
ram:00019960  mov r29,r12
ram:00019962  mov r12,r11
ram:00019964  zxb r11
ram:00019966  mov r11,r10
ram:00019968  ld.w 0x4[sp],lp
ram:0001996c  ld.w 0x0[sp],r29
ram:00019970  add 0x8,sp
ram:00019972  jmp [lp]
*/
