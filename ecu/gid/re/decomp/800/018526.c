// FUN_ram_00018526 @ ram:00018526  (180 bytes)

void FUN_ram_00018526(void)

{
  FUN_ram_0000a558();
  DAT_ram_01045a1f = DAT_ram_01045a1f | 0xe0;
  DAT_ram_01045a20 = DAT_ram_01045a20 | 3;
  DAT_ram_0104500c = DAT_ram_0104500c & 0xbe | 0x40;
  DAT_ram_0104500e = DAT_ram_0104500e & 0xbe;
  DAT_ram_0104500f = DAT_ram_0104500f & 0x7f;
  DAT_ram_01045011 = DAT_ram_01045011 & 0xcf | 0x20;
  FUN_ram_0000a526();
  FUN_ram_0002639c();
  return;
}


/* ---- disassembly ----
ram:00018526  add -0x4,sp
ram:00018528  st.w lp,0x0[sp]
ram:0001852c  jarl 0x0000a558,lp
ram:00018530  mov 0x1045a0f,r16
ram:00018536  addi 0x10,r16,r17
ram:0001853a  ld.bu 0x0[r17],r15
ram:0001853e  ori 0xe0,r15,r15
ram:00018542  st.b r15,0x0[r17]
ram:00018546  mov 0x1045a0f,r13
ram:0001854c  addi 0x11,r13,r14
ram:00018550  ld.bu 0x0[r14],r12
ram:00018554  ori 0x3,r12,r12
ram:00018558  st.b r12,0x0[r14]
ram:0001855c  mov 0x104500c,r11
ram:00018562  ld.bu 0x0[r11],r10
ram:00018566  andi 0xbe,r10,r10
ram:0001856a  st.b r10,0x0[r11]
ram:0001856e  mov 0x104500c,r17
ram:00018574  set1 0x6,0x0[r17]
ram:00018578  mov 0x104500c,r15
ram:0001857e  addi 0x2,r15,r16
ram:00018582  ld.bu 0x0[r16],r14
ram:00018586  andi 0xbe,r14,r14
ram:0001858a  st.b r14,0x0[r16]
ram:0001858e  mov 0x104500c,r12
ram:00018594  addi 0x3,r12,r13
ram:00018598  ld.bu 0x0[r13],r11
ram:0001859c  andi 0x7f,r11,r11
ram:000185a0  st.b r11,0x0[r13]
ram:000185a4  mov 0x104500c,r17
ram:000185aa  addi 0x5,r17,r10
ram:000185ae  ld.bu 0x0[r10],r16
ram:000185b2  andi 0xcf,r16,r16
ram:000185b6  st.b r16,0x0[r10]
ram:000185ba  mov 0x104500c,r14
ram:000185c0  addi 0x5,r14,r15
ram:000185c4  mov r15,r13
ram:000185c6  set1 0x5,0x0[r13]
ram:000185ca  jarl 0x0000a526,lp
ram:000185ce  jarl 0x0002639c,lp
ram:000185d2  ld.w 0x0[sp],lp
ram:000185d6  add 0x4,sp
ram:000185d8  jmp [lp]
*/
