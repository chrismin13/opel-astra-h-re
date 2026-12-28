// FUN_ram_00018c6a @ ram:00018c6a  (166 bytes)

void FUN_ram_00018c6a(void)

{
  FUN_ram_0000a558();
  DAT_ram_0104634f = DAT_ram_0104634f | 0x1e;
  DAT_ram_01045965 = DAT_ram_01045965 & 0xbf;
  DAT_ram_01045966 = DAT_ram_01045966 & 0xfe | 1;
  DAT_ram_01045967 = 0x71;
  DAT_ram_01045968 = DAT_ram_01045968 & 0x3f;
  FUN_ram_0000a526();
  FUN_ram_000261b6();
  return;
}


/* ---- disassembly ----
ram:00018c6a  add -0x4,sp
ram:00018c6c  st.w lp,0x0[sp]
ram:00018c70  jarl 0x0000a558,lp
ram:00018c74  mov 0x104633b,r16
ram:00018c7a  addi 0x14,r16,r17
ram:00018c7e  ld.bu 0x0[r17],r15
ram:00018c82  ori 0x1e,r15,r15
ram:00018c86  st.b r15,0x0[r17]
ram:00018c8a  mov 0x1045964,r13
ram:00018c90  addi 0x1,r13,r14
ram:00018c94  ld.bu 0x0[r14],r12
ram:00018c98  andi 0xbf,r12,r12
ram:00018c9c  st.b r12,0x0[r14]
ram:00018ca0  mov 0x1045964,r10
ram:00018ca6  addi 0x2,r10,r11
ram:00018caa  ld.bu 0x0[r11],r17
ram:00018cae  andi 0xfe,r17,r17
ram:00018cb2  st.b r17,0x0[r11]
ram:00018cb6  mov 0x1045964,r15
ram:00018cbc  addi 0x2,r15,r16
ram:00018cc0  mov r16,r14
ram:00018cc2  set1 0x0,0x0[r14]
ram:00018cc6  mov 0x1045964,r12
ram:00018ccc  addi 0x3,r12,r13
ram:00018cd0  st.b r0,0x0[r13]
ram:00018cd4  mov 0x1045964,r10
ram:00018cda  addi 0x3,r10,r11
ram:00018cde  ld.bu 0x0[r11],r17
ram:00018ce2  ori 0x71,r17,r17
ram:00018ce6  st.b r17,0x0[r11]
ram:00018cea  mov 0x1045964,r15
ram:00018cf0  addi 0x4,r15,r16
ram:00018cf4  ld.bu 0x0[r16],r14
ram:00018cf8  andi 0x3f,r14,r14
ram:00018cfc  st.b r14,0x0[r16]
ram:00018d00  jarl 0x0000a526,lp
ram:00018d04  jarl 0x000261b6,lp
ram:00018d08  ld.w 0x0[sp],lp
ram:00018d0c  add 0x4,sp
ram:00018d0e  jmp [lp]
*/
