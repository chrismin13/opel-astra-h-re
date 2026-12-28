// FUN_ram_00019726 @ ram:00019726  (82 bytes)

uint FUN_ram_00019726(void)

{
  uint uVar1;
  uint uVar2;
  
  FUN_ram_0000a558();
  uVar2 = (uint)DAT_ram_01044f42;
  uVar1 = (uint)DAT_ram_01044f43;
  FUN_ram_0000a526();
  return (uVar2 & 0xf) << 8 | uVar1;
}


/* ---- disassembly ----
ram:00019726  add -0x8,sp
ram:00019728  st.w lp,0x4[sp]
ram:0001972c  st.w r29,0x0[sp]
ram:00019730  mov 0x0,r29
ram:00019732  jarl 0x0000a558,lp
ram:00019736  movhi 0x104,r0,r17
ram:0001973a  ld.b 0x4f42[r17],r17
ram:0001973e  zxh r17
ram:00019740  andi 0xf,r17,r17
ram:00019744  mov r17,r16
ram:00019746  mov r16,r15
ram:00019748  shl 0x8,r15
ram:0001974a  mov r15,r14
ram:0001974c  zxh r14
ram:0001974e  mov r14,r29
ram:00019750  movhi 0x104,r0,r13
ram:00019754  ld.bu 0x4f43[r13],r13
ram:00019758  mov r13,r12
ram:0001975a  mov r12,r11
ram:0001975c  or r11,r29
ram:0001975e  zxh r29
ram:00019760  jarl 0x0000a526,lp
ram:00019764  mov r29,r10
ram:00019766  mov r10,r11
ram:00019768  zxh r11
ram:0001976a  mov r11,r10
ram:0001976c  ld.w 0x4[sp],lp
ram:00019770  ld.w 0x0[sp],r29
ram:00019774  add 0x8,sp
ram:00019776  jmp [lp]
*/
