// FUN_ram_00018420 @ ram:00018420  (96 bytes)

void FUN_ram_00018420(void)

{
  FUN_ram_0000a558();
  DAT_ram_01045a1e = DAT_ram_01045a1e | 0xf8;
  DAT_ram_01045a1f = DAT_ram_01045a1f | 0x1f;
  DAT_ram_01045008 = 0;
  DAT_ram_01045009 = DAT_ram_01045009 & 0x3f;
  FUN_ram_0000a526();
  return;
}


/* ---- disassembly ----
ram:00018420  add -0x4,sp
ram:00018422  st.w lp,0x0[sp]
ram:00018426  jarl 0x0000a558,lp
ram:0001842a  mov 0x1045a0f,r16
ram:00018430  addi 0xf,r16,r17
ram:00018434  ld.bu 0x0[r17],r15
ram:00018438  ori 0xf8,r15,r15
ram:0001843c  st.b r15,0x0[r17]
ram:00018440  mov 0x1045a0f,r13
ram:00018446  addi 0x10,r13,r14
ram:0001844a  ld.bu 0x0[r14],r12
ram:0001844e  ori 0x1f,r12,r12
ram:00018452  st.b r12,0x0[r14]
ram:00018456  movhi 0x104,r0,r1
ram:0001845a  st.b r0,0x5008[r1]
ram:0001845e  mov 0x1045008,r10
ram:00018464  addi 0x1,r10,r11
ram:00018468  ld.bu 0x0[r11],r17
ram:0001846c  andi 0x3f,r17,r17
ram:00018470  st.b r17,0x0[r11]
ram:00018474  jarl 0x0000a526,lp
ram:00018478  ld.w 0x0[sp],lp
ram:0001847c  add 0x4,sp
ram:0001847e  jmp [lp]
*/
