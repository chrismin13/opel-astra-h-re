// FUN_ram_00019bf2 @ ram:00019bf2  (76 bytes)

undefined2 FUN_ram_00019bf2(void)

{
  undefined2 uVar1;
  
  FUN_ram_0000a558();
  uVar1 = CONCAT11(DAT_ram_01044e06,DAT_ram_01044e07);
  FUN_ram_0000a526();
  return uVar1;
}


/* ---- disassembly ----
ram:00019bf2  add -0x8,sp
ram:00019bf4  st.w lp,0x4[sp]
ram:00019bf8  st.w r29,0x0[sp]
ram:00019bfc  mov 0x0,r29
ram:00019bfe  jarl 0x0000a558,lp
ram:00019c02  movhi 0x104,r0,r17
ram:00019c06  ld.bu 0x4e06[r17],r17
ram:00019c0a  mov r17,r16
ram:00019c0c  mov r16,r15
ram:00019c0e  shl 0x8,r15
ram:00019c10  mov r15,r14
ram:00019c12  zxh r14
ram:00019c14  mov r14,r29
ram:00019c16  movhi 0x104,r0,r13
ram:00019c1a  ld.bu 0x4e07[r13],r13
ram:00019c1e  mov r13,r12
ram:00019c20  mov r12,r11
ram:00019c22  or r11,r29
ram:00019c24  zxh r29
ram:00019c26  jarl 0x0000a526,lp
ram:00019c2a  mov r29,r10
ram:00019c2c  mov r10,r11
ram:00019c2e  zxh r11
ram:00019c30  mov r11,r10
ram:00019c32  ld.w 0x4[sp],lp
ram:00019c36  ld.w 0x0[sp],r29
ram:00019c3a  add 0x8,sp
ram:00019c3c  jmp [lp]
*/
