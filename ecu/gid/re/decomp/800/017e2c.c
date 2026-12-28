// FUN_ram_00017e2c @ ram:00017e2c  (88 bytes)

void FUN_ram_00017e2c(void)

{
  DAT_ram_010459aa = DAT_ram_010459aa | 0x10;
  DAT_ram_010459c1 = DAT_ram_010459c1 | 0x10;
  DAT_ram_01045a1a = DAT_ram_01045a1a & 0xef;
  FUN_ram_00026750();
  return;
}


/* ---- disassembly ----
ram:00017e2c  add -0x8,sp
ram:00017e2e  st.w lp,0x4[sp]
ram:00017e32  st.w r29,0x0[sp]
ram:00017e36  mov r6,r29
ram:00017e38  zxh r29
ram:00017e3a  mov 0x104599f,r16
ram:00017e40  addi 0xb,r16,r17
ram:00017e44  mov r17,r15
ram:00017e46  set1 0x4,0x0[r15]
ram:00017e4a  mov 0x10459b6,r13
ram:00017e50  addi 0xb,r13,r14
ram:00017e54  mov r14,r12
ram:00017e56  set1 0x4,0x0[r12]
ram:00017e5a  mov 0x1045a0f,r10
ram:00017e60  addi 0xb,r10,r11
ram:00017e64  ld.bu 0x0[r11],r17
ram:00017e68  andi 0xef,r17,r17
ram:00017e6c  st.b r17,0x0[r11]
ram:00017e70  jarl 0x00026750,lp
ram:00017e74  mov r29,r6
ram:00017e76  mov r6,r29
ram:00017e78  ld.w 0x4[sp],lp
ram:00017e7c  ld.w 0x0[sp],r29
ram:00017e80  add 0x8,sp
ram:00017e82  jmp [lp]
*/
