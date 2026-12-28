// FUN_ram_00018e60 @ ram:00018e60  (142 bytes)

void FUN_ram_00018e60(void)

{
  FUN_ram_0000a558();
  DAT_ram_01046350 = DAT_ram_01046350 | 6;
  DAT_ram_01045970 = DAT_ram_01045970 & 0x7f | 0x80;
  DAT_ram_01045971 = DAT_ram_01045971 & 0xf | 0x90;
  DAT_ram_01045972 = DAT_ram_01045972 & 0x7f;
  FUN_ram_0000a526();
  FUN_ram_00026752();
  return;
}


/* ---- disassembly ----
ram:00018e60  add -0x4,sp
ram:00018e62  st.w lp,0x0[sp]
ram:00018e66  jarl 0x0000a558,lp
ram:00018e6a  mov 0x104633b,r16
ram:00018e70  addi 0x15,r16,r17
ram:00018e74  ld.bu 0x0[r17],r15
ram:00018e78  ori 0x6,r15,r15
ram:00018e7c  st.b r15,0x0[r17]
ram:00018e80  mov 0x1045970,r14
ram:00018e86  ld.bu 0x0[r14],r13
ram:00018e8a  andi 0x7f,r13,r13
ram:00018e8e  st.b r13,0x0[r14]
ram:00018e92  mov 0x1045970,r12
ram:00018e98  set1 0x7,0x0[r12]
ram:00018e9c  mov 0x1045970,r10
ram:00018ea2  addi 0x1,r10,r11
ram:00018ea6  ld.bu 0x0[r11],r17
ram:00018eaa  andi 0xf,r17,r17
ram:00018eae  st.b r17,0x0[r11]
ram:00018eb2  mov 0x1045970,r15
ram:00018eb8  addi 0x1,r15,r16
ram:00018ebc  ld.bu 0x0[r16],r14
ram:00018ec0  ori 0x90,r14,r14
ram:00018ec4  st.b r14,0x0[r16]
ram:00018ec8  mov 0x1045970,r12
ram:00018ece  addi 0x2,r12,r13
ram:00018ed2  ld.bu 0x0[r13],r11
ram:00018ed6  andi 0x7f,r11,r11
ram:00018eda  st.b r11,0x0[r13]
ram:00018ede  jarl 0x0000a526,lp
ram:00018ee2  jarl 0x00026752,lp
ram:00018ee6  ld.w 0x0[sp],lp
ram:00018eea  add 0x4,sp
ram:00018eec  jmp [lp]
*/
